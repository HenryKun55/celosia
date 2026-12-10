// nb_native_42.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013EE4C0 (0x13ee4c0)
int32_t gamecore_sub_013EE4C0(gptr<S8291> p1, gptr<S8292> p2, uint32_t p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ee4fcu);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ee514u);
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x13ee520u);
    const uint32_t p6 = at<int32_t>(p4 + 308);
    const float x1 = at<float>(p6 + 4);
    const float x2 = at<float>(p6 + 8);
    const float x3 = at<float>(p6 + 12);
    const float x4 = p1->f32_0054;
    const float x5 = p1->f32_0058;
    at<float>(fr + 32) = vusub(fin(at<float>(p6)), fin(p1->f32_0050));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = x3;
    const float x6 = fin(at<float>(fr + 32));
    const float x7 = fin(at<float>(fr + 36));
    const float x8 = fin(at<float>(fr + 40));
    const float x9 = fin(at<float>(fr + 32));
    const float x10 = fin(at<float>(fr + 36));
    const float x11 = fin(at<float>(fr + 40));
    const float x12 = at<float>(fr + 44);
    const float x13 = vuadd(vuadd(vumul(1.0f, vumul(x9, x9)), vumul(1.0f, vumul(x10, x10))), vumul(1.0f, vumul(x11, x11)));
    const float x14 = vursqrt(1.0f, x13);
    at<float>(fr + 32) = vumul(x9, x14);
    at<float>(fr + 36) = vumul(x10, x14);
    at<float>(fr + 40) = vumul(x11, x14);
    at<float>(fr + 44) = x12;
    const float x15 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)))) + 0.049999997f;
    const float x16 = at<float>(fr + 36);
    const float x17 = at<float>(fr + 40);
    const float x18 = at<float>(fr + 44);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 32)), x15);
    at<float>(fr + 52) = vumul(fin(x16), x15);
    at<float>(fr + 56) = vumul(fin(x17), x15);
    at<float>(fr + 60) = vumul(fin(x18), x15);
    const float x19 = p1->f32_0054;
    const float x20 = p1->f32_0058;
    const float x21 = p1->f32_005c;
    const float x22 = at<float>(fr + 52);
    const float x23 = at<float>(fr + 56);
    at<float>(fr + 16) = vuadd(fin(p1->f32_0050), fin(at<float>(fr + 48)));
    at<float>(fr + 20) = vuadd(fin(x19), fin(x22));
    at<float>(fr + 24) = vuadd(fin(x20), fin(x23));
    at<float>(fr + 28) = x21;
    at<int32_t>(fr) = 0;
    vu.set(31, x13);
    const int32_t n2 = slot::ClipCollisionDirectCallBack(fr + 64, (uint32_t)p1 + 80, fr + 16, g::a_01465880, g::a_013d54f0, 0, 0, g::a_013d5510, fr, xd, nd, 0x13ee5e4u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = slot::GetGeometryPointerCollisionDB(fr + 64, xd, nd, 0x13ee5f8u);
        const int32_t n5 = slot::GetCollisionDBPlane(n4, fr, xd, nd, 0x13ee600u);
        q128 q1 = at<q128>(n5);
        q128 q2 = at<q128>(fr + 128);
        at<q128>(p3) = q1;
        p2->q_0000 = q2;
        n3 = 1;
        w1 = q2.hi;
        w2 = q1.hi;
    }
    int32_t n6{};
    if (n3 == 0)
    {
        if (at<int32_t>(p5 + 4080) == 0 || !(fin(at<float>(p5 + 4100)) < fin(at<float>(at<int32_t>(p4 + 308) + 4))))
            n6 = 0;
        else
        {
            q128 q3 = at<q128>(p5 + 4096);
            p2->q_0000 = q3;
            vu.hset(2, q3.hi);
            vu.hset(3, w2);
            const int32_t n7 = slot::GetCollisionDBPlane(p5 + 4088, fr, xd, nd, 0x13ee684u);
            q128 q4 = at<q128>(n7);
            at<q128>(p3) = q4;
            if (0.5f < fin(at<float>(p3 + 4)))
            {
                w1 = q3.hi;
                w2 = q4.hi;
                n6 = 1;
            }
            else
            {
                w1 = q3.hi;
                w2 = q4.hi;
                n6 = 0;
            }
        }
    }
    else
    {
        vu.hset(2, w1);
        vu.hset(3, w2);
        tick(8);
        AI_GetNegaVector(fr + 48, fr + 32);
        const uint32_t p7 = fr + 48;
        const float x24 = at<float>(p7 + 4);
        const float x25 = at<float>(p7 + 8);
        const float x26 = at<float>(p7 + 12);
        const uint32_t p8 = fr + 48;
        at<float>(p8) = vumul(fin(at<float>(p7)), 0.049999997f);
        at<float>(p8 + 4) = vumul(fin(x24), 0.049999997f);
        at<float>(p8 + 8) = vumul(fin(x25), 0.049999997f);
        at<float>(p8 + 12) = vumul(fin(x26), 0.049999997f);
        const float x27 = p2->f32_0004;
        const float x28 = p2->f32_0008;
        const float x29 = p2->f32_000c;
        const uint32_t p9 = fr + 48;
        const float x30 = at<float>(p9 + 4);
        const float x31 = at<float>(p9 + 8);
        p2->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p9)));
        p2->f32_0004 = vuadd(fin(x27), fin(x30));
        p2->f32_0008 = vuadd(fin(x28), fin(x31));
        p2->f32_000c = x29;
        n6 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n6;
}

// gamecore_sub_013EE6D8 (0x13ee6d8)
void gamecore_sub_013EE6D8(gptr<S8291> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ee6f4u);
    const int32_t n2 = p1->i32_0028;
    if (p1->i32_0024 != n2)
    {
        if (n2 == 2)
        {
            const int32_t n3 = p1->p_0020;
            const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13ee728u);
            if (n3 != 0)
            {
                const uint32_t p2 = slot::GetScriptCharacterClass(n3, xd, nd, 0x13ee738u);
                const uint32_t p3 = at<int32_t>(p2 + 4608);
                if (p3 != 0)
                {
                    const uint32_t p4 = at<int32_t>(p3 + 16);
                    if (p4 != 0)
                        at<int32_t>(p4 + 12) = 1;
                }
                slot::ForceUnparentLayoutObj(n4, fr, xd, nd, 0x13ee75cu);
                w1 = vu.hget(3);
                const int32_t n5 = slot::GetCharacterClass(n4, xd, nd, 0x13ee764u);
                tick(8);
                ResetCharacterClassSyncMode(n5);
            }
            const int32_t n6 = slot::isysGetThisSubThread(xd, nd, 0x13ee774u);
            const uint32_t p5 = slot::GetLayoutClass(n6, fr, xd, nd, 0x13ee780u);
            const uint32_t p6 = at<int32_t>(p5 + 316);
            const float x1 = fin(g::f32_001e0fb0);
            const float x2 = fin(g::f32_001e0fb4);
            const float x3 = fin(g::f32_001e0fb8);
            const float x4 = fin(g::f32_001e0fbc);
            const float x5 = vuadd(0.0f, 1.0f);
            const float x6 = vuadd(0.0f, 1.0f);
            const float x7 = vuadd(0.0f, 1.0f);
            const float x8 = fin(at<float>(p6 + 12));
            const float x9 = vumul(fin(at<float>(p6 + 4)), x7);
            const float x10 = vumul(fin(at<float>(p6 + 8)), x5);
            const float x11 = vumul(fin(at<float>(p6)), x6);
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
            at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
            at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
            at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
            at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
            if (!(0.0f <= fin(at<float>(fr + 20))))
                slot::CharaCtrlSetScriptCtrlStatus(n6, at<int32_t>(at<int32_t>(linked<0x13ee818u, 0x13ee83cu>()) + 4), fr, xd, nd, 0x13ee848u);
            else
                slot::CharaCtrlSetScriptCtrlStatus(n6, at<int32_t>(at<int32_t>(linked<0x13ee81cu, 0x13ee824u>()) + 4), fr, xd, nd, 0x13ee830u);
            tick(8);
            SetCharacterObjCollisionProcFlag(n1, 1, fr);
            vu.hset(3, w1);
            return;
        }
        if (n2 != 3)
        {
            vu.hset(3, w1);
            return;
        }
        const int32_t n7 = p1->i32_002c;
        if (n7 != 0)
        {
            const uint32_t p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ee870u);
            q128 q1 = p1->q_0030;
            at<q128>(at<int32_t>(p7 + 308)) = q1;
            w1 = q1.hi;
        }
        vu.hset(3, w1);
        const int32_t n8 = slot::isysGetThisSubThread(xd, nd, 0x13ee884u);
        slot::CharaCtrlSetScriptCtrlStatus(n8, at<int32_t>(at<int32_t>(linked<0x13ee884u, 0x13ee888u>()) + 4), fr, xd, nd, 0x13ee898u);
    }
    vu.hset(3, w1);
}

// gamecore_sub_013EE8B0 (0x13ee8b0)
void gamecore_sub_013EE8B0(gptr<S8291> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, n8{}, p4{}, p5{}, n11{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint64_t w2{}, w3{}, w4{};
    q128 q1{}, q2{}, q3{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13ee8f0u);
    at<int32_t>(fr) = (uint32_t)p1 + 48;
    at<int32_t>(fr + 8) = (uint32_t)p1 + 20;
    at<int32_t>(fr + 4) = (uint32_t)p1 + 64;
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ee918u);
        n3 = slot::GetGeometryPointerObject(n2 + 192, xd, nd, 0x13ee920u);
        p1->p_0020 = n3;
        n4 = slot::isysGetThisSubThread(xd, nd, 0x13ee928u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n4, fr, xd, nd, 0x13ee930u);
        n5 = p1->i32_0024;
        if (n5 == 1)
        {
            n6 = p1->p_0020;
            if (n6 == 0)
                n7 = 1;
            else
            {
                p2 = slot::GetScriptCharacterClass(n6, xd, nd, 0x13ee96cu);
                p3 = at<int32_t>(p2 + 4608);
                if (p3 == 0)
                    n8 = 0;
                else
                {
                    p4 = at<int32_t>(p3 + 16);
                    if (p4 == 0)
                    {
                        n7 = 0;
                        goto L_13ee998;
                    }
                    n8 = at<int32_t>(p4) != 0 ? 1 : 0;
                }
                n7 = (int32_t)(n8 != 0);
            }
L_13ee998:;
            if (n7 != 0)
                p1->i32_0028 = 2;
        }
        else if (n5 >= 2 && n5 == 2)
        {
            n9 = slot::isysGetThisSubThread(xd, nd, 0x13ee9b0u);
            p5 = slot::GetCharacterClass(n9, xd, nd, 0x13ee9b8u);
            if (at<int32_t>(p5 + 1872) == at<int32_t>(linked<0x13ee9b8u, 0x13ee9bcu>()))
                n10 = 1;
            else
            {
                tick(8);
                n11 = gamecore_sub_013EE4C0(p1, at<int32_t>(fr), at<int32_t>(fr + 4), fr);
                w1 = vu.hget(2);
                p1->i32_002c = n11;
                n10 = (int32_t)(n11 != 0);
            }
            if (n10 != 0)
                p1->i32_0028 = 3;
        }
        vu.hset(2, w1);
        tick(8);
        gamecore_sub_013EE6D8(p1, fr);
        w2 = vu.hget(2);
        n12 = slot::isysGetThisSubThread(xd, nd, 0x13ee9fcu);
        p6 = slot::GetLayoutClass(n12, fr, xd, nd, 0x13eea04u);
        n13 = p1->i32_0028;
        if (n13 == 2)
            n14 = at<int32_t>(p6 + 308);
        else
        {
            if (n13 >= 3)
            {
                n15 = at<int32_t>(fr + 8);
                if (n13 == 3)
                {
                    if (p1->i32_002c == 0)
                        n16 = at<int32_t>(p6 + 316);
                    else
                    {
                        at<q128>(at<int32_t>(p6 + 308)) = p1->q_0030;
                        n16 = at<int32_t>(p6 + 316);
                    }
                    q1 = p1->q_0060;
                    at<q128>(n16) = q1;
                    w2 = q1.hi;
                    goto L_13eeaf4;
                }
                goto L_13eeaf8;
            }
            n15 = at<int32_t>(fr + 8);
            if (n13 != 1)
                goto L_13eeaf8;
            n17 = p1->p_0020;
            n18 = slot::isysGetThisSubThread(xd, nd, 0x13eea48u);
            tick(8);
            n19 = AI_CheckDamage_Bow(n18, fr);
            if (n19 == 0)
            {
                tick(8);
                n20 = z2c::AI_CheckDamage_SoundBow(n19, 0, n18);
                if (n20 == 0)
                {
                    n21 = at<int32_t>(p6 + 316);
                    goto L_13eea9c;
                }
            }
            if (n17 == 0)
                n21 = at<int32_t>(p6 + 316);
            else
            {
                p7 = slot::GetScriptCharacterClass(n17, xd, nd, 0x13eea80u);
                p8 = at<int32_t>(p7 + 4608);
                if (p8 == 0)
                    n21 = at<int32_t>(p6 + 316);
                else
                {
                    p9 = at<int32_t>(p8 + 16);
                    if (p9 != 0)
                        at<int32_t>(p9 + 4) = n13;
                    n21 = at<int32_t>(p6 + 316);
                }
            }
L_13eea9c:;
            n22 = p1->p_0020;
            p1->q_0060 = at<q128>(n21);
            q2 = at<q128>(at<int32_t>(p6 + 316));
            p1->q_0070 = q2;
            vu.hset(2, q2.hi);
            p10 = slot::GetLayoutClass(n22, fr, xd, nd, 0x13eeab8u);
            n14 = at<int32_t>(p10 + 308);
        }
        q3 = at<q128>(n14);
        p1->q_0050 = q3;
        w2 = q3.hi;
L_13eeaf4:;
        n15 = at<int32_t>(fr + 8);
L_13eeaf8:;
        vu.hset(2, w2);
        slot::AI_OptFloatFrameSample(n1, n15, fr, xd, nd, 0x13eeb00u);
        p1->i32_0024 = p1->i32_0028;
        n23 = slot::isysGetThisSubThread(xd, nd, 0x13eeb0cu);
        p11 = slot::GetLayoutClass(n23, fr, xd, nd, 0x13eeb18u);
        if (fin(at<float>(at<int32_t>(p11 + 308) + 4)) < -1e+03f)
            break;
        slot::scrRunM(1, fr, xd, nd, 0x13eeb3cu);
        w1 = vu.hget(2);
    }
    slot::SetLayoutObjAccessSwitch(n23, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13eeb50u);
    w3 = vu.hget(2);
    for (;;)
    {
        tick(32);
        vu.hset(2, w3);
        slot::scrRunM(1, fr, xd, nd, 0x13eeb58u);
        w4 = vu.hget(2);
        w3 = w4;
    }
}

// nico_SmallLizardTailStart (0x13eeb60)
void nico_SmallLizardTailStart(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eeb80u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 179, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13eeb94u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13eeba0u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13eebb4u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13eebbcu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 128, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    uint64_t w1 = vu.hget(2);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eebe8u);
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x13eebf4u);
    at<int32_t>(p3 + 36) = 0;
    uint64_t w2{};
    if (at<int32_t>(p4 + 292) == 0)
    {
        at<int32_t>(p3 + 32) = 0;
        q128 q1 = at<q128>(at<int32_t>(p4 + 308));
        at<int32_t>(p3 + 40) = 0;
        at<q128>(p3 + 80) = q1;
        w2 = q1.hi;
    }
    else
    {
        const int32_t n3 = slot::GetGeometryPointerObject(p4 + 192, xd, nd, 0x13eec10u);
        at<int32_t>(p3 + 32) = n3;
        if (n3 != 0)
        {
            tick(8);
            SendCharaMotionSyncStartMsg(n1, n3, fr);
        }
        tick(8);
        SCRSimpleExecCharaGeometry(n1, fr, xd);
        w2 = vu.hget(3);
        const uint32_t p6 = slot::GetLayoutClass(at<int32_t>(p3 + 32), fr, xd, nd, 0x13eec34u);
        q128 q2 = at<q128>(at<int32_t>(p6 + 308));
        at<int32_t>(p3 + 40) = 1;
        at<q128>(p3 + 80) = q2;
        w1 = q2.hi;
    }
    at<int8_t>(p5 + 1334) = 0;
    vu.hset(2, w1);
    vu.hset(3, w2);
    tick(8);
    AI_InitAnimalWork(p3, 5);
    tick(8);
    AI_InitAnimalOptimize(p3 + 20);
    const int32_t n4 = slot::isysGetThisSubThread(xd, nd, 0x13eec80u);
    const int32_t n5 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13eec88u);
    const int32_t n6 = slot::GetGeometryPointerObject(n5 + 192, xd, nd, 0x13eec90u);
    if (n6 == 0)
        at<int32_t>(p3 + 44) = 0;
    else
    {
        const uint32_t p7 = slot::GetScriptClass(n6, fr, xd, nd, 0x13eeca0u);
        const uint32_t p8 = at<int32_t>(p7 + 72);
        const int32_t n7 = at<int32_t>(p8) & 0x3ffffu;
        const uint32_t p9 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - n7));
        uint32_t p10{};
        if (p9 == 0)
            p10 = 0;
        else
            p10 = p9 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 16));
        if (p10 == 0)
            at<int32_t>(p3 + 44) = 0;
        else
        {
            at<float>(p3 + 24) = at<float>(p10 + 4);
            at<int32_t>(p3 + 44) = 0;
        }
    }
    q128 q3 = at<q128>(at<int32_t>(p4 + 308));
    at<q128>(p3 + 48) = q3;
    q128 q4 = g::q_001e0fb0;
    at<q128>(p3 + 64) = q4;
    vu.hset(2, q3.hi);
    vu.hset(3, q4.hi);
    isysJumpSubThread(g::a_013ee8b0, p3);
}

// gextailUpdateQuat (0x13eed48)
int32_t gextailUpdateQuat(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13eed60u);
    const uint32_t p2 = at<int32_t>(p1 + 4608);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eed6cu);
    int32_t n2{};
    if (at<int32_t>(p3 + 292) == 0)
    {
        n2 = at<int32_t>(p2 + 44);
        if (n2 == 0)
        {
            vu.hset(3, w1);
            return n2;
        }
        at<q128>(fr) = at<q128>(p2 + 64);
    }
    else
    {
        const int32_t n3 = slot::GetCollisionDBPlane(p3 + 192, fr, xd, nd, 0x13eed80u);
        x1 = vu.get(31);
        q128 q1 = at<q128>(n3);
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_001e0fa0);
    const float x4 = fin(g::f32_001e0fa4);
    const float x5 = fin(g::f32_001e0fa8);
    const float x6 = fin(g::f32_001e0fac);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = vuadd(0.0f, 1.0f);
    const float x9 = vuadd(0.0f, 1.0f);
    const float x10 = fin(at<float>(p2 + 124));
    const float x11 = vumul(fin(at<float>(p2 + 116)), x9);
    const float x12 = vumul(fin(at<float>(p2 + 120)), x7);
    const float x13 = vumul(fin(at<float>(p2 + 112)), x8);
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
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(vusub(x7, vuadd(vumul(x21, x9), vumul(x20, x7))), x3), vumul(vuadd(vumul(vuadd(x24, vumul(x18, x10)), x9), vumul(0.0f, 0.0f)), x4)), vumul(vusub(x23, vumul(x17, x10)), x5)), vumul(0.0f, x6));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(vusub(x24, vumul(x18, x10)), x3), vumul(vusub(x8, vuadd(vumul(x22, x7), vumul(x21, x8))), x4)), vumul(vuadd(vumul(vuadd(x25, vumul(x19, x10)), x7), vumul(0.0f, 0.0f)), x5)), vumul(0.0f, x6));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x23, vumul(x17, x10)), x8), vumul(0.0f, 0.0f)), x3), vumul(vusub(x25, vumul(x19, x10)), x4)), vumul(vusub(x9, vuadd(vumul(x20, x8), vumul(x22, x9))), x5)), vumul(0.0f, x6));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(0.0f, x3), vumul(0.0f, x4)), vumul(0.0f, x5)), vumul(1.0f, x6));
    const float x26 = fin(g::f32_001e0fb0);
    const float x27 = fin(g::f32_001e0fb4);
    const float x28 = fin(g::f32_001e0fb8);
    const float x29 = fin(g::f32_001e0fbc);
    const float x30 = vuadd(0.0f, 1.0f);
    const float x31 = vuadd(0.0f, 1.0f);
    const float x32 = vuadd(0.0f, 1.0f);
    const float x33 = fin(at<float>(p2 + 124));
    const float x34 = vumul(fin(at<float>(p2 + 116)), x32);
    const float x35 = vumul(fin(at<float>(p2 + 120)), x30);
    const float x36 = vumul(fin(at<float>(p2 + 112)), x31);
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
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(vusub(x30, vuadd(vumul(x44, x32), vumul(x43, x30))), x26), vumul(vuadd(vumul(vuadd(x47, vumul(x41, x33)), x32), vumul(0.0f, 0.0f)), x27)), vumul(vusub(x46, vumul(x40, x33)), x28)), vumul(0.0f, x29));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(vusub(x47, vumul(x41, x33)), x26), vumul(vusub(x31, vuadd(vumul(x45, x30), vumul(x44, x31))), x27)), vumul(vuadd(vumul(vuadd(x48, vumul(x42, x33)), x30), vumul(0.0f, 0.0f)), x28)), vumul(0.0f, x29));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x46, vumul(x40, x33)), x31), vumul(0.0f, 0.0f)), x26), vumul(vusub(x48, vumul(x42, x33)), x27)), vumul(vusub(x32, vuadd(vumul(x43, x31), vumul(x45, x32))), x28)), vumul(0.0f, x29));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(0.0f, x26), vumul(0.0f, x27)), vumul(0.0f, x28)), vumul(1.0f, x29));
    const float x49 = fin(at<float>(fr + 32));
    const float x50 = fin(at<float>(fr + 36));
    const float x51 = fin(at<float>(fr + 40));
    const uint32_t p4 = fr;
    const float x52 = fin(at<float>(p4));
    const float x53 = fin(at<float>(p4 + 4));
    const float x54 = fin(at<float>(p4 + 8));
    at<float>(fr + 16) = vusub(vumul(x50, x54), vumul(x53, x51));
    at<float>(fr + 20) = vusub(vumul(x51, x52), vumul(x54, x49));
    at<float>(fr + 24) = vusub(vumul(x49, x53), vumul(x52, x50));
    at<float>(fr + 28) = vusub(x2, x2);
    const float x55 = fin(at<float>(fr + 16));
    const float x56 = fin(at<float>(fr + 20));
    const float x57 = fin(at<float>(fr + 24));
    const float x58 = at<float>(fr + 28);
    const float x59 = vuadd(vuadd(vumul(1.0f, vumul(x55, x55)), vumul(1.0f, vumul(x56, x56))), vumul(1.0f, vumul(x57, x57)));
    const float x60 = vursqrt(1.0f, x59);
    at<float>(fr + 16) = vumul(x55, x60);
    at<float>(fr + 20) = vumul(x56, x60);
    at<float>(fr + 24) = vumul(x57, x60);
    at<float>(fr + 28) = x58;
    const uint32_t p5 = fr;
    const float x61 = vuadd(0.0f, 1.0f);
    const float x62 = vumul(fin(at<float>(p5 + 4)), fin(at<float>(fr + 52)));
    const float x63 = vumul(fin(at<float>(p5 + 8)), fin(at<float>(fr + 56)));
    const uint64_t w2 = (uint64_t)(uint32_t)asint(x63) | sx64(asint(at<float>(fr + 60))) << 32;
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p5)), fin(at<float>(fr + 48)))), vumul(x61, x62)), vumul(x61, x63))) | 0))) < 0.0f)
    {
        vu.hset(2, w2);
        vu.hset(3, w1);
        AI_GetNegaVector(fr + 16, fr + 16);
        AI_GetNegaVector(fr, fr);
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    vu.set(31, x59);
    n2 = slot::GetQuaternionByAxisDirZY(p2 + 96, fr + 16, fr, fr, xd, nd, 0x13eef58u);
    vu.hset(3, w1);
    return n2;
}

// gextailStopColProc (0x13eef70)
int32_t gextailStopColProc(int32_t n1, uint32_t sp)
{
    return SetCharacterObjCollisionProcFlag(n1, 0, sp);
}

// gextailStartColProc (0x13eef88)
int32_t gextailStartColProc(int32_t n1, uint32_t sp)
{
    return SetCharacterObjCollisionProcFlag(n1, 1, sp);
}

