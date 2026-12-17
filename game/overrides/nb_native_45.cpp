// nb_native_45.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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

// gamecore_sub_013DC5F8 (0x13dc5f8)
int32_t gamecore_sub_013DC5F8(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t nd{}, n1{}, p2{}, p3{}, p4{}, p5{}, n20{}, n22{}, n28{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{};
    bool b1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n23{}, n24{}, n25{}, n26{}, n27{}, n29{}, n30{};
    slot::isysGetThisSubThread(xd, nd, 0x13dc610u);
    n1 = p1->i32_0268;
    b1 = n1 < 21u;
    if (!b1)
        n2 = (int32_t)(b1);
    else
    {
        n2 = n1 << 2;
        switch (n1)
        {
        case 0:
        {
            if (p1->i32_0288 == 0)
            {
                tick(8);
                n3 = gamecore_sub_013D92A0(p1, fr);
                w1 = vu.hget(2);
                p1->i32_0288 = n3;
            }
            tick(8);
            n4 = gamecore_sub_013D9518(p1);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            if (n4 == 0)
            {
                n2 = 2;
                goto L_13dcb68;
            }
            p1->i32_027c = 2;
            n2 = 2;
            goto L_13dcb68;
        }
        case 1: case 3: case 8: case 10: case 11: case 12: case 17: case 19:
        {
            goto L_13dcb68;
        }
        case 2: case 13: case 16:
        {
            goto L_13dcb60;
        }
        case 4:
        {
            n5 = p1->i32_0274;
            n6 = n5 == 2 || n5 == 4 || n5 == 6 || n5 == 3 || n5 == 5 || n5 == 8 ? 1 : 0;
            if (n6 != 0)
            {
                n2 = 9;
                goto L_13dcb64;
            }
            n7 = n5 != 7 ? int32_t(0) : int32_t((int32_t)((p1->i32_07d0 ^ 1) == 0));
            if (n7 != 0)
            {
                n2 = 5;
                goto L_13dcb64;
            }
            n8 = slot::isysGetThisSubThread(xd, nd, 0x13dc6e0u);
            p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13dc6e8u);
            if (p1->i32_0274 != 7 || at<int32_t>((uint32_t)p1 + 2000) != 2)
                n9 = 0;
            else
            {
                p3 = at<int32_t>(p2 + 308);
                x1 = p1->f32_0824;
                x2 = p1->f32_0828;
                x3 = p1->f32_082c;
                x5 = vusub(fin(p1->f32_0820), fin(at<float>(p3)));
                x6 = vusub(fin(x1), fin(at<float>(p3 + 4)));
                x7 = vusub(fin(x2), fin(at<float>(p3 + 8)));
                x4 = vusub(fin(x3), fin(at<float>(p3 + 12)));
                x8 = vumul(x6, x6);
                x9 = vumul(x7, x7);
                w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x4)) << 32;
                n9 = 25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0))) ? 0 : 1;
            }
            if (n9 != 0)
            {
                n2 = 7;
                goto L_13dcb64;
            }
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            tick(8);
            n10 = gamecore_sub_013D8FA0(p1);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            if (n10 != 0)
            {
                n2 = 6;
                goto L_13dcb64;
            }
            if (p1->i32_0274 != 1)
            {
                n2 = 1;
                goto L_13dcb6c;
            }
            if (!(5.0f < fin(p1->f32_0290)))
            {
                n2 = 1;
                goto L_13dcb6c;
            }
            n2 = 5;
            goto L_13dcb64;
        }
        case 5:
        {
            if ((uint32_t)p1->p_0000 != 8)
            {
                n11 = p1->i32_0274;
                if (n11 != 1)
                {
                    n2 = 4;
                    goto L_13dcb64;
                }
                tick(8);
                n12 = gamecore_sub_013D8DC8(p1, xd);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n12 != 0)
                {
                    n2 = 4;
                    goto L_13dcb64;
                }
                tick(8);
                n2 = gamecore_sub_013D8FA0(p1);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n2 == 0)
                    goto L_13dcb6c;
                if (p1->i32_0274 != 1)
                {
                    n2 = 6;
                    goto L_13dcb64;
                }
                if (!(5.0f < fin(p1->f32_0298)))
                {
                    n2 = 6;
                    goto L_13dcb6c;
                }
                p1->i32_027c = 6;
                n2 = 6;
                goto L_13dcb68;
            }
            n13 = p1->i32_0274 != 7 ? int32_t(1) : int32_t((int32_t)((p1->i32_07d0 ^ 1) != 0));
            if (n13 == 0)
            {
                n2 = 6;
                goto L_13dcb68;
            }
            p1->i32_027c = 6;
            n2 = 6;
            goto L_13dcb68;
        }
        case 6:
        {
            if (p1->p_0040 != 0)
            {
                n2 = 4;
                goto L_13dcb64;
            }
            n14 = p1->i32_0274;
            n15 = n14 == 2 || n14 == 4 || n14 == 6 || n14 == 3 || n14 == 5 || n14 == 8 ? 1 : 0;
            if (n15 != 0)
            {
                n2 = 9;
                goto L_13dcb64;
            }
            n16 = n14 != 7 ? int32_t(0) : int32_t((int32_t)((p1->i32_07d0 ^ 1) == 0));
            if (n16 != 0)
            {
                n2 = 5;
                goto L_13dcb64;
            }
            n17 = slot::isysGetThisSubThread(xd, nd, 0x13dc80cu);
            p4 = slot::GetLayoutClass(n17, fr, xd, nd, 0x13dc814u);
            if (p1->i32_0274 != 7 || at<int32_t>((uint32_t)p1 + 2000) != 2)
                n18 = 0;
            else
            {
                p5 = at<int32_t>(p4 + 308);
                x1 = p1->f32_0824;
                x2 = p1->f32_0828;
                x3 = p1->f32_082c;
                x10 = vusub(fin(p1->f32_0820), fin(at<float>(p5)));
                x11 = vusub(fin(x1), fin(at<float>(p5 + 4)));
                x12 = vusub(fin(x2), fin(at<float>(p5 + 8)));
                x4 = vusub(fin(x3), fin(at<float>(p5 + 12)));
                x13 = vumul(x11, x11);
                x14 = vumul(x12, x12);
                w1 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(x4)) << 32;
                n18 = 25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x13), x14)) | 0))) ? 0 : 1;
            }
            if (n18 != 0)
            {
                n2 = 7;
                goto L_13dcb64;
            }
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            tick(8);
            n19 = gamecore_sub_013D8DC8(p1, xd);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            if (n19 != 0)
            {
                n2 = 4;
                goto L_13dcb64;
            }
            if (p1->i32_0274 != 1)
            {
                n2 = 1;
                goto L_13dcb6c;
            }
            if (fin(p1->f32_0298) >= 5.0f)
            {
                n2 = 1;
                goto L_13dcb6c;
            }
            n2 = 5;
            goto L_13dcb64;
        }
        case 7:
        {
            n20 = p1->i32_0274;
            if (n20 != 7)
            {
                n2 = n20 ^ 7;
                goto L_13dcb6c;
            }
            n2 = 4;
            goto L_13dcb64;
        }
        case 9:
        {
            n21 = p1->i32_0274;
            n22 = n21 == 2 || n21 == 4 || n21 == 6 || n21 == 3 || n21 == 5 || n21 == 8 ? 1 : 0;
            if (n22 != 0)
            {
                if (15.0f < fin(p1->f32_00f0) || (n21 != 2 && n21 != 4 && n21 != 6 && n21 != 8))
                    n23 = 0;
                else if (1e+01f < fin(p1->f32_0290))
                    n23 = 1;
                else
                {
                    tick(8);
                    x15 = gamecore_sub_013DBC00(p1, (uint32_t)p1 + 176, (uint32_t)p1 + 1712, fr);
                    x1 = vu.get(21);
                    x2 = vu.get(22);
                    x3 = vu.get(23);
                    x4 = vu.get(31);
                    w1 = vu.hget(2);
                    n23 = fin(p1->f32_031c) < fin(x15) ? 0 : 1;
                }
                if (n23 != 0)
                {
                    n2 = 14;
                    goto L_13dcb64;
                }
                n24 = p1->i32_0274;
                if (n24 == 7 && fin(at<float>((uint32_t)p1 + 176 + 64)) < 1e+01f)
                    n25 = 1;
                else
                    n25 = (n24 != 3 && n24 != 5) || 15.0f < fin(at<float>((uint32_t)p1 + 176 + 64)) ? 0 : 1;
                if (n25 == 0)
                {
                    n2 = 15;
                    goto L_13dcb68;
                }
                p1->i32_027c = 15;
                n2 = 15;
                goto L_13dcb68;
            }
            n2 = 13;
            goto L_13dcb64;
        }
        case 14:
        {
            if (fin(p1->f32_0740) <= fin(p1->f32_0290))
            {
                p1->i32_027c = 0;
                goto L_13dcb68;
            }
            goto L_13dcb6c;
        }
        case 15:
        {
            n26 = p1->i32_0274;
            if (n26 != 7 || p1->i32_026c != 15)
                n27 = 0;
            else
            {
                n28 = p1->i32_07d0;
                n27 = (int32_t)((n28 ^ 3) == 0);
            }
            n29 = n27 != 0 || (n26 != 3 && n26 != 5) ? 1 : 0;
            if (n29 == 0)
            {
                n2 = 16;
                goto L_13dcb68;
            }
            p1->i32_027c = 16;
            n2 = 16;
            goto L_13dcb68;
        }
        case 18:
        {
            tick(8);
            n30 = gamecore_sub_013D9138(fr);
            if (n30 == 0)
            {
                n2 = 19;
                goto L_13dcb68;
            }
            p1->i32_027c = 19;
            n2 = 19;
            goto L_13dcb68;
        }
        case 20:
        {
            if (fin(p1->f32_028c) < fin(p1->f32_0290))
            {
                n2 = 4;
                goto L_13dcb64;
            }
            n2 = p1->p_0040;
            if (n2 == 0)
                goto L_13dcb6c;
            goto L_13dcb60;
        }
        default: __builtin_unreachable();
        }
L_13dcb60:;
        n2 = 4;
L_13dcb64:;
        p1->i32_027c = n2;
L_13dcb68:;
    }
L_13dcb6c:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    return n2;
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
                        tick(8);
                        n9 = GetGeometryPointerCollisionDB(fr + 16);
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
    iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0300) * 32768.0f, 3.1415925f)), x28);
    p8 = p1->p_0020;
    x29 = p1->f32_0318;
    x30 = p8->f32_0024;
    x31 = fin(p8->f32_001c);
    x32 = p1->f32_0314;
    x33 = at<float>((uint32_t)p7 + 96 + 4);
    x34 = at<float>((uint32_t)p7 + 96 + 8);
    x35 = g::f32_014657e0;
    iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0304) * 32768.0f, 3.1415925f)), x36);
    x37 = p1->f32_0304;
    x38 = x26 + fdiv(fin(x34) * (fin(x32) - fin(x29)) + fin(-x30) * x31 * fin(x28) * fin(x33) + x27, x31) * fin(x35);
    p1->f32_02e4 = x38 * fin(x36);
    iosGetTableCos((int16_t)toint(fdiv(fin(x37) * 32768.0f, 3.1415925f)), x39);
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
    iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0300) * 32768.0f, 3.1415925f)), x30);
    p9 = p1->p_0020;
    x31 = p1->f32_0318;
    x32 = p9->f32_0024;
    x33 = fin(p9->f32_001c);
    x34 = p1->f32_0314;
    x35 = at<float>((uint32_t)p8 + 64 + 4);
    x36 = at<float>((uint32_t)p8 + 64 + 8);
    x37 = g::f32_014657e0;
    iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0304) * 32768.0f, 3.1415925f)), x38);
    x39 = p1->f32_0304;
    x40 = x28 + fdiv(fin(x36) * (fin(x34) - fin(x31)) + fin(-x32) * x33 * fin(x30) * fin(x35) + x29, x33) * fin(x37);
    p1->f32_02e4 = x40 * fin(x38);
    iosGetTableCos((int16_t)toint(fdiv(fin(x39) * 32768.0f, 3.1415925f)), x41);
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
    iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0300) * 32768.0f, 3.1415925f)), x30);
    p9 = p1->p_0020;
    x31 = p1->f32_0318;
    x32 = p9->f32_0024;
    x33 = fin(p9->f32_001c);
    x34 = p1->f32_0314;
    x35 = at<float>((uint32_t)p8 + 80 + 4);
    x36 = at<float>((uint32_t)p8 + 80 + 8);
    x37 = g::f32_014657e0;
    iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0304) * 32768.0f, 3.1415925f)), x38);
    x39 = p1->f32_0304;
    x40 = x28 + fdiv(fin(x36) * (fin(x34) - fin(x31)) + fin(-x32) * x33 * fin(x30) * fin(x35) + x29, x33) * fin(x37);
    p1->f32_02e4 = x40 * fin(x38);
    iosGetTableCos((int16_t)toint(fdiv(fin(x39) * 32768.0f, 3.1415925f)), x41);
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
    iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0300) * 32768.0f, 3.1415925f)), x20);
    p5 = p1->p_0020;
    x21 = p1->f32_0318;
    x22 = p5->f32_0024;
    x23 = fin(p5->f32_001c);
    x24 = p1->f32_0314;
    x25 = at<float>((uint32_t)p4 + 112 + 4);
    x26 = at<float>((uint32_t)p4 + 112 + 8);
    x27 = g::f32_014657e0;
    iosGetTableSin((int16_t)toint(fdiv(fin(p1->f32_0304) * 32768.0f, 3.1415925f)), x28);
    x29 = p1->f32_0304;
    x30 = x18 + fdiv(fin(x26) * (fin(x24) - fin(x21)) + fin(-x22) * x23 * fin(x20) * fin(x25) + x19, x23) * fin(x27);
    p1->f32_02e4 = x30 * fin(x28);
    iosGetTableCos((int16_t)toint(fdiv(fin(x29) * 32768.0f, 3.1415925f)), x31);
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

// gamecore_sub_013DF730 (0x13df730)
float gamecore_sub_013DF730(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13df778u);
    const float x1 = p1->f32_0290;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13df784u);
    AI_GetVelocity3XYZ(fr, (uint32_t)p1 + 1712, (uint32_t)p1 + 1728, (uint32_t)p1 + 1744, (uint32_t)p1 + 1760, x1);
    AI_GetPosition3XYZ(fr + 16, (uint32_t)p1 + 1712, (uint32_t)p1 + 1728, (uint32_t)p1 + 1744, (uint32_t)p1 + 1792, (uint32_t)p1 + 1760, x1);
    at<float>(fr + 28) = 1.0f;
    at<q128>(at<int32_t>(p2 + 308)) = at<q128>(fr + 16);
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 32) = q1;
    at<int32_t>(fr + 36) = 0;
    const float x2 = fin(at<float>(fr + 32));
    const float x3 = fin(at<float>(fr + 36));
    const float x4 = fin(at<float>(fr + 40));
    const float x5 = at<float>(fr + 44);
    const float x6 = vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4)));
    const float x7 = vursqrt(1.0f, x6);
    at<float>(fr + 32) = vumul(x2, x7);
    at<float>(fr + 36) = vumul(x3, x7);
    at<float>(fr + 40) = vumul(x4, x7);
    at<float>(fr + 44) = x5;
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vumul(fin(at<float>(fr + 36)), fin(p1->f32_0244));
    const float x10 = vumul(fin(at<float>(fr + 40)), fin(p1->f32_0248));
    const float x11 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(p1->f32_0240))), vumul(x8, x9)), vumul(x8, x10))) | 0));
    vu.hset(2, (uint64_t)(uint32_t)asint(x10) | sx64(asint(p1->f32_024c)) << 32);
    vu.hset(3, q1.hi);
    float x12{};
    slot::iosGetACosfExact(x11, fr, x12, nd, 0x13df848u);
    vu.set(31, x6);
    const int32_t n2 = slot::AI_GetSideSignalFromDirLev((uint32_t)p1 + 576, fr + 32, fr, xd, nd, 0x13df858u);
    p1->f32_02f0 = x11;
    float x13{};
    slot::AI_GetRotVelocity(fdiv(fin(p1->f32_02f4) * 9e+01f * 3.1415925f, 1.8e+02f), fin(x12) * (float)n2, 1.0f, 0.099999994f, fr, x13, nd, 0x13df8a8u);
    p1->f32_02f4 = fdiv(fin(x13) * 1.8e+02f, 282.74332f);
    const float x14 = fin(at<float>(fr));
    const float x15 = fin(at<float>(fr + 4));
    const float x16 = fin(at<float>(fr + 8));
    float x17{};
    slot::iosGetASinfExact(vumul(x15, vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16))))), fr, x17, nd, 0x13df8fcu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 772, x17, 1.0f, xd, nd, 0x13df910u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 764, x17, 1.0f, xd, nd, 0x13df920u);
    q128 q2 = at<q128>(fr);
    p1->q_0730 = q2;
    q128 q3 = g::q_001e0f90;
    p1->q_02e0 = q3;
    const float x18 = fin(p1->f32_0730);
    const float x19 = fin(p1->f32_0734);
    const float x20 = fin(p1->f32_0738);
    const float x21 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
    vu.hset(2, q3.hi);
    vu.hset(4, q2.hi);
    float x22{};
    slot::iosGetASinfExact(vumul(x19, vursqrt(1.0f, x21)), fr, x22, nd, 0x13df96cu);
    p1->f32_0304 = x22;
    p1->f32_030c = 1.0f;
    p1->f32_0314 = 1.0f;
    p1->i32_0318 = 0;
    vu.set(31, x21);
    return x22;
}

// gamecore_sub_013DF9B0 (0x13df9b0)
float gamecore_sub_013DF9B0(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, n9{}, p3{}, p4{}, p5{}, p6{}, n17{}, p10{}, p11{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    uint64_t w1{};
    gptr<S7610> p7{}, p8{}, p9{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13df9d0u);
    tick(8);
    n2 = gamecore_sub_013D9E88(p1, fr);
    x1 = vu.get(21);
    x2 = vu.get(22);
    x3 = vu.get(23);
    x4 = vu.get(31);
    w1 = vu.hget(2);
    if (n2 != 0)
        n3 = 12;
    else
    {
        n4 = p1->p_0040;
        if (n4 == 0 || p1->i32_0274 == 13 || p1->p_0020->i32_0108 == 0)
            n5 = 0;
        else if (fin(p1->f32_0218) >= 0.0f)
        {
            n5 = 1;
            x5 = 0.0f;
        }
        else
        {
            n5 = 0;
            x5 = 0.0f;
        }
        if (n5 == 0)
        {
            if ((uint32_t)(p1->i32_0274 - 12) >= 2u || n4 != 0)
                n6 = 0;
            else
            {
                n7 = slot::isysGetThisSubThread(xd, nd, 0x13dfa70u);
                p2 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13dfa78u);
                slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 368, (uint32_t)p1 + 1536, at<int32_t>(p2 + 308), (uint32_t)p1 + 592, (uint32_t)p1 + 560, (uint32_t)p1 + 576, xd, nd, 0x13dfa94u);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                w1 = vu.hget(2);
                x6 = p1->f32_01b8;
                x7 = fin(x6);
                x8 = fin(p1->f32_01b0);
                if (x7 >= 0.0f)
                {
                    if (0.70710665f >= fdiv(x7, x8))
                    {
                        x9 = p1->f32_01bc;
                        n6 = 0;
                        goto L_13dfb04;
                    }
                }
                else if (0.70710665f >= fdiv(fin(-x6), x8))
                {
                    x9 = p1->f32_01bc;
                    n6 = 0;
                    goto L_13dfb04;
                }
                x9 = p1->f32_01bc;
                n6 = 1;
L_13dfb04:;
                if (fin(x9) < 0.0f)
                    n6 = 1;
                x5 = 0.0f;
            }
            if (n6 != 0)
            {
                p1->i32_0274 = 14;
                tick(8);
                Kite_StartEventCheck((uint32_t)p1 + 1696, 14);
            }
            n8 = p1->i32_0274;
            goto L_13dfb34;
        }
        n3 = 13;
    }
    p1->i32_0274 = n3;
    tick(8);
    Kite_StartEventCheck((uint32_t)p1 + 1696, 12);
    n8 = p1->i32_0274;
L_13dfb34:;
    if (n8 == 9 && p1->p_0040 == 0 && p1->i32_003c != 36)
    {
        n9 = p1->i32_0614;
        if (n9 < 10u)
        {
            switch (n9)
            {
            case 0:
            {
                x10 = fin(p1->p_0020->f32_0118);
                x11 = p1->f32_0604;
                x12 = p1->f32_0608;
                x13 = p1->f32_060c;
                x14 = p1->f32_05d4;
                x15 = p1->f32_05d8;
                p3 = fr;
                at<float>(p3) = vuadd(fin(p1->f32_0600), fin(p1->f32_05d0));
                at<float>(p3 + 4) = vuadd(fin(x11), fin(x14));
                at<float>(p3 + 8) = vuadd(fin(x12), fin(x15));
                at<float>(p3 + 12) = x13;
                p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13dfc14u);
                p5 = at<int32_t>(p4 + 308);
                x1 = at<float>(p5 + 4);
                x2 = at<float>(p5 + 8);
                x3 = at<float>(p5 + 12);
                p6 = fr;
                x16 = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
                x17 = vusub(fin(x1), fin(at<float>(p6 + 4)));
                x18 = vusub(fin(x2), fin(at<float>(p6 + 8)));
                x4 = vusub(fin(x3), fin(at<float>(p6 + 12)));
                x19 = vumul(x17, x17);
                x20 = vumul(x18, x18);
                w1 = (uint64_t)(uint32_t)asint(x20) | sx64(asint(x4)) << 32;
                x5 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x16, x16), x19), x20)) | 0));
                if (fin(x5) >= x10 * x10)
                {
                    n8 = p1->i32_0274;
                    goto L_13dffdc;
                }
                n10 = p1->i32_0614;
                goto L_13dfbcc;
            }
            case 1:
            {
                if (p1->p_0038 == 0)
                    n11 = p1->i32_045c != 0 ? 1 : 0;
                else
                {
                    tick(8);
                    n12 = Kite_CmpPathPoint((uint32_t)p1 + 1536, (uint32_t)p1 + 1568);
                    n11 = n12 != 0 ? 0 : 1;
                }
                if (n11 == 0)
                {
                    n8 = p1->i32_0274;
                    goto L_13dffdc;
                }
                n10 = p1->i32_0614;
                goto L_13dfbcc;
            }
            case 2: case 4:
            {
                if (p1->i32_0260 == 28 || p1->p_0044 != 0)
                    n13 = 0;
                else
                {
                    if (p1->i32_0580 == 0)
                    {
                        x21 = p1->f32_01b0;
                        x22 = fin(x21);
                        if (x22 >= 0.0f)
                        {
                            if (x22 < 2.0f)
                            {
                                n13 = 0;
                                x5 = 2.0f;
                                goto L_13dfeb8;
                            }
                            p7 = p1->p_0020;
                        }
                        else
                        {
                            if (-2.0f < x22)
                            {
                                n13 = 0;
                                x5 = -2.0f;
                                goto L_13dfeb8;
                            }
                            p7 = p1->p_0020;
                        }
                    }
                    else
                    {
                        if (n9 - 2 < 2u)
                            n14 = p1->p_0038;
                        else
                        {
                            if (n9 != 5 && n9 != 4 && n9 != 6)
                            {
                                n13 = 0;
                                goto L_13dfeb8;
                            }
                            n14 = p1->p_0038;
                        }
                        if (n14 == 0)
                            x21 = at<float>((uint32_t)p1 + 368 + 64);
                        else
                        {
                            if (!(p1->i32_0610 != p1->i32_07b8))
                            {
                                n13 = 0;
                                goto L_13dfeb8;
                            }
                            x21 = at<float>((uint32_t)p1 + 368 + 64);
                        }
                        p7 = p1->p_0020;
                    }
                    x5 = p7->f32_0114;
                    n13 = fin(x5) < fin(x21) ? 0 : 1;
                }
L_13dfeb8:;
                if (n13 == 0)
                    goto L_13dffe0;
                p1->i32_0274 = n9;
                goto L_13dfdc0;
            }
            case 3: case 5:
            {
                if (p1->i32_0260 == 28 || p1->p_0044 != 0)
                    n15 = 0;
                else
                {
                    if (p1->i32_0580 == 0)
                    {
                        x23 = p1->f32_01b0;
                        x24 = fin(x23);
                        if (x24 >= 0.0f)
                        {
                            if (x24 < 2.0f)
                            {
                                n15 = 0;
                                x5 = 2.0f;
                                goto L_13dffa8;
                            }
                            p8 = p1->p_0020;
                        }
                        else
                        {
                            if (-2.0f < x24)
                            {
                                n15 = 0;
                                x5 = -2.0f;
                                goto L_13dffa8;
                            }
                            p8 = p1->p_0020;
                        }
                    }
                    else
                    {
                        if (n9 - 2 < 2u)
                            n16 = p1->p_0038;
                        else
                        {
                            if (n9 != 5 && n9 != 4 && n9 != 6)
                            {
                                n15 = 0;
                                goto L_13dffa8;
                            }
                            n16 = p1->p_0038;
                        }
                        if (n16 == 0)
                            x23 = at<float>((uint32_t)p1 + 368 + 64);
                        else
                        {
                            if (!(p1->i32_0610 != p1->i32_07b8))
                            {
                                n15 = 0;
                                goto L_13dffa8;
                            }
                            x23 = at<float>((uint32_t)p1 + 368 + 64);
                        }
                        p8 = p1->p_0020;
                    }
                    x5 = p8->f32_0114;
                    n15 = fin(x5) < fin(x23) ? 0 : 1;
                }
L_13dffa8:;
                if (n15 == 0)
                    goto L_13dffe0;
                p1->i32_0274 = n9;
                goto L_13dfdc0;
            }
            case 6:
            {
                x1 = p1->f32_0604;
                x2 = p1->f32_0608;
                x3 = p1->f32_060c;
                x25 = vusub(fin(p1->f32_0600), fin(p1->f32_0050));
                x26 = vusub(fin(x1), fin(p1->f32_0054));
                x27 = vusub(fin(x2), fin(p1->f32_0058));
                x4 = vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27)));
                p9 = p1->p_0020;
                x5 = p9->f32_00d0;
                n17 = vusqrt(x4) < fin(x5) ? 1 : 0;
                if (n17 == 0)
                {
                    if (p1->i32_0260 == 28 || p1->p_0044 != 0)
                        n18 = 0;
                    else
                    {
                        if (p1->i32_0580 == 0)
                        {
                            x28 = p1->f32_01b0;
                            x29 = fin(x28);
                            if (x29 >= 0.0f)
                            {
                                if (x29 < 2.0f)
                                {
                                    n18 = 0;
                                    x5 = 2.0f;
                                    goto L_13dfdb4;
                                }
                                x5 = p9->f32_0114;
                            }
                            else
                            {
                                if (-2.0f < x29)
                                {
                                    n18 = 0;
                                    x5 = -2.0f;
                                    goto L_13dfdb4;
                                }
                                x5 = p9->f32_0114;
                            }
                        }
                        else
                        {
                            if (n9 - 2 < 2u)
                                n19 = p1->p_0038;
                            else
                            {
                                if (n9 != 5 && n9 != 4 && n9 != 6)
                                {
                                    n18 = 0;
                                    goto L_13dfdb4;
                                }
                                n19 = p1->p_0038;
                            }
                            if (n19 == 0)
                                x28 = at<float>((uint32_t)p1 + 368 + 64);
                            else
                            {
                                if (!(p1->i32_0610 != p1->i32_07b8))
                                {
                                    n18 = 0;
                                    goto L_13dfdb4;
                                }
                                x28 = at<float>((uint32_t)p1 + 368 + 64);
                            }
                            x5 = p9->f32_0114;
                        }
                        n18 = fin(x5) < fin(x28) ? 0 : 1;
                    }
L_13dfdb4:;
                    if (n18 == 0)
                        goto L_13dffe0;
                    p1->i32_0274 = n9;
                    goto L_13dfdc0;
                }
                p1->i32_0274 = 10;
                p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13dfcb4u);
                n20 = p1->i32_0610;
                p1->f32_0604 = at<float>(at<int32_t>(p10 + 308) + 4);
                tick(8);
                Kite_StartEventCheck((uint32_t)p1 + 1696, n20);
                n8 = p1->i32_0274;
                goto L_13dffdc;
            }
            case 7:
            {
                tick(8);
                n21 = gamecore_sub_013DB780(p1, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                w1 = vu.hget(2);
                if (n21 == 0)
                {
                    n8 = p1->i32_0274;
                    goto L_13dffdc;
                }
                n10 = p1->i32_0614;
                goto L_13dfbcc;
            }
            case 8:
            {
                goto L_13dffdc;
            }
            case 9:
            {
                n8 = p1->i32_0634;
                p1->i32_0274 = n8;
                goto L_13dffdc;
            }
            default: __builtin_unreachable();
            }
L_13dfdc0:;
            tick(8);
            Kite_StartEventCheck((uint32_t)p1 + 1696, p1->i32_0610);
            n8 = p1->i32_0274;
            goto L_13dffdc;
L_13dfbcc:;
            n22 = p1->i32_0610;
            p1->i32_0274 = n10;
            vu.hset(2, w1);
            tick(8);
            Kite_StartEventCheck((uint32_t)p1 + 1696, n22);
            n8 = p1->i32_0274;
L_13dffdc:;
        }
L_13dffe0:;
        if (n8 == 9)
        {
            vu.hset(2, w1);
            n23 = slot::isysGetThisSubThread(xd, nd, 0x13dfff0u);
            p11 = slot::GetLayoutClass(n23, fr, xd, nd, 0x13dfff8u);
            x5 = fin(p1->p_0020->f32_0118) + 1e+01f;
            if ((uint32_t)p1->p_0000 == 6)
            {
                p12 = at<int32_t>(p11 + 308);
                x1 = at<float>(p12 + 4);
                x2 = at<float>(p12 + 8);
                x3 = at<float>(p12 + 12);
                x30 = vusub(fin(at<float>(p12)), fin(p1->f32_0600));
                x31 = vusub(fin(x1), fin(p1->f32_0604));
                x32 = vusub(fin(x2), fin(p1->f32_0608));
                x4 = vusub(fin(x3), fin(p1->f32_060c));
                x33 = vumul(x31, x31);
                x34 = vumul(x32, x32);
                w1 = (uint64_t)(uint32_t)asint(x34) | sx64(asint(x4)) << 32;
                x5 *= x5;
                if (x5 < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x30, x30), x33), x34)) | 0))))
                {
                    n24 = 1;
                    goto L_13e0058;
                }
            }
            n24 = 0;
L_13e0058:;
            if (n24 != 0)
            {
                n25 = p1->i32_0610;
                p1->i32_0274 = 11;
                vu.hset(2, w1);
                tick(8);
                Kite_StartEventCheck((uint32_t)p1 + 1696, n25);
            }
        }
    }
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    return x5;
}

// gamecore_sub_013E0090 (0x13e0090)
float gamecore_sub_013E0090(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    const uint32_t fr = sp - 16;
    uint32_t n7{}, nd{}, p2{}, p3{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    gptr<S7610> p4{};
    n7 = p1->i32_0270;
    if (!(n7 != p1->i32_0274) && n7 < 15u)
    {
        switch (n7)
        {
        case 0: case 10:
        {
            tick(8);
            n8 = Kite_CmpPathPoint((uint32_t)p1 + 1536, (uint32_t)p1 + 1568);
            goto L_13e0214;
        }
        case 1:
        {
            tick(8);
            n9 = gamecore_sub_013D9660(p1, fr);
            x2 = vu.get(21);
            x3 = vu.get(22);
            x4 = vu.get(23);
            x5 = vu.get(31);
            w1 = vu.hget(2);
            if (n9 == 0)
                goto L_13e026c;
            goto L_13e0224;
        }
        case 2: case 4: case 6:
        {
            if (p1->i32_0260 != 28)
                goto L_13e0270;
            n10 = p1->i32_0610;
            p1->i32_0274 = 8;
            tick(8);
            Kite_StartEventCheck((uint32_t)p1 + 1696, n10);
            goto L_13e0270;
        }
        case 3: case 5:
        {
            x1 = p1->f32_0740;
            if (!(fin(x1) <= fin(p1->f32_0290)))
                n11 = 0;
            else
                n11 = p1->i32_026c == 15 ? 1 : 0;
            if (n11 == 0)
                goto L_13e026c;
            goto L_13e0224;
        }
        case 7:
        {
            if (p1->i32_07d8 == 0)
                goto L_13e026c;
            goto L_13e0224;
        }
        case 8:
        {
            tick(8);
            n12 = gamecore_sub_013D99B8(p1, n1, n2, n3, n4, n5, n6, fr);
            x2 = vu.get(21);
            x3 = vu.get(22);
            x4 = vu.get(23);
            x5 = vu.get(31);
            w1 = vu.hget(2);
            if (n12 == 0)
                goto L_13e026c;
            goto L_13e0224;
        }
        case 9:
        {
            goto L_13e026c;
        }
        case 11:
        {
            n13 = slot::isysGetThisSubThread(xd, nd, 0x13e0190u);
            p2 = slot::GetLayoutClass(n13, fr, xd, nd, 0x13e0198u);
            p3 = at<int32_t>(p2 + 308);
            x6 = fin(p1->p_0020->f32_0118) + 1e+01f;
            x2 = at<float>(p3 + 4);
            x3 = at<float>(p3 + 8);
            x4 = at<float>(p3 + 12);
            x7 = vusub(fin(at<float>(p3)), fin(p1->f32_0600));
            x8 = vusub(fin(x2), fin(p1->f32_0604));
            x9 = vusub(fin(x3), fin(p1->f32_0608));
            x5 = vusub(fin(x4), fin(p1->f32_060c));
            x10 = vumul(x8, x8);
            x11 = vumul(x9, x9);
            w1 = (uint64_t)(uint32_t)asint(x11) | sx64(asint(x5)) << 32;
            x1 = x6 * x6;
            n14 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x7, x7), x10), x11)) | 0))) < x1 ? 1 : 0;
            if (n14 == 0)
                goto L_13e026c;
            goto L_13e0224;
        }
        case 12: case 13:
        {
            n8 = p1->p_0040;
            goto L_13e0214;
        }
        case 14:
        {
            n15 = slot::isysGetThisSubThread(xd, nd, 0x13e0240u);
            p4 = p1->p_0020;
            tick(8);
            n16 = AI_CheckPathPoint(n15, (uint32_t)p1 + 1424, p4->f32_00e8, p4->f32_00e4, fr, x1);
            x2 = vu.get(21);
            x3 = vu.get(22);
            x4 = vu.get(23);
            x5 = vu.get(31);
            w1 = vu.hget(2);
            if (n16 == 0)
                goto L_13e026c;
            p1->i32_0274 = 9;
            tick(8);
            Kite_EndEventCheck((uint32_t)p1 + 1696);
            goto L_13e026c;
        }
        default: __builtin_unreachable();
        }
L_13e026c:;
        goto L_13e0270;
L_13e0214:;
        if (n8 != 0)
            goto L_13e0270;
L_13e0224:;
        p1->i32_0274 = 9;
        vu.hset(2, w1);
        tick(8);
        Kite_EndEventCheck((uint32_t)p1 + 1696);
    }
L_13e0270:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.hset(2, w1);
    return x1;
}

// gamecore_sub_013E0280 (0x13e0280)
float gamecore_sub_013E0280(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p2{}, p3{}, p5{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    q128 q1{}, q2{};
    gptr<S7610> p4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e02c0u);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e02c8u);
    if (p1->i32_0274 == 11)
    {
        if (!(fin(p1->f32_08c0) < fin(p1->f32_08b8)))
            n2 = fr + 32;
        else
        {
            if (p1->i32_08c8 == 0)
                p1->i32_08b0 = 0;
            else
            {
                slot::iosGetRandom(x1, nd, 0x13e0304u);
                x2 = fin(x1) + 2.0f;
                slot::iosGetRandom(x3, nd, 0x13e0314u);
                if (fin(x3) - 0.5f < 0.0f)
                    x2 = -x2;
                p1->f32_08b0 = x2;
            }
            p1->i32_08b8 = 0;
            slot::iosGetRandom(x4, nd, 0x13e0340u);
            p1->i32_08c8 = (int32_t)(p1->i32_08c8 == 0);
            p1->f32_08c0 = fin(x4) * 0.5f + 1.0f;
            n2 = fr + 32;
        }
        p3 = at<int32_t>(p2 + 308);
        x5 = at<float>(p3 + 12);
        x6 = vuadd(fin(at<float>(p3 + 4)), fin(p1->f32_08e4));
        x7 = vuadd(fin(at<float>(p3 + 8)), fin(p1->f32_08e8));
        at<float>(n2) = vuadd(fin(at<float>(p3)), fin(p1->f32_08e0));
        at<float>(n2 + 4) = x6;
        at<float>(n2 + 8) = x7;
        at<float>(n2 + 12) = x5;
        q1 = at<q128>(fr + 32);
        p4 = p1->p_0020;
        at<q128>(fr + 64) = q1;
        at<q128>(fr + 48) = q1;
        x8 = at<float>(fr + 68);
        x9 = p4->f32_00f8;
        at<int32_t>(fr) = 0;
        at<float>(fr + 68) = fin(x8) - fin(x9);
        vu.hset(4, q1.hi);
        vu.set(21, x6);
        vu.set(22, x7);
        vu.set(23, x5);
        n3 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 48, fr + 64, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13e03d8u);
        w1 = vu.hget(2);
        if (n3 == 0)
            n4 = 0;
        else
        {
            tick(8);
            n5 = GetGeometryPointerCollisionDB(fr + 80);
            p5 = slot::GetCollisionDBPlane(n5, fr, xd, nd, 0x13e03f0u);
            if (!(0.70710665f < fin(at<float>(p5 + 4))))
                n4 = 0;
            else
            {
                q2 = at<q128>(fr + 144);
                at<q128>(fr + 16) = q2;
                n4 = 1;
                w1 = q2.hi;
            }
        }
        x10 = at<float>(fr + 36);
        if (n4 == 0)
            x11 = p1->f32_08bc;
        else
        {
            if (fin(x10) - fin(at<float>(fr + 20)) < fin(p1->p_0020->f32_00f4))
            {
                p1->f32_08b4 = 2.0f;
                goto L_13e04d0;
            }
            x11 = p1->f32_08bc;
        }
        if (fin(p1->f32_08c4) < fin(x11))
        {
            if (p1->i32_08cc == 0)
                p1->i32_08b4 = 0;
            else
            {
                vu.hset(2, w1);
                slot::iosGetRandom(x12, nd, 0x13e0478u);
                x13 = fin(x12) + 2.0f;
                slot::iosGetRandom(x14, nd, 0x13e0488u);
                if (fin(x14) - 0.5f < 0.0f)
                    x13 = -x13;
                p1->f32_08b4 = x13;
            }
            p1->i32_08bc = 0;
            vu.hset(2, w1);
            slot::iosGetRandom(x15, nd, 0x13e04b4u);
            p1->i32_08cc = (int32_t)(p1->i32_08cc == 0);
            p1->f32_08c4 = fin(x15) * 1.5f;
        }
    }
L_13e04d0:;
    x16 = p1->f32_08b0;
    vu.hset(2, w1);
    slot::AI_UpdateVelocity((uint32_t)p1 + 2216, x16, 3.0f, xd, nd, 0x13e04f0u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 2220, p1->f32_08b4, 3.0f, xd, nd, 0x13e0504u);
    x17 = p1->f32_0890;
    if (fin(x17) < 0.0f)
        x17 = -x17;
    tick(8);
    x18 = AI_GetInterRatioOutCut(x17, 0.0f, 3.0f, 3.0f, 1.0f);
    x19 = p1->f32_0894;
    at<float>(fr + 48) = x18;
    if (fin(x19) < 0.0f)
        x19 = -x19;
    tick(8);
    x20 = AI_GetInterRatioOutCut(x19, 0.0f, 3.0f, 3.0f, 1.0f);
    x21 = p1->f32_08fc;
    x22 = p1->f32_08f8;
    x23 = p1->f32_08f4;
    x24 = p1->f32_0890;
    x25 = fin(p1->f32_08f0) + fin(at<float>((uint32_t)p1 + 2216)) * fin(g::f32_014657e0);
    x26 = at<float>(fr + 48);
    at<float>(fr + 52) = x20;
    p1->f32_08f0 = x25;
    x27 = x25 + fin(x22);
    x28 = g::f32_014657e0;
    x29 = at<float>((uint32_t)p1 + 2220);
    at<float>(fr + 64) = x27;
    x30 = fin(x23) + fin(x29) * fin(x28);
    p1->f32_08f4 = x30;
    x31 = p1->f32_08f8;
    at<float>(fr + 68) = x30 + fin(x21);
    at<float>(fr + 80) = x31;
    at<float>(fr + 84) = p1->f32_08fc;
    tick(8);
    x32 = AI_UpdateVelocity2(x27, 0.0f, -x24, x26);
    x33 = at<float>(fr + 68);
    x34 = at<float>(fr + 52);
    p1->f32_08f8 = fin(x32) - fin(p1->f32_08f0);
    tick(8);
    x35 = AI_UpdateVelocity2(x33, 0.0f, -p1->f32_0894, x34);
    x36 = fin(p1->f32_08f4);
    x37 = at<float>(fr + 80);
    x38 = fin(x35) - x36;
    x39 = at<float>(fr + 84);
    x40 = p1->f32_08f0;
    x41 = p1->f32_0890;
    x42 = p1->f32_0894;
    p1->f32_08fc = x38;
    x43 = fdiv(fin(p1->f32_08f8) - fin(x37), fin(g::f32_014657e0));
    p1->f32_0900 = x43;
    x44 = fdiv(x38 - fin(x39), fin(g::f32_014657e0));
    p1->f32_0904 = x44;
    p1->f32_0890 = fin(x41) + (fin(p1->f32_08f8) + fin(x40)) * fin(g::f32_014657e0);
    p1->f32_0894 = fin(x42) + (x38 + x36) * fin(g::f32_014657e0);
    x45 = at<float>((uint32_t)p1 + 2220);
    x46 = fin(at<float>((uint32_t)p1 + 2216)) + x43;
    at<float>(fr + 48) = x46;
    at<float>(fr + 52) = fin(x45) + x44;
    if (x46 < 0.0f)
        x46 = -x46;
    slot::AI_GetInterRatio(x46, 0.0f, 2.0f, 0.0f, 0.7853981f, x47, nd, 0x13e06d4u);
    if (fin(at<float>(fr + 48)) < 0.0f)
        x47 = -x47;
    x48 = at<float>(fr + 52);
    at<float>(fr + 64) = x47;
    if (fin(x48) < 0.0f)
        x48 = -x48;
    slot::AI_GetInterRatio(x48, 0.0f, 2.0f, 0.0f, 0.7853981f, x49, nd, 0x13e0710u);
    if (fin(at<float>(fr + 52)) < 0.0f)
        x49 = -x49;
    x50 = fin(x49);
    at<float>(fr + 68) = x49;
    x51 = at<float>(fr + 64);
    if (x50 >= 0.0f)
        x52 = 1.0f - fdiv(x50, 0.7853981f);
    else
        x52 = 1.0f - fdiv(fin(-x49), 0.7853981f);
    x53 = fin(x51) * (x52 * 0.20000005f + 0.79999995f);
    x54 = x53 - fin(p1->f32_08d0);
    x55 = x54 >= 0.0f ? x54 * 1e+01f : -x54 * 1e+01f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 2256, x53, x55, xd, nd, 0x13e07b4u);
    at<float>(fr + 48) = 0.0f;
    at<float>(fr + 52) = 0.0f;
    at<float>(fr + 56) = 0.0f;
    at<float>(fr + 60) = 1.0f;
    at<float>(fr + 48) = p1->f32_0890;
    slot::AI_GetYRotQuaternion(fr + 64, at<int32_t>(p2 + 316), fr, xd, nd, 0x13e07d4u);
    x56 = fin(at<float>(fr + 48));
    x57 = fin(at<float>(fr + 52));
    x58 = fin(at<float>(fr + 56));
    x59 = fin(at<float>(fr + 60));
    x60 = vuadd(0.0f, 1.0f);
    x61 = vuadd(0.0f, 1.0f);
    x62 = vuadd(0.0f, 1.0f);
    x63 = fin(at<float>(fr + 76));
    x64 = vumul(fin(at<float>(fr + 68)), x62);
    x65 = vumul(fin(at<float>(fr + 72)), x60);
    x66 = vumul(fin(at<float>(fr + 64)), x61);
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
    p6 = (uint32_t)p1 + 2272;
    at<float>(p6) = vuadd(vuadd(vuadd(vumul(vusub(x60, vuadd(vumul(x74, x62), vumul(x73, x60))), x56), vumul(vuadd(vumul(vuadd(x77, vumul(x71, x63)), x62), vumul(0.0f, 0.0f)), x57)), vumul(vusub(x76, vumul(x70, x63)), x58)), vumul(0.0f, x59));
    at<float>(p6 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x77, vumul(x71, x63)), x56), vumul(vusub(x61, vuadd(vumul(x75, x60), vumul(x74, x61))), x57)), vumul(vuadd(vumul(vuadd(x78, vumul(x72, x63)), x60), vumul(0.0f, 0.0f)), x58)), vumul(0.0f, x59));
    at<float>(p6 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x76, vumul(x70, x63)), x61), vumul(0.0f, 0.0f)), x56), vumul(vusub(x78, vumul(x72, x63)), x57)), vumul(vusub(x62, vuadd(vumul(x73, x61), vumul(x75, x62))), x58)), vumul(0.0f, x59));
    at<float>(p6 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x56), vumul(0.0f, x57)), vumul(0.0f, x58)), vumul(1.0f, x59));
    x79 = p1->f32_0894;
    p1->f32_08e4 = x79;
    return x79;
}

// gamecore_sub_013E0898 (0x13e0898)
float gamecore_sub_013E0898(gptr<S1105> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(4));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    const uint32_t fr = sp - 192;
    uint32_t n1{}, nd{}, p2{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{}, q8{};
    gptr<S7610> p3{}, p4{}, p5{}, p6{};
    if (!(p1->i32_0270 == p1->i32_0274))
    {
        p1->i32_0298 = 0;
        p1->i32_0580 = 1;
        p1->f32_02b0 = 0.0f;
        p1->f32_02b4 = 0.0f;
        p1->f32_02b8 = 0.0f;
        p1->f32_02bc = 1.0f;
        p1->f32_02c0 = 0.0f;
        p1->f32_02c4 = 0.0f;
        p1->f32_02c8 = 0.0f;
        p1->f32_02cc = 1.0f;
        n1 = p1->i32_0274;
        if (n1 >= 15u)
            p1->i32_0294 = 0;
        else
        {
            switch (n1)
            {
            case 0: case 10:
            {
                n2 = slot::isysGetThisSubThread(xd, nd, 0x13e0920u);
                p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13e0928u);
                q1 = at<q128>(at<int32_t>(p2 + 308));
                p1->f32_0790 = p1->f32_0150;
                p1->q_0780 = q1;
                p1->i32_0294 = 0;
                x5 = p1->f32_05a4;
                x6 = p1->f32_05a8;
                x7 = p1->f32_05ac;
                x8 = p1->f32_0594;
                x9 = p1->f32_0598;
                x10 = p1->f32_059c;
                at<float>(fr) = vusub(fin(p1->f32_05a0), fin(p1->f32_0590));
                at<float>(fr + 4) = vusub(fin(x5), fin(x8));
                at<float>(fr + 8) = vusub(fin(x6), fin(x9));
                at<float>(fr + 12) = vusub(fin(x7), fin(x10));
                x11 = p1->f32_05b4;
                x12 = p1->f32_05b8;
                x13 = p1->f32_05bc;
                x14 = p1->f32_0594;
                x15 = p1->f32_0598;
                x16 = p1->f32_059c;
                at<float>(fr + 16) = vusub(fin(p1->f32_05b0), fin(p1->f32_0590));
                at<float>(fr + 20) = vusub(fin(x11), fin(x14));
                at<float>(fr + 24) = vusub(fin(x12), fin(x15));
                at<float>(fr + 28) = vusub(fin(x13), fin(x16));
                at<int32_t>(fr + 4) = 0;
                at<int32_t>(fr + 20) = 0;
                x17 = fin(at<float>(fr));
                x18 = fin(at<float>(fr + 4));
                x19 = fin(at<float>(fr + 8));
                x20 = at<float>(fr + 12);
                x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
                at<float>(fr) = vumul(x17, x21);
                at<float>(fr + 4) = vumul(x18, x21);
                at<float>(fr + 8) = vumul(x19, x21);
                at<float>(fr + 12) = x20;
                x22 = fin(at<float>(fr + 16));
                x23 = fin(at<float>(fr + 20));
                x24 = fin(at<float>(fr + 24));
                x25 = at<float>(fr + 28);
                x26 = vuadd(vuadd(vumul(1.0f, vumul(x22, x22)), vumul(1.0f, vumul(x23, x23))), vumul(1.0f, vumul(x24, x24)));
                x27 = vursqrt(1.0f, x26);
                at<float>(fr + 16) = vumul(x22, x27);
                at<float>(fr + 20) = vumul(x23, x27);
                at<float>(fr + 24) = vumul(x24, x27);
                at<float>(fr + 28) = x25;
                x28 = at<float>(fr);
                x29 = at<float>(fr + 4);
                x30 = at<float>(fr + 8);
                x31 = at<float>(fr + 12);
                x32 = at<float>(fr + 16);
                x33 = vuadd(0.0f, 1.0f);
                x34 = vumul(fin(x29), fin(at<float>(fr + 20)));
                x35 = vumul(fin(x30), fin(at<float>(fr + 24)));
                vu.hset(2, (uint64_t)(uint32_t)asint(x35) | sx64(asint(at<float>(fr + 28))) << 32);
                vu.set(21, x29);
                vu.set(22, x30);
                vu.set(23, x31);
                vu.set(31, x26);
                slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, g::a_001e0fc0, fr, g::a_001e0fb0, fr, xd, nd, 0x13e0a04u);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                w1 = vu.hget(2);
                x36 = fin(at<float>(fr + 16));
                x37 = fin(at<float>(fr + 20));
                x38 = fin(at<float>(fr + 24));
                x39 = fin(at<float>(fr + 28));
                x40 = vuadd(0.0f, 1.0f);
                x41 = vuadd(0.0f, 1.0f);
                x42 = vuadd(0.0f, 1.0f);
                x43 = fin(at<float>(fr + 44));
                x44 = vumul(fin(at<float>(fr + 36)), x42);
                x45 = vumul(fin(at<float>(fr + 40)), x40);
                x46 = vumul(fin(at<float>(fr + 32)), x41);
                x47 = vuadd(x44, vumul(0.0f, 0.0f));
                x48 = vuadd(x45, vumul(0.0f, 0.0f));
                x49 = vuadd(x46, vumul(0.0f, 0.0f));
                x50 = vuadd(x44, vumul(x47, x40));
                x51 = vuadd(x45, vumul(x48, x41));
                x52 = vuadd(x46, vumul(x49, x42));
                x53 = vumul(x47, x50);
                x54 = vumul(x48, x51);
                x55 = vumul(x49, x52);
                x56 = vumul(x48, x52);
                x57 = vumul(x49, x50);
                x58 = vumul(x47, x51);
                at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x40, vuadd(vumul(x54, x42), vumul(x53, x40))), x36), vumul(vuadd(vumul(vuadd(x57, vumul(x51, x43)), x42), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x56, vumul(x50, x43)), x38)), vumul(0.0f, x39));
                at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x57, vumul(x51, x43)), x36), vumul(vusub(x41, vuadd(vumul(x55, x40), vumul(x54, x41))), x37)), vumul(vuadd(vumul(vuadd(x58, vumul(x52, x43)), x40), vumul(0.0f, 0.0f)), x38)), vumul(0.0f, x39));
                at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x56, vumul(x50, x43)), x41), vumul(0.0f, 0.0f)), x36), vumul(vusub(x58, vumul(x52, x43)), x37)), vumul(vusub(x42, vuadd(vumul(x53, x41), vumul(x55, x42))), x38)), vumul(0.0f, x39));
                at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
                slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x28), fin(x32))), vumul(x33, x34)), vumul(x33, x35))) | 0)), fr, x1, nd, 0x13e0a84u);
                x59 = 3.1415925f - fin(x1);
                if (fin(at<float>(fr + 16)) < 0.0f)
                    x59 = -x59;
                p1->f32_0760 = x59;
                goto L_13e0ea4;
            }
            case 1:
            {
                p3 = p1->p_0020;
                x60 = fin(p3->f32_0130);
                x61 = fin(p3->f32_012c);
                slot::iosGetRandom(x62, nd, 0x13e0ac8u);
                p4 = p1->p_0020;
                n3 = p1->p_0038;
                p1->f32_0294 = fin(p4->f32_0124) + fin(p4->f32_0128) * fin(x62);
                q2 = g::q_001e0f90;
                p1->q_05d0 = q2;
                if (n3 == 0)
                {
                    vu.hset(2, q2.hi);
                    x63 = AI_GetRandomRange(x61 - x60, x61 + x60);
                    p5 = p1->p_0020;
                    p1->f32_02d0 = x63;
                    x64 = p5->f32_0004;
                    x1 = AI_GetRandomRange(-x64, x64);
                    p1->f32_05d4 = x1;
                    w1 = q2.hi;
                    goto L_13e0ea4;
                }
                x1 = p4->f32_012c;
                p1->f32_02d0 = x1;
                w1 = q2.hi;
                goto L_13e0ea4;
            }
            case 2: case 4: case 6:
            {
                x1 = 1e+01f;
                goto L_13e0b7c;
            }
            case 3: case 5:
            {
                x1 = 3.0f;
                goto L_13e0b7c;
            }
            case 7:
            {
                slot::iosGetRandom(x65, nd, 0x13e0b98u);
                x66 = fin(x65);
                at<int32_t>(fr + 4) = 0;
                at<float>(fr) = x66 + x66 - 1.0f;
                slot::iosGetRandom(x67, nd, 0x13e0bb4u);
                x68 = fin(x67);
                at<int32_t>(fr + 12) = 0;
                at<float>(fr + 8) = x68 + x68 - 1.0f;
                x69 = fin(at<float>(fr));
                x70 = fin(at<float>(fr + 4));
                x71 = fin(at<float>(fr + 8));
                x4 = at<float>(fr + 12);
                x72 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x69, x69)), vumul(1.0f, vumul(x70, x70))), vumul(1.0f, vumul(x71, x71))));
                x2 = vumul(x70, x72);
                x3 = vumul(x71, x72);
                p1->f32_0830 = vumul(x69, x72);
                p1->f32_0834 = x2;
                p1->f32_0838 = x3;
                p1->f32_083c = x4;
                x73 = p1->f32_0324;
                q3 = p1->q_0680;
                q4 = p1->q_0600;
                q5 = p1->q_0050;
                p1->q_0850 = q3;
                p1->i32_07d0 = 1;
                p1->f32_07ec = x73;
                p1->q_0840 = q4;
                p1->q_0860 = q5;
                p1->i32_07d4 = 0;
                p1->i32_07d8 = 0;
                p1->i32_07dc = 0;
                p1->i32_07e0 = 0;
                x1 = p1->p_0020->f32_012c;
                p1->f32_02d0 = x1;
                w1 = q3.hi;
                w2 = q4.hi;
                w3 = q5.hi;
                goto L_13e0ea4;
            }
            case 8:
            {
                slot::iosGetRandom(x74, nd, 0x13e0b48u);
                p6 = p1->p_0020;
                p1->f32_0294 = fin(p6->f32_011c) + fin(p6->f32_0120) * fin(x74);
                slot::iosGetRandom(x1, nd, 0x13e0b64u);
                p1->f32_02bc = x1;
                goto L_13e0ea4;
            }
            case 9:
            {
                n4 = slot::isysGetThisSubThread(xd, nd, 0x13e0e80u);
                p1->i32_0294 = 0;
                p7 = slot::GetLayoutClass(n4, fr, x1, nd, 0x13e0e8cu);
                q6 = at<q128>(at<int32_t>(p7 + 308));
                p1->q_0590 = q6;
                w1 = q6.hi;
                goto L_13e0ea4;
            }
            case 11:
            {
                p1->i32_08b4 = 0;
                p1->i32_08b0 = 0;
                p1->i32_08bc = 0;
                p1->i32_08b8 = 0;
                p1->i32_08c4 = 0;
                p1->i32_08c0 = 0;
                p1->i32_08cc = 1;
                p1->i32_08c8 = 1;
                goto L_13e0ea4;
            }
            case 12:
            {
                p1->i32_0294 = 0;
                goto L_13e0ea4;
            }
            case 13:
            {
                n5 = slot::isysGetThisSubThread(xd, nd, 0x13e0c78u);
                p8 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13e0c80u);
                p1->i32_07a8 = 0;
                p1->i32_07b0 = 0;
                x1 = at<float>(at<int32_t>(p8 + 308) + 4);
                p1->f32_07ac = x1;
                goto L_13e0ea4;
            }
            case 14:
            {
                n6 = slot::isysGetThisSubThread(xd, nd, 0x13e0ca0u);
                p9 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13e0cb8u);
                x75 = (fin(p1->f32_0604) - fin(at<float>(at<int32_t>(p9 + 308) + 4))) * 0.5f;
                x76 = p1->f32_01b4;
                x77 = x75 < 0.0f ? -2e+01f : 2e+01f;
                if (4e+01f < fin(x76))
                    x76 = 4e+01f;
                x78 = fin(x76);
                slot::iosGetACosfExact(fdiv(x78 * x78, x78 * 4e+01f), fr, x79, nd, 0x13e0d1cu);
                x80 = fin(p1->f32_01c0);
                if (x80 >= 0.0f)
                {
                    if (x80 >= 0.98999995f)
                        goto L_13e0d88;
                }
                else if (-0.98999995f >= x80)
                    goto L_13e0d88;
                n7 = slot::AI_GetSideSignalFromDirLev((uint32_t)p1 + 576, (uint32_t)p1 + 416, fr, xd, nd, 0x13e0d7cu);
                x79 = fin(x79) * (float)n7;
L_13e0d88:;
                x81 = x77 >= 0.0f ? x77 : -x77;
                if (x75 >= 0.0f)
                {
                    if (x75 >= x81)
                        goto L_13e0df4;
                }
                else if (-x75 >= x81)
                    goto L_13e0df4;
                if (x75 < 0.0f)
                    x75 = -x75;
                if (x77 < 0.0f)
                    x75 = -x75;
                x77 = x75;
L_13e0df4:;
                p10 = (uint32_t)p1 + 576;
                x82 = at<float>(p10 + 4);
                x83 = at<float>(p10 + 8);
                x84 = at<float>(p10 + 12);
                p11 = fr + 16;
                at<float>(p11) = vumul(fin(at<float>(p10)), 2e+01f);
                at<float>(p11 + 4) = vumul(fin(x82), 2e+01f);
                at<float>(p11 + 8) = vumul(fin(x83), 2e+01f);
                at<float>(p11 + 12) = vumul(fin(x84), 2e+01f);
                at<float>(fr + 20) = fin(at<float>(fr + 20)) + x77;
                iosRotMatrixY(fr + 48, x79, fr, x1);
                p12 = fr + 16;
                x85 = fin(at<float>(p12));
                x86 = fin(at<float>(p12 + 4));
                x87 = fin(at<float>(p12 + 8));
                x88 = fin(at<float>(p12 + 12));
                x89 = at<float>(fr + 52);
                x90 = at<float>(fr + 56);
                x91 = at<float>(fr + 60);
                x92 = at<float>(fr + 68);
                x93 = at<float>(fr + 72);
                x94 = at<float>(fr + 76);
                x95 = at<float>(fr + 84);
                x96 = at<float>(fr + 88);
                x97 = at<float>(fr + 92);
                x98 = at<float>(fr + 100);
                x99 = at<float>(fr + 104);
                x100 = at<float>(fr + 108);
                p13 = fr + 16;
                at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 48)), x85), vumul(fin(at<float>(fr + 64)), x86)), vumul(fin(at<float>(fr + 80)), x87)), vumul(fin(at<float>(fr + 96)), x88));
                at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x89), x85), vumul(fin(x92), x86)), vumul(fin(x95), x87)), vumul(fin(x98), x88));
                at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x90), x85), vumul(fin(x93), x86)), vumul(fin(x96), x87)), vumul(fin(x99), x88));
                at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x91), x85), vumul(fin(x94), x86)), vumul(fin(x97), x87)), vumul(fin(x100), x88));
                p14 = at<int32_t>(p9 + 308);
                x4 = at<float>(p14 + 12);
                p15 = fr + 16;
                x2 = vuadd(fin(at<float>(p14 + 4)), fin(at<float>(p15 + 4)));
                x3 = vuadd(fin(at<float>(p14 + 8)), fin(at<float>(p15 + 8)));
                p1->f32_0590 = vuadd(fin(at<float>(p14)), fin(at<float>(p15)));
                p1->f32_0594 = x2;
                p1->f32_0598 = x3;
                p1->f32_059c = x4;
                q7 = at<q128>(at<int32_t>(p9 + 308));
                p1->q_05a0 = q7;
                w1 = q7.hi;
                goto L_13e0ea4;
            }
            default: __builtin_unreachable();
            }
L_13e0b7c:;
            p1->f32_0294 = x1;
            q8 = g::q_001e0f90;
            p1->q_05d0 = q8;
            w1 = q8.hi;
        }
    }
L_13e0ea4:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
    return x1;
}

// gamecore_sub_013E0ED0 (0x13e0ed0)
float gamecore_sub_013E0ED0(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t n1{}, nd{}, p3{}, p4{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, xd{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{};
    gptr<S8247> p2{};
    p1->i32_07b8 = -1;
    n1 = p1->i32_0274;
    if (n1 >= 14u)
        n2 = p1->p_0000;
    else
    {
        switch (n1)
        {
        case 0: case 3: case 5: case 7: case 8: case 10: case 11:
        {
            goto L_13e1104;
        }
        case 1:
        {
            if (p1->p_0038 != 0)
            {
                n2 = p1->p_0000;
                goto L_13e1108;
            }
            x1 = p1->p_0020->f32_0014;
            tick(8);
            AI_GetRandomVelocity((uint32_t)p1 + 1492, (uint32_t)p1 + 692, (uint32_t)p1 + 708, -x1, x1, 1.0f, 5.0f);
            n2 = p1->p_0000;
            goto L_13e1108;
        }
        case 2: case 4: case 6:
        {
            if (p1->i32_0260 != 28)
            {
                p1->i32_0298 = 0;
                goto L_13e1104;
            }
            n2 = p1->p_0000;
            goto L_13e1108;
        }
        case 9:
        {
            if (p1->p_0038 == 0)
            {
                p2 = p1->p_002c;
                if (p2 == 0)
                {
                    n2 = p1->p_0000;
                    goto L_13e1108;
                }
                n3 = p2->i32_0794;
            }
            else
            {
                x2 = p1->f32_0594;
                x3 = p1->f32_0598;
                x4 = p1->f32_059c;
                x5 = p1->f32_05a4;
                x6 = p1->f32_05a8;
                x7 = p1->f32_05ac;
                at<float>(fr) = vusub(fin(p1->f32_0590), fin(p1->f32_05a0));
                at<float>(fr + 4) = vusub(fin(x2), fin(x5));
                at<float>(fr + 8) = vusub(fin(x3), fin(x6));
                at<float>(fr + 12) = vusub(fin(x4), fin(x7));
                x8 = p1->f32_05b4;
                x9 = p1->f32_05b8;
                x10 = p1->f32_05bc;
                x11 = p1->f32_0594;
                x12 = p1->f32_0598;
                x13 = p1->f32_059c;
                at<float>(fr + 16) = vusub(fin(p1->f32_05b0), fin(p1->f32_0590));
                at<float>(fr + 20) = vusub(fin(x8), fin(x11));
                at<float>(fr + 24) = vusub(fin(x9), fin(x12));
                at<float>(fr + 28) = vusub(fin(x10), fin(x13));
                at<int32_t>(fr + 4) = 0;
                at<int32_t>(fr + 20) = 0;
                x14 = fin(at<float>(fr));
                x15 = fin(at<float>(fr + 4));
                x16 = fin(at<float>(fr + 8));
                x17 = at<float>(fr + 12);
                x18 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16))));
                at<float>(fr) = vumul(x14, x18);
                at<float>(fr + 4) = vumul(x15, x18);
                at<float>(fr + 8) = vumul(x16, x18);
                at<float>(fr + 12) = x17;
                x19 = fin(at<float>(fr + 16));
                x20 = fin(at<float>(fr + 20));
                x21 = fin(at<float>(fr + 24));
                x22 = at<float>(fr + 28);
                x23 = vuadd(vuadd(vumul(1.0f, vumul(x19, x19)), vumul(1.0f, vumul(x20, x20))), vumul(1.0f, vumul(x21, x21)));
                x24 = vursqrt(1.0f, x23);
                x25 = vumul(x20, x24);
                x26 = vumul(x21, x24);
                at<float>(fr + 16) = vumul(x19, x24);
                at<float>(fr + 20) = x25;
                at<float>(fr + 24) = x26;
                at<float>(fr + 28) = x22;
                vu.set(21, x25);
                vu.set(22, x26);
                vu.set(23, x22);
                vu.set(31, x23);
                slot::GetDifferencialQuaternionWithNoRegularize(fr + 32, g::a_001e0fc0, fr, g::a_001e0fb0, fr, xd, nd, 0x13e1058u);
                x27 = fin(at<float>(fr + 16));
                x28 = fin(at<float>(fr + 20));
                x29 = fin(at<float>(fr + 24));
                x30 = fin(at<float>(fr + 28));
                x31 = vuadd(0.0f, 1.0f);
                x32 = vuadd(0.0f, 1.0f);
                x33 = vuadd(0.0f, 1.0f);
                x34 = fin(at<float>(fr + 44));
                x35 = vumul(fin(at<float>(fr + 36)), x33);
                x36 = vumul(fin(at<float>(fr + 40)), x31);
                x37 = vumul(fin(at<float>(fr + 32)), x32);
                x38 = vuadd(x35, vumul(0.0f, 0.0f));
                x39 = vuadd(x36, vumul(0.0f, 0.0f));
                x40 = vuadd(x37, vumul(0.0f, 0.0f));
                x41 = vuadd(x35, vumul(x38, x31));
                x42 = vuadd(x36, vumul(x39, x32));
                x43 = vuadd(x37, vumul(x40, x33));
                x44 = vumul(x38, x41);
                x45 = vumul(x39, x42);
                x46 = vumul(x40, x43);
                x47 = vumul(x39, x43);
                x48 = vumul(x40, x41);
                x49 = vumul(x38, x42);
                at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x31, vuadd(vumul(x45, x33), vumul(x44, x31))), x27), vumul(vuadd(vumul(vuadd(x48, vumul(x42, x34)), x33), vumul(0.0f, 0.0f)), x28)), vumul(vusub(x47, vumul(x41, x34)), x29)), vumul(0.0f, x30));
                at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x48, vumul(x42, x34)), x27), vumul(vusub(x32, vuadd(vumul(x46, x31), vumul(x45, x32))), x28)), vumul(vuadd(vumul(vuadd(x49, vumul(x43, x34)), x31), vumul(0.0f, 0.0f)), x29)), vumul(0.0f, x30));
                at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x47, vumul(x41, x34)), x32), vumul(0.0f, 0.0f)), x27), vumul(vusub(x49, vumul(x43, x34)), x28)), vumul(vusub(x33, vuadd(vumul(x44, x32), vumul(x46, x33))), x29)), vumul(0.0f, x30));
                at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x27), vumul(0.0f, x28)), vumul(0.0f, x29)), vumul(1.0f, x30));
                n3 = 0.0f < fin(at<float>(fr + 16)) ? -1 : 1;
            }
            p1->i32_0794 = n3;
            goto L_13e1104;
        }
        case 12:
        {
            goto L_13e0f9c;
        }
        case 13:
        {
            n4 = slot::isysGetThisSubThread(xd, nd, 0x13e0f78u);
            p3 = slot::GetCharacterClass(n4, xd, nd, 0x13e0f80u);
            if (at<int32_t>(p3 + 4080) == 0)
                goto L_13e0f9c;
            tick(8);
            CharaCtrlSetOutsideScriptCtrlStatus(p1->p_0024, at<int32_t>(at<int32_t>(linked<0x13e0f88u, 0x13e0f90u>()) + 4), fr);
            goto L_13e0f9c;
        }
        default: __builtin_unreachable();
        }
L_13e0f9c:;
        n5 = p1->i32_0610;
        p1->i32_07b4 = 0;
        p1->i32_07b8 = n5;
L_13e1104:;
        n2 = p1->p_0000;
    }
L_13e1108:;
    if (n2 == 6)
    {
        tick(8);
        gamecore_sub_013E0280(p1, fr);
    }
    n6 = slot::isysGetThisSubThread(xd, nd, 0x13e1124u);
    p4 = slot::GetCharacterClass(n6, x50, nd, 0x13e112cu);
    if ((uint32_t)(p1->i32_0274 - 12) < 2u)
        n7 = p1->i32_026c;
    else
    {
        if (fin(p1->f32_07b4) < 1.0f)
        {
            x50 = 1.0f;
            goto L_13e1170;
        }
        n7 = p1->i32_026c;
        x50 = 1.0f;
    }
    if (n7 < 18)
    {
        at<int8_t>(p4 + 1340) = 0;
        return x50;
    }
L_13e1170:;
    at<int8_t>(p4 + 1340) = 1;
    return x50;
}

// gamecore_sub_013E1738 (0x13e1738)
uint64_t gamecore_sub_013E1738(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p4{}, p6{}, p7{};
    float xd{}, x1{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n12{}, n14{}, n15{}, n16{};
    uint64_t w1{}, w2{};
    gptr<S7610> p3{};
    gptr<S8247> p5{}, p8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e1764u);
    if ((uint32_t)p1->p_0000 == 6)
        w1 = 6ull;
    else
    {
        if (p1->i32_026c < 18)
        {
            tick(8);
            n2 = AI_PlayerParentFlag(n1, p1->p_0024, fr);
            if (n2 != 0)
            {
                if (p1->p_0040 == 0)
                {
                    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e17b0u);
                    tick(8);
                    n3 = getSObjNode(n1);
                    if (n3 != 0)
                    {
                        tick(8);
                        setSObjNodeLock(n3, 1);
                    }
                    if (p1->u64_0038 == 0x2300000000ull)
                        slot::gamecore_sub_013E1460(p1, fr, xd, nd, 0x13e17e8u);
                    p3 = p1->p_0020;
                    p1->i32_003c = 36;
                    p1->f32_07a0 = psub(fin(at<float>(at<int32_t>(p2 + 308) + 4)), fin(p3->f32_00f4));
                    p1->f32_079c = at<float>(at<int32_t>(p2 + 308) + 4);
                }
                p1->p_0044 = 1;
                p1->p_0040 = 1;
                goto L_13e1a28;
            }
        }
        p4 = slot::GetCharacterClass(n1, xd, nd, 0x13e1830u);
        if (p1->p_0040 != 0)
        {
            tick(8);
            n4 = getSObjNode(n1);
            if (n4 != 0)
            {
                tick(8);
                setSObjNodeLock(n4, 0);
            }
        }
        n5 = p1->p_0044;
        x1 = g::f32_0146b108;
        p1->p_0040 = 0;
        p1->f32_079c = x1;
        if (n5 != 0 && at<int32_t>(p4 + 3616) == 0)
            p1->p_0044 = 0;
        if (p1->i32_003c != 36)
        {
            n6 = p1->p_0000;
            goto L_13e1a2c;
        }
        if (p1->i32_0028 != 0)
        {
            n7 = p1->p_002c;
            if (n7 != 0)
            {
                tick(8);
                n8 = Kite_CmpPathPoint(n7 + 1536, (uint32_t)p1 + 1536);
                if (n8 == 0)
                    goto L_13e1a28;
                p5 = p1->p_002c;
                p1->u64_0620 = p5->u64_0620;
                p1->u64_0628 = p5->u64_0628;
                p1->u64_0630 = p5->u64_0630;
                p1->u64_0638 = p5->u64_0638;
                p1->u64_0660 = p5->u64_0660;
                p1->u64_0668 = p5->u64_0668;
                p1->u64_0670 = p5->u64_0670;
                w2 = p5->u64_0678;
                p1->i32_003c = 35;
                p1->u64_0678 = w2;
                n9 = slot::isysGetThisSubThread(xd, nd, 0x13e1900u);
                if ((uint32_t)p1->p_0008 != 0xffffffffu)
                {
                    n10 = slot::isysGroupForFirst(g::a_0146590c, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e1924u);
                    n11 = 0;
                    while (n10 != 0)
                    {
                        tick(32);
                        n11 = at<int32_t>(n10);
                        p6 = slot::GetScriptCharacterClass(n11, xd, nd, 0x13e1958u);
                        p7 = at<int32_t>(p6 + 4608);
                        if (p7 != 0 && at<int32_t>(p7) == 1 && !(at<int32_t>(p7 + 8) != (uint32_t)p1->p_0008) && !(at<int32_t>(p7 + 4) != (uint32_t)p1->p_0004) && at<int32_t>(p7 + 60) != 36 && at<int32_t>(p7 + 620) < 18)
                        {
                            n13 = p7;
                            n9 = n11;
                            break;
                        }
                        n12 = slot::isysGroupForNext(n10, xd, nd, 0x13e1940u);
                        n10 = n12;
                    }
                    if (n11 != 0)
                        slot::isysGroupForExit(n11, 0, n13, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e19c4u);
                }
                if (n9 != n1)
                {
                    n14 = p1->p_002c;
                    tick(8);
                    Kite_SucceedKitePathWork((uint32_t)p1 + 880, n14 + 880);
                    if (p1->i32_0374 < 0)
                    {
                        n6 = p1->p_0000;
                        goto L_13e1a2c;
                    }
                    n15 = p1->p_0360;
                    if (n15 == 0)
                    {
                        n6 = p1->p_0000;
                        goto L_13e1a2c;
                    }
                    slot::iosFree(n15, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13e1a14u);
                    p1->p_0360 = 0;
                    goto L_13e1a28;
                }
                p1->i32_0028 = n1;
                p1->i32_003c = 34;
                p1->p_0038 = 1;
                p1->p_002c = p1;
                goto L_13e1a28;
            }
        }
        p1->i32_003c = 34;
L_13e1a28:;
        n6 = p1->p_0000;
L_13e1a2c:;
        if (n6 == 8)
            w1 = 8ull;
        else
        {
            n16 = p1->i32_0584;
            if (n16 != 0)
                return sx64(n16);
            p8 = p1->p_002c;
            if (p8 == 0)
                w1 = sx64(n16);
            else
            {
                p1->u64_0620 = p8->u64_0620;
                p1->u64_0628 = p8->u64_0628;
                p1->u64_0630 = p8->u64_0630;
                p1->u64_0638 = p8->u64_0638;
                p1->u64_0660 = p8->u64_0660;
                p1->u64_0668 = p8->u64_0668;
                p1->u64_0670 = p8->u64_0670;
                p1->u64_0678 = p8->u64_0678;
                tick(8);
                w1 = Kite_SucceedKitePathWork((uint32_t)p1 + 880, (uint32_t)p8 + 880);
            }
        }
    }
    return w1;
}

// gamecore_sub_013E1AC0 (0x13e1ac0)
int32_t gamecore_sub_013E1AC0(uint32_t p1, gptr<S8218> p2, gptr<S8219> p3, gptr<S8220> p4, gptr<S8221> p5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    const float x1 = vusub(fin(p3->f32_0000), fin(p4->f32_0000));
    const float x2 = vusub(fin(p3->f32_0004), fin(p4->f32_0004));
    const float x3 = vusub(fin(p3->f32_0008), fin(p4->f32_0008));
    const float x4 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3))));
    q128 q1 = p4->q_0000;
    at<q128>(fr + 80) = q1;
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = p3->f32_000c;
    const float x8 = p4->f32_0004;
    const float x9 = p4->f32_0008;
    at<float>(fr + 16) = vusub(fin(p3->f32_0000), fin(p4->f32_0000));
    at<float>(fr + 20) = vusub(fin(x5), fin(x8));
    at<float>(fr + 24) = vusub(fin(x6), fin(x9));
    at<float>(fr + 28) = x7;
    const float x10 = p5->f32_0004;
    const float x11 = p5->f32_0008;
    const float x12 = p5->f32_000c;
    const float x13 = p4->f32_0004;
    const float x14 = p4->f32_0008;
    at<float>(fr + 32) = vusub(fin(p5->f32_0000), fin(p4->f32_0000));
    at<float>(fr + 36) = vusub(fin(x10), fin(x13));
    at<float>(fr + 40) = vusub(fin(x11), fin(x14));
    at<float>(fr + 44) = x12;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 36) = 0;
    const float x15 = fin(at<float>(fr + 16));
    const float x16 = fin(at<float>(fr + 20));
    const float x17 = fin(at<float>(fr + 24));
    const float x18 = at<float>(fr + 28);
    const float x19 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17))));
    at<float>(fr + 16) = vumul(x15, x19);
    at<float>(fr + 20) = vumul(x16, x19);
    at<float>(fr + 24) = vumul(x17, x19);
    at<float>(fr + 28) = x18;
    const float x20 = fin(at<float>(fr + 32));
    const float x21 = fin(at<float>(fr + 36));
    const float x22 = fin(at<float>(fr + 40));
    const float x23 = at<float>(fr + 44);
    const float x24 = vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22)));
    const float x25 = vursqrt(1.0f, x24);
    at<float>(fr + 32) = vumul(x20, x25);
    at<float>(fr + 36) = vumul(x21, x25);
    at<float>(fr + 40) = vumul(x22, x25);
    at<float>(fr + 44) = x23;
    const float x26 = vuadd(0.0f, 1.0f);
    const float x27 = vumul(fin(at<float>(fr + 20)), fin(at<float>(fr + 36)));
    const float x28 = vumul(fin(at<float>(fr + 24)), fin(at<float>(fr + 40)));
    uint64_t w1 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(at<float>(fr + 44))) << 32;
    const float x29 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 16)), fin(at<float>(fr + 32)))), vumul(x26, x27)), vumul(x26, x28))) | 0));
    uint64_t w2{};
    int32_t n1{};
    float x30{};
    if (fin(x29) < -0.98480767f)
    {
        w2 = q1.hi;
        n1 = 0;
        x30 = -0.98480767f;
    }
    else
    {
        vu.hset(2, w1);
        vu.hset(3, q1.hi);
        vu.set(31, x24);
        uint32_t nd{};
        float xd{};
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 48, g::a_001e0fc0, fr + 16, g::a_001e0fb0, fr, xd, nd, 0x13e1c04u);
        w1 = vu.hget(2);
        const float x31 = at<float>(fr + 52);
        const float x32 = at<float>(fr + 56);
        const float x33 = at<float>(fr + 60);
        const float x34 = vusub(0.0f, 1.0f);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 48)), x34);
        at<float>(fr + 68) = vumul(fin(x31), x34);
        at<float>(fr + 72) = vumul(fin(x32), x34);
        at<float>(fr + 76) = x33;
        const float x35 = fin(at<float>(fr + 32));
        const float x36 = fin(at<float>(fr + 36));
        const float x37 = fin(at<float>(fr + 40));
        const float x38 = fin(at<float>(fr + 44));
        const float x39 = vuadd(0.0f, 1.0f);
        const float x40 = vuadd(0.0f, 1.0f);
        const float x41 = vuadd(0.0f, 1.0f);
        const float x42 = fin(at<float>(fr + 60));
        const float x43 = vumul(fin(at<float>(fr + 52)), x41);
        const float x44 = vumul(fin(at<float>(fr + 56)), x39);
        const float x45 = vumul(fin(at<float>(fr + 48)), x40);
        const float x46 = vuadd(x43, vumul(0.0f, 0.0f));
        const float x47 = vuadd(x44, vumul(0.0f, 0.0f));
        const float x48 = vuadd(x45, vumul(0.0f, 0.0f));
        const float x49 = vuadd(x43, vumul(x46, x39));
        const float x50 = vuadd(x44, vumul(x47, x40));
        const float x51 = vuadd(x45, vumul(x48, x41));
        const float x52 = vumul(x46, x49);
        const float x53 = vumul(x47, x50);
        const float x54 = vumul(x48, x51);
        const float x55 = vumul(x47, x51);
        const float x56 = vumul(x48, x49);
        const float x57 = vumul(x46, x50);
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x39, vuadd(vumul(x53, x41), vumul(x52, x39))), x35), vumul(vuadd(vumul(vuadd(x56, vumul(x50, x42)), x41), vumul(0.0f, 0.0f)), x36)), vumul(vusub(x55, vumul(x49, x42)), x37)), vumul(0.0f, x38));
        at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x56, vumul(x50, x42)), x35), vumul(vusub(x40, vuadd(vumul(x54, x39), vumul(x53, x40))), x36)), vumul(vuadd(vumul(vuadd(x57, vumul(x51, x42)), x39), vumul(0.0f, 0.0f)), x37)), vumul(0.0f, x38));
        at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x55, vumul(x49, x42)), x40), vumul(0.0f, 0.0f)), x35), vumul(vusub(x57, vumul(x51, x42)), x36)), vumul(vusub(x41, vuadd(vumul(x52, x40), vumul(x54, x41))), x37)), vumul(0.0f, x38));
        at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x35), vumul(0.0f, x36)), vumul(0.0f, x37)), vumul(1.0f, x38));
        const float x58 = g::f32_001e1084;
        const float x59 = g::f32_001e1088;
        const float x60 = g::f32_001e108c;
        at<float>(fr) = vumul(fin(g::f32_001e1080), x4);
        at<float>(fr + 4) = vumul(fin(x58), x4);
        at<float>(fr + 8) = vumul(fin(x59), x4);
        at<float>(fr + 12) = vumul(fin(x60), x4);
        at<float>(fr + 12) = 1.0f;
        float x61{};
        slot::iosGetACosfExact(x29, fr, x61, nd, 0x13e1cc8u);
        float x62 = fdiv(3.1415925f - fin(x61), 3.1415925f) * 2e+01f;
        if (fin(at<float>(fr + 32)) < 0.0f)
            x62 = -x62;
        iosRotMatrixY(fr + 96, x62 * 0.017453292f, fr, xd);
        const uint32_t p6 = fr;
        const float x63 = fin(at<float>(p6));
        const float x64 = fin(at<float>(p6 + 4));
        const float x65 = fin(at<float>(p6 + 8));
        const float x66 = fin(at<float>(p6 + 12));
        const uint32_t p7 = fr + 96;
        const float x67 = at<float>(p7 + 4);
        const float x68 = at<float>(p7 + 8);
        const float x69 = at<float>(p7 + 12);
        const float x70 = at<float>(fr + 116);
        const float x71 = at<float>(fr + 120);
        const float x72 = at<float>(fr + 124);
        const float x73 = at<float>(fr + 132);
        const float x74 = at<float>(fr + 136);
        const float x75 = at<float>(fr + 140);
        const float x76 = at<float>(fr + 148);
        const float x77 = at<float>(fr + 152);
        const float x78 = at<float>(fr + 156);
        const uint32_t p8 = fr;
        at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x63), vumul(fin(at<float>(fr + 112)), x64)), vumul(fin(at<float>(fr + 128)), x65)), vumul(fin(at<float>(fr + 144)), x66));
        at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x67), x63), vumul(fin(x70), x64)), vumul(fin(x73), x65)), vumul(fin(x76), x66));
        at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x68), x63), vumul(fin(x71), x64)), vumul(fin(x74), x65)), vumul(fin(x77), x66));
        at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(fin(x69), x63), vumul(fin(x72), x64)), vumul(fin(x75), x65)), vumul(fin(x78), x66));
        const float x79 = at<float>(fr);
        const float x80 = at<float>(fr + 8);
        at<int32_t>(p1 + 4) = 0;
        at<float>(p1 + 12) = 1.0f;
        at<int32_t>(p1 + 8) = 0;
        x30 = fdiv(fin(x79) * x4, fin(-x80));
        at<float>(p1) = x30;
        const float x81 = fin(at<float>(p1));
        const float x82 = fin(at<float>(p1 + 4));
        const float x83 = fin(at<float>(p1 + 8));
        const float x84 = fin(at<float>(p1 + 12));
        const float x85 = vuadd(0.0f, 1.0f);
        const float x86 = vuadd(0.0f, 1.0f);
        const float x87 = vuadd(0.0f, 1.0f);
        const uint32_t p9 = fr + 64;
        const float x88 = fin(at<float>(p9 + 12));
        const float x89 = vumul(fin(at<float>(p9 + 4)), x87);
        const float x90 = vumul(fin(at<float>(p9 + 8)), x85);
        const float x91 = vumul(fin(at<float>(p9)), x86);
        const float x92 = vuadd(x89, vumul(0.0f, 0.0f));
        const float x93 = vuadd(x90, vumul(0.0f, 0.0f));
        const float x94 = vuadd(x91, vumul(0.0f, 0.0f));
        const float x95 = vuadd(x89, vumul(x92, x85));
        const float x96 = vuadd(x90, vumul(x93, x86));
        const float x97 = vuadd(x91, vumul(x94, x87));
        const float x98 = vumul(x92, x95);
        const float x99 = vumul(x93, x96);
        const float x100 = vumul(x94, x97);
        const float x101 = vumul(x93, x97);
        const float x102 = vumul(x94, x95);
        const float x103 = vumul(x92, x96);
        at<float>(p1) = vuadd(vuadd(vuadd(vumul(vusub(x85, vuadd(vumul(x99, x87), vumul(x98, x85))), x81), vumul(vuadd(vumul(vuadd(x102, vumul(x96, x88)), x87), vumul(0.0f, 0.0f)), x82)), vumul(vusub(x101, vumul(x95, x88)), x83)), vumul(0.0f, x84));
        at<float>(p1 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x102, vumul(x96, x88)), x81), vumul(vusub(x86, vuadd(vumul(x100, x85), vumul(x99, x86))), x82)), vumul(vuadd(vumul(vuadd(x103, vumul(x97, x88)), x85), vumul(0.0f, 0.0f)), x83)), vumul(0.0f, x84));
        at<float>(p1 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x101, vumul(x95, x88)), x86), vumul(0.0f, 0.0f)), x81), vumul(vusub(x103, vumul(x97, x88)), x82)), vumul(vusub(x87, vuadd(vumul(x98, x86), vumul(x100, x87))), x83)), vumul(0.0f, x84));
        at<float>(p1 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x81), vumul(0.0f, x82)), vumul(0.0f, x83)), vumul(1.0f, x84));
        const float x104 = at<float>(fr + 84);
        const float x105 = at<float>(fr + 88);
        const float x106 = at<float>(fr + 92);
        const float x107 = at<float>(p1 + 4);
        const float x108 = at<float>(p1 + 8);
        at<float>(p1) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(p1)));
        at<float>(p1 + 4) = vuadd(fin(x104), fin(x107));
        at<float>(p1 + 8) = vuadd(fin(x105), fin(x108));
        at<float>(p1 + 12) = x106;
        q128 q2 = p3->q_0000;
        p2->q_0000 = q2;
        w2 = q2.hi;
        n1 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    r_f0 = x30;
    return n1;
}

// gamecore_sub_013E2A78 (0x13e2a78)
uint64_t gamecore_sub_013E2A78(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, n2{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    gptr<S7610> p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    bool b1{};
    uint64_t w1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e2a94u);
    n2 = p1->i32_026c;
    if (n2 >= 21u)
        n3 = p1->i32_07bc;
    else
    {
        switch (n2)
        {
        case 0:
        {
            if (p1->i32_027c != 2)
            {
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 22;
            goto L_13e2fec;
        }
        case 1: case 3: case 8: case 10: case 11: case 12: case 17:
        {
            goto L_13e2ff0;
        }
        case 2:
        {
            n5 = p1->p_0040;
            at<float>(fr + 12) = 2.0f;
            p1->f32_0310 = 1.0f;
            at<int32_t>(fr) = 0;
            at<float>(fr + 4) = 1.0f;
            at<float>(fr + 8) = 1.0f;
            at<int32_t>(fr + 16) = 0;
            if (n5 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                n6 = p1->p_0020;
            }
            else
            {
                p2 = p1->p_0020;
                at<float>(fr + 28) = p2->f32_00f0;
                n6 = p2;
            }
            at<int32_t>(fr + 32) = 0;
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, n6 + 48, fr, xd, nd, 0x13e2b3cu);
            p1->f32_030c = 1.0f;
            n4 = 23;
            goto L_13e2fec;
        }
        case 4:
        {
            if (p1->i32_0274 != 1)
            {
                n7 = p1->i32_0580;
                if (n7 == 0)
                {
                    gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr);
                    n8 = p1->i32_027c;
                }
                else
                {
                    gamecore_sub_013DDDD8(p1, fr);
                    n8 = p1->i32_027c;
                }
            }
            else
            {
                gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr);
                n8 = p1->i32_027c;
            }
            if (n8 != 6)
            {
                if (n8 != 5)
                {
                    if (n8 != 9)
                    {
                        n4 = 24;
                        goto L_13e2fec;
                    }
                    n4 = 25;
                    goto L_13e2fec;
                }
                n4 = 25;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 5:
        {
            gamecore_sub_013DE1A0(p1, (uint32_t)p1 + 368, fr);
            n9 = p1->i32_027c;
            if (n9 == 4)
                goto L_13e2fe8;
            if (n9 != 6)
            {
                if (n9 != 9)
                {
                    n4 = 25;
                    goto L_13e2fec;
                }
                p1->i32_0284 = 25;
                goto L_13e2ff0;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 6:
        {
            if (p1->i32_0274 != 1)
            {
                n10 = p1->i32_0580;
                if (n10 == 0)
                {
                    gamecore_sub_013DEB88(p1, (uint32_t)p1 + 368, fr);
                    n11 = p1->i32_027c;
                }
                else
                {
                    p3 = p1->p_0020;
                    p1->f32_0310 = 1.0f;
                    at<float>(fr + 4) = p3->f32_0094;
                    x1 = gamecore_sub_013DD8D0(p1, p3->f32_009c, fr);
                    x2 = p1->f32_0310;
                    p4 = p1->p_0020;
                    at<float>(fr + 12) = 0.5f;
                    n12 = p1->p_0040;
                    at<float>(fr + 8) = fin(x2) + fin(x1);
                    at<float>(fr + 16) = p4->f32_0098;
                    if (n12 == 0)
                    {
                        x3 = p4->f32_0090;
                        at<float>(fr + 28) = 1.0f;
                        at<int32_t>(fr + 32) = 0;
                        at<float>(fr) = fin(x3) * 0.017453292f;
                    }
                    else
                    {
                        at<float>(fr) = fin(p4->f32_0104) * 0.017453292f;
                        at<float>(fr + 28) = p4->f32_00f0;
                        at<float>(fr + 32) = p4->f32_00ec;
                    }
                    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p4 + 80, fr, xd, nd, 0x13e2cb8u);
                    n11 = p1->i32_027c;
                }
            }
            else
            {
                gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr);
                n11 = p1->i32_027c;
            }
            if (n11 == 4)
                goto L_13e2fe8;
            if (n11 != 5)
            {
                if (n11 != 9)
                {
                    n4 = 25;
                    goto L_13e2fec;
                }
                p1->i32_0284 = 25;
                goto L_13e2ff0;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 7:
        {
            p5 = p1->p_0020;
            p1->f32_0310 = 1.0f;
            at<float>(fr + 4) = 1.0f;
            x4 = gamecore_sub_013DD8D0(p1, p5->f32_009c, fr);
            x5 = p1->f32_0310;
            p6 = p1->p_0020;
            at<float>(fr + 12) = 2.0f;
            n13 = p1->p_0040;
            at<float>(fr + 8) = fin(x5) + fin(x4);
            at<float>(fr + 16) = p6->f32_0088;
            if (n13 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                at<int32_t>(fr) = 0;
                at<int32_t>(fr + 32) = 0;
            }
            else
            {
                at<float>(fr) = fin(p6->f32_0100) * 0.017453292f;
                at<float>(fr + 28) = p6->f32_00f0;
                at<float>(fr + 32) = p6->f32_00ec;
            }
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p6 + 64, fr, xd, nd, 0x13e2d9cu);
            n14 = p1->i32_027c;
            goto L_13e2fdc;
        }
        case 9:
        {
            gamecore_sub_013DF090(p1, (uint32_t)p1 + 176, fr);
            n15 = p1->i32_027c;
            if (n15 != 10)
            {
                if (n15 == 4)
                    goto L_13e2fe8;
                if (n15 != 14)
                {
                    if (n15 != 15)
                    {
                        if (n15 == 13)
                        {
                            n4 = 24;
                            goto L_13e2fec;
                        }
                        x6 = fin(p1->f32_02f4);
                        b1 = x6 >= 0.0f ? 0.5f < x6 : x6 < -0.5f;
                        if (b1)
                        {
                            n4 = 24;
                            goto L_13e2fec;
                        }
                        n4 = 25;
                        goto L_13e2fec;
                    }
                    n4 = 25;
                    goto L_13e2fec;
                }
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 13:
        {
            gamecore_sub_013DDDD8(p1, fr);
            n16 = p1->i32_027c;
            if (n16 == 4)
                goto L_13e2fe8;
            if (n16 != 9)
            {
                if (n16 != 14)
                {
                    n4 = 24;
                    goto L_13e2fec;
                }
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 25;
            goto L_13e2fec;
        }
        case 14:
        {
            gamecore_sub_013DF490(p1, fr);
            if (p1->i32_027c != 0)
            {
                n4 = 26;
                goto L_13e2fec;
            }
            n4 = 21;
            goto L_13e2fec;
        }
        case 15:
        {
            gamecore_sub_013DF730(p1, fr);
            if (p1->i32_027c != 16)
            {
                n4 = 25;
                goto L_13e2fec;
            }
            p1->i32_0284 = 25;
            goto L_13e2ff0;
        }
        case 16:
        {
            n17 = p1->p_0040;
            at<float>(fr + 12) = 2.0f;
            p1->f32_0310 = 1.0f;
            at<float>(fr + 4) = 1.0f;
            at<float>(fr + 8) = 1.0f;
            at<float>(fr + 16) = 1.0f;
            if (n17 == 0)
            {
                at<float>(fr + 28) = 1.0f;
                at<float>(fr) = 0.17453292f;
                at<int32_t>(fr + 32) = 0;
                n18 = p1->p_0020;
            }
            else
            {
                at<int32_t>(fr) = 0;
                p7 = p1->p_0020;
                at<float>(fr + 28) = p7->f32_00f0;
                at<float>(fr + 32) = p7->f32_00ec;
                n18 = p7;
            }
            slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, n18 + 64, fr, xd, nd, 0x13e2f84u);
            goto L_13e2fe8;
        }
        case 18:
        {
            slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13e2fa0u);
            n4 = 27;
            goto L_13e2fec;
        }
        case 19:
        {
            CharaCtrlSetOutsideScriptCtrlStatus(p1->p_0024, at<int32_t>(at<int32_t>(linked<0x13e2fa8u, 0x13e2fb0u>()) + 4), fr);
            slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, 1.0f, fr, xd, nd, 0x13e2fccu);
            n4 = 27;
            goto L_13e2fec;
        }
        case 20:
        {
            n14 = p1->i32_027c;
            goto L_13e2fdc;
        }
        default: __builtin_unreachable();
        }
L_13e2fdc:;
        if (n14 != 4)
        {
            n3 = p1->i32_07bc;
            goto L_13e2ff4;
        }
L_13e2fe8:;
        n4 = 24;
L_13e2fec:;
        p1->i32_0284 = n4;
L_13e2ff0:;
        n3 = p1->i32_07bc;
    }
L_13e2ff4:;
    if (n3 >= 2)
        p1->i32_0284 = 27;
    if (n3 <= 0)
        n19 = p1->i32_0284;
    else
    {
        p1->i32_07bc = n3 + 1;
        n19 = p1->i32_0284;
    }
    if ((uint32_t)(n19 - 21) >= 7u)
        return sx64(n19 - 21);
    switch (n19 - 21)
    {
    case 0:
    {
        w1 = sx64(n19 - 21 << 2);
        goto L_13e30b4;
    }
    case 1:
    {
        p8 = at<int32_t>(linked<0x13e3040u, 0x13e304cu>());
        goto L_13e308c;
    }
    case 2:
    {
        p8 = at<int32_t>(linked<0x13e3050u, 0x13e305cu>());
        goto L_13e308c;
    }
    case 3:
    {
        p8 = at<int32_t>(linked<0x13e3060u, 0x13e306cu>());
        goto L_13e308c;
    }
    case 4:
    {
        p8 = at<int32_t>(linked<0x13e3070u, 0x13e307cu>());
        goto L_13e308c;
    }
    case 5:
    {
        p8 = at<int32_t>(linked<0x13e3080u, 0x13e3088u>());
        goto L_13e308c;
    }
    case 6:
    {
        n20 = at<int32_t>(at<int32_t>(linked<0x13e30a0u, 0x13e30a8u>()) + 4);
        w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, n20, fr, xd, nd, 0x13e30b4u);
        goto L_13e30b4;
    }
    default: __builtin_unreachable();
    }
L_13e308c:;
    w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x13e3094u);
    return w1;
L_13e30b4:;
    return w1;
}

// gamecore_sub_013E3B70 (0x13e3b70)
void gamecore_sub_013E3B70(gptr<S8222> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3b98u);
    const uint32_t p2 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e3ba4u);
    const uint32_t p3 = at<int32_t>(p2 + 72);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    uint32_t p5{};
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 != 0)
    {
        const uint32_t n3 = at<int32_t>(p5);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n4));
        uint32_t p7{};
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            p7 = 0;
        p1->f32_0018 = at<float>(p5 + 4);
        if (p7 != 0)
        {
            const uint32_t n5 = at<int32_t>(p7);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n6));
            uint32_t p9{};
            if (p8 != 0 && p8 != g::i32_001e0ed4)
                p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            AI_SetSurprisedArea((uint32_t)p1 + 1992, at<float>(p7 + 8));
            const int32_t n7 = p1->i32_0000;
            p1->f32_07c0 = at<float>(p7 + 20);
            if (n7 == 8)
            {
                const float x1 = at<float>(p7 + 12);
                const float x2 = at<float>(p7 + 16);
                q128 q1 = p1->q_05f0;
                at<q128>(fr) = q1;
                vu.hset(2, q1.hi);
                AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x1, x2);
                const float x3 = fin(x2) * 0.5f;
                const gptr<S9991> p10 = p1->p_0020;
                at<float>(fr + 4) = fin(at<float>(fr + 4)) + x3 * 0.5f;
                Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x1, x3, p10->f32_0014);
            }
            if (p9 == 0)
                return;
            const uint32_t p11 = slot::GetCharacterClass(n1, xd, nd, 0x13e3d40u);
            const float x4 = at<float>(at<int32_t>(p11 + 4416) + 68);
            const int32_t n8 = slot::GetMotionResourceFrames(p9 + 80, fr, xd, nd, 0x13e3d58u);
            float x5 = p1->p_0020->f32_00dc;
            const float x6 = at<float>(p11 + 492);
            if (1.0f < fin(x5))
                x5 = 1.0f;
            p1->f32_031c = fdiv((float)n8 * fin(x6), (float)asint(at<float>(p9 + 92)) * fin(x4)) * fin(x5);
            return;
        }
    }
}

// gamecore_sub_013E3DD8 (0x13e3dd8)
void gamecore_sub_013E3DD8(gptr<S8223> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3dfcu);
    const uint32_t p2 = getSObjNode(n1);
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e3f10u);
        if (p1->i32_0000 != 8)
        {
            const gptr<S8267> p4 = p1->p_0020;
            q128 q1 = at<q128>(at<int32_t>(p3 + 308));
            at<q128>(fr + 16) = q1;
            const float x1 = p4->f32_0014;
            vu.hset(3, q1.hi);
            Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr + 16, 2e+01f, 1e+01f, x1);
            w1 = q1.hi;
        }
        p1->i32_0008 = 0;
        p1->i32_0004 = -1;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 32);
        float x2{}, x3{};
        uint64_t w2{};
        if (p1->i32_0000 != 8)
        {
            x2 = at<float>(p2 + 48);
            x3 = at<float>(p2 + 64);
            at<q128>(fr) = q2;
            w2 = q2.hi;
        }
        else
        {
            const float x4 = at<float>(p2 + 64);
            x2 = at<float>(p2 + 48);
            at<q128>(fr) = q2;
            vu.hset(2, q2.hi);
            AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x2, x4);
            w2 = vu.hget(2);
            x3 = fin(x4) * 0.5f;
            at<float>(fr + 4) = fin(at<float>(fr + 4)) + x3 * 0.5f;
        }
        const float x5 = p1->p_0020->f32_0014;
        vu.hset(2, w2);
        Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x2, x3, x5);
        p1->i32_0008 = at<int16_t>(p2 + 82);
        p1->i32_0004 = at<int16_t>(p2 + 80);
        const uint32_t n2 = at<int32_t>(linked<0x13e3e8cu, 0x13e3e9cu>());
        if (n2 == 0)
        {
            vu.hset(3, w1);
            return;
        }
        int32_t n3{};
        if (at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 28) == 0)
            n3 = at<uint16_t>(p2 + 52);
        else
        {
            p1->i32_0288 = 0;
            n3 = at<uint16_t>(p2 + 52);
        }
        p1->i32_07c4 = at<int32_t>((int16_t)n3 * 52 + n2 + 44);
    }
    vu.hset(3, w1);
}

// gamecore_sub_013E3F80 (0x13e3f80)
void gamecore_sub_013E3F80(gptr<S8224> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3fa4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e3fb0u);
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        vu.hset(3, w2);
        const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e3fd0u);
        p1->i32_0024 = n2;
        if (n2 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13e3fc8u);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    tick(8);
    AI_InitAnimalOptimize((uint32_t)p1 + 20);
    p1->i32_0274 = 9;
    p1->i32_0284 = 21;
    p1->i32_003c = 35;
    p1->i32_07b8 = -1;
    p1->i32_0268 = -1;
    p1->i32_0270 = -1;
    p1->i32_026c = 0;
    p1->i32_0278 = 0;
    p1->i32_027c = 0;
    p1->i32_0288 = 1;
    p1->i32_0038 = 0;
    p1->i32_0040 = 0;
    p1->i32_0044 = 0;
    p1->i32_0798 = 1;
    p1->i32_07a4 = 0;
    p1->i32_07a8 = 0;
    p1->i32_07b0 = 0;
    p1->i32_02f4 = 0;
    p1->i32_02f8 = 0;
    p1->i32_02fc = 0;
    p1->i32_0300 = 0;
    p1->i32_0320 = 0;
    p1->i32_0308 = 0;
    p1->i32_0304 = 0;
    p1->i32_028c = 0;
    p1->i32_0290 = 0;
    p1->i32_0294 = 0;
    p1->i32_0298 = 0;
    p1->i32_029c = 0;
    p1->i32_02a0 = 0;
    p1->i32_07b4 = 0;
    p1->f32_02b0 = 0.0f;
    p1->f32_02b4 = 0.0f;
    p1->f32_02b8 = 0.0f;
    p1->f32_02bc = 1.0f;
    p1->f32_02c0 = 0.0f;
    p1->f32_02c4 = 0.0f;
    p1->f32_02c8 = 0.0f;
    p1->f32_02cc = 1.0f;
    p1->f32_02d0 = 0.0f;
    p1->f32_02d4 = 0.0f;
    p1->f32_02d8 = 0.0f;
    p1->f32_02dc = 1.0f;
    const int32_t n3 = p1->i32_0024;
    p1->i32_07c0 = 0;
    p1->f32_030c = 1.0f;
    p1->f32_0310 = 1.0f;
    p1->f32_0314 = 1.0f;
    p1->f32_0318 = 1.0f;
    const uint32_t p3 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13e40acu);
    q128 q1 = at<q128>(at<int32_t>(p3 + 316));
    p1->q_0350 = q1;
    q128 q2 = at<q128>(at<int32_t>(p3 + 308));
    p1->q_0330 = q2;
    p1->f32_0340 = 0.0f;
    p1->f32_0344 = 0.0f;
    p1->f32_0348 = 0.0f;
    p1->f32_034c = 1.0f;
    p1->i32_0324 = 0;
    p1->i32_0360 = 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    tick(8);
    Kite_InitKitePathPoint((uint32_t)p1 + 1536);
    tick(8);
    Kite_InitKitePathPoint((uint32_t)p1 + 1600);
    tick(8);
    Kite_InitKitePathPoint((uint32_t)p1 + 1664);
    tick(8);
    Kite_InitKitePathPoint((uint32_t)p1 + 1568);
    tick(8);
    Kite_InitKitePathPoint((uint32_t)p1 + 1632);
    tick(8);
    Kite_InitEventCheck((uint32_t)p1 + 1696);
    p1->i32_0580 = 0;
    p1->i32_0794 = 1;
    p1->f32_0588 = 1.0f;
    p1->i32_0584 = 0;
    p1->i32_0764 = 0;
    p1->i32_0790 = 0;
    p1->i32_0760 = 0;
    p1->i32_058c = 0;
    const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13e4128u);
    const uint32_t p4 = slot::GetCharacterClass(n4, xd, nd, 0x13e4130u);
    const int32_t n5 = at<int32_t>(p4 + 1872);
    int32_t n6{};
    if (n5 == at<int32_t>(linked<0x13e4130u, 0x13e4138u>()))
        n6 = 28;
    else if (n5 == at<int32_t>(linked<0x13e4144u, 0x13e4148u>()))
        n6 = 29;
    else if (n5 == at<int32_t>(linked<0x13e4154u, 0x13e4158u>()))
        n6 = 30;
    else if (n5 == at<int32_t>(linked<0x13e4164u, 0x13e4168u>()))
        n6 = 31;
    else if (n5 == at<int32_t>(linked<0x13e4174u, 0x13e4178u>()))
        n6 = 32;
    else
        n6 = n5 != at<int32_t>(linked<0x13e4184u, 0x13e418cu>()) ? 28 : 33;
    p1->i32_0260 = n6;
    p1->q_0230 = g::q_001e0fc0;
    p1->q_02e0 = g::q_001e0f90;
    q128 q3 = g::q_001e0f90;
    p1->q_05d0 = q3;
    q128 q4 = g::q_001e0f90;
    p1->i32_07c4 = 1;
    p1->q_05e0 = q4;
    p1->i32_07bc = 0;
    vu.hset(2, q4.hi);
    vu.hset(3, q3.hi);
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x13e41e4u);
    at<int32_t>(p5 + 4464) = 0;
    q128 q5 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0780 = q5;
    p1->q_05f0 = q5;
    p1->q_05a0 = q5;
    p1->q_05b0 = q5;
    p1->q_0590 = q5;
    p1->q_0620 = q5;
    p1->q_0660 = q5;
    p1->q_0600 = q5;
    p1->q_0680 = q5;
    vu.hset(2, q5.hi);
    const uint32_t p6 = slot::GetCharacterClass(n1, xd, nd, 0x13e421cu);
    at<int8_t>(p6 + 2597) = 1;
    p1->f32_07e8 = 1.0f;
    p1->i32_07d8 = 0;
    p1->i32_07d4 = 0;
    p1->i32_07d0 = 0;
    p1->i32_07dc = 0;
    p1->i32_07e0 = 0;
    p1->i32_07e4 = 0;
    p1->i32_07ec = 0;
    p1->i32_07f0 = 0;
    p1->i32_07f4 = 0;
    p1->i32_07f8 = 1;
    q128 q6 = p1->q_05f0;
    p1->q_0820 = q6;
    p1->f32_0830 = 0.0f;
    p1->f32_0834 = 0.0f;
    p1->f32_0838 = 0.0f;
    p1->f32_083c = 1.0f;
    p1->f32_0840 = 0.0f;
    p1->f32_0844 = 0.0f;
    p1->f32_0848 = 0.0f;
    p1->f32_084c = 1.0f;
    p1->f32_0850 = 0.0f;
    p1->f32_0854 = 0.0f;
    p1->f32_0858 = 0.0f;
    p1->f32_085c = 1.0f;
    p1->f32_0860 = 0.0f;
    p1->f32_0864 = 0.0f;
    p1->f32_0868 = 0.0f;
    p1->f32_086c = 1.0f;
    vu.hset(2, q6.hi);
    tick(8);
    AI_SetAnimalLayout((uint32_t)p1 + 2048, (uint32_t)p1 + 1520, 4.2e+02f, 4e+01f);
    p1->i32_0890 = 0;
    p1->i32_0894 = 0;
    p1->i32_089c = 0;
    p1->i32_0898 = 0;
    p1->i32_08a4 = 0;
    p1->i32_08a0 = 0;
    p1->i32_08ac = 0;
    p1->i32_08a8 = 0;
    p1->i32_08b4 = 0;
    p1->i32_08b0 = 0;
    p1->i32_08bc = 0;
    p1->i32_08b8 = 0;
    p1->i32_08c4 = 0;
    p1->i32_08c0 = 0;
    p1->i32_08f4 = 0;
    p1->i32_08f0 = 0;
    p1->i32_08fc = 0;
    p1->i32_08f8 = 0;
    p1->i32_0904 = 0;
    p1->i32_0900 = 0;
    p1->i32_08cc = 1;
    p1->i32_08d4 = 0;
    p1->i32_08c8 = 1;
    p1->i32_08d0 = 0;
    p1->f32_08e0 = 0.0f;
    p1->f32_08e4 = 0.0f;
    p1->f32_08e8 = 0.0f;
    p1->f32_08ec = 1.0f;
    p1->i32_0048 = n1;
}

// nico_SmallKiteStart (0x13e4350)
void nico_SmallKiteStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e4370u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 2371, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e4384u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e4390u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13e43a4u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e43acu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 2320, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e43dcu);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 32) = n3;
    tick(8);
    AI_InitAnimalWork(p3, 1);
    tick(8);
    gamecore_sub_013E3F80(p3, fr);
    const uint32_t p5 = at<int32_t>(p3 + 32);
    tick(8);
    Kite_InitKitePathWork(p3 + 880, n1, at<float>(p5 + 232), at<float>(p5 + 228));
    tick(8);
    Kite_SetAnimalID_KitePathWork(p3 + 880, 1);
    tick(8);
    gamecore_sub_013E3B70(p3, fr);
    tick(8);
    gamecore_sub_013E3DD8(p3, fr);
    const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13e4438u);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n4, g::a_013e4a18, p3, fr);
    isysJumpSubThread(g::a_013e3840, p3);
}

// nico_SmallKiteSpecialStart (0x13e4478)
void nico_SmallKiteSpecialStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e449cu);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 2371, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e44b0u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e44bcu);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13e44d0u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e44d8u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 2320, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e450cu);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 32) = n3;
    tick(8);
    AI_InitAnimalWork(p3, 8);
    tick(8);
    gamecore_sub_013E3F80(p3, fr);
    const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13e4534u);
    const uint32_t p5 = at<int32_t>(p3 + 32);
    tick(8);
    Kite_InitKitePathWork(p3 + 880, n4, at<float>(p5 + 232), at<float>(p5 + 228));
    tick(8);
    Kite_SetAnimalID_KitePathWork(p3 + 880, 8);
    tick(8);
    gamecore_sub_013E3B70(p3, fr);
    at<int32_t>(p3 + 864) = 0;
    tick(8);
    gamecore_sub_013E3DD8(p3, fr);
    int32_t n5 = 0;
    int32_t n6 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        Kite_SetEventIDList(p3 + 880, 7, n6);
        if (n5 + 1 >= 10)
            break;
        n6 = n5 + 1;
        n5 += 1;
    }
    const int32_t n7 = slot::isysGetThisSubThread(xd, nd, 0x13e4594u);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n7, g::a_013e4a18, p3, fr);
    isysJumpSubThread(g::a_013e3840, p3);
}

// nico_SmallKiteAdvertiseStart (0x13e45d8)
void nico_SmallKiteAdvertiseStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e4600u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 2371, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e4610u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e461cu);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13e4630u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e4638u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 2320, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e4668u);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 32) = n3;
    tick(8);
    AI_InitAnimalWork(p3, 6);
    tick(8);
    gamecore_sub_013E3F80(p3, fr);
    const uint32_t p5 = at<int32_t>(p3 + 32);
    tick(8);
    Kite_InitKiteAdvertisePathWork(p3 + 880, n1, at<float>(p5 + 232), at<float>(p5 + 228));
    tick(8);
    Kite_SetAnimalID_KitePathWork(p3 + 880, 6);
    tick(8);
    gamecore_sub_013E3B70(p3, fr);
    tick(8);
    SetCharacterObjCollisionProcFlag(n1, 0, fr);
    const int32_t n4 = slot::iosMallocAlign(g::a_001e0c88, 15456, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x13e46d0u);
    const uint32_t p6 = at<int32_t>(p3 + 32);
    at<int32_t>(p3 + 864) = n4;
    tick(8);
    createUserPathWork(n1, n4, 3, at<float>(p6 + 232), at<float>(p6 + 228), fr);
    tick(8);
    setForceRouteAttrPathWork(at<int32_t>(p3 + 864), 1);
    tick(8);
    setStabilizeYPathWork(at<int32_t>(p3 + 864), 1);
    tick(8);
    setUserPathMode(at<int32_t>(p3 + 864), 1);
    tick(8);
    setRouteColCheckPathWork(at<int32_t>(p3 + 864), 0);
    tick(8);
    setSearchRouteMaxAngle(at<int32_t>(p3 + 864), 3.1415925f);
    tick(8);
    setRouteMinAngle(at<int32_t>(p3 + 864), 0.34906584f, xd);
    tick(8);
    gamecore_sub_013E3DD8(p3, fr);
    const int32_t n5 = slot::isysGetThisSubThread(xd, nd, 0x13e4758u);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n5, g::a_013e4a18, p3, fr);
    isysJumpSubThread(g::a_013e3840, p3);
}

// KiteGroundInitFunc (0x13e4798)
int32_t KiteGroundInitFunc(gptr<S8225> p1, int32_t n1, gptr<S8046> p2, uint32_t p3, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint64_t w1{};
    uint32_t n3{}, nd{};
    int32_t n4{}, n5{}, n6{};
    float x1{}, x2{}, x3{}, x4{};
    q128 q1{};
    tick(8);
    lib::memset(fr, 0, 16);
    w1 = vu.hget(2);
    n3 = at<int32_t>(linked<0x13e47e0u, 0x13e47e8u>());
    at<float>(fr + 4) = -1.0f;
    if (n3 == 0)
    {
        n4 = 0;
        x1 = -1.0f;
    }
    else
    {
        if (p3 == 0)
        {
            n4 = 0;
            x1 = -1.0f;
            vu.hset(2, w1);
            r_f0 = x1;
            return n4;
        }
        if ((uint16_t)(at<uint16_t>(p3 + 30) & 1) == 0)
            n5 = at<int16_t>(p3 + 20);
        else
        {
            if (n2 == 0)
            {
                n6 = at<uint16_t>(p3 + 20);
                x2 = 0.0f;
                goto L_13e4848;
            }
            n5 = at<int16_t>(p3 + 20);
        }
        n6 = at<uint16_t>(p3 + 20);
        x2 = at<float>(n5 * 52 + n3 + 36);
L_13e4848:;
        tick(8);
        n4 = AI_GetGeometryPointerOfLayout(p2, p3, fr, fin(x2) * fin(at<float>((int16_t)n6 * 52 + n3 + 40)), x2, at<float>(p3 + 32), fr, x1);
        w1 = vu.hget(2);
        if (n4 != 0)
        {
            q1 = g::q_001e0fd0;
            p1->q_0000 = q1;
            vu.hset(2, q1.hi);
            slot::iosGetRandom(x3, nd, 0x13e48a4u);
            x4 = fin(x3) * 3.1415925f;
            slot::SetQuaternionByAxisRotateVWithNoRegularize(n1, (int16_t)toint(fdiv((x4 + x4) * 32768.0f, 3.1415925f)), g::a_001e0fb0, fr, x1, nd, 0x13e48f0u);
            w1 = q1.hi;
        }
    }
    vu.hset(2, w1);
    r_f0 = x1;
    return n4;
}

// KiteInitFunc (0x13e4918)
int32_t KiteInitFunc(int32_t n1, gptr<S8226> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n3{}, p2{};
    int32_t n4{}, n5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    n3 = at<int32_t>(linked<0x13e4918u, 0x13e4920u>());
    if (n3 != 0)
    {
        if (p1 == 0)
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
                goto L_13e49b8;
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
L_13e49b8:;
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

// gamecore_sub_013E4A18 (0x13e4a18)
int32_t gamecore_sub_013E4A18(int32_t n1, gptr<S8227> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    if (p1 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_0360;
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

// gamecore_sub_013E4A50 (0x13e4a50)
void gamecore_sub_013E4A50(gptr<S8228> p1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    float x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    int32_t n1{};
    uint64_t w1{};
    q128 q1{}, q2{};
    x4 = fin(x2);
    x5 = fin(x1);
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e4a94u);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e4a9cu);
    if (x5 >= 0.0f)
    {
        if (4.0f >= x5)
        {
            x6 = -x1;
            goto L_13e4b04;
        }
    }
    else if (x5 >= -4.0f)
    {
        x6 = -x1;
        goto L_13e4b04;
    }
    x1 = x5 < 0.0f ? -4.0f : 4.0f;
    x6 = -x1;
L_13e4b04:;
    x7 = fin(x6) * 0.7853981f * fin(x3);
    if (1.0995573f >= x7)
    {
        if (x7 < -1.0995573f)
            x7 = -1.0995573f;
    }
    else
        x7 = 1.0995573f;
    x8 = fin(x1) * fin(p1->p_0034->f32_0010) * fin(g::f32_014657e0);
    if (x8 >= 0.0f)
    {
        if (1.7e+02f >= x8)
            goto L_13e4bd0;
    }
    else if (x8 >= -1.7e+02f)
        goto L_13e4bd0;
    x8 = x8 < 0.0f ? -1.7e+02f : 1.7e+02f;
L_13e4bd0:;
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(x8 * 32768.0f, 1.8e+02f)), g::a_001e0fb0, fr, xd, nd, 0x13e4c1cu);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(x7 * 32768.0f, 3.1415925f)), g::a_001e0fc0, fr, xd, nd, 0x13e4c50u);
    p3 = fr;
    x9 = fin(at<float>(p3));
    x10 = fin(at<float>(p3 + 4));
    x11 = fin(at<float>(p3 + 8));
    x12 = fin(at<float>(p3 + 12));
    x13 = fin(p1->f32_02a0);
    x14 = fin(p1->f32_02a4);
    x15 = fin(p1->f32_02a8);
    x16 = fin(p1->f32_02ac);
    at<float>(fr + 32) = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
    at<float>(fr + 36) = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
    at<float>(fr + 40) = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
    at<float>(fr + 44) = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
    slot::AI_GetYRotQuaternion(fr + 48, fr + 32, fr, xd, nd, 0x13e4c9cu);
    w1 = vu.hget(2);
    if (x4 == 0.0f)
    {
        q1 = at<q128>(fr + 16);
        at<q128>(fr + 32) = q1;
        w1 = q1.hi;
    }
    else
    {
        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, (int16_t)toint(fdiv(x4 * 32768.0f, 3.1415925f)), g::a_001e0fa0, fr, xd, nd, 0x13e4cdcu);
        x17 = fin(at<float>(fr + 64));
        x18 = fin(at<float>(fr + 68));
        x19 = fin(at<float>(fr + 72));
        x20 = fin(at<float>(fr + 76));
        x21 = fin(at<float>(fr + 16));
        x22 = fin(at<float>(fr + 20));
        x23 = fin(at<float>(fr + 24));
        x24 = fin(at<float>(fr + 28));
        at<float>(fr + 32) = vuadd(vuadd(vumul(x21, x20), vumul(x17, x24)), vusub(vumul(x22, x19), vumul(x18, x23)));
        at<float>(fr + 36) = vuadd(vuadd(vumul(x22, x20), vumul(x18, x24)), vusub(vumul(x23, x17), vumul(x19, x21)));
        at<float>(fr + 40) = vuadd(vuadd(vumul(x23, x20), vumul(x19, x24)), vusub(vumul(x21, x18), vumul(x17, x22)));
        at<float>(fr + 44) = vusub(vumul(x20, x24), vuadd(vuadd(vumul(x17, x21), vumul(x18, x22)), vumul(x19, x23)));
    }
    p4 = fr + 48;
    x25 = fin(at<float>(p4));
    x26 = fin(at<float>(p4 + 4));
    x27 = fin(at<float>(p4 + 8));
    x28 = fin(at<float>(p4 + 12));
    p5 = fr + 32;
    x29 = fin(at<float>(p5));
    x30 = fin(at<float>(p5 + 4));
    x31 = fin(at<float>(p5 + 8));
    x32 = fin(at<float>(p5 + 12));
    p6 = fr + 32;
    at<float>(p6) = vuadd(vuadd(vumul(x29, x28), vumul(x25, x32)), vusub(vumul(x30, x27), vumul(x26, x31)));
    at<float>(p6 + 4) = vuadd(vuadd(vumul(x30, x28), vumul(x26, x32)), vusub(vumul(x31, x25), vumul(x27, x29)));
    at<float>(p6 + 8) = vuadd(vuadd(vumul(x31, x28), vumul(x27, x32)), vusub(vumul(x29, x26), vumul(x25, x30)));
    at<float>(p6 + 12) = vusub(vumul(x28, x32), vuadd(vuadd(vumul(x25, x29), vumul(x26, x30)), vumul(x27, x31)));
    q2 = at<q128>(fr + 32);
    p1->q_02a0 = q2;
    at<q128>(at<int32_t>(p2 + 316)) = q2;
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
}

// gamecore_sub_013E4DA0 (0x13e4da0)
void gamecore_sub_013E4DA0(gptr<S8228> p1)
{
    uint32_t nd{}, n1{}, p2{}, p5{}, p8{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    gptr<S9992> p3{}, p6{}, p9{};
    gptr<S8229> p4{}, p7{};
    slot::isysGetThisSubThread(xd, nd, 0x13e4db4u);
    n1 = p1->i32_0258;
    if (n1 >= 7u)
        n2 = 2;
    else
    {
        switch (n1)
        {
        case 0:
        {
            if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
                return;
            n2 = 1;
            goto L_13e503c;
        }
        case 1:
        {
            n2 = 2;
            goto L_13e503c;
        }
        case 2:
        {
            if (p1->i32_0030 == 0)
                n3 = 0;
            else
            {
                p2 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4e14u);
                if (at<int32_t>(p2 + 1872) != at<int32_t>(linked<0x13e4e14u, 0x13e4e1cu>()))
                    n3 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n3 = 1;
                }
            }
            if (n3 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p3 = p1->p_0034;
            p4 = p1->p_0220;
            n4 = fin(p4->f32_0048) - fin(p3->f32_0000) < fin(-p3->f32_0004) ? 1 : 0;
            if (n4 != 0)
            {
                n2 = 2;
                goto L_13e503c;
            }
            n5 = fin(p3->f32_0004) < fin(p4->f32_0048) - fin(p3->f32_0000) ? 1 : 0;
            if (n5 != 0)
            {
                n2 = 4;
                goto L_13e503c;
            }
            if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
                return;
            n2 = 3;
            goto L_13e503c;
        }
        case 3:
        {
            if (p1->i32_0030 == 0)
                n6 = 0;
            else
            {
                p5 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4ed4u);
                if (at<int32_t>(p5 + 1872) != at<int32_t>(linked<0x13e4ed4u, 0x13e4edcu>()))
                    n6 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n6 = 1;
                }
            }
            if (n6 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p6 = p1->p_0034;
            p7 = p1->p_0220;
            n7 = fin(p7->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
            if (n7 != 0)
            {
                n2 = 2;
                goto L_13e503c;
            }
            n8 = fin(p6->f32_0004) < fin(p7->f32_0048) - fin(p6->f32_0000) ? 1 : 0;
            if (n8 != 0)
            {
                n2 = 4;
                goto L_13e503c;
            }
            goto L_13e4f64;
        }
        case 4:
        {
            if (p1->i32_0030 == 0)
                n9 = 0;
            else
            {
                p8 = slot::GetCharacterClass(p1->i32_0024, xd, nd, 0x13e4f94u);
                if (at<int32_t>(p8 + 1872) != at<int32_t>(linked<0x13e4f94u, 0x13e4f9cu>()))
                    n9 = 0;
                else
                {
                    p1->f32_0290 = fin(p1->f32_0290) + fin(g::f32_014657e0);
                    n9 = 1;
                }
            }
            if (n9 != 0)
            {
                n2 = 5;
                goto L_13e503c;
            }
            p9 = p1->p_0034;
            n10 = fin(p1->p_0220->f32_0048) - fin(p9->f32_0000) < fin(-p9->f32_0004) ? 1 : 0;
            if (n10 == 0)
                goto L_13e4f64;
            p1->i32_0264 = 2;
            goto L_13e5040;
        }
        case 5:
        {
            n11 = fin(p1->p_0220->f32_0044) < 1e+01f ? 1 : 0;
            if (n11 == 0)
                goto L_13e5040;
            p1->i32_0264 = 6;
            goto L_13e5040;
        }
        case 6:
        {
            goto L_13e5040;
        }
        default: __builtin_unreachable();
        }
L_13e4f64:;
        if (!(fin(p1->f32_0270) < fin(p1->f32_0280)))
            return;
        n2 = 2;
    }
L_13e503c:;
    p1->i32_0264 = n2;
L_13e5040:;
}

// gamecore_sub_013E5050 (0x13e5050)
void gamecore_sub_013E5050(gptr<S8228> p1)
{
    uint32_t nd{}, n1{};
    float xd{};
    int32_t n2{};
    slot::isysGetThisSubThread(xd, nd, 0x13e5064u);
    n1 = p1->i32_0260;
    p1->i32_0268 = 0;
    if (n1 < 7u)
    {
        switch (n1)
        {
        case 0:
        {
            if (p1->i32_0250 != 13)
                return;
            p1->i32_025c = 0;
            p1->i32_0268 = 1;
            goto L_13e5150;
        }
        case 1:
        {
            if (p1->i32_0250 != 14)
                return;
            p1->i32_0268 = 1;
            p1->i32_025c = 1;
            goto L_13e5150;
        }
        case 2:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 2;
            goto L_13e5144;
        }
        case 3:
        {
            if (p1->i32_0250 != 16)
                return;
            n2 = 3;
            goto L_13e5144;
        }
        case 4:
        {
            if (p1->i32_0250 != 16)
                return;
            n2 = 4;
            goto L_13e5144;
        }
        case 5:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 5;
            goto L_13e5144;
        }
        case 6:
        {
            if (p1->i32_0250 != 15)
                return;
            n2 = 6;
            goto L_13e5144;
        }
        default: __builtin_unreachable();
        }
L_13e5144:;
        p1->i32_0268 = 1;
        p1->i32_025c = n2;
    }
L_13e5150:;
}

// gamecore_sub_013E5160 (0x13e5160)
void gamecore_sub_013E5160(gptr<S8228> p1)
{
    uint32_t nd{}, n1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    slot::isysGetThisSubThread(xd, nd, 0x13e5174u);
    n1 = p1->i32_025c;
    if (p1->i32_0258 == n1)
        return;
    p1->i32_0280 = 0;
    p1->i32_0278 = 0;
    p1->i32_027c = 0;
    p1->i32_0288 = 0;
    p1->i32_028c = 0;
    p1->i32_02dc = 0;
    p1->i32_02e0 = 0;
    if (n1 >= 7u)
    {
        p1->i32_0270 = 0;
        return;
    }
    switch (n1)
    {
    case 0:
    {
        slot::iosGetRandom(x1, nd, 0x13e51c8u);
        x2 = fin(x1) * 5.0f;
        goto L_13e51f0;
    }
    case 1: case 5:
    {
        return;
    }
    case 2:
    {
        slot::iosGetRandom(x3, nd, 0x13e51e0u);
        p1->i32_031c = 0;
        x2 = fin(x3) * 1e+01f;
        goto L_13e51f0;
    }
    case 3:
    {
        slot::iosGetRandom(x4, nd, 0x13e5200u);
        x5 = fin(x4);
        p1->f32_0270 = x5 + x5;
        return;
    }
    case 4:
    {
        slot::iosGetRandom(x6, nd, 0x13e5218u);
        x7 = fin(x6);
        p1->f32_0270 = x7 + x7 + 2.0f;
        return;
    }
    case 6:
    {
        slot::iosGetRandom(x8, nd, 0x13e5238u);
        x9 = fin(x8);
        if (x9 >= 0.29999998f)
        {
            if (x9 < 0.59999996f)
            {
                p1->i32_0320 = 1;
                return;
            }
            p1->i32_0320 = 2;
            return;
        }
        p1->i32_0320 = 0;
        return;
    }
    default: __builtin_unreachable();
    }
L_13e51f0:;
    p1->f32_0270 = x2;
}

// gamecore_sub_013E52A8 (0x13e52a8)
void gamecore_sub_013E52A8(gptr<S8228> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    if (p1->i32_002c == 0)
    {
        const gptr<S9992> p2 = p1->p_0034;
        const float x1 = fin(p1->f32_01a4);
        const float x2 = fin(p2->f32_0008);
        uint32_t nd{};
        float xd{};
        if (x2 >= x1)
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 704, 0.0f, 0.5f, xd, nd, 0x13e55b0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 768, 0.0f, 0.5f, xd, nd, 0x13e55c0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 772, 0.0f, 0.5f, xd, nd, 0x13e55d0u);
            slot::AI_UpdateVelocity((uint32_t)p1 + 776, 0.0f, 0.5f, xd, nd, 0x13e55e0u);
            vu.hset(3, w1);
            return;
        }
        float x3 = x1 - x2;
        if (5.0f < x3)
            x3 = 5.0f;
        const float x4 = fin(p2->f32_0020);
        const float x5 = fin(p2->f32_0028);
        const float x6 = fin(p2->f32_002c);
        const float x7 = fin(p1->f32_02cc);
        const float x8 = fdiv((fin(p2->f32_001c) - x4) * (x6 - x5), fin(p2->f32_0024) - x4) + x5;
        float x9{}, x10{}, x11{}, x12{};
        if (x7 > x8)
        {
            x9 = p2->f32_0044;
            x10 = p2->f32_0048;
            x11 = x7 - x8;
            x12 = x6 - x8;
        }
        else
        {
            x10 = p2->f32_0044;
            x9 = p2->f32_0040;
            x11 = x7 - x5;
            x12 = x8 - x5;
        }
        const float x13 = fin(x9);
        float x14 = fdiv(x11 * (fin(x10) - x13), x12) + x13;
        const float x15 = p2->f32_0040;
        if (x14 < fin(x15))
            x14 = x15;
        const float x16 = p2->f32_0048;
        if (fin(x16) < fin(x14))
            x14 = x16;
        p1->f32_02d8 = x14;
        const float x17 = p1->f32_0194;
        const float x18 = p1->f32_0198;
        const float x19 = p1->f32_019c;
        p1->f32_0300 = vumul(fin(p1->f32_0190), x3);
        p1->f32_0304 = x17;
        p1->f32_0308 = vumul(fin(x18), x3);
        p1->f32_030c = x19;
        const float x20 = fin(p1->f32_02d8);
        const float x21 = p1->f32_0304;
        const float x22 = p1->f32_0308;
        const float x23 = p1->f32_030c;
        p1->f32_0300 = vumul(fin(p1->f32_0300), x20);
        p1->f32_0304 = x21;
        p1->f32_0308 = vumul(fin(x22), x20);
        p1->f32_030c = x23;
        const float x24 = p1->f32_01b0;
        const float x25 = p1->f32_02d8;
        const uint32_t p3 = slot::GetLayoutClass(p1->i32_0028, fr, xd, nd, 0x13e5424u);
        const uint32_t p4 = at<int32_t>(p3 + 316);
        const float x26 = fin(g::f32_001e0fc0);
        const float x27 = fin(g::f32_001e0fc4);
        const float x28 = fin(g::f32_001e0fc8);
        const float x29 = fin(g::f32_001e0fcc);
        const float x30 = vuadd(0.0f, 1.0f);
        const float x31 = vuadd(0.0f, 1.0f);
        const float x32 = vuadd(0.0f, 1.0f);
        const float x33 = fin(at<float>(p4 + 12));
        const float x34 = vumul(fin(at<float>(p4 + 4)), x32);
        const float x35 = vumul(fin(at<float>(p4 + 8)), x30);
        const float x36 = vumul(fin(at<float>(p4)), x31);
        const float x37 = vuadd(x34, vumul(0.0f, 0.0f));
        const float x38 = vuadd(x35, vumul(0.0f, 0.0f));
        const float x39 = vuadd(x36, vumul(0.0f, 0.0f));
        const float x40 = vuadd(x34, vumul(x37, x30));
        const float x41 = vuadd(x35, vumul(x38, x31));
        const float x42 = vuadd(x36, vumul(x39, x32));
        const float x43 = vumul(x37, x40);
        const float x44 = vumul(x38, x41);
        const float x45 = vumul(x39, x42);
        const float x46 = vumul(x38, x42);
        const float x47 = vumul(x39, x40);
        const float x48 = vumul(x37, x41);
        const uint32_t p5 = fr;
        at<float>(p5) = vuadd(vuadd(vuadd(vumul(vusub(x30, vuadd(vumul(x44, x32), vumul(x43, x30))), x26), vumul(vuadd(vumul(vuadd(x47, vumul(x41, x33)), x32), vumul(0.0f, 0.0f)), x27)), vumul(vusub(x46, vumul(x40, x33)), x28)), vumul(0.0f, x29));
        at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x47, vumul(x41, x33)), x26), vumul(vusub(x31, vuadd(vumul(x45, x30), vumul(x44, x31))), x27)), vumul(vuadd(vumul(vuadd(x48, vumul(x42, x33)), x30), vumul(0.0f, 0.0f)), x28)), vumul(0.0f, x29));
        at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x46, vumul(x40, x33)), x31), vumul(0.0f, 0.0f)), x26), vumul(vusub(x48, vumul(x42, x33)), x27)), vumul(vusub(x32, vuadd(vumul(x43, x31), vumul(x45, x32))), x28)), vumul(0.0f, x29));
        at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x26), vumul(0.0f, x27)), vumul(0.0f, x28)), vumul(1.0f, x29));
        at<int32_t>(fr + 4) = 0;
        const uint32_t p6 = fr;
        const float x49 = fin(at<float>(p6));
        const float x50 = fin(at<float>(p6 + 4));
        const float x51 = fin(at<float>(p6 + 8));
        const float x52 = at<float>(p6 + 12);
        const float x53 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x49, x49)), vumul(1.0f, vumul(x50, x50))), vumul(1.0f, vumul(x51, x51))));
        const uint32_t p7 = fr;
        at<float>(p7) = vumul(x49, x53);
        at<float>(p7 + 4) = vumul(x50, x53);
        at<float>(p7 + 8) = vumul(x51, x53);
        at<float>(p7 + 12) = x52;
        const uint32_t p8 = fr;
        const float x54 = fin(at<float>(p8));
        const float x55 = fin(at<float>(p8 + 4));
        const float x56 = fin(at<float>(p8 + 8));
        const float x57 = fin(at<float>(p8 + 12));
        const float x58 = vuadd(0.0f, 1.0f);
        const float x59 = vuadd(0.0f, 1.0f);
        const float x60 = vuadd(0.0f, 1.0f);
        const float x61 = fin(p1->f32_02bc);
        const float x62 = vumul(fin(p1->f32_02b4), x60);
        const float x63 = vumul(fin(p1->f32_02b8), x58);
        const float x64 = vumul(fin(p1->f32_02b0), x59);
        const float x65 = vuadd(x62, vumul(0.0f, 0.0f));
        const float x66 = vuadd(x63, vumul(0.0f, 0.0f));
        const float x67 = vuadd(x64, vumul(0.0f, 0.0f));
        const float x68 = vuadd(x62, vumul(x65, x58));
        const float x69 = vuadd(x63, vumul(x66, x59));
        const float x70 = vuadd(x64, vumul(x67, x60));
        const float x71 = vumul(x65, x68);
        const float x72 = vumul(x66, x69);
        const float x73 = vumul(x67, x70);
        const float x74 = vumul(x66, x70);
        const float x75 = vumul(x67, x68);
        const float x76 = vumul(x65, x69);
        const uint32_t p9 = fr;
        at<float>(p9) = vuadd(vuadd(vuadd(vumul(vusub(x58, vuadd(vumul(x72, x60), vumul(x71, x58))), x54), vumul(vuadd(vumul(vuadd(x75, vumul(x69, x61)), x60), vumul(0.0f, 0.0f)), x55)), vumul(vusub(x74, vumul(x68, x61)), x56)), vumul(0.0f, x57));
        at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x75, vumul(x69, x61)), x54), vumul(vusub(x59, vuadd(vumul(x73, x58), vumul(x72, x59))), x55)), vumul(vuadd(vumul(vuadd(x76, vumul(x70, x61)), x58), vumul(0.0f, 0.0f)), x56)), vumul(0.0f, x57));
        at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x74, vumul(x68, x61)), x59), vumul(0.0f, 0.0f)), x54), vumul(vusub(x76, vumul(x70, x61)), x55)), vumul(vusub(x60, vuadd(vumul(x71, x59), vumul(x73, x60))), x56)), vumul(0.0f, x57));
        at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x54), vumul(0.0f, x55)), vumul(0.0f, x56)), vumul(1.0f, x57));
        float x77 = 1.0f - (fin(at<float>(fr + 8)) + 1.0f) * 0.5f;
        if (0.0f < fin(at<float>(fr)))
            x77 = -x77;
        p1->f32_02c0 = x77 * ((1.0f - (fin(x24) + 1.0f) * 0.25f) * x3 * 3.0f * fin(x25));
        vu.hset(3, w1);
        return;
    }
    q128 q1 = g::q_001e0f90;
    p1->q_0300 = q1;
    w1 = q1.hi;
    vu.hset(3, w1);
}

// gamecore_sub_013E55F8 (0x13e55f8)
void gamecore_sub_013E55F8(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e561cu);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5624u);
    gptr<S9992> p4{};
    if (p1->i32_002c == 0)
    {
        const gptr<S9992> p3 = p1->p_0034;
        AI_GetRandomVelocity((uint32_t)p1 + 712, (uint32_t)p1 + 636, (uint32_t)p1 + 652, p3->f32_0020, p3->f32_0024, 1.0f, p3->f32_0014);
        slot::AI_UpdateVelocity((uint32_t)p1 + 708, p1->f32_02c8, p1->p_0034->f32_004c, xd, nd, 0x13e568cu);
        p4 = p1->p_0034;
    }
    else
    {
        p1->i32_028c = 0;
        p1->i32_027c = 0;
        p4 = p1->p_0034;
        p1->f32_02c4 = p4->f32_001c;
    }
    const float x1 = fin(p4->f32_0020);
    const float x2 = fin(p4->f32_0028);
    const float x3 = p1->f32_02c4;
    p1->f32_02d0 = fdiv((fin(p1->f32_02c8) - x1) * (fin(p4->f32_002c) - x2), fin(p4->f32_0024) - x1) + x2;
    AI_GetMotionBasicVelocity(fr, n2 + 2528, x3);
    const gptr<S9992> p5 = p1->p_0034;
    q128 q1 = at<q128>(fr);
    const float x4 = p1->f32_02d0;
    p1->q_0330 = q1;
    p1->f32_0340 = fin(p5->f32_000c) * fin(x4);
    const float x5 = p5->f32_0050;
    const float x6 = p5->f32_0054;
    vu.hset(2, q1.hi);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, x6, x5, xd, nd, 0x13e570cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, p1->f32_02e0, xd, nd, 0x13e571cu);
    const float x7 = p1->f32_02f8;
    const float x8 = p1->p_0034->f32_000c;
    p1->i32_02f0 = 0;
    const float x9 = p1->f32_02f0;
    p1->f32_02cc = fdiv(fin(x7), fin(x8));
    float x10 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x9) < fin(p2->f32_0010))
        x10 = -x10;
    p1->f32_0314 = x10;
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e5784u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, 1.5f, p1->f32_02dc, xd, nd, 0x13e5798u);
    const gptr<S9992> p6 = p1->p_0034;
    const int32_t n3 = fin(p2->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
    if (n3 == 0)
    {
        AI_GetRandomVelocity((uint32_t)p1 + 796, (uint32_t)p1 + 628, (uint32_t)p1 + 644, -1.0f, 1.0f, 0.19999999f, 3.0f);
        float x11 = p1->f32_031c;
        if (0.0f < fin(x11))
        {
            p1->f32_031c = 0.0f;
            x11 = 0.0f;
        }
        slot::AI_UpdateVelocity((uint32_t)p1 + 792, x11, 0.099999994f, xd, nd, 0x13e5860u);
        vu.hset(2, q1.hi);
        return;
    }
    p1->i32_031c = 0;
    const float x12 = p1->f32_031c;
    p1->f32_0274 = 3.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, x12, 0.099999994f, xd, nd, 0x13e57ecu);
    vu.hset(2, q1.hi);
}

// gamecore_sub_013E5A70 (0x13e5a70)
void gamecore_sub_013E5A70(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e5ab0u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5ab8u);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd, nd, 0x13e5ad8u);
    AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4);
    gptr<S9992> p4{};
    float x1{};
    if (p1->i32_002c == 0)
    {
        p4 = p1->p_0034;
        x1 = p4->f32_0034;
    }
    else
    {
        p4 = p1->p_0034;
        const float x2 = fin(p4->f32_0020);
        const float x3 = fin(p4->f32_0028);
        x1 = fdiv((fin(p4->f32_001c) - x2) * (fin(p4->f32_002c) - x3), fin(p4->f32_0024) - x2) + x3;
    }
    p1->f32_02d0 = x1;
    q128 q1 = at<q128>(fr);
    p1->i32_027c = 0;
    p1->i32_028c = 0;
    p1->q_0330 = q1;
    p1->f32_0340 = fin(p4->f32_000c) * fin(p1->f32_02d0);
    const float x4 = p4->f32_0060;
    const float x5 = p4->f32_0064;
    vu.hset(2, q1.hi);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, x5, x4, xd, nd, 0x13e5b74u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, 0.5f, xd, nd, 0x13e5b84u);
    const float x6 = at<float>((uint32_t)p1 + 760);
    const float x7 = p1->p_0034->f32_000c;
    p1->f32_031c = 0.0f;
    p1->f32_0274 = 0.0f;
    p1->f32_02cc = fdiv(fin(x6), fin(x7));
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e5bb8u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, 0.0f, at<float>((uint32_t)p1 + 732), xd, nd, 0x13e5bc8u);
    p1->f32_02f0 = 0.0f;
    float x8 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (0.0f < fin(p2->f32_0010))
        x8 = -x8;
    p1->f32_0314 = x8 * 0.79999995f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, -0.29999998f, 0.099999994f, xd, nd, 0x13e5c28u);
}

// gamecore_sub_013E5C58 (0x13e5c58)
void gamecore_sub_013E5C58(gptr<S8228> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p9{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint64_t w1{}, w2{}, w3{};
    q128 q1{}, q2{}, q3{}, q4{};
    gptr<S9992> p8{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e5c84u);
    p2 = slot::GetLayoutClass(p1->i32_0020, fr, xd, nd, 0x13e5c90u);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e5c9cu);
    p1->i32_0028 = 0;
    p1->i32_002c = 1;
    n2 = slot::isysGroupForFirst(g::a_0146590c, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e5cbcu);
    w1 = vu.hget(2);
    n3 = 0;
    while (n2 != 0)
    {
        tick(32);
        n3 = at<int32_t>(n2);
        vu.hset(2, w1);
        p4 = slot::GetScriptCharacterClass(n3, xd, nd, 0x13e5ce8u);
        p5 = at<int32_t>(p4 + 4608);
        if (p5 != 0 && at<int32_t>(p5) == 0)
        {
            p1->i32_0028 = n3;
            break;
        }
        n4 = slot::isysGroupForNext(n2, xd, nd, 0x13e5cd0u);
        n2 = n4;
    }
    if (n3 != 0)
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e5d18u);
    n5 = p1->i32_0028;
    if (n5 != 0 && n5 != n1)
        p1->i32_002c = 0;
    n6 = slot::SCRGetFirstObj(g::a_01465908, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e5d38u);
    p1->i32_0024 = n6;
    if (n6 == 0)
        p1->i32_0030 = 0;
    else
        p1->i32_0030 = 1;
    n7 = slot::isysGetThisSubThread(xd, nd, 0x13e5d5cu);
    p6 = slot::GetCharacterClass(n7, xd, nd, 0x13e5d64u);
    n8 = at<int32_t>(p6 + 1872);
    if (n8 == at<int32_t>(linked<0x13e5d64u, 0x13e5d6cu>()))
        n9 = 13;
    else if (n8 == at<int32_t>(linked<0x13e5d78u, 0x13e5d7cu>()))
        n9 = 14;
    else if (n8 == at<int32_t>(linked<0x13e5d88u, 0x13e5d8cu>()))
        n9 = 15;
    else if (n8 == at<int32_t>(linked<0x13e5d98u, 0x13e5d9cu>()))
        n9 = 16;
    else if (n8 == at<int32_t>(linked<0x13e5da8u, 0x13e5dacu>()))
        n9 = 17;
    else if (n8 == at<int32_t>(linked<0x13e5db8u, 0x13e5dbcu>()))
        n9 = 16;
    else
        n9 = n8 != at<int32_t>(linked<0x13e5dc8u, 0x13e5dd0u>()) ? 13 : 15;
    p1->i32_0250 = n9;
    x1 = fin(g::f32_001e0fc0);
    x2 = fin(g::f32_001e0fc4);
    x3 = fin(g::f32_001e0fc8);
    x4 = fin(g::f32_001e0fcc);
    x5 = vuadd(0.0f, 1.0f);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    x8 = fin(p1->f32_02ac);
    x9 = vumul(fin(p1->f32_02a4), x7);
    x10 = vumul(fin(p1->f32_02a8), x5);
    x11 = vumul(fin(p1->f32_02a0), x6);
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
    p1->f32_0230 = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    p1->f32_0234 = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    p1->f32_0238 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    p1->f32_023c = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    q1 = p1->q_0230;
    p1->q_0240 = q1;
    p1->i32_0244 = 0;
    x24 = fin(p1->f32_0240);
    x25 = fin(p1->f32_0244);
    x26 = fin(p1->f32_0248);
    x27 = p1->f32_024c;
    x28 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    x29 = vumul(x25, x28);
    x30 = vumul(x26, x28);
    p1->f32_0240 = vumul(x24, x28);
    p1->f32_0244 = x29;
    p1->f32_0248 = x30;
    p1->f32_024c = x27;
    x31 = p1->f32_02a4;
    x32 = p1->f32_02a8;
    x33 = p1->f32_02ac;
    x34 = vusub(0.0f, 1.0f);
    p1->f32_02b0 = vumul(fin(p1->f32_02a0), x34);
    p1->f32_02b4 = vumul(fin(x31), x34);
    p1->f32_02b8 = vumul(fin(x32), x34);
    p1->f32_02bc = x33;
    n10 = at<int32_t>(p2 + 308);
    n11 = at<int32_t>(p3 + 308);
    vu.hset(2, q1.hi);
    vu.set(21, x29);
    vu.set(22, x30);
    vu.set(23, x27);
    slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 64, n10, n11, (uint32_t)p1 + 688, (uint32_t)p1 + 560, (uint32_t)p1 + 576, xd, nd, 0x13e5edcu);
    if (p1->i32_0030 == 0)
        p1->p_0220 = (uint32_t)p1 + 64;
    else
    {
        p7 = slot::GetLayoutClass(p1->i32_0024, fr, xd, nd, 0x13e5ef4u);
        slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 256, at<int32_t>(p7 + 308), at<int32_t>(p3 + 308), (uint32_t)p1 + 688, (uint32_t)p1 + 560, (uint32_t)p1 + 576, xd, nd, 0x13e5f10u);
        w2 = vu.hget(2);
        p1->p_0220 = (uint32_t)p1 + 256;
        n12 = p1->i32_0258;
        if (n12 != 5)
        {
            if (n12 != 6)
            {
                n13 = p1->i32_002c;
                goto L_13e5fa0;
            }
            n14 = p1->i32_0320;
            if (n14 != 0)
            {
                p8 = p1->p_0034;
                if (n14 != 1)
                {
                    q2 = p8->q_00a0;
                    w3 = q2.lo;
                    w2 = q2.hi;
                }
                else
                {
                    q3 = p8->q_0090;
                    w3 = q3.lo;
                    w2 = q3.hi;
                }
            }
            else
            {
                q4 = p1->p_0034->q_0080;
                w3 = q4.lo;
                w2 = q4.hi;
            }
            at<q128>(fr) = q128{w3, w2};
            n15 = fr;
            n16 = at<int32_t>(p3 + 308);
        }
        else
        {
            n15 = (uint32_t)p1->p_0034 + 112;
            n16 = at<int32_t>(p3 + 308);
        }
        vu.hset(2, w2);
        slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 448, n15, n16, (uint32_t)p1 + 688, (uint32_t)p1 + 560, (uint32_t)p1 + 576, xd, nd, 0x13e5f98u);
        p1->p_0220 = (uint32_t)p1 + 448;
    }
    n13 = p1->i32_002c;
L_13e5fa0:;
    if (n13 != 0)
        return;
    p9 = slot::GetLayoutClass(p1->i32_0028, fr, xd, nd, 0x13e5fb0u);
    slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 352, at<int32_t>(p9 + 308), at<int32_t>(p3 + 308), (uint32_t)p1 + 688, (uint32_t)p1 + 560, (uint32_t)p1 + 576, xd, nd, 0x13e5fccu);
}

// gamecore_sub_013E5FF0 (0x13e5ff0)
void gamecore_sub_013E5FF0(gptr<S8228> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 176;
    uint32_t nd{}, n4{}, p2{}, p3{}, p4{}, p5{}, p6{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{};
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint64_t w3{}, w4{}, w5{}, w6{};
    q128 q1{}, q2{};
    gptr<S9992> p7{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e6034u);
    at<int32_t>(fr + 64) = (uint32_t)p1 + 752;
    at<int32_t>(fr + 68) = (uint32_t)p1 + 768;
    at<int32_t>(fr + 72) = (uint32_t)p1 + 688;
    n2 = fr + 32;
    for (;;)
    {
        tick(32);
        if (1.0f <= fin(g::f32_014657e0))
        {
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                vu.hset(3, w2);
                vu.set(35, x1);
                vu.set(41, x2);
                vu.set(42, x3);
                vu.set(43, x4);
                slot::scrRunM(1, fr, xd, nd, 0x13e6088u);
                x5 = vu.get(35);
                x6 = vu.get(41);
                x7 = vu.get(42);
                x8 = vu.get(43);
                w3 = vu.hget(2);
                w4 = vu.hget(3);
                if (1.0f > fin(g::f32_014657e0))
                {
                    w1 = w3;
                    w2 = w4;
                    break;
                }
                w1 = w3;
                w2 = w4;
                x1 = x5;
                x2 = x6;
                x3 = x7;
                x4 = x8;
            }
        }
        vu.hset(2, w1);
        vu.hset(3, w2);
        n3 = slot::isysGetThisSubThread(xd, nd, 0x13e60a0u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n3, fr, xd, nd, 0x13e60acu);
        slot::SCRCharaTurnDirectInput(n3, 0.0f, fr, xd, nd, 0x13e60b8u);
        tick(8);
        gamecore_sub_013E5C58(p1, fr);
        w5 = vu.hget(2);
        w6 = vu.hget(3);
        tick(8);
        gamecore_sub_013E4DA0(p1);
        tick(8);
        gamecore_sub_013E5050(p1);
        tick(8);
        gamecore_sub_013E5160(p1);
        n4 = p1->i32_025c;
        if (n4 >= 7u)
            n5 = 10;
        else
        {
            switch (n4)
            {
            case 0:
            {
                if (p1->i32_0264 != 1)
                {
                    n6 = p1->i32_026c;
                    goto L_13e630c;
                }
                n5 = 8;
                goto L_13e6304;
            }
            case 1:
            {
                n7 = slot::isysGetThisSubThread(xd, nd, 0x13e6128u);
                p2 = slot::GetCharacterClass(n7, xd, nd, 0x13e6130u);
                x9 = g::f32_014657e0;
                if (fin(x9) == 0.0f)
                    x9 = 0.03f;
                x10 = fdiv(1.0f, fin(x9));
                x11 = at<float>(p2 + 2532);
                x12 = at<float>(p2 + 2536);
                x13 = at<float>(p2 + 2540);
                p3 = fr;
                at<float>(p3) = vumul(fin(at<float>(p2 + 2528)), x10);
                at<float>(p3 + 4) = vumul(fin(x11), x10);
                at<float>(p3 + 8) = vumul(fin(x12), x10);
                at<float>(p3 + 12) = vumul(fin(x13), x10);
                q1 = at<q128>(fr);
                p1->q_02f0 = q1;
                q2 = g::q_001e0f90;
                p1->i32_026c = 9;
                p1->q_0300 = q2;
                p1->f32_02c4 = 1.0f;
                vu.hset(2, q2.hi);
                vu.hset(3, q1.hi);
                slot::AI_UpdateVelocity((uint32_t)p1 + 784, 0.0f, 1.0f, xd, nd, 0x13e61bcu);
                n6 = p1->i32_026c;
                w5 = q2.hi;
                w6 = q1.hi;
                goto L_13e630c;
            }
            case 2:
            {
                tick(8);
                gamecore_sub_013E55F8(p1, p1->p_0220, fr);
                w5 = vu.hget(2);
                slot::AI_UpdateVelocity((uint32_t)p1 + 784, p1->f32_0314, 0.5f, xd, nd, 0x13e61e8u);
                tick(8);
                gamecore_sub_013E52A8(p1, fr);
                w6 = vu.hget(3);
                n8 = p1->i32_0264;
                if (n8 != 3)
                {
                    if (n8 != 4)
                        goto L_13e6300;
                    n5 = 11;
                    goto L_13e6304;
                }
                n5 = 11;
                goto L_13e6304;
            }
            case 3:
            {
                slot::gamecore_sub_013E5880(p1, p1->p_0220, fr, xd, nd, 0x13e622cu);
                w5 = vu.hget(2);
                slot::AI_UpdateVelocity((uint32_t)p1 + 784, p1->f32_0314, 0.5f, xd, nd, 0x13e6240u);
                tick(8);
                gamecore_sub_013E52A8(p1, fr);
                w6 = vu.hget(3);
                n9 = p1->i32_0264;
                if (n9 == 2)
                    goto L_13e6300;
                if (n9 != 4)
                {
                    if (n9 == 5)
                        goto L_13e6300;
                    p1->i32_026c = 11;
                    goto L_13e6308;
                }
                n5 = 11;
                goto L_13e6304;
            }
            case 4:
            {
                tick(8);
                gamecore_sub_013E5A70(p1, p1->p_0220, fr);
                w5 = vu.hget(2);
                slot::AI_UpdateVelocity((uint32_t)p1 + 784, p1->f32_0314, 0.5f, xd, nd, 0x13e62a0u);
                tick(8);
                gamecore_sub_013E52A8(p1, fr);
                w6 = vu.hget(3);
                n10 = p1->i32_0264;
                if (n10 == 2 || n10 == 5)
                    goto L_13e6300;
                p1->i32_026c = 11;
                goto L_13e6308;
            }
            case 5: case 6:
            {
                tick(8);
                gamecore_sub_013E55F8(p1, p1->p_0220, fr);
                w5 = vu.hget(2);
                slot::AI_UpdateVelocity((uint32_t)p1 + 784, p1->f32_0314, 0.5f, xd, nd, 0x13e62f0u);
                p1->i32_026c = 10;
                goto L_13e6308;
            }
            default: __builtin_unreachable();
            }
L_13e6300:;
            n5 = 10;
        }
L_13e6304:;
        p1->i32_026c = n5;
L_13e6308:;
        n6 = p1->i32_026c;
L_13e630c:;
        if ((uint32_t)(n6 - 7) < 6u)
        {
            switch (n6 - 7)
            {
            case 0:
            {
                goto L_13e639c;
            }
            case 1:
            {
                p4 = at<int32_t>(linked<0x13e6338u, 0x13e6344u>());
                goto L_13e6374;
            }
            case 2:
            {
                p4 = at<int32_t>(linked<0x13e6348u, 0x13e634cu>());
                goto L_13e6374;
            }
            case 3:
            {
                p4 = at<int32_t>(linked<0x13e6358u, 0x13e6364u>());
                goto L_13e6374;
            }
            case 4:
            {
                p4 = at<int32_t>(linked<0x13e6368u, 0x13e6370u>());
                goto L_13e6374;
            }
            case 5:
            {
                n11 = at<int32_t>(at<int32_t>(linked<0x13e6388u, 0x13e638cu>()) + 4);
                vu.hset(2, w5);
                vu.hset(3, w6);
                slot::CharaCtrlSetScriptCtrlStatus(n1, n11, fr, xd, nd, 0x13e639cu);
                goto L_13e639c;
            }
            default: __builtin_unreachable();
            }
L_13e6374:;
            n12 = at<int32_t>(p4 + 4);
            vu.hset(2, w5);
            vu.hset(3, w6);
            slot::CharaCtrlSetScriptCtrlStatus(n1, n12, fr, xd, nd, 0x13e637cu);
        }
L_13e639c:;
        vu.hset(2, w5);
        vu.hset(3, w6);
        n13 = slot::isysGetThisSubThread(xd, nd, 0x13e63a4u);
        p5 = slot::GetCharacterClass(n13, xd, nd, 0x13e63b0u);
        p6 = slot::GetLayoutClass(n13, fr, xd, nd, 0x13e63bcu);
        tick(8);
        n14 = AI_CheckViewInCameraClipVolume(fr, at<int32_t>(p6 + 308), fr, xd);
        p1->i32_0014 = n14;
        if (n14 != 0)
        {
            n15 = slot::iosgluGetCameraContext(fr, xd, nd, 0x13e63dcu);
            tick(8);
            GetScreenRadius(n15, at<int32_t>(p6 + 308), 1.0f, fr, x14);
            if (fin(x14) >= 3e+01f)
            {
                at<int8_t>(p5 + 1338) = 0;
                goto L_13e641c;
            }
        }
        at<int8_t>(p5 + 1338) = 1;
L_13e641c:;
        at<int8_t>(p5 + 1339) = 1;
        x15 = p1->f32_02c4;
        if (fin(x15) < 0.099999994f)
            x15 = 0.099999994f;
        vu.hset(3, w6);
        slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, x15, fr, xd, nd, 0x13e6444u);
        p7 = p1->p_0034;
        x16 = p7->f32_0038;
        x17 = fin(x16);
        x18 = fin(p7->f32_0028);
        x19 = p7->f32_003c;
        x20 = fin(x19);
        x21 = fdiv((fin(p1->f32_02cc) - x18) * (x20 - x17), fin(p7->f32_002c) - x18) + x17;
        if (x21 < x17)
            x21 = x16;
        if (x20 < fin(x21))
            x21 = x19;
        x22 = p1->f32_02c0;
        x23 = p1->f32_0310;
        p8 = at<int32_t>(fr + 64);
        x24 = p1->f32_0318;
        p1->f32_02d4 = x21;
        p9 = at<int32_t>(fr + 68);
        tick(8);
        gamecore_sub_013E4A50(p1, (fin(x23) + fin(x22)) * fin(x21), x24, 2.0f, fr);
        n16 = slot::GetCharacterClass(n1, xd, nd, 0x13e64ccu);
        n17 = slot::isysGetThisSubThread(xd, nd, 0x13e64d4u);
        p10 = slot::GetLayoutClass(n17, fr, xd, nd, 0x13e64dcu);
        p11 = at<int32_t>(fr + 72);
        x25 = fin(at<float>(p9));
        x26 = fin(at<float>(p9 + 4));
        x27 = fin(at<float>(p9 + 8));
        x28 = fin(at<float>(p9 + 12));
        x29 = vuadd(0.0f, 1.0f);
        x30 = vuadd(0.0f, 1.0f);
        x31 = vuadd(0.0f, 1.0f);
        x32 = fin(at<float>(p11 + 12));
        x33 = vumul(fin(at<float>(p11 + 4)), x31);
        x34 = vumul(fin(at<float>(p11 + 8)), x29);
        x35 = vumul(fin(at<float>(p11)), x30);
        x36 = vuadd(x33, vumul(0.0f, 0.0f));
        x37 = vuadd(x34, vumul(0.0f, 0.0f));
        x38 = vuadd(x35, vumul(0.0f, 0.0f));
        x39 = vuadd(x33, vumul(x36, x29));
        x40 = vuadd(x34, vumul(x37, x30));
        x41 = vuadd(x35, vumul(x38, x31));
        x42 = vumul(x36, x39);
        x43 = vumul(x37, x40);
        x44 = vumul(x38, x41);
        x45 = vumul(x37, x41);
        x46 = vumul(x38, x39);
        x47 = vumul(x36, x40);
        at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x29, vuadd(vumul(x43, x31), vumul(x42, x29))), x25), vumul(vuadd(vumul(vuadd(x46, vumul(x40, x32)), x31), vumul(0.0f, 0.0f)), x26)), vumul(vusub(x45, vumul(x39, x32)), x27)), vumul(0.0f, x28));
        at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x46, vumul(x40, x32)), x25), vumul(vusub(x30, vuadd(vumul(x44, x29), vumul(x43, x30))), x26)), vumul(vuadd(vumul(vuadd(x47, vumul(x41, x32)), x29), vumul(0.0f, 0.0f)), x27)), vumul(0.0f, x28));
        at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x45, vumul(x39, x32)), x30), vumul(0.0f, 0.0f)), x25), vumul(vusub(x47, vumul(x41, x32)), x26)), vumul(vusub(x31, vuadd(vumul(x42, x30), vumul(x44, x31))), x27)), vumul(0.0f, x28));
        at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x25), vumul(0.0f, x26)), vumul(0.0f, x27)), vumul(1.0f, x28));
        x48 = at<float>(p8 + 4);
        x49 = at<float>(p8 + 8);
        x50 = at<float>(p8 + 12);
        x51 = at<float>(fr + 20);
        x52 = at<float>(fr + 24);
        at<float>(n2) = vuadd(fin(at<float>(p8)), fin(at<float>(fr + 16)));
        at<float>(n2 + 4) = vuadd(fin(x48), fin(x51));
        at<float>(n2 + 8) = vuadd(fin(x49), fin(x52));
        at<float>(n2 + 12) = x50;
        x53 = fin(at<float>(fr + 32));
        if (x53 >= 0.0f)
        {
            if (1.0f >= x53)
            {
                x54 = at<float>(fr + 40);
                goto L_13e65e4;
            }
        }
        else
        {
            x54 = at<float>(fr + 40);
            if (x53 >= -1.0f)
                goto L_13e65e4;
        }
        if (x53 < 0.0f)
            at<float>(fr + 32) = -1.0f;
        else
            at<float>(fr + 32) = 1.0f;
        x54 = at<float>(fr + 40);
L_13e65e4:;
        if (fin(x54) < 0.0f)
        {
            at<float>(fr + 40) = 0.0f;
            x54 = 0.0f;
        }
        if (12.0f < fin(x54))
            at<float>(fr + 40) = 12.0f;
        x55 = fin(at<float>(n2));
        x56 = fin(at<float>(n2 + 4));
        x57 = fin(at<float>(n2 + 8));
        x58 = fin(at<float>(n2 + 12));
        x59 = vuadd(0.0f, 1.0f);
        x60 = vuadd(0.0f, 1.0f);
        x61 = vuadd(0.0f, 1.0f);
        p12 = (uint32_t)p1 + 672;
        x62 = fin(at<float>(p12 + 12));
        x63 = vumul(fin(at<float>(p12 + 4)), x61);
        x64 = vumul(fin(at<float>(p12 + 8)), x59);
        x65 = vumul(fin(at<float>(p12)), x60);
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
        at<float>(n2) = vuadd(vuadd(vuadd(vumul(vusub(x59, vuadd(vumul(x73, x61), vumul(x72, x59))), x55), vumul(vuadd(vumul(vuadd(x76, vumul(x70, x62)), x61), vumul(0.0f, 0.0f)), x56)), vumul(vusub(x75, vumul(x69, x62)), x57)), vumul(0.0f, x58));
        at<float>(n2 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x76, vumul(x70, x62)), x55), vumul(vusub(x60, vuadd(vumul(x74, x59), vumul(x73, x60))), x56)), vumul(vuadd(vumul(vuadd(x77, vumul(x71, x62)), x59), vumul(0.0f, 0.0f)), x57)), vumul(0.0f, x58));
        at<float>(n2 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x75, vumul(x69, x62)), x60), vumul(0.0f, 0.0f)), x55), vumul(vusub(x77, vumul(x71, x62)), x56)), vumul(vusub(x61, vuadd(vumul(x72, x60), vumul(x74, x61))), x57)), vumul(0.0f, x58));
        at<float>(n2 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x55), vumul(0.0f, x56)), vumul(0.0f, x57)), vumul(1.0f, x58));
        p13 = n16 + 2528;
        x78 = fin(at<float>(p13));
        x79 = fin(at<float>(p13 + 4));
        x80 = fin(at<float>(p13 + 8));
        x81 = at<float>(p13 + 12);
        x82 = fin(x81);
        x83 = vuadd(0.0f, 1.0f);
        x84 = vuadd(0.0f, 1.0f);
        x85 = vuadd(0.0f, 1.0f);
        x86 = fin(p1->f32_02ac);
        x87 = vumul(fin(p1->f32_02a4), x85);
        x88 = vumul(fin(p1->f32_02a8), x83);
        x89 = vumul(fin(p1->f32_02a0), x84);
        x90 = vuadd(x87, vumul(0.0f, 0.0f));
        x91 = vuadd(x88, vumul(0.0f, 0.0f));
        x92 = vuadd(x89, vumul(0.0f, 0.0f));
        x93 = vuadd(x87, vumul(x90, x83));
        x94 = vuadd(x88, vumul(x91, x84));
        x95 = vuadd(x89, vumul(x92, x85));
        x96 = vumul(x90, x93);
        x97 = vumul(x91, x94);
        x98 = vumul(x92, x95);
        x99 = vumul(x91, x95);
        x100 = vumul(x92, x93);
        x101 = vumul(x90, x94);
        x102 = vuadd(vuadd(vuadd(vumul(vusub(x100, vumul(x94, x86)), x78), vumul(vusub(x84, vuadd(vumul(x98, x83), vumul(x97, x84))), x79)), vumul(vuadd(vumul(vuadd(x101, vumul(x95, x86)), x83), vumul(0.0f, 0.0f)), x80)), vumul(0.0f, x82));
        x103 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x99, vumul(x93, x86)), x84), vumul(0.0f, 0.0f)), x78), vumul(vusub(x101, vumul(x95, x86)), x79)), vumul(vusub(x85, vuadd(vumul(x96, x84), vumul(x98, x85))), x80)), vumul(0.0f, x82));
        x104 = vuadd(vuadd(vuadd(vumul(0.0f, x78), vumul(0.0f, x79)), vumul(0.0f, x80)), vumul(1.0f, x82));
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x83, vuadd(vumul(x97, x85), vumul(x96, x83))), x78), vumul(vuadd(vumul(vuadd(x100, vumul(x94, x86)), x85), vumul(0.0f, 0.0f)), x79)), vumul(vusub(x99, vumul(x93, x86)), x80)), vumul(0.0f, x82));
        at<float>(fr + 52) = x102;
        at<float>(fr + 56) = x103;
        at<float>(fr + 60) = x104;
        x105 = fin(g::f32_014657e0);
        x106 = at<float>(fr + 36);
        x107 = at<float>(fr + 40);
        x108 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x105);
        at<float>(fr + 36) = vumul(fin(x106), x105);
        at<float>(fr + 40) = vumul(fin(x107), x105);
        at<float>(fr + 44) = vumul(fin(x108), x105);
        x109 = at<float>(fr + 36);
        x110 = at<float>(fr + 40);
        x111 = at<float>(fr + 44);
        x112 = at<float>(fr + 52);
        x113 = at<float>(fr + 56);
        at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
        at<float>(fr + 36) = vuadd(fin(x109), fin(x112));
        at<float>(fr + 40) = vuadd(fin(x110), fin(x113));
        at<float>(fr + 44) = x111;
        p14 = at<int32_t>(p10 + 308);
        x114 = at<float>(p14 + 4);
        x115 = at<float>(p14 + 8);
        x116 = at<float>(p14 + 12);
        x117 = at<float>(fr + 36);
        x118 = at<float>(fr + 40);
        at<float>(p14) = vuadd(fin(at<float>(p14)), fin(at<float>(fr + 32)));
        at<float>(p14 + 4) = vuadd(fin(x114), fin(x117));
        at<float>(p14 + 8) = vuadd(fin(x115), fin(x118));
        at<float>(p14 + 12) = x116;
        n18 = p1->i32_025c;
        n19 = p1->i32_0264;
        p1->i32_0254 = p1->i32_0250;
        p1->i32_0258 = n18;
        p1->i32_0260 = n19;
        x119 = p1->f32_0284;
        x120 = p1->f32_0288;
        x121 = p1->f32_028c;
        p1->f32_0280 = fin(p1->f32_0280) + fin(g::f32_014657e0);
        p1->f32_0284 = fin(x119) + fin(g::f32_014657e0);
        p1->f32_0288 = fin(x120) + fin(g::f32_014657e0);
        p1->f32_028c = fin(x121) + fin(g::f32_014657e0);
        slot::isysGetThisSubThread(xd, nd, 0x13e67c4u);
        vu.set(35, x81);
        vu.set(41, x102);
        vu.set(42, x103);
        vu.set(43, x104);
        slot::scrRunM(1, fr, xd, nd, 0x13e67ccu);
        x1 = vu.get(35);
        x2 = vu.get(41);
        x3 = vu.get(42);
        x4 = vu.get(43);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
        n2 = fr + 32;
    }
}

// nico_SmallKiteMinoStart (0x13e67d8)
void nico_SmallKiteMinoStart(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n6{}, n10{}, n7{}, n5{}, n9{}, n8{}, n4{}, n11{}, n12{}, n13{};
    uint64_t w1{}, w2{};
    q128 q1{}, q2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e67f4u);
    n2 = slot::iosCreatePartition(g::a_001e0c88, 899, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e6808u);
    p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e6814u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13e6828u);
    p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e6830u);
    tick(8);
    p3 = _SCRMallocAlign(n2, 848, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    at<int32_t>(p2 + 4608) = p3;
    p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e6854u);
    tick(8);
    n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 52) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        vu.hset(3, w2);
        n10 = slot::SCRGetFirstObj(g::a_01465900, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x13e6880u);
        at<int32_t>(p3 + 32) = n10;
        if (n10 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13e6878u);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    tick(8);
    AI_InitAnimalWork(p3, 0);
    n11 = slot::isysGetThisSubThread(xd, nd, 0x13e689cu);
    p5 = slot::GetCharacterClass(n11, xd, nd, 0x13e68a4u);
    n12 = at<int32_t>(p5 + 1872);
    if (n12 == at<int32_t>(linked<0x13e68a4u, 0x13e68acu>()))
        n13 = 13;
    else if (n12 == at<int32_t>(linked<0x13e68b8u, 0x13e68bcu>()))
        n13 = 14;
    else if (n12 == at<int32_t>(linked<0x13e68c8u, 0x13e68ccu>()))
        n13 = 15;
    else if (n12 == at<int32_t>(linked<0x13e68d8u, 0x13e68dcu>()))
        n13 = 16;
    else if (n12 == at<int32_t>(linked<0x13e68e8u, 0x13e68ecu>()))
        n13 = 17;
    else if (n12 == at<int32_t>(linked<0x13e68f8u, 0x13e68fcu>()))
        n13 = 16;
    else
        n13 = n12 != at<int32_t>(linked<0x13e6908u, 0x13e6910u>()) ? 13 : 15;
    at<int32_t>(p3 + 592) = n13;
    at<int32_t>(p3 + 600) = 2;
    if (n13 != 15)
    {
        if (n13 == 16)
        {
            at<int32_t>(p3 + 612) = 3;
            at<int32_t>(p3 + 604) = 3;
            at<int32_t>(p3 + 600) = 3;
            at<int32_t>(p3 + 608) = 3;
            goto L_13e6974;
        }
        at<int32_t>(p3 + 612) = 2;
        at<int32_t>(p3 + 604) = 2;
        at<int32_t>(p3 + 600) = 2;
    }
    else
    {
        at<int32_t>(p3 + 612) = 2;
        at<int32_t>(p3 + 604) = 2;
    }
    at<int32_t>(p3 + 608) = 2;
L_13e6974:;
    at<int32_t>(p3 + 620) = 10;
    at<float>(p3 + 624) = 1e+01f;
    at<float>(p3 + 728) = 1.0f;
    at<int32_t>(p3 + 544) = p3 + 64;
    at<int32_t>(p3 + 732) = 0;
    at<int32_t>(p3 + 736) = 0;
    at<int32_t>(p3 + 704) = 0;
    at<int32_t>(p3 + 784) = 0;
    at<int32_t>(p3 + 788) = 0;
    at<int32_t>(p3 + 792) = 0;
    at<int32_t>(p3 + 796) = 0;
    at<float>(p3 + 708) = 1.0f;
    at<float>(p3 + 712) = 1.0f;
    at<float>(p3 + 716) = 1.0f;
    at<float>(p3 + 720) = 1.0f;
    at<float>(p3 + 724) = 1.0f;
    at<int32_t>(p3 + 640) = 0;
    at<int32_t>(p3 + 644) = 0;
    at<int32_t>(p3 + 648) = 0;
    at<int32_t>(p3 + 652) = 0;
    at<int32_t>(p3 + 656) = 0;
    at<int32_t>(p3 + 628) = 0;
    at<int32_t>(p3 + 632) = 0;
    at<int32_t>(p3 + 636) = 0;
    at<int32_t>(p3 + 800) = 0;
    p6 = at<int32_t>(p3 + 52);
    at<q128>(p3 + 560) = g::q_001e0fc0;
    q1 = g::q_001e0f90;
    at<q128>(p3 + 768) = q1;
    at<q128>(p3 + 752) = g::q_001e0f90;
    at<float>(p3 + 760) = at<float>(p6 + 12);
    q2 = g::q_001e0f40;
    at<q128>(p3 + 672) = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    isysJumpSubThread(g::a_013e5ff0, p3);
}

// Kite_InitKitePathWork (0x13e6a58)
int32_t Kite_InitKitePathWork(gptr<S8230> p1, int32_t n1, float x1, float x2)
{
    uint32_t p2{}, n2{}, p3{};
    int32_t n3{}, n4{};
    p2 = getSObjNode(n1);
    p1->i32_0000 = -1;
    p1->i32_0004 = -1;
    if (p2 != 0)
    {
        n2 = at<int32_t>(linked<0x13e6a9cu, 0x13e6aa0u>());
        if (n2 == 0)
            goto L_13e6ad4;
        p1->i32_0004 = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 20);
    }
L_13e6ad4:;
    p3 = (uint32_t)p1 + 16;
    at<float>(p3) = 0.0f;
    at<float>(p3 + 4) = 0.0f;
    at<float>(p3 + 8) = 0.0f;
    at<float>(p3 + 12) = 1.0f;
    at<int32_t>((uint32_t)p1 + 16 + 20) = 0;
    at<int32_t>((uint32_t)p1 + 16 + 24) = -1;
    at<int32_t>((uint32_t)p1 + 16 + 16) = -1;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    p1->i32_0048 = -1;
    p1->i32_0040 = -1;
    p1->i32_0044 = 0;
    p1->f32_0050 = 0.0f;
    p1->f32_0054 = 0.0f;
    p1->f32_0058 = 0.0f;
    p1->f32_005c = 1.0f;
    p1->i32_0068 = -1;
    p1->i32_0060 = -1;
    p1->i32_0064 = 0;
    p1->f32_0070 = 0.0f;
    p1->f32_0074 = 0.0f;
    p1->f32_0078 = 0.0f;
    p1->f32_007c = 1.0f;
    p1->i32_0088 = -1;
    p1->i32_0080 = -1;
    p1->i32_0084 = 0;
    p1->f32_0090 = 0.0f;
    p1->f32_0094 = 0.0f;
    p1->f32_0098 = 0.0f;
    p1->f32_009c = 1.0f;
    p1->i32_00a8 = -1;
    p1->i32_00a0 = -1;
    p1->i32_00a4 = 0;
    p1->f32_00b0 = 0.0f;
    p1->f32_00b4 = 0.0f;
    p1->f32_00b8 = 0.0f;
    p1->f32_00bc = 1.0f;
    p1->i32_00c8 = -1;
    p1->i32_00c0 = -1;
    p1->i32_00c4 = 0;
    p1->f32_00d0 = 0.0f;
    p1->f32_00d4 = 0.0f;
    p1->f32_00d8 = 0.0f;
    p1->f32_00dc = 1.0f;
    p1->f32_00e0 = x1;
    p1->f32_00e4 = x2;
    p1->i32_00e8 = 0;
    p1->i32_00ec = 0;
    p1->i32_00f0 = n1;
    p1->i32_01e8 = n1;
    p1->f32_0120 = 0.0f;
    p1->f32_0124 = 0.0f;
    p1->f32_0128 = 0.0f;
    p1->f32_012c = 1.0f;
    p1->i32_0130 = -1;
    p1->i32_0134 = 0;
    p1->i32_0138 = -1;
    p1->f32_0140 = 0.0f;
    p1->f32_0144 = 0.0f;
    p1->f32_0148 = 0.0f;
    p1->f32_014c = 1.0f;
    p1->i32_0158 = -1;
    p1->i32_0150 = -1;
    p1->i32_0154 = 0;
    p1->f32_0160 = 0.0f;
    p1->f32_0164 = 0.0f;
    p1->f32_0168 = 0.0f;
    p1->f32_016c = 1.0f;
    p1->i32_0178 = -1;
    p1->i32_0170 = -1;
    p1->i32_0174 = 0;
    p1->f32_0180 = 0.0f;
    p1->f32_0184 = 0.0f;
    p1->f32_0188 = 0.0f;
    p1->f32_018c = 1.0f;
    p1->i32_0198 = -1;
    p1->i32_0190 = -1;
    p1->i32_0194 = 0;
    p1->i32_01e4 = 4;
    p1->f32_01b0 = x1;
    p1->f32_01b4 = x2;
    p1->i32_01b8 = 0;
    p1->f32_01a0 = 0.0f;
    p1->f32_01a4 = 0.0f;
    p1->f32_01a8 = 0.0f;
    p1->f32_01ac = 1.0f;
    n3 = 9;
    n4 = (uint32_t)p1 + 480;
    for (;;)
    {
        at<int32_t>(n4) = 0;
        if (n3 - 1 < 0)
            break;
        n3 -= 1;
        n4 -= 4;
    }
    return Kite_InitSpecialPathWork((uint32_t)p1 + 496);
}

// gamecore_sub_013E6C20 (0x13e6c20)
float gamecore_sub_013E6C20(gptr<S8238> p1, gptr<S8239> p2, gptr<S8240> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 352;
    q128 q1 = p1->q_0000;
    const float x1 = fin(p2->f32_0010) * 0.70710677f;
    at<q128>(fr + 16) = q1;
    const float x2 = fdiv(x1 + x1, 3.0f);
    const int32_t n1 = p3->i32_01e4;
    vu.hset(2, q1.hi);
    lib::memset(fr + 32, 0, 16);
    at<float>(fr + 44) = 1.0f;
    lib::memset(fr + 48, 0, 16);
    at<float>(fr + 60) = 1.0f;
    uint32_t p6{}, p7{};
    if (0 == 0)
    {
        uint32_t p4 = g::a_0146b228;
        uint32_t p5 = fr + 64;
        for (;;)
        {
            const uint64_t w1 = at<uint64_t>(p4 + 8);
            const uint64_t w2 = at<uint64_t>(p4 + 16);
            const uint64_t w3 = at<uint64_t>(p4 + 24);
            at<uint64_t>(p5) = at<uint64_t>(p4);
            at<uint64_t>(p5 + 8) = w1;
            at<uint64_t>(p5 + 16) = w2;
            at<uint64_t>(p5 + 24) = w3;
            if (p4 + 32 == g::a_0146b2c8)
            {
                p6 = p4 + 32;
                p7 = p5 + 32;
                break;
            }
            p4 += 32;
            p5 += 32;
        }
    }
    else
    {
        uint32_t p8 = g::a_0146b228;
        uint32_t p9 = fr + 64;
        for (;;)
        {
            const uint64_t w4 = at<un64>(p8 + 8);
            const uint64_t w5 = at<un64>(p8 + 16);
            const uint64_t w6 = at<un64>(p8 + 24);
            at<un64>(p9) = at<un64>(p8);
            at<un64>(p9 + 8) = w4;
            at<un64>(p9 + 16) = w5;
            at<un64>(p9 + 24) = w6;
            if (p8 + 32 == g::a_0146b2c8)
                break;
            p8 += 32;
            p9 += 32;
        }
        p6 = p8 + 32;
        p7 = p9 + 32;
    }
    const uint64_t w7 = at<un64>(p6 + 8);
    const int32_t n2 = at<int32_t>(p6 + 16);
    at<un64>(p7) = at<un64>(p6);
    at<un64>(p7 + 8) = w7;
    at<int32_t>(p7 + 16) = n2;
    uint32_t nd{};
    float x3{};
    slot::iosGetRandom(x3, nd, 0x13e6dbcu);
    const uint64_t w8 = g::u64_0146b2e0;
    const int32_t n3 = at<int32_t>(fr + 64 + (n1 * 5 + toint((double)x3 * asdouble(w8)) << 2));
    float x4{};
    slot::iosGetRandom(x4, nd, 0x13e6df8u);
    at<float>(fr + 32) = fin(x4) * x2 * 0.5f;
    float x5{};
    slot::iosGetRandom(x5, nd, 0x13e6e08u);
    at<float>(fr + 40) = fin(x5) * x2 * 0.5f;
    if (3 == 0)
        trap(0x13e6e20u);
    float x6{};
    if (n3 % 3 != 0)
    {
        if (3 == 0)
            trap(0x13e6e54u);
        x6 = (n3 - 1) % 3 != 0 ? x2 * 0.5f : -x2 * 0.5f;
    }
    else
        x6 = -x2 * 1.5f;
    at<float>(fr + 48) = x6;
    float x7{};
    if (n3 >= 3)
        x7 = n3 >= 6 ? x2 * 0.5f : -x2 * 0.5f;
    else
        x7 = -x2 * 1.5f;
    at<float>(fr + 56) = x7;
    const uint32_t p10 = fr + 32;
    const float x8 = at<float>(p10 + 12);
    const uint32_t p11 = fr + 48;
    const float x9 = vuadd(fin(at<float>(p10 + 4)), fin(at<float>(p11 + 4)));
    const float x10 = vuadd(fin(at<float>(p10 + 8)), fin(at<float>(p11 + 8)));
    const uint32_t p12 = fr;
    at<float>(p12) = vuadd(fin(at<float>(p10)), fin(at<float>(p11)));
    at<float>(p12 + 4) = x9;
    at<float>(p12 + 8) = x10;
    at<float>(p12 + 12) = x8;
    p3->i32_01e4 = n3;
    vu.set(21, x9);
    vu.set(22, x10);
    vu.set(23, x8);
    float x11{};
    slot::iosGetRandom(x11, nd, 0x13e6ed8u);
    const float x12 = (fin(x11) - 0.5f) * fin(p2->f32_0014);
    at<float>(fr + 4) = x12 + x12;
    const float x13 = p2->f32_0004;
    const float x14 = p2->f32_0008;
    const float x15 = p2->f32_000c;
    const uint32_t p13 = fr;
    const float x16 = at<float>(p13 + 4);
    const float x17 = at<float>(p13 + 8);
    const uint32_t p14 = fr + 64;
    at<float>(p14) = vuadd(fin(p2->f32_0000), fin(at<float>(p13)));
    at<float>(p14 + 4) = vuadd(fin(x13), fin(x16));
    at<float>(p14 + 8) = vuadd(fin(x14), fin(x17));
    at<float>(p14 + 12) = x15;
    q128 q2 = at<q128>(fr + 16);
    const float x18 = at<float>(fr + 68);
    at<q128>(fr + 80) = q2;
    float x19 = fin(at<float>(fr + 84)) - fin(x18);
    if (x19 < 0.0f)
        x19 = -x19;
    at<float>(fr + 68) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    const uint32_t p15 = fr + 64;
    const float x20 = vusub(fin(at<float>(fr + 80)), fin(at<float>(p15)));
    const float x21 = vusub(fin(at<float>(fr + 84)), fin(at<float>(p15 + 4)));
    const float x22 = vusub(fin(at<float>(fr + 88)), fin(at<float>(p15 + 8)));
    const float x23 = vuadd(vuadd(vumul(1.0f, vumul(x20, x20)), vumul(1.0f, vumul(x21, x21))), vumul(1.0f, vumul(x22, x22)));
    float x24 = vusqrt(x23);
    const float x25 = at<float>(fr + 4);
    if (x24 < x19)
    {
        if (fin(x25) < 0.0f)
            x24 = -x24;
        at<float>(fr + 4) = x24;
    }
    const float x26 = p2->f32_000c;
    const uint32_t p16 = fr;
    const float x27 = vuadd(fin(p2->f32_0004), fin(at<float>(p16 + 4)));
    const float x28 = vuadd(fin(p2->f32_0008), fin(at<float>(p16 + 8)));
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p16)));
    p1->f32_0004 = x27;
    p1->f32_0008 = x28;
    p1->f32_000c = x26;
    const int32_t n4 = p1->i32_0010;
    p1->i32_0010 = n4 + 1;
    if (16777215 < n4 + 1)
        p1->i32_0010 = 100;
    vu.hset(2, q2.hi);
    vu.set(21, x27);
    vu.set(22, x28);
    vu.set(23, x26);
    float x29{};
    slot::iosGetRandom(x29, nd, 0x13e6fb8u);
    const float x30 = (fin(x29) - 0.0001f) * 1e+01f;
    p1->i32_0014 = at<int32_t>((toint(x30) << 2) + (uint32_t)p3 + 444);
    vu.set(31, x23);
    return x30;
}

// KiteSpecial_SetNewPathPoint (0x13e7020)
float KiteSpecial_SetNewPathPoint(gptr<S8238> p1, gptr<S8240> p2, gptr<S8241> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    gamecore_sub_013E6C20(p1, (uint32_t)p2 + 496, p2, fr);
    const float x1 = p1->f32_000c;
    const float x2 = vusub(fin(p1->f32_0004), fin(p2->f32_0104));
    const float x3 = vusub(fin(p1->f32_0008), fin(p2->f32_0108));
    at<float>(fr) = vusub(fin(p1->f32_0000), fin(p2->f32_0100));
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<float>(fr + 12) = x1;
    const float x4 = at<float>(fr + 4);
    at<int32_t>(fr + 4) = 0;
    q128 q1 = at<q128>(fr);
    at<q128>(fr + 16) = q1;
    const float x5 = fin(at<float>(fr));
    const float x6 = fin(at<float>(fr + 4));
    const float x7 = fin(at<float>(fr + 8));
    const float x8 = p2->f32_0110;
    const float x9 = fin(x8);
    float x10{};
    if (x9 >= vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)))))
        x10 = p2->f32_0114;
    else
    {
        float x11 = x9 - 5e+01f;
        if (fin(at<float>(fr + 4)) >= x11)
            x11 = x9 * 0.5f;
        vu.hset(3, q1.hi);
        vu.set(21, x2);
        vu.set(22, x3);
        vu.set(23, x1);
        uint32_t nd{};
        float x12{};
        slot::iosGetRandom(x12, nd, 0x13e70e0u);
        float x13{};
        slot::AI_GetInterRatio(x12, 0.0f, 1.0f, x11, x8, x13, nd, 0x13e70fcu);
        const float x14 = fin(x13);
        const float x15 = fin(at<float>(fr + 16));
        const float x16 = fin(at<float>(fr + 20));
        const float x17 = fin(at<float>(fr + 24));
        const float x18 = at<float>(fr + 28);
        const float x19 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17))));
        at<float>(fr + 16) = vumul(x15, x19);
        at<float>(fr + 20) = vumul(x16, x19);
        at<float>(fr + 24) = vumul(x17, x19);
        at<float>(fr + 28) = x18;
        const float x20 = at<float>(fr + 20);
        const float x21 = at<float>(fr + 24);
        const float x22 = at<float>(fr + 28);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x14);
        at<float>(fr + 36) = vumul(fin(x20), x14);
        at<float>(fr + 40) = vumul(fin(x21), x14);
        at<float>(fr + 44) = vumul(fin(x22), x14);
        const float x23 = at<float>(fr + 40);
        p1->f32_0000 = fin(at<float>((uint32_t)p2 + 256)) + fin(at<float>(fr + 32));
        p1->f32_0008 = fin(at<float>((uint32_t)p2 + 256 + 8)) + fin(x23);
        x10 = at<float>((uint32_t)p2 + 256 + 20);
    }
    const float x24 = -x10;
    const float x25 = fin(x24);
    if (fin(x4) < x25)
    {
        const float x26 = at<float>((uint32_t)p2 + 256 + 4);
        at<float>(fr + 36) = x24;
        p1->f32_0004 = fin(x26) + x25;
    }
    float x27 = p3->f32_0004;
    float x28 = p3->f32_0008;
    const float x29 = vusub(fin(p3->f32_0000), fin(p1->f32_0000));
    const float x30 = vusub(fin(x27), fin(p1->f32_0004));
    const float x31 = vusub(fin(x28), fin(p1->f32_0008));
    float x32 = vuadd(vuadd(vumul(1.0f, vumul(x29, x29)), vumul(1.0f, vumul(x30, x30))), vumul(1.0f, vumul(x31, x31)));
    const float x33 = vusqrt(x32);
    float x34{};
    if (3e+01f >= x33)
        x34 = p3->f32_000c;
    else
    {
        const float x35 = p1->f32_0004;
        const float x36 = p1->f32_0008;
        const float x37 = p1->f32_000c;
        const float x38 = p3->f32_0004;
        const float x39 = p3->f32_0008;
        at<float>(fr + 32) = vusub(fin(p1->f32_0000), fin(p3->f32_0000));
        at<float>(fr + 36) = vusub(fin(x35), fin(x38));
        at<float>(fr + 40) = vusub(fin(x36), fin(x39));
        at<float>(fr + 44) = x37;
        const float x40 = fin(at<float>(fr + 32));
        const float x41 = fin(at<float>(fr + 36));
        const float x42 = fin(at<float>(fr + 40));
        const float x43 = at<float>(fr + 44);
        x32 = vuadd(vuadd(vumul(1.0f, vumul(x40, x40)), vumul(1.0f, vumul(x41, x41))), vumul(1.0f, vumul(x42, x42)));
        const float x44 = vursqrt(1.0f, x32);
        at<float>(fr + 32) = vumul(x40, x44);
        at<float>(fr + 36) = vumul(x41, x44);
        at<float>(fr + 40) = vumul(x42, x44);
        at<float>(fr + 44) = x43;
        const float x45 = at<float>(fr + 36);
        const float x46 = at<float>(fr + 40);
        const float x47 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), 3e+01f);
        at<float>(fr + 36) = vumul(fin(x45), 3e+01f);
        at<float>(fr + 40) = vumul(fin(x46), 3e+01f);
        at<float>(fr + 44) = vumul(fin(x47), 3e+01f);
        x34 = p3->f32_000c;
        x27 = vuadd(fin(p3->f32_0004), fin(at<float>(fr + 36)));
        x28 = vuadd(fin(p3->f32_0008), fin(at<float>(fr + 40)));
        p1->f32_0000 = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 32)));
        p1->f32_0004 = x27;
        p1->f32_0008 = x28;
        p1->f32_000c = x34;
    }
    vu.set(21, x27);
    vu.set(22, x28);
    vu.set(23, x34);
    vu.set(31, x32);
    vu.hset(3, q1.hi);
    return x33;
}

// gamecore_sub_013E7240 (0x13e7240)
int32_t gamecore_sub_013E7240(gptr<S8240> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{};
    int32_t n3{}, n4{}, n2{}, n5{};
    if (n1 != 0)
    {
        if (n1 != 1)
            return 0;
        w1 = p1->u64_0148;
        w2 = p1->u64_0150;
        w3 = p1->u64_0158;
        n3 = p1->i32_0150;
        p1->u64_0180 = p1->u64_0140;
        p1->u64_0188 = w1;
        p1->u64_0190 = w2;
        p1->u64_0198 = w3;
        if (n3 == -1)
        {
            p1->i32_0150 = 100;
            n4 = p1->i32_0000;
        }
        else
        {
            if (p1->i32_01b8 == 0)
            {
                n2 = (uint32_t)p1 + 320;
                goto L_13e73d8;
            }
            n4 = p1->i32_0000;
        }
        n2 = (uint32_t)p1 + 288 + 32;
        if (n4 == 8)
        {
            KiteSpecial_SetNewPathPoint(n2, p1, (uint32_t)p1 + 288 + 96, fr);
            return n2;
        }
        gamecore_sub_013E6C20(n2, (uint32_t)p1 + 256, p1, fr);
L_13e73d8:;
        return n2;
    }
    w4 = p1->u64_0128;
    w5 = p1->u64_0130;
    w6 = p1->u64_0138;
    n5 = p1->i32_0130;
    p1->u64_0160 = p1->u64_0120;
    p1->u64_0168 = w4;
    p1->u64_0170 = w5;
    p1->u64_0178 = w6;
    if (n5 != -1)
    {
        if (p1->i32_01b8 == 0 || p1->i32_0150 == -1)
            return (uint32_t)p1 + 288;
        if (p1->i32_0000 != 8)
        {
            w7 = p1->u64_0140;
            w8 = p1->u64_0148;
            w9 = p1->u64_0150;
            w10 = p1->u64_0158;
            p1->u64_0120 = w7;
            p1->u64_0128 = w8;
            p1->u64_0130 = w9;
            p1->u64_0138 = w10;
            return (uint32_t)p1 + 288;
        }
        KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 352, fr);
        return (uint32_t)p1 + 288;
    }
    p1->i32_0130 = 99;
    if (p1->i32_0000 != 8)
    {
        gamecore_sub_013E6C20((uint32_t)p1 + 288, (uint32_t)p1 + 256, p1, fr);
        return (uint32_t)p1 + 288;
    }
    KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 256, fr);
    return (uint32_t)p1 + 288;
}

// Kite_GetPassageWork (0x13e73f0)
float Kite_GetPassageWork(int32_t n1, gptr<S8240> p1, gptr<S1105> p2, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    uint32_t p3{}, p4{}, nd{}, p5{}, p6{}, p7{}, p8{}, p9{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    q128 q1{}, q2{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{};
    if (n1 == 0)
    {
        p3 = 0;
        p4 = 0;
    }
    else
    {
        n3 = slot::getPassageWork(n1, 0, xd, nd, 0x13e7438u);
        n4 = slot::getPassageWork(n1, 1, x1, nd, 0x13e7448u);
        p3 = n3;
        p4 = n4;
    }
    p5 = fr;
    at<float>(p5) = 0.0f;
    at<float>(p5 + 4) = 0.0f;
    at<float>(p5 + 8) = 0.0f;
    at<float>(p5 + 12) = 1.0f;
    at<int32_t>(fr + 16) = -1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 24) = -1;
    at<float>(fr + 32) = 0.0f;
    at<float>(fr + 36) = 0.0f;
    at<float>(fr + 40) = 0.0f;
    at<float>(fr + 44) = 1.0f;
    at<int32_t>(fr + 56) = -1;
    at<int32_t>(fr + 48) = -1;
    at<int32_t>(fr + 52) = 0;
    if (p3 == 0 || (int32_t)p2->p_0004 < 0)
    {
        if (p1->i32_0000 == 6)
        {
            vu.hset(3, w1);
            return x1;
        }
        if (n2 == 0)
            p6 = (uint32_t)p1 + 288;
        else
        {
            n5 = gamecore_sub_013E7240(p1, 0, fr);
            w1 = vu.hget(3);
            p6 = n5;
        }
        if (p6 != 0)
        {
            at<uint64_t>(fr) = at<uint64_t>(p6);
            at<uint64_t>(fr + 8) = at<uint64_t>(p6 + 8);
            at<uint64_t>(fr + 16) = at<uint64_t>(p6 + 16);
            at<uint64_t>(fr + 24) = at<uint64_t>(p6 + 24);
        }
    }
    else
    {
        p7 = slot::getPointDataByAreaIdx(n1, at<int16_t>(p3 + 20), at<int32_t>(p3 + 28), fr, x1, nd, 0x13e7494u);
        if (p7 == 0)
        {
            vu.hset(3, w1);
            return x1;
        }
        q1 = at<q128>(p7);
        n6 = p1->i32_0000;
        at<q128>(fr) = q1;
        at<int32_t>(fr + 16) = at<int16_t>(p3 + 20);
        at<int32_t>(fr + 24) = at<int32_t>(p3 + 28);
        if (n6 != 6)
        {
            at<int32_t>(fr + 20) = at<int16_t>(p7 + 28);
            w1 = q1.hi;
        }
        else
        {
            at<int32_t>(fr + 20) = 0;
            w1 = q1.hi;
        }
    }
    if (p4 == 0 || (int32_t)p2->p_0004 < 0)
    {
        if (n2 == 0)
            p8 = (uint32_t)p1 + 320;
        else
        {
            vu.hset(3, w1);
            n7 = gamecore_sub_013E7240(p1, 1, fr);
            w1 = vu.hget(3);
            p8 = n7;
        }
        if (p8 == 0)
        {
            n8 = p2->p_0060;
            goto L_13e75d8;
        }
        at<uint64_t>(fr + 32) = at<uint64_t>(p8);
        at<uint64_t>(fr + 40) = at<uint64_t>(p8 + 8);
        at<uint64_t>(fr + 48) = at<uint64_t>(p8 + 16);
        at<uint64_t>(fr + 56) = at<uint64_t>(p8 + 24);
    }
    else
    {
        n9 = at<int16_t>(p4 + 20);
        n10 = at<int32_t>(p4 + 28);
        vu.hset(3, w1);
        p9 = slot::getPointDataByAreaIdx(n1, n9, n10, fr, x1, nd, 0x13e754cu);
        if (p9 == 0)
        {
            vu.hset(3, w1);
            return x1;
        }
        q2 = at<q128>(p9);
        n11 = p1->i32_0000;
        at<q128>(fr + 32) = q2;
        at<int32_t>(fr + 48) = at<int16_t>(p4 + 20);
        at<int32_t>(fr + 56) = at<int32_t>(p4 + 28);
        if (n11 != 6)
        {
            at<int32_t>(fr + 52) = at<int16_t>(p9 + 28);
            w1 = q2.hi;
        }
        else
        {
            at<int32_t>(fr + 52) = 0;
            w1 = q2.hi;
        }
    }
    n8 = p2->p_0060;
L_13e75d8:;
    w2 = at<uint64_t>(fr);
    if (n8 != -1)
    {
        w3 = at<uint64_t>(fr + 8);
        w4 = at<uint64_t>(fr + 16);
        w5 = at<uint64_t>(fr + 24);
    }
    else
    {
        w3 = at<uint64_t>(fr + 8);
        w4 = at<uint64_t>(fr + 16);
        w5 = at<uint64_t>(fr + 24);
        p2->u64_0050 = w2;
        p2->u64_0058 = w3;
        p2->u64_0060 = w4;
        p2->u64_0068 = w5;
    }
    w6 = at<uint64_t>(fr + 32);
    if ((uint32_t)p2->p_0080 != 0xffffffffu)
    {
        w7 = at<uint64_t>(fr + 40);
        w8 = at<uint64_t>(fr + 48);
        w9 = at<uint64_t>(fr + 56);
    }
    else
    {
        w7 = at<uint64_t>(fr + 40);
        w8 = at<uint64_t>(fr + 48);
        w9 = at<uint64_t>(fr + 56);
        p2->u64_0070 = w6;
        p2->u64_0078 = w7;
        p2->u64_0080 = w8;
        p2->u64_0088 = w9;
    }
    if ((uint32_t)p2->p_0020 != 0xffffffffu)
        n12 = p2->p_0040;
    else
    {
        p2->u64_0010 = w2;
        p2->u64_0018 = w3;
        p2->u64_0020 = w4;
        p2->u64_0028 = w5;
        n12 = p2->p_0040;
    }
    if (n12 == -1)
    {
        p2->u64_0030 = w6;
        p2->u64_0038 = w7;
        p2->u64_0040 = w8;
        p2->u64_0048 = w9;
    }
    if (n2 != 0)
        p2->u64_0010 = w2;
    else
    {
        n13 = at<int32_t>(fr + 24);
        if (n13 != (uint32_t)p2->p_0068)
            n14 = 0;
        else
            n14 = at<int32_t>(fr + 16) == (uint32_t)p2->p_0060 ? 1 : 0;
        if (n14 == 0)
        {
            if (n13 != p2->i32_0028)
                n15 = 0;
            else
                n15 = at<int32_t>(fr + 16) == (uint32_t)p2->p_0020 ? 1 : 0;
            if (n15 == 0)
            {
                n16 = p2->i32_00e8;
                goto L_13e76f8;
            }
            p2->u64_0030 = w6;
            p2->u64_0038 = w7;
            p2->u64_0040 = w8;
            p2->u64_0048 = w9;
        }
        n16 = p2->i32_00e8;
L_13e76f8:;
        n17 = at<int32_t>((uint32_t)p2 + 16 + 24);
        if (n16 != 0)
        {
            if (n13 != n17)
                n18 = 0;
            else
                n18 = at<int32_t>(fr + 16) == at<int32_t>((uint32_t)p2 + 16 + 16) ? 1 : 0;
            if (n18 == 0)
            {
                if (p2->i32_0048 != n13)
                    n19 = 0;
                else
                    n19 = (uint32_t)p2->p_0040 == at<int32_t>(fr + 16) ? 1 : 0;
                if (n19 == 0)
                {
                    n17 = at<int32_t>((uint32_t)p2 + 16 + 24);
                    goto L_13e77b0;
                }
                if (at<int32_t>((uint32_t)p2 + 16 + 24) != at<int32_t>((uint32_t)p2 + 48 + 24))
                    n20 = 0;
                else
                    n20 = at<int32_t>((uint32_t)p2 + 16 + 16) == at<int32_t>((uint32_t)p2 + 48 + 16) ? 1 : 0;
                if (n20 != 0)
                {
                    n17 = at<int32_t>((uint32_t)p2 + 16 + 24);
                    goto L_13e77b0;
                }
                p2->u64_0010 = w2;
                p2->u64_0018 = w3;
                p2->u64_0020 = w4;
                p2->u64_0028 = w5;
                p2->u64_0030 = w6;
                p2->u64_0038 = w7;
                p2->u64_0040 = w8;
                p2->u64_0048 = w9;
            }
            else
            {
                p2->u64_0010 = w6;
                p2->u64_0018 = w7;
                p2->u64_0020 = w8;
                p2->u64_0028 = w9;
            }
            n17 = at<int32_t>((uint32_t)p2 + 16 + 24);
        }
L_13e77b0:;
        if (n17 != n13)
            n21 = 0;
        else
            n21 = at<int32_t>((uint32_t)p2 + 16 + 16) == at<int32_t>(fr + 16) ? 1 : 0;
        if (n21 != 0)
        {
            p2->u64_0050 = w2;
            goto L_13e78b0;
        }
        if (at<int32_t>((uint32_t)p2 + 16 + 24) != at<int32_t>(fr + 56))
            n22 = 0;
        else
            n22 = at<int32_t>((uint32_t)p2 + 16 + 16) == at<int32_t>(fr + 48) ? 1 : 0;
        if (n22 != 0)
        {
            p2->u64_0050 = w2;
            goto L_13e78b0;
        }
        if (p2->i32_0048 != n13)
            n23 = 0;
        else
            n23 = (uint32_t)p2->p_0040 == at<int32_t>(fr + 16) ? 1 : 0;
        if (n23 != 0)
        {
            p2->u64_0050 = w2;
            goto L_13e78b0;
        }
        if (p2->i32_00a0 == -1)
            p2->u64_0010 = w2;
        else
        {
            if (p2->i32_00c0 != -1)
            {
                w10 = p2->u64_0098;
                w11 = p2->u64_00a0;
                w12 = p2->u64_00a8;
                w13 = p2->u64_00b0;
                w14 = p2->u64_00b8;
                w15 = p2->u64_00c0;
                w16 = p2->u64_00c8;
                p2->u64_0010 = p2->u64_0090;
                p2->u64_0018 = w10;
                p2->u64_0020 = w11;
                p2->u64_0028 = w12;
                p2->u64_0030 = w13;
                p2->u64_0038 = w14;
                p2->u64_0040 = w15;
                p2->u64_0048 = w16;
                goto L_13e78ac;
            }
            p2->u64_0010 = w2;
        }
    }
    p2->u64_0018 = w3;
    p2->u64_0020 = w4;
    p2->u64_0028 = w5;
    p2->u64_0030 = w6;
    p2->u64_0038 = w7;
    p2->u64_0040 = w8;
    p2->u64_0048 = w9;
L_13e78ac:;
    p2->u64_0050 = w2;
L_13e78b0:;
    p2->u64_0058 = w3;
    p2->u64_0060 = w4;
    p2->u64_0068 = w5;
    p2->u64_0070 = w6;
    p2->u64_0078 = w7;
    p2->u64_0080 = w8;
    p2->u64_0088 = w9;
    p2->i32_01b8 = 0;
    p2->i32_00e8 = 0;
    vu.hset(3, w1);
    return x1;
}

// Kite_InitSpecialPathWork (0x13e7900)
int32_t Kite_InitSpecialPathWork(int32_t n1)
{
    return AI_InitAnimalLayout(n1);
}

// AI_CheckPathPoint (0x13e7918)
int32_t AI_CheckPathPoint(int32_t n1, uint32_t p1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x3 = vu.get(21);
    float x4 = vu.get(22);
    float x5 = vu.get(23);
    float x6 = vu.get(31);
    const uint32_t fr = sp - 32;
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    uint32_t nd{}, p2{}, p3{};
    int32_t n2{};
    x7 = fin(x1);
    p2 = slot::GetLayoutClass(n1, fr, x8, nd, 0x13e793cu);
    if (p2 == 0)
        n2 = p2;
    else
    {
        x9 = fin(at<float>(p1 + 4));
        x10 = fin(x2) * 0.5f;
        p3 = at<int32_t>(p2 + 308);
        x11 = fin(at<float>(p3 + 4));
        x8 = x9 - x10;
        if (x11 < x8)
            n2 = 0;
        else
        {
            x8 = x9 + x10;
            if (x8 < x11)
            {
                n2 = 0;
                goto L_13e79b0;
            }
            x3 = at<float>(p3 + 4);
            x4 = at<float>(p3 + 8);
            x5 = at<float>(p3 + 12);
            x12 = vusub(fin(at<float>(p3)), fin(at<float>(p1)));
            x13 = vusub(fin(x4), fin(at<float>(p1 + 8)));
            x6 = vusub(fin(x5), fin(at<float>(p1 + 12)));
            x14 = vumul(x13, x13);
            w1 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(x6)) << 32;
            x8 = asfloat((uint32_t)(asint(vuadd(vumul(x12, x12), x14)) | 0));
            n2 = x7 * x7 < fin(x8) ? 0 : 1;
        }
    }
L_13e79b0:;
    vu.set(21, x3);
    vu.set(22, x4);
    vu.set(23, x5);
    vu.set(31, x6);
    vu.hset(2, w1);
    r_f0 = x8;
    return n2;
}

// AI_UpdateLeaderPathWork (0x13e7a10)
float AI_UpdateLeaderPathWork(gptr<S1105> p1, gptr<S8252> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    uint32_t p3{}, p4{}, p5{}, nd{}, p6{}, p7{}, p8{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    int32_t n1{};
    if (p1 == 0 || p2->i32_0004 < 0)
    {
        p3 = (uint32_t)p2 + 288;
        x1 = at<float>(p3 + 4);
        x2 = at<float>(p3 + 8);
        x3 = at<float>(p3 + 12);
        p4 = (uint32_t)p2 + 416;
        x4 = at<float>(p4 + 4);
        x5 = at<float>(p4 + 8);
        p5 = fr;
        at<float>(p5) = vuadd(fin(at<float>(p3)), fin(at<float>(p4)));
        at<float>(p5 + 4) = vuadd(fin(x1), fin(x4));
        at<float>(p5 + 8) = vuadd(fin(x2), fin(x5));
        at<float>(p5 + 12) = x3;
        x6 = fin(at<float>((uint32_t)p2 + 288 + 144));
        x7 = at<float>((uint32_t)p2 + 288 + 148);
        p6 = slot::GetLayoutClass(at<int32_t>((uint32_t)p2 + 288 + 200), fr, x8, nd, 0x13e7a7cu);
        if (p6 == 0)
            n1 = 0;
        else
        {
            x9 = fin(at<float>(fr + 4));
            x10 = fin(x7) * 0.5f;
            p7 = at<int32_t>(p6 + 308);
            x11 = fin(at<float>(p7 + 4));
            x8 = x9 - x10;
            if (x11 < x8)
            {
                at<int32_t>((uint32_t)p2 + 288 + 152) = 0;
                goto L_13e7aec;
            }
            x8 = x9 + x10;
            if (x8 < x11)
            {
                at<int32_t>((uint32_t)p2 + 288 + 152) = 0;
                goto L_13e7aec;
            }
            p8 = fr;
            x12 = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
            x13 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p8 + 8)));
            x14 = vumul(x13, x13);
            w1 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(vusub(fin(at<float>(p7 + 12)), fin(at<float>(p8 + 12))))) << 32;
            x8 = asfloat((uint32_t)(asint(vuadd(vumul(x12, x12), x14)) | 0));
            n1 = x6 * x6 < fin(x8) ? 0 : 1;
        }
        at<int32_t>((uint32_t)p2 + 288 + 152) = n1;
L_13e7aec:;
        vu.hset(2, w1);
        return x8;
    }
    tick(8);
    updateUserPathWork(p2->i32_00f0, p1, fr);
    w1 = vu.hget(2);
    vu.hset(2, w1);
    return x8;
}

// AI_UpdateChildPathWork (0x13e7b08)
float AI_UpdateChildPathWork(gptr<S8258> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    int32_t n1{};
    uint32_t nd{}, p2{}, p3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    q128 q1{};
    n1 = p1->i32_00f0;
    slot::isysGetThisSubThread(xd, nd, 0x13e7b24u);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e7b2cu);
    x1 = fin(p1->f32_00e0);
    q1 = p1->q_0010;
    x2 = p1->f32_00e4;
    at<q128>(fr) = q1;
    x3 = at<float>(fr + 4);
    x4 = at<float>(fr + 8);
    x5 = at<float>(fr + 12);
    x6 = p1->f32_00d4;
    x7 = p1->f32_00d8;
    x8 = p1->f32_00dc;
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(p1->f32_00d0));
    at<float>(fr + 4) = vuadd(fin(x3), fin(x6));
    at<float>(fr + 8) = vuadd(fin(x4), fin(x7));
    at<float>(fr + 12) = vuadd(fin(x5), fin(x8));
    p1->i32_00e8 = 0;
    p1->i32_00ec = 0;
    x9 = fin(x2) * 0.5f;
    x10 = fin(at<float>(fr + 4));
    p3 = at<int32_t>(p2 + 308);
    x11 = x10 - x9;
    x12 = fin(at<float>(p3 + 4));
    if (x12 >= x11)
    {
        x11 = x10 + x9;
        if (x11 < x12)
            goto L_13e7bcc;
        x13 = at<float>(p3 + 12);
        x14 = at<float>(fr + 12);
        x15 = vusub(fin(at<float>(p3)), fin(at<float>(fr)));
        x16 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(fr + 8)));
        x17 = vumul(x16, x16);
        x11 = asfloat((uint32_t)(asint(vuadd(vumul(x15, x15), x17)) | 0));
        if (x1 * x1 >= fin(x11))
        {
            p1->i32_00ec = 1;
            p1->i32_00e8 = 1;
        }
        w1 = (uint64_t)(uint32_t)asint(x17) | sx64(asint(vusub(fin(x13), fin(x14)))) << 32;
    }
L_13e7bcc:;
    vu.hset(2, w1);
    vu.hset(3, q1.hi);
    return x11;
}

// Kite_InitKiteAdvertisePathWork (0x13e7bd8)
void Kite_InitKiteAdvertisePathWork(gptr<S8230> p1, int32_t n1, float x1, float x2)
{
    Kite_InitKitePathWork(p1, n1, x1, x2);
    p1->i32_0004 = 0;
}

// Kite_SetAnimalLayout (0x13e7c78)
void Kite_SetAnimalLayout(gptr<S8265> p1, gptr<S8266> p2, float x1, float x2, float x3)
{
    const slot::Vu vu = slot::vufile();
    const float x4 = fin(x3);
    float x5 = fin(x1) - x4;
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    float x6 = fin(x2) - x4;
    if (0.0f >= x5)
        x5 = x1;
    if (0.0f >= x6)
        x6 = x2;
    p1->f32_0014 = x6;
    p1->f32_0010 = x5;
    vu.hset(2, q1.hi);
}

// Kite_SetSpecialPathLayout (0x13e7ce0)
void Kite_SetSpecialPathLayout(int32_t n1, int32_t n2, float x1, float x2)
{
    AI_SetAnimalLayout(n1 + 496, n2, x1, x2);
}

// Kite_SucceedKitePathWork (0x13e7cf8)
uint64_t Kite_SucceedKitePathWork(gptr<S8271> p1, gptr<S8272> p2)
{
    p1->u64_0010 = p2->u64_0010;
    p1->u64_0018 = p2->u64_0018;
    p1->u64_0020 = p2->u64_0020;
    p1->u64_0028 = p2->u64_0028;
    p1->u64_0030 = p2->u64_0030;
    p1->u64_0038 = p2->u64_0038;
    p1->u64_0040 = p2->u64_0040;
    p1->u64_0048 = p2->u64_0048;
    p1->u64_0050 = p2->u64_0050;
    p1->u64_0058 = p2->u64_0058;
    p1->u64_0060 = p2->u64_0060;
    p1->u64_0068 = p2->u64_0068;
    p1->u64_0070 = p2->u64_0070;
    p1->u64_0078 = p2->u64_0078;
    p1->u64_0080 = p2->u64_0080;
    p1->u64_0088 = p2->u64_0088;
    p1->u64_0090 = p2->u64_0090;
    p1->u64_0098 = p2->u64_0098;
    p1->u64_00a0 = p2->u64_00a0;
    p1->u64_00a8 = p2->u64_00a8;
    p1->u64_00b0 = p2->u64_00b0;
    p1->u64_00b8 = p2->u64_00b8;
    const uint64_t w1 = p2->u64_00c0;
    p1->u64_00c0 = w1;
    p1->u64_00c8 = p2->u64_00c8;
    return w1;
}

// gamecore_sub_013E7DC0 (0x13e7dc0)
int32_t gamecore_sub_013E7DC0(gptr<S1105> p1)
{
    const uint32_t p2 = p1->i32_020c;
    const uint32_t n1 = at<int32_t>(p2 + 24);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 24 - n2));
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = AI_GetCurMotionKind(p1->p_0044);
    int32_t n5{};
    if (n3 == 0)
        n5 = 0;
    else
    {
        const uint32_t p4 = p1->i32_020c;
        const int32_t n6 = at<int32_t>(p4 + 24) & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n6));
        if (p5 == 0)
            n5 = 0;
        else
            n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    }
    if (n5 > 0)
    {
        uint32_t n7 = at<int32_t>(n3);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = n7 & 0x3ffffu;
            const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n9));
            int32_t n10{};
            if (p6 == 0)
                n10 = 0;
            else if (p6 == at<int32_t>(g::a_001e0ed4))
                n10 = 0;
            else
                n10 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            if (n4 == n10)
                return 0;
            if (n8 + 1 >= n5)
                break;
            n7 = at<int32_t>(n3 + 4);
            n3 += 4;
            n8 += 1;
        }
    }
    return 1;
}

// gamecore_sub_013E7F48 (0x13e7f48)
int32_t gamecore_sub_013E7F48(gptr<S8273> p1)
{
    const uint32_t p2 = p1->i32_020c;
    const uint32_t n1 = at<int32_t>(p2 + 28);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n2));
    int32_t n3{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = AI_GetCurControlMode(p1->i32_0044);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        const uint32_t p4 = p1->i32_020c;
        const int32_t n6 = at<int32_t>(p4 + 28) & 0x3ffffu;
        const uint32_t p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 28 - n6));
        if (p5 == 0)
            n5 = 0;
        else
            n5 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    }
    if (n5 > 0)
    {
        uint32_t n7 = at<int32_t>(n3);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = n7 & 0x3ffffu;
            const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n9));
            int32_t n10{};
            if (p6 == 0)
                n10 = 0;
            else if (p6 == at<int32_t>(g::a_001e0ed4))
                n10 = 0;
            else
                n10 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            if (n4 == n10)
                return 0;
            if (n8 + 1 >= n5)
                break;
            n7 = at<int32_t>(n3 + 4);
            n3 += 4;
            n8 += 1;
        }
    }
    return 1;
}

// gamecore_sub_013E80D0 (0x13e80d0)
int32_t gamecore_sub_013E80D0(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, n2{}, p3{}, p4{}, p5{}, p6{}, p7{}, n7{}, p8{}, p9{}, p10{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e8100u);
    p2 = p1->i32_020c;
    n2 = at<int32_t>(p2 + 32);
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 32 - n3));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13e8178u);
    if (n4 == 0)
        n5 = 0;
    else
    {
        p5 = p1->i32_020c;
        n6 = at<int32_t>(p5 + 32) & 0x3ffffu;
        p6 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 32 - n6));
        if (p6 == 0)
            n5 = 0;
        else
            n5 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    }
    if (n5 > 0)
    {
        p7 = n4;
        n7 = at<int32_t>(n4);
        n8 = 0;
        for (;;)
        {
            x5 = fin(at<float>(p7 + 4));
            n9 = n7 & 0x3ffffu;
            p8 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n9));
            n10 = g::i32_001e0ed4;
            if (p8 == 0)
                n11 = 0;
            else if (p8 == n10)
                n11 = 0;
            else
                n11 = at<int32_t>(p8 + 16) + ((uint32_t)at<int32_t>(p7) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            n12 = p1->p_0044;
            vu.hset(2, w1);
            vu.set(21, x1);
            vu.set(22, x2);
            vu.set(23, x3);
            vu.set(31, x4);
            SCRGetCharNodePos(fr, n12, n11, fr, xd);
            p9 = at<int32_t>(p4 + 308);
            p10 = fr;
            x1 = at<float>(p10 + 4);
            x2 = at<float>(p10 + 8);
            x3 = at<float>(p10 + 12);
            x6 = vusub(fin(at<float>(p10)), fin(at<float>(p9)));
            x7 = vusub(fin(x1), fin(at<float>(p9 + 4)));
            x8 = vusub(fin(x2), fin(at<float>(p9 + 8)));
            x4 = vusub(fin(x3), fin(at<float>(p9 + 12)));
            x9 = vumul(x7, x7);
            x10 = vumul(x8, x8);
            w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(x4)) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), x10)) | 0))) < x5 * x5)
                break;
            if (n8 + 1 >= n5)
                goto L_13e8294;
            n7 = at<int32_t>(p7 + 8);
            p7 += 8;
            n8 += 1;
        }
        n13 = 1;
        goto L_13e8298;
    }
L_13e8294:;
    n13 = 0;
L_13e8298:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.hset(2, w1);
    return n13;
}

// gamecore_sub_013E82C8 (0x13e82c8)
int32_t gamecore_sub_013E82C8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{}, xd{}, x2{}, x3{}, x4{};
    int32_t n1{}, n2{}, n3{};
    x1 = fin(p1->f32_0090);
    if (2e+01f < x1)
        n1 = 0;
    else
    {
        if (x1 < 3.0f)
        {
            tick(8);
            n2 = gamecore_sub_013E80D0(p1, fr);
            if (n2 != 0)
            {
                n1 = 1;
                goto L_13e8408;
            }
        }
        tick(8);
        n1 = gamecore_sub_013E7DC0(p1);
        if (n1 == 0)
            return n1;
        tick(8);
        n1 = gamecore_sub_013E7F48(p1);
        if (n1 == 0)
            return n1;
        tick(8);
        n3 = AI_CheckHorseParent(p1->p_0044, fr, xd);
        if (n3 == 0)
        {
            x2 = fin(p1->f32_0090);
            if (x2 < 1.0f)
                n1 = 1;
            else
            {
                x3 = fin(p1->f32_0140);
                if (x2 < x3 + x3)
                    return 1;
                if (x2 >= 3.0f)
                    n1 = 0;
                else
                {
                    if (5.0f < fin(p1->f32_0148))
                        return 1;
                    n1 = 0;
                }
            }
        }
        else
        {
            x4 = fin(p1->f32_0090);
            if (x4 < fin(p1->f32_0140) * 4.0f)
                n1 = 1;
            else
            {
                if (x4 < 3.0f)
                    return 1;
                if (x4 >= 1e+01f)
                    n1 = 0;
                else
                {
                    if (5.0f < fin(p1->f32_0148))
                        return 1;
                    n1 = 0;
                }
            }
        }
    }
L_13e8408:;
    return n1;
}

// gamecore_sub_013E8418 (0x13e8418)
int32_t gamecore_sub_013E8418(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{}, n4{}, p4{}, p5{}, n7{}, p6{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n5{}, n8{}, n9{}, n10{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e8430u);
    p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e843cu);
    p2 = at<int32_t>(p1 + 72);
    n2 = at<int32_t>(p2) & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        n4 = at<int32_t>(n3);
        n5 = n4 & 0x3ffffu;
        p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_13e84e4;
        }
    }
    p5 = 0;
L_13e84e4:;
    if (p5 == 0)
        return 0;
    n7 = at<int32_t>(p5 + 16);
    n8 = n7 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 16 - n8));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n9 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n9 = 0;
    n10 = AI_GetCurMotionKind(n1);
    if (n9 != 0)
    {
        if (n10 == 0)
            return 0;
        if (n9 == n10)
            return 1;
    }
    return 0;
}

// gamecore_sub_013E8588 (0x13e8588)
int32_t gamecore_sub_013E8588(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{}, n4{}, p4{}, p5{}, n7{}, p6{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n5{}, n8{}, n9{}, n10{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e85a0u);
    p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e85acu);
    p2 = at<int32_t>(p1 + 72);
    n2 = at<int32_t>(p2) & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        n4 = at<int32_t>(n3);
        n5 = n4 & 0x3ffffu;
        p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
        {
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            goto L_13e8654;
        }
    }
    p5 = 0;
L_13e8654:;
    if (p5 == 0)
        return 1;
    n7 = at<int32_t>(p5 + 20);
    n8 = n7 & 0x3ffffu;
    p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 20 - n8));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n9 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n9 = 0;
    n10 = AI_GetCurMotionKind(n1);
    if (n9 == 0 || n9 != n10)
        return 1;
    return 0;
}

// gamecore_sub_013E86F0 (0x13e86f0)
int32_t gamecore_sub_013E86F0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e870cu);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e8718u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3{};
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    uint32_t p4{};
    if (n3 == 0)
        p4 = 0;
    else
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6{};
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            n6 = 0;
        p4 = n6;
    }
    if (p4 == 0)
        return 0;
    const uint32_t n8 = at<int32_t>(p4 + 4);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n9));
    int32_t n10{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n10 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n10 = 0;
    const uint32_t n11 = at<int32_t>(p4 + 8);
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p7 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n12));
    int32_t n13{};
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n13 = at<int32_t>(p7 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n13 = 0;
    const int32_t n14 = AI_GetCurMotionKind(n1);
    if (n10 == 0 || n14 == 0 || n10 != n14)
    {
        if ((n13 == 0 || n14 == 0) || n13 != n14)
            return 0;
        return 1;
    }
    return 1;
}

// gamecore_sub_013E8900 (0x13e8900)
void gamecore_sub_013E8900(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n23{}, n24{}, n25{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n22{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n46{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n56{}, n57{}, n58{}, n60{}, n61{}, n63{}, n64{}, n65{}, n66{}, n67{}, n68{}, n69{}, n70{}, n71{}, n72{}, n73{}, n74{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n83{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n91{}, n92{}, n93{}, n95{}, n96{}, n97{}, n99{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n106{}, n107{}, n108{}, n109{}, n110{}, n111{}, n113{}, n114{}, n116{}, n117{}, n118{}, n119{};
    uint32_t nd{}, p2{}, n9{}, p5{}, p3{}, p4{}, n21{}, p6{}, p7{}, p8{}, n59{}, n62{}, p9{}, p10{}, p11{}, n94{}, p12{}, n98{}, p13{}, p14{}, n112{}, p15{}, n115{}, p16{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{};
    q128 q1{};
    bool b1{}, b2{};
    if (p1->i32_01ac != 0)
        n1 = p1->i32_0190;
    else
    {
        n2 = slot::isysGetThisSubThread(xd, nd, 0x13e8930u);
        p2 = slot::GetCharacterClass(n2, xd, nd, 0x13e893cu);
        n3 = at<int32_t>(p2 + 1872);
        if (n3 == at<int32_t>(linked<0x13e893cu, 0x13e8944u>()) || n3 == at<int32_t>(linked<0x13e894cu, 0x13e8950u>()) || n3 == at<int32_t>(linked<0x13e8958u, 0x13e895cu>()) || !(n3 != at<int32_t>(linked<0x13e8964u, 0x13e8968u>())))
            n4 = 1;
        else
        {
            n5 = p1->i32_01bc;
            if (n5 != 0)
            {
                tick(8);
                n6 = AI_CheckDamage_Impact(n2, fr);
                if (n6 != 0)
                {
                    n4 = 1;
                    goto L_13e89c0;
                }
            }
            if ((uint32_t)p1->p_0000 != 2)
                n4 = 0;
            else
            {
                tick(8);
                n7 = AI_CheckDamage_Sword(n2, fr);
                n4 = n7 != 0 ? 1 : 0;
            }
        }
L_13e89c0:;
        if (n4 != 0)
        {
            n8 = 28;
            goto L_13e9af4;
        }
        n1 = p1->i32_0190;
    }
    if (n1 >= 28)
        n9 = n1 - 1;
    else
    {
        if (p1->i32_01c4 == 1)
        {
            n23 = slot::isysGetThisSubThread(xd, nd, 0x13e89f0u);
            p5 = slot::GetLayoutClass(n23, fr, xd, nd, 0x13e89f8u);
            tick(8);
            lib::memset(fr, 0, 16);
            w1 = vu.hget(3);
            at<float>(fr + 4) = 1.0f;
            if (at<int32_t>(p5 + 292) == 0)
                x1 = at<float>(fr + 4);
            else
            {
                n24 = slot::GetCollisionDBPlane(p5 + 192, fr, xd, nd, 0x13e8a2cu);
                q1 = at<q128>(n24);
                at<q128>(fr) = q1;
                x1 = at<float>(fr + 4);
                w1 = q1.hi;
            }
            n25 = fin(x1) <= 0.70710665f ? 1 : 0;
            if (n25 == 0)
            {
                n8 = 23;
                goto L_13e9af4;
            }
            n8 = 24;
            goto L_13e9af4;
        }
        if (n1 != 23)
        {
            if (n1 == 24)
            {
                n10 = (int32_t)(n1 < 28);
                goto L_13e8ad4;
            }
            n11 = slot::isysGetThisSubThread(xd, nd, 0x13e8a80u);
            p3 = slot::GetLayoutClass(n11, fr, xd, nd, 0x13e8a8cu);
            if (p1->i32_01bc != 0)
                n12 = at<int32_t>(p3 + 308);
            else
            {
                tick(8);
                n13 = AI_CheckDamage_Impact(n11, fr);
                if (n13 != 0)
                {
                    n14 = 1;
                    goto L_13e8ac4;
                }
                n12 = at<int32_t>(p3 + 308);
            }
            tick(8);
            n14 = AI_CheckNearArrow(fr, n12, (uint32_t)p1 + 436, fr, xd);
            w1 = vu.hget(3);
L_13e8ac4:;
            if (n14 != 0)
            {
                n8 = 25;
                goto L_13e9af4;
            }
            n1 = p1->i32_0190;
        }
        n10 = (int32_t)(n1 < 28);
L_13e8ad4:;
        if (n10 == 0)
            n9 = n1 - 1;
        else
        {
            n15 = slot::isysGetThisSubThread(xd, nd, 0x13e8ae4u);
            if ((uint32_t)p1->p_0000 != 2)
                n16 = 0;
            else
            {
                tick(8);
                n17 = AI_CheckDamage_Reaction(n15, fr);
                if (n17 != 0)
                    n16 = 1;
                else
                {
                    tick(8);
                    n18 = AI_CheckDamage_SoundBow(n15, fr);
                    n16 = n18 != 0 ? 1 : 0;
                }
            }
            if (n16 == 0)
                n19 = p1->i32_0190;
            else
            {
                n20 = slot::isysGetThisSubThread(xd, nd, 0x13e8b34u);
                p4 = slot::GetCharacterClass(n20, xd, nd, 0x13e8b3cu);
                n21 = at<int32_t>(p4 + 1872);
                if (n21 == at<int32_t>(linked<0x13e8b3cu, 0x13e8b44u>()) || n21 == at<int32_t>(linked<0x13e8b50u, 0x13e8b54u>()) || n21 == at<int32_t>(linked<0x13e8b5cu, 0x13e8b60u>()))
                    n22 = 1;
                else
                    n22 = (int32_t)((n21 ^ at<int32_t>(linked<0x13e8b68u, 0x13e8b6cu>())) == 0);
                if (n22 == 0)
                {
                    n8 = 26;
                    goto L_13e9af4;
                }
                n19 = p1->i32_0190;
            }
            n9 = n19 - 1;
        }
    }
    if (n9 >= 29u)
    {
        vu.hset(3, w1);
        return;
    }
    switch (n9)
    {
    case 0:
    {
        if (!(fin(p1->f32_0128) < fin(p1->p_0040->f32_0004)))
        {
            tick(8);
            n26 = gamecore_sub_013E8418(fr);
            if (n26 != 0)
            {
                n8 = 10;
                goto L_13e9af4;
            }
            if (p1->i32_01d4 == 0)
                n27 = p1->i32_01d8;
            else
            {
                if (fin(p1->f32_01e8) < 0.0f)
                {
                    n28 = 1;
                    goto L_13e8c7c;
                }
                n27 = p1->i32_01d8;
            }
            if (n27 == 0)
                n28 = 0;
            else
                n28 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e8c7c:;
            if (n28 != 0)
            {
                n8 = 21;
                goto L_13e9af4;
            }
            n29 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
            if (n29 != 0)
            {
                n8 = 19;
                goto L_13e9af4;
            }
            if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
                n30 = 0;
            else
            {
                x2 = fin(p1->f32_00f8);
                x3 = p1->f32_0034;
                if (x2 >= fin(x3))
                    n30 = 0;
                else
                    n30 = fin(-x3) < x2 ? 1 : 0;
            }
            if (n30 != 0)
                n31 = 0;
            else
                n31 = 2e+01f < fin(p1->f32_0138) ? 1 : 0;
            if (n31 != 0)
            {
                n8 = 18;
                goto L_13e9af4;
            }
            n32 = slot::isysGetThisSubThread(xd, nd, 0x13e8d18u);
            p6 = slot::GetLayoutClass(n32, fr, xd, nd, 0x13e8d20u);
            if (at<int32_t>(p6 + 292) == 0)
                n33 = 0;
            else
            {
                n34 = slot::GetCollisionDBAttributeAdr(p6 + 192, fr, xd, nd, 0x13e8d38u);
                n33 = (at<uint64_t>(n34) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
            }
            if (n33 != 0)
            {
                n8 = 17;
                goto L_13e9af4;
            }
            tick(8);
            n35 = gamecore_sub_013E82C8(p1, fr);
            w1 = vu.hget(3);
            x4 = fin(p1->f32_00f4);
            if (n35 == 0)
            {
                if (!(x4 < fin(p1->f32_0030)))
                    n36 = 0;
                else
                {
                    x5 = fin(p1->f32_00f8);
                    x6 = p1->f32_0034;
                    if (x5 >= fin(x6))
                        n36 = 0;
                    else
                        n36 = fin(-x6) < x5 ? 1 : 0;
                }
                if (n36 != 0)
                {
                    x7 = p1->f32_0128;
                    if (fin(p1->f32_0124) >= fin(x7))
                    {
                        vu.hset(3, w1);
                        return;
                    }
                    n8 = 2;
                    goto L_13e9af4;
                }
                n8 = 14;
                goto L_13e9af4;
            }
            if (!(x4 < fin(p1->f32_0030)))
                n37 = 0;
            else
            {
                x8 = fin(p1->f32_00f8);
                x9 = p1->f32_0034;
                if (x8 >= fin(x9))
                    n37 = 0;
                else
                    n37 = fin(-x9) < x8 ? 1 : 0;
            }
            if (n37 == 0)
            {
                n8 = 16;
                goto L_13e9af4;
            }
            n8 = 4;
            goto L_13e9af4;
        }
        tick(8);
        n38 = gamecore_sub_013E82C8(p1, fr);
        w1 = vu.hget(3);
        if (n38 == 0)
        {
            vu.hset(3, w1);
            return;
        }
        if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
            n39 = 0;
        else
        {
            x10 = fin(p1->f32_00f8);
            x11 = p1->f32_0034;
            if (x10 >= fin(x11))
                n39 = 0;
            else
                n39 = fin(-x11) < x10 ? 1 : 0;
        }
        if (n39 == 0)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        n8 = 4;
        goto L_13e9af4;
    }
    case 1:
    {
        tick(8);
        n40 = gamecore_sub_013E8418(fr);
        if (n40 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        if (p1->i32_01d4 == 0)
            n41 = p1->i32_01d8;
        else
        {
            if (fin(p1->f32_01e8) < 0.0f)
            {
                n42 = 1;
                goto L_13e906c;
            }
            n41 = p1->i32_01d8;
        }
        if (n41 == 0)
            n42 = 0;
        else
            n42 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e906c:;
        if (n42 != 0)
        {
            n8 = 21;
            goto L_13e9af4;
        }
        n43 = slot::isysGetThisSubThread(xd, nd, 0x13e907cu);
        p7 = slot::GetLayoutClass(n43, fr, xd, nd, 0x13e9084u);
        if (at<int32_t>(p7 + 292) == 0)
            n44 = 0;
        else
        {
            n45 = slot::GetCollisionDBAttributeAdr(p7 + 192, fr, xd, nd, 0x13e909cu);
            n44 = (at<uint64_t>(n45) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n44 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        tick(8);
        n46 = gamecore_sub_013E82C8(p1, fr);
        w1 = vu.hget(3);
        x12 = fin(p1->f32_00f4);
        if (n46 == 0)
        {
            if (!(x12 < fin(p1->f32_0030)))
                n47 = 0;
            else
            {
                x13 = fin(p1->f32_00f8);
                x14 = p1->f32_0034;
                if (x13 >= fin(x14))
                    n47 = 0;
                else
                    n47 = fin(-x14) < x13 ? 1 : 0;
            }
            if (n47 != 0)
            {
                x15 = p1->f32_0128;
                if (fin(p1->f32_0124) >= fin(x15))
                {
                    vu.hset(3, w1);
                    return;
                }
                n8 = 1;
                goto L_13e9af4;
            }
            if (p1->i32_0120 == 0)
            {
                n8 = 16;
                goto L_13e9af4;
            }
            n8 = 14;
            goto L_13e9af4;
        }
        if (!(x12 < fin(p1->f32_0030)))
            n48 = 0;
        else
        {
            x16 = fin(p1->f32_00f8);
            x17 = p1->f32_0034;
            if (x16 >= fin(x17))
                n48 = 0;
            else
                n48 = fin(-x17) < x16 ? 1 : 0;
        }
        if (n48 != 0)
        {
            n8 = 4;
            goto L_13e9af4;
        }
        n8 = 16;
        goto L_13e9af4;
    }
    case 2: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 26:
    {
        goto L_13e9af8;
    }
    case 3:
    {
        tick(8);
        n49 = gamecore_sub_013E8418(fr);
        if (n49 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        if (p1->i32_01d4 == 0)
            n50 = p1->i32_01d8;
        else
        {
            if (fin(p1->f32_01e8) < 0.0f)
            {
                n51 = 1;
                goto L_13e8e74;
            }
            n50 = p1->i32_01d8;
        }
        if (n50 == 0)
            n51 = 0;
        else
            n51 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e8e74:;
        if (n51 != 0)
        {
            n8 = 21;
            goto L_13e9af4;
        }
        n52 = slot::isysGetThisSubThread(xd, nd, 0x13e8e84u);
        p8 = slot::GetLayoutClass(n52, fr, xd, nd, 0x13e8e8cu);
        if (at<int32_t>(p8 + 292) == 0)
            n53 = 0;
        else
        {
            n54 = slot::GetCollisionDBAttributeAdr(p8 + 192, fr, xd, nd, 0x13e8ea4u);
            n53 = (at<uint64_t>(n54) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n53 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        x18 = fin(p1->f32_0030);
        if (fin(p1->f32_00f4) >= x18)
            n55 = 0;
        else
        {
            x19 = fin(p1->f32_00f8);
            x20 = p1->f32_0034;
            if (x19 >= fin(x20))
                n55 = 0;
            else
                n55 = fin(-x20) < x19 ? 1 : 0;
        }
        if (n55 != 0)
        {
            x21 = x18 * 0.5f;
            if (6.0f < x21)
                x21 = 6.0f;
            if (fin(p1->f32_0128) < fin(p1->f32_0124))
                n56 = 0;
            else
            {
                tick(8);
                n57 = AI_CheckHorseParent(p1->p_0044, fr, xd);
                w1 = vu.hget(3);
                if (n57 == 0)
                {
                    x22 = p1->f32_0090;
                    n56 = fin(x22) < x21 ? 0 : 1;
                }
                else
                {
                    x23 = fin(p1->f32_0140);
                    if (3.0f >= x23)
                    {
                        x24 = p1->f32_0090;
                        b1 = fin(x24) < x21;
                    }
                    else
                        b1 = fin(p1->f32_0090) < x23 * 3.0f;
                    n56 = !b1 ? 1 : 0;
                }
            }
            if (n56 != 0)
            {
                n8 = 1;
                goto L_13e9af4;
            }
            if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
            {
                vu.hset(3, w1);
                return;
            }
            tick(8);
            n58 = gamecore_sub_013E82C8(p1, fr);
            w1 = vu.hget(3);
            if (n58 != 0)
            {
                vu.hset(3, w1);
                return;
            }
            n8 = 1;
            goto L_13e9af4;
        }
        if (fin(p1->f32_0090) < 4.0f)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        if (p1->i32_0120 != 0)
        {
            n8 = 14;
            goto L_13e9af4;
        }
        n8 = 16;
        goto L_13e9af4;
    }
    case 9:
    {
        n59 = slot::isysGetThisSubThread(xd, nd, 0x13e9938u);
        n60 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13e9944u);
        if (fin(p1->f32_0128) < fin(p1->f32_0124))
            n61 = 0;
        else
        {
            n62 = slot::GetGeometryPointerObject(n60 + 192, xd, nd, 0x13e9964u);
            n61 = (int32_t)((n62 ^ n59) != 0);
        }
        if (n61 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 11;
        goto L_13e9af8;
    }
    case 10:
    {
        tick(8);
        n63 = gamecore_sub_013E8588(fr);
        if (n63 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 1;
        goto L_13e9af8;
    }
    case 13:
    {
        tick(8);
        n64 = gamecore_sub_013E8418(fr);
        if (n64 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        tick(8);
        n65 = gamecore_sub_013E82C8(p1, fr);
        w1 = vu.hget(3);
        if (n65 == 0)
        {
            x25 = p1->f32_0128;
            if (fin(p1->f32_0124) >= fin(x25))
            {
                vu.hset(3, w1);
                return;
            }
            if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
                n66 = 0;
            else
            {
                x26 = fin(p1->f32_00f8);
                x27 = p1->f32_0034;
                if (x26 >= fin(x27))
                    n66 = 0;
                else
                    n66 = fin(-x27) < x26 ? 1 : 0;
            }
            if (n66 == 0)
            {
                n8 = 20;
                goto L_13e9af4;
            }
            n8 = 15;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
            n67 = 0;
        else
        {
            x28 = fin(p1->f32_00f8);
            x29 = p1->f32_0034;
            if (x28 >= fin(x29))
                n67 = 0;
            else
                n67 = fin(-x29) < x28 ? 1 : 0;
        }
        if (n67 != 0)
        {
            n8 = 4;
            goto L_13e9af4;
        }
        n8 = 16;
        goto L_13e9af4;
    }
    case 14:
    {
        tick(8);
        n68 = gamecore_sub_013E8418(fr);
        if (n68 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        n69 = fin(p1->f32_00c8) <= 0.0f ? 1 : 0;
        if (n69 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 2;
        goto L_13e9af8;
    }
    case 15:
    {
        tick(8);
        n70 = gamecore_sub_013E8418(fr);
        if (n70 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        if (p1->i32_01d4 == 0)
            n71 = p1->i32_01d8;
        else
        {
            if (fin(p1->f32_01e8) < 0.0f)
            {
                n72 = 1;
                goto L_13e92ec;
            }
            n71 = p1->i32_01d8;
        }
        if (n71 == 0)
            n72 = 0;
        else
            n72 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e92ec:;
        if (n72 != 0)
        {
            n8 = 21;
            goto L_13e9af4;
        }
        n73 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
        if (n73 != 0)
        {
            n8 = 19;
            goto L_13e9af4;
        }
        n74 = slot::isysGetThisSubThread(xd, nd, 0x13e9320u);
        p9 = slot::GetLayoutClass(n74, fr, xd, nd, 0x13e9328u);
        if (at<int32_t>(p9 + 292) == 0)
            n75 = 0;
        else
        {
            n76 = slot::GetCollisionDBAttributeAdr(p9 + 192, fr, xd, nd, 0x13e9340u);
            n75 = (at<uint64_t>(n76) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n75 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        x30 = fin(p1->f32_00f4);
        x31 = fin(p1->f32_0030);
        if (x30 >= x31)
            n77 = 0;
        else
        {
            x32 = fin(p1->f32_00f8);
            x33 = p1->f32_0034;
            if (x32 >= fin(x33))
                n77 = 0;
            else
                n77 = fin(-x33) < x32 ? 1 : 0;
        }
        if (n77 != 0)
            n78 = 0;
        else
            n78 = 2e+01f < fin(p1->f32_0138) ? 1 : 0;
        if (n78 != 0)
        {
            n8 = 18;
            goto L_13e9af4;
        }
        if (x30 >= x31)
            n79 = 0;
        else
        {
            x34 = fin(p1->f32_00f8);
            x35 = p1->f32_0034;
            if (x34 >= fin(x35))
                n79 = 0;
            else
                n79 = fin(-x35) < x34 ? 1 : 0;
        }
        if (n79 != 0)
        {
            tick(8);
            n80 = gamecore_sub_013E82C8(p1, fr);
            w1 = vu.hget(3);
            if (n80 != 0)
            {
                n8 = 4;
                goto L_13e9af4;
            }
        }
        tick(8);
        n81 = gamecore_sub_013E82C8(p1, fr);
        w1 = vu.hget(3);
        if (n81 != 0)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        x36 = fin(p1->f32_0030) * 0.5f;
        if (6.0f < x36)
            x36 = 6.0f;
        if (fin(p1->f32_0128) < fin(p1->f32_0124))
            n82 = 0;
        else
        {
            tick(8);
            n83 = AI_CheckHorseParent(p1->p_0044, fr, xd);
            w1 = vu.hget(3);
            if (n83 == 0)
            {
                x37 = p1->f32_0090;
                n82 = fin(x37) < x36 ? 0 : 1;
            }
            else
            {
                x38 = fin(p1->f32_0140);
                if (3.0f >= x38)
                {
                    x39 = p1->f32_0090;
                    b2 = fin(x39) < x36;
                }
                else
                    b2 = fin(p1->f32_0090) < x38 * 3.0f;
                n82 = !b2 ? 1 : 0;
            }
        }
        if (n82 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 1;
        goto L_13e9af8;
    }
    case 16:
    {
        n84 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
        if (n84 != 0)
        {
            n8 = 19;
            goto L_13e9af4;
        }
        n85 = slot::isysGetThisSubThread(xd, nd, 0x13e96b4u);
        p10 = slot::GetLayoutClass(n85, fr, xd, nd, 0x13e96bcu);
        if (at<int32_t>(p10 + 292) == 0)
            n86 = 0;
        else
        {
            n87 = slot::GetCollisionDBAttributeAdr(p10 + 192, fr, xd, nd, 0x13e96d4u);
            n86 = (at<uint64_t>(n87) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n86 != 0)
        {
            x40 = p1->f32_0128;
            if (fin(p1->f32_0124) >= fin(x40))
            {
                vu.hset(3, w1);
                return;
            }
            n8 = 1;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
            n88 = 0;
        else
        {
            x41 = fin(p1->f32_00f8);
            x42 = p1->f32_0034;
            if (x41 >= fin(x42))
                n88 = 0;
            else
                n88 = fin(-x42) < x41 ? 1 : 0;
        }
        if (n88 != 0)
            n89 = 0;
        else
            n89 = 2e+01f < fin(p1->f32_0138) ? 1 : 0;
        if (n89 == 0)
        {
            n8 = 2;
            goto L_13e9af4;
        }
        n8 = 18;
        goto L_13e9af4;
    }
    case 17:
    {
        n90 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
        if (n90 != 0)
        {
            n8 = 19;
            goto L_13e9af4;
        }
        n91 = slot::isysGetThisSubThread(xd, nd, 0x13e97b4u);
        p11 = slot::GetLayoutClass(n91, fr, xd, nd, 0x13e97bcu);
        if (at<int32_t>(p11 + 292) == 0)
            n92 = 0;
        else
        {
            n93 = slot::GetCollisionDBAttributeAdr(p11 + 192, fr, xd, nd, 0x13e97d4u);
            n92 = (at<uint64_t>(n93) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n92 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_00f4) < fin(p1->f32_0030)))
            n94 = 0;
        else
        {
            x43 = fin(p1->f32_00f8);
            x44 = p1->f32_0034;
            if (x43 >= fin(x44))
            {
                n95 = 0;
                goto L_13e9840;
            }
            n94 = fin(-x44) < x43 ? 1 : 0;
        }
        n95 = (int32_t)(n94 != 0);
L_13e9840:;
        if (n95 != 0)
        {
            n8 = 2;
            goto L_13e9af4;
        }
        tick(8);
        n96 = gamecore_sub_013E82C8(p1, fr);
        w1 = vu.hget(3);
        if (n96 != 0)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
        {
            vu.hset(3, w1);
            return;
        }
        n8 = 1;
        goto L_13e9af4;
    }
    case 18:
    {
        n97 = slot::isysGetThisSubThread(xd, nd, 0x13e9880u);
        p12 = slot::GetLayoutClass(n97, fr, xd, nd, 0x13e9888u);
        if (at<int32_t>(p12 + 292) == 0)
            n98 = 0;
        else
        {
            n99 = slot::GetCollisionDBAttributeAdr(p12 + 192, fr, xd, nd, 0x13e98a0u);
            n98 = (at<uint64_t>(n99) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n98 != 0)
        {
            x45 = p1->f32_0128;
            if (fin(p1->f32_0124) >= fin(x45))
            {
                vu.hset(3, w1);
                return;
            }
            n8 = 1;
            goto L_13e9af4;
        }
        n8 = 2;
        goto L_13e9af4;
    }
    case 19:
    {
        tick(8);
        n100 = gamecore_sub_013E8418(fr);
        if (n100 != 0)
        {
            n8 = 10;
            goto L_13e9af4;
        }
        if (p1->i32_01d4 == 0)
            n101 = p1->i32_01d8;
        else
        {
            if (fin(p1->f32_01e8) < 0.0f)
            {
                n102 = 1;
                goto L_13e9534;
            }
            n101 = p1->i32_01d8;
        }
        if (n101 == 0)
            n102 = 0;
        else
            n102 = fin(p1->f32_01f8) < 0.0f ? 1 : 0;
L_13e9534:;
        if (n102 != 0)
        {
            n8 = 21;
            goto L_13e9af4;
        }
        tick(8);
        n103 = gamecore_sub_013E82C8(p1, fr);
        w1 = vu.hget(3);
        if (n103 != 0)
        {
            n8 = 16;
            goto L_13e9af4;
        }
        n104 = 2e+01f < fin(p1->f32_0134) ? 1 : 0;
        if (n104 != 0)
        {
            n8 = 19;
            goto L_13e9af4;
        }
        n105 = slot::isysGetThisSubThread(xd, nd, 0x13e9578u);
        p13 = slot::GetLayoutClass(n105, fr, xd, nd, 0x13e9580u);
        if (at<int32_t>(p13 + 292) == 0)
            n106 = 0;
        else
        {
            n107 = slot::GetCollisionDBAttributeAdr(p13 + 192, fr, xd, nd, 0x13e9598u);
            n106 = (at<uint64_t>(n107) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
        }
        if (n106 != 0)
        {
            n8 = 17;
            goto L_13e9af4;
        }
        x46 = fin(p1->f32_00f4);
        x47 = fin(p1->f32_0030);
        if (x46 >= x47)
            n108 = 0;
        else
        {
            x48 = fin(p1->f32_00f8);
            x49 = p1->f32_0034;
            if (x48 >= fin(x49))
                n108 = 0;
            else
                n108 = fin(-x49) < x48 ? 1 : 0;
        }
        if (n108 != 0)
        {
            n8 = 1;
            goto L_13e9af4;
        }
        if (x46 >= x47)
            n109 = 0;
        else
        {
            x50 = fin(p1->f32_00f8);
            x51 = p1->f32_0034;
            if (x50 >= fin(x51))
                n109 = 0;
            else
                n109 = fin(-x51) < x50 ? 1 : 0;
        }
        if (n109 != 0)
            n110 = 0;
        else
            n110 = 2e+01f < fin(p1->f32_0138) ? 1 : 0;
        if (n110 != 0)
        {
            n8 = 18;
            goto L_13e9af4;
        }
        if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
        {
            vu.hset(3, w1);
            return;
        }
        n8 = 1;
        goto L_13e9af4;
    }
    case 20:
    {
        if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
        {
            vu.hset(3, w1);
            return;
        }
        n8 = 22;
        goto L_13e9af4;
    }
    case 21:
    {
        if (!(fin(p1->f32_0124) < fin(p1->f32_0128)))
        {
            vu.hset(3, w1);
            return;
        }
        n8 = 2;
        goto L_13e9af4;
    }
    case 22:
    {
        if (p1->i32_01cc == 0)
        {
            vu.hset(3, w1);
            return;
        }
        n111 = slot::isysGetThisSubThread(xd, nd, 0x13e99acu);
        p14 = slot::GetCharacterClass(n111, xd, nd, 0x13e99b4u);
        n112 = at<int32_t>(p14 + 1872);
        if (n112 == at<int32_t>(linked<0x13e99b4u, 0x13e99bcu>()) || n112 == at<int32_t>(linked<0x13e99c8u, 0x13e99ccu>()) || n112 == at<int32_t>(linked<0x13e99d4u, 0x13e99d8u>()))
            n113 = 1;
        else
            n113 = (int32_t)((n112 ^ at<int32_t>(linked<0x13e99e0u, 0x13e99e4u>())) == 0);
        if (n113 != 0)
        {
            vu.hset(3, w1);
            return;
        }
        n8 = 4;
        goto L_13e9af4;
    }
    case 23:
    {
        if (p1->i32_01cc == 0)
        {
            vu.hset(3, w1);
            return;
        }
        n114 = slot::isysGetThisSubThread(xd, nd, 0x13e9a14u);
        p15 = slot::GetCharacterClass(n114, xd, nd, 0x13e9a1cu);
        n115 = at<int32_t>(p15 + 1872);
        if (n115 == at<int32_t>(linked<0x13e9a1cu, 0x13e9a24u>()) || n115 == at<int32_t>(linked<0x13e9a30u, 0x13e9a34u>()) || n115 == at<int32_t>(linked<0x13e9a3cu, 0x13e9a40u>()))
            n116 = 1;
        else
            n116 = (int32_t)((n115 ^ at<int32_t>(linked<0x13e9a48u, 0x13e9a4cu>())) == 0);
        if (n116 != 0)
        {
            vu.hset(3, w1);
            return;
        }
        n8 = 4;
        goto L_13e9af4;
    }
    case 24:
    {
        n8 = 4;
        goto L_13e9af4;
    }
    case 25:
    {
        n8 = 4;
        goto L_13e9af4;
    }
    case 27:
    {
        tick(8);
        n117 = gamecore_sub_013E86F0(fr);
        if (n117 == 0)
            goto L_13e9af8;
        p1->i32_0194 = 29;
        goto L_13e9af8;
    }
    case 28:
    {
        n118 = slot::isysGetThisSubThread(xd, nd, 0x13e9a98u);
        p16 = slot::GetLayoutClass(n118, fr, xd, nd, 0x13e9aa4u);
        tick(8);
        GAMEUTIL_get_object_scale(fr + 16, n118, fr);
        w1 = vu.hget(3);
        n119 = fin(at<float>(at<int32_t>(p16 + 308) + 4)) - fin(p1->f32_01b0) < -(fin(at<float>(fr + 20)) * 0.099999994f) ? 1 : 0;
        if (n119 == 0)
            goto L_13e9af8;
        n8 = 30;
        goto L_13e9af4;
    }
    default: __builtin_unreachable();
    }
L_13e9af4:;
    p1->i32_0194 = n8;
L_13e9af8:;
    vu.hset(3, w1);
}

// gamecore_sub_013E9B18 (0x13e9b18)
void gamecore_sub_013E9B18(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p3{}, n6{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    gptr<S9994> p2{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint64_t w3{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13e9b30u);
    n2 = p1->i32_0194;
    n3 = p1->i32_0190;
    if (n3 != n2)
    {
        p1->i32_012c = 0;
        p1->f32_0200 = 1.0f;
        p1->i32_0128 = 0;
        if ((uint32_t)(n2 - 1) < 30u)
        {
            switch (n2 - 1)
            {
            case 0:
            {
                if (n3 == 18)
                    p1->i32_0138 = 0;
                slot::iosGetRandom(x1, nd, 0x13e9b8cu);
                p2 = p1->p_0040;
                p1->f32_0124 = fin(p2->f32_0004) + fin(p2->f32_0000) * fin(x1);
                goto L_13e9f7c;
            }
            case 1:
            {
                p1->p_0134 = 0;
                slot::iosGetRandom(x2, nd, 0x13e9bb0u);
                p1->f32_0124 = fin(x2) * 5.0f + 3.0f;
                goto L_13e9f7c;
            }
            case 2: case 4: case 5: case 6: case 7: case 8: case 10: case 11: case 12: case 14: case 23: case 24: case 26:
            {
                goto L_13e9f7c;
            }
            case 3:
            {
                tick(8);
                x3 = AI_GetInterRatioOutCut(p1->f32_0140, 3.0f, 1e+01f, 1.0f, 1.5f);
                p1->f32_0124 = fin(x3) * 5.0f;
                goto L_13e9f7c;
            }
            case 9:
            {
                p1->f32_0124 = 3e+01f;
                goto L_13e9f7c;
            }
            case 13:
            {
                x4 = 1.5f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 15:
            {
                tick(8);
                x6 = AI_GetInterRatioOutCut(p1->f32_0140, 3.0f, 1e+01f, 1.0f, 1.5f);
                n4 = p1->i32_0190;
                p1->f32_0124 = fin(x6) * 5.0f;
                if (n4 != 18)
                    goto L_13e9f7c;
                p1->i32_0138 = 0;
                goto L_13e9f7c;
            }
            case 16:
            {
                x4 = 5.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 17:
            {
                x4 = 5.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 18:
            {
                x4 = 5.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 19:
            {
                if (n3 == 18)
                    p1->i32_0138 = 0;
                x4 = 5.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 20:
            {
                if ((uint32_t)p1->p_0000 != 2)
                {
                    x7 = p1->f32_01d0;
                    p1->f32_0124 = fdiv(1.5f, fin(x7));
                }
                else
                    p1->f32_0124 = 5.0f;
                if (p1->i32_01d4 == 0)
                {
                    q1 = p1->q_01f0;
                    w3 = q1.lo;
                    w1 = q1.hi;
                }
                else
                {
                    q2 = p1->q_01e0;
                    w3 = q2.lo;
                    w1 = q2.hi;
                }
                at<q128>(fr) = q128{w3, w1};
                if (0.0f <= fin(at<float>(fr)))
                {
                    p1->i32_019c = 7;
                    goto L_13e9f7c;
                }
                p1->i32_019c = 6;
                goto L_13e9f7c;
            }
            case 21:
            {
                x4 = 1.0f;
                x5 = p1->f32_01d0;
                goto L_13e9d44;
            }
            case 22:
            {
                n5 = slot::isysGetThisSubThread(xd, nd, 0x13e9d70u);
                p3 = slot::GetCharacterClass(n5, xd, nd, 0x13e9d78u);
                n6 = at<int32_t>(p3 + 1872);
                if (n6 == at<int32_t>(linked<0x13e9d78u, 0x13e9d80u>()) || n6 == at<int32_t>(linked<0x13e9d8cu, 0x13e9d90u>()) || n6 == at<int32_t>(linked<0x13e9d98u, 0x13e9d9cu>()))
                    n7 = 1;
                else
                    n7 = (int32_t)((n6 ^ at<int32_t>(linked<0x13e9da4u, 0x13e9da8u>())) == 0);
                if (n7 == 0)
                {
                    p1->i32_01a0 = 49;
                    goto L_13e9f7c;
                }
                p4 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13e9dc4u);
                p5 = at<int32_t>(p4 + 4608);
                if (p5 == 0)
                    goto L_13e9f80;
                p6 = at<int32_t>(p5 + 16);
                if (p6 == 0)
                    goto L_13e9f80;
                at<int32_t>(p6) = 1;
                goto L_13e9f80;
            }
            case 25:
            {
                n8 = slot::isysGetThisSubThread(xd, nd, 0x13e9df8u);
                p7 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13e9e00u);
                tick(8);
                lib::memset(fr + 16, 0, 16);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                at<float>(fr + 20) = 1.0f;
                if (at<int32_t>(p7 + 292) == 0)
                    x8 = at<float>(fr + 20);
                else
                {
                    n9 = slot::GetCollisionDBPlane(p7 + 192, fr, xd, nd, 0x13e9e34u);
                    q3 = at<q128>(n9);
                    at<q128>(fr + 16) = q3;
                    x8 = at<float>(fr + 20);
                    w2 = q3.hi;
                }
                n10 = fin(x8) <= 0.70710665f ? 1 : 0;
                if (n10 == 0)
                {
                    p1->i32_01a0 = 53;
                    goto L_13e9f7c;
                }
                p1->i32_01a0 = 48;
                goto L_13e9f7c;
            }
            case 27:
            {
                slot::isysGetThisSubThread(xd, nd, 0x13e9e88u);
                p1->i32_01c8 = 1;
                p1->i32_01ac = 1;
                n11 = slot::isysGetThisSubThread(xd, nd, 0x13e9e98u);
                p8 = slot::GetLayoutClass(n11, fr, xd, nd, 0x13e9ea0u);
                tick(8);
                lib::memset(fr + 16, 0, 16);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                at<float>(fr + 20) = 1.0f;
                if (at<int32_t>(p8 + 292) == 0)
                    x9 = at<float>(fr + 20);
                else
                {
                    n12 = slot::GetCollisionDBPlane(p8 + 192, fr, xd, nd, 0x13e9ed4u);
                    q4 = at<q128>(n12);
                    at<q128>(fr + 16) = q4;
                    x9 = at<float>(fr + 20);
                    w2 = q4.hi;
                }
                n13 = fin(x9) <= 0.70710665f ? 1 : 0;
                if (n13 != 0)
                    goto L_13e9f80;
                p1->i32_01a0 = 50;
                goto L_13e9f80;
            }
            case 28:
            {
                n14 = slot::isysGetThisSubThread(xd, nd, 0x13e9f18u);
                p9 = slot::GetLayoutClass(n14, fr, xd, nd, 0x13e9f24u);
                p1->f32_01b0 = fin(at<float>(at<int32_t>(p9 + 308) + 4)) + 0.03f;
                tick(8);
                p10 = getSObjNode(n14);
                if (p10 == 0)
                    goto L_13e9f80;
                tick(8);
                gexsFlagSet(at<int16_t>(p10 + 80), at<int32_t>(p10 + 12), 0);
                goto L_13e9f80;
            }
            case 29:
            {
                n15 = slot::isysGetThisSubThread(xd, nd, 0x13e9f70u);
                slot::SetLayoutObjAccessSwitch(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13e9f7cu);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                goto L_13e9f7c;
            }
            default: __builtin_unreachable();
            }
L_13e9d44:;
            p1->f32_0124 = fdiv(x4, fin(x5));
        }
    }
L_13e9f7c:;
L_13e9f80:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_013E9F90 (0x13e9f90)
void gamecore_sub_013E9F90(gptr<S1105> p1, gptr<S8281> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x27{}, x28{}, x26{}, x29{}, x30{}, x31{};
    int32_t n2{}, n3{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13e9fc0u);
    x2 = fin(p2->f32_0000);
    x3 = fin(p2->f32_0004);
    x4 = fin(p2->f32_0008);
    x5 = fin(p2->f32_000c);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    x8 = vuadd(0.0f, 1.0f);
    x9 = fin(p1->f32_018c);
    x10 = vumul(fin(p1->f32_0184), x8);
    x11 = vumul(fin(p1->f32_0188), x6);
    x12 = vumul(fin(p1->f32_0180), x7);
    x13 = vuadd(x10, vumul(0.0f, 0.0f));
    x14 = vuadd(x11, vumul(0.0f, 0.0f));
    x15 = vuadd(x12, vumul(0.0f, 0.0f));
    x16 = vuadd(x10, vumul(x13, x6));
    x17 = vuadd(x11, vumul(x14, x7));
    x18 = vuadd(x12, vumul(x15, x8));
    x19 = vumul(x13, x16);
    x20 = vumul(x14, x17);
    x21 = vumul(x15, x18);
    x22 = vumul(x14, x18);
    x23 = vumul(x15, x16);
    x24 = vumul(x13, x17);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6))), x2), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f)), x3)), vumul(vusub(x22, vumul(x16, x9)), x4)), vumul(0.0f, x5));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x23, vumul(x17, x9)), x2), vumul(vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7))), x3)), vumul(vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f)), x4)), vumul(0.0f, x5));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f)), x2), vumul(vusub(x24, vumul(x18, x9)), x3)), vumul(vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8))), x4)), vumul(0.0f, x5));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x2), vumul(0.0f, x3)), vumul(0.0f, x4)), vumul(1.0f, x5));
    x25 = fin(at<float>(fr));
    if (n1 != 12)
    {
        if (x25 < 0.0f)
        {
            x27 = p1->f32_01a4;
            p1->i32_019c = 6;
            x28 = fin(-x1) * fin(x27);
            goto L_13ea0ac;
        }
        x26 = p1->f32_01a4;
    }
    else
    {
        if (0.0f < x25)
        {
            x29 = p1->f32_01a4;
            p1->i32_019c = 6;
            x28 = fin(-x1) * fin(x29);
            goto L_13ea0ac;
        }
        x26 = p1->f32_01a4;
    }
    p1->i32_019c = 7;
    x28 = fin(x1) * fin(x26);
L_13ea0ac:;
    p1->f32_0204 = x28;
    x30 = fin(p1->f32_0204);
    if (x30 >= 0.0f)
    {
        if (x30 >= 0.5f)
            goto L_13ea148;
    }
    else if (-0.5f >= x30)
        goto L_13ea148;
    if (x30 >= 0.0f)
    {
        slot::CharaCtrlSetScriptCtrlStatus(n2, at<int32_t>(at<int32_t>(linked<0x13ea100u, 0x13ea124u>()) + 4), fr, xd, nd, 0x13ea130u);
        x31 = p1->f32_0204;
    }
    else
    {
        slot::CharaCtrlSetScriptCtrlStatus(n2, at<int32_t>(at<int32_t>(linked<0x13ea104u, 0x13ea10cu>()) + 4), fr, xd, nd, 0x13ea118u);
        x31 = p1->f32_0204;
    }
    slot::SCRCharaTurnDirectInput(n2, x31, fr, xd, nd, 0x13ea13cu);
    return;
L_13ea148:;
    n3 = x30 >= 0.0f ? 45 : 44;
    p1->i32_01a0 = n3;
}

// gamecore_sub_013EA180 (0x13ea180)
void gamecore_sub_013EA180(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x98{}, x99{}, x96{}, x97{}, x94{}, x95{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    q128 q1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13ea1b0u);
    n2 = p1->p_0044;
    p1->i32_01a0 = 40;
    tick(8);
    n3 = AI_CheckHorseParent(n2, fr, xd);
    if (n3 == 0)
    {
        tick(8);
        x1 = AI_GetInterRatioOutCut(p1->f32_0140, 3.0f, 1e+01f, 1.0f, 1.0999999f);
    }
    else
    {
        tick(8);
        x1 = AI_GetInterRatioOutCut(p1->f32_0140, 0.0f, 1.0f, 1.0f, 1.0999999f);
    }
    if (fin(p1->f32_0200) < fin(x1))
        p1->f32_0200 = x1;
    p2 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13ea244u);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ea250u);
    p4 = at<int32_t>(p2 + 316);
    x2 = fin(g::f32_001e0fc0);
    x3 = fin(g::f32_001e0fc4);
    x4 = fin(g::f32_001e0fc8);
    x5 = fin(g::f32_001e0fcc);
    x6 = vuadd(0.0f, 1.0f);
    x7 = vuadd(0.0f, 1.0f);
    x8 = vuadd(0.0f, 1.0f);
    x9 = fin(at<float>(p4 + 12));
    x10 = vumul(fin(at<float>(p4 + 4)), x8);
    x11 = vumul(fin(at<float>(p4 + 8)), x6);
    x12 = vumul(fin(at<float>(p4)), x7);
    x13 = vuadd(x10, vumul(0.0f, 0.0f));
    x14 = vuadd(x11, vumul(0.0f, 0.0f));
    x15 = vuadd(x12, vumul(0.0f, 0.0f));
    x16 = vuadd(x10, vumul(x13, x6));
    x17 = vuadd(x11, vumul(x14, x7));
    x18 = vuadd(x12, vumul(x15, x8));
    x19 = vumul(x13, x16);
    x20 = vumul(x14, x17);
    x21 = vumul(x15, x18);
    x22 = vumul(x14, x18);
    x23 = vumul(x15, x16);
    x24 = vumul(x13, x17);
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x6, vuadd(vumul(x20, x8), vumul(x19, x6))), x2), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x9)), x8), vumul(0.0f, 0.0f)), x3)), vumul(vusub(x22, vumul(x16, x9)), x4)), vumul(0.0f, x5));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x23, vumul(x17, x9)), x2), vumul(vusub(x7, vuadd(vumul(x21, x6), vumul(x20, x7))), x3)), vumul(vuadd(vumul(vuadd(x24, vumul(x18, x9)), x6), vumul(0.0f, 0.0f)), x4)), vumul(0.0f, x5));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x22, vumul(x16, x9)), x7), vumul(0.0f, 0.0f)), x2), vumul(vusub(x24, vumul(x18, x9)), x3)), vumul(vusub(x8, vuadd(vumul(x19, x7), vumul(x21, x8))), x4)), vumul(0.0f, x5));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x2), vumul(0.0f, x3)), vumul(0.0f, x4)), vumul(1.0f, x5));
    p5 = at<int32_t>(p2 + 308);
    x25 = at<float>(p5 + 4);
    x26 = at<float>(p5 + 8);
    x27 = at<float>(p5 + 12);
    x28 = at<float>(fr + 36);
    x29 = at<float>(fr + 40);
    at<float>(fr + 32) = vuadd(fin(at<float>(p5)), fin(at<float>(fr + 32)));
    at<float>(fr + 36) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 40) = vuadd(fin(x26), fin(x29));
    at<float>(fr + 44) = x27;
    q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr + 16) = q1;
    n4 = at<int32_t>(p3 + 308);
    vu.hset(2, q1.hi);
    tick(8);
    AI_GetHitPosPerpendicular(fr + 48, n4, fr + 16, fr + 32, 0, fr, xd);
    p6 = at<int32_t>(p3 + 308);
    x30 = at<float>(fr + 52);
    x31 = at<float>(fr + 56);
    x32 = at<float>(fr + 60);
    x33 = at<float>(p6 + 4);
    x34 = at<float>(p6 + 8);
    p7 = fr;
    at<float>(p7) = vusub(fin(at<float>(fr + 48)), fin(at<float>(p6)));
    at<float>(p7 + 4) = vusub(fin(x30), fin(x33));
    at<float>(p7 + 8) = vusub(fin(x31), fin(x34));
    at<float>(p7 + 12) = x32;
    p8 = fr;
    x35 = fin(at<float>(p8));
    x36 = fin(at<float>(p8 + 4));
    x37 = fin(at<float>(p8 + 8));
    x38 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37))));
    if (0.0001f >= x38)
        at<q128>(fr) = g::q_001e0fc0;
    else
    {
        x39 = fdiv(1.0f, x38);
        p9 = fr;
        x40 = at<float>(p9 + 4);
        x41 = at<float>(p9 + 8);
        x42 = at<float>(p9 + 12);
        p10 = fr;
        at<float>(p10) = vumul(fin(at<float>(p9)), x39);
        at<float>(p10 + 4) = vumul(fin(x40), x39);
        at<float>(p10 + 8) = vumul(fin(x41), x39);
        at<float>(p10 + 12) = vumul(fin(x42), x39);
    }
    p11 = fr;
    x43 = fin(at<float>(p11));
    x44 = fin(at<float>(p11 + 4));
    x45 = fin(at<float>(p11 + 8));
    x46 = fin(at<float>(p11 + 12));
    x47 = vuadd(0.0f, 1.0f);
    x48 = vuadd(0.0f, 1.0f);
    x49 = vuadd(0.0f, 1.0f);
    x50 = fin(p1->f32_018c);
    x51 = vumul(fin(p1->f32_0184), x49);
    x52 = vumul(fin(p1->f32_0188), x47);
    x53 = vumul(fin(p1->f32_0180), x48);
    x54 = vuadd(x51, vumul(0.0f, 0.0f));
    x55 = vuadd(x52, vumul(0.0f, 0.0f));
    x56 = vuadd(x53, vumul(0.0f, 0.0f));
    x57 = vuadd(x51, vumul(x54, x47));
    x58 = vuadd(x52, vumul(x55, x48));
    x59 = vuadd(x53, vumul(x56, x49));
    x60 = vumul(x54, x57);
    x61 = vumul(x55, x58);
    x62 = vumul(x56, x59);
    x63 = vumul(x55, x59);
    x64 = vumul(x56, x57);
    x65 = vumul(x54, x58);
    p12 = fr + 64;
    at<float>(p12) = vuadd(vuadd(vuadd(vumul(vusub(x47, vuadd(vumul(x61, x49), vumul(x60, x47))), x43), vumul(vuadd(vumul(vuadd(x64, vumul(x58, x50)), x49), vumul(0.0f, 0.0f)), x44)), vumul(vusub(x63, vumul(x57, x50)), x45)), vumul(0.0f, x46));
    at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x64, vumul(x58, x50)), x43), vumul(vusub(x48, vuadd(vumul(x62, x47), vumul(x61, x48))), x44)), vumul(vuadd(vumul(vuadd(x65, vumul(x59, x50)), x47), vumul(0.0f, 0.0f)), x45)), vumul(0.0f, x46));
    at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x63, vumul(x57, x50)), x48), vumul(0.0f, 0.0f)), x43), vumul(vusub(x65, vumul(x59, x50)), x44)), vumul(vusub(x49, vuadd(vumul(x60, x48), vumul(x62, x49))), x45)), vumul(0.0f, x46));
    at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x43), vumul(0.0f, x44)), vumul(0.0f, x45)), vumul(1.0f, x46));
    at<int32_t>(fr + 68) = 0;
    x66 = fin(at<float>(fr + 64));
    x67 = fin(at<float>(fr + 68));
    x68 = fin(at<float>(fr + 72));
    x69 = at<float>(fr + 76);
    x70 = vuadd(vuadd(vumul(1.0f, vumul(x66, x66)), vumul(1.0f, vumul(x67, x67))), vumul(1.0f, vumul(x68, x68)));
    x71 = vursqrt(1.0f, x70);
    at<float>(fr + 64) = vumul(x66, x71);
    at<float>(fr + 68) = vumul(x67, x71);
    at<float>(fr + 72) = vumul(x68, x71);
    at<float>(fr + 76) = x69;
    x72 = g::f32_001e1014;
    x73 = g::f32_001e1018;
    x74 = g::f32_001e101c;
    x75 = at<float>(fr + 76);
    x76 = vuadd(0.0f, 1.0f);
    x77 = vumul(fin(x72), fin(at<float>(fr + 68)));
    x78 = vumul(fin(x73), fin(at<float>(fr + 72)));
    if (x38 >= 0.099999994f)
        x79 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(g::f32_001e1010), fin(at<float>(fr + 64)))), vumul(x76, x77)), vumul(x76, x78))) | 0));
    else
        x79 = -1.0f;
    x80 = fin(x79);
    n5 = p1->p_0044;
    vu.hset(2, (uint64_t)(uint32_t)asint(x78) | sx64(asint(x75)) << 32);
    tick(8);
    n6 = AI_CheckHorseParent(n5, fr, xd);
    if (n6 == 0)
        x81 = p1->f32_0090;
    else
    {
        if (3.0f < fin(p1->f32_0140))
        {
            if (!(-0.5f < fin(p1->f32_009c)))
            {
                vu.set(21, x72);
                vu.set(22, x73);
                vu.set(23, x74);
                slot::iosGetRandom(x82, nd, 0x13ea530u);
                x83 = fin(x82);
                if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
                    goto L_13ea698;
                if (x83 < 0.5f)
                {
                    n7 = 6;
                    goto L_13ea68c;
                }
                if (x83 >= 1.0f)
                {
                    n7 = 5;
                    goto L_13ea68c;
                }
                n7 = 7;
                goto L_13ea68c;
            }
            vu.set(21, x72);
            vu.set(22, x73);
            vu.set(23, x74);
            slot::iosGetRandom(x84, nd, 0x13ea4e0u);
            x85 = fin(x84);
            if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
                goto L_13ea758;
            if (x85 < 0.5f)
            {
                n8 = 6;
                goto L_13ea74c;
            }
            if (x85 >= 1.0f)
            {
                n8 = 5;
                goto L_13ea74c;
            }
            n8 = 7;
            goto L_13ea74c;
        }
        x81 = p1->f32_0090;
    }
    x86 = fin(x81);
    if (x86 >= 5.0f)
    {
        if (x86 >= 1e+01f)
        {
            vu.set(21, x72);
            vu.set(22, x73);
            vu.set(23, x74);
            slot::iosGetRandom(x87, nd, 0x13ea780u);
            slot::iosGetRandom(x88, nd, 0x13ea788u);
            x89 = fin(x88);
            if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
                n9 = p1->i32_019c;
            else
            {
                if (x89 < 0.19999999f)
                    n10 = 6;
                else
                    n10 = x89 >= 0.39999998f ? 5 : 7;
                p1->i32_019c = n10;
                p1->f32_012c = x87;
                p1->i32_0130 = 0;
                n9 = p1->i32_019c;
            }
            if (n9 == 6)
            {
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13ea860u, 0x13ea868u>()) + 4), fr, xd, nd, 0x13ea874u);
                x90 = fin(p1->f32_01a4) * -0.25f;
                p1->f32_0204 = x90;
                slot::SCRCharaTurnDirectInput(n1, x90, fr, xd, nd, 0x13ea890u);
            }
            else
            {
                if (n9 >= 7)
                {
                    if (n9 == 7)
                    {
                        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13ea828u, 0x13ea830u>()) + 4), fr, xd, nd, 0x13ea83cu);
                        x91 = fin(p1->f32_01a4) * 0.25f;
                        p1->f32_0204 = x91;
                        slot::SCRCharaTurnDirectInput(n1, x91, fr, xd, nd, 0x13ea858u);
                        goto L_13ea894;
                    }
                    vu.set(31, x70);
                    return;
                }
                if (n9 != 5)
                {
                    vu.set(31, x70);
                    return;
                }
                p1->i32_0204 = 0;
            }
        }
        else
        {
            if (0.0f <= x80)
            {
                vu.set(21, x72);
                vu.set(22, x73);
                vu.set(23, x74);
                slot::iosGetRandom(x92, nd, 0x13ea708u);
                x93 = fin(x92);
                if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
                    goto L_13ea758;
                if (x93 < 0.5f)
                {
                    n8 = 6;
                    goto L_13ea74c;
                }
                if (x93 >= 1.0f)
                {
                    n8 = 5;
                    goto L_13ea74c;
                }
                n8 = 7;
                goto L_13ea74c;
            }
            p1->f32_012c = 0.0f;
            p1->i32_019c = 5;
            p1->f32_0204 = 0.0f;
        }
        goto L_13ea894;
    }
    if (0.5f < x80)
    {
        vu.set(21, x72);
        vu.set(22, x73);
        vu.set(23, x74);
        slot::iosGetRandom(x98, nd, 0x13ea5a8u);
        x99 = fin(x98);
        if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
            goto L_13ea758;
        if (x99 < 0.5f)
        {
            n8 = 6;
            goto L_13ea74c;
        }
        if (x99 >= 1.0f)
        {
            n8 = 5;
            goto L_13ea74c;
        }
        n8 = 7;
        goto L_13ea74c;
    }
    if (-0.5f < x80)
    {
        vu.set(21, x72);
        vu.set(22, x73);
        vu.set(23, x74);
        slot::iosGetRandom(x96, nd, 0x13ea604u);
        x97 = fin(x96);
        if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
            goto L_13ea758;
        if (x97 < 0.5f)
        {
            n8 = 6;
            goto L_13ea74c;
        }
        if (x97 >= 1.0f)
        {
            n8 = 5;
            goto L_13ea74c;
        }
        n8 = 7;
        goto L_13ea74c;
    }
    vu.set(21, x72);
    vu.set(22, x73);
    vu.set(23, x74);
    slot::iosGetRandom(x94, nd, 0x13ea650u);
    x95 = fin(x94);
    if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
        goto L_13ea698;
    if (x95 < 0.5f)
        n7 = 6;
    else
        n7 = x95 >= 1.0f ? 5 : 7;
L_13ea68c:;
    p1->i32_019c = n7;
    p1->i32_012c = 0;
    p1->i32_0130 = 0;
L_13ea698:;
    tick(8);
    gamecore_sub_013E9F90(p1, fr, 13, (x80 + 1.0f) * 0.5f, fr);
    goto L_13ea894;
L_13ea74c:;
    p1->i32_019c = n8;
    p1->i32_012c = 0;
    p1->i32_0130 = 0;
L_13ea758:;
    tick(8);
    gamecore_sub_013E9F90(p1, fr, 13, 1.0f, fr);
L_13ea894:;
    vu.set(31, x70);
}

// gamecore_sub_013EA8C0 (0x13ea8c0)
void gamecore_sub_013EA8C0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    gptr<S9994> p2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13ea8e0u);
    x1 = p1->f32_00f4;
    x2 = p1->f32_0030;
    p1->i32_01a0 = 41;
    if (fin(x1) < fin(x2))
    {
        x3 = fin(p1->f32_00f8);
        x4 = p1->f32_0034;
        if (x3 >= fin(x4))
        {
            n2 = 0;
            goto L_13ea924;
        }
        if (fin(-x4) < x3)
        {
            n2 = 1;
            goto L_13ea924;
        }
    }
    n2 = 0;
L_13ea924:;
    if (n2 != 0 || fin(p1->f32_00fc) >= 0.0f)
    {
        slot::iosGetRandom(x5, nd, 0x13ea9e8u);
        slot::iosGetRandom(x6, nd, 0x13ea9f8u);
        x7 = fin(x6);
        if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
            n3 = p1->i32_019c;
        else
        {
            if (x7 < 0.19999999f)
                n4 = 6;
            else
                n4 = x7 >= 0.39999998f ? 5 : 7;
            p1->i32_019c = n4;
            p1->f32_012c = fin(x5) * 0.5f;
            p1->i32_0130 = 0;
            n3 = p1->i32_019c;
        }
        if (n3 == 6)
        {
            p1->f32_0204 = fin(p1->f32_01a4) * -0.25f;
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13eaae4u, 0x13eaafcu>()) + 4), fr, xd, nd, 0x13eab08u);
            slot::SCRCharaTurnDirectInput(n1, -p1->f32_0204, fr, xd, nd, 0x13eab18u);
        }
        else
        {
            if (n3 >= 7)
            {
                if (n3 == 7)
                {
                    x8 = p1->f32_01a4;
                    p1->f32_0204 = fin(x8) * 0.25f;
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13eaa98u, 0x13eaab0u>()) + 4), fr, xd, nd, 0x13eaabcu);
                    slot::SCRCharaTurnDirectInput(n1, p1->f32_0204, fr + 48, xd, nd, 0x0u);
                    return;
                }
                goto L_13eab1c;
            }
            if (n3 != 5)
                return;
            p1->i32_0204 = 0;
        }
    }
    else
    {
        p2 = p1->p_0040;
        slot::iosGetRandom(x9, nd, 0x13ea948u);
        x10 = fin(p2->f32_0008);
        slot::iosGetRandom(x11, nd, 0x13ea954u);
        x12 = fin(x11);
        if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
            n5 = p1->i32_019c;
        else
        {
            if (x12 >= x10)
                n6 = x12 >= x10 + x10 ? 5 : 7;
            else
                n6 = 6;
            p1->i32_019c = n6;
            p1->f32_012c = x9;
            p1->i32_0130 = 0;
            n5 = p1->i32_019c;
        }
        if ((uint32_t)(n5 - 6) < 2u)
        {
            gamecore_sub_013E9F90(p1, (uint32_t)p1 + 208, 12, 0.25f, fr + 48);
            return;
        }
    }
L_13eab1c:;
}

// gamecore_sub_013EAB38 (0x13eab38)
void gamecore_sub_013EAB38(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    p1->i32_01a0 = 40;
    q128 q1 = p1->q_00c0;
    const int32_t n1 = p1->p_0044;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 4) = 0;
    vu.hset(3, q1.hi);
    tick(8);
    float xd{};
    const int32_t n2 = AI_CheckHorseParent(n1, fr, xd);
    float x2{};
    if (n2 == 0)
    {
        tick(8);
        x2 = AI_GetInterRatioOutCut(p1->f32_0140, 3.0f, 1e+01f, 1.0f, 1.0999999f);
    }
    else
    {
        tick(8);
        x2 = AI_GetInterRatioOutCut(p1->f32_0140, 0.0f, 1.0f, 1.0f, 1.0999999f);
    }
    if (fin(p1->f32_0200) < fin(x2))
        p1->f32_0200 = x2;
    tick(8);
    const int32_t n3 = AI_CheckNormZero(fr, xd);
    float x3{};
    if (n3 == 0)
        x3 = 0.0f;
    else
    {
        const uint32_t p2 = fr;
        const float x4 = fin(at<float>(p2));
        const float x5 = fin(at<float>(p2 + 4));
        const float x6 = fin(at<float>(p2 + 8));
        const float x7 = at<float>(p2 + 12);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6)));
        const float x8 = vursqrt(1.0f, x1);
        const uint32_t p3 = fr;
        at<float>(p3) = vumul(x4, x8);
        at<float>(p3 + 4) = vumul(x5, x8);
        at<float>(p3 + 8) = vumul(x6, x8);
        at<float>(p3 + 12) = x7;
        x3 = (fin(at<float>(fr + 8)) + 1.0f) * 0.5f;
    }
    tick(8);
    gamecore_sub_013E9F90(p1, (uint32_t)p1 + 208, 12, x3, fr);
    vu.set(31, x1);
}

// gamecore_sub_013EAC58 (0x13eac58)
void gamecore_sub_013EAC58(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eac74u);
    float x1{};
    slot::iosGetRandom(x1, nd, 0x13eac7cu);
    float x2{};
    slot::iosGetRandom(x2, nd, 0x13eac8cu);
    const float x3 = fin(x2);
    int32_t n2{};
    if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
        n2 = p1->i32_019c;
    else
    {
        int32_t n3{};
        if (x3 < 0.19999999f)
            n3 = 6;
        else
            n3 = x3 >= 0.39999998f ? 5 : 7;
        p1->i32_019c = n3;
        p1->f32_012c = fin(x1) + 1.0f;
        p1->i32_0130 = 0;
        n2 = p1->i32_019c;
    }
    p1->i32_01a0 = 41;
    if (n2 == 6)
    {
        p1->f32_0204 = fin(p1->f32_01a4) * -0.25f;
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13ead74u, 0x13ead8cu>()) + 4), fr, xd, nd, 0x13ead98u);
        slot::SCRCharaTurnDirectInput(n1, p1->f32_0204, fr, xd, nd, 0x13eada4u);
    }
    else
    {
        if (n2 >= 7)
        {
            if (n2 == 7)
            {
                const float x4 = p1->f32_01a4;
                p1->f32_0204 = fin(x4) * 0.25f;
                slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13ead28u, 0x13ead40u>()) + 4), fr, xd, nd, 0x13ead4cu);
                slot::SCRCharaTurnDirectInput(n1, p1->f32_0204, fr + 32, xd, nd, 0x0u);
                return;
            }
            return;
        }
        if (n2 != 5)
            return;
        p1->i32_0204 = 0;
    }
}

// gamecore_sub_013EADC0 (0x13eadc0)
void gamecore_sub_013EADC0(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(5));
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    q128 q1{}, q2{}, q3{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13eaddcu);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13eade8u);
    n2 = at<int32_t>(p1);
    at<int32_t>(p1 + 468) = 0;
    if (n2 == 7)
    {
        n3 = at<int32_t>(p2 + 4080);
        at<int32_t>(p1 + 468) = n3;
        if (n3 != 0)
        {
            p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eae14u);
            q1 = at<q128>(p2 + 4096);
            n4 = at<int32_t>(p2 + 4088);
            at<q128>(fr) = q1;
            p4 = at<int32_t>(p3 + 308);
            x1 = at<float>(fr + 4);
            x2 = at<float>(fr + 8);
            x3 = at<float>(fr + 12);
            x4 = at<float>(p4 + 4);
            x5 = at<float>(p4 + 8);
            at<float>(fr + 16) = vusub(fin(at<float>(fr)), fin(at<float>(p4)));
            at<float>(fr + 20) = vusub(fin(x1), fin(x4));
            at<float>(fr + 24) = vusub(fin(x2), fin(x5));
            at<float>(fr + 28) = x3;
            p5 = at<int32_t>(p3 + 316);
            x6 = at<float>(p5 + 4);
            x7 = at<float>(p5 + 8);
            x8 = at<float>(p5 + 12);
            x9 = vusub(0.0f, 1.0f);
            at<float>(fr + 32) = vumul(fin(at<float>(p5)), x9);
            at<float>(fr + 36) = vumul(fin(x6), x9);
            at<float>(fr + 40) = vumul(fin(x7), x9);
            at<float>(fr + 44) = x8;
            x10 = fin(at<float>(fr + 16));
            x11 = fin(at<float>(fr + 20));
            x12 = fin(at<float>(fr + 24));
            x13 = fin(at<float>(fr + 28));
            x14 = vuadd(0.0f, 1.0f);
            x15 = vuadd(0.0f, 1.0f);
            x16 = vuadd(0.0f, 1.0f);
            x17 = fin(at<float>(fr + 44));
            x18 = vumul(fin(at<float>(fr + 36)), x16);
            x19 = vumul(fin(at<float>(fr + 40)), x14);
            x20 = vumul(fin(at<float>(fr + 32)), x15);
            x21 = vuadd(x18, vumul(0.0f, 0.0f));
            x22 = vuadd(x19, vumul(0.0f, 0.0f));
            x23 = vuadd(x20, vumul(0.0f, 0.0f));
            x24 = vuadd(x18, vumul(x21, x14));
            x25 = vuadd(x19, vumul(x22, x15));
            x26 = vuadd(x20, vumul(x23, x16));
            x27 = vumul(x21, x24);
            x28 = vumul(x22, x25);
            x29 = vumul(x23, x26);
            x30 = vumul(x22, x26);
            x31 = vumul(x23, x24);
            x32 = vumul(x21, x25);
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x10), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x11)), vumul(vusub(x30, vumul(x24, x17)), x12)), vumul(0.0f, x13));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x10), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x11)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x12)), vumul(0.0f, x13));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x10), vumul(vusub(x32, vumul(x26, x17)), x11)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x12)), vumul(0.0f, x13));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x10), vumul(0.0f, x11)), vumul(0.0f, x12)), vumul(1.0f, x13));
            q2 = at<q128>(fr + 16);
            n5 = at<int32_t>(p1 + 68);
            at<q128>(p1 + 480) = q2;
            if (n4 != n5)
            {
                w1 = q2.hi;
                w3 = q1.hi;
                goto L_13eaf3c;
            }
            at<int32_t>(p1 + 468) = 0;
            w1 = q2.hi;
            w3 = q1.hi;
            goto L_13eaf3c;
        }
    }
    if (n2 != 2)
        goto L_13eaf40;
    p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eaef0u);
    if (at<int32_t>(p6 + 292) != 0)
    {
        n6 = slot::GetCollisionDBAttributeAdr(p6 + 192, fr, xd, nd, 0x13eaf04u);
        if ((at<uint64_t>(n6) & 0xf80000000ull) != 0x380000000ull)
            goto L_13eaf40;
        q3 = g::q_001e1010;
        at<int32_t>(p1 + 468) = 1;
        at<q128>(p1 + 480) = q3;
        w2 = q3.hi;
    }
L_13eaf3c:;
L_13eaf40:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(5, w3);
}

// gamecore_sub_013EAF58 (0x13eaf58)
void gamecore_sub_013EAF58(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eaf84u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eaf90u);
    const uint32_t p3 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13eaf9cu);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13eafa8u);
    gamecore_sub_013EADC0(p1, fr);
    p1->i32_01d8 = 0;
    p1->i32_01a0 = 39;
    const uint32_t p5 = at<int32_t>(p2 + 316);
    const float x1 = fin(g::f32_001e1010);
    const float x2 = fin(g::f32_001e1014);
    const float x3 = fin(g::f32_001e1018);
    const float x4 = fin(g::f32_001e101c);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p5 + 12));
    const float x9 = vumul(fin(at<float>(p5 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p5 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p5)), x6);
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
    p1->f32_0160 = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    p1->f32_0164 = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    p1->f32_0168 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    p1->f32_016c = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    q128 q1 = p1->q_0160;
    p1->q_0170 = q1;
    p1->i32_0174 = 0;
    const float x24 = fin(p1->f32_0170);
    const float x25 = fin(p1->f32_0174);
    const float x26 = fin(p1->f32_0178);
    const float x27 = p1->f32_017c;
    const float x28 = vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26)));
    const float x29 = vursqrt(1.0f, x28);
    const float x30 = vumul(x25, x29);
    const float x31 = vumul(x26, x29);
    p1->f32_0170 = vumul(x24, x29);
    p1->f32_0174 = x30;
    p1->f32_0178 = x31;
    p1->f32_017c = x27;
    const uint32_t p6 = at<int32_t>(p2 + 316);
    const float x32 = at<float>(p6 + 4);
    const float x33 = at<float>(p6 + 8);
    const float x34 = at<float>(p6 + 12);
    const float x35 = vusub(0.0f, 1.0f);
    p1->f32_0180 = vumul(fin(at<float>(p6)), x35);
    p1->f32_0184 = vumul(fin(x32), x35);
    p1->f32_0188 = vumul(fin(x33), x35);
    p1->f32_018c = x34;
    const int32_t n2 = at<int32_t>(p3 + 308);
    const int32_t n3 = at<int32_t>(p2 + 308);
    vu.hset(2, q1.hi);
    vu.set(21, x30);
    vu.set(22, x31);
    vu.set(23, x27);
    vu.set(31, x28);
    slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 80, n2, n3, (uint32_t)p1 + 384, (uint32_t)p1 + 352, (uint32_t)p1 + 368, xd, nd, 0x13eb0b4u);
    slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 176, (uint32_t)p1 + 32, at<int32_t>(p2 + 308), (uint32_t)p1 + 384, (uint32_t)p1 + 352, (uint32_t)p1 + 368, xd, nd, 0x13eb0d0u);
    float x36 = vu.get(31);
    const uint32_t p7 = at<int32_t>(p3 + 308);
    float x37 = p1->f32_015c;
    float x38 = vusub(fin(p1->f32_0154), fin(at<float>(p7 + 4)));
    float x39 = vusub(fin(p1->f32_0158), fin(at<float>(p7 + 8)));
    at<float>(fr) = vusub(fin(p1->f32_0150), fin(at<float>(p7)));
    at<float>(fr + 4) = x38;
    at<float>(fr + 8) = x39;
    at<float>(fr + 12) = x37;
    const float x40 = fin(g::f32_014657e0);
    uint32_t p8{};
    if (0.0f >= x40)
        p8 = at<int32_t>(p4 + 4416);
    else
    {
        const float x41 = fdiv(1.0f, x40);
        x38 = vumul(fin(at<float>(fr + 4)), x41);
        x39 = vumul(fin(at<float>(fr + 8)), x41);
        x37 = vumul(fin(at<float>(fr + 12)), x41);
        at<float>(fr) = vumul(fin(at<float>(fr)), x41);
        at<float>(fr + 4) = x38;
        at<float>(fr + 8) = x39;
        at<float>(fr + 12) = x37;
        const float x42 = fin(at<float>(fr));
        const float x43 = fin(at<float>(fr + 4));
        const float x44 = fin(at<float>(fr + 8));
        x36 = vuadd(vuadd(vumul(1.0f, vumul(x42, x42)), vumul(1.0f, vumul(x43, x43))), vumul(1.0f, vumul(x44, x44)));
        const float x45 = vusqrt(x36);
        const float x46 = p1->f32_0144;
        p1->f32_0140 = x45;
        p1->f32_0148 = fdiv(x45 - fin(x46), fin(g::f32_014657e0));
        p8 = at<int32_t>(p4 + 4416);
    }
    p1->f32_01a4 = at<float>(p8 + 68);
    vu.set(21, x38);
    vu.set(22, x39);
    vu.set(23, x37);
    vu.set(31, x36);
}

// gamecore_sub_013EB1A8 (0x13eb1a8)
void gamecore_sub_013EB1A8(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, n17{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{};
    q128 q1{}, q2{}, q3{}, q4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13eb1c8u);
    n2 = p1->i32_0194;
    if ((uint32_t)(n2 - 1) >= 30u)
        x2 = p1->f32_01a8;
    else
    {
        switch (n2 - 1)
        {
        case 0:
        {
            slot::isysGetThisSubThread(xd, nd, 0x13eb220u);
            slot::iosGetRandom(x3, nd, 0x13eb228u);
            x4 = fin(x3);
            x5 = fin(p1->f32_013c);
            if (2.0f > x5 || fin(p1->f32_0090) >= 2.0f)
            {
                if (3.0f > x5 || fin(p1->f32_0090) >= 3.0f)
                {
                    if (x4 >= 0.0019999999f)
                    {
                        if (x4 >= 0.0039999997f)
                        {
                            n3 = x4 >= 0.0059999996f ? 43 : 42;
                            n4 = 5;
                        }
                        else
                        {
                            n3 = 45;
                            n4 = 7;
                        }
                    }
                    else
                    {
                        n3 = 44;
                        n4 = 6;
                    }
                    p1->i32_01a0 = n3;
                    p1->i32_019c = n4;
                    goto L_13eb41c;
                }
                x6 = p1->f32_009c;
            }
            else
                x6 = p1->f32_009c;
            n5 = 0.0f > fin(x6) ? 41 : 42;
            p1->i32_01a0 = n5;
            p1->i32_019c = 5;
            goto L_13eb41c;
        }
        case 1:
        {
            tick(8);
            gamecore_sub_013EA8C0(p1, fr);
            x2 = p1->f32_01a8;
            goto L_13eb8a4;
        }
        case 2: case 4: case 5: case 6: case 7: case 8: case 11: case 12: case 26: case 29:
        {
            goto L_13eb8a0;
        }
        case 3:
        {
            tick(8);
            gamecore_sub_013EA180(p1, fr);
            x1 = vu.get(31);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            x2 = p1->f32_01a8;
            goto L_13eb8a4;
        }
        case 9:
        {
            n6 = slot::isysGetThisSubThread(xd, nd, 0x13eb630u);
            n7 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13eb63cu);
            n8 = slot::GetGeometryPointerObject(n7 + 192, xd, nd, 0x13eb644u);
            if (n8 == n6)
            {
                p1->i32_0128 = 0;
                goto L_13eb41c;
            }
            p1->i32_0204 = 0;
            goto L_13eb8a0;
        }
        case 10:
        {
            n9 = 52;
            goto L_13eb89c;
        }
        case 13:
        {
            if (p1->i32_0190 == n2)
                goto L_13eb41c;
            x7 = vuadd(0.0f, 1.0f);
            x8 = vumul(fin(p1->f32_00d4), fin(p1->f32_0164));
            x9 = vumul(fin(p1->f32_00d8), fin(p1->f32_0168));
            w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(p1->f32_016c)) << 32;
            if (!(0.0f <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_00d0), fin(p1->f32_0160))), vumul(x7, x8)), vumul(x7, x9))) | 0)))))
            {
                n10 = 8;
                n11 = 42;
                goto L_13eb414;
            }
            n10 = 9;
            n11 = 41;
            goto L_13eb414;
        }
        case 14:
        {
            slot::isysGetThisSubThread(xd, nd, 0x13eb370u);
            x10 = fin(p1->f32_00d0);
            x11 = fin(p1->f32_00d4);
            x12 = fin(p1->f32_00d8);
            x13 = fin(p1->f32_00dc);
            x14 = vuadd(0.0f, 1.0f);
            x15 = vuadd(0.0f, 1.0f);
            x16 = vuadd(0.0f, 1.0f);
            x17 = fin(p1->f32_018c);
            x18 = vumul(fin(p1->f32_0184), x16);
            x19 = vumul(fin(p1->f32_0188), x14);
            x20 = vumul(fin(p1->f32_0180), x15);
            x21 = vuadd(x18, vumul(0.0f, 0.0f));
            x22 = vuadd(x19, vumul(0.0f, 0.0f));
            x23 = vuadd(x20, vumul(0.0f, 0.0f));
            x24 = vuadd(x18, vumul(x21, x14));
            x25 = vuadd(x19, vumul(x22, x15));
            x26 = vuadd(x20, vumul(x23, x16));
            x27 = vumul(x21, x24);
            x28 = vumul(x22, x25);
            x29 = vumul(x23, x26);
            x30 = vumul(x22, x26);
            x31 = vumul(x23, x24);
            x32 = vumul(x21, x25);
            at<float>(fr) = vuadd(vuadd(vuadd(vumul(vusub(x14, vuadd(vumul(x28, x16), vumul(x27, x14))), x10), vumul(vuadd(vumul(vuadd(x31, vumul(x25, x17)), x16), vumul(0.0f, 0.0f)), x11)), vumul(vusub(x30, vumul(x24, x17)), x12)), vumul(0.0f, x13));
            at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(vusub(x31, vumul(x25, x17)), x10), vumul(vusub(x15, vuadd(vumul(x29, x14), vumul(x28, x15))), x11)), vumul(vuadd(vumul(vuadd(x32, vumul(x26, x17)), x14), vumul(0.0f, 0.0f)), x12)), vumul(0.0f, x13));
            at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x30, vumul(x24, x17)), x15), vumul(0.0f, 0.0f)), x10), vumul(vusub(x32, vumul(x26, x17)), x11)), vumul(vusub(x16, vuadd(vumul(x27, x15), vumul(x29, x16))), x12)), vumul(0.0f, x13));
            at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x10), vumul(0.0f, x11)), vumul(0.0f, x12)), vumul(1.0f, x13));
            if (!(0.0f <= fin(at<float>(fr))))
            {
                n10 = 7;
                n11 = 45;
                goto L_13eb414;
            }
            n10 = 6;
            n11 = 44;
            goto L_13eb414;
        }
        case 15:
        {
            tick(8);
            gamecore_sub_013EAB38(p1, fr);
            x1 = vu.get(31);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            x2 = p1->f32_01a8;
            goto L_13eb8a4;
        }
        case 16:
        {
            n12 = slot::isysGetThisSubThread(xd, nd, 0x13eb4b8u);
            p2 = slot::GetLayoutClass(n12, fr, xd, nd, 0x13eb4c0u);
            p3 = at<int32_t>(p2 + 308);
            x33 = p1->f32_0114;
            x34 = p1->f32_0118;
            x35 = p1->f32_011c;
            x36 = at<float>(p3 + 4);
            x37 = at<float>(p3 + 8);
            at<float>(fr + 16) = vusub(fin(p1->f32_0110), fin(at<float>(p3)));
            at<float>(fr + 20) = vusub(fin(x33), fin(x36));
            at<float>(fr + 24) = vusub(fin(x34), fin(x37));
            at<float>(fr + 28) = x35;
            p4 = at<int32_t>(p2 + 316);
            x38 = at<float>(p4 + 4);
            x39 = at<float>(p4 + 8);
            x40 = at<float>(p4 + 12);
            x41 = vusub(0.0f, 1.0f);
            at<float>(fr + 48) = vumul(fin(at<float>(p4)), x41);
            at<float>(fr + 52) = vumul(fin(x38), x41);
            at<float>(fr + 56) = vumul(fin(x39), x41);
            at<float>(fr + 60) = x40;
            x42 = fin(at<float>(fr + 16));
            x43 = fin(at<float>(fr + 20));
            x44 = fin(at<float>(fr + 24));
            x45 = fin(at<float>(fr + 28));
            x46 = vuadd(0.0f, 1.0f);
            x47 = vuadd(0.0f, 1.0f);
            x48 = vuadd(0.0f, 1.0f);
            x49 = fin(at<float>(fr + 60));
            x50 = vumul(fin(at<float>(fr + 52)), x48);
            x51 = vumul(fin(at<float>(fr + 56)), x46);
            x52 = vumul(fin(at<float>(fr + 48)), x47);
            x53 = vuadd(x50, vumul(0.0f, 0.0f));
            x54 = vuadd(x51, vumul(0.0f, 0.0f));
            x55 = vuadd(x52, vumul(0.0f, 0.0f));
            x56 = vuadd(x50, vumul(x53, x46));
            x57 = vuadd(x51, vumul(x54, x47));
            x58 = vuadd(x52, vumul(x55, x48));
            x59 = vumul(x53, x56);
            x60 = vumul(x54, x57);
            x61 = vumul(x55, x58);
            x62 = vumul(x54, x58);
            x63 = vumul(x55, x56);
            x64 = vumul(x53, x57);
            at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x46, vuadd(vumul(x60, x48), vumul(x59, x46))), x42), vumul(vuadd(vumul(vuadd(x63, vumul(x57, x49)), x48), vumul(0.0f, 0.0f)), x43)), vumul(vusub(x62, vumul(x56, x49)), x44)), vumul(0.0f, x45));
            at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x63, vumul(x57, x49)), x42), vumul(vusub(x47, vuadd(vumul(x61, x46), vumul(x60, x47))), x43)), vumul(vuadd(vumul(vuadd(x64, vumul(x58, x49)), x46), vumul(0.0f, 0.0f)), x44)), vumul(0.0f, x45));
            at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x62, vumul(x56, x49)), x47), vumul(0.0f, 0.0f)), x42), vumul(vusub(x64, vumul(x58, x49)), x43)), vumul(vusub(x48, vuadd(vumul(x59, x47), vumul(x61, x48))), x44)), vumul(0.0f, x45));
            at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x42), vumul(0.0f, x43)), vumul(0.0f, x44)), vumul(1.0f, x45));
            p1->i32_01a0 = 41;
            at<int32_t>(fr + 36) = 0;
            tick(8);
            n13 = AI_CheckNormZero(fr + 32, xd);
            if (n13 != 0)
            {
                x65 = fin(at<float>(fr + 32));
                x66 = fin(at<float>(fr + 36));
                x67 = fin(at<float>(fr + 40));
                x68 = at<float>(fr + 44);
                x1 = vuadd(vuadd(vumul(1.0f, vumul(x65, x65)), vumul(1.0f, vumul(x66, x66))), vumul(1.0f, vumul(x67, x67)));
                x69 = vursqrt(1.0f, x1);
                at<float>(fr + 32) = vumul(x65, x69);
                at<float>(fr + 36) = vumul(x66, x69);
                at<float>(fr + 40) = vumul(x67, x69);
                at<float>(fr + 44) = x68;
                if (fin(at<float>(fr + 40)) >= -0.9f)
                {
                    x70 = 1.0f;
                    goto L_13eb5dc;
                }
            }
            x70 = 0.0f;
L_13eb5dc:;
            n14 = fr + 16;
            goto L_13eb5e0;
        }
        case 17: case 18:
        {
            tick(8);
            gamecore_sub_013EAC58(p1, fr);
            x2 = p1->f32_01a8;
            goto L_13eb8a4;
        }
        case 19:
        {
            q1 = p1->q_00c0;
            p1->i32_01a0 = 41;
            at<q128>(fr) = q1;
            at<int32_t>(fr + 4) = 0;
            vu.hset(2, q1.hi);
            tick(8);
            n15 = AI_CheckNormZero(fr, xd);
            if (n15 == 0)
                x70 = 0.0f;
            else
            {
                x71 = fin(at<float>(fr));
                x72 = fin(at<float>(fr + 4));
                x73 = fin(at<float>(fr + 8));
                x74 = at<float>(fr + 12);
                x1 = vuadd(vuadd(vumul(1.0f, vumul(x71, x71)), vumul(1.0f, vumul(x72, x72))), vumul(1.0f, vumul(x73, x73)));
                x75 = vursqrt(1.0f, x1);
                at<float>(fr) = vumul(x71, x75);
                at<float>(fr + 4) = vumul(x72, x75);
                at<float>(fr + 8) = vumul(x73, x75);
                at<float>(fr + 12) = x74;
                x70 = (fin(at<float>(fr + 8)) + 1.0f) * 0.5f;
            }
            w1 = q1.hi;
            n14 = (uint32_t)p1 + 208;
            goto L_13eb5e0;
        }
        case 20:
        {
            p1->i32_0204 = 0;
            n9 = 42;
            goto L_13eb89c;
        }
        case 21:
        {
            if (p1->i32_019c != 6)
            {
                n9 = 45;
                goto L_13eb89c;
            }
            n9 = 44;
            goto L_13eb89c;
        }
        case 22:
        {
            n16 = slot::isysGetThisSubThread(xd, nd, 0x13eb668u);
            p5 = slot::GetCharacterClass(n16, xd, nd, 0x13eb670u);
            n17 = at<int32_t>(p5 + 1872);
            if (n17 == at<int32_t>(linked<0x13eb670u, 0x13eb678u>()) || n17 == at<int32_t>(linked<0x13eb684u, 0x13eb688u>()) || n17 == at<int32_t>(linked<0x13eb690u, 0x13eb694u>()))
                n18 = 1;
            else
                n18 = (int32_t)((n17 ^ at<int32_t>(linked<0x13eb69cu, 0x13eb6a0u>())) == 0);
            if (n18 == 0)
                goto L_13eb73c;
            p1->i32_01a0 = 54;
            goto L_13eb73c;
        }
        case 23:
        {
            n19 = slot::isysGetThisSubThread(xd, nd, 0x13eb6c8u);
            p6 = slot::GetLayoutClass(n19, fr, xd, nd, 0x13eb6d0u);
            tick(8);
            lib::memset(fr, 0, 16);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            at<float>(fr + 4) = 1.0f;
            if (at<int32_t>(p6 + 292) == 0)
                x76 = at<float>(fr + 4);
            else
            {
                n20 = slot::GetCollisionDBPlane(p6 + 192, fr, xd, nd, 0x13eb704u);
                x1 = vu.get(31);
                q2 = at<q128>(n20);
                at<q128>(fr) = q2;
                x76 = at<float>(fr + 4);
                w2 = q2.hi;
            }
            n21 = fin(x76) <= 0.70710665f ? 1 : 0;
            n22 = n21 != 0 ? 48 : 55;
            p1->i32_01a0 = n22;
            goto L_13eb73c;
        }
        case 24:
        {
            n23 = slot::isysGetThisSubThread(xd, nd, 0x13eb750u);
            p7 = slot::GetLayoutClass(n23, fr, xd, nd, 0x13eb758u);
            tick(8);
            lib::memset(fr, 0, 16);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            at<float>(fr + 4) = 1.0f;
            if (at<int32_t>(p7 + 292) == 0)
                x77 = at<float>(fr + 4);
            else
            {
                n24 = slot::GetCollisionDBPlane(p7 + 192, fr, xd, nd, 0x13eb78cu);
                x1 = vu.get(31);
                q3 = at<q128>(n24);
                at<q128>(fr) = q3;
                x77 = at<float>(fr + 4);
                w2 = q3.hi;
            }
            n25 = fin(x77) <= 0.70710665f ? 1 : 0;
            if (n25 == 0)
            {
                n26 = 40;
                goto L_13eb83c;
            }
            n26 = 48;
            goto L_13eb83c;
        }
        case 25:
        {
            goto L_13eb41c;
        }
        case 27:
        {
            n27 = slot::isysGetThisSubThread(xd, nd, 0x13eb7d0u);
            p8 = slot::GetLayoutClass(n27, fr, xd, nd, 0x13eb7d8u);
            tick(8);
            lib::memset(fr, 0, 16);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            at<float>(fr + 4) = 1.0f;
            if (at<int32_t>(p8 + 292) == 0)
                x78 = at<float>(fr + 4);
            else
            {
                n28 = slot::GetCollisionDBPlane(p8 + 192, fr, xd, nd, 0x13eb80cu);
                x1 = vu.get(31);
                q4 = at<q128>(n28);
                at<q128>(fr) = q4;
                x78 = at<float>(fr + 4);
                w2 = q4.hi;
            }
            n29 = fin(x78) <= 0.70710665f ? 1 : 0;
            if (n29 == 0)
                goto L_13eb41c;
            n26 = 51;
            goto L_13eb83c;
        }
        case 28:
        {
            n30 = slot::isysGetThisSubThread(xd, nd, 0x13eb850u);
            if (!(3.0f < fin(p1->f32_0128)))
            {
                n9 = 39;
                goto L_13eb89c;
            }
            p9 = slot::GetLayoutClass(n30, fr, xd, nd, 0x13eb87cu);
            p10 = at<int32_t>(p9 + 308);
            at<float>(p10 + 4) = fin(at<float>(p10 + 4)) + fin(g::f32_014657e0) * -0.099999994f;
            n9 = 39;
            goto L_13eb89c;
        }
        default: __builtin_unreachable();
        }
L_13eb83c:;
        p1->i32_01a0 = n26;
        goto L_13eb41c;
L_13eb73c:;
        p1->i32_0204 = 0;
        p1->i32_01c4 = 0;
        goto L_13eb8a0;
L_13eb5e0:;
        vu.hset(2, w1);
        tick(8);
        gamecore_sub_013E9F90(p1, n14, 12, x70, fr);
        x2 = p1->f32_01a8;
        goto L_13eb8a4;
L_13eb414:;
        p1->i32_019c = n10;
        p1->i32_01a0 = n11;
        goto L_13eb41c;
L_13eb89c:;
        p1->i32_01a0 = n9;
        goto L_13eb8a0;
L_13eb41c:;
        p1->i32_0204 = 0;
L_13eb8a0:;
        x2 = p1->f32_01a8;
    }
L_13eb8a4:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    tick(8);
    SCRSetRootScaleRatio(n1, x2);
    slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, p1->f32_0200, fr, xd, nd, 0x13eb8b8u);
    n31 = p1->i32_01a0;
    if ((uint32_t)(n31 - 39) < 17u)
    {
        switch (n31 - 39)
        {
        case 0: case 7: case 8:
        {
            goto L_13eb9dc;
        }
        case 1:
        {
            p11 = at<int32_t>(linked<0x13eb8e8u, 0x13eb8f4u>());
            goto L_13eb9b4;
        }
        case 2:
        {
            p11 = at<int32_t>(linked<0x13eb8f8u, 0x13eb904u>());
            goto L_13eb9b4;
        }
        case 3:
        {
            p11 = at<int32_t>(linked<0x13eb908u, 0x13eb914u>());
            goto L_13eb9b4;
        }
        case 4:
        {
            p11 = at<int32_t>(linked<0x13eb918u, 0x13eb924u>());
            goto L_13eb9b4;
        }
        case 5:
        {
            p11 = at<int32_t>(linked<0x13eb928u, 0x13eb934u>());
            goto L_13eb9b4;
        }
        case 6:
        {
            p11 = at<int32_t>(linked<0x13eb938u, 0x13eb944u>());
            goto L_13eb9b4;
        }
        case 9:
        {
            p11 = at<int32_t>(linked<0x13eb948u, 0x13eb954u>());
            goto L_13eb9b4;
        }
        case 10:
        {
            p11 = at<int32_t>(linked<0x13eb958u, 0x13eb964u>());
            goto L_13eb9b4;
        }
        case 11:
        {
            p11 = at<int32_t>(linked<0x13eb978u, 0x13eb984u>());
            goto L_13eb9b4;
        }
        case 12:
        {
            p11 = at<int32_t>(linked<0x13eb988u, 0x13eb994u>());
            goto L_13eb9b4;
        }
        case 13:
        {
            p11 = at<int32_t>(linked<0x13eb968u, 0x13eb974u>());
            goto L_13eb9b4;
        }
        case 14:
        {
            p11 = at<int32_t>(linked<0x13eb998u, 0x13eb9a4u>());
            goto L_13eb9b4;
        }
        case 15:
        {
            p11 = at<int32_t>(linked<0x13eb9a8u, 0x13eb9b0u>());
            goto L_13eb9b4;
        }
        case 16:
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x13eb9c8u, 0x13eb9d0u>()) + 4), fr, xd, nd, 0x13eb9dcu);
            goto L_13eb9dc;
        }
        default: __builtin_unreachable();
        }
L_13eb9b4:;
        slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p11 + 4), fr, xd, nd, 0x13eb9bcu);
        goto L_13eb9e0;
L_13eb9dc:;
    }
L_13eb9e0:;
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_013EB9F8 (0x13eb9f8)
void gamecore_sub_013EB9F8(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{}, p4{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    q128 q1{};
    p2 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13eba18u);
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13eba20u);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eba28u);
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13eba30u);
    p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13eba38u);
    if (at<int32_t>(p4 + 292) == 0)
        n3 = 0;
    else
    {
        n4 = slot::GetCollisionDBAttributeAdr(p4 + 192, fr, xd, nd, 0x13eba50u);
        n3 = (at<uint64_t>(n4) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
    }
    if (n3 == 0)
    {
        p1->p_0134 = 0;
        p1->q_0110 = at<q128>(at<int32_t>(p3 + 308));
    }
    else
        p1->f32_0134 = fin(p1->f32_0134) + fin(g::f32_014657e0);
    x1 = fin(p1->f32_00f4);
    x2 = fin(p1->f32_0030);
    if (x1 >= x2)
        n5 = 0;
    else
    {
        x3 = fin(p1->f32_00f8);
        x4 = p1->f32_0034;
        if (x3 >= fin(x4))
            n5 = 0;
        else
            n5 = fin(-x4) < x3 ? 1 : 0;
    }
    if (n5 != 0)
        p1->i32_0138 = 0;
    else if (at<int32_t>(p3 + 292) == 0)
        p1->i32_0138 = 0;
    else
        p1->f32_0138 = fin(p1->f32_0138) + fin(g::f32_014657e0);
    x5 = p1->f32_0128;
    x6 = p1->f32_0140;
    n6 = p1->i32_0194;
    n7 = p1->i32_01cc;
    n8 = p1->i32_019c;
    p1->f32_0130 = fin(p1->f32_0130) + fin(g::f32_014657e0);
    x7 = p1->f32_0090;
    x8 = g::f32_014657e0;
    p1->i32_0190 = n6;
    p1->i32_0198 = n8;
    p1->f32_0144 = x6;
    p1->f32_013c = x7;
    p1->i32_0208 = n7;
    p1->f32_0128 = fin(x5) + fin(x8);
    q1 = at<q128>(at<int32_t>(p2 + 308));
    p1->q_0150 = q1;
    if (x1 < x2)
    {
        x9 = fin(p1->f32_00f8);
        x10 = p1->f32_0034;
        if (x9 >= fin(x10))
        {
            n9 = 0;
            goto L_13ebb9c;
        }
        if (fin(-x10) < x9)
        {
            n9 = 1;
            goto L_13ebb9c;
        }
    }
    n9 = 0;
L_13ebb9c:;
    p1->i32_0120 = n9;
    vu.hset(2, q1.hi);
}

// gamecore_sub_013EBBB8 (0x13ebbb8)
void gamecore_sub_013EBBB8(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ebbf0u);
    at<int32_t>(fr + 144) = n1;
    at<int32_t>(fr + 148) = (uint32_t)p1 + 20;
    int32_t n2 = 1;
    int32_t n3 = fr + 96;
    for (;;)
    {
        tick(32);
        const int32_t n4 = at<int32_t>(fr + 144);
        vu.hset(2, w1);
        const uint32_t p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13ebc20u);
        const int32_t n5 = slot::isysGetThisSubThread(xd, nd, 0x13ebc28u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n5, fr, xd, nd, 0x13ebc34u);
        slot::SCRCharaTurnDirectInput(n5, 0.0f, fr, xd, nd, 0x13ebc40u);
        tick(8);
        SCRSetRootScaleRatio(n5, 1.0f);
        const int32_t n6 = slot::StageManagerCheckAreaExist(at<int32_t>(p2 + 308), xd, nd, 0x13ebc58u);
        if (n6 == 0)
            n2 = 0;
        else
        {
            if (n2 == 0)
            {
                const int32_t n7 = slot::isysGetThisSubThread(xd, nd, 0x13ebc70u);
                const uint32_t p3 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13ebc7cu);
                const uint32_t p4 = at<int32_t>(p3 + 316);
                const uint32_t p5 = g::a_001e1000;
                const float x5 = fin(at<float>(p5));
                const float x6 = fin(at<float>(p5 + 4));
                const float x7 = fin(at<float>(p5 + 8));
                const float x8 = at<float>(p5 + 12);
                const float x9 = fin(x8);
                const float x10 = vuadd(0.0f, 1.0f);
                const float x11 = vuadd(0.0f, 1.0f);
                const float x12 = vuadd(0.0f, 1.0f);
                const float x13 = fin(at<float>(p4 + 12));
                const float x14 = vumul(fin(at<float>(p4 + 4)), x12);
                const float x15 = vumul(fin(at<float>(p4 + 8)), x10);
                const float x16 = vumul(fin(at<float>(p4)), x11);
                const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
                const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
                const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
                const float x20 = vuadd(x14, vumul(x17, x10));
                const float x21 = vuadd(x15, vumul(x18, x11));
                const float x22 = vuadd(x16, vumul(x19, x12));
                const float x23 = vumul(x17, x20);
                const float x24 = vumul(x18, x21);
                const float x25 = vumul(x19, x22);
                const float x26 = vumul(x18, x22);
                const float x27 = vumul(x19, x20);
                const float x28 = vumul(x17, x21);
                const float x29 = vuadd(vuadd(vuadd(vumul(vusub(x27, vumul(x21, x13)), x5), vumul(vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11))), x6)), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f)), x7)), vumul(0.0f, x9));
                const float x30 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f)), x5), vumul(vusub(x28, vumul(x22, x13)), x6)), vumul(vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12))), x7)), vumul(0.0f, x9));
                const float x31 = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(0.0f, x6)), vumul(0.0f, x7)), vumul(1.0f, x9));
                at<float>(n3) = vuadd(vuadd(vuadd(vumul(vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10))), x5), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f)), x6)), vumul(vusub(x26, vumul(x20, x13)), x7)), vumul(0.0f, x9));
                at<float>(n3 + 4) = x29;
                at<float>(n3 + 8) = x30;
                at<float>(n3 + 12) = x31;
                q128 q1 = at<q128>(at<int32_t>(p3 + 308));
                at<q128>(fr + 128) = q1;
                const uint32_t p6 = fr + 128;
                const float x32 = at<float>(p6 + 4);
                const float x33 = at<float>(p6 + 8);
                const float x34 = at<float>(p6 + 12);
                const uint32_t p7 = fr + 96;
                const float x35 = at<float>(p7 + 4);
                const float x36 = at<float>(p7 + 8);
                const uint32_t p8 = fr + 112;
                at<float>(p8) = vuadd(fin(at<float>(p6)), fin(at<float>(p7)));
                at<float>(p8 + 4) = vuadd(fin(x32), fin(x35));
                at<float>(p8 + 8) = vuadd(fin(x33), fin(x36));
                at<float>(p8 + 12) = x34;
                at<int32_t>(fr) = 0;
                vu.hset(2, q1.hi);
                vu.set(35, x8);
                vu.set(41, x29);
                vu.set(42, x30);
                vu.set(43, x31);
                const int32_t n8 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 128, fr + 112, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13ebd50u);
                x1 = vu.get(35);
                x2 = vu.get(41);
                x3 = vu.get(42);
                x4 = vu.get(43);
                w1 = vu.hget(2);
                if (n8 == 0)
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n7, at<int32_t>(at<int32_t>(linked<0x13ebd68u, 0x13ebd6cu>()) + 4), fr, xd, nd, 0x13ebd78u);
                    n3 = fr + 96;
                }
                else
                {
                    slot::ParentLayoutObj(n7, fr + 16, fr, xd, nd, 0x13ebd60u);
                    x1 = vu.get(35);
                    x2 = vu.get(41);
                    x3 = vu.get(42);
                    x4 = vu.get(43);
                    w1 = vu.hget(2);
                    n3 = fr + 96;
                }
            }
            if (0.0f >= fin(g::f32_014657e0))
                n2 = 1;
            else
            {
                vu.hset(2, w1);
                tick(8);
                gamecore_sub_013EAF58(p1, fr);
                tick(8);
                gamecore_sub_013E8900(p1, fr);
                tick(8);
                gamecore_sub_013E9B18(p1, fr);
                tick(8);
                gamecore_sub_013EB1A8(p1, fr);
                const int32_t n9 = slot::isysGetThisSubThread(xd, nd, 0x13ebdbcu);
                const uint32_t p9 = slot::GetCharacterClass(n9, xd, nd, 0x13ebdc8u);
                const int32_t n10 = slot::AI_OptFloatFrameSample(n9, at<int32_t>(fr + 148), fr, xd, nd, 0x13ebdd8u);
                x1 = vu.get(35);
                x2 = vu.get(41);
                x3 = vu.get(42);
                x4 = vu.get(43);
                if (n10 == 0)
                    at<int8_t>(p9 + 1324) = 0;
                else
                    at<int8_t>(p9 + 1324) = 1;
                tick(8);
                gamecore_sub_013EB9F8(p1, fr);
                w1 = vu.hget(2);
                n2 = 1;
            }
        }
        vu.hset(2, w1);
        slot::isysGetThisSubThread(xd, nd, 0x13ebe00u);
        vu.set(35, x1);
        vu.set(41, x2);
        vu.set(42, x3);
        vu.set(43, x4);
        slot::scrRunM(1, fr, xd, nd, 0x13ebe08u);
        x1 = vu.get(35);
        x2 = vu.get(41);
        x3 = vu.get(42);
        x4 = vu.get(43);
        w1 = vu.hget(2);
    }
}

// gamecore_sub_013EBE10 (0x13ebe10)
void gamecore_sub_013EBE10(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ebe2cu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13ebe38u);
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x13ebe44u);
    const uint32_t p4 = at<int32_t>(p3 + 72);
    const int32_t n2 = at<int32_t>(p4) & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6{};
    if (p5 == 0)
        p6 = 0;
    else
        p6 = p5 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 16));
    const float x1 = at<float>(at<int32_t>(p2 + 4416) + 68);
    at<float>(p1 + 424) = 1.0f;
    at<float>(p1 + 464) = x1;
    if (p6 == 0)
        return;
    const uint32_t n3 = at<int32_t>(p6);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p7 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 - n4));
    uint32_t p8{};
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    at<float>(p1 + 24) = at<float>(p6 + 4);
    if (p8 == 0)
        return;
    at<int32_t>(p1 + 524) = p8;
    at<float>(p1 + 424) = at<float>(p8);
    AI_SetSurprisedArea(p1 + 436, at<float>(p8 + 12));
}

// GexInitCommonFunc (0x13ebf58)
int32_t GexInitCommonFunc(gptr<S8282> p1, gptr<S1518> p2, gptr<S8283> p3, uint32_t p4, int32_t n1, gptr<S8285> p5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    uint32_t n2{}, nd{}, p6{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    n2 = at<int32_t>(linked<0x13ebf5cu, 0x13ebf88u>());
    if (p4 == 0)
        n3 = 0;
    else
    {
        if (n2 == 0)
            return 0;
        if ((uint16_t)(at<uint16_t>(p4 + 30) & 1) == 0)
            n4 = at<int16_t>(p4 + 20);
        else
        {
            if (n1 == 0)
            {
                n5 = at<uint16_t>(p4 + 20);
                x1 = 0.0f;
                goto L_13ec014;
            }
            n4 = at<int16_t>(p4 + 20);
        }
        x2 = at<float>(p4 + 16);
        x1 = at<float>(n4 * 52 + n2 + 36);
        n5 = at<uint16_t>(p4 + 20);
        if (fin(x1) >= fin(x2))
            x1 = x2;
L_13ec014:;
        x3 = at<float>(p4 + 32);
        x4 = fin(x3);
        x5 = at<float>((int16_t)n5 * 52 + n2 + 40);
        slot::isysGetThisSubThread(xd, nd, 0x13ec048u);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 160, p5, g::a_001e0fb0, g::a_001e0fa0, fr, xd, nd, 0x13ec060u);
        tick(8);
        AI_GetRandomCircleOfsXZ(fr + 176, fin(x1) * fin(x5), x1);
        x6 = fin(at<float>(fr + 176));
        x7 = fin(at<float>(fr + 180));
        x8 = fin(at<float>(fr + 184));
        x9 = fin(at<float>(fr + 188));
        x10 = vuadd(0.0f, 1.0f);
        x11 = vuadd(0.0f, 1.0f);
        x12 = vuadd(0.0f, 1.0f);
        x13 = fin(at<float>(fr + 172));
        x14 = vumul(fin(at<float>(fr + 164)), x12);
        x15 = vumul(fin(at<float>(fr + 168)), x10);
        x16 = vumul(fin(at<float>(fr + 160)), x11);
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
        at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(vusub(x10, vuadd(vumul(x24, x12), vumul(x23, x10))), x6), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x13)), x12), vumul(0.0f, 0.0f)), x7)), vumul(vusub(x26, vumul(x20, x13)), x8)), vumul(0.0f, x9));
        at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(vusub(x27, vumul(x21, x13)), x6), vumul(vusub(x11, vuadd(vumul(x25, x10), vumul(x24, x11))), x7)), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x13)), x10), vumul(0.0f, 0.0f)), x8)), vumul(0.0f, x9));
        at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x26, vumul(x20, x13)), x11), vumul(0.0f, 0.0f)), x6), vumul(vusub(x28, vumul(x22, x13)), x7)), vumul(vusub(x12, vuadd(vumul(x23, x11), vumul(x25, x12))), x8)), vumul(0.0f, x9));
        at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(0.0f, x6), vumul(0.0f, x7)), vumul(0.0f, x8)), vumul(1.0f, x9));
        x29 = at<float>(p4 + 4);
        x30 = at<float>(p4 + 8);
        x31 = at<float>(p4 + 12);
        x32 = at<float>(fr + 180);
        x33 = at<float>(fr + 184);
        at<float>(fr + 16) = vuadd(fin(at<float>(p4)), fin(at<float>(fr + 176)));
        at<float>(fr + 20) = vuadd(fin(x29), fin(x32));
        at<float>(fr + 24) = vuadd(fin(x30), fin(x33));
        at<float>(fr + 28) = x31;
        q1 = at<q128>(fr + 16);
        at<q128>(fr + 32) = q1;
        x34 = p5->f32_0004;
        x35 = p5->f32_0008;
        x36 = p5->f32_000c;
        at<float>(fr + 64) = vumul(fin(p5->f32_0000), x4);
        at<float>(fr + 68) = vumul(fin(x34), x4);
        at<float>(fr + 72) = vumul(fin(x35), x4);
        at<float>(fr + 76) = vumul(fin(x36), x4);
        x37 = fin(-x3);
        x38 = p5->f32_0004;
        x39 = p5->f32_0008;
        x40 = p5->f32_000c;
        at<float>(fr + 48) = vumul(fin(p5->f32_0000), x37);
        at<float>(fr + 52) = vumul(fin(x38), x37);
        at<float>(fr + 56) = vumul(fin(x39), x37);
        at<float>(fr + 60) = vumul(fin(x40), x37);
        x41 = at<float>(fr + 20);
        x42 = at<float>(fr + 24);
        x43 = at<float>(fr + 28);
        x44 = at<float>(fr + 52);
        x45 = at<float>(fr + 56);
        at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 48)));
        at<float>(fr + 20) = vuadd(fin(x41), fin(x44));
        at<float>(fr + 24) = vuadd(fin(x42), fin(x45));
        at<float>(fr + 28) = x43;
        x46 = at<float>(fr + 36);
        x47 = at<float>(fr + 40);
        x48 = at<float>(fr + 44);
        x49 = at<float>(fr + 68);
        x50 = at<float>(fr + 72);
        at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 64)));
        at<float>(fr + 36) = vuadd(fin(x46), fin(x49));
        at<float>(fr + 40) = vuadd(fin(x47), fin(x50));
        at<float>(fr + 44) = x48;
        at<int32_t>(fr) = 0;
        vu.hset(3, q1.hi);
        n6 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 16, fr + 32, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13ec194u);
        w1 = at<uint64_t>(fr + 80);
        if (n6 == 0)
            n3 = 0;
        else
        {
            w2 = at<uint64_t>(fr + 88);
            w3 = at<uint64_t>(fr + 96);
            w4 = at<uint64_t>(fr + 104);
            w5 = at<uint64_t>(fr + 112);
            w6 = at<uint64_t>(fr + 120);
            w7 = at<uint64_t>(fr + 128);
            w8 = at<uint64_t>(fr + 136);
            p3->u64_0000 = w1;
            p3->u64_0008 = w2;
            p3->u64_0010 = w3;
            p3->u64_0018 = w4;
            p3->u64_0020 = w5;
            p3->u64_0028 = w6;
            p3->u64_0030 = w7;
            p3->u64_0038 = w8;
            n3 = p3;
        }
        if (n3 == 0)
            n3 = 0;
        else
        {
            q2 = g::q_001e0fd0;
            p1->q_0000 = q2;
            vu.hset(2, q2.hi);
            n7 = slot::GetCollisionDBPlane(n3, fr, xd, nd, 0x13ec208u);
            q3 = at<q128>(n7);
            at<q128>(fr + 16) = q3;
            at<float>(fr + 28) = 1.0f;
            vu.hset(3, q3.hi);
            slot::GetGeometryPointerQuaternion(fr + 32, n3, fr, xd, nd, 0x13ec228u);
            slot::GetDifferencialQuaternionWithNoRegularize(p2, fr + 16, g::a_001e0fb0, g::a_001e0fa0, fr, xd, nd, 0x13ec23cu);
            slot::iosGetRandom(x51, nd, 0x13ec244u);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 48, (int16_t)toint(fdiv(fin(x51) * 6.283185f * 32768.0f, 3.1415925f)), g::a_001e0fb0, fr, xd, nd, 0x13ec294u);
            x52 = fin(p2->f32_0000);
            x53 = fin(p2->f32_0004);
            x54 = fin(p2->f32_0008);
            x55 = fin(p2->f32_000c);
            p6 = fr + 48;
            x56 = fin(at<float>(p6));
            x57 = fin(at<float>(p6 + 4));
            x58 = fin(at<float>(p6 + 8));
            x59 = fin(at<float>(p6 + 12));
            p2->f32_0000 = vuadd(vuadd(vumul(x56, x55), vumul(x52, x59)), vusub(vumul(x57, x54), vumul(x53, x58)));
            p2->f32_0004 = vuadd(vuadd(vumul(x57, x55), vumul(x53, x59)), vusub(vumul(x58, x52), vumul(x54, x56)));
            p2->f32_0008 = vuadd(vuadd(vumul(x58, x55), vumul(x54, x59)), vusub(vumul(x56, x53), vumul(x52, x57)));
            p2->f32_000c = vusub(vumul(x55, x59), vuadd(vuadd(vumul(x52, x56), vumul(x53, x57)), vumul(x54, x58)));
            slot::DivQuaternion(p2, p2, fr + 32, fr, xd, nd, 0x13ec2d8u);
        }
    }
    return n3;
}

// GetInitWallFunc (0x13ec318)
int32_t GetInitWallFunc(gptr<S8286> p1, gptr<S1518> p2, gptr<S1105> p3, gptr<S1665> p4, int32_t n1, gptr<S8145> p5, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 272;
    uint32_t n2{}, nd{};
    int32_t n3{}, n4{}, n5{}, n6{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    n2 = at<int32_t>(linked<0x13ec31cu, 0x13ec348u>());
    if (p4 == 0)
        n3 = 0;
    else
    {
        if (n2 == 0)
            return 0;
        if ((uint16_t)(p4->u16_001e & 1) == 0)
            n4 = p4->i16_0014;
        else
        {
            if (n1 == 0)
            {
                n5 = p4->u16_0014;
                x2 = 0.0f;
                x3 = 0.0f;
                x4 = p4->f32_0010;
                goto L_13ec3d4;
            }
            n4 = p4->i16_0014;
        }
        x4 = p4->f32_0010;
        x3 = p4->f32_0020;
        x2 = at<float>(n4 * 52 + n2 + 36);
        n5 = p4->u16_0014;
        if (fin(x2) >= fin(x4))
            x2 = x4;
L_13ec3d4:;
        x5 = fin(x4);
        x6 = fin(at<float>((int16_t)n5 * 52 + n2 + 40));
        tick(8);
        AI_GetRandomRectOfsXY(fr + 16, fin(x1) * x6, x2, fin(x3) * x6, x3);
        slot::GetDifferencialQuaternionWithNoRegularize(fr + 96, p5, g::a_001e1010, g::a_001e0fb0, fr, xd, nd, 0x13ec430u);
        x7 = fin(at<float>(fr + 16));
        x8 = fin(at<float>(fr + 20));
        x9 = fin(at<float>(fr + 24));
        x10 = fin(at<float>(fr + 28));
        x11 = vuadd(0.0f, 1.0f);
        x12 = vuadd(0.0f, 1.0f);
        x13 = vuadd(0.0f, 1.0f);
        x14 = fin(at<float>(fr + 108));
        x15 = vumul(fin(at<float>(fr + 100)), x13);
        x16 = vumul(fin(at<float>(fr + 104)), x11);
        x17 = vumul(fin(at<float>(fr + 96)), x12);
        x18 = vuadd(x15, vumul(0.0f, 0.0f));
        x19 = vuadd(x16, vumul(0.0f, 0.0f));
        x20 = vuadd(x17, vumul(0.0f, 0.0f));
        x21 = vuadd(x15, vumul(x18, x11));
        x22 = vuadd(x16, vumul(x19, x12));
        x23 = vuadd(x17, vumul(x20, x13));
        x24 = vumul(x18, x21);
        x25 = vumul(x19, x22);
        x26 = vumul(x20, x23);
        x27 = vumul(x19, x23);
        x28 = vumul(x20, x21);
        x29 = vumul(x18, x22);
        at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11))), x7), vumul(vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f)), x8)), vumul(vusub(x27, vumul(x21, x14)), x9)), vumul(0.0f, x10));
        at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x28, vumul(x22, x14)), x7), vumul(vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12))), x8)), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f)), x9)), vumul(0.0f, x10));
        at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f)), x7), vumul(vusub(x29, vumul(x23, x14)), x8)), vumul(vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13))), x9)), vumul(0.0f, x10));
        at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x7), vumul(0.0f, x8)), vumul(0.0f, x9)), vumul(1.0f, x10));
        x30 = p4->f32_0004;
        x31 = p4->f32_0008;
        x32 = p4->f32_000c;
        x33 = at<float>(fr + 20);
        x34 = at<float>(fr + 24);
        x35 = at<float>(fr + 28);
        at<float>(fr + 32) = vuadd(fin(p4->f32_0000), fin(at<float>(fr + 16)));
        at<float>(fr + 36) = vuadd(fin(x30), fin(x33));
        at<float>(fr + 40) = vuadd(fin(x31), fin(x34));
        at<float>(fr + 44) = vuadd(fin(x32), fin(x35));
        q1 = at<q128>(fr + 32);
        at<q128>(fr + 48) = q1;
        x36 = p5->f32_0004;
        x37 = p5->f32_0008;
        x38 = p5->f32_000c;
        at<float>(fr + 64) = vumul(fin(p5->f32_0000), x5);
        at<float>(fr + 68) = vumul(fin(x36), x5);
        at<float>(fr + 72) = vumul(fin(x37), x5);
        at<float>(fr + 76) = vumul(fin(x38), x5);
        x39 = fin(-x4);
        x40 = p5->f32_0004;
        x41 = p5->f32_0008;
        x42 = p5->f32_000c;
        at<float>(fr + 80) = vumul(fin(p5->f32_0000), x39);
        at<float>(fr + 84) = vumul(fin(x40), x39);
        at<float>(fr + 88) = vumul(fin(x41), x39);
        at<float>(fr + 92) = vumul(fin(x42), x39);
        x43 = at<float>(fr + 36);
        x44 = at<float>(fr + 40);
        x45 = at<float>(fr + 44);
        x46 = at<float>(fr + 84);
        x47 = at<float>(fr + 88);
        at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 80)));
        at<float>(fr + 36) = vuadd(fin(x43), fin(x46));
        at<float>(fr + 40) = vuadd(fin(x44), fin(x47));
        at<float>(fr + 44) = x45;
        x48 = at<float>(fr + 52);
        x49 = at<float>(fr + 56);
        x50 = at<float>(fr + 60);
        x51 = at<float>(fr + 68);
        x52 = at<float>(fr + 72);
        at<float>(fr + 48) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)));
        at<float>(fr + 52) = vuadd(fin(x48), fin(x51));
        at<float>(fr + 56) = vuadd(fin(x49), fin(x52));
        at<float>(fr + 60) = x50;
        at<int32_t>(fr) = 0;
        vu.hset(3, q1.hi);
        n3 = slot::ClipCollisionDirectCallBack(fr + 112, fr + 32, fr + 48, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13ec554u);
        if (n3 != 0)
        {
            w1 = at<uint64_t>(fr + 144);
            w2 = at<uint64_t>(fr + 152);
            w3 = at<uint64_t>(fr + 160);
            w4 = at<uint64_t>(fr + 168);
            w5 = at<uint64_t>(fr + 120);
            w6 = at<uint64_t>(fr + 128);
            w7 = at<uint64_t>(fr + 136);
            p3->u64_0000 = at<uint64_t>(fr + 112);
            p3->u64_0008 = w5;
            p3->u64_0010 = w6;
            p3->u64_0018 = w7;
            p3->u64_0030 = w3;
            p3->u64_0038 = w4;
            p3->u64_0028 = w2;
            p3->u64_0020 = w1;
            q2 = g::q_001e0fd0;
            p1->q_0000 = q2;
            vu.hset(2, q2.hi);
            n6 = slot::GetCollisionDBPlane(p3, fr, xd, nd, 0x13ec5b4u);
            q3 = at<q128>(n6);
            at<q128>(fr + 112) = q3;
            at<float>(fr + 124) = 1.0f;
            vu.hset(3, q3.hi);
            slot::GetGeometryPointerQuaternion(fr + 128, p3, fr, xd, nd, 0x13ec5d4u);
            slot::GetDifferencialQuaternionWithNoRegularize(p2, fr + 112, g::a_001e0fb0, g::a_001e0fa0, fr, xd, nd, 0x13ec5ecu);
            slot::iosGetRandom(x53, nd, 0x13ec5f4u);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, (int16_t)toint(fdiv(fin(x53) * 6.283185f * 32768.0f, 3.1415925f)), g::a_001e0fb0, fr, xd, nd, 0x13ec644u);
            x54 = fin(p2->f32_0000);
            x55 = fin(p2->f32_0004);
            x56 = fin(p2->f32_0008);
            x57 = fin(p2->f32_000c);
            x58 = fin(at<float>(fr + 144));
            x59 = fin(at<float>(fr + 148));
            x60 = fin(at<float>(fr + 152));
            x61 = fin(at<float>(fr + 156));
            p2->f32_0000 = vuadd(vuadd(vumul(x58, x57), vumul(x54, x61)), vusub(vumul(x59, x56), vumul(x55, x60)));
            p2->f32_0004 = vuadd(vuadd(vumul(x59, x57), vumul(x55, x61)), vusub(vumul(x60, x54), vumul(x56, x58)));
            p2->f32_0008 = vuadd(vuadd(vumul(x60, x57), vumul(x56, x61)), vusub(vumul(x58, x55), vumul(x54, x59)));
            p2->f32_000c = vusub(vumul(x57, x61), vuadd(vuadd(vumul(x54, x58), vumul(x55, x59)), vumul(x56, x60)));
            slot::DivQuaternion(p2, p2, fr + 128, fr, xd, nd, 0x13ec68cu);
            n3 = p3;
        }
    }
    return n3;
}

// gamecore_sub_013EC6C0 (0x13ec6c0)
void gamecore_sub_013EC6C0(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ec6e4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ec6f4u);
    AI_InitAnimalOptimize(p1 + 20);
    at<int32_t>(p1 + 76) = 0;
    at<int32_t>(p1 + 412) = 5;
    at<int32_t>(p1 + 408) = 5;
    at<int32_t>(p1 + 400) = 0;
    at<int32_t>(p1 + 404) = 1;
    at<int32_t>(p1 + 304) = 0;
    at<int32_t>(p1 + 316) = 0;
    at<float>(p1 + 420) = 1.0f;
    at<int32_t>(p1 + 292) = 0;
    at<int32_t>(p1 + 296) = 0;
    at<int32_t>(p1 + 308) = 0;
    at<int32_t>(p1 + 312) = 0;
    at<int32_t>(p1 + 288) = 1;
    at<int32_t>(p1 + 428) = 0;
    AI_InitSurpriseArrow(p1 + 436);
    at<int32_t>(p1 + 444) = 1;
    at<int32_t>(p1 + 468) = 0;
    const float x1 = g::f32_0146b4b4;
    at<int32_t>(p1 + 472) = 0;
    at<float>(p1 + 476) = x1;
    at<float>(p1 + 480) = 0.0f;
    at<float>(p1 + 484) = 0.0f;
    at<float>(p1 + 488) = 0.0f;
    at<float>(p1 + 492) = 1.0f;
    at<float>(p1 + 496) = 0.0f;
    at<float>(p1 + 500) = 0.0f;
    at<float>(p1 + 504) = 0.0f;
    at<float>(p1 + 508) = 1.0f;
    const int32_t n2 = at<int32_t>(p1 + 68);
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(p1 + 272) = q1;
    vu.hset(2, q1.hi);
    const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13ec784u);
    q128 q2 = at<q128>(at<int32_t>(p3 + 308));
    at<float>(p1 + 512) = 1.0f;
    at<q128>(p1 + 336) = q2;
    at<int32_t>(p1 + 320) = 0;
    at<int32_t>(p1 + 328) = 0;
    at<int32_t>(p1 + 516) = 0;
    at<int32_t>(p1 + 520) = 0;
    at<int32_t>(p1 + 524) = 0;
    vu.hset(2, q2.hi);
    AI_InitGexCommonWork(p1 + 448);
    AI_SetAnimalWorkParam(p1, p1 + 448);
    gamecore_sub_013EBE10(p1, fr);
    const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13ec7ccu);
    const uint32_t p4 = getSObjNode(n3);
    uint64_t w1{};
    if (p4 == 0)
    {
        at<float>(p1 + 52) = 1e+02f;
        at<float>(p1 + 48) = 15.0f;
        const uint32_t p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13ec864u);
        q128 q3 = at<q128>(at<int32_t>(p5 + 308));
        at<q128>(p1 + 32) = q3;
        w1 = q3.hi;
        vu.hset(2, w1);
        return;
    }
    const uint32_t n4 = at<int32_t>(linked<0x13ec7e4u, 0x13ec7e8u>());
    float x2{};
    if (n4 == 0)
        x2 = at<float>(p4 + 64);
    else
    {
        at<int32_t>(p1 + 444) = at<int32_t>(at<int16_t>(p4 + 52) * 52 + n4 + 44);
        x2 = at<float>(p4 + 64);
    }
    at<float>(p1 + 52) = x2;
    at<float>(p1 + 48) = at<float>(p4 + 48);
    q128 q4 = at<q128>(p4 + 32);
    at<q128>(p1 + 32) = q4;
    at<int32_t>(p1 + 8) = at<int16_t>(p4 + 82);
    at<int32_t>(p1 + 4) = at<int16_t>(p4 + 80);
    w1 = q4.hi;
    vu.hset(2, w1);
}

// nico_SmallKameStart (0x13ec890)
void nico_SmallKameStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ec8acu);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 579, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ec8c0u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13ec8ccu);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13ec8e0u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13ec8e8u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 528, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13ec914u);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 64) = n3;
    for (;;)
    {
        tick(32);
        int32_t n6{}, n7{}, n5{}, n9{}, n8{}, n4{};
        const int32_t n10 = slot::SCRGetFirstObj(g::a_01465900, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x13ec938u);
        at<int32_t>(p3 + 68) = n10;
        if (n10 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13ec930u);
    }
    tick(8);
    AI_InitAnimalWork(p3, 7);
    tick(8);
    gamecore_sub_013EC6C0(p3, fr);
    isysJumpSubThread(g::a_013ebbb8, p3);
}

// nico_SmallLizardStart (0x13ec978)
void nico_SmallLizardStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ec994u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 579, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ec9a8u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13ec9b4u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13ec9c8u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13ec9d0u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 528, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13ec9fcu);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 64) = n3;
    for (;;)
    {
        tick(32);
        int32_t n6{}, n7{}, n5{}, n9{}, n8{}, n4{};
        const int32_t n10 = slot::SCRGetFirstObj(g::a_01465900, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x13eca20u);
        at<int32_t>(p3 + 68) = n10;
        if (n10 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13eca18u);
    }
    tick(8);
    AI_InitAnimalWork(p3, 2);
    tick(8);
    gamecore_sub_013EC6C0(p3, fr);
    isysJumpSubThread(g::a_013ebbb8, p3);
}

// GexCutTail (0x13eca60)
int32_t GexCutTail(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13eca70u);
    const uint32_t p2 = at<int32_t>(p1 + 4608);
    if (p2 == 0)
        return p2;
    const uint32_t p3 = at<int32_t>(p2 + 16);
    if (p3 == 0)
        return 1;
    at<int32_t>(p3) = 1;
    return 1;
}

// AI_SetQuaternionFromGP (0x13eca98)
int32_t AI_SetQuaternionFromGP(gptr<S1518> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBPlane(n1, fr, xd, nd, 0x13ecac0u);
    q128 q1 = at<q128>(n2);
    at<q128>(fr) = q1;
    at<float>(fr + 12) = 1.0f;
    vu.hset(3, q1.hi);
    slot::GetGeometryPointerQuaternion(fr + 16, n1, fr, xd, nd, 0x13ecaecu);
    slot::GetDifferencialQuaternionWithNoRegularize(p1, fr, g::a_001e0fb0, g::a_001e0fa0, fr, xd, nd, 0x13ecb04u);
    float x1{};
    slot::iosGetRandom(x1, nd, 0x13ecb0cu);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 32, (int16_t)toint(fdiv(fin(x1) * 6.283185f * 32768.0f, 3.1415925f)), g::a_001e0fb0, fr, xd, nd, 0x13ecb60u);
    const float x2 = fin(p1->f32_0000);
    const float x3 = fin(p1->f32_0004);
    const float x4 = fin(p1->f32_0008);
    const float x5 = fin(p1->f32_000c);
    const float x6 = fin(at<float>(fr + 32));
    const float x7 = fin(at<float>(fr + 36));
    const float x8 = fin(at<float>(fr + 40));
    const float x9 = fin(at<float>(fr + 44));
    p1->f32_0000 = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    p1->f32_0004 = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    p1->f32_0008 = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    p1->f32_000c = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    float x10{};
    const int32_t n3 = slot::DivQuaternion(p1, p1, fr + 16, fr, x10, nd, 0x13ecba4u);
    r_f0 = x10;
    return n3;
}

// GexInitFunc (0x13ecbc0)
int32_t GexInitFunc(gptr<S8282> p1, gptr<S1518> p2, gptr<S8283> p3, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 4) = -1.0f;
    tick(8);
    const int32_t n3 = GexInitCommonFunc(p1, p2, p3, n1, n2, fr, fr);
    return n3;
}

// GexCeilInitFunc (0x13ecc48)
int32_t GexCeilInitFunc(gptr<S8282> p1, gptr<S1518> p2, gptr<S8283> p3, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    lib::memset(fr, 0, 16);
    at<float>(fr + 4) = 1.0f;
    tick(8);
    const int32_t n3 = GexInitCommonFunc(p1, p2, p3, n1, n2, fr, fr);
    return n3;
}

// GexWallInitFunc (0x13eccd0)
int32_t GexWallInitFunc(gptr<S8286> p1, gptr<S1518> p2, gptr<S1105> p3, gptr<S1665> p4, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    tick(8);
    float x1{};
    iosGetTableSin((int16_t)toint(fdiv((float)p4->i16_001c * 0.017453292f * 32768.0f, 3.1415925f)), x1);
    const int32_t n2 = p4->i16_001c;
    at<float>(fr) = x1;
    at<int32_t>(fr + 4) = 0;
    tick(8);
    float x2{};
    iosGetTableCos((int16_t)toint(fdiv((float)n2 * 0.017453292f * 32768.0f, 3.1415925f)), x2);
    at<float>(fr + 8) = x2;
    at<int32_t>(fr + 12) = 0;
    tick(8);
    const int32_t n3 = GetInitWallFunc(p1, p2, p3, p4, n1, fr, 0.0f, fr);
    return n3;
}

// gamecore_sub_013ECDF0 (0x13ecdf0)
int32_t gamecore_sub_013ECDF0(gptr<S8287> p1, gptr<S8288> p2, gptr<S8289> p3, gptr<S8290> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 400;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x13ece38u);
    at<int32_t>(fr + 288) = n1;
    const int32_t n2 = at<int32_t>((p1->i32_0014 << 6) + (uint32_t)p1->p_0010->i32_0008 + 56);
    p4->i32_0000 = n2;
    const int32_t n3 = at<int32_t>((p1->i32_0014 << 6) + (uint32_t)p1->p_0010->i32_0008 + 48);
    p4->i32_0004 = n3;
    p4->q_0010 = at<q128>((n2 << 6) + p1->i32_0008 + 48);
    p4->q_0020 = at<q128>((p1->i32_0014 << 6) + p1->i32_0008 + 48);
    q128 q1 = at<q128>((n3 << 6) + p1->i32_0008 + 48);
    p4->q_0030 = q1;
    const uint32_t p5 = at<int32_t>(at<int32_t>(fr + 288) + 316);
    const float x1 = p4->f32_0024;
    const float x2 = p4->f32_0028;
    const float x3 = p4->f32_002c;
    const float x4 = p4->f32_0034;
    const float x5 = p4->f32_0038;
    at<float>(fr + 96) = vusub(fin(p4->f32_0020), fin(p4->f32_0030));
    at<float>(fr + 100) = vusub(fin(x1), fin(x4));
    at<float>(fr + 104) = vusub(fin(x2), fin(x5));
    at<float>(fr + 108) = x3;
    const float x6 = p4->f32_0014;
    const float x7 = p4->f32_0018;
    const float x8 = p4->f32_001c;
    const float x9 = p4->f32_0024;
    const float x10 = p4->f32_0028;
    at<float>(fr + 112) = vusub(fin(p4->f32_0010), fin(p4->f32_0020));
    at<float>(fr + 116) = vusub(fin(x6), fin(x9));
    at<float>(fr + 120) = vusub(fin(x7), fin(x10));
    at<float>(fr + 124) = x8;
    const float x11 = fin(at<float>(fr + 96));
    const float x12 = fin(at<float>(fr + 100));
    const float x13 = fin(at<float>(fr + 104));
    const float x14 = at<float>(fr + 108);
    const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    at<float>(fr + 96) = vumul(x11, x15);
    at<float>(fr + 100) = vumul(x12, x15);
    at<float>(fr + 104) = vumul(x13, x15);
    at<float>(fr + 108) = x14;
    const float x16 = fin(at<float>(fr + 112));
    const float x17 = fin(at<float>(fr + 116));
    const float x18 = fin(at<float>(fr + 120));
    const float x19 = at<float>(fr + 124);
    const float x20 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18))));
    at<float>(fr + 112) = vumul(x16, x20);
    at<float>(fr + 116) = vumul(x17, x20);
    at<float>(fr + 120) = vumul(x18, x20);
    at<float>(fr + 124) = x19;
    const float x21 = p4->f32_0014;
    const float x22 = p4->f32_0018;
    const float x23 = p4->f32_001c;
    const float x24 = p4->f32_0034;
    const float x25 = p4->f32_0038;
    p4->f32_0060 = vusub(fin(p4->f32_0010), fin(p4->f32_0030));
    p4->f32_0064 = vusub(fin(x21), fin(x24));
    p4->f32_0068 = vusub(fin(x22), fin(x25));
    p4->f32_006c = x23;
    const float x26 = fin(p4->f32_0060);
    const float x27 = fin(p4->f32_0064);
    const float x28 = fin(p4->f32_0068);
    const float x29 = p4->f32_006c;
    const float x30 = vuadd(vuadd(vumul(1.0f, vumul(x26, x26)), vumul(1.0f, vumul(x27, x27))), vumul(1.0f, vumul(x28, x28)));
    const float x31 = vursqrt(1.0f, x30);
    p4->f32_0060 = vumul(x26, x31);
    p4->f32_0064 = vumul(x27, x31);
    p4->f32_0068 = vumul(x28, x31);
    p4->f32_006c = x29;
    const float x32 = at<float>(p5 + 4);
    const float x33 = at<float>(p5 + 8);
    const float x34 = at<float>(p5 + 12);
    const float x35 = vusub(0.0f, 1.0f);
    at<float>(fr + 144) = vumul(fin(at<float>(p5)), x35);
    at<float>(fr + 148) = vumul(fin(x32), x35);
    at<float>(fr + 152) = vumul(fin(x33), x35);
    at<float>(fr + 156) = x34;
    const float x36 = fin(p4->f32_0060);
    const float x37 = fin(p4->f32_0064);
    const float x38 = fin(p4->f32_0068);
    const float x39 = fin(p4->f32_006c);
    const float x40 = vuadd(0.0f, 1.0f);
    const float x41 = vuadd(0.0f, 1.0f);
    const float x42 = vuadd(0.0f, 1.0f);
    const float x43 = fin(at<float>(fr + 156));
    const float x44 = vumul(fin(at<float>(fr + 148)), x42);
    const float x45 = vumul(fin(at<float>(fr + 152)), x40);
    const float x46 = vumul(fin(at<float>(fr + 144)), x41);
    const float x47 = vuadd(x44, vumul(0.0f, 0.0f));
    const float x48 = vuadd(x45, vumul(0.0f, 0.0f));
    const float x49 = vuadd(x46, vumul(0.0f, 0.0f));
    const float x50 = vuadd(x44, vumul(x47, x40));
    const float x51 = vuadd(x45, vumul(x48, x41));
    const float x52 = vuadd(x46, vumul(x49, x42));
    const float x53 = vumul(x47, x50);
    const float x54 = vumul(x48, x51);
    const float x55 = vumul(x49, x52);
    const float x56 = vumul(x48, x52);
    const float x57 = vumul(x49, x50);
    const float x58 = vumul(x47, x51);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(vusub(x40, vuadd(vumul(x54, x42), vumul(x53, x40))), x36), vumul(vuadd(vumul(vuadd(x57, vumul(x51, x43)), x42), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x56, vumul(x50, x43)), x38)), vumul(0.0f, x39));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(vusub(x57, vumul(x51, x43)), x36), vumul(vusub(x41, vuadd(vumul(x55, x40), vumul(x54, x41))), x37)), vumul(vuadd(vumul(vuadd(x58, vumul(x52, x43)), x40), vumul(0.0f, 0.0f)), x38)), vumul(0.0f, x39));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x56, vumul(x50, x43)), x41), vumul(0.0f, 0.0f)), x36), vumul(vusub(x58, vumul(x52, x43)), x37)), vumul(vusub(x42, vuadd(vumul(x53, x41), vumul(x55, x42))), x38)), vumul(0.0f, x39));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
    const float x59 = fin(g::f32_001e0fb0);
    const float x60 = fin(g::f32_001e0fb4);
    const float x61 = fin(g::f32_001e0fb8);
    const float x62 = fin(at<float>(fr + 128));
    const float x63 = fin(at<float>(fr + 132));
    const float x64 = fin(at<float>(fr + 136));
    p4->f32_0040 = vusub(vumul(x60, x64), vumul(x63, x61));
    p4->f32_0044 = vusub(vumul(x61, x62), vumul(x64, x59));
    p4->f32_0048 = vusub(vumul(x59, x63), vumul(x62, x60));
    p4->f32_004c = vusub(x30, x30);
    const float x65 = fin(p4->f32_0040);
    const float x66 = fin(p4->f32_0044);
    const float x67 = fin(p4->f32_0048);
    const float x68 = p4->f32_004c;
    const float x69 = vuadd(vuadd(vumul(1.0f, vumul(x65, x65)), vumul(1.0f, vumul(x66, x66))), vumul(1.0f, vumul(x67, x67)));
    const float x70 = vursqrt(1.0f, x69);
    p4->f32_0040 = vumul(x65, x70);
    p4->f32_0044 = vumul(x66, x70);
    p4->f32_0048 = vumul(x67, x70);
    p4->f32_004c = x68;
    const float x71 = fin(p4->f32_0040);
    const float x72 = fin(p4->f32_0044);
    const float x73 = fin(p4->f32_0048);
    const float x74 = fin(p4->f32_004c);
    const float x75 = vuadd(0.0f, 1.0f);
    const float x76 = vuadd(0.0f, 1.0f);
    const float x77 = vuadd(0.0f, 1.0f);
    const float x78 = fin(at<float>(p5 + 12));
    const float x79 = vumul(fin(at<float>(p5 + 4)), x77);
    const float x80 = vumul(fin(at<float>(p5 + 8)), x75);
    const float x81 = vumul(fin(at<float>(p5)), x76);
    const float x82 = vuadd(x79, vumul(0.0f, 0.0f));
    const float x83 = vuadd(x80, vumul(0.0f, 0.0f));
    const float x84 = vuadd(x81, vumul(0.0f, 0.0f));
    const float x85 = vuadd(x79, vumul(x82, x75));
    const float x86 = vuadd(x80, vumul(x83, x76));
    const float x87 = vuadd(x81, vumul(x84, x77));
    const float x88 = vumul(x82, x85);
    const float x89 = vumul(x83, x86);
    const float x90 = vumul(x84, x87);
    const float x91 = vumul(x83, x87);
    const float x92 = vumul(x84, x85);
    const float x93 = vumul(x82, x86);
    p4->f32_0040 = vuadd(vuadd(vuadd(vumul(vusub(x75, vuadd(vumul(x89, x77), vumul(x88, x75))), x71), vumul(vuadd(vumul(vuadd(x92, vumul(x86, x78)), x77), vumul(0.0f, 0.0f)), x72)), vumul(vusub(x91, vumul(x85, x78)), x73)), vumul(0.0f, x74));
    p4->f32_0044 = vuadd(vuadd(vuadd(vumul(vusub(x92, vumul(x86, x78)), x71), vumul(vusub(x76, vuadd(vumul(x90, x75), vumul(x89, x76))), x72)), vumul(vuadd(vumul(vuadd(x93, vumul(x87, x78)), x75), vumul(0.0f, 0.0f)), x73)), vumul(0.0f, x74));
    p4->f32_0048 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x91, vumul(x85, x78)), x76), vumul(0.0f, 0.0f)), x71), vumul(vusub(x93, vumul(x87, x78)), x72)), vumul(vusub(x77, vuadd(vumul(x88, x76), vumul(x90, x77))), x73)), vumul(0.0f, x74));
    p4->f32_004c = vuadd(vuadd(vuadd(vumul(0.0f, x71), vumul(0.0f, x72)), vumul(0.0f, x73)), vumul(1.0f, x74));
    const float x94 = fin(p4->f32_0060);
    const float x95 = fin(p4->f32_0064);
    const float x96 = fin(p4->f32_0068);
    const float x97 = fin(p4->f32_0040);
    const float x98 = fin(p4->f32_0044);
    const float x99 = fin(p4->f32_0048);
    const float x100 = vusub(x69, x69);
    p4->f32_0050 = vusub(vumul(x95, x99), vumul(x98, x96));
    p4->f32_0054 = vusub(vumul(x96, x97), vumul(x99, x94));
    p4->f32_0058 = vusub(vumul(x94, x98), vumul(x97, x95));
    p4->f32_005c = x100;
    at<int32_t>(fr + 292) = (uint32_t)p4 + 80;
    vu.hset(2, q1.hi);
    vu.set(31, x100);
    slot::GetQuaternionByAxisDirZY((uint32_t)p4 + 128, (uint32_t)p4 + 96, (uint32_t)p4 + 80, fr, xd, nd, 0x13ed100u);
    const float x101 = p4->f32_0084;
    const float x102 = p4->f32_0088;
    const float x103 = p4->f32_008c;
    const float x104 = vusub(0.0f, 1.0f);
    p4->f32_0070 = vumul(fin(p4->f32_0080), x104);
    p4->f32_0074 = vumul(fin(x101), x104);
    p4->f32_0078 = vumul(fin(x102), x104);
    p4->f32_007c = x103;
    p4->i32_0008 = 0;
    const float x105 = vusub(fin(p4->f32_0030), fin(p4->f32_0010));
    const float x106 = vusub(fin(p4->f32_0034), fin(p4->f32_0014));
    const float x107 = vusub(fin(p4->f32_0038), fin(p4->f32_0018));
    const float x108 = p4->f32_0034;
    const float x109 = p4->f32_0038;
    const float x110 = p4->f32_003c;
    const float x111 = p4->f32_0014;
    const float x112 = p4->f32_0018;
    at<float>(fr + 208) = vusub(fin(p4->f32_0030), fin(p4->f32_0010));
    at<float>(fr + 212) = vusub(fin(x108), fin(x111));
    at<float>(fr + 216) = vusub(fin(x109), fin(x112));
    at<float>(fr + 220) = x110;
    const float x113 = fin(at<float>(fr + 208));
    const float x114 = fin(at<float>(fr + 212));
    const float x115 = fin(at<float>(fr + 216));
    const float x116 = at<float>(fr + 220);
    const float x117 = vuadd(vuadd(vumul(1.0f, vumul(x113, x113)), vumul(1.0f, vumul(x114, x114))), vumul(1.0f, vumul(x115, x115)));
    const float x118 = vursqrt(1.0f, x117);
    at<float>(fr + 208) = vumul(x113, x118);
    at<float>(fr + 212) = vumul(x114, x118);
    at<float>(fr + 216) = vumul(x115, x118);
    at<float>(fr + 220) = x116;
    const float x119 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x105, x105)), vumul(1.0f, vumul(x106, x106))), vumul(1.0f, vumul(x107, x107)))) + 0.049999997f;
    const float x120 = at<float>(fr + 212);
    const float x121 = at<float>(fr + 216);
    const float x122 = at<float>(fr + 220);
    at<float>(fr + 192) = vumul(fin(at<float>(fr + 208)), x119);
    at<float>(fr + 196) = vumul(fin(x120), x119);
    at<float>(fr + 200) = vumul(fin(x121), x119);
    at<float>(fr + 204) = vumul(fin(x122), x119);
    q128 q2 = p4->q_0010;
    at<q128>(fr + 160) = q2;
    const float x123 = p4->f32_0014;
    const float x124 = p4->f32_0018;
    const float x125 = p4->f32_001c;
    const float x126 = at<float>(fr + 196);
    const float x127 = at<float>(fr + 200);
    at<float>(fr + 176) = vuadd(fin(p4->f32_0010), fin(at<float>(fr + 192)));
    at<float>(fr + 180) = vuadd(fin(x123), fin(x126));
    at<float>(fr + 184) = vuadd(fin(x124), fin(x127));
    at<float>(fr + 188) = x125;
    at<int32_t>(fr) = 0;
    vu.hset(2, q2.hi);
    vu.set(31, x117);
    const int32_t n4 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 160, fr + 176, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13ed1fcu);
    q128 q3 = at<q128>(fr + 80);
    float x144{};
    uint64_t w1{}, w2{};
    int32_t n7{}, n10{};
    if (n4 == 0)
    {
        q128 q4 = p4->q_0030;
        const int32_t n5 = at<int32_t>(fr + 292);
        at<q128>(fr + 224) = q4;
        vu.hset(2, q4.hi);
        vu.hset(3, q3.hi);
        tick(8);
        AI_GetNegaVector(fr + 240, n5);
        const float x128 = at<float>(fr + 244);
        const float x129 = at<float>(fr + 248);
        const float x130 = at<float>(fr + 252);
        at<float>(fr + 240) = vumul(fin(at<float>(fr + 240)), 0.19999999f);
        at<float>(fr + 244) = vumul(fin(x128), 0.19999999f);
        at<float>(fr + 248) = vumul(fin(x129), 0.19999999f);
        at<float>(fr + 252) = vumul(fin(x130), 0.19999999f);
        const float x131 = at<float>(fr + 228);
        const float x132 = at<float>(fr + 232);
        const float x133 = at<float>(fr + 236);
        const float x134 = at<float>(fr + 244);
        const float x135 = at<float>(fr + 248);
        at<float>(fr + 240) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(fr + 240)));
        at<float>(fr + 244) = vuadd(fin(x131), fin(x134));
        at<float>(fr + 248) = vuadd(fin(x132), fin(x135));
        at<float>(fr + 252) = x133;
        at<int32_t>(fr) = 0;
        const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 224, fr + 240, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13ed304u);
        if (n6 != 0)
        {
            tick(8);
            const int32_t n11 = GetGeometryPointerCollisionDB(fr + 16);
            q128 q8 = at<q128>(fr + 80);
            p2->q_0000 = q8;
            vu.hset(3, q8.hi);
            const int32_t n12 = slot::GetCollisionDBPlane(n11, fr, xd, nd, 0x13ed324u);
            q128 q9 = at<q128>(n12);
            p3->q_0000 = q9;
            p3->i32_000c = 0;
            const uint32_t p6 = at<int32_t>(at<int32_t>(fr + 288) + 316);
            const float x145 = at<float>(p6 + 4);
            const float x146 = at<float>(p6 + 8);
            const float x147 = at<float>(p6 + 12);
            const float x148 = vusub(0.0f, 1.0f);
            at<float>(fr + 256) = vumul(fin(at<float>(p6)), x148);
            at<float>(fr + 260) = vumul(fin(x145), x148);
            at<float>(fr + 264) = vumul(fin(x146), x148);
            at<float>(fr + 268) = x147;
            const float x149 = fin(p3->f32_0000);
            const float x150 = fin(p3->f32_0004);
            const float x151 = fin(p3->f32_0008);
            const float x152 = fin(p3->f32_000c);
            const float x153 = vuadd(0.0f, 1.0f);
            const float x154 = vuadd(0.0f, 1.0f);
            const float x155 = vuadd(0.0f, 1.0f);
            const float x156 = fin(at<float>(fr + 268));
            const float x157 = vumul(fin(at<float>(fr + 260)), x155);
            const float x158 = vumul(fin(at<float>(fr + 264)), x153);
            const float x159 = vumul(fin(at<float>(fr + 256)), x154);
            const float x160 = vuadd(x157, vumul(0.0f, 0.0f));
            const float x161 = vuadd(x158, vumul(0.0f, 0.0f));
            const float x162 = vuadd(x159, vumul(0.0f, 0.0f));
            const float x163 = vuadd(x157, vumul(x160, x153));
            const float x164 = vuadd(x158, vumul(x161, x154));
            const float x165 = vuadd(x159, vumul(x162, x155));
            const float x166 = vumul(x160, x163);
            const float x167 = vumul(x161, x164);
            const float x168 = vumul(x162, x165);
            const float x169 = vumul(x161, x165);
            const float x170 = vumul(x162, x163);
            const float x171 = vumul(x160, x164);
            at<float>(fr + 272) = vuadd(vuadd(vuadd(vumul(vusub(x153, vuadd(vumul(x167, x155), vumul(x166, x153))), x149), vumul(vuadd(vumul(vuadd(x170, vumul(x164, x156)), x155), vumul(0.0f, 0.0f)), x150)), vumul(vusub(x169, vumul(x163, x156)), x151)), vumul(0.0f, x152));
            at<float>(fr + 276) = vuadd(vuadd(vuadd(vumul(vusub(x170, vumul(x164, x156)), x149), vumul(vusub(x154, vuadd(vumul(x168, x153), vumul(x167, x154))), x150)), vumul(vuadd(vumul(vuadd(x171, vumul(x165, x156)), x153), vumul(0.0f, 0.0f)), x151)), vumul(0.0f, x152));
            at<float>(fr + 280) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x169, vumul(x163, x156)), x154), vumul(0.0f, 0.0f)), x149), vumul(vusub(x171, vumul(x165, x156)), x150)), vumul(vusub(x155, vuadd(vumul(x166, x154), vumul(x168, x155))), x151)), vumul(0.0f, x152));
            at<float>(fr + 284) = vuadd(vuadd(vuadd(vumul(0.0f, x149), vumul(0.0f, x150)), vumul(0.0f, x151)), vumul(1.0f, x152));
            x144 = at<float>(fr + 276);
            if (0.98480767f < fin(x144))
            {
                w1 = q9.hi;
                n7 = 0;
                vu.hset(3, w1);
                r_f0 = x144;
                return n7;
            }
            p4->i32_0008 = 2;
            w1 = q9.hi;
            n7 = 2;
            vu.hset(3, w1);
            r_f0 = x144;
            return n7;
        }
        q128 q5 = at<q128>(fr + 240);
        at<q128>(fr + 224) = q5;
        const float x136 = p4->f32_0064;
        const float x137 = p4->f32_0068;
        const float x138 = p4->f32_006c;
        at<float>(fr + 240) = vumul(fin(p4->f32_0060), 0.29999998f);
        at<float>(fr + 244) = vumul(fin(x136), 0.29999998f);
        at<float>(fr + 248) = vumul(fin(x137), 0.29999998f);
        at<float>(fr + 252) = vumul(fin(x138), 0.29999998f);
        const float x139 = at<float>(fr + 228);
        const float x140 = at<float>(fr + 232);
        const float x141 = at<float>(fr + 236);
        const float x142 = at<float>(fr + 244);
        const float x143 = at<float>(fr + 248);
        at<float>(fr + 240) = vuadd(fin(at<float>(fr + 224)), fin(at<float>(fr + 240)));
        at<float>(fr + 244) = vuadd(fin(x139), fin(x142));
        at<float>(fr + 248) = vuadd(fin(x140), fin(x143));
        at<float>(fr + 252) = x141;
        at<int32_t>(fr) = 0;
        vu.hset(2, q5.hi);
        n7 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 224, fr + 240, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, x144, nd, 0x13ed45cu);
        w1 = vu.hget(3);
        if (n7 == 0)
        {
            p4->i32_0008 = 0;
            vu.hset(3, w1);
            r_f0 = x144;
            return n7;
        }
        tick(8);
        const int32_t n8 = GetGeometryPointerCollisionDB(fr + 16);
        q128 q6 = at<q128>(fr + 80);
        p2->q_0000 = q6;
        vu.hset(3, q6.hi);
        const int32_t n9 = slot::GetCollisionDBPlane(n8, fr, x144, nd, 0x13ed47cu);
        q128 q7 = at<q128>(n9);
        w2 = q7.lo;
        w1 = q7.hi;
        n10 = 2;
        n7 = 2;
    }
    else
    {
        p2->q_0000 = q3;
        const float x172 = vusub(fin(p4->f32_0010), fin(p2->f32_0000));
        const float x173 = vusub(fin(p4->f32_0014), fin(p2->f32_0004));
        const float x174 = vusub(fin(p4->f32_0018), fin(p2->f32_0008));
        const float x175 = vuadd(vuadd(vumul(1.0f, vumul(x172, x172)), vumul(1.0f, vumul(x173, x173))), vumul(1.0f, vumul(x174, x174)));
        if (0.049999997f < vusqrt(x175))
        {
            const float x176 = -0.049999997f;
            const float x177 = at<float>(fr + 212);
            const float x178 = at<float>(fr + 216);
            const float x179 = at<float>(fr + 220);
            at<float>(fr + 192) = vumul(fin(at<float>(fr + 208)), x176);
            at<float>(fr + 196) = vumul(fin(x177), x176);
            at<float>(fr + 200) = vumul(fin(x178), x176);
            at<float>(fr + 204) = vumul(fin(x179), x176);
            const float x180 = p2->f32_0004;
            const float x181 = p2->f32_0008;
            const float x182 = p2->f32_000c;
            const float x183 = at<float>(fr + 196);
            const float x184 = at<float>(fr + 200);
            p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 192)));
            p2->f32_0004 = vuadd(fin(x180), fin(x183));
            p2->f32_0008 = vuadd(fin(x181), fin(x184));
            p2->f32_000c = x182;
        }
        vu.hset(3, q3.hi);
        tick(8);
        const int32_t n13 = GetGeometryPointerCollisionDB(fr + 16);
        vu.set(31, x175);
        const int32_t n14 = slot::GetCollisionDBPlane(n13, fr, x144, nd, 0x13ed278u);
        q128 q10 = at<q128>(n14);
        w2 = q10.lo;
        w1 = q10.hi;
        n10 = 1;
        n7 = 1;
    }
    p3->q_0000 = q128{w2, w1};
    p3->i32_000c = 0;
    p4->i32_0008 = n10;
    vu.hset(3, w1);
    r_f0 = x144;
    return n7;
}

// gamecore_sub_013ED4C8 (0x13ed4c8)
int32_t gamecore_sub_013ED4C8(gptr<S8287> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 704;
    uint32_t nd{}, n1{}, n2{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{}, p33{}, p34{}, p35{}, p36{}, p37{}, n10{}, n11{}, p38{}, p39{}, p40{}, p41{}, p42{}, p43{}, n12{}, p44{}, p45{}, p46{}, p47{}, p48{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{}, x274{}, x275{}, x276{}, x277{}, x278{}, x279{}, x280{}, x281{}, x282{}, x283{}, x284{}, x285{}, x286{}, x287{}, x288{}, x289{}, x290{}, x291{}, x292{}, x293{}, x294{}, x295{}, x296{}, x297{}, x298{}, x299{}, x300{}, x301{}, x302{}, x303{}, x304{}, x305{}, x306{}, x307{}, x308{}, x309{}, x310{}, x311{}, x312{}, x313{}, x314{}, x315{}, x316{}, x317{}, x318{}, x319{}, x320{}, x321{}, x322{}, x323{}, x324{}, x325{}, x326{}, x327{}, x328{}, x329{}, x330{}, x331{}, x332{}, x333{}, x334{}, x335{}, x336{}, x337{}, x338{}, x339{}, x340{}, x341{}, x342{}, x343{}, x344{}, x345{}, x346{}, x347{}, x348{}, x349{}, x350{}, x351{}, x352{}, x353{}, x354{}, x355{}, x356{}, x357{}, x358{}, x359{}, x360{}, x361{}, x362{}, x363{}, x364{}, x365{}, x366{}, x367{}, x368{}, x369{}, x370{}, x371{}, x372{}, x373{}, x374{}, x375{}, x376{}, x377{}, x378{}, x379{}, x380{}, x381{}, x382{}, x383{}, x384{}, x385{}, x386{}, x387{}, x388{}, x389{}, x390{}, x391{}, x392{}, x393{}, x394{}, x395{}, x396{}, x397{}, x398{}, x399{}, x400{}, x401{}, x402{}, x403{}, x404{}, x405{}, x406{}, x407{}, x408{}, x409{}, x410{}, x411{}, x412{}, x413{}, x414{}, x415{}, x416{}, x417{}, x418{}, x419{}, x420{}, x421{}, x422{}, x423{}, x424{}, x425{}, x426{}, x427{}, x428{}, x429{}, x430{}, x431{}, x432{}, x433{}, x434{}, x435{}, x436{}, x437{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{};
    slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x13ed520u);
    n1 = p1->i32_0014 << 6;
    n2 = p1->i32_0008;
    p2 = n1 + (uint32_t)p1->p_0010->i32_0008;
    n3 = at<int32_t>(p2 + 56);
    at<int32_t>(fr + 544) = n3;
    n4 = at<int32_t>(p2 + 48);
    at<q128>(fr + 304) = at<q128>((n3 << 6) + n2 + 48);
    q1 = at<q128>(n1 + n2 + 48);
    at<q128>(fr + 320) = q1;
    q2 = at<q128>((n4 << 6) + n2 + 48);
    at<q128>(fr + 336) = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    tick(8);
    n5 = gamecore_sub_013ECDF0(p1, fr + 144, fr + 176, fr, fr, x4);
    x5 = fin(vu.get(31));
    w1 = vu.hget(2);
    if (n5 == 0)
    {
        vu.hset(2, w1);
        r_f0 = x4;
        return n5;
    }
    x6 = fin(at<float>(fr + 176));
    x7 = fin(at<float>(fr + 180));
    x8 = fin(at<float>(fr + 184));
    x9 = fin(at<float>(fr + 64));
    x10 = fin(at<float>(fr + 68));
    x11 = fin(at<float>(fr + 72));
    at<float>(fr + 192) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 196) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 200) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 204) = vusub(x5, x5);
    x12 = fin(at<float>(fr + 192));
    x13 = fin(at<float>(fr + 196));
    x14 = fin(at<float>(fr + 200));
    x15 = at<float>(fr + 204);
    x16 = vuadd(vuadd(vumul(1.0f, vumul(x12, x12)), vumul(1.0f, vumul(x13, x13))), vumul(1.0f, vumul(x14, x14)));
    x17 = vursqrt(1.0f, x16);
    at<float>(fr + 192) = vumul(x12, x17);
    at<float>(fr + 196) = vumul(x13, x17);
    at<float>(fr + 200) = vumul(x14, x17);
    at<float>(fr + 204) = x15;
    if (at<int32_t>(fr + 8) != 2)
    {
        n6 = fr + 384;
        n7 = fr + 144;
    }
    else
    {
        tick(8);
        AI_GetNegaVector(fr + 352, fr + 192);
        x18 = at<float>(fr + 148);
        x19 = at<float>(fr + 152);
        x20 = at<float>(fr + 156);
        x21 = at<float>(fr + 308);
        x22 = at<float>(fr + 312);
        at<float>(fr + 160) = vusub(fin(at<float>(fr + 144)), fin(at<float>(fr + 304)));
        at<float>(fr + 164) = vusub(fin(x18), fin(x21));
        at<float>(fr + 168) = vusub(fin(x19), fin(x22));
        at<float>(fr + 172) = x20;
        x23 = fin(at<float>(fr + 160));
        x24 = fin(at<float>(fr + 164));
        x25 = fin(at<float>(fr + 168));
        x26 = fin(at<float>(fr + 172));
        x27 = vuadd(0.0f, 1.0f);
        x28 = vuadd(0.0f, 1.0f);
        x29 = vuadd(0.0f, 1.0f);
        x30 = fin(at<float>(fr + 124));
        x31 = vumul(fin(at<float>(fr + 116)), x29);
        x32 = vumul(fin(at<float>(fr + 120)), x27);
        x33 = vumul(fin(at<float>(fr + 112)), x28);
        x34 = vuadd(x31, vumul(0.0f, 0.0f));
        x35 = vuadd(x32, vumul(0.0f, 0.0f));
        x36 = vuadd(x33, vumul(0.0f, 0.0f));
        x37 = vuadd(x31, vumul(x34, x27));
        x38 = vuadd(x32, vumul(x35, x28));
        x39 = vuadd(x33, vumul(x36, x29));
        x40 = vumul(x34, x37);
        x41 = vumul(x35, x38);
        x42 = vumul(x36, x39);
        x43 = vumul(x35, x39);
        x44 = vumul(x36, x37);
        x45 = vumul(x34, x38);
        at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(vusub(x27, vuadd(vumul(x41, x29), vumul(x40, x27))), x23), vumul(vuadd(vumul(vuadd(x44, vumul(x38, x30)), x29), vumul(0.0f, 0.0f)), x24)), vumul(vusub(x43, vumul(x37, x30)), x25)), vumul(0.0f, x26));
        at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(vusub(x44, vumul(x38, x30)), x23), vumul(vusub(x28, vuadd(vumul(x42, x27), vumul(x41, x28))), x24)), vumul(vuadd(vumul(vuadd(x45, vumul(x39, x30)), x27), vumul(0.0f, 0.0f)), x25)), vumul(0.0f, x26));
        at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x43, vumul(x37, x30)), x28), vumul(0.0f, 0.0f)), x23), vumul(vusub(x45, vumul(x39, x30)), x24)), vumul(vusub(x29, vuadd(vumul(x40, x28), vumul(x42, x29))), x25)), vumul(0.0f, x26));
        at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(0.0f, x23), vumul(0.0f, x24)), vumul(0.0f, x25)), vumul(1.0f, x26));
        x46 = fin(at<float>(fr + 352));
        x47 = fin(at<float>(fr + 356));
        x48 = fin(at<float>(fr + 360));
        x49 = fin(at<float>(fr + 364));
        x50 = vuadd(0.0f, 1.0f);
        x51 = vuadd(0.0f, 1.0f);
        x52 = vuadd(0.0f, 1.0f);
        x53 = fin(at<float>(fr + 124));
        x54 = vumul(fin(at<float>(fr + 116)), x52);
        x55 = vumul(fin(at<float>(fr + 120)), x50);
        x56 = vumul(fin(at<float>(fr + 112)), x51);
        x57 = vuadd(x54, vumul(0.0f, 0.0f));
        x58 = vuadd(x55, vumul(0.0f, 0.0f));
        x59 = vuadd(x56, vumul(0.0f, 0.0f));
        x60 = vuadd(x54, vumul(x57, x50));
        x61 = vuadd(x55, vumul(x58, x51));
        x62 = vuadd(x56, vumul(x59, x52));
        x63 = vumul(x57, x60);
        x64 = vumul(x58, x61);
        x65 = vumul(x59, x62);
        x66 = vumul(x58, x62);
        x67 = vumul(x59, x60);
        x68 = vumul(x57, x61);
        at<float>(fr + 368) = vuadd(vuadd(vuadd(vumul(vusub(x50, vuadd(vumul(x64, x52), vumul(x63, x50))), x46), vumul(vuadd(vumul(vuadd(x67, vumul(x61, x53)), x52), vumul(0.0f, 0.0f)), x47)), vumul(vusub(x66, vumul(x60, x53)), x48)), vumul(0.0f, x49));
        at<float>(fr + 372) = vuadd(vuadd(vuadd(vumul(vusub(x67, vumul(x61, x53)), x46), vumul(vusub(x51, vuadd(vumul(x65, x50), vumul(x64, x51))), x47)), vumul(vuadd(vumul(vuadd(x68, vumul(x62, x53)), x50), vumul(0.0f, 0.0f)), x48)), vumul(0.0f, x49));
        at<float>(fr + 376) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x66, vumul(x60, x53)), x51), vumul(0.0f, 0.0f)), x46), vumul(vusub(x68, vumul(x62, x53)), x47)), vumul(vusub(x52, vuadd(vumul(x63, x51), vumul(x65, x52))), x48)), vumul(0.0f, x49));
        at<float>(fr + 380) = vuadd(vuadd(vuadd(vumul(0.0f, x46), vumul(0.0f, x47)), vumul(0.0f, x48)), vumul(1.0f, x49));
        x69 = fin(at<float>(fr + 372));
        if (0.17364809f >= x69)
        {
            n5 = 0;
            x4 = 0.17364809f;
            vu.hset(2, w1);
            r_f0 = x4;
            return n5;
        }
        x70 = fdiv(fin(at<float>(fr + 164)), x69);
        if (x70 < 0.0f)
            x70 = -x70;
        p3 = fr + 368;
        x71 = at<float>(p3 + 4);
        x72 = at<float>(p3 + 8);
        x73 = at<float>(p3 + 12);
        p4 = fr + 368;
        at<float>(p4) = vumul(fin(at<float>(p3)), x70);
        at<float>(p4 + 4) = vumul(fin(x71), x70);
        at<float>(p4 + 8) = vumul(fin(x72), x70);
        at<float>(p4 + 12) = vumul(fin(x73), x70);
        p5 = fr + 160;
        x74 = at<float>(p5 + 4);
        x75 = at<float>(p5 + 8);
        x76 = at<float>(p5 + 12);
        p6 = fr + 368;
        x77 = at<float>(p6 + 4);
        x78 = at<float>(p6 + 8);
        p7 = fr + 160;
        at<float>(p7) = vuadd(fin(at<float>(p5)), fin(at<float>(p6)));
        at<float>(p7 + 4) = vuadd(fin(x74), fin(x77));
        at<float>(p7 + 8) = vuadd(fin(x75), fin(x78));
        at<float>(p7 + 12) = x76;
        p8 = fr + 160;
        x79 = fin(at<float>(p8));
        x80 = fin(at<float>(p8 + 4));
        x81 = fin(at<float>(p8 + 8));
        x82 = fin(at<float>(p8 + 12));
        x83 = vuadd(0.0f, 1.0f);
        x84 = vuadd(0.0f, 1.0f);
        x85 = vuadd(0.0f, 1.0f);
        x86 = fin(at<float>(fr + 140));
        x87 = vumul(fin(at<float>(fr + 132)), x85);
        x88 = vumul(fin(at<float>(fr + 136)), x83);
        x89 = vumul(fin(at<float>(fr + 128)), x84);
        x90 = vuadd(x87, vumul(0.0f, 0.0f));
        x91 = vuadd(x88, vumul(0.0f, 0.0f));
        x92 = vuadd(x89, vumul(0.0f, 0.0f));
        x93 = vuadd(x87, vumul(x90, x83));
        x94 = vuadd(x88, vumul(x91, x84));
        x95 = vuadd(x89, vumul(x92, x85));
        x96 = vumul(x90, x93);
        x97 = vumul(x91, x94);
        x98 = vumul(x92, x95);
        x99 = vumul(x91, x95);
        x100 = vumul(x92, x93);
        x101 = vumul(x90, x94);
        p9 = fr + 144;
        at<float>(p9) = vuadd(vuadd(vuadd(vumul(vusub(x83, vuadd(vumul(x97, x85), vumul(x96, x83))), x79), vumul(vuadd(vumul(vuadd(x100, vumul(x94, x86)), x85), vumul(0.0f, 0.0f)), x80)), vumul(vusub(x99, vumul(x93, x86)), x81)), vumul(0.0f, x82));
        at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x100, vumul(x94, x86)), x79), vumul(vusub(x84, vuadd(vumul(x98, x83), vumul(x97, x84))), x80)), vumul(vuadd(vumul(vuadd(x101, vumul(x95, x86)), x83), vumul(0.0f, 0.0f)), x81)), vumul(0.0f, x82));
        at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x99, vumul(x93, x86)), x84), vumul(0.0f, 0.0f)), x79), vumul(vusub(x101, vumul(x95, x86)), x80)), vumul(vusub(x85, vuadd(vumul(x96, x84), vumul(x98, x85))), x81)), vumul(0.0f, x82));
        at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x79), vumul(0.0f, x80)), vumul(0.0f, x81)), vumul(1.0f, x82));
        p10 = fr + 304;
        x102 = at<float>(p10 + 4);
        x103 = at<float>(p10 + 8);
        x104 = at<float>(p10 + 12);
        x105 = at<float>(fr + 148);
        x106 = at<float>(fr + 152);
        at<float>(fr + 144) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 144)));
        at<float>(fr + 148) = vuadd(fin(x102), fin(x105));
        at<float>(fr + 152) = vuadd(fin(x103), fin(x106));
        at<float>(fr + 156) = x104;
        n6 = fr + 384;
        n7 = fr + 144;
    }
    vu.set(31, x16);
    slot::GetDifferencialQuaternionWithNoRegularize(n6, fr + 176, fr + 80, fr + 64, fr, xd, nd, 0x13ed828u);
    x107 = fin(vu.get(31));
    x108 = fin(at<float>(fr + 96));
    x109 = fin(at<float>(fr + 100));
    x110 = fin(at<float>(fr + 104));
    x111 = fin(at<float>(fr + 108));
    x112 = vuadd(0.0f, 1.0f);
    x113 = vuadd(0.0f, 1.0f);
    x114 = vuadd(0.0f, 1.0f);
    x115 = fin(at<float>(n6 + 12));
    x116 = vumul(fin(at<float>(n6 + 4)), x114);
    x117 = vumul(fin(at<float>(n6 + 8)), x112);
    x118 = vumul(fin(at<float>(n6)), x113);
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
    p11 = fr + 192;
    at<float>(p11) = vuadd(vuadd(vuadd(vumul(vusub(x112, vuadd(vumul(x126, x114), vumul(x125, x112))), x108), vumul(vuadd(vumul(vuadd(x129, vumul(x123, x115)), x114), vumul(0.0f, 0.0f)), x109)), vumul(vusub(x128, vumul(x122, x115)), x110)), vumul(0.0f, x111));
    at<float>(p11 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x129, vumul(x123, x115)), x108), vumul(vusub(x113, vuadd(vumul(x127, x112), vumul(x126, x113))), x109)), vumul(vuadd(vumul(vuadd(x130, vumul(x124, x115)), x112), vumul(0.0f, 0.0f)), x110)), vumul(0.0f, x111));
    at<float>(p11 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x128, vumul(x122, x115)), x113), vumul(0.0f, 0.0f)), x108), vumul(vusub(x130, vumul(x124, x115)), x109)), vumul(vusub(x114, vuadd(vumul(x125, x113), vumul(x127, x114))), x110)), vumul(0.0f, x111));
    at<float>(p11 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x108), vumul(0.0f, x109)), vumul(0.0f, x110)), vumul(1.0f, x111));
    tick(8);
    AI_GetNegaVector(fr + 192, fr + 192);
    q3 = at<q128>(fr + 96);
    n8 = at<int32_t>(fr + 8);
    at<q128>(fr + 288) = q3;
    if (n8 != 1)
    {
        x131 = fin(at<float>(fr + 96));
        x132 = fin(at<float>(fr + 100));
        x133 = fin(at<float>(fr + 104));
        x134 = fin(at<float>(fr + 192));
        x135 = fin(at<float>(fr + 196));
        x136 = fin(at<float>(fr + 200));
        at<float>(fr + 256) = vusub(vumul(x132, x136), vumul(x135, x133));
        at<float>(fr + 260) = vusub(vumul(x133, x134), vumul(x136, x131));
        at<float>(fr + 264) = vusub(vumul(x131, x135), vumul(x134, x132));
        at<float>(fr + 268) = vusub(x107, x107);
    }
    else
    {
        x137 = fin(at<float>(fr + 192));
        x138 = fin(at<float>(fr + 196));
        x139 = fin(at<float>(fr + 200));
        x140 = fin(at<float>(fr + 96));
        x141 = fin(at<float>(fr + 100));
        x142 = fin(at<float>(fr + 104));
        at<float>(fr + 256) = vusub(vumul(x138, x142), vumul(x141, x139));
        at<float>(fr + 260) = vusub(vumul(x139, x140), vumul(x142, x137));
        at<float>(fr + 264) = vusub(vumul(x137, x141), vumul(x140, x138));
        at<float>(fr + 268) = vusub(x107, x107);
    }
    p12 = fr + 256;
    x143 = fin(at<float>(p12));
    x144 = fin(at<float>(p12 + 4));
    x145 = fin(at<float>(p12 + 8));
    x146 = at<float>(p12 + 12);
    x147 = vuadd(vuadd(vumul(1.0f, vumul(x143, x143)), vumul(1.0f, vumul(x144, x144))), vumul(1.0f, vumul(x145, x145)));
    x148 = vursqrt(1.0f, x147);
    p13 = fr + 256;
    at<float>(p13) = vumul(x143, x148);
    at<float>(p13 + 4) = vumul(x144, x148);
    at<float>(p13 + 8) = vumul(x145, x148);
    at<float>(p13 + 12) = x146;
    x149 = fin(at<float>(fr + 288));
    x150 = fin(at<float>(fr + 292));
    x151 = fin(at<float>(fr + 296));
    p14 = fr + 256;
    x152 = fin(at<float>(p14));
    x153 = fin(at<float>(p14 + 4));
    x154 = fin(at<float>(p14 + 8));
    x155 = vusub(x147, x147);
    at<float>(fr + 272) = vusub(vumul(x150, x154), vumul(x153, x151));
    at<float>(fr + 276) = vusub(vumul(x151, x152), vumul(x154, x149));
    at<float>(fr + 280) = vusub(vumul(x149, x153), vumul(x152, x150));
    at<float>(fr + 284) = x155;
    vu.hset(2, q3.hi);
    vu.set(31, x155);
    slot::GetQuaternionByAxisDirZY(fr + 240, fr + 288, fr + 272, fr, xd, nd, 0x13ed960u);
    w1 = vu.hget(2);
    x156 = at<float>(fr + 244);
    x157 = at<float>(fr + 248);
    x158 = at<float>(fr + 252);
    x159 = vusub(0.0f, 1.0f);
    at<float>(fr + 224) = vumul(fin(at<float>(fr + 240)), x159);
    at<float>(fr + 228) = vumul(fin(x156), x159);
    at<float>(fr + 232) = vumul(fin(x157), x159);
    at<float>(fr + 236) = x158;
    n9 = at<int32_t>(fr + 8);
    if (n9 != 1)
    {
        if (n9 == 2)
        {
            p15 = fr + 192;
            x160 = vuadd(0.0f, 1.0f);
            x161 = vumul(fin(at<float>(p15 + 4)), fin(at<float>(fr + 292)));
            x162 = vumul(fin(at<float>(p15 + 8)), fin(at<float>(fr + 296)));
            w1 = (uint64_t)(uint32_t)asint(x162) | sx64(asint(at<float>(fr + 300))) << 32;
            x163 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p15)), fin(at<float>(fr + 288)))), vumul(x160, x161)), vumul(x160, x162))) | 0));
            if (0.0f < fin(at<float>(fr + 168)))
                x163 = -x163;
            p16 = fr + 304;
            x164 = vusub(fin(at<float>(p16)), fin(at<float>(fr + 336)));
            x165 = vusub(fin(at<float>(p16 + 4)), fin(at<float>(fr + 340)));
            x166 = vusub(fin(at<float>(p16 + 8)), fin(at<float>(fr + 344)));
            x167 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x164, x164)), vumul(1.0f, vumul(x165, x165))), vumul(1.0f, vumul(x166, x166))));
            p17 = fr + 304;
            x168 = vusub(fin(at<float>(p17)), fin(at<float>(n7)));
            x169 = vusub(fin(at<float>(p17 + 4)), fin(at<float>(n7 + 4)));
            x170 = vusub(fin(at<float>(p17 + 8)), fin(at<float>(n7 + 8)));
            x171 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x168, x168)), vumul(1.0f, vumul(x169, x169))), vumul(1.0f, vumul(x170, x170))));
            x172 = x171 * -2.0f * fin(x163);
            x173 = x172 * x172 - (x171 * x171 - x167 * x167) * 4.0f;
            if (x173 >= 0.0f)
            {
                x174 = fsqrt(x173);
                x3 = fdiv(x174 - x172, 2.0f);
                x2 = fdiv(-x172 - x174, 2.0f);
            }
            if (x173 < 0.0009999999f)
            {
                x3 = -1.0f;
                x4 = 0.0009999999f;
            }
            else
            {
                if (fin(x2) >= fin(x3))
                    x3 = x2;
                if (fin(x3) > 0.0f)
                    x4 = 0.0f;
                else
                {
                    x3 = -1.0f;
                    x4 = 0.0f;
                }
            }
            x175 = fin(x3);
            if (x175 < 0.0f)
            {
                n5 = 0;
                vu.hset(2, w1);
                r_f0 = x4;
                return n5;
            }
            p18 = fr + 192;
            x176 = at<float>(p18 + 4);
            x177 = at<float>(p18 + 8);
            x178 = at<float>(p18 + 12);
            at<float>(fr + 208) = vumul(fin(at<float>(p18)), x175);
            at<float>(fr + 212) = vumul(fin(x176), x175);
            at<float>(fr + 216) = vumul(fin(x177), x175);
            at<float>(fr + 220) = vumul(fin(x178), x175);
            x179 = at<float>(n7 + 4);
            x180 = at<float>(n7 + 8);
            x181 = at<float>(n7 + 12);
            x182 = at<float>(fr + 212);
            x183 = at<float>(fr + 216);
            at<float>(fr + 208) = vuadd(fin(at<float>(n7)), fin(at<float>(fr + 208)));
            at<float>(fr + 212) = vuadd(fin(x179), fin(x182));
            at<float>(fr + 216) = vuadd(fin(x180), fin(x183));
            at<float>(fr + 220) = x181;
            x184 = at<float>(fr + 212);
            x185 = at<float>(fr + 216);
            x186 = at<float>(fr + 220);
            p19 = fr + 304;
            x187 = at<float>(p19 + 4);
            x188 = at<float>(p19 + 8);
            at<float>(fr + 416) = vusub(fin(at<float>(fr + 208)), fin(at<float>(p19)));
            at<float>(fr + 420) = vusub(fin(x184), fin(x187));
            at<float>(fr + 424) = vusub(fin(x185), fin(x188));
            at<float>(fr + 428) = x186;
            x189 = fin(at<float>(fr + 416));
            x190 = fin(at<float>(fr + 420));
            x191 = fin(at<float>(fr + 424));
            x192 = at<float>(fr + 428);
            x193 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x189, x189)), vumul(1.0f, vumul(x190, x190))), vumul(1.0f, vumul(x191, x191))));
            at<float>(fr + 432) = vumul(x189, x193);
            at<float>(fr + 436) = vumul(x190, x193);
            at<float>(fr + 440) = vumul(x191, x193);
            at<float>(fr + 444) = x192;
            x194 = x167 * 0.7f;
            if (x194 >= x171)
            {
                vu.hset(2, w1);
                tick(8);
                x195 = AI_GetInterRatioOutCut(x171, 0.0f, x194, 1.0f, 0.9f);
            }
            else
            {
                vu.hset(2, w1);
                tick(8);
                x195 = AI_GetInterRatioOutCut(x171, x194, x167, 0.9f, 1.0f);
            }
            if (0.0f < fin(at<float>(fr + 168)))
                x195 = 1.0f;
            x196 = fin(x195);
            p20 = fr + 432;
            x197 = at<float>(p20);
            p21 = fr + 288;
            x198 = at<float>(p21);
            x199 = vuadd(0.0f, 1.0f);
            x200 = vumul(fin(at<float>(p20 + 4)), fin(at<float>(p21 + 4)));
            x201 = vumul(fin(at<float>(p20 + 8)), fin(at<float>(p21 + 8)));
            w1 = (uint64_t)(uint32_t)asint(x201) | sx64(asint(at<float>(p21 + 12))) << 32;
            vu.hset(2, w1);
            slot::iosGetACosfExact(-asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x197), fin(x198))), vumul(x199, x200)), vumul(x199, x201))) | 0)), fr, x202, nd, 0x13eddf8u);
            tick(8);
            x203 = AI_GetInterRatioOutCut(x202, 0.0f, 1.5707963f, 0.0f, 0.7853981f);
            tick(8);
            SetQuaternionByAxisRotateVWithNoRegularizeRadian(fr + 400, fr + 256, -x203, fr, xd);
            p22 = fr + 416;
            x204 = fin(at<float>(p22));
            x205 = fin(at<float>(p22 + 4));
            x206 = fin(at<float>(p22 + 8));
            x207 = fin(at<float>(p22 + 12));
            x208 = vuadd(0.0f, 1.0f);
            x209 = vuadd(0.0f, 1.0f);
            x210 = vuadd(0.0f, 1.0f);
            x211 = fin(at<float>(fr + 412));
            x212 = vumul(fin(at<float>(fr + 404)), x210);
            x213 = vumul(fin(at<float>(fr + 408)), x208);
            x214 = vumul(fin(at<float>(fr + 400)), x209);
            x215 = vuadd(x212, vumul(0.0f, 0.0f));
            x216 = vuadd(x213, vumul(0.0f, 0.0f));
            x217 = vuadd(x214, vumul(0.0f, 0.0f));
            x218 = vuadd(x212, vumul(x215, x208));
            x219 = vuadd(x213, vumul(x216, x209));
            x220 = vuadd(x214, vumul(x217, x210));
            x221 = vumul(x215, x218);
            x222 = vumul(x216, x219);
            x223 = vumul(x217, x220);
            x224 = vumul(x216, x220);
            x225 = vumul(x217, x218);
            x226 = vumul(x215, x219);
            p23 = fr + 416;
            at<float>(p23) = vuadd(vuadd(vuadd(vumul(vusub(x208, vuadd(vumul(x222, x210), vumul(x221, x208))), x204), vumul(vuadd(vumul(vuadd(x225, vumul(x219, x211)), x210), vumul(0.0f, 0.0f)), x205)), vumul(vusub(x224, vumul(x218, x211)), x206)), vumul(0.0f, x207));
            at<float>(p23 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x225, vumul(x219, x211)), x204), vumul(vusub(x209, vuadd(vumul(x223, x208), vumul(x222, x209))), x205)), vumul(vuadd(vumul(vuadd(x226, vumul(x220, x211)), x208), vumul(0.0f, 0.0f)), x206)), vumul(0.0f, x207));
            at<float>(p23 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x224, vumul(x218, x211)), x209), vumul(0.0f, 0.0f)), x204), vumul(vusub(x226, vumul(x220, x211)), x205)), vumul(vusub(x210, vuadd(vumul(x221, x209), vumul(x223, x210))), x206)), vumul(0.0f, x207));
            at<float>(p23 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x204), vumul(0.0f, x205)), vumul(0.0f, x206)), vumul(1.0f, x207));
            x227 = at<float>(fr + 420);
            x228 = at<float>(fr + 424);
            x229 = at<float>(fr + 428);
            at<float>(fr + 416) = vumul(fin(at<float>(fr + 416)), x196);
            at<float>(fr + 420) = vumul(fin(x227), x196);
            at<float>(fr + 424) = vumul(fin(x228), x196);
            at<float>(fr + 428) = vumul(fin(x229), x196);
            p24 = fr + 304;
            x230 = at<float>(p24 + 4);
            x231 = at<float>(p24 + 8);
            x232 = at<float>(p24 + 12);
            x233 = at<float>(fr + 420);
            x234 = at<float>(fr + 424);
            p25 = fr + 208;
            at<float>(p25) = vuadd(fin(at<float>(p24)), fin(at<float>(fr + 416)));
            at<float>(p25 + 4) = vuadd(fin(x230), fin(x233));
            at<float>(p25 + 8) = vuadd(fin(x231), fin(x234));
            at<float>(p25 + 12) = x232;
            goto L_13edef4;
        }
    }
    else
    {
        p26 = fr + 192;
        x235 = vuadd(0.0f, 1.0f);
        x236 = vumul(fin(at<float>(p26 + 4)), fin(at<float>(fr + 292)));
        x237 = vumul(fin(at<float>(p26 + 8)), fin(at<float>(fr + 296)));
        w1 = (uint64_t)(uint32_t)asint(x237) | sx64(asint(at<float>(fr + 300))) << 32;
        x238 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p26)), fin(at<float>(fr + 288)))), vumul(x235, x236)), vumul(x235, x237))) | 0));
        x239 = fin(x238);
        p27 = fr + 304;
        x240 = vusub(fin(at<float>(p27)), fin(at<float>(fr + 336)));
        x241 = vusub(fin(at<float>(p27 + 4)), fin(at<float>(fr + 340)));
        x242 = vusub(fin(at<float>(p27 + 8)), fin(at<float>(fr + 344)));
        x243 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x240, x240)), vumul(1.0f, vumul(x241, x241))), vumul(1.0f, vumul(x242, x242))));
        p28 = fr + 304;
        x244 = vusub(fin(at<float>(p28)), fin(at<float>(n7)));
        x245 = vusub(fin(at<float>(p28 + 4)), fin(at<float>(n7 + 4)));
        x246 = vusub(fin(at<float>(p28 + 8)), fin(at<float>(n7 + 8)));
        x247 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x244, x244)), vumul(1.0f, vumul(x245, x245))), vumul(1.0f, vumul(x246, x246))));
        x248 = x247 * -2.0f * x239;
        x249 = x248 * x248 - (x247 * x247 - x243 * x243) * 4.0f;
        if (x249 >= 0.0f)
        {
            x250 = fsqrt(x249);
            x3 = fdiv(x250 - x248, 2.0f);
            x2 = fdiv(-x248 - x250, 2.0f);
        }
        if (x249 < 0.0009999999f)
        {
            x3 = -1.0f;
            x4 = 0.0009999999f;
        }
        else
        {
            if (fin(x2) >= fin(x3))
                x3 = x2;
            if (fin(x3) > 0.0f)
                x4 = 0.0f;
            else
            {
                x3 = -1.0f;
                x4 = 0.0f;
            }
        }
        x251 = fin(x3);
        if (x251 < 0.0f)
        {
            n5 = 0;
            vu.hset(2, w1);
            r_f0 = x4;
            return n5;
        }
        if (x239 < -0.70710665f)
            x252 = 1.0f;
        else
        {
            if (x239 < 0.0f)
            {
                x253 = -0.70710665f;
                x254 = 0.0f;
                x255 = 1.0f;
                x256 = x1;
            }
            else
            {
                if (x239 >= 0.70710665f)
                {
                    x252 = 1.0f;
                    goto L_13edb28;
                }
                x253 = 0.0f;
                x254 = 0.70710665f;
                x255 = x1;
                x256 = 1.0f;
            }
            vu.hset(2, w1);
            tick(8);
            x252 = AI_GetInterRatioOutCut(x238, x253, x254, x255, x256);
        }
L_13edb28:;
        x257 = fin(x252);
        vu.hset(2, w1);
        tick(8);
        x258 = AI_GetInterRatioOutCut(x247, 0.0f, x243, 1.0f, x1);
        x259 = x251 * (x257 + (1.0f - x257) * fin(x258));
        p29 = fr + 192;
        x260 = at<float>(p29 + 4);
        x261 = at<float>(p29 + 8);
        x262 = at<float>(p29 + 12);
        at<float>(fr + 208) = vumul(fin(at<float>(p29)), x259);
        at<float>(fr + 212) = vumul(fin(x260), x259);
        at<float>(fr + 216) = vumul(fin(x261), x259);
        at<float>(fr + 220) = vumul(fin(x262), x259);
        x263 = at<float>(n7 + 4);
        x264 = at<float>(n7 + 8);
        x265 = at<float>(n7 + 12);
        x266 = at<float>(fr + 212);
        x267 = at<float>(fr + 216);
        at<float>(fr + 208) = vuadd(fin(at<float>(n7)), fin(at<float>(fr + 208)));
        at<float>(fr + 212) = vuadd(fin(x263), fin(x266));
        at<float>(fr + 216) = vuadd(fin(x264), fin(x267));
        at<float>(fr + 220) = x265;
    }
L_13edef4:;
    p30 = fr + 320;
    x268 = at<float>(p30 + 4);
    x269 = at<float>(p30 + 8);
    x270 = at<float>(p30 + 12);
    p31 = fr + 304;
    x271 = at<float>(p31 + 4);
    x272 = at<float>(p31 + 8);
    p32 = fr + 400;
    at<float>(p32) = vusub(fin(at<float>(p30)), fin(at<float>(p31)));
    at<float>(p32 + 4) = vusub(fin(x268), fin(x271));
    at<float>(p32 + 8) = vusub(fin(x269), fin(x272));
    at<float>(p32 + 12) = x270;
    p33 = fr + 400;
    x273 = fin(at<float>(p33));
    x274 = fin(at<float>(p33 + 4));
    x275 = fin(at<float>(p33 + 8));
    x276 = fin(at<float>(p33 + 12));
    x277 = vuadd(0.0f, 1.0f);
    x278 = vuadd(0.0f, 1.0f);
    x279 = vuadd(0.0f, 1.0f);
    x280 = fin(at<float>(fr + 236));
    x281 = vumul(fin(at<float>(fr + 228)), x279);
    x282 = vumul(fin(at<float>(fr + 232)), x277);
    x283 = vumul(fin(at<float>(fr + 224)), x278);
    x284 = vuadd(x281, vumul(0.0f, 0.0f));
    x285 = vuadd(x282, vumul(0.0f, 0.0f));
    x286 = vuadd(x283, vumul(0.0f, 0.0f));
    x287 = vuadd(x281, vumul(x284, x277));
    x288 = vuadd(x282, vumul(x285, x278));
    x289 = vuadd(x283, vumul(x286, x279));
    x290 = vumul(x284, x287);
    x291 = vumul(x285, x288);
    x292 = vumul(x286, x289);
    x293 = vumul(x285, x289);
    x294 = vumul(x286, x287);
    x295 = vumul(x284, x288);
    p34 = fr + 400;
    at<float>(p34) = vuadd(vuadd(vuadd(vumul(vusub(x277, vuadd(vumul(x291, x279), vumul(x290, x277))), x273), vumul(vuadd(vumul(vuadd(x294, vumul(x288, x280)), x279), vumul(0.0f, 0.0f)), x274)), vumul(vusub(x293, vumul(x287, x280)), x275)), vumul(0.0f, x276));
    at<float>(p34 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x294, vumul(x288, x280)), x273), vumul(vusub(x278, vuadd(vumul(x292, x277), vumul(x291, x278))), x274)), vumul(vuadd(vumul(vuadd(x295, vumul(x289, x280)), x277), vumul(0.0f, 0.0f)), x275)), vumul(0.0f, x276));
    at<float>(p34 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x293, vumul(x287, x280)), x278), vumul(0.0f, 0.0f)), x273), vumul(vusub(x295, vumul(x289, x280)), x274)), vumul(vusub(x279, vuadd(vumul(x290, x278), vumul(x292, x279))), x275)), vumul(0.0f, x276));
    at<float>(p34 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x273), vumul(0.0f, x274)), vumul(0.0f, x275)), vumul(1.0f, x276));
    at<int32_t>(fr + 400) = 0;
    x296 = fin(at<float>(fr + 400));
    x297 = fin(at<float>(fr + 404));
    x298 = fin(at<float>(fr + 408));
    x299 = fin(at<float>(fr + 412));
    x300 = vuadd(0.0f, 1.0f);
    x301 = vuadd(0.0f, 1.0f);
    x302 = vuadd(0.0f, 1.0f);
    p35 = fr + 240;
    x303 = fin(at<float>(p35 + 12));
    x304 = vumul(fin(at<float>(p35 + 4)), x302);
    x305 = vumul(fin(at<float>(p35 + 8)), x300);
    x306 = vumul(fin(at<float>(p35)), x301);
    x307 = vuadd(x304, vumul(0.0f, 0.0f));
    x308 = vuadd(x305, vumul(0.0f, 0.0f));
    x309 = vuadd(x306, vumul(0.0f, 0.0f));
    x310 = vuadd(x304, vumul(x307, x300));
    x311 = vuadd(x305, vumul(x308, x301));
    x312 = vuadd(x306, vumul(x309, x302));
    x313 = vumul(x307, x310);
    x314 = vumul(x308, x311);
    x315 = vumul(x309, x312);
    x316 = vumul(x308, x312);
    x317 = vumul(x309, x310);
    x318 = vumul(x307, x311);
    at<float>(fr + 400) = vuadd(vuadd(vuadd(vumul(vusub(x300, vuadd(vumul(x314, x302), vumul(x313, x300))), x296), vumul(vuadd(vumul(vuadd(x317, vumul(x311, x303)), x302), vumul(0.0f, 0.0f)), x297)), vumul(vusub(x316, vumul(x310, x303)), x298)), vumul(0.0f, x299));
    at<float>(fr + 404) = vuadd(vuadd(vuadd(vumul(vusub(x317, vumul(x311, x303)), x296), vumul(vusub(x301, vuadd(vumul(x315, x300), vumul(x314, x301))), x297)), vumul(vuadd(vumul(vuadd(x318, vumul(x312, x303)), x300), vumul(0.0f, 0.0f)), x298)), vumul(0.0f, x299));
    at<float>(fr + 408) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x316, vumul(x310, x303)), x301), vumul(0.0f, 0.0f)), x296), vumul(vusub(x318, vumul(x312, x303)), x297)), vumul(vusub(x302, vuadd(vumul(x313, x301), vumul(x315, x302))), x298)), vumul(0.0f, x299));
    at<float>(fr + 412) = vuadd(vuadd(vuadd(vumul(0.0f, x296), vumul(0.0f, x297)), vumul(0.0f, x298)), vumul(1.0f, x299));
    x319 = at<float>(fr + 308);
    x320 = at<float>(fr + 312);
    x321 = at<float>(fr + 316);
    x322 = at<float>(fr + 404);
    x323 = at<float>(fr + 408);
    at<float>(fr + 400) = vuadd(fin(at<float>(fr + 304)), fin(at<float>(fr + 400)));
    at<float>(fr + 404) = vuadd(fin(x319), fin(x322));
    at<float>(fr + 408) = vuadd(fin(x320), fin(x323));
    at<float>(fr + 412) = x321;
    p36 = fr + 208;
    x324 = at<float>(p36 + 4);
    x325 = at<float>(p36 + 8);
    x326 = at<float>(p36 + 12);
    x327 = at<float>(fr + 308);
    x328 = at<float>(fr + 312);
    at<float>(fr + 448) = vusub(fin(at<float>(p36)), fin(at<float>(fr + 304)));
    at<float>(fr + 452) = vusub(fin(x324), fin(x327));
    at<float>(fr + 456) = vusub(fin(x325), fin(x328));
    at<float>(fr + 460) = x326;
    x329 = fin(at<float>(fr + 448));
    x330 = fin(at<float>(fr + 452));
    x331 = fin(at<float>(fr + 456));
    x332 = at<float>(fr + 460);
    x333 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x329, x329)), vumul(1.0f, vumul(x330, x330))), vumul(1.0f, vumul(x331, x331))));
    at<float>(fr + 448) = vumul(x329, x333);
    at<float>(fr + 452) = vumul(x330, x333);
    at<float>(fr + 456) = vumul(x331, x333);
    at<float>(fr + 460) = x332;
    x334 = fin(at<float>(fr + 448));
    x335 = fin(at<float>(fr + 452));
    x336 = fin(at<float>(fr + 456));
    x337 = fin(at<float>(fr + 460));
    x338 = vuadd(0.0f, 1.0f);
    x339 = vuadd(0.0f, 1.0f);
    x340 = vuadd(0.0f, 1.0f);
    x341 = fin(at<float>(fr + 236));
    x342 = vumul(fin(at<float>(fr + 228)), x340);
    x343 = vumul(fin(at<float>(fr + 232)), x338);
    x344 = vumul(fin(at<float>(fr + 224)), x339);
    x345 = vuadd(x342, vumul(0.0f, 0.0f));
    x346 = vuadd(x343, vumul(0.0f, 0.0f));
    x347 = vuadd(x344, vumul(0.0f, 0.0f));
    x348 = vuadd(x342, vumul(x345, x338));
    x349 = vuadd(x343, vumul(x346, x339));
    x350 = vuadd(x344, vumul(x347, x340));
    x351 = vumul(x345, x348);
    x352 = vumul(x346, x349);
    x353 = vumul(x347, x350);
    x354 = vumul(x346, x350);
    x355 = vumul(x347, x348);
    x356 = vumul(x345, x349);
    at<float>(fr + 464) = vuadd(vuadd(vuadd(vumul(vusub(x338, vuadd(vumul(x352, x340), vumul(x351, x338))), x334), vumul(vuadd(vumul(vuadd(x355, vumul(x349, x341)), x340), vumul(0.0f, 0.0f)), x335)), vumul(vusub(x354, vumul(x348, x341)), x336)), vumul(0.0f, x337));
    at<float>(fr + 468) = vuadd(vuadd(vuadd(vumul(vusub(x355, vumul(x349, x341)), x334), vumul(vusub(x339, vuadd(vumul(x353, x338), vumul(x352, x339))), x335)), vumul(vuadd(vumul(vuadd(x356, vumul(x350, x341)), x338), vumul(0.0f, 0.0f)), x336)), vumul(0.0f, x337));
    at<float>(fr + 472) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x354, vumul(x348, x341)), x339), vumul(0.0f, 0.0f)), x334), vumul(vusub(x356, vumul(x350, x341)), x335)), vumul(vusub(x340, vuadd(vumul(x351, x339), vumul(x353, x340))), x336)), vumul(0.0f, x337));
    at<float>(fr + 476) = vuadd(vuadd(vuadd(vumul(0.0f, x334), vumul(0.0f, x335)), vumul(0.0f, x336)), vumul(1.0f, x337));
    x357 = vusub(fin(at<float>(fr + 304)), fin(at<float>(fr + 400)));
    x358 = vusub(fin(at<float>(fr + 308)), fin(at<float>(fr + 404)));
    x359 = vusub(fin(at<float>(fr + 312)), fin(at<float>(fr + 408)));
    x360 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x357, x357)), vumul(1.0f, vumul(x358, x358))), vumul(1.0f, vumul(x359, x359))));
    x361 = vusub(fin(at<float>(fr + 336)), fin(at<float>(fr + 400)));
    x362 = vusub(fin(at<float>(fr + 340)), fin(at<float>(fr + 404)));
    x363 = vusub(fin(at<float>(fr + 344)), fin(at<float>(fr + 408)));
    x364 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x361, x361)), vumul(1.0f, vumul(x362, x362))), vumul(1.0f, vumul(x363, x363))));
    p37 = fr + 208;
    x365 = vusub(fin(at<float>(fr + 304)), fin(at<float>(p37)));
    x366 = vusub(fin(at<float>(fr + 308)), fin(at<float>(p37 + 4)));
    x367 = vusub(fin(at<float>(fr + 312)), fin(at<float>(p37 + 8)));
    x368 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x365, x365)), vumul(1.0f, vumul(x366, x366))), vumul(1.0f, vumul(x367, x367))));
    x369 = x368 * x368;
    x370 = x360 * x360;
    x371 = x364 * x364;
    vu.hset(2, w1);
    slot::iosGetACosfExact(fdiv(x369 + x370 - x371, (x368 + x368) * x360), fr, x372, nd, 0x13ee1a0u);
    if (fin(at<float>(fr + 468)) < 0.0f)
        x372 = -x372;
    slot::iosGetACosfExact(fdiv(x370 + x371 - x369, (x360 + x360) * x364), fr, x373, nd, 0x13ee1d8u);
    x374 = at<float>(fr + 468);
    x375 = fin(x373) + -3.1415925f;
    if (fin(x374) < 0.0f)
        x375 = -x375;
    n10 = at<int32_t>(fr + 544) << 4;
    slot::iosGetATan2fExact(-x374, -at<float>(fr + 472), fr, x376, nd, 0x13ee220u);
    x377 = fin(x376) + fin(x372);
    tick(8);
    SetQuaternionByAxisRotateVWithNoRegularizeRadian(fr + 416, g::a_001e0fa0, x377, fr, xd);
    tick(8);
    SetQuaternionByAxisRotateVWithNoRegularizeRadian(fr + 432, g::a_001e0fa0, x377 + x375, fr, xd);
    n11 = p1->i32_000c;
    p38 = (p1->i32_0014 << 4) + n11;
    p39 = n10 + n11;
    p40 = fr + 224;
    x378 = fin(at<float>(p40));
    x379 = fin(at<float>(p40 + 4));
    x380 = fin(at<float>(p40 + 8));
    x381 = fin(at<float>(p40 + 12));
    x382 = fin(at<float>(p39));
    x383 = fin(at<float>(p39 + 4));
    x384 = fin(at<float>(p39 + 8));
    x385 = fin(at<float>(p39 + 12));
    at<float>(fr + 480) = vuadd(vuadd(vumul(x382, x381), vumul(x378, x385)), vusub(vumul(x383, x380), vumul(x379, x384)));
    at<float>(fr + 484) = vuadd(vuadd(vumul(x383, x381), vumul(x379, x385)), vusub(vumul(x384, x378), vumul(x380, x382)));
    at<float>(fr + 488) = vuadd(vuadd(vumul(x384, x381), vumul(x380, x385)), vusub(vumul(x382, x379), vumul(x378, x383)));
    at<float>(fr + 492) = vusub(vumul(x381, x385), vuadd(vuadd(vumul(x378, x382), vumul(x379, x383)), vumul(x380, x384)));
    p41 = fr + 224;
    x386 = fin(at<float>(p41));
    x387 = fin(at<float>(p41 + 4));
    x388 = fin(at<float>(p41 + 8));
    x389 = fin(at<float>(p41 + 12));
    x390 = fin(at<float>(p38));
    x391 = fin(at<float>(p38 + 4));
    x392 = fin(at<float>(p38 + 8));
    x393 = fin(at<float>(p38 + 12));
    at<float>(fr + 496) = vuadd(vuadd(vumul(x390, x389), vumul(x386, x393)), vusub(vumul(x391, x388), vumul(x387, x392)));
    at<float>(fr + 500) = vuadd(vuadd(vumul(x391, x389), vumul(x387, x393)), vusub(vumul(x392, x386), vumul(x388, x390)));
    at<float>(fr + 504) = vuadd(vuadd(vumul(x392, x389), vumul(x388, x393)), vusub(vumul(x390, x387), vumul(x386, x391)));
    at<float>(fr + 508) = vusub(vumul(x389, x393), vuadd(vuadd(vumul(x386, x390), vumul(x387, x391)), vumul(x388, x392)));
    slot::AI_GetYRotQuaternion(fr + 480, fr + 480, fr, xd, nd, 0x13ee2d8u);
    slot::AI_GetYRotQuaternion(fr + 496, fr + 496, fr, x4, nd, 0x13ee2e4u);
    w1 = vu.hget(2);
    p42 = fr + 416;
    x394 = fin(at<float>(p42));
    x395 = fin(at<float>(p42 + 4));
    x396 = fin(at<float>(p42 + 8));
    x397 = fin(at<float>(p42 + 12));
    x398 = fin(at<float>(fr + 480));
    x399 = fin(at<float>(fr + 484));
    x400 = fin(at<float>(fr + 488));
    x401 = fin(at<float>(fr + 492));
    p43 = fr + 416;
    at<float>(p43) = vuadd(vuadd(vumul(x398, x397), vumul(x394, x401)), vusub(vumul(x399, x396), vumul(x395, x400)));
    at<float>(p43 + 4) = vuadd(vuadd(vumul(x399, x397), vumul(x395, x401)), vusub(vumul(x400, x394), vumul(x396, x398)));
    at<float>(p43 + 8) = vuadd(vuadd(vumul(x400, x397), vumul(x396, x401)), vusub(vumul(x398, x395), vumul(x394, x399)));
    at<float>(p43 + 12) = vusub(vumul(x397, x401), vuadd(vuadd(vumul(x394, x398), vumul(x395, x399)), vumul(x396, x400)));
    x402 = fin(at<float>(fr + 432));
    x403 = fin(at<float>(fr + 436));
    x404 = fin(at<float>(fr + 440));
    x405 = fin(at<float>(fr + 444));
    x406 = fin(at<float>(fr + 496));
    x407 = fin(at<float>(fr + 500));
    x408 = fin(at<float>(fr + 504));
    x409 = fin(at<float>(fr + 508));
    at<float>(fr + 432) = vuadd(vuadd(vumul(x406, x405), vumul(x402, x409)), vusub(vumul(x407, x404), vumul(x403, x408)));
    at<float>(fr + 436) = vuadd(vuadd(vumul(x407, x405), vumul(x403, x409)), vusub(vumul(x408, x402), vumul(x404, x406)));
    at<float>(fr + 440) = vuadd(vuadd(vumul(x408, x405), vumul(x404, x409)), vusub(vumul(x406, x403), vumul(x402, x407)));
    at<float>(fr + 444) = vusub(vumul(x405, x409), vuadd(vuadd(vumul(x402, x406), vumul(x403, x407)), vumul(x404, x408)));
    n12 = p1->i32_0004;
    p44 = (p1->i32_0014 << 4) + n12;
    p45 = n10 + n12;
    p46 = fr + 240;
    x410 = fin(at<float>(p46));
    x411 = fin(at<float>(p46 + 4));
    x412 = fin(at<float>(p46 + 8));
    x413 = fin(at<float>(p46 + 12));
    p47 = fr + 416;
    x414 = fin(at<float>(p47));
    x415 = fin(at<float>(p47 + 4));
    x416 = fin(at<float>(p47 + 8));
    x417 = fin(at<float>(p47 + 12));
    at<float>(p45) = vuadd(vuadd(vumul(x414, x413), vumul(x410, x417)), vusub(vumul(x415, x412), vumul(x411, x416)));
    at<float>(p45 + 4) = vuadd(vuadd(vumul(x415, x413), vumul(x411, x417)), vusub(vumul(x416, x410), vumul(x412, x414)));
    at<float>(p45 + 8) = vuadd(vuadd(vumul(x416, x413), vumul(x412, x417)), vusub(vumul(x414, x411), vumul(x410, x415)));
    at<float>(p45 + 12) = vusub(vumul(x413, x417), vuadd(vuadd(vumul(x410, x414), vumul(x411, x415)), vumul(x412, x416)));
    x418 = at<float>(p45 + 4);
    x419 = at<float>(p45 + 8);
    x420 = at<float>(p45 + 12);
    x421 = vusub(0.0f, 1.0f);
    at<float>(fr + 528) = vumul(fin(at<float>(p45)), x421);
    at<float>(fr + 532) = vumul(fin(x418), x421);
    at<float>(fr + 536) = vumul(fin(x419), x421);
    at<float>(fr + 540) = x420;
    p48 = fr + 240;
    x422 = fin(at<float>(p48));
    x423 = fin(at<float>(p48 + 4));
    x424 = fin(at<float>(p48 + 8));
    x425 = fin(at<float>(p48 + 12));
    x426 = fin(at<float>(fr + 432));
    x427 = fin(at<float>(fr + 436));
    x428 = fin(at<float>(fr + 440));
    x429 = fin(at<float>(fr + 444));
    at<float>(fr + 512) = vuadd(vuadd(vumul(x426, x425), vumul(x422, x429)), vusub(vumul(x427, x424), vumul(x423, x428)));
    at<float>(fr + 516) = vuadd(vuadd(vumul(x427, x425), vumul(x423, x429)), vusub(vumul(x428, x422), vumul(x424, x426)));
    at<float>(fr + 520) = vuadd(vuadd(vumul(x428, x425), vumul(x424, x429)), vusub(vumul(x426, x423), vumul(x422, x427)));
    at<float>(fr + 524) = vusub(vumul(x425, x429), vuadd(vuadd(vumul(x422, x426), vumul(x423, x427)), vumul(x424, x428)));
    x430 = fin(at<float>(fr + 528));
    x431 = fin(at<float>(fr + 532));
    x432 = fin(at<float>(fr + 536));
    x433 = fin(at<float>(fr + 540));
    x434 = fin(at<float>(fr + 512));
    x435 = fin(at<float>(fr + 516));
    x436 = fin(at<float>(fr + 520));
    x437 = fin(at<float>(fr + 524));
    at<float>(p44) = vuadd(vuadd(vumul(x434, x433), vumul(x430, x437)), vusub(vumul(x435, x432), vumul(x431, x436)));
    at<float>(p44 + 4) = vuadd(vuadd(vumul(x435, x433), vumul(x431, x437)), vusub(vumul(x436, x430), vumul(x432, x434)));
    at<float>(p44 + 8) = vuadd(vuadd(vumul(x436, x433), vumul(x432, x437)), vusub(vumul(x434, x431), vumul(x430, x435)));
    at<float>(p44 + 12) = vusub(vumul(x433, x437), vuadd(vuadd(vumul(x430, x434), vumul(x431, x435)), vumul(x432, x436)));
    n5 = 1;
    vu.hset(2, w1);
    r_f0 = x4;
    return n5;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::gamecore_sub_013DB8F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13db8f0u); float r1; e.si(2, nb::gamecore_sub_013DB8F0(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013DB8F0_0x13db8f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DB8F0(m, c, r); }
void lift_d1::gamecore_sub_013DBC00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dbc00u); e.sf(0, nb::gamecore_sub_013DBC00(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013DBC00_0x13dbc00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DBC00(m, c, r); }
void gamecore_sub_013DBFE0_0x13dbfe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dbfe0u); nb::gamecore_sub_013DBFE0(e.i(4), e.i(5), e.i(6), e.i(29)); }
void lift_d1::gamecore_sub_013DC4A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dc4a8u); e.sf(0, nb::gamecore_sub_013DC4A8(e.i(5), e.i(29))); }
void gamecore_sub_013DC4A8_0x13dc4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DC4A8(m, c, r); }
void lift_d1::gamecore_sub_013DC5F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dc5f8u); e.si(2, nb::gamecore_sub_013DC5F8(e.i(4), e.i(29))); }
void gamecore_sub_013DC5F8_0x13dc5f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DC5F8(m, c, r); }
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
void gamecore_sub_013DF730_0x13df730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13df730u); e.sf(0, nb::gamecore_sub_013DF730(e.i(4), e.i(29))); }
void gamecore_sub_013DF9B0_0x13df9b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13df9b0u); e.sf(0, nb::gamecore_sub_013DF9B0(e.i(4), e.i(29))); }
void gamecore_sub_013E0090_0x13e0090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e0090u); e.sf(0, nb::gamecore_sub_013E0090(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_013E0280_0x13e0280(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e0280u); e.sf(0, nb::gamecore_sub_013E0280(e.i(4), e.i(29))); }
void gamecore_sub_013E0898_0x13e0898(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e0898u); e.sf(0, nb::gamecore_sub_013E0898(e.i(4), e.f(0), e.i(29))); }
void lift_d1::gamecore_sub_013E0ED0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e0ed0u); e.sf(0, nb::gamecore_sub_013E0ED0(e.i(4), e.i(29))); }
void gamecore_sub_013E0ED0_0x13e0ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E0ED0(m, c, r); }
void lift_d1::gamecore_sub_013E1738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e1738u); e.sl(2, nb::gamecore_sub_013E1738(e.i(4), e.i(29))); }
void gamecore_sub_013E1738_0x13e1738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E1738(m, c, r); }
void lift_d1::gamecore_sub_013E1AC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e1ac0u); float r1; e.si(2, nb::gamecore_sub_013E1AC0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013E1AC0_0x13e1ac0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E1AC0(m, c, r); }
void lift_d1::gamecore_sub_013E2A78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e2a78u); e.sl(2, nb::gamecore_sub_013E2A78(e.i(4), e.i(29))); }
void gamecore_sub_013E2A78_0x13e2a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E2A78(m, c, r); }
void lift_d1::gamecore_sub_013E3B70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3b70u); nb::gamecore_sub_013E3B70(e.i(4), e.i(29)); }
void gamecore_sub_013E3B70_0x13e3b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3B70(m, c, r); }
void lift_d1::gamecore_sub_013E3DD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3dd8u); nb::gamecore_sub_013E3DD8(e.i(4), e.i(29)); }
void gamecore_sub_013E3DD8_0x13e3dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3DD8(m, c, r); }
void lift_d1::gamecore_sub_013E3F80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3f80u); nb::gamecore_sub_013E3F80(e.i(4), e.i(29)); }
void gamecore_sub_013E3F80_0x13e3f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3F80(m, c, r); }
void lift_d1::nico_SmallKiteStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4350u); nb::nico_SmallKiteStart(e.i(29)); }
void nico_SmallKiteStart_0x13e4350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmallKiteStart(m, c, r); }
void lift_d1::nico_SmallKiteSpecialStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4478u); nb::nico_SmallKiteSpecialStart(e.i(29)); }
void nico_SmallKiteSpecialStart_0x13e4478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmallKiteSpecialStart(m, c, r); }
void nico_SmallKiteAdvertiseStart_0x13e45d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e45d8u); nb::nico_SmallKiteAdvertiseStart(e.i(29)); }
void lift_d1::KiteGroundInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4798u); float r1; e.si(2, nb::KiteGroundInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void KiteGroundInitFunc_0x13e4798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::KiteGroundInitFunc(m, c, r); }
void lift_d1::KiteInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4918u); e.si(2, nb::KiteInitFunc(e.i(4), e.i(7), e.i(8), e.i(29))); }
void KiteInitFunc_0x13e4918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::KiteInitFunc(m, c, r); }
void lift_d1::gamecore_sub_013E4A18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4a18u); float r1; e.si(2, nb::gamecore_sub_013E4A18(e.i(2), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013E4A18_0x13e4a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4A18(m, c, r); }
void lift_d1::gamecore_sub_013E4A50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4a50u); nb::gamecore_sub_013E4A50(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_013E4A50_0x13e4a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4A50(m, c, r); }
void lift_d1::gamecore_sub_013E4DA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4da0u); nb::gamecore_sub_013E4DA0(e.i(4)); }
void gamecore_sub_013E4DA0_0x13e4da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4DA0(m, c, r); }
void lift_d1::gamecore_sub_013E5050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5050u); nb::gamecore_sub_013E5050(e.i(4)); }
void gamecore_sub_013E5050_0x13e5050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5050(m, c, r); }
void lift_d1::gamecore_sub_013E5160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5160u); nb::gamecore_sub_013E5160(e.i(4)); }
void gamecore_sub_013E5160_0x13e5160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5160(m, c, r); }
void lift_d1::gamecore_sub_013E52A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e52a8u); nb::gamecore_sub_013E52A8(e.i(4), e.i(29)); }
void gamecore_sub_013E52A8_0x13e52a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E52A8(m, c, r); }
void lift_d1::gamecore_sub_013E55F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e55f8u); nb::gamecore_sub_013E55F8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E55F8_0x13e55f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E55F8(m, c, r); }
void lift_d1::gamecore_sub_013E5A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5a70u); nb::gamecore_sub_013E5A70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5A70_0x13e5a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5A70(m, c, r); }
void lift_d1::gamecore_sub_013E5C58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5c58u); nb::gamecore_sub_013E5C58(e.i(4), e.i(29)); }
void gamecore_sub_013E5C58_0x13e5c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5C58(m, c, r); }
void lift_d1::gamecore_sub_013E5FF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5ff0u); nb::gamecore_sub_013E5FF0(e.i(4), e.i(29)); }
void gamecore_sub_013E5FF0_0x13e5ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5FF0(m, c, r); }
void lift_d1::nico_SmallKiteMinoStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e67d8u); nb::nico_SmallKiteMinoStart(e.i(29)); }
void nico_SmallKiteMinoStart_0x13e67d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmallKiteMinoStart(m, c, r); }
void lift_d1::Kite_InitKitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e6a58u); e.si(2, nb::Kite_InitKitePathWork(e.i(4), e.i(5), e.f(12), e.f(13))); }
void Kite_InitKitePathWork_0x13e6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitKitePathWork(m, c, r); }
void lift_d1::gamecore_sub_013E6C20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e6c20u); e.sf(0, nb::gamecore_sub_013E6C20(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gamecore_sub_013E6C20_0x13e6c20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E6C20(m, c, r); }
void lift_d1::KiteSpecial_SetNewPathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7020u); e.sf(0, nb::KiteSpecial_SetNewPathPoint(e.i(4), e.i(6), e.i(7), e.i(29))); }
void KiteSpecial_SetNewPathPoint_0x13e7020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::KiteSpecial_SetNewPathPoint(m, c, r); }
void lift_d1::gamecore_sub_013E7240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7240u); e.si(2, nb::gamecore_sub_013E7240(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013E7240_0x13e7240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7240(m, c, r); }
void lift_d1::Kite_GetPassageWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e73f0u); e.sf(0, nb::Kite_GetPassageWork(e.i(5), e.i(6), e.i(7), e.i(8), e.f(0), e.i(29))); }
void Kite_GetPassageWork_0x13e73f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_GetPassageWork(m, c, r); }
void lift_d1::Kite_InitSpecialPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7900u); e.si(2, nb::Kite_InitSpecialPathWork(e.i(4))); }
void Kite_InitSpecialPathWork_0x13e7900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitSpecialPathWork(m, c, r); }
void lift_d1::AI_CheckPathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7918u); float r1; e.si(2, nb::AI_CheckPathPoint(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void AI_CheckPathPoint_0x13e7918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckPathPoint(m, c, r); }
void lift_d1::Kite_CmpPathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e79c8u); e.si(2, nb::Kite_CmpPathPoint(e.i(4), e.i(5))); }
void Kite_CmpPathPoint_0x13e79c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_CmpPathPoint(m, c, r); }
void lift_d1::Kite_InitKitePathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e79f8u); nb::Kite_InitKitePathPoint(e.i(4)); }
void Kite_InitKitePathPoint_0x13e79f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitKitePathPoint(m, c, r); }
void lift_d1::AI_UpdateLeaderPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7a10u); e.sf(0, nb::AI_UpdateLeaderPathWork(e.i(4), e.i(5), e.i(29))); }
void AI_UpdateLeaderPathWork_0x13e7a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_UpdateLeaderPathWork(m, c, r); }
void lift_d1::AI_UpdateChildPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7b08u); e.sf(0, nb::AI_UpdateChildPathWork(e.i(4), e.i(29))); }
void AI_UpdateChildPathWork_0x13e7b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_UpdateChildPathWork(m, c, r); }
void a7ad::Kite_InitKiteAdvertisePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7bd8u); nb::Kite_InitKiteAdvertisePathWork(e.i(4), e.i(5), e.f(12), e.f(13)); }
void Kite_InitKiteAdvertisePathWork_0x13e7bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::Kite_InitKiteAdvertisePathWork(m, c, r); }
void lift_d1::Kite_SetAnimalID_KitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c00u); nb::Kite_SetAnimalID_KitePathWork(e.i(4), e.i(5)); }
void Kite_SetAnimalID_KitePathWork_0x13e7c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetAnimalID_KitePathWork(m, c, r); }
void lift_d1::Kite_SetEventIDList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c08u); nb::Kite_SetEventIDList(e.i(4), e.i(5), e.i(6)); }
void Kite_SetEventIDList_0x13e7c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetEventIDList(m, c, r); }
void lift_d1::Kite_InitEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c28u); nb::Kite_InitEventCheck(e.i(4)); }
void Kite_InitEventCheck_0x13e7c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitEventCheck(m, c, r); }
void lift_d1::Kite_ResetEventFrameCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c40u); nb::Kite_ResetEventFrameCheck(e.i(4)); }
void Kite_ResetEventFrameCheck_0x13e7c40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_ResetEventFrameCheck(m, c, r); }
void lift_d1::Kite_StartEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c50u); nb::Kite_StartEventCheck(e.i(4), e.i(5)); }
void Kite_StartEventCheck_0x13e7c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_StartEventCheck(m, c, r); }
void lift_d1::Kite_EndEventCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c68u); nb::Kite_EndEventCheck(e.i(4)); }
void Kite_EndEventCheck_0x13e7c68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_EndEventCheck(m, c, r); }
void lift_d1::Kite_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c78u); nb::Kite_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14)); }
void Kite_SetAnimalLayout_0x13e7c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetAnimalLayout(m, c, r); }
void a6ad::Kite_SetKiteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cb8u); nb::Kite_SetKiteObj(e.i(4), e.i(5)); }
void Kite_SetKiteObj_0x13e7cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Kite_SetKiteObj(m, c, r); }
void lift_d1::Kite_SetPathOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cc8u); nb::Kite_SetPathOfs(e.i(4), e.i(5)); }
void Kite_SetPathOfs_0x13e7cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetPathOfs(m, c, r); }
void lift_d1::Kite_SetSpecialPathLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7ce0u); nb::Kite_SetSpecialPathLayout(e.i(4), e.i(5), e.f(12), e.f(13)); }
void Kite_SetSpecialPathLayout_0x13e7ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SetSpecialPathLayout(m, c, r); }
void lift_d1::Kite_SucceedKitePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7cf8u); e.sl(2, nb::Kite_SucceedKitePathWork(e.i(4), e.i(5))); }
void Kite_SucceedKitePathWork_0x13e7cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_SucceedKitePathWork(m, c, r); }
void lift_d1::gamecore_sub_013E7DC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7dc0u); e.si(2, nb::gamecore_sub_013E7DC0(e.i(4))); }
void gamecore_sub_013E7DC0_0x13e7dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7DC0(m, c, r); }
void lift_d1::gamecore_sub_013E7F48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7f48u); e.si(2, nb::gamecore_sub_013E7F48(e.i(4))); }
void gamecore_sub_013E7F48_0x13e7f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7F48(m, c, r); }
void gamecore_sub_013E80D0_0x13e80d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e80d0u); e.si(2, nb::gamecore_sub_013E80D0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_013E82C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e82c8u); e.si(2, nb::gamecore_sub_013E82C8(e.i(4), e.i(29))); }
void gamecore_sub_013E82C8_0x13e82c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E82C8(m, c, r); }
void lift_d1::gamecore_sub_013E8418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8418u); e.si(2, nb::gamecore_sub_013E8418(e.i(29))); }
void gamecore_sub_013E8418_0x13e8418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E8418(m, c, r); }
void a7ad::gamecore_sub_013E8588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8588u); e.si(2, nb::gamecore_sub_013E8588(e.i(29))); }
void gamecore_sub_013E8588_0x13e8588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013E8588(m, c, r); }
void a7ad::gamecore_sub_013E86F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e86f0u); e.si(2, nb::gamecore_sub_013E86F0(e.i(29))); }
void gamecore_sub_013E86F0_0x13e86f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013E86F0(m, c, r); }
void lift_d1::gamecore_sub_013E8900(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8900u); nb::gamecore_sub_013E8900(e.i(4), e.i(29)); }
void gamecore_sub_013E8900_0x13e8900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E8900(m, c, r); }
void lift_d1::gamecore_sub_013E9B18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e9b18u); nb::gamecore_sub_013E9B18(e.i(4), e.i(29)); }
void gamecore_sub_013E9B18_0x13e9b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E9B18(m, c, r); }
void lift_d1::gamecore_sub_013E9F90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e9f90u); nb::gamecore_sub_013E9F90(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29)); }
void gamecore_sub_013E9F90_0x13e9f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E9F90(m, c, r); }
void lift_d1::gamecore_sub_013EA180(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ea180u); nb::gamecore_sub_013EA180(e.i(4), e.i(29)); }
void gamecore_sub_013EA180_0x13ea180(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EA180(m, c, r); }
void lift_d1::gamecore_sub_013EA8C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ea8c0u); nb::gamecore_sub_013EA8C0(e.i(4), e.i(29)); }
void gamecore_sub_013EA8C0_0x13ea8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EA8C0(m, c, r); }
void lift_d1::gamecore_sub_013EAB38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eab38u); nb::gamecore_sub_013EAB38(e.i(4), e.i(29)); }
void gamecore_sub_013EAB38_0x13eab38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EAB38(m, c, r); }
void lift_d1::gamecore_sub_013EAC58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eac58u); nb::gamecore_sub_013EAC58(e.i(4), e.i(29)); }
void gamecore_sub_013EAC58_0x13eac58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EAC58(m, c, r); }
void lift_d1::gamecore_sub_013EADC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eadc0u); nb::gamecore_sub_013EADC0(e.i(4), e.i(29)); }
void gamecore_sub_013EADC0_0x13eadc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EADC0(m, c, r); }
void lift_d1::gamecore_sub_013EAF58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eaf58u); nb::gamecore_sub_013EAF58(e.i(4), e.i(29)); }
void gamecore_sub_013EAF58_0x13eaf58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EAF58(m, c, r); }
void lift_d1::gamecore_sub_013EB1A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eb1a8u); nb::gamecore_sub_013EB1A8(e.i(4), e.i(29)); }
void gamecore_sub_013EB1A8_0x13eb1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EB1A8(m, c, r); }
void lift_d1::gamecore_sub_013EB9F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eb9f8u); nb::gamecore_sub_013EB9F8(e.i(4), e.i(29)); }
void gamecore_sub_013EB9F8_0x13eb9f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EB9F8(m, c, r); }
void lift_d1::gamecore_sub_013EBBB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ebbb8u); nb::gamecore_sub_013EBBB8(e.i(4), e.i(29)); }
void gamecore_sub_013EBBB8_0x13ebbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EBBB8(m, c, r); }
void lift_d1::gamecore_sub_013EBE10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ebe10u); nb::gamecore_sub_013EBE10(e.i(4), e.i(29)); }
void gamecore_sub_013EBE10_0x13ebe10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EBE10(m, c, r); }
void lift_d1::GexInitCommonFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ebf58u); e.si(2, nb::GexInitCommonFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void GexInitCommonFunc_0x13ebf58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GexInitCommonFunc(m, c, r); }
void lift_d1::GetInitWallFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ec318u); e.si(2, nb::GetInitWallFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.i(29))); }
void GetInitWallFunc_0x13ec318(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetInitWallFunc(m, c, r); }
void lift_d1::gamecore_sub_013EC6C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ec6c0u); nb::gamecore_sub_013EC6C0(e.i(4), e.i(29)); }
void gamecore_sub_013EC6C0_0x13ec6c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EC6C0(m, c, r); }
void lift_d1::nico_SmallKameStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ec890u); nb::nico_SmallKameStart(e.i(29)); }
void nico_SmallKameStart_0x13ec890(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmallKameStart(m, c, r); }
void lift_d1::nico_SmallLizardStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ec978u); nb::nico_SmallLizardStart(e.i(29)); }
void nico_SmallLizardStart_0x13ec978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmallLizardStart(m, c, r); }
void a7ad::GexCutTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eca60u); e.si(2, nb::GexCutTail(e.i(4))); }
void GexCutTail_0x13eca60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GexCutTail(m, c, r); }
void AI_SetQuaternionFromGP_0x13eca98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eca98u); float r1; e.si(2, nb::AI_SetQuaternionFromGP(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GexInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ecbc0u); e.si(2, nb::GexInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void GexInitFunc_0x13ecbc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GexInitFunc(m, c, r); }
void lift_d1::GexCeilInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ecc48u); e.si(2, nb::GexCeilInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void GexCeilInitFunc_0x13ecc48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GexCeilInitFunc(m, c, r); }
void lift_d1::GexWallInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eccd0u); e.si(2, nb::GexWallInitFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void GexWallInitFunc_0x13eccd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GexWallInitFunc(m, c, r); }
void gamecore_sub_013ECDF0_0x13ecdf0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ecdf0u); float r1; e.si(2, nb::gamecore_sub_013ECDF0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013ED4C8_0x13ed4c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ed4c8u); float r1; e.si(2, nb::gamecore_sub_013ED4C8(e.i(4), e.f(12), e.f(20), e.f(21), e.i(29), r1)); e.sf(0, r1); }
void a6ad::lizard_head(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee468u); nb::lizard_head(); }
void lizard_head_0x13ee468(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::lizard_head(m, c, r); }
#endif