// updateSmallManager (0x13eefa0)
int32_t updateSmallManager(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, n12{};
    float xd{};
    int32_t n9{}, n10{}, n11{}, n13{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    if (n1 != 0)
    {
        n9 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13ef018u);
        g::i32_011f851c = 1;
        g::i32_011f8518 = 0;
        g::i32_011f8510 = 0;
        g::i32_011f8514 = 0;
        tick(8);
        n10 = _gameWorkChk(9);
        tick(8);
        n11 = _gameWorkChk(10);
        tick(8);
        iosGetClock(fr);
        tick(8);
        w1 = iosGetClockSecond(fr, fr);
        w2 = sx64(n10) << 32 | (uint64_t)(uint32_t)n11;
        if (w1 != 0ull)
        {
            if (w2 == 0ull)
                goto L_13ef0c8;
            tick(8);
            w3 = difftime(w2, w1);
            w4 = g::u64_0146b4b8;
            if (cmp(asdouble(w3), asdouble(w4)) <= 0)
                goto L_13ef0c8;
            tick(8);
            tailsFlagsAllClr();
            tick(8);
            _gameWorkSet(9, 0);
            tick(8);
            _gameWorkSet(10, 0);
        }
L_13ef0c8:;
        slot::gamecore_sub_013EF378(18837840, n9, fr, xd, nd, 0x13ef0d0u);
        slot::gamecore_sub_013EF378(18840368, n9, fr, xd, nd, 0x13ef0dcu);
        tick(8);
        n12 = iosGetMallocRootPtnRemainSize();
        if ((uint32_t)1048575 < n12)
            n13 = n12;
        else
        {
            tick(8);
            gamecore_sub_013F11B8(18840368, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            gamecore_sub_013F11B8(18837840, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            gamecore_sub_013F11B8(18840368, 1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            n13 = gamecore_sub_013F11B8(18837840, 1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        }
    }
    else
    {
        if (g::i32_011f851c == 0)
            return 18808832;
        tick(8);
        terminateSmallManager(n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        tick(8);
        gamecore_sub_013EF210(18837840, 10, 0);
        tick(8);
        gamecore_sub_013EF210(18840368, 20, 1);
        g::i32_011f851c = 0;
        g::i32_011f8520 = 1;
        n13 = 1;
    }
    return n13;
}

// gamecore_sub_013EF148 (0x13ef148)
int32_t gamecore_sub_013EF148(gptr<S7132> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0004;
    float xd{};
    if (n8 != 0)
    {
        tick(8);
        unloadObj(n8, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
    }
    const int32_t n9 = p1->i32_0000;
    int32_t n10{};
    if (n9 == 0)
        n10 = p1->i32_0008;
    else
    {
        tick(8);
        unloadObj(n9, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
        n10 = p1->i32_0008;
    }
    if (n10 == 0)
        return n10;
    const uint32_t n11 = at<int32_t>(linked<0x13ef188u, 0x13ef190u>());
    const uint32_t p2 = p1->i16_0034 * 52 + n11;
    at<int32_t>(p2 + 48) = at<int32_t>(p2 + 48) - 1;
    const uint32_t p3 = p1->i16_0034 * 52 + n11;
    if (at<int32_t>(p3 + 48) != 0)
        return p3;
    uint32_t nd{};
    const int32_t n12 = slot::gamecore_sub_013F1290(p1, xd, nd, 0x13ef1e8u);
    return stagemanager_unloadstageByStrptr_nowait_norefcount(n12, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 16, xd);
}

// gamecore_sub_013EF210 (0x13ef210)
float gamecore_sub_013EF210(gptr<S8294> p1, int32_t n1, int32_t n2)
{
    p1->i32_0244 = 0;
    p1->i32_0248 = 0;
    p1->p_024c = 0;
    p1->i32_0240 = 0;
    p1->i32_0238 = 0;
    p1->i32_023c = 0;
    p1->i32_0000 = 0;
    const float x1 = g::f32_0146b4c0;
    uint32_t n3 = 0;
    int32_t n4 = 9;
    uint32_t p2 = (uint32_t)p1 + 20;
    for (;;)
    {
        at<int32_t>((uint32_t)p1 + 4 + n3) = -1;
        at<int32_t>((uint32_t)p1 + 8 + n3) = -1;
        at<float>((uint32_t)p1 + 12 + n3) = x1;
        at<int32_t>((uint32_t)p1 + 16 + n3) = 0;
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 4) = 0;
        at<int32_t>(p2 + 8) = 0;
        if (n4 - 1 < 0)
            break;
        n3 += 28;
        n4 -= 1;
        p2 += 28;
    }
    p1->i32_09d4 = n2;
    p1->i32_09d0 = n1;
    if (n1 > 0)
    {
        uint32_t p3 = (uint32_t)p1 + 592;
        int32_t n5 = n1;
        for (;;)
        {
            if (p3 != 0)
            {
                const uint32_t p4 = at<int32_t>((uint32_t)p1 + 580 + 8);
                if (p4 == 0)
                    at<int32_t>((uint32_t)p1 + 580 + 4) = p3;
                else
                    at<int32_t>(p4 + 88) = p3;
                at<int32_t>(p3 + 88) = 0;
                at<int32_t>((uint32_t)p1 + 580 + 8) = p3;
                at<int32_t>((uint32_t)p1 + 580) = at<int32_t>((uint32_t)p1 + 580) + 1;
            }
            at<int32_t>(p3) = 0;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 12) = -1;
            at<int32_t>(p3 + 16) = 0;
            at<int32_t>(p3 + 84) = 0;
            at<int16_t>(p3 + 80) = -1;
            at<int16_t>(p3 + 82) = -1;
            if (n5 - 1 == 0)
                break;
            p3 += 96;
            n5 -= 1;
        }
    }
    if (n1 >= 20)
        return x1;
    uint32_t p5 = n1 * 96 + (uint32_t)p1 + 592;
    for (;;)
    {
        at<int32_t>(p5) = 0;
        at<int32_t>(p5 + 4) = 0;
        at<int32_t>(p5 + 8) = 0;
        at<int32_t>(p5 + 12) = -1;
        at<int32_t>(p5 + 16) = 0;
        at<int32_t>(p5 + 84) = 0;
        at<int16_t>(p5 + 80) = -1;
        at<int16_t>(p5 + 82) = -1;
        if (n1 + 1 >= 20)
            return x1;
        n1 += 1;
        p5 += 96;
    }
}

// getSmallAnimalSaveTypePos (0x13f0b38)
void getSmallAnimalSaveTypePos(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n9{}, nd{}, p1{}, p2{}, p3{};
    int32_t n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n17{}, n19{};
    float xd{};
    n9 = at<int32_t>(linked<0x13f0b50u, 0x13f0b80u>());
    n10 = slot::isysGroupForFirst(g::a_01465944, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x13f0b84u);
    if (n10 == 0)
        n11 = 0;
    else
    {
        p1 = at<int32_t>(n10);
        for (;;)
        {
            tick(32);
            p2 = at<int32_t>(p1 + 88);
            if (p2 != 0 && at<int32_t>(p2) != 0)
            {
                n12 = 0;
                n13 = p2;
                for (;;)
                {
                    tick(32);
                    tick(8);
                    p3 = getLayoutPointData(n13, n12);
                    if (at<int32_t>(at<int16_t>(p3 + 20) * 52 + n9 + 12) == 0)
                        n13 = at<int32_t>(p1 + 88);
                    else
                    {
                        n14 = at<uint16_t>(p3 + 24);
                        n15 = 0;
                        for (;;)
                        {
                            tick(32);
                            if (n15 >= (int16_t)n14)
                            {
                                n13 = at<int32_t>(p1 + 88);
                                goto L_13f0c48;
                            }
                            n16 = at<int16_t>(p3 + 26) + n15;
                            if (n16 >= 64)
                                n15 += 1;
                            else
                            {
                                n18 = slot::gexsFlagChk(at<int32_t>(at<int32_t>(p1 + 56) + 28), n16, n17, xd, nd, 0x13f0c30u);
                                if (n18 == 0)
                                    break;
                                n14 = at<uint16_t>(p3 + 24);
                                n15 += 1;
                            }
                        }
                        slot::dyn(n1, p3, n2, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13f0c44u);
                        n13 = at<int32_t>(p1 + 88);
                    }
L_13f0c48:;
                    if (!((uint32_t)(n12 + 1) < (uint32_t)at<int32_t>(n13)))
                        break;
                    n12 += 1;
                }
            }
            n19 = slot::isysGroupForNext(n10, xd, nd, 0x13f0c68u);
            if (n19 == 0)
            {
                n11 = p1;
                break;
            }
            p1 = at<int32_t>(n19);
            n10 = n19;
        }
    }
    if (n11 == 0)
        return;
    slot::isysGroupForExit(n11, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 80, xd, nd, 0x0u);
}

// initSmallManager (0x13f0ce0)
void initSmallManager()
{
    gamecore_sub_013EF210(18837840, 10, 0);
    gamecore_sub_013EF210(18840368, 20, 1);
    g::i32_011f851c = 0;
    g::i32_011f8520 = 1;
}

// terminateSmallManager (0x13f0d30)
int32_t terminateSmallManager(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    gamecore_sub_013F1148(18837840, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    return gamecore_sub_013F1148(18840368, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp);
}

// getSObjNode (0x13f0d60)
int32_t getSObjNode(int32_t n1)
{
    int32_t n2 = 0;
    for (;;)
    {
        const uint32_t p1 = n2 != 0 ? 18840368 : 18837840;
        const int32_t n3 = at<int32_t>(p1 + 2512);
        if (n3 > 0)
        {
            int32_t n4 = p1 + 592;
            uint32_t p2 = n4;
            int32_t n5 = at<int32_t>(p1 + 592);
            int32_t n6 = 0;
            for (;;)
            {
                if (n1 == n5)
                    return n4;
                if (n6 + 1 >= n3)
                    break;
                n4 += 96;
                n5 = at<int32_t>(p2 + 96);
                p2 += 96;
                n6 += 1;
            }
        }
        if (n2 + 1 >= 2)
            return 0;
        n2 += 1;
    }
}

// getSObjNodeBySubObj (0x13f0dd8)
int32_t getSObjNodeBySubObj(int32_t n1)
{
    int32_t n2 = 0;
    for (;;)
    {
        const uint32_t p1 = n2 != 0 ? 18840368 : 18837840;
        const int32_t n3 = at<int32_t>(p1 + 2512);
        if (n3 > 0)
        {
            uint32_t p2 = p1 + 596;
            int32_t n4 = p1 + 592;
            int32_t n5 = at<int32_t>(p1 + 596);
            int32_t n6 = 0;
            for (;;)
            {
                if (n1 == n5)
                    return n4;
                if (n6 + 1 >= n3)
                    break;
                n4 += 96;
                n5 = at<int32_t>(p2 + 96);
                p2 += 96;
                n6 += 1;
            }
        }
        if (n2 + 1 >= 2)
            return 0;
        n2 += 1;
    }
}

// deleteRequestSObjNode (0x13f0e58)
int32_t deleteRequestSObjNode(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n10{};
    uint32_t p1{}, p2{}, p3{};
    n4 = g::i32_011f7b30;
    if (n4 <= 0)
        n5 = 0;
    else
    {
        n5 = 0;
        for (;;)
        {
            tick(32);
            if (n4 > 0)
            {
                p1 = 18840372;
                n2 = 0;
                for (;;)
                {
                    tick(32);
                    p2 = at<int32_t>(p1 + 20);
                    if (p2 != 0)
                    {
                        n6 = at<int32_t>(p2);
                        for (;;)
                        {
                            tick(32);
                            if (n1 == n6)
                                goto L_13f0ea0;
                            p2 = at<int32_t>(p2 + 88);
                            if (p2 == 0)
                                break;
                            n6 = at<int32_t>(p2);
                        }
                    }
                    if (n2 + 1 >= n4)
                    {
                        n2 += 1;
                        goto L_13f0ed8;
                    }
                    p1 += 28;
                    n2 += 1;
                }
L_13f0ea0:;
                n7 = p1 + 16;
                n8 = p2;
                goto L_13f0f10;
            }
            n2 = 0;
L_13f0ed8:;
            if (n5 + 1 >= n4)
            {
                n5 += 1;
                break;
            }
            n5 += 1;
        }
    }
    p3 = g::i32_011f7d6c;
    if (p3 == 0)
        return 0;
    n10 = at<int32_t>(p3);
    for (;;)
    {
        tick(32);
        if (n1 == n10)
        {
            n7 = 18840936;
            n8 = p3;
            goto L_13f0f10;
        }
        p3 = at<int32_t>(p3 + 88);
        if (p3 == 0)
            break;
        n10 = at<int32_t>(p3);
    }
    return 0;
L_13f0f10:;
    tick(8);
    gamecore_sub_013F1050(18840368, n7, n8, n2, n4, n5, 18840368, n3, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    return 1;
}

// setTailCutTime (0x13f0f38)
void setTailCutTime(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    iosGetClock(fr);
    const uint64_t w1 = iosGetClockSecond(fr, fr);
    _gameWorkSet(9, (uint32_t)((uint64_t)((int64_t)w1 >> 32)));
    _gameWorkSet(10, (uint32_t)w1 & 0xffffffffu);
}

// getNearInterestSmallAnimal (0x13f0fa0)
int32_t getNearInterestSmallAnimal(int32_t n1, gptr<S8303> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    n2 = g::i32_011f7150;
    if (n2 > 0)
    {
        n3 = 18837864;
        n4 = g::i32_011f7168;
        n5 = 0;
        for (;;)
        {
            tick(32);
            if (n4 != 0)
            {
                tick(8);
                n6 = perceptionExec(n1, p1, fr, n4 + 32, fr);
                if (n6 != 0)
                    break;
                n2 = at<int32_t>(18837840);
            }
            if (n5 + 1 >= n2)
                goto L_13f1028;
            n4 = at<int32_t>(n3 + 28);
            n3 += 28;
            n5 += 1;
        }
        return n4;
    }
L_13f1028:;
    return 0;
}

// gamecore_sub_013F1050 (0x13f1050)
float gamecore_sub_013F1050(gptr<S8308> p1, gptr<S7131> p2, gptr<S7132> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    gptr<S10005> p4{};
    int32_t n6{}, n7{}, n8{}, n9{};
    uint32_t p5{}, p6{};
    gptr<S10006> p7{};
    if (p3 == 0)
        return x1;
    p4 = p2->p_0004;
    if (p4 == 0)
        n6 = 0;
    else
    {
        p5 = p4;
        p6 = 0;
        while (p5 != (uint32_t)p3)
        {
            tick(32);
            n7 = at<int32_t>(p5 + 88);
            if (n7 == 0)
            {
                n6 = 0;
                goto L_13f10e0;
            }
            p6 = p5;
            p5 = n7;
        }
        if (p6 == 0)
            n8 = p4;
        else
        {
            at<int32_t>(p6 + 88) = p3->i32_0058;
            n8 = p2->p_0004;
        }
        if (n8 != (uint32_t)p3)
            n9 = p2->i32_0008;
        else
        {
            p2->p_0004 = p3->i32_0058;
            n9 = p2->i32_0008;
        }
        if (n9 == (uint32_t)p3)
            p2->i32_0008 = p6;
        p2->i32_0000 = p2->i32_0000 - 1;
        n6 = 1;
    }
L_13f10e0:;
    if (n6 == 0)
        return x1;
    tick(8);
    gamecore_sub_013EF148(p3, p2, p3, n1, n2, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr);
    if (p3 != 0)
    {
        p7 = p1->p_024c;
        if (p7 == 0)
            p1->i32_0248 = p3;
        else
            p7->i32_0058 = p3;
        p3->i32_0058 = 0;
        at<int32_t>((uint32_t)p1 + 580 + 8) = p3;
        at<int32_t>((uint32_t)p1 + 580) = at<int32_t>((uint32_t)p1 + 580) + 1;
    }
    tick(8);
    gamecore_sub_013F1190(p3);
    return 0.0f;
}

// gamecore_sub_013F1148 (0x13f1148)
int32_t gamecore_sub_013F1148(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n9 = n1 + 592;
    int32_t n10 = 19;
    int32_t n11 = n1 + 592;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n12 = gamecore_sub_013EF148(n11, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr);
        if (n10 - 1 < 0)
            return n12;
        n10 -= 1;
        n11 = n9 + 96;
        n9 += 96;
    }
}

// gamecore_sub_013F11B8 (0x13f11b8)
int32_t gamecore_sub_013F11B8(gptr<S8300> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6 = g::i32_011f8518;
    if (n6 != 0)
        return n6;
    float xd{};
    uint32_t nd{};
    n6 = slot::gamecore_sub_013F0888(p1, (uint32_t)p1 + 568, 1, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13f1200u);
    g::i32_011f8518 = n6;
    if (n6 != 0)
        return n6;
    const int32_t n7 = p1->i32_0000;
    if (n7 - 1 < 0)
        return n7 - 1 << 3;
    int32_t n8 = (n7 - 1) * 28 + (uint32_t)p1 + 20;
    int32_t n9 = n8;
    int32_t n10 = n7 - 1;
    for (;;)
    {
        tick(32);
        n6 = slot::gamecore_sub_013F0888(p1, n9, 1, n1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13f124cu);
        if (n6 != 0)
            break;
        if (n10 - 1 < 0)
            return n6;
        n9 = n8 - 28;
        n8 -= 28;
        n10 -= 1;
    }
    g::i32_011f8518 = 1;
    return n6;
}

// gamecore_sub_013F14D8 (0x13f14d8)
void gamecore_sub_013F14D8(gptr<S7469> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    int32_t n1{};
    q128 q1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f150cu);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f1514u);
    x3 = fin(x1) * fin(p1->p_0064->f32_0010) * fin(g::f32_014657e0);
    if (x3 >= 0.0f)
    {
        if (1.7e+02f >= x3)
            goto L_13f1598;
    }
    else if (x3 >= -1.7e+02f)
        goto L_13f1598;
    x3 = x3 < 0.0f ? -1.7e+02f : 1.7e+02f;
L_13f1598:;
    slot::SetQuaternionByAxisRotateVWithNoRegularize((uint32_t)p1 + 640, (int16_t)toint(fdiv(fin(x2) * 32768.0f, 3.1415925f)), (uint32_t)p1 + 624, fr, xd, nd, 0x13f15d4u);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, (int16_t)toint(fdiv(x3 * 32768.0f, 1.8e+02f)), g::a_001e0fb0, fr, xd, nd, 0x13f1608u);
    q1 = at<q128>(at<int32_t>(p2 + 316));
    at<q128>(fr + 16) = q1;
    x4 = fin(p1->f32_0290);
    x5 = fin(p1->f32_0294);
    x6 = fin(p1->f32_0298);
    x7 = fin(p1->f32_029c);
    x8 = fin(at<float>(fr + 16));
    x9 = fin(at<float>(fr + 20));
    x10 = fin(at<float>(fr + 24));
    x11 = fin(at<float>(fr + 28));
    at<float>(fr + 16) = vuadd(vuadd(vumul(x8, x7), vumul(x4, x11)), vusub(vumul(x9, x6), vumul(x5, x10)));
    at<float>(fr + 20) = vuadd(vuadd(vumul(x9, x7), vumul(x5, x11)), vusub(vumul(x10, x4), vumul(x6, x8)));
    at<float>(fr + 24) = vuadd(vuadd(vumul(x10, x7), vumul(x6, x11)), vusub(vumul(x8, x5), vumul(x4, x9)));
    at<float>(fr + 28) = vusub(vumul(x7, x11), vuadd(vuadd(vumul(x4, x8), vumul(x5, x9)), vumul(x6, x10)));
    x12 = fin(at<float>(fr + 16));
    x13 = fin(at<float>(fr + 20));
    x14 = fin(at<float>(fr + 24));
    x15 = fin(at<float>(fr + 28));
    p3 = fr;
    x16 = fin(at<float>(p3));
    x17 = fin(at<float>(p3 + 4));
    x18 = fin(at<float>(p3 + 8));
    x19 = fin(at<float>(p3 + 12));
    at<float>(fr + 16) = vuadd(vuadd(vumul(x16, x15), vumul(x12, x19)), vusub(vumul(x17, x14), vumul(x13, x18)));
    at<float>(fr + 20) = vuadd(vuadd(vumul(x17, x15), vumul(x13, x19)), vusub(vumul(x18, x12), vumul(x14, x16)));
    at<float>(fr + 24) = vuadd(vuadd(vumul(x18, x15), vumul(x14, x19)), vusub(vumul(x16, x13), vumul(x12, x17)));
    at<float>(fr + 28) = vusub(vumul(x15, x19), vuadd(vuadd(vumul(x12, x16), vumul(x13, x17)), vumul(x14, x18)));
    p4 = at<int32_t>(p2 + 316);
    p5 = (uint32_t)p1 + 640;
    x20 = fin(at<float>(p5));
    x21 = fin(at<float>(p5 + 4));
    x22 = fin(at<float>(p5 + 8));
    x23 = fin(at<float>(p5 + 12));
    x24 = fin(at<float>(fr + 16));
    x25 = fin(at<float>(fr + 20));
    x26 = fin(at<float>(fr + 24));
    x27 = fin(at<float>(fr + 28));
    at<float>(p4) = vuadd(vuadd(vumul(x24, x23), vumul(x20, x27)), vusub(vumul(x25, x22), vumul(x21, x26)));
    at<float>(p4 + 4) = vuadd(vuadd(vumul(x25, x23), vumul(x21, x27)), vusub(vumul(x26, x20), vumul(x22, x24)));
    at<float>(p4 + 8) = vuadd(vuadd(vumul(x26, x23), vumul(x22, x27)), vusub(vumul(x24, x21), vumul(x20, x25)));
    at<float>(p4 + 12) = vusub(vumul(x23, x27), vuadd(vuadd(vumul(x20, x24), vumul(x21, x25)), vumul(x22, x26)));
    p6 = (uint32_t)p1 + 640;
    x28 = at<float>(p6 + 4);
    x29 = at<float>(p6 + 8);
    x30 = at<float>(p6 + 12);
    x31 = vusub(0.0f, 1.0f);
    p1->f32_0290 = vumul(fin(at<float>(p6)), x31);
    p1->f32_0294 = vumul(fin(x28), x31);
    p1->f32_0298 = vumul(fin(x29), x31);
    p1->f32_029c = x30;
    vu.hset(3, q1.hi);
}

// gamecore_sub_013F16F8 (0x13f16f8)
void gamecore_sub_013F16F8(uint32_t p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{};
    int32_t n1{}, n2{}, n3{};
    q128 q1{}, q2{}, q3{}, q4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f1714u);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13f1720u);
    p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f172cu);
    x1 = at<float>(p1 + 420);
    x2 = at<float>(p1 + 588);
    x3 = at<float>(p1 + 96);
    x4 = at<float>(at<int32_t>(p1 + 100) + 8);
    if (at<int32_t>(p1 + 584) == 0)
        n2 = at<int32_t>(p1 + 580);
    else
    {
        if (fin(x2) - fin(x1) - fin(x3) + fin(x4) <= fin(at<float>(at<int32_t>(p3 + 308) + 4)))
        {
            x5 = fin(g::f32_001e0fb0);
            x6 = fin(g::f32_001e0fb4);
            x7 = fin(g::f32_001e0fb8);
            x8 = fin(g::f32_001e0fbc);
            x9 = vuadd(0.0f, 1.0f);
            x10 = vuadd(0.0f, 1.0f);
            x11 = vuadd(0.0f, 1.0f);
            x12 = fin(at<float>(p1 + 444));
            x13 = vumul(fin(at<float>(p1 + 436)), x11);
            x14 = vumul(fin(at<float>(p1 + 440)), x9);
            x15 = vumul(fin(at<float>(p1 + 432)), x10);
            x16 = vuadd(x13, vumul(0.0f, 0.0f));
            x17 = vuadd(x14, vumul(0.0f, 0.0f));
            x18 = vuadd(x15, vumul(0.0f, 0.0f));
            x19 = vuadd(x13, vumul(x16, x9));
            x20 = vuadd(x14, vumul(x17, x10));
            x21 = vuadd(x15, vumul(x18, x11));
            x22 = vumul(x16, x19);
            x23 = vumul(x17, x20);
            x24 = vumul(x18, x21);
            x25 = vumul(x17, x21);
            x26 = vumul(x18, x19);
            x27 = vumul(x16, x20);
            at<float>(p1 + 448) = vuadd(vuadd(vuadd(vumul(vusub(x9, vuadd(vumul(x23, x11), vumul(x22, x9))), x5), vumul(vuadd(vumul(vuadd(x26, vumul(x20, x12)), x11), vumul(0.0f, 0.0f)), x6)), vumul(vusub(x25, vumul(x19, x12)), x7)), vumul(0.0f, x8));
            at<float>(p1 + 452) = vuadd(vuadd(vuadd(vumul(vusub(x26, vumul(x20, x12)), x5), vumul(vusub(x10, vuadd(vumul(x24, x9), vumul(x23, x10))), x6)), vumul(vuadd(vumul(vuadd(x27, vumul(x21, x12)), x9), vumul(0.0f, 0.0f)), x7)), vumul(0.0f, x8));
            at<float>(p1 + 456) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x25, vumul(x19, x12)), x10), vumul(0.0f, 0.0f)), x5), vumul(vusub(x27, vumul(x21, x12)), x6)), vumul(vusub(x11, vuadd(vumul(x22, x10), vumul(x24, x11))), x7)), vumul(0.0f, x8));
            at<float>(p1 + 460) = vuadd(vuadd(vuadd(vumul(0.0f, x5), vumul(0.0f, x6)), vumul(0.0f, x7)), vumul(1.0f, x8));
            q1 = at<q128>(p1 + 448);
            at<int32_t>(p1 + 580) = 1;
            at<q128>(p1 + 464) = q1;
            x28 = at<float>(p1 + 588);
            q2 = g::q_001e1000;
            at<q128>(p1 + 496) = q2;
            x29 = at<float>(at<int32_t>(p3 + 308));
            at<float>(p1 + 484) = x28;
            at<float>(p1 + 480) = x29;
            at<float>(p1 + 488) = at<float>(at<int32_t>(p3 + 308) + 8);
            w1 = q2.hi;
            goto L_13f191c;
        }
        n2 = at<int32_t>(p1 + 580);
    }
    if (n2 != 0)
    {
        p4 = at<int32_t>(p3 + 308);
        x30 = at<float>(p2 + 4100);
        x31 = at<float>(p2 + 4104);
        x32 = at<float>(p2 + 4108);
        x33 = at<float>(p4 + 4);
        x34 = at<float>(p4 + 8);
        x35 = at<float>(p4 + 12);
        p5 = fr;
        at<float>(p5) = vusub(fin(at<float>(p2 + 4096)), fin(at<float>(p4)));
        at<float>(p5 + 4) = vusub(fin(x30), fin(x33));
        at<float>(p5 + 8) = vusub(fin(x31), fin(x34));
        at<float>(p5 + 12) = vusub(fin(x32), fin(x35));
        p6 = fr;
        x36 = fin(at<float>(p6));
        x37 = fin(at<float>(p6 + 4));
        x38 = fin(at<float>(p6 + 8));
        x39 = fin(at<float>(p6 + 12));
        x40 = vuadd(0.0f, 1.0f);
        x41 = vuadd(0.0f, 1.0f);
        x42 = vuadd(0.0f, 1.0f);
        x43 = fin(at<float>(p1 + 444));
        x44 = vumul(fin(at<float>(p1 + 436)), x42);
        x45 = vumul(fin(at<float>(p1 + 440)), x40);
        x46 = vumul(fin(at<float>(p1 + 432)), x41);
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
        at<float>(p1 + 448) = vuadd(vuadd(vuadd(vumul(vusub(x40, vuadd(vumul(x54, x42), vumul(x53, x40))), x36), vumul(vuadd(vumul(vuadd(x57, vumul(x51, x43)), x42), vumul(0.0f, 0.0f)), x37)), vumul(vusub(x56, vumul(x50, x43)), x38)), vumul(0.0f, x39));
        at<float>(p1 + 452) = vuadd(vuadd(vuadd(vumul(vusub(x57, vumul(x51, x43)), x36), vumul(vusub(x41, vuadd(vumul(x55, x40), vumul(x54, x41))), x37)), vumul(vuadd(vumul(vuadd(x58, vumul(x52, x43)), x40), vumul(0.0f, 0.0f)), x38)), vumul(0.0f, x39));
        at<float>(p1 + 456) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x56, vumul(x50, x43)), x41), vumul(0.0f, 0.0f)), x36), vumul(vusub(x58, vumul(x52, x43)), x37)), vumul(vusub(x42, vuadd(vumul(x53, x41), vumul(x55, x42))), x38)), vumul(0.0f, x39));
        at<float>(p1 + 460) = vuadd(vuadd(vuadd(vumul(0.0f, x36), vumul(0.0f, x37)), vumul(0.0f, x38)), vumul(1.0f, x39));
        x59 = fin(at<float>(p1 + 448));
        x60 = fin(at<float>(p1 + 452));
        x61 = fin(at<float>(p1 + 456));
        x62 = at<float>(p1 + 460);
        x63 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
        x64 = vumul(x60, x63);
        x65 = vumul(x61, x63);
        at<float>(p1 + 464) = vumul(x59, x63);
        at<float>(p1 + 468) = x64;
        at<float>(p1 + 472) = x65;
        at<float>(p1 + 476) = x62;
        vu.set(21, x64);
        vu.set(22, x65);
        vu.set(23, x62);
        n3 = slot::GetCollisionDBPlane(p2 + 4088, fr, xd, nd, 0x13f190cu);
        q3 = at<q128>(n3);
        at<q128>(p1 + 496) = q3;
        q4 = at<q128>(p2 + 4096);
        at<q128>(p1 + 480) = q4;
        w1 = q4.hi;
        w2 = q3.hi;
    }
L_13f191c:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// gamecore_sub_013F1938 (0x13f1938)
int32_t gamecore_sub_013F1938(gptr<S8315> p1, gptr<S8316> p2)
{
    int32_t n1{}, n2{}, n3{}, n5{}, n6{};
    float x1{}, x2{}, x3{}, x4{};
    bool b1{}, b2{};
    n1 = p1->i32_0244;
    if (n1 == 0)
    {
        x1 = p2->f32_0048;
        b1 = fin(x1) + fin(p1->f32_0034) <= 0.0f;
    }
    else
    {
        x2 = fin(p1->f32_01f4);
        if (x2 >= 0.0f)
            n2 = 0.70710677f > x2 ? 0 : 1;
        else
            n2 = x2 <= -0.70710677f ? 1 : 0;
        if (n2 == 0)
            goto L_13f19cc;
        b1 = fin(p1->f32_01c4) < 0.0f;
    }
    if (b1)
    {
        n3 = 1;
        goto L_13f19d0;
    }
L_13f19cc:;
    n3 = 0;
L_13f19d0:;
    if (n3 != 0)
        return 1;
    if (n1 == 0)
    {
        x3 = p2->f32_0048;
        b2 = 0.0f <= fin(x3) - fin(p1->f32_0034);
    }
    else
    {
        x4 = fin(p1->f32_01f4);
        if (x4 >= 0.0f)
            n5 = 0.70710677f > x4 ? 0 : 1;
        else
            n5 = x4 <= -0.70710677f ? 1 : 0;
        if (n5 == 0)
            goto L_13f1a6c;
        b2 = 0.0f < fin(p1->f32_01c4);
    }
    if (b2)
    {
        n6 = 1;
        goto L_13f1a70;
    }
L_13f1a6c:;
    n6 = 0;
L_13f1a70:;
    if (n6 == 0)
        return 0;
    return 1;
}

// gamecore_sub_013F1A88 (0x13f1a88)
void gamecore_sub_013F1A88(gptr<S7469> p1)
{
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{};
    gptr<S10009> p2{}, p3{};
    bool b1{}, b2{};
    slot::isysGetThisSubThread(xd, nd, 0x13f1a9cu);
    n1 = p1->i32_0158;
    if ((uint32_t)(n1 - 1) >= 14u)
        return;
    switch (n1 - 1)
    {
    case 0:
    {
        n2 = fin(p1->f32_0114) <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
        if (n2 != 0)
            x1 = p1->f32_00b0;
        else
        {
            n3 = 0.70710665f <= fin(p1->f32_0120) ? 1 : 0;
            if (n3 == 0)
            {
                n4 = 2;
                goto L_13f2328;
            }
            x1 = p1->f32_00b0;
        }
        x2 = fin(x1);
        if (x2 >= 1e+01f || !(1.0f < fin(p1->f32_01a0)))
            n5 = x2 >= 5.0f ? 0 : 1;
        else
            n5 = 1;
        n6 = p1->i32_0244;
        if (n5 == 0)
        {
            if (n6 == 0)
                n7 = 0;
            else
                n7 = 0.0f < fin(p1->f32_01d0) ? 1 : 0;
            if (n7 == 0)
            {
                p2 = p1->p_0064;
                if (p2->i32_000c != 0)
                {
                    n8 = gamecore_sub_013F1938(p1, (uint32_t)p1 + 208);
                    if (n8 != 0)
                    {
                        n4 = 10;
                        goto L_13f2328;
                    }
                }
                if (!(fin(p1->f32_0188) < fin(p1->f32_018c)))
                    return;
                n9 = fin(p1->f32_0114) <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
                if (n9 == 0)
                    return;
                if (!(fin(p1->f32_0180) < fin(p1->f32_0184)))
                    p3 = p1->p_0064;
                else
                {
                    if (p1->p_02f4 == 0)
                    {
                        n4 = 4;
                        goto L_13f2328;
                    }
                    p3 = p1->p_0064;
                }
                if (p3->i32_000c == 0)
                    goto L_13f232c;
                p1->i32_0164 = 10;
                goto L_13f232c;
            }
            x3 = fin(p1->f32_01f4);
            if (x3 >= 0.0f)
                n10 = 0.98999995f >= x3 ? 1 : 0;
            else
                n10 = x3 < -0.98999995f ? 0 : 1;
            if (n10 != 0)
            {
                n4 = 8;
                goto L_13f2328;
            }
            if (p1->p_0064->i32_000c == 0)
                goto L_13f232c;
            p1->i32_0164 = 10;
            goto L_13f232c;
        }
        if (n6 == 0)
            n11 = 0;
        else
            n11 = 0.0f < fin(p1->f32_01d0) ? 1 : 0;
        if (n11 == 0)
        {
            slot::isysGetThisSubThread(xd, nd, 0x13f1d10u);
            x4 = fin(p1->f32_00b0);
            if (x4 >= 5.0f)
            {
                if (x4 >= 1e+01f)
                {
                    n12 = 0;
                    goto L_13f1d84;
                }
                x5 = -0.5f;
                x6 = p1->f32_00bc;
            }
            else
            {
                if (1.0f < fin(p1->f32_01a0))
                {
                    n12 = 0;
                    goto L_13f1d84;
                }
                x5 = 0.9f;
                x6 = p1->f32_00bc;
            }
            n12 = x5 <= fin(x6) ? 1 : 0;
L_13f1d84:;
            if (n12 == 0)
            {
                n4 = 7;
                goto L_13f2328;
            }
            n4 = 6;
            goto L_13f2328;
        }
        x7 = fin(p1->f32_01f4);
        if (x7 >= 0.0f)
            n13 = 0.98999995f >= x7 ? 1 : 0;
        else
            n13 = x7 < -0.98999995f ? 0 : 1;
        if (n13 == 0)
        {
            n4 = 10;
            goto L_13f2328;
        }
        n4 = 9;
        goto L_13f2328;
    }
    case 1:
    {
        n4 = 1;
        goto L_13f2328;
    }
    case 2:
    {
        x8 = fin(p1->f32_00b0);
        if (x8 >= 1e+01f || !(1.0f < fin(p1->f32_01a0)))
            n14 = x8 >= 5.0f ? 0 : 1;
        else
            n14 = 1;
        if (n14 != 0)
        {
            n4 = 7;
            goto L_13f2328;
        }
        if (!(fin(p1->f32_0188) < fin(p1->f32_018c)))
            return;
        n4 = 1;
        goto L_13f2328;
    }
    case 3:
    {
        x9 = fin(p1->f32_00b0);
        if (x9 >= 1e+01f || !(1.0f < fin(p1->f32_01a0)))
            n15 = x9 >= 5.0f ? 0 : 1;
        else
            n15 = 1;
        if (n15 != 0)
        {
            n4 = 7;
            goto L_13f2328;
        }
        x10 = fin(p1->f32_0260);
        if (fin(p1->f32_0264) > x10)
            n16 = 0;
        else
            n16 = fin(p1->f32_0210) <= fin(p1->p_0064->f32_0014) * x10 ? 1 : 0;
        if (n16 == 0)
            goto L_13f232c;
        p1->i32_0164 = 3;
        goto L_13f232c;
    }
    case 4:
    {
        goto L_13f232c;
    }
    case 5:
    {
        n17 = 1e+01f <= fin(p1->f32_00b0) ? 1 : 0;
        if (n17 == 0)
        {
            n4 = 7;
            goto L_13f2328;
        }
        n4 = 1;
        goto L_13f2328;
    }
    case 6:
    {
        n18 = fin(p1->f32_0114) <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
        if (n18 != 0)
            x11 = p1->f32_00b0;
        else
        {
            n19 = 0.70710665f <= fin(p1->f32_0120) ? 1 : 0;
            if (n19 == 0)
            {
                n4 = 6;
                goto L_13f2328;
            }
            x11 = p1->f32_00b0;
        }
        n20 = 1e+01f <= fin(x11) ? 1 : 0;
        n21 = p1->i32_0244;
        if (n20 == 0)
        {
            if (n21 == 0)
                n22 = 0;
            else
                n22 = 0.0f < fin(p1->f32_01d0) ? 1 : 0;
            if (n22 == 0)
            {
                slot::isysGetThisSubThread(xd, nd, 0x13f20d8u);
                x12 = fin(p1->f32_00b0);
                if (x12 >= 5.0f)
                {
                    if (x12 >= 1e+01f)
                    {
                        n23 = 0;
                        goto L_13f214c;
                    }
                    x13 = -0.5f;
                    x14 = p1->f32_00bc;
                }
                else
                {
                    if (1.0f < fin(p1->f32_01a0))
                    {
                        n23 = 0;
                        goto L_13f214c;
                    }
                    x13 = 0.9f;
                    x14 = p1->f32_00bc;
                }
                n23 = x13 <= fin(x14) ? 1 : 0;
L_13f214c:;
                if (n23 == 0)
                    goto L_13f232c;
                p1->i32_0164 = 6;
                goto L_13f232c;
            }
            x15 = fin(p1->f32_01f4);
            if (x15 >= 0.0f)
                n24 = 0.98999995f >= x15 ? 1 : 0;
            else
                n24 = x15 < -0.98999995f ? 0 : 1;
            if (n24 != 0)
            {
                n4 = 9;
                goto L_13f2328;
            }
            if (p1->p_0064->i32_000c == 0)
                goto L_13f232c;
            p1->i32_0164 = 10;
            goto L_13f232c;
        }
        if (n21 == 0)
            n25 = 0;
        else
            n25 = 0.0f < fin(p1->f32_01d0) ? 1 : 0;
        if (n25 == 0)
        {
            n4 = 1;
            goto L_13f2328;
        }
        x16 = fin(p1->f32_01f4);
        if (x16 >= 0.0f)
            n26 = 0.98999995f >= x16 ? 1 : 0;
        else
            n26 = x16 < -0.98999995f ? 0 : 1;
        if (n26 != 0)
        {
            n4 = 8;
            goto L_13f2328;
        }
        if (p1->p_0064->i32_000c == 0)
            goto L_13f232c;
        p1->i32_0164 = 10;
        goto L_13f232c;
    }
    case 7:
    {
        n4 = 1;
        goto L_13f2328;
    }
    case 8:
    {
        n4 = 1;
        goto L_13f2328;
    }
    case 9:
    {
        n4 = 12;
        goto L_13f2328;
    }
    case 10:
    {
        n4 = 1;
        goto L_13f2328;
    }
    case 11:
    {
        n27 = p1->i32_0244;
        if (n27 == 0)
            b1 = fin(p1->f32_0118) + fin(p1->f32_0034) <= 0.0f;
        else
        {
            x17 = fin(p1->f32_01f4);
            if (x17 >= 0.0f)
                n28 = 0.70710677f > x17 ? 0 : 1;
            else
                n28 = x17 <= -0.70710677f ? 1 : 0;
            if (n28 == 0)
                goto L_13f2210;
            b1 = fin(p1->f32_01c4) < 0.0f;
        }
        if (b1)
        {
            n29 = 1;
            goto L_13f2214;
        }
L_13f2210:;
        n29 = 0;
L_13f2214:;
        if (n29 == 0 || (uint32_t)p1->p_0174 != 20)
        {
            if (n27 == 0)
            {
                x18 = at<float>((uint32_t)p1 + 208 + 72);
                b2 = 0.0f <= fin(x18) - fin(p1->f32_0034);
            }
            else
            {
                x19 = fin(p1->f32_01f4);
                if (x19 >= 0.0f)
                    n30 = 0.70710677f > x19 ? 0 : 1;
                else
                    n30 = x19 <= -0.70710677f ? 1 : 0;
                if (n30 == 0)
                    goto L_13f22bc;
                b2 = 0.0f < fin(p1->f32_01c4);
            }
            if (b2)
            {
                n31 = 1;
                goto L_13f22c0;
            }
L_13f22bc:;
            n31 = 0;
L_13f22c0:;
            if (n31 == 0)
                x20 = p1->f32_0188;
            else
            {
                if ((uint32_t)p1->p_0174 == 19)
                {
                    n4 = 11;
                    goto L_13f2328;
                }
                x20 = p1->f32_0188;
            }
            if (!(fin(x20) < fin(p1->f32_018c)))
                return;
            n4 = 11;
            goto L_13f2328;
        }
        n4 = 13;
        goto L_13f2328;
    }
    case 12:
    {
        n4 = 12;
        goto L_13f2328;
    }
    case 13:
    {
        if (!(fin(p1->f32_0188) < fin(p1->f32_018c)))
            return;
        n4 = 15;
        goto L_13f2328;
    }
    default: __builtin_unreachable();
    }
L_13f2328:;
    p1->i32_0164 = n4;
L_13f232c:;
}

// gamecore_sub_013F2340 (0x13f2340)
void gamecore_sub_013F2340(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f2358u);
    n2 = p1->i32_0160;
    p1->i32_0168 = 0;
    if ((uint32_t)(n2 - 1) < 13u)
    {
        switch (n2 - 1)
        {
        case 0:
        {
            n3 = p1->i32_0150;
            if (n3 != 34)
                goto L_13f24c8;
            p1->i32_0168 = 1;
            p1->i32_015c = 1;
            goto L_13f24c4;
        }
        case 1:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 2;
            goto L_13f24ac;
        }
        case 2:
        {
            n3 = p1->i32_0150;
            if (n3 != 33)
                goto L_13f24c8;
            n4 = 3;
            goto L_13f24ac;
        }
        case 3:
        {
            n3 = p1->i32_0150;
            if (n3 != 34)
                goto L_13f24c8;
            n4 = 4;
            goto L_13f24ac;
        }
        case 4:
        {
            goto L_13f24c0;
        }
        case 5:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 6;
            goto L_13f24ac;
        }
        case 6:
        {
            n3 = p1->i32_0150;
            if (n3 != 34)
                goto L_13f24c8;
            n4 = 7;
            goto L_13f24ac;
        }
        case 7:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 8;
            goto L_13f24ac;
        }
        case 8:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 9;
            goto L_13f24ac;
        }
        case 9:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 10;
            goto L_13f24ac;
        }
        case 10:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 11;
            goto L_13f24ac;
        }
        case 11:
        {
            n3 = p1->i32_0150;
            if (n3 != 34)
                goto L_13f24c8;
            n4 = 12;
            goto L_13f24ac;
        }
        case 12:
        {
            n3 = p1->i32_0150;
            if (n3 != 35)
                goto L_13f24c8;
            n4 = 13;
            goto L_13f24ac;
        }
        default: __builtin_unreachable();
        }
L_13f24ac:;
        p1->i32_015c = n4;
        p1->i32_0168 = 1;
        goto L_13f24c4;
    }
L_13f24c0:;
    n3 = p1->i32_0150;
L_13f24c4:;
L_13f24c8:;
    if (n3 != 37)
    {
        n5 = AI_CheckDamage_Bow(n1, fr);
        if (n5 != 0)
            n2 = p1->i32_0160;
        else
        {
            n6 = z2c::AI_CheckDamage_SoundBow(n5, 0, n1);
            if (n6 != 0)
                n2 = p1->i32_0160;
            else
            {
                if (p1->i32_0304 == 0)
                    goto L_13f2544;
                n7 = AI_CheckDamage_Impact(n1, fr);
                if (n7 == 0)
                    return;
                n2 = p1->i32_0160;
            }
        }
    }
    if (n2 != 15)
    {
        p1->i32_0168 = 1;
        p1->i32_015c = 14;
    }
    else
    {
        p1->i32_015c = n2;
        p1->i32_0168 = 1;
    }
L_13f2544:;
}

// gamecore_sub_013F2558 (0x13f2558)
void gamecore_sub_013F2558(gptr<S7469> p1)
{
    int32_t n1{}, n2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    gptr<S10009> p2{};
    n1 = p1->i32_0158;
    if (n1 == 2 || n1 == 6 || n1 == 8 || n1 == 9 || n1 == 10 || n1 == 11 || n1 == 13)
    {
        n2 = p1->i32_017c;
        if ((uint32_t)(n2 - 30) >= 2u)
        {
            if ((uint32_t)(n2 - 28) >= 2u)
            {
                p1->i32_0214 = 0;
                goto L_13f2610;
            }
            x1 = p1->f32_0218;
            x2 = p1->f32_0210;
            if (fin(x1) < 0.0f)
                x1 = -x1;
            p1->f32_0210 = x1;
            if (n2 != 28)
                p1->f32_0218 = x2;
            else
                p1->f32_0218 = -x2;
        }
        else
        {
            x3 = p1->f32_0218;
            p1->f32_0210 = -p1->f32_0210;
            p1->f32_0218 = -x3;
        }
        p1->i32_0214 = 0;
L_13f2610:;
        x4 = p1->f32_0210;
        x5 = fin(x4);
        p2 = p1->p_0064;
        x6 = fin(p2->f32_0014);
        x7 = fin(p2->f32_0030);
        x8 = !(x5 < fin(p1->f32_0214)) ? fdiv(x5, x6) : fdiv(fin(-x4), x6);
        x9 = x5 >= 0.0f ? x5 * x7 : fin(-x4) * x7;
        p1->f32_0264 = x8 + x9;
        return;
    }
}

// gamecore_sub_013F2680 (0x13f2680)
float gamecore_sub_013F2680(gptr<S8317> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f26b4u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13f26c0u);
    const float x1 = AI_GetTimeOfCurrMotion(n2, p1->p_0064->f32_0068, fr);
    const float x2 = fin(x1);
    if (x2 > 0.0f)
    {
        const int32_t n3 = p1->i32_0178;
        const gptr<S10010> p2 = p1->p_0064;
        if ((uint32_t)(n3 - 30) >= 2u)
        {
            const float x3 = p1->f32_0210;
            const float x4 = fin(x3);
            p1->f32_02bc = x2 * fin(p2->f32_0078);
            p1->f32_02cc = x2 * (1.0f - fin(p2->f32_0084));
            const float x5 = x4 * fin(p2->f32_0080);
            const float x6 = x2 * fin(p2->f32_0078);
            const float x7 = x5 * x6;
            const float x8 = AI_GetAccelB(x3, x5, x7 + ((x4 + x5) * 0.5f * x6 - x7) * fin(p2->f32_007c), x6);
            p1->f32_02b4 = x8;
            const float x9 = AI_GetAccelA(x3, x5, x6, x8);
            p1->f32_02b0 = x9;
            const gptr<S10010> p3 = p1->p_0064;
            const float x10 = p1->f32_0218;
            const float x11 = fin(x10);
            const float x12 = x2 * fin(p3->f32_0084);
            const float x13 = fin(p3->f32_0090) + fin(p1->f32_0210) * fin(p3->f32_008c);
            const float x14 = x11 * x12;
            const float x15 = x14 + ((x13 * 3.0f - x11) * 0.5f * x12 - x14) * fin(p3->f32_0088);
            if (p1->i32_0178 != 28)
            {
                const float x16 = -x13;
                const float x17 = AI_GetAccelB(x10, x16, -x15, x12);
                p1->f32_02c4 = x17;
                const float x18 = AI_GetAccelA(x10, x16, x12, x17);
                p1->f32_02c0 = x18;
            }
            else
            {
                const float x19 = AI_GetAccelB(x10, x13, x15, x12);
                p1->f32_02c4 = x19;
                const float x20 = AI_GetAccelA(x10, x13, x12, x19);
                p1->f32_02c0 = x20;
            }
        }
        else
        {
            p1->f32_02bc = x1;
            const float x21 = p1->f32_0210;
            const float x22 = fin(x21);
            const float x23 = x22 * fin(p2->f32_0074);
            const float x24 = x23 * x2;
            const float x25 = AI_GetAccelB(x21, x23, x24 + ((x22 + x23) * 0.5f * x2 - x24) * fin(p2->f32_0070), x1);
            p1->f32_02b4 = x25;
            const float x26 = AI_GetAccelA(x21, x23, x1, x25);
            p1->f32_02b0 = x26;
            p1->f32_02c4 = 0.0f;
            p1->f32_02c0 = 0.0f;
        }
        const float x27 = p1->f32_0218;
        p1->f32_02b8 = p1->f32_0210;
        p1->f32_02c8 = x27;
        return x1;
    }
    p1->f32_02bc = 0.0f;
    p1->f32_02b0 = 0.0f;
    p1->f32_02b4 = 0.0f;
    p1->f32_02c0 = 0.0f;
    p1->f32_02c4 = 0.0f;
    return x1;
}

// gamecore_sub_013F2928 (0x13f2928)
void gamecore_sub_013F2928(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    q128 q1{}, q2{};
    gptr<S10009> p3{}, p4{}, p5{}, p6{}, p7{};
    bool b1{}, b2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f294cu);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f2958u);
    n2 = p1->i32_015c;
    if (p1->i32_0158 != n2)
    {
        p1->i32_018c = 0;
        p1->i32_0190 = 0;
        p1->i32_0194 = 0;
        p1->i32_0234 = 0;
        p1->i32_0238 = 0;
        p1->i32_019c = 0;
        p1->i32_0198 = 0;
        n3 = p1->i32_016c;
        q1 = g::q_001e0f90;
        p1->i32_0178 = n3;
        p1->q_0200 = q1;
        if ((uint32_t)(n2 - 1) < 15u)
        {
            switch (n2 - 1)
            {
            case 0:
            {
                p1->i32_0240 = 0;
                p1->p_0174 = 16;
                vu.hset(3, q1.hi);
                slot::iosGetRandom(x1, nd, 0x13f2a60u);
                p1->f32_0188 = fin(p1->p_0064->f32_004c) * fin(x1);
                gamecore_sub_013F2558(p1);
                x2 = fin(p1->f32_0114);
                n4 = x2 <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
                if (n4 != 0)
                    n5 = 0;
                else
                    n5 = fin(p1->f32_0120) < -0.98480767f ? 1 : 0;
                if (n5 == 0)
                {
                    w1 = q1.hi;
                    vu.hset(3, w1);
                    return;
                }
                p1->f32_0188 = fdiv(fin(p1->f32_0188), x2 * 0.099999994f);
                w1 = q1.hi;
                goto L_13f2fcc;
            }
            case 1:
            {
                p1->i32_0240 = 0;
                p1->p_0174 = 16;
                goto L_13f2b5c;
            }
            case 2:
            {
                p1->i32_0240 = 0;
                vu.hset(3, q1.hi);
                slot::iosGetRandom(x3, nd, 0x13f29ccu);
                p3 = p1->p_0064;
                p1->f32_0180 = fin(p3->f32_00b0) + fin(p3->f32_00b4) * fin(x3);
                slot::iosGetRandom(x4, nd, 0x13f29e8u);
                p4 = p1->p_0064;
                x5 = p1->f32_0210;
                p1->f32_0188 = fin(p4->f32_00a4) + fin(p4->f32_00a8) + fin(p4->f32_00ac) * fin(x4);
                x6 = AI_GetAccelA_at0(x5, 0.0f, p4->f32_00a4);
                p5 = p1->p_0064;
                p1->f32_02e8 = x6;
                x7 = AI_GetAccelB_at0(p1->f32_0210, 0.0f, p5->f32_00a4);
                x8 = p1->f32_0210;
                p1->f32_02ec = x7;
                p1->f32_02f0 = x8;
                w1 = q1.hi;
                goto L_13f2fcc;
            }
            case 3:
            {
                p1->i32_0188 = 0;
                p1->i32_0240 = 0;
                w1 = q1.hi;
                goto L_13f2fcc;
            }
            case 4:
            {
                goto L_13f2fc8;
            }
            case 5:
            {
                p1->i32_0240 = 0;
                p1->p_0174 = 16;
                goto L_13f2b5c;
            }
            case 6:
            {
                p1->i32_0240 = 0;
                p1->p_0174 = 16;
                vu.hset(3, q1.hi);
                gamecore_sub_013F2558(p1);
                w1 = q1.hi;
                vu.hset(3, w1);
                return;
            }
            case 7: case 8:
            {
                p1->i32_0240 = 1;
                p1->p_0174 = 16;
                goto L_13f2b5c;
            }
            case 9:
            {
                p1->i32_0240 = 0;
                p1->i32_023c = 0;
                if (!(fin(p1->f32_024c) - fin(at<float>(at<int32_t>(p2 + 308) + 4)) < fin(p1->f32_0060)))
                {
                    vu.hset(3, q1.hi);
                    slot::iosGetRandom(x9, nd, 0x13f2bc0u);
                    p6 = p1->p_0064;
                    x10 = fin(p6->f32_0058);
                    p1->f32_02a0 = (x10 + (fin(p6->f32_0054) - x10) * fin(x9)) * 0.017453292f;
                }
                else
                    p1->f32_02a0 = fin(p1->p_0064->f32_0058) * 0.017453292f;
                n6 = p1->i32_0244;
                if (n6 == 0)
                    b1 = fin(p1->f32_0118) + fin(p1->f32_0034) <= 0.0f;
                else
                {
                    x11 = fin(p1->f32_01f4);
                    if (x11 >= 0.0f)
                        n7 = 0.70710677f > x11 ? 0 : 1;
                    else
                        n7 = x11 <= -0.70710677f ? 1 : 0;
                    if (n7 == 0)
                        goto L_13f2c88;
                    b1 = fin(p1->f32_01c4) < 0.0f;
                }
                if (b1)
                {
                    n8 = 1;
                    goto L_13f2c8c;
                }
L_13f2c88:;
                n8 = 0;
L_13f2c8c:;
                if (n8 != 0)
                    n9 = 19;
                else
                {
                    if (n6 == 0)
                    {
                        x12 = at<float>((uint32_t)p1 + 208 + 72);
                        b2 = 0.0f <= fin(x12) - fin(p1->f32_0034);
                    }
                    else
                    {
                        x13 = fin(p1->f32_01f4);
                        if (x13 >= 0.0f)
                            n10 = 0.70710677f > x13 ? 0 : 1;
                        else
                            n10 = x13 <= -0.70710677f ? 1 : 0;
                        if (n10 == 0)
                            goto L_13f2d24;
                        b2 = 0.0f < fin(p1->f32_01c4);
                    }
                    if (b2)
                    {
                        n11 = 1;
                        goto L_13f2d28;
                    }
L_13f2d24:;
                    n11 = 0;
L_13f2d28:;
                    if (n11 != 0)
                        n9 = 20;
                    else
                    {
                        vu.hset(3, q1.hi);
                        slot::iosGetRandom(x14, nd, 0x13f2d38u);
                        n9 = fin(x14) >= 0.5f ? 20 : 19;
                    }
                }
                p1->p_0174 = n9;
                n12 = p1->i32_016c != 28 ? 18 : 17;
                p1->i32_0170 = n12;
                q2 = p1->q_0130;
                n13 = p1->p_0174;
                p1->q_0270 = q2;
                if (n13 != 19)
                {
                    if (p1->i32_0170 != 17)
                    {
                        x15 = p1->f32_02a0;
                        goto L_13f2db0;
                    }
                    x16 = p1->f32_02a0;
                }
                else
                {
                    if (p1->i32_0170 == 17)
                    {
                        x15 = p1->f32_02a0;
                        goto L_13f2db0;
                    }
                    x16 = p1->f32_02a0;
                }
                x15 = -x16;
L_13f2db0:;
                vu.hset(2, q2.hi);
                vu.hset(3, q1.hi);
                x17 = gamecore_sub_013F2680(p1, fr);
                w1 = vu.hget(3);
                x18 = fin(x17) - 0.29999998f;
                p1->f32_02ac = p1->f32_026c;
                p1->f32_0188 = x18;
                x19 = AI_GetAccelB(0.0f, 0.0f, x15, x18);
                p1->f32_02a8 = x19;
                x20 = p1->f32_0188;
                goto L_13f2eb0;
            }
            case 10:
            {
                p1->i32_0240 = 0;
                p1->i32_023c = 0;
                n14 = n3 != 28 ? 18 : 17;
                p1->i32_0170 = n14;
                vu.hset(3, q1.hi);
                gamecore_sub_013F2680(p1, fr);
                x20 = gamecore_sub_013F2680(p1, fr);
                w1 = vu.hget(3);
                x21 = p1->f32_026c;
                p1->f32_02ac = x21;
                p1->f32_0188 = fin(x20) - 0.29999998f;
                x19 = AI_GetAccelB(0.0f, 0.0f, -x21, x20);
                p1->f32_02a8 = x19;
                goto L_13f2eb0;
            }
            case 11:
            {
                p1->i32_0240 = 0;
                vu.hset(3, q1.hi);
                slot::iosGetRandom(x22, nd, 0x13f2e08u);
                p7 = p1->p_0064;
                x23 = fin(p7->f32_0064);
                p1->f32_0188 = x23 + (fin(p7->f32_0060) - x23) * fin(x22);
                gamecore_sub_013F2558(p1);
                w1 = q1.hi;
                vu.hset(3, w1);
                return;
            }
            case 12:
            {
                p1->i32_0240 = 1;
                p1->f32_0188 = 1.0f;
                p1->i32_023c = 0;
                n15 = n3 != 30 ? 18 : 17;
                p1->i32_0170 = n15;
                if ((uint32_t)p1->p_0174 != 19)
                    p1->p_0174 = 19;
                else
                    p1->p_0174 = 20;
                vu.hset(3, q1.hi);
                gamecore_sub_013F2680(p1, fr);
                w1 = vu.hget(3);
                vu.hset(3, w1);
                return;
            }
            case 13:
            {
                vu.hset(3, q1.hi);
                n16 = slot::GetCharacterClass(n1, xd, nd, 0x13f2f20u);
                x24 = AI_GetTimeOfCurrMotion(n16, 1.0f, fr);
                w1 = vu.hget(3);
                p1->f32_0188 = x24;
                p8 = at<int32_t>(p2 + 316);
                x25 = fin(p1->f32_0210);
                x26 = fin(p1->f32_0214);
                x27 = fin(p1->f32_0218);
                x28 = fin(p1->f32_021c);
                x29 = vuadd(0.0f, 1.0f);
                x30 = vuadd(0.0f, 1.0f);
                x31 = vuadd(0.0f, 1.0f);
                x32 = fin(at<float>(p8 + 12));
                x33 = vumul(fin(at<float>(p8 + 4)), x31);
                x34 = vumul(fin(at<float>(p8 + 8)), x29);
                x35 = vumul(fin(at<float>(p8)), x30);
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
                p1->f32_0220 = vuadd(vuadd(vuadd(vumul(vusub(x29, vuadd(vumul(x43, x31), vumul(x42, x29))), x25), vumul(vuadd(vumul(vuadd(x46, vumul(x40, x32)), x31), vumul(0.0f, 0.0f)), x26)), vumul(vusub(x45, vumul(x39, x32)), x27)), vumul(0.0f, x28));
                p1->f32_0224 = vuadd(vuadd(vuadd(vumul(vusub(x46, vumul(x40, x32)), x25), vumul(vusub(x30, vuadd(vumul(x44, x29), vumul(x43, x30))), x26)), vumul(vuadd(vumul(vuadd(x47, vumul(x41, x32)), x29), vumul(0.0f, 0.0f)), x27)), vumul(0.0f, x28));
                p1->f32_0228 = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x45, vumul(x39, x32)), x30), vumul(0.0f, 0.0f)), x25), vumul(vusub(x47, vumul(x41, x32)), x26)), vumul(vusub(x31, vuadd(vumul(x42, x30), vumul(x44, x31))), x27)), vumul(0.0f, x28));
                p1->f32_022c = vuadd(vuadd(vuadd(vumul(0.0f, x25), vumul(0.0f, x26)), vumul(0.0f, x27)), vumul(1.0f, x28));
                vu.hset(3, w1);
                return;
            }
            case 14:
            {
                p1->i32_02ec = 0;
                w1 = q1.hi;
                goto L_13f2fcc;
            }
            default: __builtin_unreachable();
            }
L_13f2eb0:;
            x48 = AI_GetAccelA(0.0f, 0.0f, x20, x19);
            p1->f32_02a4 = x48;
            goto L_13f2fcc;
L_13f2b5c:;
            p1->i32_023c = 0;
            vu.hset(3, q1.hi);
            x49 = gamecore_sub_013F2680(p1, fr);
            w1 = vu.hget(3);
            p1->f32_0188 = x49;
            goto L_13f2fcc;
        }
L_13f2fc8:;
        p1->i32_0188 = 0;
        w1 = q1.hi;
    }
L_13f2fcc:;
    vu.hset(3, w1);
}

// gamecore_sub_013F2FF0 (0x13f2ff0)
void gamecore_sub_013F2FF0(gptr<S7469> p1, float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x12{}, x9{}, x10{}, x11{};
    int32_t n1{};
    bool b1{};
    x3 = fin(x1);
    x4 = fin(x2);
    n1 = p1->i32_0170;
    if (n1 == 17)
    {
        x5 = fin(p1->f32_023c);
        if (x4 >= 0.0f)
        {
            if (x5 >= x4)
                goto L_13f30e8;
        }
        else if (x5 >= fin(-x2))
            goto L_13f30e8;
        x6 = x5 + x3 * fin(g::f32_014657e0);
        p1->f32_023c = x6;
        if (x4 >= 0.0f)
        {
            if (x4 >= x6)
                return;
        }
        else if (fin(-x2) >= x6)
            return;
        p1->f32_023c = x2;
        if (x4 >= 0.0f)
            return;
        x7 = -x2;
        goto L_13f3214;
L_13f30e8:;
        x8 = x5 - x3 * fin(g::f32_014657e0);
        p1->f32_023c = x8;
        if (x4 >= 0.0f)
        {
            if (x8 >= x4)
                return;
        }
        else if (x8 >= fin(-x2))
            return;
        p1->f32_023c = x2;
        if (x4 >= 0.0f)
            return;
        x7 = -x2;
    }
    else
    {
        if (n1 < 18)
        {
            if (n1 == 16)
            {
                x12 = p1->f32_023c;
                p1->f32_023c = fin(x12) + fin(-x12) * 4.0f * fin(g::f32_014657e0);
                return;
            }
            return;
        }
        if (n1 != 18)
            return;
        x9 = fin(p1->f32_023c);
        if (x4 >= 0.0f)
        {
            if (fin(-x2) >= x9)
                goto L_13f31c0;
        }
        else if (x4 >= x9)
            goto L_13f31c0;
        x10 = x9 - x3 * fin(g::f32_014657e0);
        p1->f32_023c = x10;
        if (x4 >= 0.0f)
        {
            b1 = x10 < fin(-x2);
            goto L_13f31f8;
        }
        if (x10 < x4)
            goto L_13f3200;
        return;
L_13f31c0:;
        x11 = x9 + x3 * fin(g::f32_014657e0);
        p1->f32_023c = x11;
        if (x4 < 0.0f)
        {
            if (x4 < x11)
                goto L_13f3200;
            return;
        }
        b1 = fin(-x2) < x11;
L_13f31f8:;
        if (!b1)
            return;
L_13f3200:;
        p1->f32_023c = x2;
        if (x4 < 0.0f)
            return;
        x7 = -x2;
    }
L_13f3214:;
    p1->f32_023c = x7;
}

// gamecore_sub_013F3220 (0x13f3220)
void gamecore_sub_013F3220(gptr<S7469> p1, int32_t n1, int32_t n2)
{
    float x1{}, x2{}, xd{}, x3{};
    uint32_t nd{};
    x1 = p1->f32_02a0;
    if (n1 != 19)
    {
        if (n1 != 20)
            return;
        if (n2 != 17)
        {
            if (n2 != 18)
                return;
            x2 = p1->f32_018c;
            if (!(fin(x2) <= fin(p1->f32_0188)))
            {
                slot::AI_UpdateVelocity((uint32_t)p1 + 620, x1, p1->p_0064->f32_005c, xd, nd, 0x13f3368u);
                goto L_13f3368;
            }
        }
        else
        {
            x2 = p1->f32_018c;
            if (!(fin(x2) <= fin(p1->f32_0188)))
            {
                slot::AI_UpdateVelocity((uint32_t)p1 + 620, -x1, p1->p_0064->f32_005c, xd, nd, 0x0u);
                return;
            }
        }
    }
    else if (n2 != 17)
    {
        if (n2 != 18)
            return;
        x2 = p1->f32_018c;
        if (!(fin(x2) <= fin(p1->f32_0188)))
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 620, -x1, p1->p_0064->f32_005c, xd, nd, 0x0u);
            return;
        }
    }
    else
    {
        x2 = p1->f32_018c;
        if (!(fin(x2) <= fin(p1->f32_0188)))
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 620, x1, p1->p_0064->f32_005c, xd, nd, 0x0u);
            return;
        }
    }
    x3 = fin(x2);
    at<float>((uint32_t)p1 + 620) = fin(p1->f32_02ac) + fin(p1->f32_02a4) * 0.16666666f * x3 * x3 * x3 + fin(p1->f32_02a8) * 0.5f * x3 * x3;
L_13f3368:;
}

// gamecore_sub_013F3378 (0x13f3378)
void gamecore_sub_013F3378(gptr<S7469> p1, gptr<S7610> p2, float x1, float x2)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    const float x5 = fin(p1->f32_0230) - fin(p2->f32_0000);
    float x10{}, x11{}, x12{};
    if (0.0f >= x5)
    {
        if (x5 >= 0.0f)
        {
            const float x6 = p1->f32_023c;
            if (fin(x6) == 0.0f)
            {
                const gptr<S10009> p3 = p1->p_0064;
                p1->i32_0268 = 40;
                const float x7 = p1->f32_02fc;
                const float x8 = p3->f32_0030;
                const float x9 = p2->f32_0000;
                p1->f32_0234 = 0.0f;
                x10 = x3 + fin(x9) * fin(x8) + fin(x7);
                x11 = p3->f32_0020;
                x12 = 0.0f;
            }
            else
            {
                const gptr<S10009> p4 = p1->p_0064;
                p1->i32_0268 = 40;
                const float x13 = fin(p4->f32_002c);
                const float x14 = x4 >= 0.0f ? x4 * x13 : fin(-x2) * x13;
                const float x15 = p4->f32_0030;
                const float x16 = p2->f32_0000;
                const float x17 = p1->f32_02fc;
                p1->i32_0234 = 0;
                x10 = x3 + x14 + (fin(x16) * fin(x15) + fin(x17));
                x11 = p4->f32_0020;
                x12 = p1->f32_0234;
            }
        }
        else
        {
            const gptr<S10009> p5 = p1->p_0064;
            p1->i32_0268 = 39;
            const float x18 = p5->f32_0038;
            const float x19 = p5->f32_0028;
            const float x20 = fin(p5->f32_002c);
            const float x21 = x4 >= 0.0f ? x4 * x20 : fin(-x2) * x20;
            x10 = x3 - fin(x18) * fin(x19) + x21 + (fin(p2->f32_0000) * fin(p5->f32_0030) + fin(p1->f32_02fc));
            x11 = p5->f32_0020;
            x12 = p5->f32_0038;
        }
    }
    else
    {
        const gptr<S10009> p6 = p1->p_0064;
        p1->i32_0268 = 38;
        const float x22 = p6->f32_0038;
        const float x23 = p6->f32_0024;
        const float x24 = fin(p6->f32_002c);
        const float x25 = x4 >= 0.0f ? x4 * x24 : fin(-x2) * x24;
        x10 = x3 + fin(x22) * fin(x23) + x25 + (fin(p2->f32_0000) * fin(p6->f32_0030) + fin(p1->f32_02fc));
        x11 = p6->f32_0020;
        x12 = fin(p6->f32_0038) * fin(p1->f32_0300);
    }
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 612, x10, x11, xd, nd, 0x13f3540u);
    const gptr<S10009> p7 = p1->p_0064;
    p1->f32_0230 = fin(p7->f32_0014) * fin(p1->f32_0260);
    p1->f32_0230 = fin(p1->f32_0230) * fin(p1->f32_02f8);
    slot::AI_UpdateVelocity((uint32_t)p1 + 564, x12, p7->f32_0034, xd, nd, 0x13f3578u);
    slot::AI_UpdateVelocity(p2, p1->f32_0230, p1->f32_0234, xd, nd, 0x13f3588u);
    const gptr<S10009> p8 = p1->p_0064;
    slot::AI_UpdateVelocity((uint32_t)p1 + 568, p8->f32_0040, p8->f32_003c, xd, nd, 0x13f359cu);
    slot::AI_UpdateVelocity((uint32_t)p2 + 8, 0.0f, p1->f32_0238, xd, nd, 0x0u);
}

// gamecore_sub_013F35C8 (0x13f35c8)
void gamecore_sub_013F35C8(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f35e8u);
    const gptr<S10009> p2 = p1->p_0064;
    const float x1 = p2->f32_0068;
    p1->f32_0260 = x1;
    slot::AI_UpdateVelocity((uint32_t)p1 + 612, x1, p2->f32_006c, xd, nd, 0x13f3604u);
    if ((uint32_t)(p1->i32_0178 - 30) >= 2u)
    {
        float x2 = p1->f32_018c;
        const float x3 = fin(x2);
        if (!(x3 <= fin(p1->f32_02bc)))
        {
            slot::AI_UpdateVelocity((uint32_t)p1 + 528, 0.0f, 0.099999994f, xd, nd, 0x13f36e0u);
            x2 = p1->f32_018c;
        }
        else
            p1->f32_0210 = fin(p1->f32_02b8) + fin(p1->f32_02b0) * 0.5f * x3 * x3 + fin(p1->f32_02b4) * x3;
        const float x4 = fin(x2);
        const float x5 = fin(p1->f32_02cc);
        int32_t n2{};
        if (x5 > x4)
            n2 = p1->i32_000c;
        else
        {
            const float x6 = x4 - x5;
            p1->f32_0218 = fin(p1->f32_02c8) + fin(p1->f32_02c0) * 0.5f * x6 * x6 + fin(p1->f32_02c4) * x6;
            n2 = p1->i32_000c;
        }
        if (n2 != 0)
            return;
        const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x13f373cu);
        AI_GetTimeOfCurrMotion(n3, 1.0f, fr + 32);
        return;
    }
    const float x7 = fin(p1->f32_018c);
    const gptr<S10009> p3 = p1->p_0064;
    p1->f32_0210 = fin(p1->f32_02b8) + fin(p1->f32_02b0) * 0.5f * x7 * x7 + fin(p1->f32_02b4) * x7;
    slot::AI_UpdateVelocity((uint32_t)p1 + 568, p3->f32_0040, p3->f32_003c, xd, nd, 0x13f365cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, p1->f32_0238, xd, nd, 0x0u);
}

// gamecore_sub_013F3778 (0x13f3778)
void gamecore_sub_013F3778(gptr<S7469> p1)
{
    p1->i32_0184 = 0;
    p1->f32_0260 = 1.0f;
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 612, 1.0f, p1->p_0064->f32_0020, xd, nd, 0x13f37b8u);
    p1->i32_0230 = 0;
    gptr<S10009> p2 = p1->p_0064;
    const float x1 = fin(p1->f32_018c);
    if (!(x1 <= fin(p2->f32_00a4)))
    {
        slot::AI_UpdateVelocity((uint32_t)p1 + 528, p1->f32_0230, 1.0f, xd, nd, 0x13f3818u);
        p2 = p1->p_0064;
    }
    else
        p1->f32_0210 = fin(p1->f32_02f0) + fin(p1->f32_02e8) * 0.5f * x1 * x1 + fin(p1->f32_02ec) * x1;
    slot::AI_UpdateVelocity((uint32_t)p1 + 568, p2->f32_0040, p2->f32_003c, xd, nd, 0x13f3830u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, at<float>((uint32_t)p1 + 568), xd, nd, 0x13f3840u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, p1->p_0064->f32_0044, xd, nd, 0x0u);
}

// gamecore_sub_013F3868 (0x13f3868)
void gamecore_sub_013F3868(gptr<S7469> p1)
{
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, p1->p_0064->f32_0044, xd, nd, 0x13f38a4u);
    const gptr<S10009> p2 = p1->p_0064;
    const float x1 = p2->f32_00a0;
    p1->f32_0260 = x1;
    slot::AI_UpdateVelocity((uint32_t)p1 + 612, x1, p2->f32_009c, xd, nd, 0x13f38bcu);
    const gptr<S10009> p3 = p1->p_0064;
    p1->f32_0230 = fin(p3->f32_0014) * fin(p1->f32_0260);
    slot::AI_UpdateVelocity((uint32_t)p1 + 564, p3->f32_0094, p3->f32_0098, xd, nd, 0x13f38e0u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 528, p1->f32_0230, p1->f32_0234, xd, nd, 0x13f38f0u);
    const gptr<S10009> p4 = p1->p_0064;
    slot::AI_UpdateVelocity((uint32_t)p1 + 568, p4->f32_0040, p4->f32_003c, xd, nd, 0x13f3904u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 536, 0.0f, p1->f32_0238, xd, nd, 0x0u);
}

// gamecore_sub_013F3930 (0x13f3930)
void gamecore_sub_013F3930(gptr<S7469> p1)
{
    float x2{};
    if (!(0.0f <= fin(p1->f32_00e8)))
    {
        float x1 = p1->f32_0120;
        if (fin(x1) < 0.0f)
            x1 = -x1;
        x2 = fin(x1) * 0.5f;
    }
    else
    {
        const float x3 = p1->f32_0120;
        const float x4 = fin(x3);
        x2 = x4 < 0.0f ? 1.0f - fin(-x3) * 0.5f : 1.0f - x4 * 0.5f;
    }
    const float x5 = fin(p1->p_0064->f32_0050);
    const float x6 = x2 * x5;
    float x7{};
    uint32_t nd{};
    slot::iosGetRandom(x7, nd, 0x13f39f0u);
    float x8{};
    slot::iosGetRandom(x8, nd, 0x13f3a00u);
    const float x9 = fin(x8);
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13f3a08u);
    gptr<S10009> p2{};
    if (!(fin(p1->f32_0190) < fin(p1->f32_0194)))
        p2 = p1->p_0064;
    else
    {
        int32_t n1{};
        if (x9 >= x6)
            n1 = x9 >= x6 + (1.0f - x2) * x5 ? 16 : 18;
        else
            n1 = 17;
        p1->i32_0170 = n1;
        p1->f32_0190 = fin(x7) * 5.0f;
        p1->i32_0194 = 0;
        p2 = p1->p_0064;
    }
    gamecore_sub_013F2FF0(p1, p2->f32_0044, 1.0f);
    const gptr<S10009> p3 = p1->p_0064;
    AI_GetRandomVelocity((uint32_t)p1 + 608, (uint32_t)p1 + 408, (uint32_t)p1 + 412, p3->f32_0018, p3->f32_001c, 1.0f, p3->f32_0048);
    gamecore_sub_013F3378(p1, (uint32_t)p1 + 528, p1->f32_0260, p1->f32_023c);
}

// gamecore_sub_013F3AC8 (0x13f3ac8)
int32_t gamecore_sub_013F3AC8(gptr<S7469> p1)
{
    const float x1 = fin(p1->f32_0030);
    const float x2 = fin(p1->f32_0114);
    const int32_t n1 = x2 <= x1 * 0.79999995f ? 1 : 0;
    int32_t n2{};
    if (n1 != 0)
        n2 = 0;
    else
        n2 = fin(p1->f32_0120) < -0.98480767f ? 1 : 0;
    uint32_t n4{};
    int32_t n6{}, n7{}, n8{};
    if (n2 == 0)
    {
        const int32_t n3 = x2 <= x1 * 0.79999995f ? 1 : 0;
        if (n3 != 0)
        {
            uint32_t nd{};
            float x3{};
            slot::iosGetRandom(x3, nd, 0x13f3bd0u);
            const float x4 = fin(x3);
            if (!(fin(p1->f32_0190) < fin(p1->f32_0194)))
                n4 = p1->i32_0170;
            else if (x4 < 0.5f)
                n4 = 17;
            else
                n4 = x4 < 1.0f ? 18 : 16;
        }
        else
            n4 = !(0.0f <= fin(p1->f32_00e8)) ? 18 : 17;
    }
    else
    {
        n4 = 0.0f <= fin(p1->f32_00e8) ? 17 : 18;
        const int32_t n5 = fin(p1->f32_0120) < -0.19999999f ? 1 : 0;
        if (n5 != 0)
        {
            n6 = n4 ^ 0x11u;
            n7 = 31;
            n8 = 30;
            return n6 != 0 ? n7 : n8;
        }
    }
    n6 = n4 ^ 0x11u;
    n7 = 29;
    n8 = 28;
    return n6 != 0 ? n7 : n8;
}

// gamecore_sub_013F3C38 (0x13f3c38)
int32_t gamecore_sub_013F3C38(gptr<S7469> p1)
{
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13f3c4cu);
    const int32_t n1 = fin(p1->f32_0114) <= fin(p1->f32_0030) * 0.79999995f ? 1 : 0;
    if (n1 == 0)
    {
        const float x1 = p1->f32_0120;
        const int32_t n2 = 0.70710665f <= fin(x1) ? 1 : 0;
        if (n2 != 0)
            return 26;
        return gamecore_sub_013F3AC8(p1);
    }
    const float x2 = fin(p1->f32_0088);
    int32_t n4{};
    if (fin(p1->f32_00b0) >= 8.0f)
        n4 = 0.0f <= x2 ? 22 : 21;
    else
        n4 = 0.0f > x2 ? 21 : 22;
    if (n4 == 21)
        return 28;
    if (n4 == 22)
        return 29;
    if (n4 == 23)
        return 30;
    if (n4 != 24)
        return 26;
    return 31;
}

// gamecore_sub_013F3D48 (0x13f3d48)
void gamecore_sub_013F3D48(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 16;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{};
    bool b1{};
    int32_t n1{}, n2{}, n3{};
    uint32_t nd{};
    x1 = fin(p1->f32_01f4);
    b1 = x1 >= 0.0f ? 0.70710665f < x1 : x1 < -0.70710665f;
    if (b1)
        n1 = 0;
    else
    {
        x2 = vuadd(0.0f, 1.0f);
        x3 = vumul(fin(p1->f32_01f4), fin(p1->f32_0134));
        x4 = vumul(fin(p1->f32_01f8), fin(p1->f32_0138));
        w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(p1->f32_013c)) << 32;
        x5 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_01f0), fin(p1->f32_0130))), vumul(x2, x3)), vumul(x2, x4))) | 0)));
        if (x5 >= 0.0f)
            n1 = 0.70710665f >= x5 ? 0 : 1;
        else
            n1 = x5 < -0.70710665f ? 1 : 0;
    }
    x6 = fin(p1->f32_01c8);
    if (n1 == 0)
        n2 = 0.0f <= x6 ? 29 : 28;
    else
        n2 = 0.0f > x6 ? 30 : 31;
    p1->i32_016c = n2;
    if (n2 != 28)
    {
        if (n2 != 29)
        {
            if (n2 != 30)
            {
                if (n2 != 31)
                    goto L_13f3e9c;
                n3 = 24;
            }
            else
                n3 = 23;
        }
        else
            n3 = 22;
    }
    else
        n3 = 21;
    p1->i32_0170 = n3;
L_13f3e9c:;
    vu.hset(2, w1);
    gamecore_sub_013F35C8(p1, fr);
    slot::AI_UpdateVelocity((uint32_t)p1 + 620, 0.0f, p1->p_0064->f32_005c, xd, nd, 0x0u);
}

// gamecore_sub_013F3EC8 (0x13f3ec8)
void gamecore_sub_013F3EC8(gptr<S7469> p1)
{
    p1->i32_0230 = 0;
    p1->f32_0260 = 1.0f;
    p1->f32_0264 = 1.0f;
    const gptr<S10009> p2 = p1->p_0064;
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 564, p2->f32_0094, p2->f32_0098, xd, nd, 0x13f3f0cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, 1.0f, xd, nd, 0x13f3f1cu);
    p1->f32_0194 = 0.0f;
    p1->f32_019c = 0.0f;
    float x1 = p1->f32_0220;
    if (fin(x1) < 0.0f)
        x1 = -x1;
    slot::AI_UpdateVelocity((uint32_t)p1 + 544, 0.0f, x1, xd, nd, 0x13f3f48u);
    float x2 = p1->f32_0224;
    if (fin(x2) < 0.0f)
        x2 = -x2;
    slot::AI_UpdateVelocity((uint32_t)p1 + 548, 0.0f, x2, xd, nd, 0x13f3f6cu);
    float x3 = p1->f32_0228;
    if (fin(x3) < 0.0f)
        x3 = -x3;
    slot::AI_UpdateVelocity((uint32_t)p1 + 552, 0.0f, x3, xd, nd, 0x0u);
}

// gamecore_sub_013F3FA0 (0x13f3fa0)
void gamecore_sub_013F3FA0(gptr<S7469> p1, uint32_t sp)
{
    p1->i32_0230 = 0;
    p1->f32_0260 = 1.0f;
    p1->f32_0264 = 1.0f;
    const gptr<S10009> p2 = p1->p_0064;
    uint32_t nd{};
    float xd{};
    slot::AI_UpdateVelocity((uint32_t)p1 + 564, p2->f32_0094, p2->f32_0098, xd, nd, 0x13f3fecu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 572, 0.0f, 1.0f, xd, nd, 0x13f3ffcu);
    const float x1 = p1->f32_018c;
    p1->f32_0194 = 0.0f;
    p1->f32_019c = 0.0f;
    if (fin(x1) >= 6e+01f)
    {
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f4090u);
        p1->f32_0220 = 0.0f;
        p1->f32_0224 = 0.0f;
        p1->f32_0228 = 0.0f;
        p1->f32_022c = 1.0f;
        SetCharacterObjCollisionProcFlag(n1, 0, sp);
        return;
    }
    slot::AI_UpdateVelocity((uint32_t)p1 + 748, 1.0f, 0.099999994f, xd, nd, 0x13f4034u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 544, 0.0f, 1.0f, xd, nd, 0x13f4044u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 548, -0.19999999f, p1->f32_02ec, xd, nd, 0x13f405cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 552, 0.0f, 1.0f, xd, nd, 0x0u);
}

// gamecore_sub_013F40C0 (0x13f40c0)
void gamecore_sub_013F40C0(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f40ecu);
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0040, fr, xd, nd, 0x13f40f8u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f4104u);
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13f4110u);
    const int32_t n2 = AI_PlayerParentFlag(n1, p1->i32_0040, fr);
    if (n2 == 0)
    {
        p1->f32_0300 = 1.0f;
        p1->p_02f4 = 0;
        p1->i32_02fc = 0;
        p1->f32_02f8 = 1.0f;
    }
    else
    {
        const gptr<S10009> p5 = p1->p_0064;
        p1->p_02f4 = 1;
        p1->f32_02fc = p5->f32_00b8;
        p1->f32_02f8 = p5->f32_00bc;
        p1->f32_0300 = p5->f32_00c0;
    }
    const int32_t n3 = slot::isysGetThisSubThread(xd, nd, 0x13f4170u);
    const uint32_t p6 = slot::GetCharacterClass(n3, xd, nd, 0x13f4178u);
    const int32_t n4 = at<int32_t>(p6 + 1872);
    int32_t n5{};
    if (n4 == at<int32_t>(linked<0x13f417cu, 0x13f4184u>()))
        n5 = 33;
    else if (n4 == at<int32_t>(linked<0x13f4198u, 0x13f419cu>()))
        n5 = 34;
    else if (n4 == at<int32_t>(linked<0x13f41a8u, 0x13f41acu>()))
        n5 = 35;
    else
        n5 = n4 != at<int32_t>(linked<0x13f41b8u, 0x13f41c0u>()) ? 33 : 37;
    p1->i32_0150 = n5;
    const uint32_t p7 = at<int32_t>(p3 + 316);
    const uint32_t p8 = g::a_001e0fa0;
    const float x1 = fin(at<float>(p8));
    const float x2 = fin(at<float>(p8 + 4));
    const float x3 = fin(at<float>(p8 + 8));
    const float x4 = fin(at<float>(p8 + 12));
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = vuadd(0.0f, 1.0f);
    const float x7 = vuadd(0.0f, 1.0f);
    const float x8 = fin(at<float>(p7 + 12));
    const float x9 = vumul(fin(at<float>(p7 + 4)), x7);
    const float x10 = vumul(fin(at<float>(p7 + 8)), x5);
    const float x11 = vumul(fin(at<float>(p7)), x6);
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
    const uint32_t p9 = (uint32_t)p1 + 304;
    at<float>(p9) = vuadd(vuadd(vuadd(vumul(vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5))), x1), vumul(vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f)), x2)), vumul(vusub(x21, vumul(x15, x8)), x3)), vumul(0.0f, x4));
    at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x22, vumul(x16, x8)), x1), vumul(vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6))), x2)), vumul(vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f)), x3)), vumul(0.0f, x4));
    at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f)), x1), vumul(vusub(x23, vumul(x17, x8)), x2)), vumul(vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7))), x3)), vumul(0.0f, x4));
    at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x1), vumul(0.0f, x2)), vumul(0.0f, x3)), vumul(1.0f, x4));
    q128 q1 = p1->q_0130;
    p1->q_0140 = q1;
    p1->i32_0144 = 0;
    const float x24 = fin(p1->f32_0140);
    const float x25 = fin(p1->f32_0144);
    const float x26 = fin(p1->f32_0148);
    const float x27 = p1->f32_014c;
    const float x28 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x24, x24)), vumul(1.0f, vumul(x25, x25))), vumul(1.0f, vumul(x26, x26))));
    const float x29 = vumul(x25, x28);
    const float x30 = vumul(x26, x28);
    p1->f32_0140 = vumul(x24, x28);
    p1->f32_0144 = x29;
    p1->f32_0148 = x30;
    p1->f32_014c = x27;
    const uint32_t p10 = at<int32_t>(p3 + 316);
    const float x31 = at<float>(p10 + 4);
    const float x32 = at<float>(p10 + 8);
    const float x33 = at<float>(p10 + 12);
    const float x34 = vusub(0.0f, 1.0f);
    p1->f32_01b0 = vumul(fin(at<float>(p10)), x34);
    p1->f32_01b4 = vumul(fin(x31), x34);
    p1->f32_01b8 = vumul(fin(x32), x34);
    p1->f32_01bc = x33;
    const int32_t n6 = at<int32_t>(p2 + 308);
    const int32_t n7 = at<int32_t>(p3 + 308);
    vu.hset(2, q1.hi);
    vu.set(21, x29);
    vu.set(22, x30);
    vu.set(23, x27);
    slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 112, n6, n7, (uint32_t)p1 + 432, (uint32_t)p1 + 304, (uint32_t)p1 + 320, xd, nd, 0x13f42bcu);
    slot::AI_GetSmallAnimalAIParam((uint32_t)p1 + 208, (uint32_t)p1 + 32, at<int32_t>(p3 + 308), (uint32_t)p1 + 432, (uint32_t)p1 + 304, (uint32_t)p1 + 320, xd, nd, 0x13f42d8u);
    const float x35 = fin(at<float>(p2 + 48));
    const float x36 = fin(at<float>(p2 + 52));
    const float x37 = fin(at<float>(p2 + 56));
    p1->f32_01a0 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37))));
    p1->i32_0244 = at<int32_t>(p4 + 4080);
    const int32_t n8 = at<int8_t>(p4 + 866);
    p1->i32_0248 = n8;
    if (n8 != 0)
        p1->f32_024c = at<float>(p4 + 4296);
    gamecore_sub_013F16F8(p1, fr + 64);
}

// gamecore_sub_013F4350 (0x13f4350)
void gamecore_sub_013F4350(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint64_t w2{};
    q128 q1{}, q2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f4374u);
    x1 = p1->f32_0264;
    if (fin(x1) < 0.099999994f)
        x1 = 0.099999994f;
    slot::SCRSetCharaMotionPlaySpeedRatioDirect(n1, x1, fr, xd, nd, 0x13f43a0u);
    gamecore_sub_013F14D8(p1, p1->f32_023c, p1->f32_026c, fr);
    w2 = vu.hget(3);
    x2 = p1->f32_0060;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f43bcu);
    n2 = slot::GetCharacterClass(n1, xd, nd, 0x13f43c8u);
    AI_GetMotionBasicVelocity((uint32_t)p1 + 512, n2 + 2528, p1->f32_0264);
    if ((uint32_t)(p1->i32_015c - 14) >= 2u)
    {
        x3 = p1->f32_0214;
        x4 = p1->f32_0218;
        x5 = p1->f32_021c;
        x6 = p1->f32_0204;
        x7 = p1->f32_0208;
        p3 = fr;
        at<float>(p3) = vuadd(fin(p1->f32_0210), fin(p1->f32_0200));
        at<float>(p3 + 4) = vuadd(fin(x3), fin(x6));
        at<float>(p3 + 8) = vuadd(fin(x4), fin(x7));
        at<float>(p3 + 12) = x5;
        p4 = at<int32_t>(p2 + 316);
        p5 = fr;
        x8 = fin(at<float>(p5));
        x9 = fin(at<float>(p5 + 4));
        x10 = fin(at<float>(p5 + 8));
        x11 = fin(at<float>(p5 + 12));
        x12 = vuadd(0.0f, 1.0f);
        x13 = vuadd(0.0f, 1.0f);
        x14 = vuadd(0.0f, 1.0f);
        x15 = fin(at<float>(p4 + 12));
        x16 = vumul(fin(at<float>(p4 + 4)), x14);
        x17 = vumul(fin(at<float>(p4 + 8)), x12);
        x18 = vumul(fin(at<float>(p4)), x13);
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
        p6 = fr;
        at<float>(p6) = vuadd(vuadd(vuadd(vumul(vusub(x12, vuadd(vumul(x26, x14), vumul(x25, x12))), x8), vumul(vuadd(vumul(vuadd(x29, vumul(x23, x15)), x14), vumul(0.0f, 0.0f)), x9)), vumul(vusub(x28, vumul(x22, x15)), x10)), vumul(0.0f, x11));
        at<float>(p6 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x29, vumul(x23, x15)), x8), vumul(vusub(x13, vuadd(vumul(x27, x12), vumul(x26, x13))), x9)), vumul(vuadd(vumul(vuadd(x30, vumul(x24, x15)), x12), vumul(0.0f, 0.0f)), x10)), vumul(0.0f, x11));
        at<float>(p6 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x28, vumul(x22, x15)), x13), vumul(0.0f, 0.0f)), x8), vumul(vusub(x30, vumul(x24, x15)), x9)), vumul(vusub(x14, vuadd(vumul(x25, x13), vumul(x27, x14))), x10)), vumul(0.0f, x11));
        at<float>(p6 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x8), vumul(0.0f, x9)), vumul(0.0f, x10)), vumul(1.0f, x11));
        q1 = at<q128>(fr);
        p1->q_0220 = q1;
        n3 = p1->p_02f4;
        w1 = q1.hi;
    }
    else
    {
        p7 = at<int32_t>(p2 + 316);
        x31 = fin(p1->f32_0200);
        x32 = fin(p1->f32_0204);
        x33 = fin(p1->f32_0208);
        x34 = fin(p1->f32_020c);
        x35 = vuadd(0.0f, 1.0f);
        x36 = vuadd(0.0f, 1.0f);
        x37 = vuadd(0.0f, 1.0f);
        x38 = fin(at<float>(p7 + 12));
        x39 = vumul(fin(at<float>(p7 + 4)), x37);
        x40 = vumul(fin(at<float>(p7 + 8)), x35);
        x41 = vumul(fin(at<float>(p7)), x36);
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
        p8 = fr;
        at<float>(p8) = vuadd(vuadd(vuadd(vumul(vusub(x35, vuadd(vumul(x49, x37), vumul(x48, x35))), x31), vumul(vuadd(vumul(vuadd(x52, vumul(x46, x38)), x37), vumul(0.0f, 0.0f)), x32)), vumul(vusub(x51, vumul(x45, x38)), x33)), vumul(0.0f, x34));
        at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x52, vumul(x46, x38)), x31), vumul(vusub(x36, vuadd(vumul(x50, x35), vumul(x49, x36))), x32)), vumul(vuadd(vumul(vuadd(x53, vumul(x47, x38)), x35), vumul(0.0f, 0.0f)), x33)), vumul(0.0f, x34));
        at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x51, vumul(x45, x38)), x36), vumul(0.0f, 0.0f)), x31), vumul(vusub(x53, vumul(x47, x38)), x32)), vumul(vusub(x37, vuadd(vumul(x48, x36), vumul(x50, x37))), x33)), vumul(0.0f, x34));
        at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x31), vumul(0.0f, x32)), vumul(0.0f, x33)), vumul(1.0f, x34));
        x54 = p1->f32_0224;
        x55 = p1->f32_0228;
        x56 = p1->f32_022c;
        p9 = fr;
        x57 = at<float>(p9 + 4);
        x58 = at<float>(p9 + 8);
        p10 = fr;
        at<float>(p10) = vuadd(fin(p1->f32_0220), fin(at<float>(p9)));
        at<float>(p10 + 4) = vuadd(fin(x54), fin(x57));
        at<float>(p10 + 8) = vuadd(fin(x55), fin(x58));
        at<float>(p10 + 12) = x56;
        n3 = p1->p_02f4;
    }
    if (n3 != 0)
        x2 = fin(x2) * 0.5f;
    x59 = fin(x2);
    p11 = fr;
    x60 = at<float>(p11 + 4);
    x61 = at<float>(p11 + 8);
    x62 = at<float>(p11 + 12);
    p12 = fr;
    at<float>(p12) = vumul(fin(at<float>(p11)), x59);
    at<float>(p12 + 4) = vumul(fin(x60), x59);
    at<float>(p12 + 8) = vumul(fin(x61), x59);
    at<float>(p12 + 12) = x62;
    vu.hset(2, w1);
    p13 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f4554u);
    x63 = fin(g::f32_014657e0);
    p14 = fr;
    x64 = at<float>(p14 + 4);
    x65 = at<float>(p14 + 8);
    x66 = at<float>(p14 + 12);
    at<float>(fr + 16) = vumul(fin(at<float>(p14)), x63);
    at<float>(fr + 20) = vumul(fin(x64), x63);
    at<float>(fr + 24) = vumul(fin(x65), x63);
    at<float>(fr + 28) = x66;
    p15 = at<int32_t>(p13 + 308);
    x67 = at<float>(p15 + 4);
    x68 = at<float>(p15 + 8);
    x69 = at<float>(p15 + 12);
    x70 = at<float>(fr + 20);
    x71 = at<float>(fr + 24);
    at<float>(p15) = vuadd(fin(at<float>(p15)), fin(at<float>(fr + 16)));
    at<float>(p15 + 4) = vuadd(fin(x67), fin(x70));
    at<float>(p15 + 8) = vuadd(fin(x68), fin(x71));
    at<float>(p15 + 12) = x69;
    n4 = slot::isysGetThisSubThread(xd, nd, 0x13f4590u);
    p16 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13f459cu);
    x72 = fin(p1->f32_024c) - fin(p1->f32_01a4) + fin(p1->p_0064->f32_0008);
    if (x72 < fin(at<float>(at<int32_t>(p16 + 308) + 4)))
    {
        p17 = slot::GetCharacterClass(n4, xd, nd, 0x13f45d4u);
        at<float>(at<int32_t>(p16 + 308) + 4) = x72;
        if (at<int32_t>(p17 + 4080) != 0)
        {
            p18 = at<int32_t>(p16 + 308);
            x73 = at<float>(p17 + 4100);
            x74 = at<float>(p17 + 4104);
            x75 = at<float>(p17 + 4108);
            x76 = at<float>(p18 + 4);
            x77 = at<float>(p18 + 8);
            x78 = at<float>(p18 + 12);
            at<float>(fr + 32) = vusub(fin(at<float>(p17 + 4096)), fin(at<float>(p18)));
            at<float>(fr + 36) = vusub(fin(x73), fin(x76));
            at<float>(fr + 40) = vusub(fin(x74), fin(x77));
            at<float>(fr + 44) = vusub(fin(x75), fin(x78));
            at<int32_t>(fr + 36) = 0;
            x79 = fin(at<float>(fr + 32));
            x80 = fin(at<float>(fr + 36));
            x81 = fin(at<float>(fr + 40));
            x82 = at<float>(fr + 44);
            x83 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x79, x79)), vumul(1.0f, vumul(x80, x80))), vumul(1.0f, vumul(x81, x81))));
            at<float>(fr + 32) = vumul(x79, x83);
            at<float>(fr + 36) = vumul(x80, x83);
            at<float>(fr + 40) = vumul(x81, x83);
            at<float>(fr + 44) = x82;
            x84 = vuadd(0.0f, 1.0f);
            x85 = vumul(fin(at<float>(fr + 36)), fin(p1->f32_0144));
            x86 = vumul(fin(at<float>(fr + 40)), fin(p1->f32_0148));
            w1 = (uint64_t)(uint32_t)asint(x86) | sx64(asint(p1->f32_014c)) << 32;
            if (0.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(p1->f32_0140))), vumul(x84, x85)), vumul(x84, x86))) | 0))))
            {
                q2 = g::q_001e0f90;
                at<q128>(fr) = q2;
                w2 = q2.hi;
            }
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    n5 = slot::isysGetThisSubThread(xd, nd, 0x13f4678u);
    p19 = slot::GetLayoutClass(n5, fr, xd, nd, 0x13f4680u);
    p20 = at<int32_t>(p19 + 308);
    x87 = vusub(fin(at<float>(p20)), fin(p1->f32_0020));
    x88 = vusub(fin(at<float>(p20 + 4)), fin(p1->f32_0024));
    x89 = vusub(fin(at<float>(p20 + 8)), fin(p1->f32_0028));
    x90 = vusub(fin(at<float>(p20 + 12)), fin(p1->f32_002c));
    x91 = vumul(x88, x88);
    x92 = vumul(x89, x89);
    x93 = fin(p1->f32_0030);
    x94 = fin(at<float>(p20 + 4)) - fin(p1->f32_0024);
    if (!(x93 * x93 < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x87, x87), x91), x92)) | 0)))))
        x95 = x90;
    else
    {
        x96 = at<float>(p20 + 4);
        x97 = at<float>(p20 + 8);
        x98 = at<float>(p20 + 12);
        x99 = p1->f32_0024;
        x100 = p1->f32_0028;
        at<float>(fr + 48) = vusub(fin(at<float>(p20)), fin(p1->f32_0020));
        at<float>(fr + 52) = vusub(fin(x96), fin(x99));
        at<float>(fr + 56) = vusub(fin(x97), fin(x100));
        at<float>(fr + 60) = x98;
        x101 = fin(at<float>(fr + 48));
        x102 = fin(at<float>(fr + 52));
        x103 = fin(at<float>(fr + 56));
        x104 = at<float>(fr + 60);
        x95 = vuadd(vuadd(vumul(1.0f, vumul(x101, x101)), vumul(1.0f, vumul(x102, x102))), vumul(1.0f, vumul(x103, x103)));
        x105 = vursqrt(1.0f, x95);
        at<float>(fr + 48) = vumul(x101, x105);
        at<float>(fr + 52) = vumul(x102, x105);
        at<float>(fr + 56) = vumul(x103, x105);
        at<float>(fr + 60) = x104;
        x106 = fin(p1->f32_0030);
        x107 = at<float>(fr + 52);
        x108 = at<float>(fr + 56);
        x109 = at<float>(fr + 60);
        at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x106);
        at<float>(fr + 52) = vumul(fin(x107), x106);
        at<float>(fr + 56) = vumul(fin(x108), x106);
        at<float>(fr + 60) = vumul(fin(x109), x106);
        p21 = at<int32_t>(p19 + 308);
        x110 = p1->f32_0024;
        x111 = p1->f32_0028;
        x112 = p1->f32_002c;
        x113 = at<float>(fr + 52);
        x114 = at<float>(fr + 56);
        at<float>(p21) = vuadd(fin(p1->f32_0020), fin(at<float>(fr + 48)));
        at<float>(p21 + 4) = vuadd(fin(x110), fin(x113));
        at<float>(p21 + 8) = vuadd(fin(x111), fin(x114));
        at<float>(p21 + 12) = x112;
    }
    x115 = p1->f32_0034;
    x116 = fin(x115);
    if (x94 >= 0.0f)
    {
        if (x116 >= x94)
            goto L_13f4794;
    }
    else if (x116 >= -x94)
        goto L_13f4794;
    p22 = at<int32_t>(p19 + 308);
    x117 = fin(p1->f32_0024);
    x118 = x94 >= 0.0f ? x117 + x116 : x117 + fin(-x115);
    at<float>(p22 + 4) = x118;
L_13f4794:;
    vu.set(31, x95);
    vu.hset(2, (uint64_t)(uint32_t)asint(x92) | sx64(asint(x90)) << 32);
    vu.hset(3, w2);
}

// gamecore_sub_013F47B0 (0x13f47b0)
void gamecore_sub_013F47B0(gptr<S7469> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{};
    bool b1{}, b2{}, b3{}, b4{}, b5{};
    gptr<S10009> p2{}, p3{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f47d0u);
    n2 = p1->i32_015c;
    if ((uint32_t)(n2 - 1) >= 15u)
        n3 = p1->i32_016c;
    else
    {
        switch (n2 - 1)
        {
        case 0:
        {
            tick(8);
            gamecore_sub_013F3930(p1);
            n4 = p1->i32_0164;
            if (n4 != 2)
            {
                if (n4 != 4)
                {
                    if (n4 != 6)
                    {
                        if (n4 != 7)
                        {
                            if (n4 != 8)
                            {
                                if (n4 != 9)
                                {
                                    if (n4 != 10)
                                    {
                                        n5 = 26;
                                        goto L_13f51b4;
                                    }
                                    n5 = 28;
                                    goto L_13f51b4;
                                }
                                x1 = fin(p1->f32_01f4);
                                b1 = x1 >= 0.0f ? 0.70710665f < x1 : x1 < -0.70710665f;
                                if (b1)
                                    n6 = 0;
                                else
                                {
                                    x2 = vuadd(0.0f, 1.0f);
                                    x3 = vumul(fin(p1->f32_01f4), fin(p1->f32_0134));
                                    x4 = vumul(fin(p1->f32_01f8), fin(p1->f32_0138));
                                    w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(p1->f32_013c)) << 32;
                                    x5 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_01f0), fin(p1->f32_0130))), vumul(x2, x3)), vumul(x2, x4))) | 0)));
                                    if (x5 >= 0.0f)
                                        n6 = 0.70710665f >= x5 ? 0 : 1;
                                    else
                                        n6 = x5 < -0.70710665f ? 1 : 0;
                                }
                                x6 = fin(p1->f32_01c8);
                                if (n6 == 0)
                                {
                                    if (0.0f <= x6)
                                    {
                                        n5 = 29;
                                        goto L_13f51b4;
                                    }
                                    n5 = 28;
                                    goto L_13f51b4;
                                }
                                if (0.0f > x6)
                                {
                                    n5 = 30;
                                    goto L_13f51b4;
                                }
                                n5 = 31;
                                goto L_13f51b4;
                            }
                            x7 = fin(p1->f32_01f4);
                            b2 = x7 >= 0.0f ? 0.70710665f < x7 : x7 < -0.70710665f;
                            if (b2)
                                n7 = 0;
                            else
                            {
                                x8 = vuadd(0.0f, 1.0f);
                                x9 = vumul(fin(p1->f32_01f4), fin(p1->f32_0134));
                                x10 = vumul(fin(p1->f32_01f8), fin(p1->f32_0138));
                                w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(p1->f32_013c)) << 32;
                                x11 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_01f0), fin(p1->f32_0130))), vumul(x8, x9)), vumul(x8, x10))) | 0)));
                                if (x11 >= 0.0f)
                                    n7 = 0.70710665f >= x11 ? 0 : 1;
                                else
                                    n7 = x11 < -0.70710665f ? 1 : 0;
                            }
                            x12 = fin(p1->f32_01c8);
                            if (n7 == 0)
                            {
                                if (0.0f <= x12)
                                {
                                    n5 = 29;
                                    goto L_13f51b4;
                                }
                                n5 = 28;
                                goto L_13f51b4;
                            }
                            if (0.0f > x12)
                            {
                                n5 = 30;
                                goto L_13f51b4;
                            }
                            n5 = 31;
                            goto L_13f51b4;
                        }
                        n5 = 26;
                        goto L_13f51b4;
                    }
                    tick(8);
                    n8 = gamecore_sub_013F3C38(p1);
                    p1->i32_016c = n8;
                    goto L_13f51b8;
                }
                n5 = 26;
                goto L_13f51b4;
            }
            tick(8);
            n9 = gamecore_sub_013F3AC8(p1);
            p1->i32_016c = n9;
            goto L_13f51b8;
        }
        case 1:
        {
            tick(8);
            gamecore_sub_013F35C8(p1, fr);
            w1 = vu.hget(2);
            slot::AI_UpdateVelocity((uint32_t)p1 + 620, 0.0f, p1->p_0064->f32_005c, xd, nd, 0x13f4b0cu);
            n10 = p1->i32_0164;
            if (n10 != 1)
            {
                if (n10 != 6)
                {
                    if (n10 != 7)
                    {
                        if (n10 != 8)
                        {
                            n3 = p1->i32_016c;
                            goto L_13f51bc;
                        }
                        x13 = fin(p1->f32_01f4);
                        b3 = x13 >= 0.0f ? 0.70710665f < x13 : x13 < -0.70710665f;
                        if (b3)
                            n11 = 0;
                        else
                        {
                            x14 = vuadd(0.0f, 1.0f);
                            x15 = vumul(fin(p1->f32_01f4), fin(p1->f32_0134));
                            x16 = vumul(fin(p1->f32_01f8), fin(p1->f32_0138));
                            w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(p1->f32_013c)) << 32;
                            x17 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_01f0), fin(p1->f32_0130))), vumul(x14, x15)), vumul(x14, x16))) | 0)));
                            if (x17 >= 0.0f)
                                n11 = 0.70710665f >= x17 ? 0 : 1;
                            else
                                n11 = x17 < -0.70710665f ? 1 : 0;
                        }
                        x18 = fin(p1->f32_01c8);
                        if (n11 == 0)
                        {
                            if (0.0f <= x18)
                            {
                                n5 = 29;
                                goto L_13f51b4;
                            }
                            n5 = 28;
                            goto L_13f51b4;
                        }
                        if (0.0f > x18)
                        {
                            n5 = 30;
                            goto L_13f51b4;
                        }
                        n5 = 31;
                        goto L_13f51b4;
                    }
                    n5 = 26;
                    goto L_13f51b4;
                }
                tick(8);
                n12 = gamecore_sub_013F3C38(p1);
                p1->i32_016c = n12;
                goto L_13f51b8;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 2:
        {
            tick(8);
            gamecore_sub_013F3778(p1);
            n13 = p1->i32_0164;
            if (n13 != 1)
            {
                if (n13 != 7)
                {
                    n3 = p1->i32_016c;
                    goto L_13f51bc;
                }
                n5 = 26;
                goto L_13f51b4;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 3:
        {
            tick(8);
            gamecore_sub_013F3868(p1);
            n14 = p1->i32_0164;
            if (n14 != 1)
            {
                if (n14 != 7)
                {
                    if (n14 != 3)
                    {
                        n3 = p1->i32_016c;
                        goto L_13f51bc;
                    }
                    n5 = 27;
                    goto L_13f51b4;
                }
                n5 = 26;
                goto L_13f51b4;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 4:
        {
            goto L_13f51b8;
        }
        case 5:
        {
            slot::isysGetThisSubThread(xd, nd, 0x13f4c60u);
            tick(8);
            n15 = gamecore_sub_013F3C38(p1);
            p1->i32_016c = n15;
            if (n15 != 28)
            {
                if (n15 != 29)
                {
                    if (n15 != 30)
                    {
                        if (n15 != 31)
                            goto L_13f4cb4;
                        n16 = 24;
                    }
                    else
                        n16 = 23;
                }
                else
                    n16 = 22;
            }
            else
                n16 = 21;
            p1->i32_0170 = n16;
L_13f4cb4:;
            tick(8);
            gamecore_sub_013F35C8(p1, fr);
            w1 = vu.hget(2);
            slot::AI_UpdateVelocity((uint32_t)p1 + 620, 0.0f, p1->p_0064->f32_005c, xd, nd, 0x13f4cd0u);
            n17 = p1->i32_0164;
            if (n17 != 1)
            {
                if (n17 != 7)
                {
                    n3 = p1->i32_016c;
                    goto L_13f51bc;
                }
                n5 = 26;
                goto L_13f51b4;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 6:
        {
            if (p1->p_02f4 == 0)
            {
                x19 = p1->f32_0088;
                n18 = 0.0f > fin(x19) ? 17 : 18;
                p1->i32_0170 = n18;
            }
            else
            {
                slot::iosGetRandom(x20, nd, 0x13f4d0cu);
                x21 = fin(x20);
                slot::isysGetThisSubThread(xd, nd, 0x13f4d14u);
                if (!(fin(p1->f32_0190) < fin(p1->f32_0194)))
                {
                    p2 = p1->p_0064;
                    goto L_13f4d8c;
                }
                if (x21 < 0.5f)
                    n19 = 17;
                else
                    n19 = x21 >= 1.0f ? 16 : 18;
                p1->i32_0170 = n19;
                p1->i32_0194 = 0;
                p1->f32_0190 = 2.0f;
            }
            p2 = p1->p_0064;
L_13f4d8c:;
            tick(8);
            gamecore_sub_013F2FF0(p1, p2->f32_0044, 1.0f);
            x22 = p1->f32_023c;
            x23 = p1->p_0064->f32_001c;
            p1->f32_0260 = x23;
            tick(8);
            gamecore_sub_013F3378(p1, (uint32_t)p1 + 528, x23, x22);
            n20 = p1->i32_0164;
            if (n20 != 1)
            {
                if (n20 != 6)
                {
                    if (n20 != 8)
                    {
                        if (n20 != 9)
                        {
                            if (n20 != 10)
                            {
                                n3 = p1->i32_016c;
                                goto L_13f51bc;
                            }
                            n5 = 28;
                            goto L_13f51b4;
                        }
                        x24 = fin(p1->f32_01f4);
                        b4 = x24 >= 0.0f ? 0.70710665f < x24 : x24 < -0.70710665f;
                        if (b4)
                            n21 = 0;
                        else
                        {
                            x25 = vuadd(0.0f, 1.0f);
                            x26 = vumul(fin(p1->f32_01f4), fin(p1->f32_0134));
                            x27 = vumul(fin(p1->f32_01f8), fin(p1->f32_0138));
                            w1 = (uint64_t)(uint32_t)asint(x27) | sx64(asint(p1->f32_013c)) << 32;
                            x28 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_01f0), fin(p1->f32_0130))), vumul(x25, x26)), vumul(x25, x27))) | 0)));
                            if (x28 >= 0.0f)
                                n21 = 0.70710665f >= x28 ? 0 : 1;
                            else
                                n21 = x28 < -0.70710665f ? 1 : 0;
                        }
                        x29 = fin(p1->f32_01c8);
                        if (n21 == 0)
                        {
                            if (0.0f <= x29)
                            {
                                n5 = 29;
                                goto L_13f51b4;
                            }
                            n5 = 28;
                            goto L_13f51b4;
                        }
                        if (0.0f > x29)
                        {
                            n5 = 30;
                            goto L_13f51b4;
                        }
                        n5 = 31;
                        goto L_13f51b4;
                    }
                    x30 = fin(p1->f32_01f4);
                    b5 = x30 >= 0.0f ? 0.70710665f < x30 : x30 < -0.70710665f;
                    if (b5)
                        n22 = 0;
                    else
                    {
                        x31 = vuadd(0.0f, 1.0f);
                        x32 = vumul(fin(p1->f32_01f4), fin(p1->f32_0134));
                        x33 = vumul(fin(p1->f32_01f8), fin(p1->f32_0138));
                        w1 = (uint64_t)(uint32_t)asint(x33) | sx64(asint(p1->f32_013c)) << 32;
                        x34 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p1->f32_01f0), fin(p1->f32_0130))), vumul(x31, x32)), vumul(x31, x33))) | 0)));
                        if (x34 >= 0.0f)
                            n22 = 0.70710665f >= x34 ? 0 : 1;
                        else
                            n22 = x34 < -0.70710665f ? 1 : 0;
                    }
                    x35 = fin(p1->f32_01c8);
                    if (n22 == 0)
                    {
                        if (0.0f <= x35)
                        {
                            n5 = 29;
                            goto L_13f51b4;
                        }
                        n5 = 28;
                        goto L_13f51b4;
                    }
                    if (0.0f > x35)
                    {
                        n5 = 30;
                        goto L_13f51b4;
                    }
                    n5 = 31;
                    goto L_13f51b4;
                }
                tick(8);
                n23 = gamecore_sub_013F3C38(p1);
                p1->i32_016c = n23;
                goto L_13f51b8;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 7:
        {
            tick(8);
            gamecore_sub_013F3D48(p1, fr);
            w1 = vu.hget(2);
            if (p1->i32_0164 != 1)
            {
                n3 = p1->i32_016c;
                goto L_13f51bc;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 8:
        {
            tick(8);
            gamecore_sub_013F3D48(p1, fr);
            w1 = vu.hget(2);
            if (p1->i32_0164 != 1)
            {
                n3 = p1->i32_016c;
                goto L_13f51bc;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 9:
        {
            tick(8);
            gamecore_sub_013F35C8(p1, fr);
            w1 = vu.hget(2);
            tick(8);
            gamecore_sub_013F3220(p1, p1->p_0174, p1->i32_0170);
            if (p1->i32_0164 != 12)
            {
                n3 = p1->i32_016c;
                goto L_13f51bc;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 10:
        {
            tick(8);
            gamecore_sub_013F35C8(p1, fr);
            w1 = vu.hget(2);
            x36 = fin(p1->f32_018c);
            if (!(x36 <= fin(p1->f32_0188)))
                slot::AI_UpdateVelocity((uint32_t)p1 + 620, 0.0f, p1->p_0064->f32_005c, xd, nd, 0x13f5160u);
            else
                p1->f32_026c = fin(p1->f32_02ac) + fin(p1->f32_02a4) * 0.16666666f * x36 * x36 * x36 + fin(p1->f32_02a8) * 0.5f * x36 * x36;
            if (p1->i32_0164 != 1)
            {
                n3 = p1->i32_016c;
                goto L_13f51bc;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 11:
        {
            p3 = p1->p_0064;
            tick(8);
            AI_GetRandomVelocity((uint32_t)p1 + 608, (uint32_t)p1 + 408, (uint32_t)p1 + 412, p3->f32_0018, p3->f32_001c, 1.0f, p3->f32_0048);
            tick(8);
            gamecore_sub_013F3378(p1, (uint32_t)p1 + 528, p1->f32_0260, p1->f32_023c);
            n24 = p1->i32_0164;
            if (n24 != 11)
            {
                if (n24 != 13)
                {
                    n3 = p1->i32_016c;
                    goto L_13f51bc;
                }
                n5 = 30;
                goto L_13f51b4;
            }
            n5 = 28;
            goto L_13f51b4;
        }
        case 12:
        {
            tick(8);
            gamecore_sub_013F35C8(p1, fr);
            w1 = vu.hget(2);
            if (p1->i32_0164 != 12)
            {
                n3 = p1->i32_016c;
                goto L_13f51bc;
            }
            n5 = 26;
            goto L_13f51b4;
        }
        case 13:
        {
            tick(8);
            gamecore_sub_013F3EC8(p1);
            n5 = 32;
            goto L_13f51b4;
        }
        case 14:
        {
            tick(8);
            gamecore_sub_013F3FA0(p1, fr);
            n5 = 32;
            goto L_13f51b4;
        }
        default: __builtin_unreachable();
        }
L_13f51b4:;
        p1->i32_016c = n5;
L_13f51b8:;
        n3 = p1->i32_016c;
    }
L_13f51bc:;
    if ((uint32_t)(n3 - 26) >= 7u)
    {
        vu.hset(2, w1);
        return;
    }
    switch (n3 - 26)
    {
    case 0:
    {
        n25 = at<int32_t>(at<int32_t>(linked<0x13f5218u, 0x13f5220u>()) + 4);
        vu.hset(2, w1);
        slot::CharaCtrlSetScriptCtrlStatus(n1, n25, fr + 48, xd, nd, 0x0u);
        return;
    }
    case 1:
    {
        n26 = at<int32_t>(at<int32_t>(linked<0x13f51e8u, 0x13f51f0u>()) + 4);
        vu.hset(2, w1);
        slot::CharaCtrlSetScriptCtrlStatus(n1, n26, fr + 48, xd, nd, 0x0u);
        return;
    }
    case 2:
    {
        n27 = at<int32_t>(at<int32_t>(linked<0x13f5248u, 0x13f5250u>()) + 4);
        vu.hset(2, w1);
        slot::CharaCtrlSetScriptCtrlStatus(n1, n27, fr + 48, xd, nd, 0x0u);
        return;
    }
    case 3:
    {
        n28 = at<int32_t>(at<int32_t>(linked<0x13f5278u, 0x13f5280u>()) + 4);
        vu.hset(2, w1);
        slot::CharaCtrlSetScriptCtrlStatus(n1, n28, fr + 48, xd, nd, 0x0u);
        return;
    }
    case 4:
    {
        n29 = at<int32_t>(at<int32_t>(linked<0x13f52a8u, 0x13f52b0u>()) + 4);
        vu.hset(2, w1);
        slot::CharaCtrlSetScriptCtrlStatus(n1, n29, fr + 48, xd, nd, 0x0u);
        return;
    }
    case 5:
    {
        n30 = at<int32_t>(at<int32_t>(linked<0x13f52d8u, 0x13f52e0u>()) + 4);
        vu.hset(2, w1);
        slot::CharaCtrlSetScriptCtrlStatus(n1, n30, fr + 48, xd, nd, 0x0u);
        return;
    }
    case 6:
    {
        n31 = at<int32_t>(at<int32_t>(linked<0x13f5308u, 0x13f5310u>()) + 4);
        vu.hset(2, w1);
        slot::CharaCtrlSetScriptCtrlStatus(n1, n31, fr + 48, xd, nd, 0x0u);
        return;
    }
    default: __builtin_unreachable();
    }
}

// gamecore_sub_013F5350 (0x13f5350)
void gamecore_sub_013F5350(gptr<S7469> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x1 = g::f32_014657e0;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        if (1.0f <= fin(x1))
        {
            do
            {
                tick(32);
                slot::scrRunM(1, fr, xd, nd, 0x13f53a8u);
            } while (1.0f <= fin(g::f32_014657e0));
        }
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f53c0u);
        slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13f53ccu);
        slot::SCRCharaTurnDirectInput(n1, 0.0f, fr, xd, nd, 0x13f53d8u);
        tick(8);
        gamecore_sub_013F40C0(p1, fr);
        tick(8);
        gamecore_sub_013F1A88(p1);
        tick(8);
        gamecore_sub_013F2340(p1, fr);
        tick(8);
        gamecore_sub_013F2928(p1, fr);
        tick(8);
        gamecore_sub_013F47B0(p1, fr);
        tick(8);
        gamecore_sub_013F4350(p1, fr);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13f5414u);
        slot::AI_OptFloatFrameSample(n2, (uint32_t)p1 + 20, fr, xd, nd, 0x13f5420u);
        const int32_t n3 = p1->i32_015c;
        const int32_t n4 = p1->i32_0164;
        const int32_t n5 = p1->i32_0178;
        p1->i32_0154 = p1->i32_0150;
        p1->i32_0158 = n3;
        p1->i32_0160 = n4;
        p1->i32_017c = n5;
        const float x2 = p1->f32_0194;
        const float x3 = p1->f32_019c;
        const float x4 = p1->f32_0184;
        p1->f32_018c = fin(p1->f32_018c) + fin(g::f32_014657e0);
        p1->f32_0194 = fin(x2) + fin(g::f32_014657e0);
        p1->f32_019c = fin(x3) + fin(g::f32_014657e0);
        p1->f32_0184 = fin(x4) + fin(g::f32_014657e0);
        slot::isysGetThisSubThread(xd, nd, 0x13f5484u);
        slot::scrRunM(1, fr, xd, nd, 0x13f548cu);
        x1 = g::f32_014657e0;
    }
}

// nico_SmallNamazuStart (0x13f5498)
void nico_SmallNamazuStart(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f54b4u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 835, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13f54c8u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13f54d4u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13f54e8u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13f54f0u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 784, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    at<int32_t>(p2 + 4608) = p3;
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13f5514u);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 100) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    for (;;)
    {
        tick(32);
        vu.hset(2, w1);
        vu.hset(3, w2);
        int32_t n6{}, n7{}, n5{}, n9{}, n8{}, n4{};
        const int32_t n10 = slot::SCRGetFirstObj(g::a_01465900, n4, n5, n6, n7, n8, n9, fr, xd, nd, 0x13f5540u);
        at<int32_t>(p3 + 64) = n10;
        if (n10 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x13f5538u);
        w1 = vu.hget(2);
        w2 = vu.hget(3);
    }
    tick(8);
    AI_InitAnimalWork(p3, 3);
    tick(8);
    AI_InitAnimalOptimize(p3 + 20);
    at<int32_t>(p3 + 344) = 0;
    at<int32_t>(p3 + 364) = 26;
    at<int32_t>(p3 + 376) = 26;
    at<int32_t>(p3 + 372) = 16;
    at<int32_t>(p3 + 348) = 1;
    at<int32_t>(p3 + 352) = 1;
    at<int32_t>(p3 + 356) = 1;
    at<int32_t>(p3 + 368) = 16;
    const uint32_t p5 = at<int32_t>(p3 + 100);
    q128 q1 = g::q_001e0f90;
    at<int32_t>(p3 + 564) = 0;
    at<q128>(p3 + 528) = q1;
    at<int32_t>(p3 + 568) = 0;
    at<int32_t>(p3 + 572) = 0;
    at<int32_t>(p3 + 388) = 0;
    const float x1 = at<float>(p5 + 176);
    at<float>(p3 + 588) = g::f32_0146b5ec;
    at<float>(p3 + 612) = 1.0f;
    at<float>(p3 + 608) = 1.0f;
    at<float>(p3 + 384) = x1;
    at<int32_t>(p3 + 772) = 1;
    at<int32_t>(p3 + 392) = 0;
    at<int32_t>(p3 + 396) = 0;
    at<int32_t>(p3 + 400) = 0;
    at<int32_t>(p3 + 404) = 0;
    at<int32_t>(p3 + 408) = 0;
    at<int32_t>(p3 + 412) = 0;
    at<int32_t>(p3 + 576) = 0;
    at<int32_t>(p3 + 756) = 0;
    at<int32_t>(p3 + 672) = 0;
    at<q128>(p3 + 304) = g::q_001e0fa0;
    q128 q2 = g::q_001e0f90;
    at<q128>(p3 + 480) = q2;
    q128 q3 = g::q_001e0f90;
    at<q128>(p3 + 512) = q3;
    vu.hset(2, q3.hi);
    vu.hset(3, q2.hi);
    const int32_t n11 = slot::isysGetThisSubThread(xd, nd, 0x13f561cu);
    const uint32_t p6 = slot::GetCharacterClass(n11, xd, nd, 0x13f5624u);
    at<float>(p3 + 420) = at<float>(at<int32_t>(p6 + 4416) + 136);
    at<q128>(p3 + 656) = g::q_001e0f40;
    q128 q4 = g::q_001e0f40;
    at<q128>(p3 + 640) = q4;
    q128 q5 = g::q_001e0fa0;
    at<int32_t>(p3 + 620) = 0;
    at<q128>(p3 + 624) = q5;
    vu.hset(2, q5.hi);
    vu.hset(3, q4.hi);
    const int32_t n12 = slot::isysGetThisSubThread(xd, nd, 0x13f5658u);
    const int32_t n13 = slot::isysGetThisSubThread(xd, nd, 0x13f5660u);
    const uint32_t p7 = slot::GetCharacterClass(n13, xd, nd, 0x13f5668u);
    const int32_t n14 = at<int32_t>(p7 + 1872);
    int32_t n15{};
    if (n14 == at<int32_t>(linked<0x13f5668u, 0x13f5670u>()))
        n15 = 33;
    else if (n14 == at<int32_t>(linked<0x13f567cu, 0x13f5680u>()))
        n15 = 34;
    else if (n14 == at<int32_t>(linked<0x13f568cu, 0x13f5690u>()))
        n15 = 35;
    else
        n15 = n14 != at<int32_t>(linked<0x13f569cu, 0x13f56a4u>()) ? 33 : 37;
    at<int32_t>(p3 + 336) = n15;
    int32_t n16{};
    if (n15 == 33)
        n16 = 27;
    else
        n16 = n15 != 34 ? 27 : 26;
    at<int32_t>(p3 + 376) = n16;
    at<int32_t>(p3 + 380) = 25;
    tick(8);
    GAMEUTIL_get_object_scale(p3 + 80, n12, fr);
    uint64_t w3 = vu.hget(2);
    uint64_t w4 = vu.hget(3);
    at<float>(p3 + 96) = fdiv(fin(at<float>(p3 + 80)) + fin(at<float>(p3 + 84)) + fin(at<float>(p3 + 88)), 3.0f);
    const uint32_t p8 = slot::GetCharacterClass(n12, xd, nd, 0x13f572cu);
    at<int8_t>(p8 + 2597) = 1;
    const int32_t n17 = slot::isysGetThisSubThread(xd, nd, 0x13f5738u);
    tick(8);
    const uint32_t p9 = getSObjNode(n17);
    const uint32_t p10 = slot::GetLayoutClass(n17, fr, xd, nd, 0x13f5750u);
    if (p9 == 0)
    {
        at<int32_t>(p3 + 8) = 0;
        at<int32_t>(p3 + 4) = -1;
        q128 q6 = at<q128>(at<int32_t>(p10 + 308));
        at<float>(p3 + 48) = 1e+01f;
        at<q128>(p3 + 32) = q6;
        at<float>(p3 + 52) = 3.0f;
        w4 = q6.hi;
    }
    else
    {
        const uint32_t n18 = at<int32_t>(linked<0x13f5758u, 0x13f575cu>());
        int32_t n19{};
        if (n18 == 0)
            n19 = at<int16_t>(p9 + 80);
        else
        {
            at<int32_t>(p3 + 772) = at<int32_t>(at<int16_t>(p9 + 52) * 52 + n18 + 44);
            n19 = at<int16_t>(p9 + 80);
        }
        at<int32_t>(p3 + 4) = n19;
        at<int32_t>(p3 + 8) = at<int16_t>(p9 + 82);
        q128 q7 = at<q128>(p9 + 32);
        at<q128>(p3 + 32) = q7;
        at<float>(p3 + 48) = at<float>(p9 + 48);
        at<float>(p3 + 52) = at<float>(p9 + 64);
        w3 = q7.hi;
    }
    vu.hset(2, w3);
    vu.hset(3, w4);
    const int32_t n20 = slot::isysGetThisSubThread(xd, nd, 0x13f57e8u);
    const uint32_t p11 = slot::GetScriptClass(n20, fr, xd, nd, 0x13f57f0u);
    const uint32_t p12 = at<int32_t>(p11 + 72);
    const int32_t n21 = at<int32_t>(p12) & 0x3ffffu;
    const uint32_t p13 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p12 - n21));
    uint32_t p14{};
    if (p13 == 0)
        p14 = 0;
    else
        p14 = p13 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 16));
    if (p14 != 0)
        at<float>(p3 + 24) = at<float>(p14 + 4);
    isysJumpSubThread(g::a_013f5350, p3);
}

// NamazuInitFunc (0x13f5870)
int32_t NamazuInitFunc(int32_t n1, gptr<S8323> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n3{}, p2{};
    int32_t n4{}, n5{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    n3 = at<int32_t>(linked<0x13f5874u, 0x13f5880u>());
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
                goto L_13f5920;
            }
            n4 = p1->i16_0014;
        }
        x2 = p1->f32_0010;
        n5 = p1->u16_0014;
        x3 = fin(p1->f32_0020) * 0.59999996f;
        x1 = at<float>(n4 * 52 + n3 + 36);
        x4 = fin(x1);
        if (x4 < fin(x2))
            x2 = x1;
        if (x4 >= x3)
            x1 = x3;
L_13f5920:;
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

// gamecore_sub_013F5980 (0x13f5980)
void gamecore_sub_013F5980(gptr<S8324> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t n1{}, n2{}, n3{}, nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{};
    float xd{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint64_t w1{}, w2{}, w3{};
    n1 = linkhi<0x13f599cu>();
    n2 = linkhi<0x13f59a4u>();
    n3 = linkhi<0x13f59c0u>();
    n4 = slot::isysGetThisSubThread(xd, nd, 0x13f59c4u);
    for (;;)
    {
        tick(32);
        n5 = slot::isysGetThisSubThread(xd, nd, 0x13f59d0u);
        tick(8);
        SCRExecBossPreProcess(p1->p_0000, fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n5, fr, xd, nd, 0x13f59e4u);
        tick(8);
        updateScriptDataSystem(n5, fr);
        p2 = slot::GetCharacterClass(n4, xd, nd, 0x13f59f4u);
        n6 = at<int32_t>(p2 + 780);
        p1->i32_5a80 = 0;
        p1->i32_5a84 = 0;
        p1->i32_5a88 = 0;
        p3 = slot::GetDamageClass(n4, fr, xd, nd, 0x13f5a0cu);
        n7 = 0;
        p4 = n6;
        for (;;)
        {
            tick(32);
            p5 = slot::GetCharacterClass(n4, xd, nd, 0x13f5bc0u);
            if (!(n7 < at<int32_t>(p5 + 1020)))
                break;
            n8 = at<int32_t>(p4 + 68);
            if (n8 != -2)
            {
                if (p1->i32_5a8c == 0)
                {
                    n9 = at<int32_t>(p4 + 4);
                    if (at<int32_t>(linked<0x13f5a2cu, 0x13f5a30u>()) == n9)
                        p1->i32_5a80 = 1;
                    else
                    {
                        if (at<int32_t>(linked<0x13f5a40u, 0x13f5a44u>()) != n9)
                        {
                            if (at<int32_t>(linked<0x13f5a4cu, 0x13f5a68u>()) == n9 || at<int32_t>(linked<0x13f5a70u, 0x13f5a74u>()) == n9)
                            {
                                p1->i32_5a84 = 1;
                                p6 = at<int32_t>(n3 + linklo<0x13f5a88u>());
                                goto L_13f5a8c;
                            }
                            if (at<int32_t>(linked<0x13f5a7cu, 0x13f5aa0u>()) == n9 || at<int32_t>(linked<0x13f5aa8u, 0x13f5aacu>()) == n9)
                            {
                                p1->i32_5a88 = 1;
                                slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(at<int32_t>(n2 + linklo<0x13f5ac0u>()) + 4), fr, xd, nd, 0x13f5accu);
                                goto L_13f5acc;
                            }
                            goto L_13f5acc;
                        }
                        p1->i32_5a80 = 1;
                    }
                    p6 = at<int32_t>(linked<0x13f5a54u, 0x13f5a60u>());
L_13f5a8c:;
                    slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(p6 + 4), fr, xd, nd, 0x13f5a94u);
                }
L_13f5acc:;
                if (p3 != 0)
                {
                    n10 = at<int32_t>(p3 + 96);
                    if (n10 == 1 || n10 == 4 || n10 == 2)
                    {
                        n11 = at<int32_t>(p4 + 4);
                        if (at<int32_t>(linked<0x13f5af0u, 0x13f5af4u>()) != n11)
                        {
                            if (at<int32_t>(linked<0x13f5b00u, 0x13f5b28u>()) != n11)
                            {
                                if (at<int32_t>(linked<0x13f5b30u, 0x13f5b70u>()) != n11)
                                    goto L_13f5bb4;
                                tick(8);
                                w1 = nico_GetCharacterAttackedGPAttr(n4, 0x3f0ull, fr);
                                if (w1 != 0x190ull)
                                    goto L_13f5bb4;
                                slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(at<int32_t>(n2 + linklo<0x13f5b94u>()) + 4), fr, xd, nd, 0x13f5ba4u);
                                tick(8);
                                _SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(n1 + linklo<0x13f5ba4u>()), n4, fr);
                                goto L_13f5bb4;
                            }
                            tick(8);
                            w2 = nico_GetCharacterAttackedGPAttr(n4, 0x3f0ull, fr);
                            if (w2 != 0x180ull)
                                goto L_13f5bb4;
                            p7 = at<int32_t>(n3 + linklo<0x13f5b4cu>());
                        }
                        else
                        {
                            tick(8);
                            w3 = nico_GetCharacterAttackedGPAttr(n4, 0x3f0ull, fr);
                            if (w3 != 0x20ull)
                                goto L_13f5bb4;
                            p7 = at<int32_t>(linked<0x13f5b1cu, 0x13f5b24u>());
                        }
                        slot::CharaCtrlSetScriptCtrlStatus(n4, at<int32_t>(p7 + 4), fr, xd, nd, 0x13f5b5cu);
                        tick(8);
                        _SCRPlayLWSWithTargetAttackedPoint(at<int32_t>(n1 + linklo<0x13f5b5cu>()), n4, fr);
                    }
                }
            }
L_13f5bb4:;
            n7 += 1;
            p4 += 128;
        }
        p1->i32_5a8c = 0;
        tick(8);
        gamecore_sub_013F5D08(n4, fr);
        slot::isysGetThisSubThread(xd, nd, 0x13f5be4u);
        slot::SCRExecBossPostProcess(xd, nd, 0x13f5becu);
        slot::scrRunM(1, fr, xd, nd, 0x13f5bf4u);
    }
}

// nico_snakeCBossStart (0x13f5c00)
void nico_snakeCBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5c20u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 23251, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13f5c3cu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13f5c48u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x13f5c5cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13f5c64u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 23200, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x13f5cb4u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    tick(8);
    getWormIKWork(n1, fr);
    at<int32_t>(p3 + 23168) = 0;
    at<int32_t>(p3 + 23172) = 0;
    at<int32_t>(p3 + 23176) = 0;
    at<int32_t>(p3 + 23180) = 0;
    at<int32_t>(p3 + 23184) = 0;
    isysJumpSubThread(g::a_013f5980, p3);
}

// gamecore_sub_013F5D08 (0x13f5d08)
void gamecore_sub_013F5D08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f5d20u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13f5d2cu);
    at<int32_t>(p1 + 428) = 0;
    if (p2 != 0)
    {
        const int32_t n2 = at<int32_t>(p2 + 16540);
        if (!(n2 == at<int32_t>(linked<0x13f5d38u, 0x13f5d3cu>())) && n2 != at<int32_t>(linked<0x13f5d44u, 0x13f5d48u>()))
            return;
        at<int32_t>(p1 + 428) = 10;
    }
}

// SCRFuncSnakeCDeflateEnd (0x13f5d70)
uint32_t SCRFuncSnakeCDeflateEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5d80u);
    at<int32_t>(p1 + 23180) = 1;
    return p1;
}

// SCRFuncSnakeCUpGroundInit (0x13f5d98)
uint32_t SCRFuncSnakeCUpGroundInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5da8u);
    at<int32_t>(p1 + 23184) = 1;
    return p1;
}

// SCRFuncSnakeCUpGroundMain (0x13f5dc0)
uint64_t SCRFuncSnakeCUpGroundMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5de0u);
    const int32_t n2 = at<int32_t>(p2 + 23184);
    if (n2 == 0)
        return sx64(n2);
    const int32_t n3 = at<int32_t>(p2 + 15860);
    if (n3 != 0)
        return sx64(n3);
    const uint32_t n4 = at<int32_t>(p1);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n5));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    uint64_t w1{};
    if (p4 == 0)
    {
        at<int32_t>(p2 + 23184) = 0;
        w1 = sx64(p4);
    }
    else
    {
        w1 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p4 + 4), fr, xd, nd, 0x13f5e70u);
        at<int32_t>(p2 + 23184) = 0;
    }
    return w1;
}

// nico_snakeBellyFrontTexEnd (0x13f5e90)
int32_t nico_snakeBellyFrontTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5ea0u);
    return bootTexAlphaAnim(n1, g::a_01466ac8, 0.0f, -0.049999997f, sp);
}

// nico_snakeBellyFrontTexStart (0x13f5ec8)
int32_t nico_snakeBellyFrontTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5ed8u);
    return bootTexAlphaAnim(n1, g::a_01466ac8, 1.0f, 0.049999997f, sp);
}

// nico_snakeBellyCenterTexEnd (0x13f5f08)
int32_t nico_snakeBellyCenterTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5f18u);
    return bootTexAlphaAnim(n1, g::a_01466ae0, 0.0f, -0.049999997f, sp);
}

// nico_snakeBellyCenterTexStart (0x13f5f40)
int32_t nico_snakeBellyCenterTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5f50u);
    return bootTexAlphaAnim(n1, g::a_01466ae0, 1.0f, 0.049999997f, sp);
}

// nico_snakeBellyBackTexEnd (0x13f5f80)
int32_t nico_snakeBellyBackTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5f90u);
    return bootTexAlphaAnim(n1, g::a_01466af8, 0.0f, -0.049999997f, sp);
}

// nico_snakeBellyBackTexStart (0x13f5fb8)
int32_t nico_snakeBellyBackTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f5fc8u);
    return bootTexAlphaAnim(n1, g::a_01466af8, 1.0f, 0.049999997f, sp);
}

// nico_snakeAllTexEnd (0x13f5ff8)
int32_t nico_snakeAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f6010u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466ac8, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01466ae0, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01466af8, 0.0f, -0.049999997f, sp);
}

// gamecore_sub_013F6080 (0x13f6080)
void gamecore_sub_013F6080(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = linkhi<0x13f60bcu>();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13f60c0u);
    int32_t n3 = g::i32_01466b14;
    for (;;)
    {
        tick(32);
        if (n3 != 0)
        {
            int32_t n4 = g::i32_01466b14;
            int32_t n5 = 0;
            for (;;)
            {
                tick(32);
                const int32_t n6 = slot::dyn(n4, g::i32_01466b10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13f60fcu);
                if (n6 != 0)
                    break;
                if (n5 == 0)
                {
                    tick(8);
                    PauseGame(1, slot::reg(9));
                    n5 = 1;
                }
                slot::scrRunM(1, fr, xd, nd, 0x13f60f0u);
                n4 = g::i32_01466b14;
            }
            if (n5 == 0)
                g::i32_01466b14 = 0;
            else
            {
                tick(8);
                ReleaseGame(1);
                g::i32_01466b14 = 0;
            }
            g::i32_01466b10 = 0;
        }
        tick(8);
        int32_t n11{}, n12{}, n10{}, n7{}, n9{}, n8{};
        updateSScriptSystem(n2, n7, n8, n9, n10, n11, n12, fr);
        if (g::i32_01466b18 != 0)
        {
            const int32_t n13 = slot::getSScriptWork(xd, nd, 0x13f613cu);
            int32_t n14{};
            if (at<int32_t>(n13) == 0)
                n14 = -1;
            else
            {
                float x1{};
                const uint32_t p1 = slot::getSScriptWork(x1, nd, 0x13f6150u);
                tick(8);
                n14 = GetStageAreaNumberByPos(at<int32_t>(at<int32_t>(p1 + 4) + 308), x1, fr, xd);
            }
            int32_t n16{}, n17{}, n19{}, n20{}, n18{}, n15{};
            int32_t n21 = slot::isysGroupForFirst(g::a_0146594c, 0, n15, n16, n17, n18, n19, n20, fr, xd, nd, 0x13f6174u);
            int32_t n22{};
            if (n21 == 0)
                n22 = 0;
            else
            {
                n22 = at<int32_t>(n21);
                for (;;)
                {
                    tick(32);
                    tick(8);
                    const uint32_t p2 = z2c::getEventScriptClass(n22);
                    if (!(n14 != at<int32_t>(p2 + 116)))
                    {
                        at<int32_t>(g::a_01466b0c) = n22;
                        slot::execSCRBaseFunc(n2, at<int32_t>(p2 + 112), 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13f61acu);
                        at<int32_t>(g::a_01466b0c) = 0;
                    }
                    const int32_t n23 = slot::isysGroupForNext(n21, xd, nd, 0x13f61bcu);
                    if (n23 == 0)
                        break;
                    n22 = at<int32_t>(n23);
                    n21 = n23;
                }
            }
            if (n22 != 0)
                slot::isysGroupForExit(n22, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13f61d8u);
        }
        const int32_t n24 = g::i32_01465e38;
        int32_t n30{}, n26{}, n27{}, n29{}, n28{}, n25{};
        if (n24 == 1)
        {
            const int32_t n31 = slot::SCRGetFirstObj(g::a_01465904, n25, n26, n27, n28, n29, n30, fr, xd, nd, 0x13f6220u);
            tick(8);
            updateSmallManager(n31, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        }
        else if (n24 != 2)
        {
            const int32_t n32 = slot::getSScriptWork(xd, nd, 0x13f6238u);
            tick(8);
            updateSmallManager(at<int32_t>(n32), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr);
        }
        else if (!(g::i32_001e0ed4 == n1 + linklo<0x13f61f8u>()))
        {
            tick(8);
            float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
            int32_t n33{};
            gamecore_sub_013F6300(n33, n25, n26, n27, n28, n29, n30, x2, x3, x4, x5, x6, x7, x8, x9, fr);
        }
        slot::scrRunM(1, fr, xd, nd, 0x13f6248u);
        n3 = g::i32_01466b14;
    }
}

// nico_soundScriptStart (0x13f6250)
void nico_soundScriptStart(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f6264u);
    slot::scrInit(xd, nd, 0x13f6270u);
    tick(8);
    initSScriptSystem(fr);
    tick(8);
    initSmallManager();
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_013f6320, 0, fr);
    slot::scrRunM(1, fr, xd, nd, 0x13f629cu);
    g::i32_01466b10 = 0;
    g::i32_01466b14 = 0;
    isysJumpSubThread(g::a_013f6080, 0);
}

// gamecore_sub_013F6300 (0x13f6300)
void gamecore_sub_013F6300(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    updateSmallManager(at<int32_t>(at<int32_t>(linked<0x13f6304u, 0x13f630cu>()) + 8), n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// gamecore_sub_013F6320 (0x13f6320)
int32_t gamecore_sub_013F6320(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    return terminateSmallManager(n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, sp);
}

// spritedisplaytrigger (0x13f6338)
int32_t spritedisplaytrigger(gptr<S8325> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{}, p3{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n1{}, n2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13f6364u);
    tick(8);
    p2 = GetSpriteClass(n1);
    x1 = fin(g::f32_014657b8);
    do
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13f6388u);
    } while (fin(p1->p_0008->f32_0000) > fin(g::f32_014657b8) - x1);
    at<float>(p2 + 52) = g::f32_014657b8;
    x2 = g::f32_014657b8;
    for (;;)
    {
        tick(32);
        x3 = fin(at<float>(p2 + 60));
        x4 = fin(x2) - fin(at<float>(p2 + 52));
        if (x4 > x3)
        {
            x5 = fin(at<float>(p2 + 64));
            if (x4 <= x5)
            {
                at<float>(p2 + 48) = 1.0f;
                goto L_13f642c;
            }
            x6 = fin(at<float>(p2 + 68));
            if (x4 > x6)
                break;
            x7 = fdiv(x6 - x4, x6 - x5);
        }
        else
            x7 = 1.0f - fdiv(x3 - x4, x3);
        at<float>(p2 + 48) = x7;
L_13f642c:;
        slot::dyn(at<int32_t>(p2 + 84), n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13f6438u);
        slot::scrRun(fr, xd, nd, 0x13f6440u);
        x2 = g::f32_014657b8;
    }
    p3 = p1->i32_0000;
    if (p3 != 0)
        at<int32_t>(p3) = 1;
    n2 = slot::iosFree(p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 64, x8, nd, 0x0u);
    r_f0 = x8;
    return n2;
}

// spritedisplay (0x13f6480)
void spritedisplay(gptr<S4991> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{};
    tick(8);
    p2 = GetSpriteClass(p1);
    x1 = fin(at<float>(p2 + 52));
    x2 = g::f32_014657b8;
    x3 = at<float>(p2 + 48);
    x4 = fin(x3);
    if (x1 != 0.0f)
    {
        x5 = fin(x2) - x1;
        if (n1 == 0)
        {
            x3 = x4 - fdiv(x5, fin(at<float>(p2 + 68)) - fin(at<float>(p2 + 64)));
            if (0.0f >= x3)
                x3 = 0.0f;
        }
        else
        {
            x3 = x4 + fdiv(x5, fin(at<float>(p2 + 60)));
            if (x3 < 1.0f)
                goto L_13f6528;
            x3 = 1.0f;
        }
    }
L_13f6528:;
    x6 = fin(x3);
    if (0.0f >= x6 || x6 >= 1.0f)
    {
        if (x6 != 0.0f || n1 == 0)
        {
            if (x6 != 1.0f)
                at<int32_t>(p2 + 52) = 0;
            else if (n1 != 0)
                at<int32_t>(p2 + 52) = 0;
            else
                at<float>(p2 + 52) = x2;
        }
        else
            at<float>(p2 + 52) = x2;
    }
    else
        at<float>(p2 + 52) = x2;
    at<float>(p2 + 48) = x3;
    if (x6 == 0.0f)
        return;
    slot::dyn(at<int32_t>(p2 + 84), p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13f659cu);
}

// _SCRStartSpriteAnim (0x13f65b0)
void _SCRStartSpriteAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x13f6604u);
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1) = n4;
    at<int32_t>(p1 + 4) = n5;
    at<int32_t>(p1 + 8) = n6;
    initScriptSpriteObj(g::a_001e0c88, n1, p1, n2, 9, 0, sp, xd);
}

// _SCRStartSpriteMenuAnim (0x13f6658)
int32_t _SCRStartSpriteMenuAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, n4, n5, n6, n7, n8, fr, xd, nd, 0x13f66acu);
    at<int32_t>(p1 + 12) = n3;
    at<int32_t>(p1) = n4;
    at<int32_t>(p1 + 4) = n5;
    at<int32_t>(p1 + 8) = n6;
    float x1{};
    const int32_t n9 = initScriptSpriteMenuObj(g::a_001e0c88, n1, p1, n2, 9, 0, sp, x1);
    r_f0 = x1;
    return n9;
}

// ScrSpriteParamSetup (0x13f6700)
float ScrSpriteParamSetup(uint32_t p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint64_t w1 = at<un64>(p2 + 8);
    at<un64>(p1) = at<un64>(p2);
    at<un64>(p1 + 8) = w1;
    uint32_t nd{};
    float x1{};
    slot::iosFree(p2, p2, n1, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    return x1;
}

// ScrSpriteParamEnd (0x13f6738)
int32_t ScrSpriteParamEnd(gptr<S8330> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S10015> p2 = p1->p_0000;
    if (p2 != 0)
        p2->i32_0000 = 1;
    const int32_t n2 = p1->i32_000c;
    if (n2 == 0)
        return n2;
    float xd{};
    const int32_t n3 = slot::dyn(n2, n1, n1, p1, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13f676cu);
    return n3;
}

// spritemenudisplaytriggerpad_group (0x13f6778)
void spritemenudisplaytriggerpad_group(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13f6788u);
    tick(8);
    GetSpriteMenuClass(n1);
    g::i32_01466b1c = g::i32_01466b1c + 1;
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x13f67b0u);
    }
}

// gamecore_sub_013F68B0 (0x13f68b0)
void gamecore_sub_013F68B0(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2{}, xd{}, x3{}, x4{}, x7{}, x8{}, x5{}, x6{};
    uint32_t n1{}, nd{}, p1{}, p2{};
    int32_t n2{}, n3{}, n4{}, n5{};
    x2 = fin(x1);
    n1 = g::i32_0118d688;
    if (((n1 & 1 << (g::i32_01465970 & 0x1fu)) != 0 || (n1 & 1 << (g::i32_01465974 & 0x1fu)) != 0) && (g::i32_01465d30 & 1) == 0)
        slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f691cu);
    p1 = 18843056;
    n2 = 3;
    n3 = 0;
    for (;;)
    {
        n4 = at<int32_t>(p1 + 12);
        if (n4 >= 3)
        {
            if (n4 != 3)
                goto L_13f69f0;
            x3 = at<float>(p1 + 8);
            x4 = fin(at<float>(p1 + 4)) + fin(x3) * x2 * 3e+01f;
            at<float>(p1 + 4) = x4;
            if (x4 > 0.0f)
                goto L_13f69ec;
            at<int32_t>(p1 + 4) = 0;
        }
        else
        {
            if (n4 <= 0)
            {
                if (n4 == 0)
                {
                    x7 = at<float>(p1);
                    x8 = fin(x7) + x2;
                    at<float>(p1) = x8;
                    if (5.0f > x8)
                        goto L_13f69ec;
                    n3 += 1;
                    goto L_13f69ec;
                }
                goto L_13f69f0;
            }
            x5 = at<float>(p1 + 8);
            x6 = fin(at<float>(p1 + 4)) + fin(x5) * x2 * 3e+01f;
            at<float>(p1 + 4) = x6;
            if (1.0f > x6)
                goto L_13f69ec;
            at<float>(p1 + 4) = 1.0f;
        }
        at<int32_t>(p1 + 12) = 0;
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1) = 0;
L_13f69ec:;
L_13f69f0:;
        if (n2 - 1 < 0)
            break;
        p1 += 16;
        n2 -= 1;
    }
    if (n3 != 4)
        return;
    n5 = 3;
    p2 = 18843064;
    for (;;)
    {
        at<int32_t>(p2 + 4) = 3;
        at<float>(p2) = -0.049999997f;
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        p2 += 16;
    }
}

// setrollup (0x13f6a58)
void setrollup(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(x1);
    if (0.0f >= fin(g::f32_011f861c) && x2 != fin(g::f32_01466b58))
    {
        g::f32_01466b58 = x1;
        const float x3 = g::f32_01466b60;
        const float x4 = fin(g::f32_01466b30) - 0.0009999999f;
        g::f32_01466b60 = x1;
        g::f32_01466b5c = x3;
        if (fin(x3) < x4)
        {
            if (x4 > x2)
                return;
            uint32_t nd{};
            float xd{};
            slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f6ae8u);
            const float x5 = g::f32_014657c8;
            g::i32_011f85f0 = 1;
            g::f32_011f8600 = x5;
            g::f32_011f85f4 = 0.59999996f;
            g::f32_011f85f8 = 0.5f;
        }
    }
}

// gamecore_sub_013F7178 (0x13f7178)
void gamecore_sub_013F7178(gptr<S1778> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const float x1 = fin(g::f32_01466b30) * 2e+01f * fin(g::f32_01466b50);
    int32_t n1 = 0;
    uint32_t p2 = p1;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x2 = (float)n1;
        const float x3 = (x2 + x2) * 3.1415925f * 0.022727272f + 0.0f;
        float x4{};
        slot::iosGetCosf(x3, x4, nd, 0x13f725cu);
        float x5{};
        slot::iosGetSinf(x3, x5, nd, 0x13f7268u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x1 * fin(x4) + 1.6e+02f;
        at<float>(fr + 4) = x1 * 1.166667f * fin(x5) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f7290u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p2, fr, xd, nd, 0x13f72b8u);
        const int32_t n3 = at<int32_t>(p2 + 4);
        at<int32_t>(p2) = at<int32_t>(p2) + 32768;
        at<int32_t>(p2 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p2 += 16;
    }
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x13f7300u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b40) * 128.0f)) << 24 | 0x3f80000000a393b9ull, xd, nd, 0x13f7358u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x13f7360u);
    slot::gsReg(4ull, sx64(2208 - (448 - n4 >> 1) << 4) << 16 | 0xfffe524f00008a00ull, xd, nd, 0x13f7398u);
    const float x6 = 1.0f - fin(g::f32_01466b50);
    slot::gsReg(1ull, sx64(toint(x6 * 46.0f + 139.0f)) | 0x3f80000000000000ull | (sx64(toint(x6 * 42.0f + 121.0f)) << 16 | sx64(toint(x6 * 38.0f + 109.0f)) << 8) | sx64(toint((x6 * 0.0f + 128.0f - 0.0f) * (fin(g::f32_011f85b4) * fin(g::f32_01466b40)))) << 24, xd, nd, 0x13f7460u);
    int32_t n5 = 43;
    uint32_t p3 = p1;
    int32_t n6 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p3)) | sx64(n6) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7488u);
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 = at<int32_t>(p3 + 20);
        p3 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f74b8u);
    const uint32_t n7 = fin(g::f32_011f85b4) * fin(g::f32_01466b40) != 1.0f ? 74 : 10;
    const int32_t n8 = fin(g::f32_011f85b4) * fin(g::f32_01466b40) != 1.0f ? int32_t(n7) : int32_t(n7 | 0x80u);
    slot::gsReg(0ull, sx64(n8), xd, nd, 0x13f751cu);
    int32_t n9 = 43;
    uint32_t p4 = p1;
    int32_t n10 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p4)) | sx64(n10) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7548u);
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        n10 = at<int32_t>(p4 + 20);
        p4 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7578u);
}

// gamecore_sub_013F75D0 (0x13f75d0)
void gamecore_sub_013F75D0(gptr<S1778> p1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const float x1 = fin(g::f32_01466b30) * 2e+01f;
    const float x2 = fin(g::f32_01466b50) * 4.0f * 3.1415925f;
    int32_t n1 = 0;
    uint32_t p2 = p1;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x3 = (float)n1;
        const float x4 = (x3 + x3) * 3.1415925f * 0.022727272f + x2;
        float x5{};
        slot::iosGetCosf(x4, x5, nd, 0x13f76acu);
        float x6{};
        slot::iosGetSinf(x4, x6, nd, 0x13f76b8u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x1 * fin(x5) + 1.6e+02f;
        at<float>(fr + 4) = x1 * 1.166667f * fin(x6) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f76e0u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p2, fr, xd, nd, 0x13f7708u);
        const int32_t n3 = at<int32_t>(p2 + 4);
        at<int32_t>(p2) = at<int32_t>(p2) + 32768;
        at<int32_t>(p2 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p2 += 16;
    }
    float x7 = g::f32_01466b3c;
    uint32_t n4{};
    if (fin(g::f32_011f85b4) * fin(x7) != 1.0f)
        n4 = 66;
    else
    {
        x7 = g::f32_01466b3c;
        n4 = 2;
    }
    const int32_t n5 = fin(g::f32_011f85b4) * fin(x7) != 1.0f ? int32_t(n4) : int32_t(n4 | 0x80u);
    slot::gsReg(0ull, sx64(n5), xd, nd, 0x13f7798u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b3c) * 128.0f)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f77f8u);
    uint32_t n6 = 0;
    uint32_t p3 = p1;
    int32_t n7 = p1->i32_0004;
    for (;;)
    {
        slot::gsReg(sx64((n6 & 1) == 0 ? 4 : 12), sx64(at<int32_t>(p3)) | sx64(n7) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7828u);
        if ((int32_t)(n6 + 1) >= 44)
            break;
        n6 += 1;
        n7 = at<int32_t>(p3 + 20);
        p3 += 16;
    }
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f785cu);
}

// gamecore_sub_013F78A8 (0x13f78a8)
void gamecore_sub_013F78A8(gptr<S1778> p1, gptr<S1778> p2, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    uint32_t p3{}, p4{}, p5{}, p6{}, nd{}, p7{}, p8{}, p9{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    if (0.0f >= fin(g::f32_01466b60))
    {
        n1 = g::i32_01466b68;
        if (n1 <= 0)
        {
            g::i32_01466b6c = 0;
            n2 = 0;
            p3 = 18842928;
            for (;;)
            {
                at<int32_t>(p3) = 0;
                at<int32_t>(p3 + 4) = 0;
                if (n2 + 1 >= 16)
                    break;
                n2 += 1;
                p3 += 8;
            }
            return;
        }
        g::i32_01466b68 = n1 - 1;
        g::i32_01466b6c = 1;
        if (n1 - 1 != 0)
        {
            n3 = 18842932;
            n4 = 0;
            for (;;)
            {
                at<float>(n3) = fin(at<float>(n3)) - 0.0625f;
                if (n4 + 1 >= 16)
                    break;
                n3 += 8;
                n4 += 1;
            }
            goto L_13f7a94;
        }
        n5 = 15;
        p4 = 18842928;
        for (;;)
        {
            at<int32_t>(p4) = 0;
            at<int32_t>(p4 + 4) = 0;
            if (n5 - 1 < 0)
                break;
            n5 -= 1;
            p4 += 8;
        }
        g::i32_01466b6c = 0;
    }
    else
    {
        if (g::i32_01466b6c != 0)
        {
            g::i32_01466b6c = 0;
            g::i32_01466b68 = 0;
        }
        p5 = 18843048;
        n6 = 15;
        for (;;)
        {
            x1 = at<float>(p5 - 4);
            at<float>(p5) = at<float>(p5 - 8);
            at<float>(p5 + 4) = fin(x1) - 0.0625f;
            if (n6 - 1 <= 0)
                break;
            p5 -= 8;
            n6 -= 1;
        }
        n7 = g::i32_01466b68;
        g::f32_011f8530 = g::f32_01466b60;
        g::f32_011f8534 = 1.0f;
        g::i32_01466b68 = n7 + 1;
        if (n7 + 1 >= 17)
            g::i32_01466b68 = 16;
    }
L_13f7a94:;
    x2 = fin(g::f32_011f8530) * 2e+01f;
    n8 = 0;
    p6 = p1;
    for (;;)
    {
        x3 = (float)n8;
        x4 = (x3 + x3) * 3.1415925f * 0.022727272f + 0.0f;
        slot::iosGetCosf(x4, x5, nd, 0x13f7b0cu);
        slot::iosGetSinf(x4, x6, nd, 0x13f7b18u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x2 * fin(x5) + 1.6e+02f;
        at<float>(fr + 4) = x2 * 1.166667f * fin(x6) + 1.6e+02f;
        n9 = slot::getDrawScreenHeight(xd, nd, 0x13f7b40u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n9 >> 1);
        slot::iosFTOI4Vector(p6, fr, xd, nd, 0x13f7b68u);
        n10 = at<int32_t>(p6 + 4);
        at<int32_t>(p6) = at<int32_t>(p6) + 32768;
        at<int32_t>(p6 + 4) = n10 + 32768;
        if (n8 + 1 >= 44)
            break;
        n8 += 1;
        p6 += 16;
    }
    x7 = fin(g::f32_011f8530);
    if (7.0f > x7)
    {
        if (x7 > 1.0f)
            g::f32_01466b44 = fdiv(-(x7 - 1.0f), 6.0f) + 1.0f;
        else
            g::f32_01466b44 = 1.0f;
    }
    else
        g::i32_01466b44 = 0;
    if (0.0f >= fin(g::f32_011f8534))
        return;
    x8 = fin(at<float>((g::i32_01466b68 << 3) + 18842920)) * 2e+01f;
    n11 = 0;
    p7 = p2;
    for (;;)
    {
        x9 = (float)n11;
        x10 = (x9 + x9) * 3.1415925f * 0.022727272f + 0.0f;
        slot::iosGetCosf(x10, x11, nd, 0x13f7c9cu);
        slot::iosGetSinf(x10, x12, nd, 0x13f7ca8u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x8 * fin(x11) + 1.6e+02f;
        at<float>(fr + 20) = x8 * 1.166667f * fin(x12) + 1.6e+02f;
        n12 = slot::getDrawScreenHeight(xd, nd, 0x13f7cd0u);
        at<float>(fr + 20) = fin(at<float>(fr + 20)) - (float)(448 - n12 >> 1);
        slot::iosFTOI4Vector(p7, fr + 16, xd, nd, 0x13f7cf8u);
        n13 = at<int32_t>(p7 + 4);
        at<int32_t>(p7) = at<int32_t>(p7) + 32768;
        at<int32_t>(p7 + 4) = n13 + 32768;
        if (n11 + 1 >= 44)
            break;
        n11 += 1;
        p7 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000048ull, xd, nd, 0x13f7d38u);
    slot::gsReg(0ull, 0x4cull, xd, nd, 0x13f7d4cu);
    p8 = p2;
    n14 = 43;
    p9 = p1;
    for (;;)
    {
        slot::gsReg(1ull, 0x3f80000000ffffffull, xd, nd, 0x13f7da4u);
        slot::gsReg(4ull, sx64(at<int32_t>(p8)) | sx64(at<int32_t>(p8 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7dc8u);
        slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b44) * 64.0f * fin(g::f32_011f8534))) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f7dfcu);
        slot::gsReg(4ull, sx64(at<int32_t>(p9)) | sx64(at<int32_t>(p9 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7e1cu);
        if (n14 - 1 < 0)
            break;
        p8 += 16;
        n14 -= 1;
        p9 += 16;
    }
    slot::gsReg(1ull, 0x3f80000000ffffffull, xd, nd, 0x13f7e40u);
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7e68u);
    slot::gsReg(1ull, sx64(toint(fin(g::f32_011f85b4) * fin(g::f32_01466b44) * 64.0f * fin(g::f32_011f8534))) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f7ec8u);
    slot::gsReg(4ull, sx64(p1->i32_0000) | sx64(p1->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f7ee4u);
}

// gamecore_sub_013F7F38 (0x13f7f38)
void gamecore_sub_013F7F38(gptr<S8331> p1, gptr<S1778> p2, gptr<S1778> p3, uint32_t sp)
{
    const uint32_t fr = sp - 192;
    const float x1 = g::f32_01466b3c;
    const uint64_t w1 = g::u64_0146b650;
    at<uint64_t>(fr + 8) = g::u64_0146b658;
    at<uint64_t>(fr) = w1;
    const float x2 = g::f32_011f85b4;
    const float x3 = p1->f32_0014;
    const float x4 = fin(g::f32_01466b30) * 2e+01f;
    int32_t n1 = 0;
    uint32_t p4 = p2;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x5 = (float)n1;
        const float x6 = (x5 + x5) * 3.1415925f * 0.022727272f + 0.0f;
        float x7{};
        slot::iosGetCosf(x6, x7, nd, 0x13f804cu);
        float x8{};
        slot::iosGetSinf(x6, x8, nd, 0x13f8058u);
        at<int32_t>(fr + 24) = 0;
        at<float>(fr + 28) = 1.0f;
        at<float>(fr + 16) = x4 * fin(x7) + 1.6e+02f;
        at<float>(fr + 20) = x4 * 1.166667f * fin(x8) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f8080u);
        at<float>(fr + 20) = fin(at<float>(fr + 20)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p4, fr + 16, xd, nd, 0x13f80a8u);
        const int32_t n3 = at<int32_t>(p4 + 4);
        at<int32_t>(p4) = at<int32_t>(p4) + 32768;
        at<int32_t>(p4 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p4 += 16;
    }
    const float x9 = fin(g::f32_01466b30) * 2e+01f + 8.0f;
    int32_t n4 = 0;
    uint32_t p5 = p3;
    for (;;)
    {
        const float x10 = (float)n4;
        const float x11 = (x10 + x10) * 3.1415925f * 0.022727272f + 0.0f;
        float x12{};
        slot::iosGetCosf(x11, x12, nd, 0x13f815cu);
        float x13{};
        slot::iosGetSinf(x11, x13, nd, 0x13f8168u);
        at<int32_t>(fr + 40) = 0;
        at<float>(fr + 44) = 1.0f;
        at<float>(fr + 32) = x9 * fin(x12) + 1.6e+02f;
        at<float>(fr + 36) = x9 * 1.166667f * fin(x13) + 1.6e+02f;
        const int32_t n5 = slot::getDrawScreenHeight(xd, nd, 0x13f8190u);
        at<float>(fr + 36) = fin(at<float>(fr + 36)) - (float)(448 - n5 >> 1);
        slot::iosFTOI4Vector(p5, fr + 32, xd, nd, 0x13f81b8u);
        const int32_t n6 = at<int32_t>(p5 + 4);
        at<int32_t>(p5) = at<int32_t>(p5) + 32768;
        at<int32_t>(p5 + 4) = n6 + 32768;
        if (n4 + 1 >= 44)
            break;
        n4 += 1;
        p5 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x13f81f8u);
    slot::gsReg(0ull, 0x54ull, xd, nd, 0x13f8210u);
    slot::gsReg(1ull, sx64(toint(fin(x3) * 128.0f * (fin(x2) * fin(x1)))) << 24 | 0x3f80000000808080ull, xd, nd, 0x13f8238u);
    int32_t n7 = 43;
    uint64_t w2 = (uint64_t)at<uint32_t>(fr + 4);
    uint32_t p6 = p2;
    uint32_t p7 = p3;
    for (;;)
    {
        slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr) | w2 << 32, xd, nd, 0x13f8260u);
        slot::gsReg(4ull, sx64(at<int32_t>(p6)) | sx64(at<int32_t>(p6 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f8280u);
        slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr + 8) | (uint64_t)at<uint32_t>(fr + 12) << 32, xd, nd, 0x13f8298u);
        slot::gsReg(4ull, sx64(at<int32_t>(p7)) | sx64(at<int32_t>(p7 + 4)) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f82b8u);
        w2 = (uint64_t)at<uint32_t>(fr + 4);
        if (n7 - 1 < 0)
            break;
        n7 -= 1;
        p6 += 16;
        p7 += 16;
    }
    slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr) | w2 << 32, xd, nd, 0x13f82e0u);
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f82fcu);
    slot::gsReg(2ull, (uint64_t)at<uint32_t>(fr + 8) | (uint64_t)at<uint32_t>(fr + 12) << 32, xd, nd, 0x13f8314u);
    slot::gsReg(4ull, sx64(p3->i32_0000) | sx64(p3->i32_0004) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f8330u);
}

// gamecore_sub_013F8380 (0x13f8380)
float gamecore_sub_013F8380(gptr<S8332> p1, gptr<S1778> p2, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    const float x1 = fin(p1->f32_0014);
    const float x2 = fin(g::f32_011f85b4) * fin(g::f32_01466b3c);
    const float x3 = fin(g::f32_01466b30) * 2e+01f * fin(p1->f32_000c);
    int32_t n1 = 0;
    uint32_t p3 = p2;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        const float x4 = (float)n1;
        const float x5 = (x4 + x4) * 3.1415925f * 0.022727272f + 0.0f;
        float x6{};
        slot::iosGetCosf(x5, x6, nd, 0x13f8494u);
        float x7{};
        slot::iosGetSinf(x5, x7, nd, 0x13f84a0u);
        at<int32_t>(fr + 8) = 0;
        at<float>(fr + 12) = 1.0f;
        at<float>(fr) = x3 * fin(x6) + 1.6e+02f;
        at<float>(fr + 4) = x3 * 1.166667f * fin(x7) + 1.6e+02f;
        const int32_t n2 = slot::getDrawScreenHeight(xd, nd, 0x13f84c8u);
        at<float>(fr + 4) = fin(at<float>(fr + 4)) - (float)(448 - n2 >> 1);
        slot::iosFTOI4Vector(p3, fr, xd, nd, 0x13f84f0u);
        const int32_t n3 = at<int32_t>(p3 + 4);
        at<int32_t>(p3) = at<int32_t>(p3) + 32768;
        at<int32_t>(p3 + 4) = n3 + 32768;
        if (n1 + 1 >= 44)
            break;
        n1 += 1;
        p3 += 16;
    }
    slot::gsReg(0x42ull, 0x8000000048ull, xd, nd, 0x13f8530u);
    slot::gsReg(0ull, 0x4dull, xd, nd, 0x13f8550u);
    slot::gsReg(1ull, sx64(toint(x1 * 128.0f * x2)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f8570u);
    const int32_t n4 = slot::getDrawScreenHeight(xd, nd, 0x13f8578u);
    slot::gsReg(4ull, sx64(2208 - (448 - n4 >> 1) << 4) << 16 | 0xfffe524f00008a00ull, xd, nd, 0x13f85b4u);
    slot::gsReg(1ull, sx64(toint(x1 * 0.0f * x2)) << 24 | 0x3f80000000ffffffull, xd, nd, 0x13f85c8u);
    int32_t n5 = 43;
    uint32_t p4 = p2;
    int32_t n6 = p2->i32_0004;
    for (;;)
    {
        slot::gsReg(4ull, sx64(at<int32_t>(p4)) | sx64(n6) << 16 | 0xfffe524f00000000ull, xd, nd, 0x13f85f0u);
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 = at<int32_t>(p4 + 20);
        p4 += 16;
    }
    float x8{};
    slot::gsReg(4ull, sx64(p2->i32_0000) | sx64(p2->i32_0004) << 16 | 0xfffe524f00000000ull, x8, nd, 0x13f8620u);
    return x8;
}

// playerlifebar_sethp (0x13f8aa0)
float playerlifebar_sethp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x2 = fin(x1);
    const float x3 = g::f32_01466b70;
    const float x4 = fin(x3);
    if (x2 == x4)
        return x3;
    g::f32_01466b74 = g::f32_01466b78;
    uint32_t nd{};
    if (x2 >= x4)
    {
        g::f32_01466b78 = x1;
        g::f32_01466b70 = x1;
    }
    else
    {
        float xd{};
        slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13f8ae8u);
        g::f32_01466b70 = x1;
        g::i32_01466b80 = g::i32_01466b80 | 1;
    }
    g::f32_01466b7c = 0.099999994f;
    float x5{};
    slot::gamecore_sub_013F67B8(1, fr + 32, x5, nd, 0x0u);
    return x5;
}

// playerlifebar_script (0x13f93d8)
int32_t playerlifebar_script(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{}, x2{}, x3{}, x4{}, x1{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13f9410u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    n3 = at<int32_t>(p1 + 4);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    g::i32_011f8608 = 0;
    g::i32_011f85f0 = 0;
    g::i32_011f8620 = 0;
    g::i32_011f8624 = 0;
    g::f32_01466b78 = 1.0f;
    g::f32_01466b74 = 1.0f;
    g::f32_01466b70 = 1.0f;
    g::i32_01466b7c = 0;
    if (at<int32_t>(at<int32_t>(fr + 4)) == 0)
    {
        r_f0 = 1.0f;
        return 21364736;
    }
    x2 = fin(g::f32_01466b7c);
    for (;;)
    {
        tick(32);
        tick(8);
        x3 = getDemoBarFade();
        if (fin(x3) != 1.0f)
            n5 = g::i32_01466b2c;
        else
        {
            tick(8);
            x4 = getFadeValue();
            if (fin(x4) == x2)
            {
                n6 = at<int32_t>(g::a_01466b28);
                goto L_13f94f8;
            }
            n5 = g::i32_01466b2c;
        }
        if (n5 != 0)
            n6 = at<int32_t>(g::a_01466b28);
        else
        {
            n7 = 3;
            p2 = 18843056;
            for (;;)
            {
                tick(32);
                at<int32_t>(p2 + 4) = 0;
                at<int32_t>(p2 + 12) = 0;
                at<int32_t>(p2 + 8) = 0;
                at<int32_t>(p2) = 0;
                if (n7 - 1 < 0)
                    break;
                n7 -= 1;
                p2 += 16;
            }
            n6 = at<int32_t>(g::a_01466b28);
        }
L_13f94f8:;
        tick(8);
        SpriteMenuSetDispFlag(n2, 0, n6);
        tick(8);
        gamecore_sub_013F68B0(g::f32_014657d0, fr);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, 0, 0, 0, 0, 0, g::f32_014657d0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13f952cu);
        g::i32_01466b80 = 0;
        if (at<int32_t>(g::a_01466b28) != 0)
        {
            slot::gamecore_sub_013F8B58(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), g::f32_014657d0, fr, xd, nd, 0x13f9548u);
            slot::gamecore_sub_013F8958(g::f32_014657d0, fr, xd, nd, 0x13f9550u);
        }
        slot::scrRun(fr, x1, nd, 0x13f9558u);
        p3 = at<int32_t>(fr + 4);
        if (at<int32_t>(p3) == 0)
        {
            r_f0 = x1;
            return p3;
        }
    }
}

// initWeaponSpriteStatus (0x13f95a0)
void initWeaponSpriteStatus()
{
    int32_t n1 = 8;
    uint32_t p1 = 18843176;
    for (;;)
    {
        at<int32_t>(p1) = 0;
        at<float>(p1 + 8) = 0.0f;
        at<float>(p1 + 4) = 0.0f;
        at<float>(p1 + 12) = 0.5f;
        at<float>(p1 + 16) = 64.0f;
        at<float>(p1 + 20) = 0.0f;
        at<int32_t>(p1 + 24) = 1;
        at<float>(p1 + 28) = 0.0f;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        p1 += 32;
    }
    g::i32_01466b84 = -1;
    g::i32_01466b88 = -1;
}

// setWeaponSpriteStatus (0x13f9610)
float setWeaponSpriteStatus(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = n1 - 1 << 5;
    const int32_t n3 = at<int32_t>(p1 + 18843176);
    g::i32_01466b88 = n2 - 1;
    g::i32_01466b84 = n1 - 1;
    if (n3 != 2)
    {
        const float x1 = g::f32_014657c8;
        at<int32_t>(p1 + 18843176) = 1;
        at<float>(p1 + 18843204) = x1;
    }
    const int32_t n4 = at<int32_t>(g::a_01466b88);
    const uint32_t p2 = (n4 << 5) + 18843176;
    if (!(n4 == at<int32_t>(g::a_01466b84)) && at<int32_t>(p2) != 0)
    {
        const float x2 = g::f32_014657c8;
        at<int32_t>(p2) = 3;
        at<float>(p2 + 28) = x2;
    }
    uint32_t nd{};
    float x3{};
    slot::gamecore_sub_013F67B8(2, fr + 16, x3, nd, 0x0u);
    return x3;
}

// gamecore_sub_013F96B0 (0x13f96b0)
void gamecore_sub_013F96B0(int32_t n1, gptr<S8334> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t p2{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n4{}, n5{}, n6{};
    p2 = n2 << 5;
    x1 = g::f32_014657d0;
    n4 = at<int32_t>(p2 + 18843176);
    at<int32_t>(fr) = n1;
    x2 = fin(x1) * 3.0f;
    x3 = g::f32_0146b7d4;
    x4 = at<float>(p2 + 18843180);
    x5 = at<float>(p2 + 18843184);
    if (n4 != 1)
    {
        if (n4 != 3)
            goto L_13f9860;
        x6 = fin(at<float>(p2 + 18843188)) - x2 * 0.5f;
        at<float>(p2 + 18843188) = x6;
        x7 = fin(at<float>(p2 + 18843192)) - x2 * 128.0f;
        at<float>(p2 + 18843192) = x7;
        x8 = fin(at<float>(p2 + 18843196)) - x2;
        at<float>(p2 + 18843196) = x8;
        if (x8 <= fin(x3))
        {
            at<int32_t>(p2 + 18843176) = 0;
            goto L_13f985c;
        }
        n5 = toint(x7);
    }
    else
    {
        x6 = fin(at<float>(p2 + 18843188)) + x2 * 0.5f;
        at<float>(p2 + 18843188) = x6;
        x9 = fin(at<float>(p2 + 18843192)) + x2 * 128.0f;
        at<float>(p2 + 18843192) = x9;
        x8 = fin(at<float>(p2 + 18843196)) + x2;
        at<float>(p2 + 18843196) = x8;
        if (1.0f <= x8)
        {
            at<int32_t>(p2 + 18843176) = 2;
            tick(8);
            playerWeaponChangeIconMax(1, n3, 18843176, n4, p2 + 18843176, 18843180, fr);
            goto L_13f9860;
        }
        n5 = toint(x9);
    }
    p1->f32_0044 = x6;
    p1->i8_0006 = n5;
    p1->i8_0007 = 128;
    p1->f32_0008 = x8;
    p1->f32_0030 = x4;
    p1->f32_0034 = x5;
    p1->f32_0040 = x6;
    p1->i8_0004 = n5;
    p1->i8_0005 = n5;
    p1->i8_004c = n3;
L_13f985c:;
L_13f9860:;
    n6 = at<int32_t>(p2 + 18843176);
    if (n6 != 2)
    {
        if (n6 != 0)
            return;
        x10 = g::f32_0146b7d4;
        p1->i8_004c = n3;
        p1->f32_0030 = x4;
        p1->f32_0034 = x5;
        p1->f32_0044 = 0.5f;
        p1->i8_0007 = 128;
        p1->f32_0008 = x10;
        p1->f32_0040 = 0.5f;
        p1->i8_0004 = 0;
        p1->i8_0005 = 0;
        p1->i8_0006 = 0;
    }
    else
    {
        p1->i8_004c = n3;
        p1->f32_0030 = x4;
        p1->f32_0034 = x5;
        p1->i8_0007 = 128;
        p1->f32_0008 = 1.0f;
        p1->f32_0040 = 1.0f;
        p1->f32_0044 = 1.0f;
        p1->i8_0004 = 128;
        p1->i8_0005 = 128;
        p1->i8_0006 = 128;
    }
}

// gamecore_sub_013F9910 (0x13f9910)
void gamecore_sub_013F9910(gptr<S7015> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{};
    uint32_t n3{}, n5{}, n16{}, p2{}, p3{};
    n1 = linked<0x13f9924u, 0x13f992cu>();
    n2 = g::i32_01466b84;
    n3 = at<int32_t>((g::i32_001e0ed4 == n1 ? 0 : n1) + 16);
    if (p1->i32_0004 > 0)
    {
        n4 = 0;
        n5 = p1->p_0000;
        for (;;)
        {
            tick(32);
            at<int32_t>(at<int32_t>((n4 << 2) + n5) + 8) = 0;
            if (!(n4 + 1 < p1->i32_0004))
                break;
            n4 += 1;
            n5 = p1->p_0000;
        }
    }
    p1->p_0000->p_0000->f32_0008 = 1.0f;
    if ((uint32_t)(n2 + 1 - 1) >= 9u)
        return;
    n6 = n2 + 1 + 1;
    for (;;)
    {
        tick(32);
        n7 = n6 >= 10 ? 1 : n6;
        if (n7 == n2 + 1)
            break;
        tick(8);
        n8 = _omakeSelectFlagChk(at<int32_t>(n7 * 28 + n3 + 4));
        if (n8 != 0)
            break;
        n6 = n7 + 1;
    }
    n9 = n7 == n2 + 1 ? -1 : n7;
    n10 = n2 + 1 - 1;
    for (;;)
    {
        tick(32);
        n11 = 0 >= n10 ? 9 : n10;
        if (n11 == n2 + 1 || n11 == n9)
            break;
        tick(8);
        n12 = _omakeSelectFlagChk(at<int32_t>(n11 * 28 + n3 + 4));
        if (n12 != 0)
        {
            if (n11 != n9)
                goto L_13f9a50;
            break;
        }
        n10 = n11 - 1;
    }
    n11 = -1;
L_13f9a50:;
    n13 = n3 + 36;
    n14 = 18843204;
    n15 = 1;
    for (;;)
    {
        tick(32);
        n16 = at<int32_t>(n13);
        n17 = n16 & 0x3ffffu;
        p2 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n13 - n17));
        if (p2 != 0 && p2 != g::i32_001e0ed4)
            p3 = at<int32_t>(p2 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
        else
            p3 = 0;
        n18 = at<int32_t>(p3 + 80);
        if (n15 != n2 + 1)
        {
            n19 = g::i32_01466b88;
            if (n15 != n11)
            {
                if (n15 != n9)
                {
                    tick(8);
                    gamecore_sub_013F96B0(fr, n18, n15 - 1, 1, fr);
                    goto L_13f9b68;
                }
                n19 = g::i32_01466b88;
            }
            tick(8);
            gamecore_sub_013F96B0(fr, n18, n15 - 1, n15 != n19 ? 1 : 2, fr);
        }
        else
        {
            tick(8);
            gamecore_sub_013F96B0(fr, n18, n15 - 1, 3, fr);
        }
L_13f9b68:;
        if (n15 + 1 >= 10)
            return;
        n13 += 28;
        n14 += 32;
        n15 += 1;
    }
}

// gamecore_sub_013F9BA8 (0x13f9ba8)
void gamecore_sub_013F9BA8(gptr<S8335> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 480;
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, nd{}, n6{}, p9{}, p10{}, p11{}, p12{}, p13{}, n13{}, p14{}, n18{}, n20{}, p15{}, p16{}, n23{}, p17{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    int32_t n4{}, n5{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n14{}, n15{}, n16{}, n17{}, n19{}, n21{}, n22{};
    float x2{}, x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{};
    if (0 == 0)
    {
        p2 = g::a_0146b7d8;
        p3 = fr;
        for (;;)
        {
            tick(32);
            w1 = at<uint64_t>(p2 + 8);
            w2 = at<uint64_t>(p2 + 16);
            w3 = at<uint64_t>(p2 + 24);
            at<uint64_t>(p3) = at<uint64_t>(p2);
            at<uint64_t>(p3 + 8) = w1;
            at<uint64_t>(p3 + 16) = w2;
            at<uint64_t>(p3 + 24) = w3;
            if (p2 + 32 == g::a_0146b8f8)
            {
                p4 = p2 + 32;
                p5 = p3 + 32;
                n4 = (uint32_t)w3;
                break;
            }
            p2 += 32;
            p3 += 32;
        }
    }
    else
    {
        p6 = g::a_0146b7d8;
        p7 = fr;
        for (;;)
        {
            tick(32);
            w4 = at<un64>(p6 + 8);
            w5 = at<un64>(p6 + 16);
            w6 = at<un64>(p6 + 24);
            at<un64>(p7) = at<un64>(p6);
            at<un64>(p7 + 8) = w4;
            at<un64>(p7 + 16) = w5;
            at<un64>(p7 + 24) = w6;
            if (p6 + 32 == g::a_0146b8f8)
                break;
            p6 += 32;
            p7 += 32;
        }
        p4 = p6 + 32;
        p5 = p7 + 32;
        n4 = (uint32_t)w6;
    }
    w7 = at<un64>(p4 + 8);
    n5 = at<int32_t>(p4 + 16);
    at<un64>(p5) = at<un64>(p4);
    at<un64>(p5 + 8) = w7;
    at<int32_t>(p5 + 16) = n5;
    x2 = fin(g::f32_01466ba4);
    p8 = p1->p_0004->i32_00c4;
    x3 = fin(at<float>(p8 + 52));
    n6 = slot::iosMallocAlign(g::a_001e0c88, 880, 16, p8, n4, n1, n2, n3, fr, xd, nd, 0x13f9cecu);
    n7 = 0;
    n8 = at<int32_t>(fr);
    p9 = fr;
    for (;;)
    {
        tick(32);
        p10 = (uint32_t)p1->p_0004 + n8 * 28;
        slot::SpriteMenuSetSpriteObjectParam(n6 + n8 * 80, p10, fr, xd, nd, 0x13f9d28u);
        slot::spriteSetFade(n6 + at<int32_t>(p9) * 80, at<float>(p10 + 16), xd, nd, 0x13f9d48u);
        if ((uint32_t)(n7 + 1) >= 11u)
            break;
        n7 += 1;
        n8 = at<int32_t>(p9 + 28);
        p9 += 28;
    }
    p1->i32_0030 = 0;
    n9 = g::i32_0146b918;
    at<un64>(fr + 320) = at<un64>(g::a_0146b910);
    at<int32_t>(fr + 328) = n9;
    p11 = fr + 320;
    n10 = 0;
    n11 = at<int32_t>(fr + 320);
    for (;;)
    {
        tick(32);
        p12 = n6 + n11 * 80;
        p13 = at<int32_t>(n11 * 28 + (uint32_t)p1->p_0004);
        at<uint64_t>(p12 + 72) = at<uint64_t>(p12 + 72) & 0xfff9ffffffffffffull;
        tick(8);
        spriteSetTextureCoordinateSTFromUV(p12, at<float>(p13 + 44), at<float>(p13 + 48), fin(at<float>(p13 + 52)) * x2, at<float>(p13 + 56));
        if ((uint32_t)(n10 + 1) >= 3u)
            break;
        n10 += 1;
        n11 = at<int32_t>(p11 + 4);
        p11 += 4;
    }
    at<un64>(fr + 320) = at<un64>(g::a_0146b920);
    x4 = g::f32_01466b90;
    at<float>(fr + 356) = g::f32_01466b98;
    at<float>(fr + 352) = x4;
    at<un64>(fr + 336) = at<un64>(fr + 352);
    n12 = 0;
    n13 = 0;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(fr + 320 + n13);
        n15 = n6 + n14 * 80;
        p14 = at<int32_t>(n14 * 28 + (uint32_t)p1->p_0004);
        slot::spriteSetColor(n15, 128, 128, 128, 128, xd, nd, 0x13f9ea0u);
        slot::spriteSetTextureCoordinateUV(n15, at<float>(p14 + 44), at<float>(p14 + 48), fin(at<float>(p14 + 52)) * fin(at<float>(fr + 336 + n13)), at<float>(p14 + 56), xd, nd, 0x13f9ec0u);
        if ((uint32_t)(n12 + 1) >= 2u)
            break;
        n13 = n12 + 1 << 2;
        n12 += 1;
    }
    if (0.0f <= fin(g::f32_011f85e4))
    {
        n16 = 0;
        n17 = 0;
        for (;;)
        {
            tick(32);
            n18 = n16 - n17 << 2;
            n19 = at<int32_t>(fr + n18);
            n20 = at<int32_t>(fr + 8 + n18);
            p15 = n6 + n19 * 80;
            p16 = at<int32_t>(n19 * 28 + (uint32_t)p1->p_0004);
            if (n20 < 5u)
            {
                switch (n20)
                {
                case 0:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    goto L_13fa078;
                }
                case 1:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f + x3;
                    goto L_13fa078;
                }
                case 2:
                {
                    at<float>(fr + 320) = fin(at<float>(p15 + 48)) - fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    at<float>(fr + 324) = fin(at<float>(p15 + 52)) - fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
                    x5 = fin(at<float>(p15 + 48)) + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) * 0.5f;
                    goto L_13fa078;
                }
                case 3:
                {
                    x6 = at<float>(p16 + 36);
                    x7 = at<float>(p16 + 52);
                    at<float>(fr + 320) = at<float>(p15 + 48);
                    x8 = fin(at<float>(p16 + 56)) * 0.5f;
                    x9 = at<float>(p16 + 40);
                    x10 = x3 + fin(x7) * fin(x6);
                    x11 = g::f32_01466b98;
                    x12 = at<float>(p15 + 52);
                    goto L_13fa114;
                }
                case 4:
                {
                    x13 = at<float>(p16 + 36);
                    x14 = at<float>(p16 + 52);
                    at<float>(fr + 320) = at<float>(p15 + 48);
                    x8 = fin(at<float>(p16 + 56)) * 0.5f;
                    x9 = at<float>(p16 + 40);
                    x10 = x3 + fin(x14) * fin(x13);
                    x11 = g::f32_01466b90;
                    x12 = at<float>(p15 + 52);
                    goto L_13fa114;
                }
                default: __builtin_unreachable();
                }
L_13fa114:;
                at<float>(fr + 324) = fin(x12) - x8 * fin(x9);
                at<float>(fr + 328) = fin(at<float>(p15 + 48)) + x3 + fin(at<float>(p16 + 52)) * fin(at<float>(p16 + 36)) - (x10 - x10 * fin(x11));
                at<float>(fr + 332) = fin(at<float>(p15 + 52)) + fin(at<float>(p16 + 56)) * 0.5f * fin(at<float>(p16 + 40));
                goto L_13fa164;
L_13fa078:;
                at<float>(fr + 328) = x5;
                at<float>(fr + 332) = fin(at<float>(p15 + 52)) + fin(at<float>(p16 + 56)) * fin(at<float>(p16 + 40)) * 0.5f;
            }
L_13fa164:;
            n21 = slot::getDrawScreenHeight(xd, nd, 0x13fa16cu);
            at<float>(fr + 324) = fin(at<float>(fr + 324)) + (float)(448 - n21 >> 1);
            n22 = slot::getDrawScreenHeight(xd, nd, 0x13fa18cu);
            n23 = n16 - n17 << 2;
            p17 = fr + 4 + (n23 + 16);
            at<float>(fr + 332) = fin(at<float>(fr + 332)) + (float)(448 - n22 >> 1);
            at<uint64_t>(p15 + 72) = (at<uint64_t>(p15 + 72) & 0xfff9ffffffffffffull | ((uint64_t)at<uint32_t>(p17) & 3ull) << 49) & 0xffe7ffffffffffffull | 0x8000000000000ull;
            slot::dyn(at<int32_t>(n23 + fr + 12), p15, fr + 320, at<int32_t>(p17), p17, (uint32_t)0xfff9ffffffffffffull, (uint32_t)0xffe7ffffffffffffull, (uint32_t)0x8000000000000ull, 18843056, 1.0f, fin(p1->f32_000c) * fin(g::f32_011f85e4), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fa24cu);
            if ((uint32_t)(n17 + 1) >= 11u)
                break;
            n16 = n17 + 1 << 3;
            n17 += 1;
        }
    }
    slot::iosFree(n6, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13fa260u);
    x15 = fin(g::f32_01466b90);
    x16 = fin(g::f32_01466b98) + (x15 - fin(g::f32_01466b94)) * fin(g::f32_01466b9c) * fin(x1) * 3e+01f;
    x17 = x15 - x16;
    g::f32_01466b98 = x16;
    if (x17 < 0.0f)
        x18 = -1.0f;
    else
        x18 = 0.0f >= x17 ? 0.0f : 1.0f;
    x19 = fin(at<float>(g::a_01466b90)) - fin(g::f32_01466b94);
    if (x19 >= 0.0f)
    {
        if (0.0f >= x19)
        {
            if (x18 == 0.0f)
                goto L_13fa334;
            goto L_13fa324;
        }
        x20 = 1.0f;
    }
    else
        x20 = -1.0f;
    if (x18 == x20)
        return;
L_13fa324:;
    x21 = at<float>(g::a_01466b90);
    g::i32_01466b9c = 0;
    g::f32_01466b94 = x21;
    g::f32_01466b98 = x21;
L_13fa334:;
}

// bosslifebar_script (0x13fa370)
int32_t bosslifebar_script(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p1{}, p2{}, n9{}, p3{};
    float xd{}, x1{}, x2{}, x3{};
    int32_t n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n10{}, n11{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13fa3acu);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    n3 = at<int32_t>(p1 + 4);
    tick(8);
    x1 = ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    if (at<int32_t>(at<int32_t>(fr + 4)) == 0)
    {
        r_f0 = x1;
        return 21364736;
    }
    for (;;)
    {
        tick(32);
        tick(8);
        x2 = getDemoBarFade();
        if (fin(x2) != 1.0f)
            n5 = g::i32_01466b2c;
        else
        {
            tick(8);
            x3 = getFadeValue();
            if (fin(x3) == 0.0f)
                goto L_13fa45c;
            n5 = g::i32_01466b2c;
        }
        if (n5 != 0)
        {
            n6 = g::i32_01466b28;
            goto L_13fa460;
        }
        n7 = 3;
        p2 = 18843056;
        for (;;)
        {
            tick(32);
            at<int32_t>(p2 + 4) = 0;
            at<int32_t>(p2 + 12) = 0;
            at<int32_t>(p2 + 8) = 0;
            at<int32_t>(p2) = 0;
            if (n7 - 1 < 0)
                break;
            n7 -= 1;
            p2 += 16;
        }
L_13fa45c:;
        n6 = g::i32_01466b28;
L_13fa460:;
        if (n6 == 0)
            n8 = 0;
        else
        {
            if (0.0f >= fin(g::f32_01466b98))
            {
                n8 = 0;
                goto L_13fa48c;
            }
            tick(8);
            n9 = bossStatBootChk();
            n8 = (int32_t)((n9 ^ 1) == 0);
        }
L_13fa48c:;
        tick(8);
        SpriteMenuSetDispFlag(n2, 0, n8);
        slot::dyn(at<int32_t>(p1 + 40), n2, 0, 0, 0, 0, 0, 0, 0, g::f32_014657d0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13fa4b4u);
        g::i32_01466ba0 = 0;
        tick(8);
        n10 = bossStatBootChk();
        n11 = g::i32_01466b28;
        if (n10 == 1 && n11 != 0)
        {
            tick(8);
            gamecore_sub_013F9BA8(n3, 0, 0, 0, g::f32_014657d0, fr);
        }
        slot::scrRun(fr, x1, nd, 0x13fa4e4u);
        p3 = at<int32_t>(fr + 4);
        if (at<int32_t>(p3) == 0)
        {
            r_f0 = x1;
            return p3;
        }
    }
}

// SetPlayerStatusDispSw (0x13fa550)
void SetPlayerStatusDispSw(int32_t n1, uint32_t sp)
{
    if (n1 == 0)
    {
        uint32_t p1 = 18843068;
        int32_t n2 = 3;
        for (;;)
        {
            if (at<int32_t>(p1) != 3)
            {
                at<int32_t>(p1) = 3;
                at<float>(p1 - 4) = -0.049999997f;
                at<float>(p1 - 12) = 5.0f;
            }
            if (n2 - 1 < 0)
                return;
            p1 += 16;
            n2 -= 1;
        }
    }
    uint32_t nd{};
    float xd{};
    slot::gamecore_sub_013F67B8(4, sp, xd, nd, 0x0u);
}

// setgrip (0x13fa660)
float setgrip(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_01466b48);
    if (x2 == x3)
    {
        const float x4 = g::f32_01466b50;
        g::f32_01466b4c = x4;
        g::i32_01466b34 = 0;
        return x4;
    }
    if (x2 >= x3)
        g::i32_01466b34 = 0;
    else
    {
        if (g::i32_01466b34 == 0)
            g::f32_01466b38 = g::f32_014657c8;
        at<int32_t>(g::a_01466b34) = 1;
    }
    const float x5 = g::f32_01466b50;
    at<float>(g::a_01466b48) = x1;
    g::f32_01466b50 = x1;
    g::f32_01466b4c = x5;
    uint32_t nd{};
    float x6{};
    slot::gamecore_sub_013F67B8(0, fr + 16, x6, nd, 0x0u);
    return x6;
}

// player_life_anim (0x13fa768)
int32_t player_life_anim(gptr<S8336> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, nd{};
    gptr<S4969> p2{};
    int32_t n2{}, n3{};
    float xd{};
    n1 = g::i32_01466b80;
    if (n1 != 0)
    {
        if ((n1 & 1) != 0)
        {
            SpriteMenuSetAnimParam(n1, p1->p_0004, 3, 0, 1, 0.0f);
            p2 = p1->p_0004;
            goto L_13fa7d4;
        }
        n2 = n1 & 2;
        if (n2 != 0)
            SpriteMenuSetAnimParam(n2, p1->p_0004, 4, 0, 1, 0.0f);
    }
    p2 = p1->p_0004;
L_13fa7d4:;
    n3 = (uint32_t)p2->i32_0008 >> 27 & 0xfu;
    if (n3 == 0)
        return n3;
    n3 = slot::gamecore_sub_013F67B8(4, fr, xd, nd, 0x13fa7f0u);
    return n3;
}

// spriteselweapon (0x13fa800)
int32_t spriteselweapon(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, p2{};
    float xd{}, x1{}, x2{}, x3{};
    int32_t n2{}, n4{}, n5{}, n6{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13fa830u);
    tick(8);
    p1 = GetSpriteClass(n2);
    tick(8);
    x1 = ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    if (at<int32_t>(at<int32_t>(fr + 4)) == 0)
    {
        r_f0 = x1;
        return 18874368;
    }
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_013F9910(p1, fr);
        at<float>(p1 + 48) = g::f32_011f85d4;
        tick(8);
        x2 = getDemoBarFade();
        if (fin(x2) != 1.0f)
            n4 = g::i32_01466b2c;
        else
        {
            tick(8);
            x3 = getFadeValue();
            if (fin(x3) == 0.0f)
                goto L_13fa8b4;
            n4 = g::i32_01466b2c;
        }
        if (n4 == 0)
            goto L_13fa8ec;
L_13fa8b4:;
        if (g::i32_01466b28 != 0)
        {
            n5 = slot::getDrawScreenHeight(xd, nd, 0x13fa8c8u);
            n6 = at<int32_t>(p1 + 84);
            at<float>(p1 + 24) = (float)(0 - (448 - n5 >> 1));
            slot::dyn(n6, n2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fa8ecu);
        }
L_13fa8ec:;
        slot::scrRun(fr, x1, nd, 0x13fa8f4u);
        p2 = at<int32_t>(fr + 4);
        if (at<int32_t>(p2) == 0)
        {
            r_f0 = x1;
            return p2;
        }
    }
}

// bosslifebar_display (0x13fa930)
int32_t bosslifebar_display(float &r_f0)
{
    float x1 = g::f32_01466ba8;
    if (0.0f >= fin(x1))
    {
        x1 = g::f32_01466b98;
        if (0.0f >= fin(x1))
        {
            r_f0 = x1;
            return 0;
        }
    }
    r_f0 = x1;
    return 1;
}

// bosslifebar_sethp (0x13fa9a8)
float bosslifebar_sethp(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    const float x3 = g::f32_01466b90;
    const float x4 = fin(x3);
    if (x2 == x4)
        return x3;
    float x5{};
    if (x2 >= x4)
        x5 = g::f32_01466b98;
    else
    {
        g::i32_01466ba0 = 1;
        x5 = g::f32_01466b98;
    }
    at<float>(g::a_01466b90) = x1;
    g::f32_01466b9c = 0.099999994f;
    g::f32_01466b94 = x5;
    uint32_t nd{};
    float x6{};
    slot::gamecore_sub_013F67B8(3, fr + 16, x6, nd, 0x0u);
    return x6;
}

// boss_life_anim (0x13faa18)
int32_t boss_life_anim(gptr<S8337> p1)
{
    const int32_t n1 = g::i32_01466ba0;
    if (n1 == 0)
        return n1;
    const int32_t n2 = p1->i32_0004;
    return SpriteMenuSetAnimParam(n1, n2, 3, 0, 1, 0.0f);
}

// PlayerSprStatusBegin (0x13faa60)
void PlayerSprStatusBegin(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_01466bac != 0)
        return;
    const int32_t n3 = at<int32_t>(linked<0x13faa80u, 0x13faa88u>());
    g::i32_01466bac = 1;
    tick(8);
    _SCRStartSpriteAnim(n3, 0, 0, 0, g::a_01466bac, 0, n1, n2, fr);
    tick(8);
    _SCRStartSpriteAnim(at<int32_t>(linked<0x13faaa4u, 0x13faaa8u>()), 0, 0, 0, g::a_01466bac, 0, 0, 0, fr);
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x13faac4u, 0x13faad0u>()), 0, 0, 0, g::a_01466bac, 0, 0, 0, sp, xd);
}

// BossSprStatusBegin (0x13fab10)
void BossSprStatusBegin(int32_t n1, uint32_t sp)
{
    if (g::i32_01466bb0 != 0)
        return;
    const int32_t n2 = at<int32_t>(linked<0x13fab2cu, 0x13fab34u>());
    g::i32_01466bb0 = 1;
    float xd{};
    _SCRStartSpriteMenuAnim(n2, 0, 0, 0, g::a_01466bb0, 0, g::a_01466bb0, n1, sp, xd);
}

// gamecore_sub_013FAB78 (0x13fab78)
void gamecore_sub_013FAB78(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float xd{};
    uint32_t nd{};
    if (g::i32_01466c4c == 0)
    {
        n7 = at<int32_t>(linked<0x13fabb0u, 0x13fabb8u>());
        g::i32_01466c48 = n3;
        n8 = slot::sePlay3D(n7, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fabccu);
        g::i32_01466c4c = n8;
    }
    n9 = g::i32_01466c50;
    if (n1 == 0)
    {
        if (n9 == 0)
            goto L_13fac20;
    }
    else if (n9 == 0)
    {
        n10 = slot::sePlay3D(n1, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fabf4u);
        g::i32_01466c50 = n10;
        if (n10 == 0)
            goto L_13fac28;
        slot::seSetVol(n10, 0.0f, xd, nd, 0x13fac08u);
        goto L_13fac28;
    }
    slot::seStop(g::i32_01466c50, fr, xd, nd, 0x13fac20u);
L_13fac20:;
    g::i32_01466c50 = 0;
L_13fac28:;
    if (n2 == 0)
    {
        if (g::i32_01466c54 == 0)
        {
            g::i32_01466c54 = 0;
            goto L_13fac94;
        }
    }
    else if (g::i32_01466c54 == 0)
    {
        n11 = slot::sePlay3D(n2, n3, 0, 0, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x13fac50u);
        g::i32_01466c54 = n11;
        if (n11 == 0)
            goto L_13fac90;
        slot::seSetVol(n11, 0.0f, xd, nd, 0x13fac64u);
        goto L_13fac94;
    }
    slot::seStop(g::i32_01466c54, fr, xd, nd, 0x13fac88u);
    g::i32_01466c54 = 0;
L_13fac90:;
L_13fac94:;
    n12 = g::i32_01466c4c;
    if (n12 == 0)
        return;
    slot::seSetVol(n12, 0.0f, xd, nd, 0x0u);
}

// gamecore_sub_013FACE0 (0x13face0)
void gamecore_sub_013FACE0(float x1, float x2)
{
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    uint32_t nd{};
    int32_t n1{}, n2{}, n3{};
    x3 = fin(x2);
    x4 = fin(x1);
    if (g::i32_01466bc0 == 0)
    {
        if (x4 < 0.0f)
            x1 = 0.0f;
        else if (1.0f < x4)
            x1 = 1.0f;
        x5 = fin(x1);
        x6 = (1.0f - x5) * 0.79999995f * (x3 * 1.25f) + 0.14999999f;
        g::f32_01466c5c = x6;
        if (x6 < 0.0f)
            x6 = 0.0f;
        else if (1.0f < x6)
            x6 = 1.0f;
        at<float>(g::a_01466c5c) = x6;
        slot::iosGetSinf(fin(g::f32_01466c5c) * 0.25f * 3.1415925f, x7, nd, 0x13fadccu);
        x8 = fin(x7) - fin(g::f32_01466c64);
        g::f32_01466c5c = x7;
        if (x8 >= 0.0f)
        {
            if (0.099999994f >= x8)
            {
                x9 = g::f32_01466c64;
                goto L_13fae6c;
            }
        }
        else
        {
            x10 = g::f32_01466c64;
            if (x8 >= -0.099999994f)
            {
                x11 = fin(x10) + x8;
                goto L_13fae70;
            }
        }
        x12 = g::f32_01466c64;
        if (x8 < 0.0f)
        {
            x11 = fin(x12) + -0.099999994f;
            goto L_13fae70;
        }
        x9 = g::f32_01466c64;
        if (0.0f >= x8)
        {
            x11 = fin(x9) + 0.0f;
            goto L_13fae70;
        }
        x8 = 0.099999994f;
L_13fae6c:;
        x11 = fin(x9) + x8;
L_13fae70:;
        at<float>(g::a_01466c64) = x11;
        n1 = g::i32_01466c50;
        if (n1 == 0)
            n2 = g::i32_01466c54;
        else
        {
            slot::seSetVol(n1, g::f32_01466c64, xd, nd, 0x13fae90u);
            n2 = g::i32_01466c54;
        }
        if (n2 != 0)
            slot::seSetVol(n2, g::f32_01466c64, xd, nd, 0x13faea4u);
        x13 = x5 * 0.79999995f * (x3 * 1.25f) + 0.14999999f;
        g::f32_01466c58 = x13;
        if (x13 < 0.0f)
            x13 = 0.0f;
        else if (1.0f < x13)
            x13 = 1.0f;
        at<float>(g::a_01466c58) = x13;
        slot::iosGetSinf(fin(g::f32_01466c58) * 0.25f * 3.1415925f, x14, nd, 0x13faf2cu);
        x15 = fin(x14) - fin(g::f32_01466c60);
        g::f32_01466c58 = x14;
        if (x15 >= 0.0f)
        {
            if (0.099999994f >= x15)
            {
                x16 = g::f32_01466c60;
                goto L_13fafd4;
            }
        }
        else
        {
            x17 = g::f32_01466c60;
            if (x15 >= -0.099999994f)
            {
                x18 = fin(x17) + x15;
                goto L_13fafd8;
            }
        }
        x19 = g::f32_01466c60;
        if (x15 < 0.0f)
        {
            x18 = fin(x19) + -0.099999994f;
            goto L_13fafd8;
        }
        x16 = g::f32_01466c60;
        if (0.0f >= x15)
        {
            x18 = fin(x16) + 0.0f;
            goto L_13fafd8;
        }
        x15 = 0.099999994f;
L_13fafd4:;
        x18 = fin(x16) + x15;
L_13fafd8:;
        at<float>(g::a_01466c60) = x18;
        n3 = g::i32_01466c4c;
        if (n3 == 0)
            return;
        slot::seSetVol(n3, g::f32_01466c60, xd, nd, 0x13faff4u);
    }
}

// gamecore_sub_013FB018 (0x13fb018)
void gamecore_sub_013FB018(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n2 = at<int32_t>(linked<0x13fb01cu, 0x13fb028u>());
    const int32_t n3 = at<int32_t>(linked<0x13fb020u, 0x13fb030u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb018u, 0x13fb024u>());
    at<int32_t>(fr + 52) = n2;
    at<int32_t>(fr + 56) = n3;
    int32_t n4{};
    if (n1 == 0)
        n4 = at<int32_t>(linked<0x13fb070u, 0x13fb074u>());
    else
        n4 = at<int32_t>(linked<0x13fb060u, 0x13fb068u>());
    at<int32_t>(fr + 60) = n4;
    int32_t n5{};
    if (n1 == 0)
        n5 = at<int32_t>(linked<0x13fb090u, 0x13fb094u>());
    else
        n5 = at<int32_t>(linked<0x13fb080u, 0x13fb088u>());
    at<int32_t>(fr + 64) = n5;
    int32_t n6{};
    if (n1 == 0)
        n6 = at<int32_t>(linked<0x13fb0b0u, 0x13fb0b4u>());
    else
        n6 = at<int32_t>(linked<0x13fb0a0u, 0x13fb0a8u>());
    at<int32_t>(fr + 68) = n6;
    int32_t n7{};
    if (n1 == 0)
        n7 = at<int32_t>(linked<0x13fb0d0u, 0x13fb0d4u>());
    else
        n7 = at<int32_t>(linked<0x13fb0c0u, 0x13fb0c8u>());
    at<int32_t>(fr + 72) = n7;
    int32_t n8{};
    if (n1 == 0)
        n8 = at<int32_t>(linked<0x13fb0f0u, 0x13fb0f4u>());
    else
        n8 = at<int32_t>(linked<0x13fb0e0u, 0x13fb0e8u>());
    at<int32_t>(fr + 76) = n8;
    int32_t n9{};
    if (n1 == 0)
        n9 = at<int32_t>(linked<0x13fb110u, 0x13fb114u>());
    else
        n9 = at<int32_t>(linked<0x13fb100u, 0x13fb108u>());
    at<int32_t>(fr + 80) = n9;
    int32_t n10{};
    if (n1 == 0)
        n10 = at<int32_t>(linked<0x13fb130u, 0x13fb134u>());
    else
        n10 = at<int32_t>(linked<0x13fb120u, 0x13fb128u>());
    at<int32_t>(fr + 84) = n10;
    int32_t n11{};
    if (n1 == 0)
        n11 = at<int32_t>(linked<0x13fb150u, 0x13fb154u>());
    else
        n11 = at<int32_t>(linked<0x13fb140u, 0x13fb148u>());
    at<int32_t>(fr + 88) = n11;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n12 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n12;
    tick(8);
    lib::memset(fr + 96, 0, 64);
    at<float>(fr + 124) = 1.0f;
    at<float>(fr + 108) = 1.0f;
    uint32_t p1 = g::a_01466c98;
    int32_t n13 = fr;
    int32_t n14 = 10;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p1) == 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n15 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n13), xd, nd, 0x13fb20cu);
            const int32_t n16 = slot::boot_particle_emitter(n15, fr + 96, g::a_013ff298, p1, fr, xd, nd, 0x13fb220u);
            const int32_t n17 = at<int32_t>(g::a_01466cf0);
            at<int32_t>(p1) = n16;
            at<int32_t>(g::a_01466cf0) = n17 + 1;
            const int32_t n18 = slot::get_particle_emitter_from_emitter_id(n16, xd, nd, 0x13fb238u);
            at<int32_t>(p1 + 4) = n18;
        }
        if (n14 - 1 < 0)
            return;
        p1 += 8;
        n13 += 4;
        n14 -= 1;
    }
}

// gamecore_sub_013FB270 (0x13fb270)
void gamecore_sub_013FB270(gptr<S2073> p1, int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const int32_t n3 = at<int32_t>(linked<0x13fb274u, 0x13fb284u>());
    const int32_t n4 = at<int32_t>(linked<0x13fb278u, 0x13fb288u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb270u, 0x13fb280u>());
    at<int32_t>(fr + 52) = n3;
    at<int32_t>(fr + 56) = n4;
    int32_t n5{};
    if (n2 == 0)
        n5 = at<int32_t>(linked<0x13fb300u, 0x13fb304u>());
    else
        n5 = at<int32_t>(linked<0x13fb2f4u, 0x13fb2fcu>());
    at<int32_t>(fr + 60) = n5;
    int32_t n6{};
    if (n2 == 0)
        n6 = at<int32_t>(linked<0x13fb320u, 0x13fb324u>());
    else
        n6 = at<int32_t>(linked<0x13fb310u, 0x13fb318u>());
    at<int32_t>(fr + 64) = n6;
    int32_t n7{};
    if (n2 == 0)
        n7 = at<int32_t>(linked<0x13fb340u, 0x13fb344u>());
    else
        n7 = at<int32_t>(linked<0x13fb330u, 0x13fb338u>());
    at<int32_t>(fr + 68) = n7;
    int32_t n8{};
    if (n2 == 0)
        n8 = at<int32_t>(linked<0x13fb360u, 0x13fb364u>());
    else
        n8 = at<int32_t>(linked<0x13fb350u, 0x13fb358u>());
    at<int32_t>(fr + 72) = n8;
    int32_t n9{};
    if (n2 == 0)
        n9 = at<int32_t>(linked<0x13fb380u, 0x13fb384u>());
    else
        n9 = at<int32_t>(linked<0x13fb370u, 0x13fb378u>());
    at<int32_t>(fr + 76) = n9;
    int32_t n10{};
    if (n2 == 0)
        n10 = at<int32_t>(linked<0x13fb3a0u, 0x13fb3a4u>());
    else
        n10 = at<int32_t>(linked<0x13fb390u, 0x13fb398u>());
    at<int32_t>(fr + 80) = n10;
    int32_t n11{};
    if (n2 == 0)
        n11 = at<int32_t>(linked<0x13fb3c0u, 0x13fb3c4u>());
    else
        n11 = at<int32_t>(linked<0x13fb3b0u, 0x13fb3b8u>());
    at<int32_t>(fr + 84) = n11;
    int32_t n12{};
    if (n2 == 0)
        n12 = at<int32_t>(linked<0x13fb3e0u, 0x13fb3e4u>());
    else
        n12 = at<int32_t>(linked<0x13fb3d0u, 0x13fb3d8u>());
    at<int32_t>(fr + 88) = n12;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n13 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n13;
    int32_t n14{};
    if (n2 == 0)
        n14 = at<int32_t>(linked<0x13fb458u, 0x13fb45cu>());
    else
        n14 = at<int32_t>(linked<0x13fb44cu, 0x13fb454u>());
    uint32_t nd{};
    float xd{};
    const int32_t n15 = slot::get_main_particle_effect_lod_from_sheet(n14, xd, nd, 0x13fb468u);
    int32_t n16{};
    if (n2 == 0)
        n16 = at<int32_t>(linked<0x13fb480u, 0x13fb484u>());
    else
        n16 = at<int32_t>(linked<0x13fb470u, 0x13fb478u>());
    const int32_t n17 = slot::get_sub_particle_effect_lod_from_sheet(n16, xd, nd, 0x13fb490u);
    const uint32_t p2 = slot::get_top_particle_effect_from_lod(n15, xd, nd, 0x13fb49cu);
    const uint32_t p3 = slot::get_top_particle_effect_from_lod(n17, xd, nd, 0x13fb4a8u);
    const float x6 = fin(g::f32_01466c44);
    float x7 = g::f32_01466c40;
    const float x8 = fin(x7);
    if (x6 != x8)
    {
        x7 = x8 + (x6 - x8) * fin(g::f32_01466c24);
        g::f32_01466c40 = x7;
    }
    at<float>(p2 + 92) = fin(x7) * 3e+01f;
    at<float>(p3 + 92) = fin(at<float>(g::a_01466c40)) * 3e+01f;
    if (g::i32_01466c98 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466c9c + 208, 18843536, 18843552, xd, nd, 0x13fb52cu);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466c98, 1.0f - x5, fr, xd, nd, 0x13fb544u);
    }
    if (g::i32_01466ca0 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466ca4 + 208, p1, n1, xd, nd, 0x13fb560u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466ca0, 1.0f - x5, fr, xd, nd, 0x13fb578u);
    }
    if (g::i32_01466ca8 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466cac + 208, p1, n1, xd, nd, 0x13fb594u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466ca8, 1.0f - x5, fr, xd, nd, 0x13fb5acu);
    }
    const int32_t n18 = 0 - (toint(fdiv(fin(x1) * 0.01745329f * 32768.0f, 3.1415925f)) << 16);
    uint32_t p4 = g::a_01466cb0;
    int32_t n19 = 3;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p4) != 0)
        {
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 64, 0 - (toint(fdiv((float)n19 * 0.7853981f * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fc0, fr, xd, nd, 0x13fb670u);
            const float x9 = fin(p1->f32_0000);
            const float x10 = fin(p1->f32_0004);
            const float x11 = fin(p1->f32_0008);
            const float x12 = fin(p1->f32_000c);
            const uint32_t p5 = fr + 64;
            const float x13 = fin(at<float>(p5));
            const float x14 = fin(at<float>(p5 + 4));
            const float x15 = fin(at<float>(p5 + 8));
            const float x16 = fin(at<float>(p5 + 12));
            const uint32_t p6 = fr + 48;
            at<float>(p6) = vuadd(vuadd(vumul(x13, x12), vumul(x9, x16)), vusub(vumul(x14, x11), vumul(x10, x15)));
            at<float>(p6 + 4) = vuadd(vuadd(vumul(x14, x12), vumul(x10, x16)), vusub(vumul(x15, x9), vumul(x11, x13)));
            at<float>(p6 + 8) = vuadd(vuadd(vumul(x15, x12), vumul(x11, x16)), vusub(vumul(x13, x10), vumul(x9, x14)));
            at<float>(p6 + 12) = vusub(vumul(x12, x16), vuadd(vuadd(vumul(x9, x13), vumul(x10, x14)), vumul(x11, x15)));
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, n18 >> 16, g::a_001e0fb0, fr, xd, nd, 0x13fb6b8u);
            const uint32_t p7 = fr + 48;
            const float x17 = fin(at<float>(p7));
            const float x18 = fin(at<float>(p7 + 4));
            const float x19 = fin(at<float>(p7 + 8));
            const float x20 = fin(at<float>(p7 + 12));
            const uint32_t p8 = fr + 96;
            const float x21 = fin(at<float>(p8));
            const float x22 = fin(at<float>(p8 + 4));
            const float x23 = fin(at<float>(p8 + 8));
            const float x24 = fin(at<float>(p8 + 12));
            const uint32_t p9 = fr + 48;
            at<float>(p9) = vuadd(vuadd(vumul(x21, x20), vumul(x17, x24)), vusub(vumul(x22, x19), vumul(x18, x23)));
            at<float>(p9 + 4) = vuadd(vuadd(vumul(x22, x20), vumul(x18, x24)), vusub(vumul(x23, x17), vumul(x19, x21)));
            at<float>(p9 + 8) = vuadd(vuadd(vumul(x23, x20), vumul(x19, x24)), vusub(vumul(x21, x18), vumul(x17, x22)));
            at<float>(p9 + 12) = vusub(vumul(x20, x24), vuadd(vuadd(vumul(x17, x21), vumul(x18, x22)), vumul(x19, x23)));
            slot::SetGeometryPointerGlobalState(at<int32_t>(p4 + 4) + 208, fr + 48, n1, xd, nd, 0x13fb700u);
            slot::set_npe_blend_ratio_particle_emitter(at<int32_t>(p4), 1.0f - x4, fr, xd, nd, 0x13fb710u);
        }
        if (n19 + 1 >= 11)
            break;
        p4 += 8;
        n19 += 1;
    }
    const float x25 = g::i32_01466bc0 != 0 ? 1.0f : 1.0f - x5 * fin(g::f32_01466c18);
    const float x26 = g::f32_01466c1c;
    const float x27 = fin(g::f32_01466c38);
    g::f32_01466c3c = x25;
    const float x28 = x27 + (x25 - x27) * fin(x26);
    g::f32_01466c38 = x28;
    tick(8);
    fogSetFogColorMulRatio(x28);
}

// gamecore_sub_013FB7C8 (0x13fb7c8)
void gamecore_sub_013FB7C8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n2 = at<int32_t>(linked<0x13fb7ccu, 0x13fb7d8u>());
    const int32_t n3 = at<int32_t>(linked<0x13fb7d0u, 0x13fb7e0u>());
    at<int32_t>(fr + 48) = at<int32_t>(linked<0x13fb7c8u, 0x13fb7d4u>());
    at<int32_t>(fr + 52) = n2;
    at<int32_t>(fr + 56) = n3;
    int32_t n4{};
    if (n1 == 0)
        n4 = at<int32_t>(linked<0x13fb810u, 0x13fb814u>());
    else
        n4 = at<int32_t>(linked<0x13fb804u, 0x13fb80cu>());
    at<int32_t>(fr + 60) = n4;
    int32_t n5{};
    if (n1 == 0)
        n5 = at<int32_t>(linked<0x13fb830u, 0x13fb834u>());
    else
        n5 = at<int32_t>(linked<0x13fb820u, 0x13fb828u>());
    at<int32_t>(fr + 64) = n5;
    int32_t n6{};
    if (n1 == 0)
        n6 = at<int32_t>(linked<0x13fb850u, 0x13fb854u>());
    else
        n6 = at<int32_t>(linked<0x13fb840u, 0x13fb848u>());
    at<int32_t>(fr + 68) = n6;
    int32_t n7{};
    if (n1 == 0)
        n7 = at<int32_t>(linked<0x13fb870u, 0x13fb874u>());
    else
        n7 = at<int32_t>(linked<0x13fb860u, 0x13fb868u>());
    at<int32_t>(fr + 72) = n7;
    int32_t n8{};
    if (n1 == 0)
        n8 = at<int32_t>(linked<0x13fb890u, 0x13fb894u>());
    else
        n8 = at<int32_t>(linked<0x13fb880u, 0x13fb888u>());
    at<int32_t>(fr + 76) = n8;
    int32_t n9{};
    if (n1 == 0)
        n9 = at<int32_t>(linked<0x13fb8b0u, 0x13fb8b4u>());
    else
        n9 = at<int32_t>(linked<0x13fb8a0u, 0x13fb8a8u>());
    at<int32_t>(fr + 80) = n9;
    int32_t n10{};
    if (n1 == 0)
        n10 = at<int32_t>(linked<0x13fb8d0u, 0x13fb8d4u>());
    else
        n10 = at<int32_t>(linked<0x13fb8c0u, 0x13fb8c8u>());
    at<int32_t>(fr + 84) = n10;
    int32_t n11{};
    if (n1 == 0)
        n11 = at<int32_t>(linked<0x13fb8f0u, 0x13fb8f4u>());
    else
        n11 = at<int32_t>(linked<0x13fb8e0u, 0x13fb8e8u>());
    at<int32_t>(fr + 88) = n11;
    const uint64_t w1 = at<un64>(fr + 56);
    const uint64_t w2 = at<un64>(fr + 64);
    const uint64_t w3 = at<un64>(fr + 72);
    at<un64>(fr) = at<un64>(fr + 48);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const int32_t n12 = at<int32_t>(fr + 88);
    at<un64>(fr + 32) = at<un64>(fr + 80);
    at<int32_t>(fr + 40) = n12;
    int32_t n13 = g::a_01466c98;
    int32_t n14 = fr;
    int32_t n15 = 10;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n16 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n14), xd, nd, 0x13fb97cu);
            const int32_t n17 = slot::is_loop_particle(n16, fr, xd, nd, 0x13fb984u);
            if (n17 != 0)
            {
                slot::get_particle_effect_id_from_sheet(at<int32_t>(n14), xd, nd, 0x13fb994u);
                slot::end_particle_emitter(at<int32_t>(n13), 0, fr, xd, nd, 0x13fb9a4u);
            }
        }
        if (n15 - 1 < 0)
        {
            g::i32_01466bc0 = 1;
            return;
        }
        n13 += 8;
        n14 += 4;
        n15 -= 1;
    }
}

// gamecore_sub_013FB9D8 (0x13fb9d8)
void gamecore_sub_013FB9D8(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    tick(8);
    const int32_t n1 = bossStatGetActiveBoss();
    if (n1 == 0)
    {
        tick(8);
        lib::memset(fr + 32, 0, 16);
        at<float>(fr + 44) = 1.0f;
        tick(8);
        lib::memset(fr + 48, 0, 16);
        at<float>(fr + 60) = 1.0f;
        tick(8);
        gamecore_sub_013FB270(fr + 48, fr + 32, 1, 0.0f, 0.0f, 0.0f, fr);
        return;
    }
    const float x5 = fin(p1->f32_00b0);
    const float x6 = fin(p1->f32_00b4);
    const float x7 = fin(p1->f32_00b8);
    const float x8 = p1->f32_00bc;
    const float x9 = vuadd(vuadd(vumul(1.0f, vumul(x5, x5)), vumul(1.0f, vumul(x6, x6))), vumul(1.0f, vumul(x7, x7)));
    const float x10 = vursqrt(1.0f, x9);
    at<float>(fr) = vumul(x5, x10);
    at<float>(fr + 4) = vumul(x6, x10);
    at<float>(fr + 8) = vumul(x7, x10);
    at<float>(fr + 12) = x8;
    vu.set(31, x9);
    uint32_t nd{};
    float xd{};
    slot::GetQuaternionByAxisDirZY(fr + 16, fr, g::a_01466bd0, fr, xd, nd, 0x13fba58u);
    const float x11 = fin(g::f32_01466bfc);
    float x12 = fdiv(x4 - x11, fin(g::f32_01466c00) - x11);
    if (x12 < 0.0f)
        x12 = 0.0f;
    else if (1.0f < x12)
        x12 = 1.0f;
    const float x13 = fin(g::f32_01466c04);
    float x14 = fdiv(x4 - x13, fin(g::f32_01466c08) - x13);
    if (x14 < 0.0f)
        x14 = 0.0f;
    else if (1.0f < x14)
        x14 = 1.0f;
    const float x15 = fin(g::f32_01466c68);
    tick(8);
    gamecore_sub_013FACE0(fdiv(x3 - x15, fin(g::f32_01466c6c) - x15), x2);
    tick(8);
    gamecore_sub_013FB270(fr + 16, p1, 1, x3 * fin(g::f32_01466c14), x12, x14, fr);
}

// gamecore_sub_013FC148 (0x13fc148)
void gamecore_sub_013FC148(int32_t n1, gptr<S8338> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 304;
    uint32_t p2 = g::a_0146ba20;
    uint32_t p3 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == g::a_0146bae0)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
    tick(8);
    sprWeaponGetMarkerPos(fr + 208);
    q128 q1 = p1->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    tick(8);
    const int32_t n2 = getSelectWeapon();
    float x1{};
    if (n2 == 2)
        x1 = 1e+02f;
    else
    {
        tick(8);
        x1 = GetAmbientBrightnessOfLayoutObject(n1, fr);
    }
    if (fin(x1) < 0.0f)
        x1 = 0.0f;
    const uint32_t p4 = fr + 208;
    const float x2 = at<float>(p4 + 4);
    const float x3 = at<float>(p4 + 8);
    const float x4 = at<float>(p4 + 12);
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    at<float>(fr + 176) = vusub(fin(at<float>(p4)), fin(p1->f32_0000));
    at<float>(fr + 180) = vusub(fin(x2), fin(x5));
    at<float>(fr + 184) = vusub(fin(x3), fin(x6));
    at<float>(fr + 188) = x4;
    const float x7 = fin(g::f32_01466c04);
    float x8 = fdiv(fin(x1) - x7, fin(g::f32_01466c08) - x7);
    at<float>(fr + 188) = 1.0f;
    if (x8 < 0.0f)
        x8 = 0.0f;
    else if (1.0f < x8)
        x8 = 1.0f;
    const int32_t n3 = at<int32_t>(linked<0x13fc268u, 0x13fc270u>());
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::get_main_particle_effect_lod_from_sheet(n3, xd, nd, 0x13fc27cu);
    const int32_t n5 = slot::get_sub_particle_effect_lod_from_sheet(n3, xd, nd, 0x13fc288u);
    const uint32_t p5 = slot::get_top_particle_effect_from_lod(n4, xd, nd, 0x13fc294u);
    const uint32_t p6 = slot::get_top_particle_effect_from_lod(n5, xd, nd, 0x13fc2a0u);
    const float x9 = fin(at<float>(p6 + 36)) * fin(at<float>(p6 + 60));
    at<float>(fr + 16) = x9 + (fin(at<float>(p5 + 36)) * fin(at<float>(p5 + 60)) - x9) * x8;
    const uint32_t p7 = fr + 176;
    const float x10 = fin(at<float>(p7));
    const float x11 = fin(at<float>(p7 + 4));
    const float x12 = fin(at<float>(p7 + 8));
    const float x13 = at<float>(p7 + 12);
    const float x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
    const float x15 = vursqrt(1.0f, x14);
    const uint32_t p8 = fr + 176;
    at<float>(p8) = vumul(x10, x15);
    at<float>(p8 + 4) = vumul(x11, x15);
    at<float>(p8 + 8) = vumul(x12, x15);
    at<float>(p8 + 12) = x13;
    vu.set(31, x14);
    tick(8);
    GetCollisionDBGroupCallBack(g::a_014658a8, g::a_013fbbb0, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    if (at<int32_t>(fr + 20) != 0)
    {
        float x16{};
        slot::GetCollisionDBSurfBoundary(fr + 128, fr + 144, fr, x16, nd, 0x13fc31cu);
        tick(8);
        ConvertGeometryPointerZNormalMode(fr + 64, fr + 64, x16, fr);
        tick(8);
        boot_weakpoint_effect(fr + 48, 1.0f, at<float>(fr + 56), at<float>(fr + 60), fr);
        tick(8);
        boot_weakpoint_hit_effect(fr + 48, fr);
        const float x17 = g::f32_014657c8;
        const float x18 = g::f32_01466c80;
        const float x19 = g::f32_01466c84;
        const int32_t n6 = at<int32_t>(linked<0x13fc36cu, 0x13fc378u>());
        at<int32_t>(fr + 244) = n6;
        at<int32_t>(fr + 240) = n6;
        at<un64>(fr + 224) = at<un64>(fr + 240);
        if ((float)asint(x19) < fin(x17) - (float)asint(x18))
        {
            tick(8);
            shockRequest(at<int32_t>(fr + 224), fr);
            g::f32_01466c80 = asfloat((uint32_t)toint(g::f32_014657c8));
        }
    }
    const float x20 = fin(g::f32_01466c0c) * 0.01745329f;
    tick(8);
    gamecore_sub_013FB9D8(fr, fdiv((1.0f - (fin(at<float>(fr + 192)) + 1.0f) * 0.5f) * 3.1415925f - x20, fin(g::f32_01466c10) * 0.01745329f - x20), x1, fr);
}

// gamecore_sub_013FC7E0 (0x13fc7e0)
void gamecore_sub_013FC7E0(gptr<S8342> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 464;
    tick(8);
    lib::memset(fr + 208, 0, 208);
    at<float>(fr + 224) = g::f32_01466cf8;
    uint32_t p2 = fr + 208;
    uint32_t p3 = fr;
    uint64_t w3{};
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 400)
            break;
        p2 += 32;
        p3 += 32;
    }
    q128 q1 = p1->q_0000;
    const uint64_t w4 = at<uint64_t>(p2 + 32);
    const uint64_t w5 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = w4;
    at<uint64_t>(p3 + 40) = w5;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    tick(8);
    GetCollisionDBGroupCallBack(g::a_014658a8, g::a_013fc450, fr, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    if (at<int32_t>(fr + 20) == 0)
    {
        const float x1 = fin(g::f32_01466cf4);
        float x2 = fdiv(0.0f - x1, fin(g::f32_01466cf8) - x1);
        if (x2 < 0.0f)
            x2 = 0.0f;
        else if (1.0f < x2)
            x2 = 1.0f;
        if (g::i32_01466d00 != 0)
        {
            slot::SetGeometryPointerGlobalState(g::i32_01466d04 + 208, 18843536, 18843552, xd, nd, 0x13fc9d8u);
            slot::set_npe_blend_ratio_particle_emitter(g::i32_01466d00, 1.0f - (1.0f - x2) * 0.0f, fr, xd, nd, 0x13fc9ecu);
        }
        return;
    }
    const float x3 = fin(g::f32_01466cf4);
    float x4 = fdiv(fin(at<float>(fr + 16)) - x3, fin(g::f32_01466cf8) - x3);
    const float x5 = at<float>(fr + 28);
    if (x4 < 0.0f)
        x4 = 0.0f;
    else if (1.0f < x4)
        x4 = 1.0f;
    float x6 = 1.0f - x4;
    const float x7 = x6 * fin(x5);
    if (g::i32_01466d00 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466d04 + 208, 18843536, 18843552, xd, nd, 0x13fc918u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466d00, 1.0f - x7, fr, x6, nd, 0x13fc92cu);
    }
    tick(8);
    ConvertGeometryPointerZNormalMode(fr + 64, fr + 64, x6, fr);
    tick(8);
    boot_weakpoint_effect(fr + 48, x7, at<float>(fr + 56), at<float>(fr + 60), fr);
}

// gamecore_sub_013FCA10 (0x13fca10)
int32_t gamecore_sub_013FCA10(gptr<S8343> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{};
    x1 = g::f32_01466d08;
    x2 = fin(p1->f32_0008);
    x3 = p1->f32_0004;
    x4 = fin(x3);
    n1 = at<int32_t>(linked<0x13fca34u, 0x13fca5cu>());
    at<int32_t>(fr + 16) = at<int32_t>(linked<0x13fca2cu, 0x13fca58u>());
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    x5 = x2 + (x4 - x2) * fin(x1);
    x6 = x5 - x4;
    p1->f32_0008 = x5;
    if (x6 >= 0.0f)
    {
        if (x6 >= 0.01f)
        {
            n2 = 0;
            goto L_13fcad0;
        }
        p1->f32_0008 = x3;
    }
    else
    {
        if (-0.01f >= x6)
        {
            n2 = 0;
            goto L_13fcad0;
        }
        p1->f32_0008 = x3;
    }
    n2 = 1;
L_13fcad0:;
    p2 = (uint32_t)p1 + 96;
    n3 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p2) != 0)
        {
            slot::CopyGeometryPointer(at<int32_t>(p2 + 4) + 208, (uint32_t)p1 + 16, xd, nd, 0x13fcb04u);
            slot::set_npe_blend_ratio_particle_emitter(at<int32_t>(p2), 1.0f - fin(p1->f32_0008), fr, xd, nd, 0x13fcb18u);
        }
        if (n3 - 1 < 0)
            return n2;
        p2 += 8;
        n3 -= 1;
    }
}

// gamecore_sub_013FCB50 (0x13fcb50)
int32_t gamecore_sub_013FCB50(gptr<S8343> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0000;
    p1->f32_000c = g::f32_014657c8;
    uint32_t nd{};
    float xd{};
    if (n1 != 0)
    {
        do
        {
            tick(32);
            tick(8);
            const int32_t n2 = gamecore_sub_013FCA10(p1, fr);
            if (n2 == 0)
            {
                const float x1 = g::f32_014657c8;
                p1->f32_000c = x1;
            }
            else if (fin(p1->f32_0004) != 0.0f)
            {
                const float x2 = g::f32_014657c8;
                if (fin(g::f32_01466d0c) < fin(x2) - fin(p1->f32_000c))
                    p1->i32_0004 = 0;
            }
            else
                p1->i32_0000 = 0;
            slot::scrRun(fr, xd, nd, 0x13fcbecu);
        } while (p1->i32_0000 != 0);
    }
    const int32_t n3 = at<int32_t>(linked<0x13fcbfcu, 0x13fcc08u>());
    at<int32_t>(fr + 16) = at<int32_t>(linked<0x13fcbf8u, 0x13fcc00u>());
    at<int32_t>(fr + 20) = n3;
    at<un64>(fr) = at<un64>(fr + 16);
    int32_t n4 = (uint32_t)p1 + 96;
    int32_t n5 = fr;
    int32_t n6 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n4) != 0)
        {
            const int32_t n7 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n5), xd, nd, 0x13fcc44u);
            const int32_t n8 = slot::is_loop_particle(n7, fr, xd, nd, 0x13fcc4cu);
            if (n8 != 0)
            {
                slot::get_particle_effect_id_from_sheet(at<int32_t>(n5), xd, nd, 0x13fcc5cu);
                slot::end_particle_emitter(at<int32_t>(n4), 0, fr, xd, nd, 0x13fcc6cu);
            }
        }
        if (n6 - 1 < 0)
            break;
        n4 += 8;
        n5 += 4;
        n6 -= 1;
    }
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    const float x3 = g::f32_014657c8;
    p1->f32_000c = x3;
    int32_t n9 = 1;
    uint32_t p2 = (uint32_t)p1 + 96;
    for (;;)
    {
        tick(32);
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 4) = 0;
        if (n9 - 1 < 0)
        {
            r_f0 = x3;
            return g::a_01465650;
        }
        n9 -= 1;
        p2 += 8;
    }
}

// gamecore_sub_013FCCE0 (0x13fcce0)
void gamecore_sub_013FCCE0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13fcd20u);
    if (n8 == 0)
        return;
    const uint32_t p2 = slot::GetCharacterClass(n8, xd, nd, 0x13fcd30u);
    const int32_t n9 = at<int32_t>(linked<0x13fcd34u, 0x13fcd38u>());
    const int32_t n10 = slot::get_main_particle_effect_lod_from_sheet(n9, xd, nd, 0x13fcd44u);
    const int32_t n11 = slot::get_sub_particle_effect_lod_from_sheet(n9, xd, nd, 0x13fcd50u);
    const uint32_t p3 = slot::get_top_particle_effect_from_lod(n10, xd, nd, 0x13fcd5cu);
    const uint32_t p4 = slot::get_top_particle_effect_from_lod(n11, xd, nd, 0x13fcd68u);
    const float x2 = at<float>(p3 + 36);
    const float x3 = at<float>(p3 + 60);
    const float x4 = fin(at<float>(p4 + 36)) * fin(at<float>(p4 + 60));
    q128 q1 = at<q128>(n1);
    at<q128>(fr + 16) = q1;
    const float x5 = x4 + (fin(x2) * fin(x3) - x4) * fin(x1);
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
    const float x12 = at<float>(fr + 20);
    const float x13 = at<float>(fr + 24);
    const float x14 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x5);
    at<float>(fr + 20) = vumul(fin(x12), x5);
    at<float>(fr + 24) = vumul(fin(x13), x5);
    at<float>(fr + 28) = x14;
    const float x15 = at<float>(fr + 20);
    const float x16 = at<float>(fr + 24);
    const float x17 = at<float>(fr + 28);
    const float x18 = p1->f32_0004;
    const float x19 = p1->f32_0008;
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(p1->f32_0000));
    at<float>(fr + 20) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 24) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 28) = x17;
    at<float>(fr + 28) = 1.0f;
    vu.hset(2, q1.hi);
    const int32_t n12 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13fcdf4u);
    const int32_t n13 = at<int16_t>(p2 + 880);
    const int32_t n14 = at<int32_t>(p2 + 3640);
    at<int32_t>(fr) = n12;
    vu.set(31, x10);
    const int32_t n15 = slot::ClipCollisionDirectCallBack(18843584, p1, fr + 16, n14 + (n13 << 2), g::a_013ff3a0, 0, 0, g::a_013ff3b0, fr, xd, nd, 0x13fce38u);
    if (n15 == 0)
        return;
    tick(8);
    const uint64_t w1 = charrootdyn_getCollisionAttribute(18843584, fr);
    g::u64_01466c78 = w1;
    tick(8);
    const int32_t n16 = GetGeometryPointerSurfacePlane(18843584, fr);
    q128 q2 = at<q128>(n16);
    const float x20 = fin(g::f32_01466d10);
    at<q128>(fr + 32) = q2;
    const float x21 = at<float>(fr + 36);
    const float x22 = at<float>(fr + 40);
    const float x23 = at<float>(fr + 44);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 32)), x20);
    at<float>(fr + 52) = vumul(fin(x21), x20);
    at<float>(fr + 56) = vumul(fin(x22), x20);
    at<float>(fr + 60) = x23;
    const float x24 = g::f32_011f8804;
    const float x25 = g::f32_011f8808;
    const float x26 = g::f32_011f880c;
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    g::f32_011f8800 = vuadd(fin(g::f32_011f8800), fin(at<float>(fr + 48)));
    g::f32_011f8804 = vuadd(fin(x24), fin(x27));
    g::f32_011f8808 = vuadd(fin(x25), fin(x28));
    g::f32_011f880c = x26;
    vu.hset(3, q2.hi);
    slot::GetQuaternionByAxisDirZY(fr + 64, fr + 32, g::a_01466bd0, fr, xd, nd, 0x13fceacu);
    float x29 = vu.get(31);
    slot::SetGeometryPointerGlobalState(18843584, fr + 64, 18843648, xd, nd, 0x13fcec0u);
    uint64_t w2 = vu.hget(2);
    uint64_t w3 = vu.hget(3);
    if (g::i32_011f87b0 != 0)
    {
        const float x30 = g::f32_011f87b4;
        if (fin(x30) <= 1.0f)
            g::f32_011f87b4 = 1.0f;
        return;
    }
    const int32_t n17 = at<int32_t>(linked<0x13fced0u, 0x13fcedcu>());
    at<int32_t>(fr + 96) = at<int32_t>(linked<0x13fceccu, 0x13fced4u>());
    at<int32_t>(fr + 100) = n17;
    g::i32_011f87b0 = 1;
    at<un64>(fr + 80) = at<un64>(fr + 96);
    g::f32_011f87b4 = 1.0f;
    uint32_t p5 = 18843664;
    int32_t n18 = fr + 80;
    int32_t n19 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p5) == 0)
        {
            const int32_t n20 = at<int32_t>(n18);
            vu.hset(2, w2);
            vu.hset(3, w3);
            const int32_t n21 = slot::get_particle_effect_id_from_sheet(n20, xd, nd, 0x13fcf24u);
            vu.set(31, x29);
            const int32_t n22 = slot::boot_particle_emitter(n21, 18843584, g::a_013ff398, 18843568, fr, xd, nd, 0x13fcf38u);
            x29 = vu.get(31);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
            at<int32_t>(p5) = n22;
            const int32_t n23 = slot::get_particle_emitter_from_emitter_id(n22, xd, nd, 0x13fcf44u);
            at<int32_t>(p5 + 4) = n23;
        }
        if (n19 - 1 < 0)
            break;
        p5 += 8;
        n18 += 4;
        n19 -= 1;
    }
    tick(8);
    gcCreateScriptObj(g::a_013fcb50, 18843568, g::a_001e0c88, 8192, 0, 8, fr, xd);
}

// gamecore_sub_013FCFC8 (0x13fcfc8)
void gamecore_sub_013FCFC8(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    tick(8);
    const int32_t n2 = bossStatGetActiveBoss();
    if (n2 == 0)
        return;
    tick(8);
    const int32_t n3 = getSelectWeapon();
    float x1{};
    if (n3 == 2)
        x1 = 1e+02f;
    else
    {
        tick(8);
        x1 = GetAmbientBrightnessOfLayoutObject(n1, fr);
    }
    if (fin(x1) < 0.0f)
        x1 = 0.0f;
    const float x2 = fin(x1);
    tick(8);
    bossStatGetBossCloudPos(fr + 16, n2);
    const float x3 = at<float>(fr + 20);
    const float x4 = at<float>(fr + 24);
    const float x5 = at<float>(fr + 28);
    const float x6 = p1->f32_0004;
    const float x7 = p1->f32_0008;
    at<float>(fr + 16) = vusub(fin(at<float>(fr + 16)), fin(p1->f32_0000));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr + 16) = vumul(x8, x12);
    at<float>(fr + 20) = vumul(x9, x12);
    at<float>(fr + 24) = vumul(x10, x12);
    at<float>(fr + 28) = x11;
    tick(8);
    sprWeaponGetMarkerPos(fr + 48);
    const float x13 = at<float>(fr + 52);
    const float x14 = at<float>(fr + 56);
    const float x15 = at<float>(fr + 60);
    const float x16 = p1->f32_0004;
    const float x17 = p1->f32_0008;
    const uint32_t p2 = fr;
    at<float>(p2) = vusub(fin(at<float>(fr + 48)), fin(p1->f32_0000));
    at<float>(p2 + 4) = vusub(fin(x13), fin(x16));
    at<float>(p2 + 8) = vusub(fin(x14), fin(x17));
    at<float>(p2 + 12) = x15;
    const uint32_t p3 = fr;
    const float x18 = fin(at<float>(p3));
    const float x19 = fin(at<float>(p3 + 4));
    const float x20 = fin(at<float>(p3 + 8));
    const float x21 = at<float>(p3 + 12);
    const float x22 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
    const float x23 = vursqrt(1.0f, x22);
    const uint32_t p4 = fr;
    at<float>(p4) = vumul(x18, x23);
    at<float>(p4 + 4) = vumul(x19, x23);
    at<float>(p4 + 8) = vumul(x20, x23);
    at<float>(p4 + 12) = x21;
    vu.set(31, x22);
    uint32_t nd{};
    float xd{};
    slot::GetQuaternionByAxisDirZY(fr + 32, fr, g::a_01466bd0, fr, xd, nd, 0x13fd0e0u);
    const uint32_t p5 = fr;
    const float x24 = vuadd(0.0f, 1.0f);
    const float x25 = vumul(fin(at<float>(p5 + 4)), fin(at<float>(fr + 20)));
    float x26 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p5)), fin(at<float>(fr + 16)))), vumul(x24, x25)), vumul(x24, vumul(fin(at<float>(p5 + 8)), fin(at<float>(fr + 24)))))) | 0));
    const float x27 = fin(x26);
    const uint32_t p6 = fr;
    const float x28 = vuadd(0.0f, 1.0f);
    const float x29 = vumul(fin(at<float>(p6 + 4)), fin(at<float>(fr + 20)));
    const float x30 = vumul(fin(at<float>(p6 + 8)), fin(at<float>(fr + 24)));
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x30) | sx64(asint(at<float>(fr + 28))) << 32;
    const float x31 = fin(g::f32_01466bf0) * 0.01745329f;
    float x32 = fdiv((1.0f - (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p6)), fin(at<float>(fr + 16)))), vumul(x28, x29)), vumul(x28, x30))) | 0))) + 1.0f) * 0.5f) * 3.1415925f - x31, fin(g::f32_01466bf4) * 0.01745329f - x31);
    if (x32 < 0.0f)
        x32 = 0.0f;
    else if (1.0f < x32)
        x32 = 1.0f;
    const float x33 = fin(g::f32_01466be0);
    float x34 = fdiv(x2 - x33, fin(g::f32_01466be4) - x33);
    if (x34 < 0.0f)
        x34 = 0.0f;
    else if (1.0f < x34)
        x34 = 1.0f;
    const float x35 = fin(g::f32_01466be8);
    float x36 = fdiv(x2 - x35, fin(g::f32_01466bec) - x35);
    const int32_t n4 = linkhi<0x13fd230u>();
    uint32_t n5{};
    if (x36 < 0.0f)
    {
        n5 = n4;
        x36 = 0.0f;
    }
    else if (1.0f >= x36)
        n5 = n4;
    else
    {
        n5 = linkhi<0x13fd24cu>();
        x36 = 1.0f;
    }
    const int32_t n6 = at<int32_t>(n5 + linklo<0x13fd250u>());
    vu.hset(2, w1);
    const int32_t n7 = slot::get_main_particle_effect_lod_from_sheet(n6, xd, nd, 0x13fd25cu);
    const int32_t n8 = slot::get_sub_particle_effect_lod_from_sheet(n6, xd, nd, 0x13fd268u);
    slot::get_top_particle_effect_from_lod(n7, xd, nd, 0x13fd274u);
    slot::get_top_particle_effect_from_lod(n8, xd, nd, 0x13fd27cu);
    if (x27 < 0.0f)
        x26 = 0.0f;
    else if (1.0f < x27)
        x26 = 1.0f;
    float x37 = fin(x26) - fin(g::f32_01466c28);
    float x38{};
    if (x37 < 0.0f)
    {
        x38 = g::f32_01466c28;
        x37 = 0.0f;
    }
    else
    {
        if (1.0f < x37)
            x37 = 1.0f;
        x38 = g::f32_01466c28;
    }
    float x39 = fdiv(x37, 1.0f - fin(x38));
    if (x39 < 0.0f)
        x39 = 0.0f;
    else if (1.0f < x39)
        x39 = 1.0f;
    const float x40 = fin(g::f32_01466c70);
    const float x41 = g::f32_01466c74;
    g::f32_01466c44 = fin(g::f32_01466c20) * x39;
    vu.hset(2, w1);
    tick(8);
    gamecore_sub_013FACE0(fdiv(x32 - x40, fin(x41) - x40), x36);
    tick(8);
    gamecore_sub_013FB270(fr + 32, p1, 0, x32 * fin(g::f32_01466bf8), x34, x36, fr);
    if (x32 >= 0.01f)
        g::f32_01466d28 = 1.0f;
    else
    {
        tick(8);
        gamecore_sub_013FCCE0(p1, fr, 0, 0, 0, 0, 0, 0, x36, fr);
        if (0.01f > fin(g::f32_01466d28))
            g::f32_01466d28 = x32;
        else if (fin(g::f32_01466c34) >= x36)
            g::f32_01466d28 = x32;
        else
        {
            const float x42 = g::f32_014657c8;
            const float x43 = g::f32_01466c88;
            const float x44 = g::f32_01466c8c;
            const int32_t n9 = at<int32_t>(linked<0x13fd3f4u, 0x13fd400u>());
            at<int32_t>(fr + 84) = n9;
            at<int32_t>(fr + 80) = n9;
            at<un64>(fr + 64) = at<un64>(fr + 80);
            if ((float)asint(x44) >= fin(x42) - (float)asint(x43))
                g::f32_01466d28 = x32;
            else
            {
                tick(8);
                shockRequest(at<int32_t>(fr + 68), fr);
                g::f32_01466c88 = asfloat((uint32_t)toint(g::f32_014657c8));
                g::f32_01466d28 = x32;
            }
        }
    }
}

// nico_swordstart (0x13fd488)
void nico_swordstart(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n11{}, n12{}, n10{}, n7{}, n13{}, n9{}, n8{}, n14{}, n15{}, n16{}, n23{}, n24{}, n22{}, n17{}, n19{}, n20{}, n18{}, n21{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    q128 q1{}, q2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13fd4ccu);
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13fd4e0u);
    w1 = g::u64_0146bb10;
    at<uint64_t>(fr + 40) = g::u64_0146bb18;
    at<uint64_t>(fr + 32) = w1;
    tick(8);
    lib::memset(fr + 48, 0, 16);
    w2 = vu.hget(2);
    w3 = vu.hget(3);
    w4 = g::u64_0146bb20;
    at<uint64_t>(fr + 72) = g::u64_0146bb28;
    at<uint64_t>(fr + 64) = w4;
    at<float>(fr + 60) = 1.0f;
    at<int32_t>(fr + 144) = p1 + 192;
    for (;;)
    {
        tick(32);
        n2 = g::i32_014657fc;
        g::u64_01466c78 = 0ull;
        if (n2 == 0)
        {
            vu.hset(2, w2);
            vu.hset(3, w3);
            vu.set(31, x1);
            vu.set(35, x2);
            vu.set(41, x3);
            vu.set(42, x4);
            vu.set(43, x5);
            tick(8);
            nico_weaponUpdateGeometry(p1, fr);
            x1 = vu.get(31);
            x2 = vu.get(35);
            x3 = vu.get(41);
            x4 = vu.get(42);
            x5 = vu.get(43);
            slot::FlushCollisionWork(n1, fr, xd, nd, 0x13fd57cu);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
        }
        vu.hset(2, w2);
        vu.hset(3, w3);
        tick(8);
        n3 = isSeamlessStage();
        if (n3 == 0)
        {
            w5 = w2;
            w6 = w3;
            x6 = x1;
            x7 = x2;
            x8 = x3;
            x9 = x4;
            x10 = x5;
        }
        else
        {
            p2 = at<int32_t>(p1 + 344);
            x11 = fin(at<float>(fr + 64));
            x12 = fin(at<float>(fr + 68));
            x13 = fin(at<float>(fr + 72));
            x14 = fin(at<float>(fr + 76));
            x15 = at<float>(p2 + 4);
            x16 = at<float>(p2 + 8);
            x17 = at<float>(p2 + 12);
            x18 = at<float>(p2 + 20);
            x19 = at<float>(p2 + 24);
            x20 = at<float>(p2 + 28);
            x21 = at<float>(p2 + 36);
            x22 = at<float>(p2 + 40);
            x23 = at<float>(p2 + 44);
            x24 = at<float>(p2 + 52);
            x25 = at<float>(p2 + 56);
            x26 = at<float>(p2 + 60);
            g::f32_011f87a0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p2)), x11), vumul(fin(at<float>(p2 + 16)), x12)), vumul(fin(at<float>(p2 + 32)), x13)), vumul(fin(at<float>(p2 + 48)), x14));
            g::f32_011f87a4 = vuadd(vuadd(vuadd(vumul(fin(x15), x11), vumul(fin(x18), x12)), vumul(fin(x21), x13)), vumul(fin(x24), x14));
            g::f32_011f87a8 = vuadd(vuadd(vuadd(vumul(fin(x16), x11), vumul(fin(x19), x12)), vumul(fin(x22), x13)), vumul(fin(x25), x14));
            g::f32_011f87ac = vuadd(vuadd(vuadd(vumul(fin(x17), x11), vumul(fin(x20), x12)), vumul(fin(x23), x13)), vumul(fin(x26), x14));
            tick(8);
            GetQuaternionFromMatrix(18843536, at<int32_t>(p1 + 344), fr);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, -32768, g::a_001e0fa0, fr, xd, nd, 0x13fd5e0u);
            p3 = 18843536;
            x27 = fin(at<float>(p3));
            x28 = fin(at<float>(p3 + 4));
            x29 = fin(at<float>(p3 + 8));
            x30 = fin(at<float>(p3 + 12));
            x31 = fin(at<float>(fr + 80));
            x32 = fin(at<float>(fr + 84));
            x33 = fin(at<float>(fr + 88));
            x34 = fin(at<float>(fr + 92));
            p4 = 18843536;
            at<float>(p4) = vuadd(vuadd(vumul(x31, x30), vumul(x27, x34)), vusub(vumul(x32, x29), vumul(x28, x33)));
            at<float>(p4 + 4) = vuadd(vuadd(vumul(x32, x30), vumul(x28, x34)), vusub(vumul(x33, x27), vumul(x29, x31)));
            at<float>(p4 + 8) = vuadd(vuadd(vumul(x33, x30), vumul(x29, x34)), vusub(vumul(x31, x28), vumul(x27, x32)));
            at<float>(p4 + 12) = vusub(vumul(x30, x34), vuadd(vuadd(vumul(x27, x31), vumul(x28, x32)), vumul(x29, x33)));
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, -32768, g::a_001e0fc0, fr, xd, nd, 0x13fd62cu);
            p5 = 18843536;
            x35 = fin(at<float>(p5));
            x36 = fin(at<float>(p5 + 4));
            x37 = fin(at<float>(p5 + 8));
            x38 = fin(at<float>(p5 + 12));
            x39 = fin(at<float>(fr + 96));
            x40 = fin(at<float>(fr + 100));
            x41 = fin(at<float>(fr + 104));
            x42 = fin(at<float>(fr + 108));
            p6 = 18843536;
            at<float>(p6) = vuadd(vuadd(vumul(x39, x38), vumul(x35, x42)), vusub(vumul(x40, x37), vumul(x36, x41)));
            at<float>(p6 + 4) = vuadd(vuadd(vumul(x40, x38), vumul(x36, x42)), vusub(vumul(x41, x35), vumul(x37, x39)));
            at<float>(p6 + 8) = vuadd(vuadd(vumul(x41, x38), vumul(x37, x42)), vusub(vumul(x39, x36), vumul(x35, x40)));
            at<float>(p6 + 12) = vusub(vumul(x38, x42), vuadd(vuadd(vumul(x35, x39), vumul(x36, x40)), vumul(x37, x41)));
            slot::SetGeometryPointerNodePosState(18843472, n1, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x13fd688u);
            w7 = vu.hget(2);
            w8 = vu.hget(3);
            if (g::i32_01466c94 != 0 || g::i32_01466c90 != 0)
            {
                q1 = at<q128>(fr + 16);
                q2 = g::q_014659b0;
                at<q128>(fr + 112) = q1;
                at<q128>(fr + 128) = q2;
                x43 = at<float>(fr + 136);
                x44 = at<float>(fr + 132);
                at<float>(fr + 120) = fin(at<float>(fr + 120)) + fin(at<float>(fr + 116));
                at<float>(fr + 136) = fin(x43) + fin(x44);
                p7 = fr + 112;
                x45 = fin(at<float>(p7));
                x46 = fin(at<float>(p7 + 4));
                x47 = fin(at<float>(p7 + 8));
                x48 = at<float>(p7 + 12);
                x49 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x45, x45)), vumul(1.0f, vumul(x46, x46))), vumul(1.0f, vumul(x47, x47))));
                p8 = fr + 112;
                at<float>(p8) = vumul(x45, x49);
                at<float>(p8 + 4) = vumul(x46, x49);
                at<float>(p8 + 8) = vumul(x47, x49);
                at<float>(p8 + 12) = x48;
                p9 = fr + 128;
                x50 = fin(at<float>(p9));
                x51 = fin(at<float>(p9 + 4));
                x52 = fin(at<float>(p9 + 8));
                x53 = at<float>(p9 + 12);
                x1 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
                x54 = vursqrt(1.0f, x1);
                p10 = fr + 128;
                at<float>(p10) = vumul(x50, x54);
                at<float>(p10 + 4) = vumul(x51, x54);
                at<float>(p10 + 8) = vumul(x52, x54);
                at<float>(p10 + 12) = x53;
                x55 = at<float>(fr + 120);
                x56 = at<float>(fr + 112);
                vu.hset(2, q1.hi);
                vu.hset(3, q2.hi);
                slot::iosGetATan2fExact(x55, x56, fr, x57, nd, 0x13fd728u);
                slot::iosGetCosf(fin(x57) * 8.0f, x58, nd, 0x13fd738u);
                slot::iosGetATan2fExact(-at<float>(fr + 136), at<float>(fr + 128), fr, x59, nd, 0x13fd754u);
                slot::iosGetSinf(x59, x60, nd, 0x13fd75cu);
                at<float>(fr + 56) = ((fin(x58) + 1.0f) * 0.5f + (fin(x60) + 1.0f) * 0.5f) * 0.5f * 0.54999995f * fin(g::f32_01466c2c) + -0.54999995f;
                p11 = at<int32_t>(p1 + 344);
                w7 = q1.hi;
                w8 = q2.hi;
            }
            else
                p11 = at<int32_t>(p1 + 344);
            p12 = fr + 48;
            x61 = fin(at<float>(p12));
            x62 = fin(at<float>(p12 + 4));
            x63 = fin(at<float>(p12 + 8));
            x64 = at<float>(p12 + 12);
            x65 = fin(x64);
            x66 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 4)), x61), vumul(fin(at<float>(p11 + 20)), x62)), vumul(fin(at<float>(p11 + 36)), x63)), vumul(fin(at<float>(p11 + 52)), x65));
            x67 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 8)), x61), vumul(fin(at<float>(p11 + 24)), x62)), vumul(fin(at<float>(p11 + 40)), x63)), vumul(fin(at<float>(p11 + 56)), x65));
            x68 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 12)), x61), vumul(fin(at<float>(p11 + 28)), x62)), vumul(fin(at<float>(p11 + 44)), x63)), vumul(fin(at<float>(p11 + 60)), x65));
            p13 = fr;
            at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11)), x61), vumul(fin(at<float>(p11 + 16)), x62)), vumul(fin(at<float>(p11 + 32)), x63)), vumul(fin(at<float>(p11 + 48)), x65));
            at<float>(p13 + 4) = x66;
            at<float>(p13 + 8) = x67;
            at<float>(p13 + 12) = x68;
            n4 = at<int32_t>(p1 + 344);
            vu.hset(2, w7);
            vu.hset(3, w8);
            vu.set(35, x64);
            vu.set(41, x66);
            vu.set(42, x67);
            vu.set(43, x68);
            slot::iosApplyRotMatrix(fr + 16, n4, fr + 32, xd, nd, 0x13fd7dcu);
            x7 = vu.get(35);
            x8 = vu.get(41);
            x9 = vu.get(42);
            x10 = vu.get(43);
            if (g::i32_01466c94 == 0)
            {
                if (g::i32_01466c90 == 0)
                {
                    g::i32_01466c44 = 0;
                    g::i32_01466c40 = 0;
                }
                else
                {
                    n5 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13fd814u);
                    w7 = vu.hget(2);
                    w8 = vu.hget(3);
                    tick(8);
                    n6 = isWeaponTargetMarker(n5, fr);
                    if (n6 != 0)
                    {
                        vu.set(31, x1);
                        tick(8);
                        gamecore_sub_013FC148(n1, fr, fr);
                        x1 = vu.get(31);
                        x7 = vu.get(35);
                        x8 = vu.get(41);
                        x9 = vu.get(42);
                        x10 = vu.get(43);
                        w7 = vu.hget(2);
                        w8 = vu.hget(3);
                        goto L_13fd84c;
                    }
                }
            }
            else
            {
                vu.set(31, x1);
                tick(8);
                gamecore_sub_013FCFC8(n1, fr, fr);
                x1 = vu.get(31);
                x7 = vu.get(35);
                x8 = vu.get(41);
                x9 = vu.get(42);
                x10 = vu.get(43);
                w7 = vu.hget(2);
                w8 = vu.hget(3);
            }
L_13fd84c:;
            vu.hset(2, w7);
            vu.hset(3, w8);
            n13 = slot::SCRGetFirstObj(g::a_01465908, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x13fd854u);
            n14 = slot::CheckSCRCharaAIWorkPtr(n13, fr, xd, nd, 0x13fd85cu);
            if (n14 == 0)
            {
                n15 = g::i32_01466d00;
                if (n15 != 0)
                    slot::set_npe_blend_ratio_particle_emitter(n15, 1.0f, fr, xd, nd, 0x13fd894u);
                n16 = at<int32_t>(p1 + 292);
            }
            else
            {
                vu.set(31, x1);
                tick(8);
                gamecore_sub_013FC7E0(fr, fr);
                x1 = vu.get(31);
                x7 = vu.get(35);
                x8 = vu.get(41);
                x9 = vu.get(42);
                x10 = vu.get(43);
                n16 = at<int32_t>(p1 + 292);
            }
            if (n16 == 0)
                p14 = 0;
            else
            {
                n23 = slot::GetGeometryPointerObject(at<int32_t>(fr + 144), xd, nd, 0x13fd8a8u);
                p14 = slot::GetLayoutClass(n23, fr, xd, nd, 0x13fd8b0u);
            }
            if (p14 == 0 || (at<uint64_t>(at<int32_t>(p14 + 324) + 608) & 0x30ull) == 0ull)
            {
                tick(8);
                n24 = _omakeSelectFlagChk(7);
                if (n24 == 0)
                {
                    slot::SetLayoutObjAccessSwitch(n1, 1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13fd8f8u);
                    w5 = vu.hget(2);
                    w6 = vu.hget(3);
                    x6 = x1;
                    goto L_13fd8f8;
                }
            }
            slot::SetLayoutObjAccessSwitch(n1, 0, n17, n18, n19, n20, n21, n22, fr, xd, nd, 0x13fd8e4u);
            w5 = vu.hget(2);
            w6 = vu.hget(3);
            x6 = x1;
        }
L_13fd8f8:;
        vu.hset(2, w5);
        vu.hset(3, w6);
        vu.set(31, x6);
        vu.set(35, x7);
        vu.set(41, x8);
        vu.set(42, x9);
        vu.set(43, x10);
        slot::scrRun(fr, xd, nd, 0x13fd900u);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(41);
        x4 = vu.get(42);
        x5 = vu.get(43);
        w2 = vu.hget(2);
        w3 = vu.hget(3);
    }
}

// CancelSwordEffect (0x13fd908)
int32_t CancelSwordEffect(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n17{}, n18{}, n14{}, n15{};
    float xd{};
    n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13fd924u);
    if (n7 == 0)
        return 21364736;
    if (g::i32_01466c90 != 0)
        n8 = 1;
    else
    {
        if (g::i32_01466c94 == 0)
            goto L_13fd9a4;
        n8 = 0;
    }
    tick(8);
    gamecore_sub_013FB7C8(n8, fr);
    n9 = g::i32_01466c4c;
    if (n9 == 0)
        n10 = g::i32_01466c50;
    else
    {
        slot::seStop(n9, fr, xd, nd, 0x13fd970u);
        g::i32_01466c4c = 0;
        n10 = g::i32_01466c50;
    }
    if (n10 == 0)
        n11 = g::i32_01466c54;
    else
    {
        slot::seStop(n10, fr, xd, nd, 0x13fd988u);
        g::i32_01466c50 = 0;
        n11 = g::i32_01466c54;
    }
    if (n11 != 0)
    {
        slot::seStop(n11, fr, xd, nd, 0x13fd9a0u);
        g::i32_01466c54 = 0;
    }
L_13fd9a4:;
    n18 = slot::SCRGetFirstObj(g::a_01465900, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x13fd9acu);
    tick(8);
    nico_playerEndHoistSword(n18, fr);
    g::i32_01466d2c = 0;
    return 21364736;
}

}

#ifndef NB_UNITTEST // the function table's entries
void gamecore_sub_013EE4C0_0x13ee4c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee4c0u); e.si(2, nb::gamecore_sub_013EE4C0(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::gamecore_sub_013EE6D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee6d8u); nb::gamecore_sub_013EE6D8(e.i(4), e.i(29)); }
void gamecore_sub_013EE6D8_0x13ee6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EE6D8(m, c, r); }
void lift_d1::gamecore_sub_013EE8B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ee8b0u); nb::gamecore_sub_013EE8B0(e.i(4), e.i(29)); }
void gamecore_sub_013EE8B0_0x13ee8b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EE8B0(m, c, r); }
void lift_d1::nico_SmallLizardTailStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eeb60u); nb::nico_SmallLizardTailStart(e.i(29)); }
void nico_SmallLizardTailStart_0x13eeb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmallLizardTailStart(m, c, r); }
void a9ad::gextailUpdateQuat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eed48u); e.si(2, nb::gextailUpdateQuat(e.i(4), e.i(29))); }
void gextailUpdateQuat_0x13eed48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::gextailUpdateQuat(m, c, r); }
void gextailStopColProc_0x13eef70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eef70u); e.si(2, nb::gextailStopColProc(e.i(4), e.i(29))); }
void gextailStartColProc_0x13eef88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eef88u); e.si(2, nb::gextailStartColProc(e.i(4), e.i(29))); }
void lift_d1::updateSmallManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eefa0u); e.si(2, nb::updateSmallManager(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void updateSmallManager_0x13eefa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::updateSmallManager(m, c, r); }
void lift_d1::gamecore_sub_013EF148(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ef148u); e.si(2, nb::gamecore_sub_013EF148(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013EF148_0x13ef148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EF148(m, c, r); }
void lift_d1::gamecore_sub_013EF210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ef210u); e.sf(0, nb::gamecore_sub_013EF210(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_013EF210_0x13ef210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EF210(m, c, r); }
void getSmallAnimalSaveTypePos_0x13f0b38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0b38u); nb::getSmallAnimalSaveTypePos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::initSmallManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0ce0u); nb::initSmallManager(); }
void initSmallManager_0x13f0ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSmallManager(m, c, r); }
void terminateSmallManager_0x13f0d30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0d30u); e.si(2, nb::terminateSmallManager(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::getSObjNode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0d60u); e.si(2, nb::getSObjNode(e.i(4))); }
void getSObjNode_0x13f0d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSObjNode(m, c, r); }
void a6ad::getSObjNodeBySubObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0dd8u); e.si(2, nb::getSObjNodeBySubObj(e.i(4))); }
void getSObjNodeBySubObj_0x13f0dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSObjNodeBySubObj(m, c, r); }
void a6ad::setSObjNodeLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0e50u); nb::setSObjNodeLock(e.i(4), e.i(5)); }
void setSObjNodeLock_0x13f0e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSObjNodeLock(m, c, r); }
void deleteRequestSObjNode_0x13f0e58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0e58u); e.si(2, nb::deleteRequestSObjNode(e.i(4), e.i(7), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void setTailCutTime_0x13f0f38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0f38u); nb::setTailCutTime(e.i(29)); }
void lift_d1::setSmallManagerSystemLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0f90u); nb::setSmallManagerSystemLock(e.i(4)); }
void setSmallManagerSystemLock_0x13f0f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSmallManagerSystemLock(m, c, r); }
void lift_d1::getNearInterestSmallAnimal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0fa0u); e.si(2, nb::getNearInterestSmallAnimal(e.i(4), e.i(5), e.i(29))); }
void getNearInterestSmallAnimal_0x13f0fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNearInterestSmallAnimal(m, c, r); }
void gamecore_sub_013F1050_0x13f1050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1050u); e.sf(0, nb::gamecore_sub_013F1050(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013F1148_0x13f1148(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1148u); e.si(2, nb::gamecore_sub_013F1148(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::gamecore_sub_013F1190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1190u); nb::gamecore_sub_013F1190(e.i(4)); }
void gamecore_sub_013F1190_0x13f1190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1190(m, c, r); }
void lift_d1::gamecore_sub_013F11B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f11b8u); e.si(2, nb::gamecore_sub_013F11B8(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void gamecore_sub_013F11B8_0x13f11b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F11B8(m, c, r); }
void lift_d1::gamecore_sub_013F14D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f14d8u); nb::gamecore_sub_013F14D8(e.i(4), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013F14D8_0x13f14d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F14D8(m, c, r); }
void lift_d1::gamecore_sub_013F16F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f16f8u); nb::gamecore_sub_013F16F8(e.i(4), e.i(29)); }
void gamecore_sub_013F16F8_0x13f16f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F16F8(m, c, r); }
void lift_d1::gamecore_sub_013F1938(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1938u); e.si(2, nb::gamecore_sub_013F1938(e.i(4), e.i(5))); }
void gamecore_sub_013F1938_0x13f1938(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1938(m, c, r); }
void lift_d1::gamecore_sub_013F1A88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1a88u); nb::gamecore_sub_013F1A88(e.i(4)); }
void gamecore_sub_013F1A88_0x13f1a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1A88(m, c, r); }
void lift_d1::gamecore_sub_013F2340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2340u); nb::gamecore_sub_013F2340(e.i(4), e.i(29)); }
void gamecore_sub_013F2340_0x13f2340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2340(m, c, r); }
void lift_d1::gamecore_sub_013F2558(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2558u); nb::gamecore_sub_013F2558(e.i(4)); }
void gamecore_sub_013F2558_0x13f2558(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2558(m, c, r); }
void lift_d1::gamecore_sub_013F2680(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2680u); e.sf(0, nb::gamecore_sub_013F2680(e.i(4), e.i(29))); }
void gamecore_sub_013F2680_0x13f2680(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2680(m, c, r); }
void lift_d1::gamecore_sub_013F2928(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2928u); nb::gamecore_sub_013F2928(e.i(4), e.i(29)); }
void gamecore_sub_013F2928_0x13f2928(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2928(m, c, r); }
void lift_d1::gamecore_sub_013F2FF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f2ff0u); nb::gamecore_sub_013F2FF0(e.i(4), e.f(12), e.f(13)); }
void gamecore_sub_013F2FF0_0x13f2ff0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F2FF0(m, c, r); }
void lift_d1::gamecore_sub_013F3220(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3220u); nb::gamecore_sub_013F3220(e.i(4), e.i(5), e.i(6)); }
void gamecore_sub_013F3220_0x13f3220(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3220(m, c, r); }
void lift_d1::gamecore_sub_013F3378(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3378u); nb::gamecore_sub_013F3378(e.i(4), e.i(5), e.f(12), e.f(13)); }
void gamecore_sub_013F3378_0x13f3378(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3378(m, c, r); }
void lift_d1::gamecore_sub_013F35C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f35c8u); nb::gamecore_sub_013F35C8(e.i(4), e.i(29)); }
void gamecore_sub_013F35C8_0x13f35c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F35C8(m, c, r); }
void lift_d1::gamecore_sub_013F3778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3778u); nb::gamecore_sub_013F3778(e.i(4)); }
void gamecore_sub_013F3778_0x13f3778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3778(m, c, r); }
void lift_d1::gamecore_sub_013F3868(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3868u); nb::gamecore_sub_013F3868(e.i(4)); }
void gamecore_sub_013F3868_0x13f3868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3868(m, c, r); }
void lift_d1::gamecore_sub_013F3930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3930u); nb::gamecore_sub_013F3930(e.i(4)); }
void gamecore_sub_013F3930_0x13f3930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3930(m, c, r); }
void lift_d1::gamecore_sub_013F3AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3ac8u); e.si(2, nb::gamecore_sub_013F3AC8(e.i(4))); }
void gamecore_sub_013F3AC8_0x13f3ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F3AC8(m, c, r); }
void gamecore_sub_013F3C38_0x13f3c38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3c38u); e.si(2, nb::gamecore_sub_013F3C38(e.i(4))); }
void a7ad::gamecore_sub_013F3D48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3d48u); nb::gamecore_sub_013F3D48(e.i(4), e.i(29)); }
void gamecore_sub_013F3D48_0x13f3d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013F3D48(m, c, r); }
void a6ad::gamecore_sub_013F3EC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3ec8u); nb::gamecore_sub_013F3EC8(e.i(4)); }
void gamecore_sub_013F3EC8_0x13f3ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013F3EC8(m, c, r); }
void gamecore_sub_013F3FA0_0x13f3fa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3fa0u); nb::gamecore_sub_013F3FA0(e.i(4), e.i(29)); }
void lift_d1::gamecore_sub_013F40C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f40c0u); nb::gamecore_sub_013F40C0(e.i(4), e.i(29)); }
void gamecore_sub_013F40C0_0x13f40c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F40C0(m, c, r); }
void lift_d1::gamecore_sub_013F4350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f4350u); nb::gamecore_sub_013F4350(e.i(4), e.i(29)); }
void gamecore_sub_013F4350_0x13f4350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F4350(m, c, r); }
void lift_d1::gamecore_sub_013F47B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f47b0u); nb::gamecore_sub_013F47B0(e.i(4), e.i(29)); }
void gamecore_sub_013F47B0_0x13f47b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F47B0(m, c, r); }
void lift_d1::gamecore_sub_013F5350(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5350u); nb::gamecore_sub_013F5350(e.i(4), e.i(29)); }
void gamecore_sub_013F5350_0x13f5350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F5350(m, c, r); }
void lift_d1::nico_SmallNamazuStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5498u); nb::nico_SmallNamazuStart(e.i(29)); }
void nico_SmallNamazuStart_0x13f5498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_SmallNamazuStart(m, c, r); }
void lift_d1::NamazuInitFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5870u); e.si(2, nb::NamazuInitFunc(e.i(4), e.i(7), e.i(8), e.i(29))); }
void NamazuInitFunc_0x13f5870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::NamazuInitFunc(m, c, r); }
void lift_d1::gamecore_sub_013F5980(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5980u); nb::gamecore_sub_013F5980(e.i(4), e.i(29)); }
void gamecore_sub_013F5980_0x13f5980(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F5980(m, c, r); }
void lift_d1::nico_snakeCBossStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5c00u); nb::nico_snakeCBossStart(e.i(29)); }
void nico_snakeCBossStart_0x13f5c00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_snakeCBossStart(m, c, r); }
void lift_d1::gamecore_sub_013F5D08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d08u); nb::gamecore_sub_013F5D08(e.i(4), e.i(29)); }
void gamecore_sub_013F5D08_0x13f5d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F5D08(m, c, r); }
void lift_d1::SCRFuncSnakeCDeflateEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d70u); e.si(2, nb::SCRFuncSnakeCDeflateEnd(e.i(4), e.i(29))); }
void SCRFuncSnakeCDeflateEnd_0x13f5d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSnakeCDeflateEnd(m, c, r); }
void a7ad::SCRFuncSnakeCUpGroundInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d98u); e.si(2, nb::SCRFuncSnakeCUpGroundInit(e.i(4), e.i(29))); }
void SCRFuncSnakeCUpGroundInit_0x13f5d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSnakeCUpGroundInit(m, c, r); }
void SCRFuncSnakeCUpGroundMain_0x13f5dc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5dc0u); e.sl(2, nb::SCRFuncSnakeCUpGroundMain(e.i(4), e.i(29))); }
void nico_snakeBellyFrontTexEnd_0x13f5e90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5e90u); e.si(2, nb::nico_snakeBellyFrontTexEnd(e.i(29))); }
void nico_snakeBellyFrontTexStart_0x13f5ec8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5ec8u); e.si(2, nb::nico_snakeBellyFrontTexStart(e.i(29))); }
void nico_snakeBellyCenterTexEnd_0x13f5f08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5f08u); e.si(2, nb::nico_snakeBellyCenterTexEnd(e.i(29))); }
void nico_snakeBellyCenterTexStart_0x13f5f40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5f40u); e.si(2, nb::nico_snakeBellyCenterTexStart(e.i(29))); }
void nico_snakeBellyBackTexEnd_0x13f5f80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5f80u); e.si(2, nb::nico_snakeBellyBackTexEnd(e.i(29))); }
void nico_snakeBellyBackTexStart_0x13f5fb8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5fb8u); e.si(2, nb::nico_snakeBellyBackTexStart(e.i(29))); }
void lift_d1::nico_snakeAllTexEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5ff8u); e.si(2, nb::nico_snakeAllTexEnd(e.i(29))); }
void nico_snakeAllTexEnd_0x13f5ff8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_snakeAllTexEnd(m, c, r); }
void lift_d1::gamecore_sub_013F6080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6080u); nb::gamecore_sub_013F6080(e.i(29)); }
void gamecore_sub_013F6080_0x13f6080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F6080(m, c, r); }
void lift_d1::nico_soundScriptStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6250u); nb::nico_soundScriptStart(e.i(29)); }
void nico_soundScriptStart_0x13f6250(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_soundScriptStart(m, c, r); }
void lift_d1::getNowExecEventScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62c8u); e.si(2, nb::getNowExecEventScriptObj()); }
void getNowExecEventScriptObj_0x13f62c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowExecEventScriptObj(m, c, r); }
void a6ad::setLoadingCheckFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62d8u); e.si(2, nb::setLoadingCheckFunc(e.i(4), e.i(5))); }
void setLoadingCheckFunc_0x13f62d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setLoadingCheckFunc(m, c, r); }
void lift_d1::setEventScriptEnable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62f0u); nb::setEventScriptEnable(e.i(4)); }
void setEventScriptEnable_0x13f62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setEventScriptEnable(m, c, r); }
void gamecore_sub_013F6300_0x13f6300(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6300u); nb::gamecore_sub_013F6300(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013F6320_0x13f6320(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6320u); e.si(2, nb::gamecore_sub_013F6320(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void spritedisplaytrigger_0x13f6338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6338u); float r1; e.si(2, nb::spritedisplaytrigger(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void spritedisplay_0x13f6480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6480u); nb::spritedisplay(e.i(4), e.i(5), e.i(29)); }
void lift_d1::ps2__SCRStartSpriteAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f65b0u); nb::_SCRStartSpriteAnim(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void ps2__SCRStartSpriteAnim_0x13f65b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartSpriteAnim(m, c, r); }
void lift_d1::ps2__SCRStartSpriteMenuAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6658u); float r1; e.si(2, nb::_SCRStartSpriteMenuAnim(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void ps2__SCRStartSpriteMenuAnim_0x13f6658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ps2__SCRStartSpriteMenuAnim(m, c, r); }
void lift_d1::ScrSpriteParamSetup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6700u); e.sf(0, nb::ScrSpriteParamSetup(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ScrSpriteParamSetup_0x13f6700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScrSpriteParamSetup(m, c, r); }
void lift_d1::ScrSpriteParamEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6738u); e.si(2, nb::ScrSpriteParamEnd(e.i(4), e.i(5), e.i(29))); }
void ScrSpriteParamEnd_0x13f6738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ScrSpriteParamEnd(m, c, r); }
void spritemenudisplaytriggerpad_group_0x13f6778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6778u); nb::spritemenudisplaytriggerpad_group(e.i(29)); }
void lift_d1::gamecore_sub_013F68B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f68b0u); nb::gamecore_sub_013F68B0(e.f(12), e.i(29)); }
void gamecore_sub_013F68B0_0x13f68b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F68B0(m, c, r); }
void lift_d1::setrollup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f6a58u); nb::setrollup(e.f(12), e.i(29)); }
void setrollup_0x13f6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setrollup(m, c, r); }
void lift_d1::gamecore_sub_013F7178(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f7178u); nb::gamecore_sub_013F7178(e.i(4), e.i(29)); }
void gamecore_sub_013F7178_0x13f7178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F7178(m, c, r); }
void lift_d1::gamecore_sub_013F75D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f75d0u); nb::gamecore_sub_013F75D0(e.i(4), e.i(29)); }
void gamecore_sub_013F75D0_0x13f75d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F75D0(m, c, r); }
void lift_d1::gamecore_sub_013F78A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f78a8u); nb::gamecore_sub_013F78A8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013F78A8_0x13f78a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F78A8(m, c, r); }
void lift_d1::gamecore_sub_013F7F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f7f38u); nb::gamecore_sub_013F7F38(e.i(4), e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_013F7F38_0x13f7f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F7F38(m, c, r); }
void lift_d1::gamecore_sub_013F8380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f8380u); e.sf(0, nb::gamecore_sub_013F8380(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013F8380_0x13f8380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F8380(m, c, r); }
void lift_d1::playerlifebar_sethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f8aa0u); e.sf(0, nb::playerlifebar_sethp(e.f(12), e.i(29))); }
void playerlifebar_sethp_0x13f8aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerlifebar_sethp(m, c, r); }
void lift_d1::playerlifebar_script(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f93d8u); float r1; e.si(2, nb::playerlifebar_script(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void playerlifebar_script_0x13f93d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::playerlifebar_script(m, c, r); }
void lift_d1::initWeaponSpriteStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f95a0u); nb::initWeaponSpriteStatus(); }
void initWeaponSpriteStatus_0x13f95a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initWeaponSpriteStatus(m, c, r); }
void lift_d1::setWeaponSpriteStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9610u); e.sf(0, nb::setWeaponSpriteStatus(e.i(4), e.i(5), e.i(29))); }
void setWeaponSpriteStatus_0x13f9610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setWeaponSpriteStatus(m, c, r); }
void lift_d1::gamecore_sub_013F96B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f96b0u); nb::gamecore_sub_013F96B0(e.i(2), e.i(4), e.i(5), e.i(7), e.i(29)); }
void gamecore_sub_013F96B0_0x13f96b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F96B0(m, c, r); }
void lift_d1::gamecore_sub_013F9910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9910u); nb::gamecore_sub_013F9910(e.i(4), e.i(29)); }
void gamecore_sub_013F9910_0x13f9910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F9910(m, c, r); }
void lift_d1::gamecore_sub_013F9BA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f9ba8u); nb::gamecore_sub_013F9BA8(e.i(4), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void gamecore_sub_013F9BA8_0x13f9ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F9BA8(m, c, r); }
void lift_d1::bosslifebar_script(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa370u); float r1; e.si(2, nb::bosslifebar_script(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void bosslifebar_script_0x13fa370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_script(m, c, r); }
void lift_d1::setPlayerStatusSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa530u); nb::setPlayerStatusSwitch(e.i(4)); }
void setPlayerStatusSwitch_0x13fa530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setPlayerStatusSwitch(m, c, r); }
void a6ad::setPlayerStatusDisableFadeCompareSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa540u); nb::setPlayerStatusDisableFadeCompareSwitch(e.i(4)); }
void setPlayerStatusDisableFadeCompareSwitch_0x13fa540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setPlayerStatusDisableFadeCompareSwitch(m, c, r); }
void lift_d1::SetPlayerStatusDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa550u); nb::SetPlayerStatusDispSw(e.i(4), e.i(29)); }
void SetPlayerStatusDispSw_0x13fa550(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetPlayerStatusDispSw(m, c, r); }
void lift_d1::setgrip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa660u); e.sf(0, nb::setgrip(e.f(12), e.i(29))); }
void setgrip_0x13fa660(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setgrip(m, c, r); }
void lift_d1::player_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa768u); e.si(2, nb::player_life_anim(e.i(4), e.i(29))); }
void player_life_anim_0x13fa768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_life_anim(m, c, r); }
void lift_d1::spriteselweapon(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa800u); float r1; e.si(2, nb::spriteselweapon(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void spriteselweapon_0x13fa800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::spriteselweapon(m, c, r); }
void lift_d1::bosslifebar_display(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa930u); float r1; e.si(2, nb::bosslifebar_display(r1)); e.sf(0, r1); }
void bosslifebar_display_0x13fa930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_display(m, c, r); }
void lift_d1::bosslifebar_resethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa968u); e.sf(0, nb::bosslifebar_resethp(e.f(12), e.f(13))); }
void bosslifebar_resethp_0x13fa968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_resethp(m, c, r); }
void lift_d1::bosslifebar_sethp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fa9a8u); e.sf(0, nb::bosslifebar_sethp(e.f(12), e.i(29))); }
void bosslifebar_sethp_0x13fa9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::bosslifebar_sethp(m, c, r); }
void lift_d1::boss_life_anim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13faa18u); e.si(2, nb::boss_life_anim(e.i(4))); }
void boss_life_anim_0x13faa18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::boss_life_anim(m, c, r); }
void lift_d1::PlayerSprStatusBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13faa60u); nb::PlayerSprStatusBegin(e.i(10), e.i(11), e.i(29)); }
void PlayerSprStatusBegin_0x13faa60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayerSprStatusBegin(m, c, r); }
void lift_d1::PlayerSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab00u); nb::PlayerSprStatusEnd(); }
void PlayerSprStatusEnd_0x13fab00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PlayerSprStatusEnd(m, c, r); }
void lift_d1::BossSprStatusBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab10u); nb::BossSprStatusBegin(e.i(11), e.i(29)); }
void BossSprStatusBegin_0x13fab10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::BossSprStatusBegin(m, c, r); }
void lift_d1::BossSprStatusEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab68u); e.si(2, nb::BossSprStatusEnd()); }
void BossSprStatusEnd_0x13fab68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::BossSprStatusEnd(m, c, r); }
void lift_d1::gamecore_sub_013FAB78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fab78u); nb::gamecore_sub_013FAB78(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_013FAB78_0x13fab78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FAB78(m, c, r); }
void lift_d1::gamecore_sub_013FACE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13face0u); nb::gamecore_sub_013FACE0(e.f(12), e.f(13)); }
void gamecore_sub_013FACE0_0x13face0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FACE0(m, c, r); }
void lift_d1::gamecore_sub_013FB018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb018u); nb::gamecore_sub_013FB018(e.i(4), e.i(29)); }
void gamecore_sub_013FB018_0x13fb018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FB018(m, c, r); }
void gamecore_sub_013FB270_0x13fb270(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb270u); nb::gamecore_sub_013FB270(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_013FB7C8_0x13fb7c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb7c8u); nb::gamecore_sub_013FB7C8(e.i(4), e.i(29)); }
void gamecore_sub_013FB9D8_0x13fb9d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fb9d8u); nb::gamecore_sub_013FB9D8(e.i(4), e.f(12), e.f(13), e.i(29)); }
void gamecore_sub_013FC148_0x13fc148(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc148u); nb::gamecore_sub_013FC148(e.i(4), e.i(5), e.i(29)); }
void lift_d1::gamecore_sub_013FC7E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc7e0u); nb::gamecore_sub_013FC7E0(e.i(4), e.i(29)); }
void gamecore_sub_013FC7E0_0x13fc7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FC7E0(m, c, r); }
void gamecore_sub_013FCA10_0x13fca10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fca10u); e.si(2, nb::gamecore_sub_013FCA10(e.i(4), e.i(29))); }
void gamecore_sub_013FCB50_0x13fcb50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fcb50u); float r1; e.si(2, nb::gamecore_sub_013FCB50(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013FCCE0_0x13fcce0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fcce0u); nb::gamecore_sub_013FCCE0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_013FCFC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fcfc8u); nb::gamecore_sub_013FCFC8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013FCFC8_0x13fcfc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FCFC8(m, c, r); }
void lift_d1::nico_swordstart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd488u); nb::nico_swordstart(e.i(29)); }
void nico_swordstart_0x13fd488(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_swordstart(m, c, r); }
void lift_d1::CancelSwordEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd908u); e.si(2, nb::CancelSwordEffect(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CancelSwordEffect_0x13fd908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CancelSwordEffect(m, c, r); }
#endif
