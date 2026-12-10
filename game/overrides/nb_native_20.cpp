// nb_native_20.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// ClipCollisionFinderWithVariableKeep4DCB (0x1124a70)
int32_t ClipCollisionFinderWithVariableKeep4DCB(gptr<S5128> p1, int32_t n1, gptr<S1105> p2, gptr<S5212> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 272;
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint64_t w2{};
    gptr<S1105> p4{};
    uint32_t p5{}, nd{};
    float x9{}, xd{};
    q1 = p2->q_0000;
    at<int32_t>(fr + 160) = n1;
    p1->q_0000 = q1;
    at<int32_t>(fr + 164) = n2;
    n6 = p3->i32_0000;
    n7 = p3->i32_0004;
    n8 = n7 < n6 ? n7 : n6;
    at<int32_t>(fr + 168) = 0;
    if (n8 == 0)
        w2 = q1.hi;
    else
    {
        n9 = n8 - 1;
        p4 = p3->p_000c;
        at<int32_t>(fr + 172) = 0;
        if (n9 == -1)
            w2 = q1.hi;
        else
        {
            p5 = p4;
            w2 = q1.hi;
            n10 = p2;
            n11 = p3;
            n12 = n3;
            n13 = n4;
            n14 = n5;
            x9 = 0.0f;
            for (;;)
            {
                tick(32);
                n15 = at<int32_t>(p5);
                if (n15 != 0)
                {
                    if (n3 != 0)
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        n16 = slot::dyn(n3, p5, n5, n10, n11, n2, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1124b14u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n16 == 0)
                            goto L_1124c40;
                    }
                    n17 = at<int32_t>(fr + 164);
                    if (at<int32_t>(fr + 172) != n15)
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        slot::dyn(n17, n15, n5, n10, n11, n2, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x1124b34u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        at<int32_t>(fr + 172) = n15;
                    }
                    n18 = at<int32_t>(fr + 160);
                    if (0.0f >= fin(x9))
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        slot::manager_sub_01118B88(fr + 128, p5, n18, 1, fr, xd, nd, 0x1124be0u);
                        q2 = p1->q_0000;
                        at<q128>(fr + 144) = q2;
                        vu.hset(3, q2.hi);
                        n19 = slot::ClipCollisionDB(fr + 16, fr + 128, fr + 144, p5, fr, xd, nd, 0x1124bfcu);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                    }
                    else
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        slot::manager_sub_01118B88(fr + 96, p5, n18, 1, fr, xd, nd, 0x1124b5cu);
                        q3 = p1->q_0000;
                        at<q128>(fr + 112) = q3;
                        vu.hset(3, q3.hi);
                        n20 = slot::manager_sub_0111C078(fr + 16, fr, fr + 96, fr + 112, p5, x9, fr, xd, nd, 0x1124b80u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n20 != 1)
                            n19 = 0;
                        else
                        {
                            q4 = at<q128>(fr + 80);
                            at<q128>(fr + 112) = q4;
                            w2 = q4.hi;
                            n19 = 1;
                        }
                        if (n20 == 0)
                        {
                            vu.hset(2, w2);
                            n21 = slot::manager_sub_0111C810(fr + 16, fr, fr + 96, fr + 112, p5, x9, fr, xd, nd, 0x1124bc0u);
                            w2 = vu.hget(2);
                            w1 = vu.hget(3);
                            n19 = n21 != 0 ? 1 : n19;
                        }
                    }
                    if (n19 != 0)
                    {
                        at<int32_t>(fr + 168) = n19;
                        q5 = at<q128>(fr + 80);
                        q6 = at<q128>(fr);
                        p1->q_0000 = q5;
                        p1->q_0010 = q6;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        if (n4 == 0)
                        {
                            w2 = q6.hi;
                            w1 = q5.hi;
                        }
                        else
                        {
                            n22 = at<int32_t>(fr + 168);
                            vu.hset(2, q6.hi);
                            vu.hset(3, q5.hi);
                            slot::dyn(n4, p5, n22, n5, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124c3cu);
                            w2 = vu.hget(2);
                            w1 = vu.hget(3);
                        }
                    }
                }
L_1124c40:;
                if (n9 - 1 == -1)
                    break;
                p5 += 8;
                n9 -= 1;
            }
        }
    }
    n23 = at<int32_t>(fr + 168);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n23;
}

// AddCollisionDBCallBack (0x1124f08)
int32_t AddCollisionDBCallBack(gptr<S1105> p1, int32_t n1, gptr<S5066> p2, gptr<S5067> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{}, n34{};
    uint32_t nd{};
    float x2{}, xd{}, x3{}, x4{};
    bool b1{};
    n6 = p1->p_0008;
    at<int32_t>(fr + 44) = n3;
    at<int32_t>(fr + 56) = n6;
    at<int32_t>(fr + 48) = n4;
    at<int32_t>(fr + 52) = n5;
    at<int32_t>(fr + 36) = p2;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 40) = p3;
    tick(8);
    manager_sub_01129258(fr + 16, fr + 32, p2, p3);
    if (at<int32_t>(fr + 56) >= 0)
    {
        n7 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1125028u);
        if (n7 == 0)
            n8 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(n7);
                if (n2 != 0)
                {
                    n9 = slot::dyn(n2, n8, at<int32_t>(sp), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112504cu);
                    if (n9 == 0)
                        goto L_112511c;
                }
                n10 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n11 = at<int32_t>(fr + 36);
                n12 = n10 < (int32_t)p1->p_0004 ? n10 : -1;
                n13 = at<int32_t>(fr + 40);
                n14 = at<int32_t>(fr + 44);
                n15 = at<int32_t>(fr + 48);
                n16 = at<int32_t>(fr + 52);
                at<int32_t>(fr) = at<int32_t>(sp);
                n17 = slot::manager_sub_01116958(p1, n8, n11, n13, fr + 16, n14, n15, n16, x1, x3, fr, xd, nd, 0x112509cu);
                if (at<int32_t>(fr + 56) < n17)
                {
                    n18 = slot::GetScriptCharacterClass(n8, xd, nd, 0x11250b8u);
                    if (n18 != 0)
                    {
                        n19 = p1->p_0000;
                        n20 = p1->p_0004;
                        n21 = n20 < n19 ? n20 : n19;
                        if (n17 > 0)
                        {
                            if (n12 >= n21)
                            {
                                p1->p_0000 = n12;
                                goto L_1125118;
                            }
                            n22 = n12;
                            n23 = 0;
                            n24 = n12;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n24, fr, xd, nd, 0x1125100u);
                                if (n23 + 1 >= n17 || n22 + 1 >= n21)
                                    break;
                                n23 += 1;
                                n24 = n22 + 1;
                                n22 += 1;
                            }
                        }
                        p1->p_0000 = n12;
L_1125118:;
                    }
                }
L_112511c:;
                n25 = slot::isysGroupForNext(n7, x2, nd, 0x1125124u);
                if (n25 == 0)
                {
                    n7 = n25;
                    break;
                }
                n7 = n25;
            }
        }
        if (n8 != 0)
            n7 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125140u);
    }
    else
    {
        n7 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1124f88u);
        n26 = 0;
        for (;;)
        {
            tick(32);
            if (n7 == 0)
                break;
            b1 = (int32_t)p1->p_0000 < (int32_t)p1->p_0004;
            n26 = at<int32_t>(n7);
            if (!b1)
            {
                n7 = (int32_t)(b1);
                break;
            }
            if (n2 == 0)
                n27 = at<int32_t>(sp);
            else
            {
                n28 = slot::dyn(n2, n26, at<int32_t>(sp), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124fa4u);
                if (n28 == 0)
                    goto L_1124fdc;
                n27 = at<int32_t>(sp);
            }
            x4 = at<float>(fr + 32);
            n29 = at<int32_t>(fr + 36);
            n30 = at<int32_t>(fr + 40);
            n31 = at<int32_t>(fr + 44);
            n32 = at<int32_t>(fr + 48);
            n33 = at<int32_t>(fr + 52);
            at<int32_t>(fr) = n27;
            slot::manager_sub_01116958(p1, n26, n29, n30, fr + 16, n31, n32, n33, x1, x4, fr, xd, nd, 0x1124fdcu);
L_1124fdc:;
            n34 = slot::isysGroupForNext(n7, x2, nd, 0x1124fe8u);
            n7 = n34;
        }
        if (n26 != 0)
        {
            n7 = slot::isysGroupForExit(n26, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1125018u);
            r_f0 = x2;
            return n7;
        }
    }
    r_f0 = x2;
    return n7;
}

// GetCollisionDBCurrentPointOnLastPlane (0x1125178)
void GetCollisionDBCurrentPointOnLastPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01118B88(n1, n2, n3, 0, sp, xd, nd, 0x0u);
}

// GetCollisionDBVertexPoint (0x1125190)
void GetCollisionDBVertexPoint(int32_t n1, gptr<S5213> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n2 = p1->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11251d0u);
    if (p1->i32_0004 >= 0)
    {
        const uint32_t p3 = at<int32_t>(p2 + 372);
        const uint32_t p4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p4 + 8);
        slot::manager_sub_01116108(p4, n1, 0, p3 + 40, at<int32_t>(p3 + 36), at<int32_t>(p2 + 348), n5, at<int32_t>(p4 + 20), at<int32_t>(p4 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), sp, xd, nd, 0x0u);
        return;
    }
    slot::manager_sub_01114C70(n1, 0, p2, n4, n3, sp, xd, nd, 0x0u);
}

// GetCollisionDBRegion (0x1125280)
void GetCollisionDBRegion(gptr<S5214> p1, gptr<S5215> p2, gptr<S5066> p3, gptr<S5067> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    manager_sub_01129258(p1, fr, p3, p4);
    p2->f32_0000 = fin(x1) + fin(at<float>(fr));
}

// GetCollisionDBPositionWithST (0x11252c0)
int32_t GetCollisionDBPositionWithST(gptr<S5216> p1, gptr<S1105> p2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1125328u);
    float x5{};
    int32_t n5{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n4 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr + 64, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n4, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n4 + 84)) << 6), fr, x5, nd, 0x11253b0u);
        n5 = at<int32_t>(fr + 68);
    }
    else
    {
        slot::manager_sub_01114C70(fr + 64, 0, p3, n3, n2, fr, x5, nd, 0x1125364u);
        n5 = at<int32_t>(fr + 68);
    }
    const float x6 = at<float>(n5 + 4);
    const float x7 = at<float>(n5 + 8);
    const float x8 = at<float>(n5 + 12);
    const uint32_t p6 = at<int32_t>(fr + 64);
    const float x9 = fin(at<float>(p6));
    const float x10 = fin(at<float>(p6 + 4));
    const float x11 = fin(at<float>(p6 + 8));
    const float x12 = fin(at<float>(p6 + 12));
    const uint32_t p7 = fr;
    at<float>(p7) = vusub(fin(at<float>(n5)), x9);
    at<float>(p7 + 4) = vusub(fin(x6), x10);
    at<float>(p7 + 8) = vusub(fin(x7), x11);
    at<float>(p7 + 12) = vusub(fin(x8), x12);
    const uint32_t p8 = at<int32_t>(fr + 72);
    const float x13 = at<float>(p8 + 4);
    const float x14 = at<float>(p8 + 8);
    const float x15 = at<float>(p8 + 12);
    const uint32_t p9 = fr + 16;
    at<float>(p9) = vusub(fin(at<float>(p8)), x9);
    at<float>(p9 + 4) = vusub(fin(x13), x10);
    at<float>(p9 + 8) = vusub(fin(x14), x11);
    at<float>(p9 + 12) = vusub(fin(x15), x12);
    const uint32_t p10 = at<int32_t>(fr + 64);
    const uint32_t p11 = fr;
    const float x16 = at<float>(p11 + 4);
    const float x17 = at<float>(p11 + 8);
    const float x18 = at<float>(p11 + 12);
    at<float>(fr + 32) = vumul(fin(at<float>(p11)), x4);
    at<float>(fr + 36) = vumul(fin(x16), x4);
    at<float>(fr + 40) = vumul(fin(x17), x4);
    at<float>(fr + 44) = x18;
    const uint32_t p12 = fr + 16;
    const float x19 = at<float>(p12 + 4);
    const float x20 = at<float>(p12 + 8);
    const float x21 = at<float>(p12 + 12);
    at<float>(fr + 48) = vumul(fin(at<float>(p12)), x3);
    at<float>(fr + 52) = vumul(fin(x19), x3);
    at<float>(fr + 56) = vumul(fin(x20), x3);
    at<float>(fr + 60) = x21;
    const float x22 = at<float>(fr + 36);
    const float x23 = at<float>(fr + 40);
    const float x24 = at<float>(fr + 44);
    const float x25 = at<float>(fr + 52);
    const float x26 = at<float>(fr + 56);
    p1->f32_0000 = vuadd(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
    p1->f32_0004 = vuadd(fin(x22), fin(x25));
    p1->f32_0008 = vuadd(fin(x23), fin(x26));
    p1->f32_000c = x24;
    const float x27 = at<float>(p10 + 12);
    const float x28 = p1->f32_000c;
    const float x29 = vuadd(fin(at<float>(p10 + 4)), fin(p1->f32_0004));
    const float x30 = vuadd(fin(at<float>(p10 + 8)), fin(p1->f32_0008));
    p1->f32_0000 = vuadd(fin(at<float>(p10)), fin(p1->f32_0000));
    p1->f32_0004 = x29;
    p1->f32_0008 = x30;
    p1->f32_000c = x27;
    vu.set(21, x29);
    vu.set(22, x30);
    vu.set(23, x27);
    vu.set(27, x28);
    r_f0 = x5;
    return fr + 48;
}

// GetCollisionDBPositionWithNodeLocalPos (0x1125460)
uint32_t GetCollisionDBPositionWithNodeLocalPos(gptr<S5216> p1, gptr<S1105> p2, gptr<S5217> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1125488u);
    const uint32_t p5 = ((n1 & 0x7fu) << 6) + at<int32_t>(p4 + 348);
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = p3->f32_000c;
    const float x5 = fin(x4);
    const float x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x1), vumul(fin(at<float>(p5 + 20)), x2)), vumul(fin(at<float>(p5 + 36)), x3)), vumul(fin(at<float>(p5 + 52)), x5));
    const float x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x1), vumul(fin(at<float>(p5 + 24)), x2)), vumul(fin(at<float>(p5 + 40)), x3)), vumul(fin(at<float>(p5 + 56)), x5));
    const float x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x1), vumul(fin(at<float>(p5 + 28)), x2)), vumul(fin(at<float>(p5 + 44)), x3)), vumul(fin(at<float>(p5 + 60)), x5));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x1), vumul(fin(at<float>(p5 + 16)), x2)), vumul(fin(at<float>(p5 + 32)), x3)), vumul(fin(at<float>(p5 + 48)), x5));
    p1->f32_0004 = x6;
    p1->f32_0008 = x7;
    p1->f32_000c = x8;
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    return p4;
}

// GetCollisionDBQuaternion (0x11254d8)
int32_t GetCollisionDBQuaternion(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, x1, nd, 0x1125518u);
    if ((int32_t)p2->p_0004 >= 0)
    {
        float x2{};
        const int32_t n3 = manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), sp, x2);
        r_f0 = x2;
        return n3;
    }
    const uint32_t p4 = (n2 << 4) + at<int32_t>(p3 + 340);
    q128 q1 = at<q128>(p4);
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    r_f0 = x1;
    return p4;
}

// GetCollisionDBOriginQuatPos (0x11255a8)
int32_t GetCollisionDBOriginQuatPos(gptr<S1105> p1, gptr<S5218> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->i32_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x11255e8u);
    int32_t n3{};
    uint64_t w1{}, w2{};
    if (p2->i32_0004 >= 0)
    {
        n3 = manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), fr, xd);
        q128 q1 = at<q128>(n3);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        p1->q_0000 = at<q128>((n2 << 4) + at<int32_t>(p3 + 340));
        const uint32_t p4 = (n2 << 6) + at<int32_t>(p3 + 348);
        q128 q2 = at<q128>(p4 + 48);
        w1 = q2.lo;
        w2 = q2.hi;
        n3 = p4;
    }
    p1->q_0010 = q128{w1, w2};
    vu.hset(3, w2);
    return n3;
}

// GetCollisionDBVectorPlane (0x1125680)
int32_t GetCollisionDBVectorPlane(gptr<S5219> p1, gptr<S5220> p2, gptr<S5221> p3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n1 = p3->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p3->i32_0000, fr, xd, nd, 0x11256c8u);
    int32_t n5{};
    if (p3->i32_0004 >= 0)
    {
        const uint32_t p5 = at<int32_t>(p4 + 372);
        const uint32_t p6 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        const uint32_t n4 = at<int32_t>(p6 + 8);
        slot::manager_sub_01116108(p6, fr, 0, p5 + 40, at<int32_t>(p5 + 36), at<int32_t>(p4 + 348), n4, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n4 + 84)) << 6), fr, xd, nd, 0x1125750u);
        n5 = at<int32_t>(fr + 4);
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p4, n3, n2, fr, xd, nd, 0x1125704u);
        n5 = at<int32_t>(fr + 4);
    }
    const float x1 = at<float>(n5 + 4);
    const float x2 = at<float>(n5 + 8);
    const float x3 = at<float>(n5 + 12);
    const uint32_t p7 = at<int32_t>(fr);
    const float x4 = fin(at<float>(p7));
    const float x5 = fin(at<float>(p7 + 4));
    const float x6 = fin(at<float>(p7 + 8));
    const float x7 = fin(at<float>(p7 + 12));
    p1->f32_0000 = vusub(fin(at<float>(n5)), x4);
    p1->f32_0004 = vusub(fin(x1), x5);
    p1->f32_0008 = vusub(fin(x2), x6);
    p1->f32_000c = vusub(fin(x3), x7);
    const uint32_t p8 = at<int32_t>(fr + 8);
    const float x8 = at<float>(p8 + 4);
    const float x9 = at<float>(p8 + 8);
    const float x10 = at<float>(p8 + 12);
    p2->f32_0000 = vusub(fin(at<float>(p8)), x4);
    p2->f32_0004 = vusub(fin(x8), x5);
    p2->f32_0008 = vusub(fin(x9), x6);
    p2->f32_000c = vusub(fin(x10), x7);
    return at<int32_t>(fr);
}

// GetCollisionDBAttribute (0x1125a08)
uint32_t GetCollisionDBAttribute(gptr<S5222> p1, gptr<S5223> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1125a34u);
    const uint32_t n1 = p2->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    const uint32_t p5 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1125a5cu);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
    int32_t n4{};
    if (p2->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p6 + 8) + 84)) << 6) + at<int32_t>(p6 + 24) + 60);
    else
    {
        const uint32_t p7 = at<int32_t>(p6 + 8) + n3;
        if (at<uint8_t>(p7 + 8) == 0)
            n4 = at<int32_t>(n2 * 52 + at<int32_t>(p7 + 20) + 48);
        else
            n4 = at<uint16_t>(n2 * 20 + at<int32_t>(p7 + 20));
    }
    const uint32_t p8 = at<int32_t>(p4 + 52) + (n4 << 4);
    q128 q1 = at<q128>(p8);
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    return p8;
}

// ClipCollisionDBDoubleSide (0x1125c40)
int32_t ClipCollisionDBDoubleSide(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::ClipCollisionDB(n1, n2, n3, n4, fr, x1, nd, 0x1125c74u);
    if (n5 == 0)
    {
        const int32_t n6 = slot::ClipCollisionDB(n1, n3, n2, n4, fr, x1, nd, 0x1125c90u);
        if (n6 == 0)
        {
            r_f0 = x1;
            return 0;
        }
    }
    r_f0 = x1;
    return 1;
}

// ClipCollisionFinder4D (0x1125ea8)
int32_t ClipCollisionFinder4D(gptr<S5227> p1, int32_t n1, gptr<S5228> p2, gptr<S5229> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S1105> p4{};
    q128 q1{}, q2{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        q1 = p2->q_0000;
        at<q128>(fr) = q1;
        if (n4 == 0)
        {
            p5 = 0;
            w1 = q1.hi;
        }
        else
        {
            n5 = p4;
            w1 = q1.hi;
            n6 = n4 - 1;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n5) != 0)
                {
                    vu.hset(2, w1);
                    slot::manager_sub_01118B88(fr + 16, n5, n1, 1, fr, xd, nd, 0x1125f1cu);
                    n8 = slot::ClipCollisionDB(p1, fr + 16, fr, n5, fr, xd, nd, 0x1125f30u);
                    w1 = vu.hget(2);
                    if (n8 == 0)
                        goto L_1125f48;
                    q2 = p1->q_0040;
                    at<q128>(fr) = q2;
                    w1 = q2.hi;
                    n7 = n5;
                }
L_1125f48:;
                if (n6 - 1 == -1)
                {
                    p5 = n7;
                    break;
                }
                n5 += 8;
                n6 -= 1;
            }
        }
        if (p5 == 0)
        {
            vu.hset(2, w1);
            return 0;
        }
        p1->i32_0000 = at<int32_t>(p5);
        p1->i32_0004 = at<int32_t>(p5 + 4);
    }
    vu.hset(2, w1);
    return 0;
}

// ClipCollisionFinderWithKeep4D (0x1126090)
int32_t ClipCollisionFinderWithKeep4D(gptr<S5233> p1, int32_t n1, gptr<S5234> p2, gptr<S5235> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{}, q3{};
    gptr<S1105> p4{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    if (n4 != 0)
    {
        q1 = p2->q_0000;
        n5 = n4 - 1;
        p4 = p3->p_000c;
        p1->q_0000 = q1;
        if (n5 == -1)
        {
            n6 = 0;
            w1 = q1.hi;
        }
        else
        {
            p5 = p4;
            w1 = q1.hi;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n7 = slot::manager_sub_011298A8(fr + 16, fr, n1, p1, p5, x1, fr, xd, nd, 0x1126124u);
                    w1 = vu.hget(2);
                    q2 = at<q128>(fr + 80);
                    if (n7 == 0)
                        w2 = q2.hi;
                    else
                    {
                        q3 = at<q128>(fr);
                        p1->q_0000 = q2;
                        p1->q_0010 = q3;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        w1 = q3.hi;
                        w2 = q2.hi;
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
        {
            n8 = 1;
            goto L_1126164;
        }
    }
    n8 = 0;
L_1126164:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// NippingCheckCollisionFindetWithKeep4D (0x1126190)
int32_t NippingCheckCollisionFindetWithKeep4D(int32_t n1, gptr<S5236> p1, gptr<S5237> p2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    q128 q1{}, q2{}, q3{}, q4{};
    gptr<S1105> p3{};
    uint32_t nd{}, p4{}, p5{};
    float xd{}, x2{}, x3{}, x4{};
    uint64_t w3{};
    n2 = p2->i32_0000;
    n3 = p2->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    if (n4 != 0)
    {
        q1 = p1->q_0000;
        n5 = n4 - 1;
        p3 = p2->p_000c;
        at<q128>(fr + 16) = q1;
        if (n5 == -1)
            w1 = q1.hi;
        else
        {
            n6 = p3;
            w1 = q1.hi;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n6) != 0)
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n8 = slot::manager_sub_011298A8(fr + 48, fr + 32, n1, fr + 16, n6, x1, fr, xd, nd, 0x112622cu);
                    w1 = vu.hget(2);
                    w2 = vu.hget(3);
                    if (n8 == 0)
                    {
                        n9 = at<int32_t>(g::a_0118ce00);
                        goto L_1126284;
                    }
                    q2 = at<q128>(fr + 112);
                    if (n7 == 0)
                    {
                        w3 = q2.lo;
                        w2 = q2.hi;
                    }
                    else
                    {
                        p4 = fr + 32;
                        p5 = fr;
                        x2 = vuadd(0.0f, 1.0f);
                        x3 = vumul(fin(at<float>(p4 + 4)), fin(at<float>(p5 + 4)));
                        x4 = vumul(fin(at<float>(p4 + 8)), fin(at<float>(p5 + 8)));
                        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p4)), fin(at<float>(p5)))), vumul(x2, x3)), vumul(x2, x4))) | 0))) < 0.0f)
                        {
                            w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(at<float>(p5 + 12))) << 32;
                            w2 = q2.hi;
                            n10 = 1;
                            goto L_112629c;
                        }
                        q3 = at<q128>(fr + 112);
                        w3 = q3.lo;
                        w2 = q3.hi;
                    }
                    q4 = at<q128>(fr + 32);
                    at<q128>(fr + 16) = q128{w3, w2};
                    at<q128>(fr) = q4;
                    w1 = q4.hi;
                    n7 = 1;
                }
                n9 = at<int32_t>(g::a_0118ce00);
L_1126284:;
                at<int32_t>(g::a_0118ce00) = n9 + 1;
                if (n5 - 1 == -1)
                    break;
                n6 += 8;
                n5 -= 1;
            }
        }
    }
    n10 = 0;
L_112629c:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n10;
}

// ClipCollisionFinderWithKeep_VWallOnly (0x11262d0)
int32_t ClipCollisionFinderWithKeep_VWallOnly(gptr<S5123> p1, gptr<S5238> p2, gptr<S5239> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    const int32_t n1 = p4->p_0020;
    int32_t n2{};
    uint64_t w2{};
    if (n1 == 0)
    {
        n2 = 0;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = p2->q_0000;
        const gptr<S1105> p5 = p4->p_0024;
        at<q128>(fr) = q2;
        if (n1 - 1 == -1)
        {
            n2 = 0;
            w2 = q2.hi;
        }
        else
        {
            uint32_t p6 = p5;
            w2 = q2.hi;
            int32_t n3 = n1 - 1;
            n2 = 0;
            for (;;)
            {
                vu.hset(2, w2);
                vu.hset(3, w1);
                uint32_t nd{};
                float xd{};
                const int32_t n4 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p6, p4, x1, fr, xd, nd, 0x1126368u);
                const uint64_t w3 = vu.hget(2);
                const uint64_t w4 = vu.hget(3);
                if (n4 == 0)
                {
                    w2 = w3;
                    w1 = w4;
                }
                else
                {
                    q128 q3 = at<q128>(fr + 96);
                    if ((uint32_t)(n4 - 5) < 2u)
                        at<q128>(fr) = q3;
                    q128 q4 = at<q128>(fr + 16);
                    p1->q_0000 = q128{q3.lo, q3.hi};
                    p1->q_0010 = q4;
                    at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p6);
                    at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p6 + 4);
                    w2 = q4.hi;
                    w1 = q3.hi;
                    n2 = n4;
                }
                if (n3 - 1 == -1)
                    break;
                p6 += 20;
                n3 -= 1;
            }
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n2;
}

// ClipCollisionFinderWithKeepSlopeLimit (0x11263e8)
int32_t ClipCollisionFinderWithKeepSlopeLimit(gptr<S5123> p1, gptr<S1105> p2, gptr<S5240> p3, gptr<S5241> p4, gptr<S1105> p5, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 208;
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    uint64_t w2{};
    int32_t n1{};
    uint32_t nd{};
    float xd{};
    if (p5 == 0)
    {
        w2 = q1.hi;
        n1 = 0;
    }
    else
    {
        const int32_t n2 = p5->p_0020;
        if (n2 == 0)
        {
            w2 = q1.hi;
            n1 = 0;
        }
        else
        {
            q128 q2 = p2->q_0000;
            const gptr<S1105> p6 = p5->p_0024;
            at<q128>(fr) = q2;
            if (n2 - 1 == -1)
            {
                w2 = q2.hi;
                n1 = 0;
            }
            else
            {
                uint32_t p7 = p6;
                w2 = q2.hi;
                int32_t n3 = n2 - 1;
                n1 = 0;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w2);
                    vu.hset(3, w1);
                    const int32_t n4 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p7, p5, x1, fr, xd, nd, 0x1126490u);
                    const uint64_t w3 = vu.hget(2);
                    const uint64_t w4 = vu.hget(3);
                    if (n4 == 0)
                    {
                        w2 = w3;
                        w1 = w4;
                    }
                    else
                    {
                        q128 q3 = at<q128>(fr + 96);
                        if ((uint32_t)(n4 - 5) < 2u)
                            at<q128>(fr) = q3;
                        q128 q4 = at<q128>(fr + 16);
                        p1->q_0000 = q128{q3.lo, q3.hi};
                        p1->q_0010 = q4;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p7);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p7 + 4);
                        w2 = q4.hi;
                        w1 = q3.hi;
                        n1 = n4;
                    }
                    if (n3 - 1 == -1)
                        break;
                    p7 += 20;
                    n3 -= 1;
                }
            }
        }
    }
    const int32_t n5 = p4->i32_0000;
    const int32_t n6 = p4->i32_0004;
    const int32_t n7 = n6 < n5 ? n6 : n5;
    int32_t n8 = n7 - 1;
    if (n7 != 0)
    {
        const gptr<S1105> p8 = p4->p_000c;
        if (n8 != -1)
        {
            uint32_t p9 = p8;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p9) != 0)
                {
                    q128 q5 = p1->q_0000;
                    at<q128>(fr + 96) = q5;
                    vu.hset(2, w2);
                    vu.hset(3, q5.hi);
                    const int32_t n9 = slot::manager_sub_0111C078(fr + 16, fr, p2, fr + 96, p9, x1, fr, xd, nd, 0x1126538u);
                    w2 = vu.hget(2);
                    uint64_t w5 = vu.hget(3);
                    int32_t n10{};
                    if (n9 != 1)
                        n10 = 0;
                    else
                    {
                        q128 q6 = at<q128>(fr + 80);
                        at<q128>(fr + 96) = q6;
                        w5 = q6.hi;
                        n10 = 1;
                    }
                    if (n9 == 0)
                    {
                        vu.hset(3, w5);
                        const int32_t n11 = slot::manager_sub_0111C810(fr + 16, fr, p2, fr + 96, p9, x1, fr, xd, nd, 0x1126574u);
                        w2 = vu.hget(2);
                        n10 = n11 != 0 ? 1 : n10;
                    }
                    q128 q7 = at<q128>(fr + 80);
                    if (n10 == 0)
                        w1 = q7.hi;
                    else
                    {
                        q128 q8 = at<q128>(fr);
                        p1->q_0000 = q7;
                        p1->q_0010 = q8;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p9);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p9 + 4);
                        w2 = q8.hi;
                        n1 = n10;
                        w1 = q7.hi;
                    }
                }
                if (n8 - 1 == -1)
                    break;
                p9 += 8;
                n8 -= 1;
            }
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n1;
}

// ClipCollisionFinderWithKeepSlopeLimitCB (0x11265e8)
int32_t ClipCollisionFinderWithKeepSlopeLimitCB(gptr<S5123> p1, int32_t n1, gptr<S5242> p2, gptr<S5243> p3, gptr<S1105> p4, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 224;
    q128 q1 = p2->q_0000;
    at<int32_t>(fr + 112) = n1;
    p1->q_0000 = q1;
    at<int32_t>(fr + 116) = n2;
    uint64_t w2{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    float x9{}, xd{};
    uint32_t nd{};
    if (p4 == 0)
    {
        w2 = q1.hi;
        n5 = p2;
        n6 = p3;
        n7 = p4;
        n8 = n3;
        n9 = n4;
        x9 = x1;
        n10 = 0;
    }
    else
    {
        const int32_t n11 = p4->p_0020;
        const uint32_t p5 = at<int32_t>(fr + 112);
        if (n11 == 0)
        {
            w2 = q1.hi;
            n5 = p2;
            n6 = p3;
            n7 = p4;
            n8 = n3;
            n9 = n4;
            x9 = x1;
            n10 = 0;
        }
        else
        {
            const gptr<S1105> p6 = p4->p_0024;
            q128 q2 = at<q128>(p5);
            at<q128>(fr) = q2;
            if (n11 - 1 == -1)
            {
                w2 = q2.hi;
                n5 = p2;
                n6 = p3;
                n7 = p4;
                n8 = n3;
                n9 = n4;
                x9 = x1;
                n10 = 0;
            }
            else
            {
                uint32_t p7 = p6;
                w2 = q2.hi;
                n5 = p2;
                n6 = p3;
                n7 = p4;
                const int32_t n12 = n3;
                const int32_t n13 = n4;
                x9 = x1;
                int32_t n14 = n11 - 1;
                n10 = 0;
                for (;;)
                {
                    tick(32);
                    const int32_t n15 = at<int32_t>(fr + 116);
                    vu.hset(2, w2);
                    vu.hset(3, w1);
                    const int32_t n16 = slot::dyn(n15, p7, n4, n5, n6, n7, n2, n12, n13, x9, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1126680u);
                    const uint64_t w3 = vu.hget(2);
                    const uint64_t w4 = vu.hget(3);
                    if (n16 == 0)
                    {
                        w2 = w3;
                        w1 = w4;
                        n5 = fr;
                        n6 = p1;
                        n7 = p7;
                        n2 = p4;
                        x9 = x1;
                    }
                    else
                    {
                        const int32_t n17 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p7, p4, x1, fr, xd, nd, 0x11266a8u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n17 != 0)
                        {
                            q128 q3 = at<q128>(fr + 96);
                            if ((uint32_t)(n17 - 5) < 2u)
                                at<q128>(fr) = q3;
                            q128 q4 = at<q128>(fr + 16);
                            p1->q_0000 = q128{q3.lo, q3.hi};
                            p1->q_0010 = q4;
                            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p7);
                            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p7 + 4);
                            if (n3 == 0)
                            {
                                w2 = q4.hi;
                                w1 = q3.hi;
                                n10 = n17;
                            }
                            else
                            {
                                vu.hset(2, q4.hi);
                                vu.hset(3, q3.hi);
                                slot::dyn(n3, p7, n17, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11266f8u);
                                w2 = vu.hget(2);
                                w1 = vu.hget(3);
                                n10 = n17;
                            }
                        }
                    }
                    if (n14 - 1 == -1)
                        break;
                    p7 += 20;
                    n14 -= 1;
                }
            }
        }
    }
    const int32_t n18 = p3->i32_0000;
    const int32_t n19 = p3->i32_0004;
    const int32_t n20 = n19 < n18 ? n19 : n18;
    int32_t n21 = n20 - 1;
    if (n20 != 0)
    {
        const gptr<S1105> p8 = p3->p_000c;
        if (n21 != -1)
        {
            uint32_t p9 = p8;
            for (;;)
            {
                tick(32);
                const int32_t n22 = at<int32_t>(fr + 116);
                if (at<int32_t>(p9) != 0)
                {
                    vu.hset(2, w2);
                    vu.hset(3, w1);
                    const int32_t n23 = slot::dyn(n22, p9, n4, n5, n6, n7, n2, n8, n9, x9, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1126748u);
                    w2 = vu.hget(2);
                    w1 = vu.hget(3);
                    n5 = at<int32_t>(fr + 112);
                    if (n23 == 0)
                    {
                        n6 = fr + 96;
                        n7 = p9;
                        x9 = x1;
                    }
                    else
                    {
                        q128 q5 = p1->q_0000;
                        at<q128>(fr + 96) = q5;
                        vu.hset(3, q5.hi);
                        const int32_t n24 = slot::manager_sub_0111C078(fr + 16, fr, n5, fr + 96, p9, x1, fr, xd, nd, 0x1126778u);
                        w1 = vu.hget(3);
                        n5 = at<int32_t>(fr + 112);
                        int32_t n25{};
                        if (n24 != 1)
                            n25 = 0;
                        else
                        {
                            q128 q6 = at<q128>(fr + 80);
                            at<q128>(fr + 96) = q6;
                            w1 = q6.hi;
                            n25 = 1;
                        }
                        if (n24 != 0)
                        {
                            n6 = fr + 96;
                            n7 = p9;
                            x9 = x1;
                        }
                        else
                        {
                            vu.hset(3, w1);
                            const int32_t n26 = slot::manager_sub_0111C810(fr + 16, fr, n5, fr + 96, p9, x1, fr, xd, nd, 0x11267b0u);
                            w1 = vu.hget(3);
                            n25 = n26 != 0 ? 1 : n25;
                        }
                        q128 q7 = at<q128>(fr + 80);
                        if (n25 == 0)
                            w2 = q7.hi;
                        else
                        {
                            q128 q8 = at<q128>(fr);
                            p1->q_0000 = q7;
                            p1->q_0010 = q8;
                            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p9);
                            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p9 + 4);
                            if (n3 == 0)
                            {
                                w2 = q7.hi;
                                w1 = q8.hi;
                                n10 = n25;
                            }
                            else
                            {
                                vu.hset(2, q7.hi);
                                vu.hset(3, q8.hi);
                                slot::dyn(n3, p9, n25, n4, n6, n7, slot::reg(9), slot::reg(10), slot::reg(11), x9, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11267f0u);
                                w2 = vu.hget(2);
                                w1 = vu.hget(3);
                                n10 = n25;
                            }
                        }
                    }
                }
                if (n21 - 1 == -1)
                    break;
                p9 += 8;
                n21 -= 1;
            }
        }
    }
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n10;
}

// ClipCollisionFinderFarPlane (0x1126838)
int32_t ClipCollisionFinderFarPlane(gptr<S5244> p1, gptr<S5245> p2, int32_t n1, gptr<S5246> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{};
    gptr<S9785> p4{};
    q128 q1{}, q2{};
    uint32_t p5{}, n6{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
    {
        n5 = 0;
        vu.hset(2, w1);
        return n5;
    }
    q1 = p2->q_0000;
    at<q128>(fr) = q1;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
        w1 = q1.hi;
    }
    else
    {
        n7 = p4;
        w1 = q1.hi;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            if (at<int32_t>(n7) != 0)
            {
                vu.hset(2, w1);
                n10 = slot::ClipCollisionDB(p1, fr, n1, n7, fr, xd, nd, 0x11268acu);
                w1 = vu.hget(2);
                if (n10 == 0)
                    goto L_11268c8;
                q2 = p1->q_0040;
                at<q128>(fr) = q2;
                w1 = q2.hi;
                n8 += 1;
                n9 = n7;
            }
L_11268c8:;
            if (n4 - 1 == 0)
            {
                p5 = n9;
                n6 = n8;
                break;
            }
            n7 += 8;
            n4 -= 1;
        }
    }
    if (p5 == 0)
    {
        n5 = (int32_t)(n6 != 0);
        vu.hset(2, w1);
        return n5;
    }
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    n5 = (int32_t)(n6 != 0);
    vu.hset(2, w1);
    return n5;
}

// ClipCollisionFinderFarPlane4D (0x1126918)
int32_t ClipCollisionFinderFarPlane4D(gptr<S5247> p1, gptr<S5248> p2, int32_t n1, gptr<S5249> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n9{}, n10{};
    gptr<S1105> p4{};
    q128 q1{}, q2{};
    uint32_t p5{}, n6{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
    {
        n5 = 0;
        vu.hset(2, w1);
        return n5;
    }
    q1 = p2->q_0000;
    at<q128>(fr) = q1;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
        w1 = q1.hi;
    }
    else
    {
        n7 = p4;
        w1 = q1.hi;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n7) != 0)
            {
                vu.hset(2, w1);
                slot::manager_sub_01118B88(fr + 16, n7, fr, 1, fr, xd, nd, 0x112698cu);
                n10 = slot::ClipCollisionDB(p1, fr + 16, n1, n7, fr, xd, nd, 0x11269a0u);
                w1 = vu.hget(2);
                if (n10 == 0)
                    goto L_11269bc;
                q2 = p1->q_0040;
                at<q128>(fr) = q2;
                w1 = q2.hi;
                n8 += 1;
                n9 = n7;
            }
L_11269bc:;
            if (n4 - 1 == 0)
            {
                p5 = n9;
                n6 = n8;
                break;
            }
            n7 += 8;
            n4 -= 1;
        }
    }
    if (p5 == 0)
    {
        n5 = (int32_t)(n6 != 0);
        vu.hset(2, w1);
        return n5;
    }
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    n5 = (int32_t)(n6 != 0);
    vu.hset(2, w1);
    return n5;
}

// ClipCollisionFinderFarPlaneWithKeep (0x1126a10)
int32_t ClipCollisionFinderFarPlaneWithKeep(gptr<S1105> p1, gptr<S5250> p2, int32_t n1, gptr<S5251> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S1105> p4{};
    q128 q1{}, q2{}, q3{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        q1 = p2->q_0000;
        n5 = n4 - 1;
        p1->q_0000 = q1;
        if (n5 == -1)
        {
            n6 = 0;
            w1 = q1.hi;
        }
        else
        {
            p5 = p4;
            w1 = q1.hi;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n7 = slot::manager_sub_01129988(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126aa4u);
                    w1 = vu.hget(2);
                    q2 = at<q128>(fr + 80);
                    if (n7 == 0)
                        w2 = q2.hi;
                    else
                    {
                        q3 = at<q128>(fr);
                        p1->q_0000 = q2;
                        p1->q_0010 = q3;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        w1 = q3.hi;
                        w2 = q2.hi;
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
        {
            n8 = 1;
            goto L_1126ae4;
        }
    }
    n8 = 0;
L_1126ae4:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// ClipCollisionFinderFarPlaneWithKeep4D (0x1126b10)
int32_t ClipCollisionFinderFarPlaneWithKeep4D(gptr<S5071> p1, gptr<S5252> p2, int32_t n1, gptr<S5253> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 176;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S1105> p4{};
    q128 q1{}, q2{}, q3{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        q1 = p2->q_0000;
        n5 = n4 - 1;
        p1->q_0000 = q1;
        if (n5 == -1)
        {
            n6 = 0;
            w1 = q1.hi;
        }
        else
        {
            p5 = p4;
            w1 = q1.hi;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    vu.hset(2, w1);
                    vu.hset(3, w2);
                    n7 = slot::manager_sub_011298A8(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126ba4u);
                    w1 = vu.hget(2);
                    q2 = at<q128>(fr + 80);
                    if (n7 == 0)
                        w2 = q2.hi;
                    else
                    {
                        q3 = at<q128>(fr);
                        p1->q_0000 = q2;
                        p1->q_0010 = q3;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                        w1 = q3.hi;
                        w2 = q2.hi;
                        n6 = 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p5 += 8;
                n5 -= 1;
            }
        }
        if (n6 != 0)
        {
            n8 = 1;
            goto L_1126be4;
        }
    }
    n8 = 0;
L_1126be4:;
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// ClipCollisionVariableXZSurface (0x1127088)
int32_t ClipCollisionVariableXZSurface(gptr<S5256> p1, gptr<S4782> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(99);
    float x6 = vu.get(104);
    float x7 = vu.get(115);
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n18{}, n14{}, n15{}, n16{}, n17{}, n12{}, n13{};
    float xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    n7 = slot::isysGroupForFirst(n2, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x11270d4u);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p3 = slot::GetLayoutClass(n8, fr, xd, nd, 0x11270f8u);
            if (at<int8_t>(p3 + 440) != 0)
            {
                p4 = slot::GetLayoutClass(n8, fr, xd, nd, 0x112710cu);
                p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
                if (at<int32_t>(p5) < 2)
                    n10 = 0;
                else
                {
                    if (at<int32_t>(p5 + 56) != 0)
                    {
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(99, x5);
                        vu.set(104, x6);
                        vu.set(115, x7);
                        tick(8);
                        n11 = manager_sub_01117798(fr, p2, n1, n8, fr);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x5 = vu.get(99);
                        x6 = vu.get(104);
                        x7 = vu.get(115);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n11 != 0)
                        {
                            n10 = 1;
                            goto L_112714c;
                        }
                    }
                    n10 = 0;
                }
L_112714c:;
                x8 = fin(x7);
                if (n10 != 0)
                    break;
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
            n18 = slot::isysGroupForNext(n7, xd, nd, 0x112722cu);
            if (n18 == 0)
            {
                n9 = 0;
                goto L_1127238;
            }
            n8 = at<int32_t>(n18);
            n7 = n18;
        }
        q1 = at<q128>(fr);
        if (p1 != 0)
        {
            p1->q_0040 = q1;
            vu.hset(2, q1.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p6 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1127168u);
            p1->i32_0000 = n8;
            p7 = at<int32_t>(p6 + 344);
            x9 = vusub(0.0f, 1.0f);
            x10 = vumul(fin(at<float>(p7 + 48)), x9);
            x11 = vumul(fin(at<float>(p7 + 52)), x9);
            x12 = vumul(fin(at<float>(p7 + 56)), x9);
            x7 = vusub(x8, x8);
            q2 = at<q128>(p7);
            q3 = at<q128>(p7 + 16);
            q4 = at<q128>(p7 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w6 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w7 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q4.lo | w10 << 32;
            w3 = q4.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q4.hi | w11 << 32;
            w5 = q4.hi >> 32 | w11 >> 32 << 32;
            x13 = asfloat((uint32_t)w12);
            x14 = asfloat((uint32_t)(w12 >> 32));
            x15 = asfloat((uint32_t)w2);
            x5 = asfloat((uint32_t)(w2 >> 32));
            x16 = asfloat((uint32_t)w6);
            x17 = asfloat((uint32_t)(w6 >> 32));
            x18 = asfloat((uint32_t)w3);
            x19 = asfloat((uint32_t)(w3 >> 32));
            x6 = asfloat((uint32_t)w13);
            x20 = asfloat((uint32_t)(w13 >> 32));
            x21 = asfloat((uint32_t)w4);
            x22 = asfloat((uint32_t)(w4 >> 32));
            x23 = vuadd(vuadd(vuadd(vumul(fin(x5), x10), vumul(fin(x19), x11)), vumul(fin(x22), x12)), vumul(1.0f, x7));
            p8 = fr + 16;
            at<float>(p8) = x13;
            at<float>(p8 + 4) = x14;
            at<float>(p8 + 8) = x15;
            at<float>(p8 + 12) = x5;
            at<float>(fr + 32) = x16;
            at<float>(fr + 36) = x17;
            at<float>(fr + 40) = x18;
            at<float>(fr + 44) = x19;
            at<float>(fr + 48) = x6;
            at<float>(fr + 52) = x20;
            at<float>(fr + 56) = x21;
            at<float>(fr + 60) = x22;
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x13), x10), vumul(fin(x16), x11)), vumul(fin(x6), x12)), vumul(0.0f, x7));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x14), x10), vumul(fin(x17), x11)), vumul(fin(x20), x12)), vumul(0.0f, x7));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x15), x10), vumul(fin(x18), x11)), vumul(fin(x21), x12)), vumul(0.0f, x7));
            at<float>(fr + 76) = vuadd(vusub(x23, x23), 1.0f);
            p9 = fr;
            x24 = fin(at<float>(p9));
            x25 = fin(at<float>(p9 + 4));
            x26 = fin(at<float>(p9 + 8));
            x1 = at<float>(p9 + 12);
            x27 = fin(x1);
            p10 = fr + 16;
            x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 4)), x24), vumul(fin(at<float>(fr + 36)), x25)), vumul(fin(at<float>(fr + 52)), x26)), vumul(fin(at<float>(fr + 68)), x27));
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 8)), x24), vumul(fin(at<float>(fr + 40)), x25)), vumul(fin(at<float>(fr + 56)), x26)), vumul(fin(at<float>(fr + 72)), x27));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 12)), x24), vumul(fin(at<float>(fr + 44)), x25)), vumul(fin(at<float>(fr + 60)), x26)), vumul(fin(at<float>(fr + 76)), x27));
            p11 = (uint32_t)p1 + 16;
            at<float>(p11) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x24), vumul(fin(at<float>(fr + 32)), x25)), vumul(fin(at<float>(fr + 48)), x26)), vumul(fin(at<float>(fr + 64)), x27));
            at<float>(p11 + 4) = x2;
            at<float>(p11 + 8) = x3;
            at<float>(p11 + 12) = x4;
            p1->i32_0030 = 10;
            w8 = w3;
            w9 = w5;
            n14 = (uint32_t)w12;
            n15 = (uint32_t)w6;
            n16 = (uint32_t)w13;
            n17 = (uint32_t)w7;
        }
        w1 = q1.hi;
        n9 = n8;
    }
L_1127238:;
    if (n8 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n8, 0, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x1127248u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(99, x5);
    vu.set(104, x6);
    vu.set(115, x7);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return n9;
}

// ClipCollisionVariableXZSurfaceNoBottomCheck (0x1127280)
int32_t ClipCollisionVariableXZSurfaceNoBottomCheck(gptr<S5262> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(115);
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n19{}, n15{}, n16{}, n17{}, n18{}, n13{}, n14{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    n8 = slot::isysGroupForFirst(n3, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x11272ccu);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p2 = slot::GetLayoutClass(n9, fr, xd, nd, 0x11272f0u);
            if (at<int8_t>(p2 + 440) != 0)
            {
                p3 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1127304u);
                p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
                if (at<int32_t>(p4) < 2)
                    n11 = 0;
                else
                {
                    if (at<int32_t>(p4 + 56) != 0)
                    {
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(115, x5);
                        tick(8);
                        n12 = manager_sub_01117B58(fr, n1, n2, n9, fr, xd);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x5 = vu.get(115);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n12 != 0)
                        {
                            n11 = 1;
                            goto L_1127344;
                        }
                    }
                    n11 = 0;
                }
L_1127344:;
                x6 = fin(x5);
                if (n11 != 0)
                    break;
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
            n19 = slot::isysGroupForNext(n8, xd, nd, 0x1127424u);
            if (n19 == 0)
            {
                n10 = 0;
                goto L_1127430;
            }
            n9 = at<int32_t>(n19);
            n8 = n19;
        }
        q1 = at<q128>(fr);
        if (p1 != 0)
        {
            p1->q_0040 = q1;
            vu.hset(2, q1.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p5 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1127360u);
            p1->i32_0000 = n9;
            p6 = at<int32_t>(p5 + 344);
            x7 = vusub(0.0f, 1.0f);
            x8 = vumul(fin(at<float>(p6 + 48)), x7);
            x9 = vumul(fin(at<float>(p6 + 52)), x7);
            x10 = vumul(fin(at<float>(p6 + 56)), x7);
            x5 = vusub(x6, x6);
            q2 = at<q128>(p6);
            q3 = at<q128>(p6 + 16);
            q4 = at<q128>(p6 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w6 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w7 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q4.lo | w10 << 32;
            w3 = q4.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q4.hi | w11 << 32;
            w5 = q4.hi >> 32 | w11 >> 32 << 32;
            x11 = asfloat((uint32_t)w12);
            x12 = asfloat((uint32_t)(w12 >> 32));
            x13 = asfloat((uint32_t)w2);
            x14 = asfloat((uint32_t)(w2 >> 32));
            x15 = asfloat((uint32_t)w6);
            x16 = asfloat((uint32_t)(w6 >> 32));
            x17 = asfloat((uint32_t)w3);
            x18 = asfloat((uint32_t)(w3 >> 32));
            x19 = asfloat((uint32_t)w13);
            x20 = asfloat((uint32_t)(w13 >> 32));
            x21 = asfloat((uint32_t)w4);
            x22 = asfloat((uint32_t)(w4 >> 32));
            x23 = vuadd(vuadd(vuadd(vumul(fin(x14), x8), vumul(fin(x18), x9)), vumul(fin(x22), x10)), vumul(1.0f, x5));
            p7 = fr + 16;
            at<float>(p7) = x11;
            at<float>(p7 + 4) = x12;
            at<float>(p7 + 8) = x13;
            at<float>(p7 + 12) = x14;
            at<float>(fr + 32) = x15;
            at<float>(fr + 36) = x16;
            at<float>(fr + 40) = x17;
            at<float>(fr + 44) = x18;
            at<float>(fr + 48) = x19;
            at<float>(fr + 52) = x20;
            at<float>(fr + 56) = x21;
            at<float>(fr + 60) = x22;
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x11), x8), vumul(fin(x15), x9)), vumul(fin(x19), x10)), vumul(0.0f, x5));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x12), x8), vumul(fin(x16), x9)), vumul(fin(x20), x10)), vumul(0.0f, x5));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x13), x8), vumul(fin(x17), x9)), vumul(fin(x21), x10)), vumul(0.0f, x5));
            at<float>(fr + 76) = vuadd(vusub(x23, x23), 1.0f);
            p8 = fr;
            x24 = fin(at<float>(p8));
            x25 = fin(at<float>(p8 + 4));
            x26 = fin(at<float>(p8 + 8));
            x1 = at<float>(p8 + 12);
            x27 = fin(x1);
            p9 = fr + 16;
            x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x24), vumul(fin(at<float>(fr + 36)), x25)), vumul(fin(at<float>(fr + 52)), x26)), vumul(fin(at<float>(fr + 68)), x27));
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x24), vumul(fin(at<float>(fr + 40)), x25)), vumul(fin(at<float>(fr + 56)), x26)), vumul(fin(at<float>(fr + 72)), x27));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x24), vumul(fin(at<float>(fr + 44)), x25)), vumul(fin(at<float>(fr + 60)), x26)), vumul(fin(at<float>(fr + 76)), x27));
            p10 = (uint32_t)p1 + 16;
            at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x24), vumul(fin(at<float>(fr + 32)), x25)), vumul(fin(at<float>(fr + 48)), x26)), vumul(fin(at<float>(fr + 64)), x27));
            at<float>(p10 + 4) = x2;
            at<float>(p10 + 8) = x3;
            at<float>(p10 + 12) = x4;
            p1->i32_0030 = 10;
            w8 = w3;
            w9 = w5;
            n15 = (uint32_t)w12;
            n16 = (uint32_t)w6;
            n17 = (uint32_t)w13;
            n18 = (uint32_t)w7;
        }
        w1 = q1.hi;
        n10 = n9;
    }
L_1127430:;
    if (n9 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n9, 0, n13, n14, n15, n16, n17, n18, fr, xd, nd, 0x1127440u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(115, x5);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    return n10;
}

// CheckUnderVariableXZSurface (0x1127478)
int32_t CheckUnderVariableXZSurface(gptr<S5263> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(35);
    float x2 = vu.get(41);
    float x3 = vu.get(42);
    float x4 = vu.get(43);
    float x5 = vu.get(99);
    float x6 = vu.get(104);
    float x7 = vu.get(115);
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    q128 q1{}, q2{}, q3{}, q4{};
    n8 = slot::isysGroupForFirst(n3, 0, n2, n3, n4, n5, n6, n7, fr, x8, nd, 0x11274c4u);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p2 = slot::GetLayoutClass(n9, fr, xd, nd, 0x11274e8u);
            if (at<int8_t>(p2 + 440) != 0)
            {
                p3 = slot::GetLayoutClass(n9, fr, x8, nd, 0x11274fcu);
                p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
                if (at<int32_t>(p4) < 2)
                    n11 = 0;
                else
                {
                    if (at<int32_t>(p4 + 56) != 0)
                    {
                        vu.set(35, x1);
                        vu.set(41, x2);
                        vu.set(42, x3);
                        vu.set(43, x4);
                        vu.set(99, x5);
                        vu.set(104, x6);
                        vu.set(115, x7);
                        n12 = slot::manager_sub_01117EA0(fr, n1, n2, n9, fr, x8, nd, 0x1127530u);
                        x1 = vu.get(35);
                        x2 = vu.get(41);
                        x3 = vu.get(42);
                        x4 = vu.get(43);
                        x5 = vu.get(99);
                        x6 = vu.get(104);
                        x7 = vu.get(115);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n12 != 0)
                        {
                            n11 = 1;
                            goto L_112753c;
                        }
                    }
                    n11 = 0;
                }
L_112753c:;
                x9 = fin(x7);
                if (n11 != 0)
                    break;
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
            n13 = slot::isysGroupForNext(n8, x8, nd, 0x112761cu);
            if (n13 == 0)
            {
                n10 = 0;
                goto L_1127628;
            }
            n9 = at<int32_t>(n13);
            n8 = n13;
        }
        q1 = at<q128>(fr);
        if (p1 != 0)
        {
            p1->q_0040 = q1;
            vu.hset(2, q1.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p5 = slot::GetLayoutClass(n9, fr, x8, nd, 0x1127558u);
            p1->i32_0000 = n9;
            p6 = at<int32_t>(p5 + 344);
            x10 = vusub(0.0f, 1.0f);
            x11 = vumul(fin(at<float>(p6 + 48)), x10);
            x12 = vumul(fin(at<float>(p6 + 52)), x10);
            x13 = vumul(fin(at<float>(p6 + 56)), x10);
            x7 = vusub(x9, x9);
            q2 = at<q128>(p6);
            q3 = at<q128>(p6 + 16);
            q4 = at<q128>(p6 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
            w6 = q2.lo >> 32 | q3.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
            w7 = q2.hi >> 32 | q3.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q4.lo | w10 << 32;
            w3 = q4.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q4.hi | w11 << 32;
            w5 = q4.hi >> 32 | w11 >> 32 << 32;
            x14 = asfloat((uint32_t)w12);
            x15 = asfloat((uint32_t)(w12 >> 32));
            x16 = asfloat((uint32_t)w2);
            x5 = asfloat((uint32_t)(w2 >> 32));
            x17 = asfloat((uint32_t)w6);
            x18 = asfloat((uint32_t)(w6 >> 32));
            x19 = asfloat((uint32_t)w3);
            x20 = asfloat((uint32_t)(w3 >> 32));
            x6 = asfloat((uint32_t)w13);
            x21 = asfloat((uint32_t)(w13 >> 32));
            x22 = asfloat((uint32_t)w4);
            x23 = asfloat((uint32_t)(w4 >> 32));
            x24 = vuadd(vuadd(vuadd(vumul(fin(x5), x11), vumul(fin(x20), x12)), vumul(fin(x23), x13)), vumul(1.0f, x7));
            p7 = fr + 16;
            at<float>(p7) = x14;
            at<float>(p7 + 4) = x15;
            at<float>(p7 + 8) = x16;
            at<float>(p7 + 12) = x5;
            at<float>(fr + 32) = x17;
            at<float>(fr + 36) = x18;
            at<float>(fr + 40) = x19;
            at<float>(fr + 44) = x20;
            at<float>(fr + 48) = x6;
            at<float>(fr + 52) = x21;
            at<float>(fr + 56) = x22;
            at<float>(fr + 60) = x23;
            at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x14), x11), vumul(fin(x17), x12)), vumul(fin(x6), x13)), vumul(0.0f, x7));
            at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x15), x11), vumul(fin(x18), x12)), vumul(fin(x21), x13)), vumul(0.0f, x7));
            at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x16), x11), vumul(fin(x19), x12)), vumul(fin(x22), x13)), vumul(0.0f, x7));
            at<float>(fr + 76) = vuadd(vusub(x24, x24), 1.0f);
            p8 = fr;
            x25 = fin(at<float>(p8));
            x26 = fin(at<float>(p8 + 4));
            x27 = fin(at<float>(p8 + 8));
            x1 = at<float>(p8 + 12);
            x28 = fin(x1);
            p9 = fr + 16;
            x2 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x25), vumul(fin(at<float>(fr + 36)), x26)), vumul(fin(at<float>(fr + 52)), x27)), vumul(fin(at<float>(fr + 68)), x28));
            x3 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x25), vumul(fin(at<float>(fr + 40)), x26)), vumul(fin(at<float>(fr + 56)), x27)), vumul(fin(at<float>(fr + 72)), x28));
            x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x25), vumul(fin(at<float>(fr + 44)), x26)), vumul(fin(at<float>(fr + 60)), x27)), vumul(fin(at<float>(fr + 76)), x28));
            p10 = (uint32_t)p1 + 16;
            at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x25), vumul(fin(at<float>(fr + 32)), x26)), vumul(fin(at<float>(fr + 48)), x27)), vumul(fin(at<float>(fr + 64)), x28));
            at<float>(p10 + 4) = x2;
            at<float>(p10 + 8) = x3;
            at<float>(p10 + 12) = x4;
            p1->i32_0030 = 10;
            w8 = w3;
            w9 = w5;
            n14 = (uint32_t)w12;
            n15 = (uint32_t)w6;
            n16 = (uint32_t)w13;
            n17 = (uint32_t)w7;
        }
        w1 = q1.hi;
        n10 = n9;
    }
L_1127628:;
    if (n9 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), n14, n15, n16, n17, fr, x8, nd, 0x1127638u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    vu.set(35, x1);
    vu.set(41, x2);
    vu.set(42, x3);
    vu.set(43, x4);
    vu.set(99, x5);
    vu.set(104, x6);
    vu.set(115, x7);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    r_f0 = x8;
    return n10;
}

// GetWaterSurfacePositionY (0x1127670)
int32_t GetWaterSurfacePositionY(int32_t n1, gptr<S1105> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp, float &r_f0)
{
    float x3{};
    const int32_t n7 = GetWaterSurfacePositionYExtend(n1, p1, n2, 0, n3, n4, n5, n6, x1, x2, 0.0f, sp, x3);
    r_f0 = x3;
    return n7;
}

// GetWaterSurfacePositionYExtend (0x1127690)
int32_t GetWaterSurfacePositionYExtend(int32_t n1, gptr<S5270> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x4 = vu.get(35);
    float x5 = vu.get(41);
    float x6 = vu.get(42);
    float x7 = vu.get(43);
    float x8 = vu.get(99);
    float x9 = vu.get(104);
    float x10 = vu.get(115);
    const uint32_t fr = sp - 288;
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    at<int32_t>(fr + 196) = n1;
    if (n3 != 1)
        at<int32_t>(fr + 192) = 0;
    else
        at<float>(fr + 192) = x3;
    q1 = p1->q_0000;
    at<q128>(fr + 96) = q1;
    at<q128>(fr + 80) = q1;
    at<float>(fr + 100) = x2;
    at<float>(fr + 84) = x1;
    vu.hset(2, q1.hi);
    n8 = slot::isysGroupForFirst(n2, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x112770cu);
    w1 = vu.hget(2);
    w2 = vu.hget(8);
    w3 = vu.hget(9);
    w4 = vu.hget(10);
    w5 = vu.hget(11);
    w6 = vu.hget(12);
    w7 = vu.hget(13);
    w8 = vu.hget(14);
    w9 = vu.hget(15);
    at<int32_t>(fr + 200) = 0;
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p2 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1127730u);
            if (at<int8_t>(p2 + 440) != 0)
            {
                p3 = slot::GetLayoutClass(n9, fr, xd, nd, 0x1127748u);
                p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
                if (at<int32_t>(p4) < 2)
                    n10 = 0;
                else
                {
                    if (at<int32_t>(p4 + 56) != 0)
                    {
                        vu.set(35, x4);
                        vu.set(41, x5);
                        vu.set(42, x6);
                        vu.set(43, x7);
                        vu.set(99, x8);
                        vu.set(104, x9);
                        vu.set(115, x10);
                        n11 = slot::manager_sub_01117340(fr + 112, fr + 80, fr + 96, n9, n3, 0, g::a_011293e0, fr + 192, fr, xd, nd, 0x112778cu);
                        x4 = vu.get(35);
                        x5 = vu.get(41);
                        x6 = vu.get(42);
                        x7 = vu.get(43);
                        x8 = vu.get(99);
                        x9 = vu.get(104);
                        x10 = vu.get(115);
                        w1 = vu.hget(2);
                        w2 = vu.hget(8);
                        w3 = vu.hget(9);
                        w4 = vu.hget(10);
                        w5 = vu.hget(11);
                        w6 = vu.hget(12);
                        w7 = vu.hget(13);
                        w8 = vu.hget(14);
                        w9 = vu.hget(15);
                        if (n11 != 0)
                        {
                            n10 = 1;
                            goto L_1127798;
                        }
                    }
                    n10 = 0;
                }
L_1127798:;
                x11 = fin(x10);
                if (n10 != 0)
                    break;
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
            n12 = slot::isysGroupForNext(n8, xd, nd, 0x112787cu);
            if (n12 == 0)
                goto L_1127888;
            n9 = at<int32_t>(n12);
            n8 = n12;
        }
        q2 = at<q128>(fr + 112);
        if (fr != 0)
        {
            at<q128>(fr + 64) = q2;
            vu.hset(2, q2.hi);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w8);
            vu.hset(15, w9);
            p5 = slot::GetLayoutClass(n9, fr, xd, nd, 0x11277b8u);
            at<int32_t>(fr) = n9;
            p6 = at<int32_t>(p5 + 344);
            x12 = vusub(0.0f, 1.0f);
            x13 = vumul(fin(at<float>(p6 + 48)), x12);
            x14 = vumul(fin(at<float>(p6 + 52)), x12);
            x15 = vumul(fin(at<float>(p6 + 56)), x12);
            x10 = vusub(x11, x11);
            q3 = at<q128>(p6);
            q4 = at<q128>(p6 + 16);
            q5 = at<q128>(p6 + 32);
            w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            w12 = (uint64_t)(uint32_t)q3.lo | q4.lo << 32;
            w6 = q3.lo >> 32 | q4.lo >> 32 << 32;
            w13 = (uint64_t)(uint32_t)q3.hi | q4.hi << 32;
            w7 = q3.hi >> 32 | q4.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q5.lo | w10 << 32;
            w3 = q5.lo >> 32 | w10 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q5.hi | w11 << 32;
            w5 = q5.hi >> 32 | w11 >> 32 << 32;
            x16 = asfloat((uint32_t)w12);
            x17 = asfloat((uint32_t)(w12 >> 32));
            x18 = asfloat((uint32_t)w2);
            x8 = asfloat((uint32_t)(w2 >> 32));
            x19 = asfloat((uint32_t)w6);
            x20 = asfloat((uint32_t)(w6 >> 32));
            x21 = asfloat((uint32_t)w3);
            x22 = asfloat((uint32_t)(w3 >> 32));
            x9 = asfloat((uint32_t)w13);
            x23 = asfloat((uint32_t)(w13 >> 32));
            x24 = asfloat((uint32_t)w4);
            x25 = asfloat((uint32_t)(w4 >> 32));
            x26 = vuadd(vuadd(vuadd(vumul(fin(x8), x13), vumul(fin(x22), x14)), vumul(fin(x25), x15)), vumul(1.0f, x10));
            p7 = fr + 128;
            at<float>(p7) = x16;
            at<float>(p7 + 4) = x17;
            at<float>(p7 + 8) = x18;
            at<float>(p7 + 12) = x8;
            at<float>(fr + 128 + 16) = x19;
            at<float>(fr + 128 + 20) = x20;
            at<float>(fr + 128 + 24) = x21;
            at<float>(fr + 128 + 28) = x22;
            at<float>(fr + 128 + 32) = x9;
            at<float>(fr + 128 + 36) = x23;
            at<float>(fr + 128 + 40) = x24;
            at<float>(fr + 128 + 44) = x25;
            at<float>(fr + 128 + 48) = vuadd(vuadd(vuadd(vumul(fin(x16), x13), vumul(fin(x19), x14)), vumul(fin(x9), x15)), vumul(0.0f, x10));
            at<float>(fr + 128 + 52) = vuadd(vuadd(vuadd(vumul(fin(x17), x13), vumul(fin(x20), x14)), vumul(fin(x23), x15)), vumul(0.0f, x10));
            at<float>(fr + 128 + 56) = vuadd(vuadd(vuadd(vumul(fin(x18), x13), vumul(fin(x21), x14)), vumul(fin(x24), x15)), vumul(0.0f, x10));
            at<float>(fr + 128 + 60) = vuadd(vusub(x26, x26), 1.0f);
            p8 = fr + 112;
            x27 = fin(at<float>(p8));
            x28 = fin(at<float>(p8 + 4));
            x29 = fin(at<float>(p8 + 8));
            x4 = at<float>(p8 + 12);
            x30 = fin(x4);
            p9 = fr + 128;
            x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 4)), x27), vumul(fin(at<float>(fr + 128 + 20)), x28)), vumul(fin(at<float>(fr + 128 + 36)), x29)), vumul(fin(at<float>(fr + 128 + 52)), x30));
            x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 8)), x27), vumul(fin(at<float>(fr + 128 + 24)), x28)), vumul(fin(at<float>(fr + 128 + 40)), x29)), vumul(fin(at<float>(fr + 128 + 56)), x30));
            x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9 + 12)), x27), vumul(fin(at<float>(fr + 128 + 28)), x28)), vumul(fin(at<float>(fr + 128 + 44)), x29)), vumul(fin(at<float>(fr + 128 + 60)), x30));
            p10 = fr + 16;
            at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), x27), vumul(fin(at<float>(fr + 128 + 16)), x28)), vumul(fin(at<float>(fr + 128 + 32)), x29)), vumul(fin(at<float>(fr + 128 + 48)), x30));
            at<float>(p10 + 4) = x5;
            at<float>(p10 + 8) = x6;
            at<float>(p10 + 12) = x7;
            at<int32_t>(fr + 48) = 10;
            w8 = w3;
            w9 = w5;
            n13 = (uint32_t)w12;
            n14 = (uint32_t)w6;
            n15 = (uint32_t)w13;
            n16 = (uint32_t)w7;
        }
        at<int32_t>(fr + 200) = n9;
        w1 = q2.hi;
    }
L_1127888:;
    if (n9 != 0)
    {
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), n13, n14, n15, n16, fr, xd, nd, 0x1127898u);
        w1 = vu.hget(2);
        w2 = vu.hget(8);
        w3 = vu.hget(9);
        w4 = vu.hget(10);
        w5 = vu.hget(11);
        w6 = vu.hget(12);
        w7 = vu.hget(13);
        w8 = vu.hget(14);
        w9 = vu.hget(15);
    }
    x31 = at<float>(fr + 68);
    if (at<int32_t>(fr + 200) == 0)
        n17 = 0;
    else
    {
        at<float>(at<int32_t>(fr + 196)) = x31;
        n17 = 1;
    }
    vu.set(35, x4);
    vu.set(41, x5);
    vu.set(42, x6);
    vu.set(43, x7);
    vu.set(99, x8);
    vu.set(104, x9);
    vu.set(115, x10);
    vu.hset(2, w1);
    vu.hset(8, w2);
    vu.hset(9, w3);
    vu.hset(10, w4);
    vu.hset(11, w5);
    vu.hset(12, w6);
    vu.hset(13, w7);
    vu.hset(14, w8);
    vu.hset(15, w9);
    r_f0 = x31;
    return n17;
}

// GetCollisionEdgePointerVertexPoint (0x1127b28)
float GetCollisionEdgePointerVertexPoint(gptr<S5272> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    const int32_t n4 = p2->p_0008;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1127b70u);
    float x1{};
    uint32_t p6{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n5 + 84)) << 6), fr, x1, nd, 0x1127bf8u);
        p6 = n4 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n3, n2, fr, x1, nd, 0x1127bacu);
        p6 = n4 << 2;
    }
    p1->i32_0000 = at<int32_t>(fr + p6);
    p1->i32_0004 = at<int32_t>(fr + (at<int32_t>(p6 + 18437272) << 2));
    return x1;
}

// GetCollisionEdgePointerVertexPoint3 (0x1127c48)
float GetCollisionEdgePointerVertexPoint3(gptr<S5273> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    const int32_t n4 = p2->p_0008;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1127c90u);
    float x1{};
    uint32_t p6{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n5 + 84)) << 6), fr, x1, nd, 0x1127d18u);
        p6 = n4 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n3, n2, fr, x1, nd, 0x1127cccu);
        p6 = n4 << 2;
    }
    p1->i32_0000 = at<int32_t>(fr + p6);
    p1->i32_0004 = at<int32_t>(fr + (at<int32_t>(p6 + 18437272) << 2));
    p1->i32_0008 = at<int32_t>(fr + (at<int32_t>(p6 + 18437288) << 2));
    return x1;
}

// GetCollisionEdgePointerOtherSideCollisionEdge (0x1127d80)
int32_t GetCollisionEdgePointerOtherSideCollisionEdge(gptr<S5274> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n1 = GetCollisionEdgePointerOtherSideDBData(fr, p2, fr);
    if (n1 != 0)
    {
        n2 = at<int32_t>(fr);
        n3 = 0;
        for (;;)
        {
            at<int32_t>(fr + 16) = n2;
            n4 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 24) = n3;
            at<int32_t>(fr + 20) = n4;
            n5 = GetCollisionEdgePointerOtherSideDBData(fr + 32, fr + 16, fr);
            if (n5 != 0)
            {
                n6 = at<int32_t>(fr + 36);
                if (!(at<int32_t>(fr + 32) != (uint32_t)p2->p_0000) && !(n6 != (uint32_t)p2->p_0004))
                    break;
            }
            if (n3 + 1 >= 3)
                goto L_1127e28;
            n2 = at<int32_t>(fr);
            n3 += 1;
        }
        n7 = at<int32_t>(fr + 16);
        n8 = at<int32_t>(fr + 20);
        p1->i32_0008 = at<int32_t>(fr + 24);
        p1->i32_0000 = n7;
        p1->i32_0004 = n8;
        return 1;
    }
L_1127e28:;
    p1->i32_0000 = p2->p_0000;
    p1->i32_0004 = p2->p_0004;
    p1->i32_0008 = p2->p_0008;
    return 0;
}

// GetCollisionDBEdgeVertexPoint (0x1127e68)
void GetCollisionDBEdgeVertexPoint(gptr<S5275> p1, gptr<S1105> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n2 = p2->p_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1127eb0u);
    uint32_t p6{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), fr, xd, nd, 0x1127f38u);
        p6 = n1 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n4, n3, fr, xd, nd, 0x1127eecu);
        p6 = n1 << 2;
    }
    p1->i32_0000 = at<int32_t>(fr + p6);
    p1->i32_0004 = at<int32_t>(fr + (at<int32_t>(p6 + 18437272) << 2));
}

// GetCollisionDBEdgeVertexPoint3 (0x1127f88)
uint32_t GetCollisionDBEdgeVertexPoint3(gptr<S5276> p1, gptr<S5277> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t n2 = p2->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1127fd0u);
    uint32_t p6{};
    if (p2->i32_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), fr, xd, nd, 0x1128058u);
        p6 = n1 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n4, n3, fr, xd, nd, 0x112800cu);
        p6 = n1 << 2;
    }
    p1->i32_0000 = at<int32_t>(fr + p6);
    p1->i32_0004 = at<int32_t>(fr + (at<int32_t>(p6 + 18437272) << 2));
    const uint32_t n6 = at<int32_t>(p6 + 18437288) << 2;
    p1->i32_0008 = at<int32_t>(fr + n6);
    return n6;
}

// GetCollisionEdgePositionWithS (0x1128108)
uint32_t GetCollisionEdgePositionWithS(gptr<S5216> p1, gptr<S1105> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    const int32_t n4 = p2->p_0008;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x1128168u);
    float x3{};
    uint32_t p6{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr + 16, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n5, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n5 + 84)) << 6), fr, x3, nd, 0x11281f0u);
        p6 = n4 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 16, 0, p3, n3, n2, fr, x3, nd, 0x11281a4u);
        p6 = n4 << 2;
    }
    const int32_t n6 = at<int32_t>(p6 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 16 + p6);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 16 + (n6 << 2));
    const uint32_t p7 = at<int32_t>(fr);
    const uint32_t p8 = at<int32_t>(fr + 4);
    const float x4 = at<float>(p7 + 4);
    const float x5 = at<float>(p7 + 8);
    const float x6 = at<float>(p7 + 12);
    const float x7 = at<float>(p8 + 4);
    const float x8 = at<float>(p8 + 8);
    const float x9 = at<float>(p8 + 12);
    const float x10 = vusub(1.0f, x2);
    const float x11 = vuadd(vumul(fin(x6), x2), vumul(fin(x9), x10));
    p1->f32_0000 = vuadd(vumul(fin(at<float>(p7)), x2), vumul(fin(at<float>(p8)), x10));
    p1->f32_0004 = vuadd(vumul(fin(x4), x2), vumul(fin(x7), x10));
    p1->f32_0008 = vuadd(vumul(fin(x5), x2), vumul(fin(x8), x10));
    p1->f32_000c = x11;
    vu.set(21, x4);
    vu.set(22, x5);
    vu.set(23, x6);
    vu.set(27, x9);
    vu.set(31, asfloat((uint32_t)(w1 >> 32)));
    vu.set(35, x10);
    vu.set(39, x11);
    r_f0 = x3;
    return p8;
}

// GetCollisionVariableXZSurfPosition (0x1128288)
uint32_t GetCollisionVariableXZSurfPosition(gptr<S5216> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x11282acu);
    const uint32_t p4 = at<int32_t>(p3 + 344);
    const float x1 = fin(p2->f32_0010);
    const float x2 = fin(p2->f32_0014);
    const float x3 = fin(p2->f32_0018);
    const float x4 = p2->f32_001c;
    const float x5 = fin(x4);
    const float x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 4)), x1), vumul(fin(at<float>(p4 + 20)), x2)), vumul(fin(at<float>(p4 + 36)), x3)), vumul(fin(at<float>(p4 + 52)), x5));
    const float x7 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 8)), x1), vumul(fin(at<float>(p4 + 24)), x2)), vumul(fin(at<float>(p4 + 40)), x3)), vumul(fin(at<float>(p4 + 56)), x5));
    const float x8 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4 + 12)), x1), vumul(fin(at<float>(p4 + 28)), x2)), vumul(fin(at<float>(p4 + 44)), x3)), vumul(fin(at<float>(p4 + 60)), x5));
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x1), vumul(fin(at<float>(p4 + 16)), x2)), vumul(fin(at<float>(p4 + 32)), x3)), vumul(fin(at<float>(p4 + 48)), x5));
    p1->f32_0004 = x6;
    p1->f32_0008 = x7;
    p1->f32_000c = x8;
    vu.set(35, x4);
    vu.set(41, x6);
    vu.set(42, x7);
    vu.set(43, x8);
    return p3;
}

// MakeGeometryPointerCollisionInfo (0x1128300)
void MakeGeometryPointerCollisionInfo(gptr<S5282> p1, gptr<S5283> p2, gptr<S5284> p3, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->f32_0008 = x1;
    p1->f32_000c = x2;
    p1->i32_0000 = p3->i32_0000;
    p1->i32_0004 = p3->i32_0004;
    if (p3->i32_0004 >= 0)
    {
        p1->i32_0030 = 3;
        return;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p3->i32_0000, fr, xd, nd, 0x1128348u);
    p1->i32_0030 = 2;
    const uint32_t p5 = ((p3->u8_0007 & 0x7fu) << 6) + at<int32_t>(p4 + 356);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = at<float>(p5 + 4);
    const float x8 = at<float>(p5 + 8);
    const float x9 = at<float>(p5 + 12);
    const float x10 = at<float>(p5 + 20);
    const float x11 = at<float>(p5 + 24);
    const float x12 = at<float>(p5 + 28);
    const float x13 = at<float>(p5 + 36);
    const float x14 = at<float>(p5 + 40);
    const float x15 = at<float>(p5 + 44);
    const float x16 = at<float>(p5 + 52);
    const float x17 = at<float>(p5 + 56);
    const float x18 = at<float>(p5 + 60);
    p1->f32_0010 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x3), vumul(fin(at<float>(p5 + 16)), x4)), vumul(fin(at<float>(p5 + 32)), x5)), vumul(fin(at<float>(p5 + 48)), x6));
    p1->f32_0014 = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
    p1->f32_0018 = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
    p1->f32_001c = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
    const float x19 = p1->f32_0014;
    const float x20 = p1->f32_0018;
    const float x21 = p1->f32_001c;
    const float x22 = at<float>(p4 + 164);
    const float x23 = at<float>(p4 + 168);
    p1->f32_0010 = vumul(fin(p1->f32_0010), fin(at<float>(p4 + 160)));
    p1->f32_0014 = vumul(fin(x19), fin(x22));
    p1->f32_0018 = vumul(fin(x20), fin(x23));
    p1->f32_001c = x21;
}

// GetGeometryPointerCollisionSurfSTPosition (0x1128400)
int32_t GetGeometryPointerCollisionSurfSTPosition(gptr<S5287> p1, gptr<S1105> p2, gptr<S1105> p3)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::CheckLegalCollisionGP(p3, xd, nd, 0x1128428u);
    if (n1 == 0)
        return -1;
    p1->f32_0000 = p3->f32_0008;
    p2->f32_0000 = p3->f32_000c;
    return 0;
}

// GetCollisionDBOneObjCallBack (0x1128468)
int32_t GetCollisionDBOneObjCallBack(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x11284a4u);
    int32_t n4 = at<int8_t>(p1 + 443);
    if (n4 == 0)
        return n4;
    n4 = at<int8_t>(p1 + 440);
    if (n4 != 0)
    {
        const uint32_t p2 = at<int32_t>(p1 + 388);
        const uint32_t p3 = at<int32_t>(p2 + 32);
        int32_t n5 = at<int32_t>(p3 + 4);
        const int32_t n6 = at<int32_t>(p3 + 8);
        if (n5 <= 0)
            n4 = p2;
        else
        {
            uint32_t p4 = n6;
            int32_t n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p4 + 4) != 0)
                {
                    const int32_t n14 = at<int32_t>(p4 + 16);
                    int32_t n15{}, n10{}, n8{}, n11{}, n12{}, n13{}, n9{};
                    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                    if (n14 == 0)
                        n15 = at<int32_t>(p4 + 80);
                    else
                    {
                        if (n14 > 0)
                        {
                            const uint32_t n16 = n7 << 24;
                            int32_t n17 = 0;
                            uint32_t n18 = n16;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(fr) = n1;
                                at<int32_t>(fr + 4) = n18 | 0x80000000u;
                                slot::dyn(n2, fr, n3, n8, n9, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128524u);
                                if (!(n17 + 1 < at<int32_t>(p4 + 16)))
                                    break;
                                n18 = n16 | n17 + 1;
                                n17 += 1;
                            }
                        }
                        n15 = at<int32_t>(p4 + 80);
                    }
                    if (n15 == 0)
                        n5 = at<int32_t>(p3 + 4);
                    else
                    {
                        if (n15 > 0)
                        {
                            const uint32_t n19 = n7 << 24;
                            int32_t n20 = 0;
                            int32_t n21 = n19;
                            for (;;)
                            {
                                tick(32);
                                at<int32_t>(fr + 20) = n21;
                                at<int32_t>(fr + 16) = n1;
                                slot::dyn(n2, fr + 16, n3, n8, n9, n10, n11, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128568u);
                                if (n20 + 1 >= n15)
                                    break;
                                n21 = n19 | n20 + 1;
                                n20 += 1;
                            }
                        }
                        n5 = at<int32_t>(p3 + 4);
                    }
                }
                const bool b1 = n7 + 1 < n5;
                if (!b1)
                {
                    n4 = (int32_t)(b1);
                    break;
                }
                p4 += 144;
                n7 += 1;
            }
        }
    }
    return n4;
}

// GetCollisionDBGroupCallBack (0x11285b8)
void GetCollisionDBGroupCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    int32_t n9 = slot::isysGroupForFirst(n1, 0, n3, n4, n5, n6, n7, n8, fr, xd, nd, 0x11285f4u);
    at<int32_t>(fr + 32) = 0;
    if (n9 != 0)
    {
        int32_t n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            at<int32_t>(fr + 32) = n10;
            const uint32_t p1 = slot::GetLayoutClass(n10, fr, xd, nd, 0x1128614u);
            if (at<int8_t>(p1 + 443) != 0 && at<int8_t>(p1 + 440) != 0)
            {
                const uint32_t p2 = at<int32_t>(at<int32_t>(p1 + 388) + 32);
                int32_t n11 = at<int32_t>(p2 + 4);
                if (n11 > 0)
                {
                    uint32_t p3 = at<int32_t>(p2 + 8);
                    int32_t n12 = 0;
                    for (;;)
                    {
                        tick(32);
                        if (at<int32_t>(p3 + 4) != 0)
                        {
                            const int32_t n19 = at<int32_t>(p3 + 16);
                            int32_t n20{}, n17{}, n14{}, n16{}, n13{}, n18{}, n15{};
                            float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                            if (n19 == 0)
                                n20 = at<int32_t>(p3 + 80);
                            else
                            {
                                if (n19 > 0)
                                {
                                    const uint32_t n21 = n12 << 24;
                                    int32_t n22 = 0;
                                    uint32_t n23 = n21;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(fr + 4) = n23 | 0x80000000u;
                                        at<int32_t>(fr) = at<int32_t>(fr + 32);
                                        slot::dyn(n2, fr, n3, n13, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1128698u);
                                        if (!(n22 + 1 < at<int32_t>(p3 + 16)))
                                            break;
                                        n23 = n21 | n22 + 1;
                                        n22 += 1;
                                    }
                                }
                                n20 = at<int32_t>(p3 + 80);
                            }
                            if (n20 == 0)
                                n11 = at<int32_t>(p2 + 4);
                            else
                            {
                                if (n20 > 0)
                                {
                                    const uint32_t n24 = n12 << 24;
                                    int32_t n25 = 0;
                                    int32_t n26 = n24;
                                    for (;;)
                                    {
                                        tick(32);
                                        at<int32_t>(fr + 20) = n26;
                                        at<int32_t>(fr + 16) = at<int32_t>(fr + 32);
                                        slot::dyn(n2, fr + 16, n3, n13, n14, n15, n16, n17, n18, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x11286e4u);
                                        if (n25 + 1 >= n20)
                                            break;
                                        n26 = n24 | n25 + 1;
                                        n25 += 1;
                                    }
                                }
                                n11 = at<int32_t>(p2 + 4);
                            }
                        }
                        if (n12 + 1 >= n11)
                            break;
                        p3 += 144;
                        n12 += 1;
                    }
                }
            }
            const int32_t n27 = slot::isysGroupForNext(n9, xd, nd, 0x1128710u);
            if (n27 == 0)
                break;
            n10 = at<int32_t>(n27);
            n9 = n27;
        }
    }
    const int32_t n28 = at<int32_t>(fr + 32);
    if (n28 == 0)
        return;
    slot::isysGroupForExit(n28, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1128730u);
}

// GetCollisionDBLastPointOnCurrentPlane (0x1128760)
int32_t GetCollisionDBLastPointOnCurrentPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::manager_sub_01118B88(n1, n2, n3, 1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// ChangeCollisionResourceAttribute (0x1128778)
uint64_t ChangeCollisionResourceAttribute(gptr<S5289> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6)
{
    int32_t n1{}, n2{}, n3{};
    gptr<S9786> p2{};
    uint64_t w8{}, w9{}, w7{};
    n1 = p1->i32_0030;
    p2 = p1->p_0034;
    if (n1 - 1 == -1)
        return 0xffffffffffffffffull;
    w8 = ~(w5 | 0ull);
    n2 = p2;
    n3 = n1 - 1;
    for (;;)
    {
        w9 = at<uint64_t>(n2);
        w7 = w9 & w1;
        if (w7 == w2)
        {
            if ((w9 & w3) != w4)
                goto L_11287c0;
            w7 = w9 & w8 | w6;
            at<uint64_t>(n2) = w7;
        }
L_11287c0:;
        if (n3 - 1 == -1)
            return w7;
        n2 += 16;
        n3 -= 1;
    }
}

// GetRayVolumeUncollisionPointForCamera (0x11287e0)
void GetRayVolumeUncollisionPointForCamera(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetRayVolumeUncollisionPoint(n1, n2, n3, n4, n5, g::a_01129af0, 0, 0, x1, fr, xd, nd, 0x112880cu);
}

// CollisionObjectJudgeCallbackExceptDescendOneObj (0x1128828)
int32_t CollisionObjectJudgeCallbackExceptDescendOneObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n2 != 0)
    {
        if (n1 == 0)
            return 1;
        for (;;)
        {
            if (n1 == n2)
                return 0;
            uint32_t nd{};
            float xd{};
            const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1128858u);
            if (p1 == 0)
                n1 = 0;
            else
            {
                n1 = at<int32_t>(p1 + 404);
                if (n1 != 0)
                    continue;
                n1 = GetLayoutParentObj(p1);
            }
            if (n1 == 0)
                break;
        }
    }
    return 1;
}

// DebugDispCollisionDBColor (0x11289f0)
int32_t DebugDispCollisionDBColor(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float xd{};
    slot::dyn(linkjal<0x1128a1cu>(), n1, 0, 0, 0, 0, 0, 0, 0, x1, x2, x3, x4, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1128a24u);
    slot::dyn(linkjal<0x1128a38u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1128a40u);
    uint32_t nd{};
    float x5{};
    const int32_t n2 = slot::manager_sub_011214D0(n1, 0, -1, x1, x2, x3, x1, x2, x3, x4, sp, x5, nd, 0x0u);
    r_f0 = x5;
    return n2;
}

// CheckCollisionInsideOfObjectBoundary (0x1128a88)
int32_t CheckCollisionInsideOfObjectBoundary(int32_t n1, gptr<S4069> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n2{};
    p2 = slot::GetLayoutClass(n1, fr, x3, nd, 0x1128aa4u);
    if (at<int8_t>(p2 + 440) == 0)
        n2 = 0;
    else
    {
        if (at<int8_t>(p2 + 443) == 0)
        {
            n2 = 0;
            goto L_1128b14;
        }
        p3 = at<int32_t>(p2 + 308);
        x4 = fin(at<float>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 44)) * fin(at<float>(p2 + 144)) + fin(x1);
        x5 = vusub(fin(p1->f32_0000), fin(at<float>(p3)));
        x6 = vusub(fin(p1->f32_0004), fin(at<float>(p3 + 4)));
        x7 = vusub(fin(p1->f32_0008), fin(at<float>(p3 + 8)));
        x2 = vusub(fin(p1->f32_000c), fin(at<float>(p3 + 12)));
        x8 = vumul(x6, x6);
        x9 = vumul(x7, x7);
        w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x2)) << 32;
        x3 = x4 * x4;
        n2 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0))) < x3 ? 1 : 0;
    }
L_1128b14:;
    vu.set(31, x2);
    vu.hset(2, w1);
    r_f0 = x3;
    return n2;
}

// getBossDBInfo (0x1128b28)
int32_t getBossDBInfo(gptr<S5301> p1, gptr<S5302> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1 = p1->i32_0030;
    if (n1 == 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::GetLayoutClass(p2->i32_0020, fr, xd, nd, 0x1128b64u);
        const uint32_t n2 = p2->i32_0024;
        const int32_t n3 = n2 & 0xffffffu;
        const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t p5 = slot::GetLayoutClass(p2->i32_0020, fr, xd, nd, 0x1128b8cu);
        const uint32_t n4 = (n2 >> 24 & 0x7fu) * 144;
        const uint32_t p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
        int32_t n5{};
        if (p2->i32_0024 >= 0)
            n5 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n4 + at<int32_t>(p6 + 8) + 84)) << 6) + at<int32_t>(p6 + 24) + 60);
        else
        {
            const uint32_t p7 = at<int32_t>(p6 + 8) + n4;
            if (at<uint8_t>(p7 + 8) == 0)
                n5 = at<int32_t>(n3 * 52 + at<int32_t>(p7 + 20) + 48);
            else
                n5 = at<uint16_t>(n3 * 20 + at<int32_t>(p7 + 20));
        }
        const uint32_t p8 = at<int32_t>(p4 + 52) + (n5 << 4);
        if (((uint32_t)at<uint64_t>(p8) & 1) == 0)
            return p8;
        p1->u64_0000 = p2->u64_0000;
        p1->u64_0008 = p2->u64_0008;
        p1->u64_0010 = p2->u64_0010;
        p1->u64_0018 = p2->u64_0018;
        p1->u64_0020 = p2->u64_0020;
        const uint64_t w1 = p2->u64_0028;
        p1->i32_0030 = 1;
        p1->u64_0028 = w1;
        n1 = 1;
    }
    return n1;
}

// GetColMultiDepVtxInfoVertexNormalWork (0x11290b8)
int32_t GetColMultiDepVtxInfoVertexNormalWork(gptr<S5317> p1, gptr<S5318> p2, gptr<S5319> p3)
{
    const int32_t n1 = p3->i32_0000;
    p1->i32_0000 = p3->i32_0004;
    if (n1 == -1)
    {
        const int32_t n2 = p2->p_0174;
        p1->i32_0004 = n2 + 64;
        return n2 + 64;
    }
    const int32_t n3 = (uint32_t)p2->p_0174->i32_0024 + n1 * 96 + 24;
    p1->i32_0004 = n3;
    return n3;
}

// iasmCalcCollisionMultiDepSurfBoundarySub (0x1129108)
void iasmCalcCollisionMultiDepSurfBoundarySub(int32_t n1, gptr<S5320> p1, gptr<S5321> p2, gptr<S5322> p3, float x1)
{
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p1->f32_0004);
    const float x5 = fin(p1->f32_0008);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p3->f32_0000);
    const float x10 = fin(p3->f32_0004);
    const float x11 = fin(p3->f32_0008);
    const float x12 = vumul(vuadd(vuadd(x3, x6), x9), x2);
    const float x13 = vumul(vuadd(vuadd(x4, x7), x10), x2);
    const float x14 = vumul(vuadd(vuadd(x5, x8), x11), x2);
    const float x15 = vusub(x3, x12);
    const float x16 = vusub(x4, x13);
    const float x17 = vusub(x5, x14);
    const float x18 = vusub(x6, x12);
    const float x19 = vusub(x7, x13);
    const float x20 = vusub(x8, x14);
    const float x21 = vusub(x9, x12);
    const float x22 = vusub(x10, x13);
    const float x23 = vusub(x11, x14);
    at<float>(n1) = x12;
    at<float>(n1 + 4) = x13;
    at<float>(n1 + 8) = x14;
    at<float>(n1 + 12) = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x15, x15), vumul(x16, x16)), vumul(x17, x17)), vuadd(vuadd(vumul(x18, x18), vumul(x19, x19)), vumul(x20, x20))), vuadd(vuadd(vumul(x21, x21), vumul(x22, x22)), vumul(x23, x23))));
}

// CalcCollisionMultiDepSurfBoundary (0x1129170)
uint32_t CalcCollisionMultiDepSurfBoundary(gptr<S5323> p1, gptr<S5324> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const gptr<S9790> p3 = p2->p_0174;
    const uint32_t p4 = p2->p_0184->i32_0020;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01116108(p4, fr, 0, (uint32_t)p3 + 40, p3->i32_0024, p2->i32_015c, at<int32_t>(p4 + 8), at<int32_t>(p4 + 20), at<int32_t>(p4 + 24) + (n1 << 6), fr, xd, nd, 0x11291c0u);
    const uint32_t p5 = at<int32_t>(fr);
    const uint32_t p6 = at<int32_t>(fr + 4);
    const uint32_t p7 = at<int32_t>(fr + 8);
    const float x1 = fin(at<float>(p5));
    const float x2 = fin(at<float>(p5 + 4));
    const float x3 = fin(at<float>(p5 + 8));
    const float x4 = fin(at<float>(p6));
    const float x5 = fin(at<float>(p6 + 4));
    const float x6 = fin(at<float>(p6 + 8));
    const float x7 = fin(at<float>(p7));
    const float x8 = fin(at<float>(p7 + 4));
    const float x9 = fin(at<float>(p7 + 8));
    const float x10 = vumul(vuadd(vuadd(x1, x4), x7), 0.3333333f);
    const float x11 = vumul(vuadd(vuadd(x2, x5), x8), 0.3333333f);
    const float x12 = vumul(vuadd(vuadd(x3, x6), x9), 0.3333333f);
    const float x13 = vusub(x1, x10);
    const float x14 = vusub(x2, x11);
    const float x15 = vusub(x3, x12);
    const float x16 = vusub(x4, x10);
    const float x17 = vusub(x5, x11);
    const float x18 = vusub(x6, x12);
    const float x19 = vusub(x7, x10);
    const float x20 = vusub(x8, x11);
    const float x21 = vusub(x9, x12);
    p1->f32_0000 = x10;
    p1->f32_0004 = x11;
    p1->f32_0008 = x12;
    p1->f32_000c = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x13, x13), vumul(x14, x14)), vumul(x15, x15)), vuadd(vuadd(vumul(x16, x16), vumul(x17, x17)), vumul(x18, x18))), vuadd(vuadd(vumul(x19, x19), vumul(x20, x20)), vumul(x21, x21))));
    r_f0 = 0.3333333f;
    return p7;
}

// manager_sub_01129258 (0x1129258)
void manager_sub_01129258(gptr<S5214> p1, int32_t n1, gptr<S5066> p2, gptr<S5067> p3)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p3->f32_0004;
    const float x4 = p3->f32_0008;
    const float x5 = vusub(1.0f, 0.5f);
    const float x6 = vuadd(vumul(fin(p2->f32_000c), 0.5f), vumul(fin(p3->f32_000c), x5));
    p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), 0.5f), vumul(fin(p3->f32_0000), x5));
    p1->f32_0004 = vuadd(vumul(fin(x1), 0.5f), vumul(fin(x3), x5));
    p1->f32_0008 = vuadd(vumul(fin(x2), 0.5f), vumul(fin(x4), x5));
    p1->f32_000c = x6;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const float x10 = vusub(fin(p2->f32_0000), fin(p3->f32_0000));
    const float x11 = vusub(fin(x7), fin(p3->f32_0004));
    const float x12 = vusub(fin(x8), fin(p3->f32_0008));
    const float x13 = vusub(fin(x9), fin(p3->f32_000c));
    const float x14 = vumul(x11, x11);
    const float x15 = vumul(x12, x12);
    at<float>(n1) = fsqrt(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x14), x15)) | 0))) * 0.5f;
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x9);
    vu.set(31, x13);
    vu.set(35, x5);
    vu.set(39, x6);
    vu.hset(2, (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32);
}

// manager_sub_011293E0 (0x11293e0)
int32_t manager_sub_011293E0(gptr<S5326> p1, float x1, float &r_f0)
{
    const float x2 = p1->f32_0000;
    int32_t n1{};
    if (fin(x2) <= fin(x1))
    {
        n1 = 1;
        r_f0 = x2;
        return n1;
    }
    n1 = 0;
    r_f0 = x2;
    return n1;
}

// GetCollisionDBNextSurfLinkComp (0x1129410)
int32_t GetCollisionDBNextSurfLinkComp(gptr<S5327> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112943cu);
    return at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 8) + (n1 >> 24 & 0x7fu) * 144 + 20) + (n1 & 0xffffffu) * 20 + 8;
}

// GetCollisionDBNextSurfLink (0x1129488)
int32_t GetCollisionDBNextSurfLink(gptr<S5328> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11294c0u);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p1->i32_0004 >= 0)
        return at<int32_t>(p3 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p3 + 8) + 84)) << 6) + 24;
    return at<int32_t>(at<int32_t>(p3 + 8) + n3 + 20) + n2 * 52 + 12;
}

// MakeCollisionPointCollisionInfo (0x1129550)
int32_t MakeCollisionPointCollisionInfo(gptr<S5329> p1, gptr<S5330> p2, gptr<S5331> p3, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p2->q_0000;
    p1->f32_0008 = x1;
    p1->q_0040 = q1;
    p1->f32_000c = x2;
    p1->i32_0000 = p3->i32_0000;
    p1->i32_0004 = p3->i32_0004;
    int32_t n1{};
    if (p3->i32_0004 >= 0)
    {
        p1->i32_0030 = 3;
        n1 = 3;
        vu.hset(2, q1.hi);
        return n1;
    }
    const int32_t n2 = p3->i32_0000;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11295a4u);
    p1->i32_0030 = 2;
    const uint32_t p5 = ((p3->u8_0007 & 0x7fu) << 6) + at<int32_t>(p4 + 356);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p2->f32_000c);
    const float x7 = at<float>(p5 + 4);
    const float x8 = at<float>(p5 + 8);
    const float x9 = at<float>(p5 + 12);
    const float x10 = at<float>(p5 + 20);
    const float x11 = at<float>(p5 + 24);
    const float x12 = at<float>(p5 + 28);
    const float x13 = at<float>(p5 + 36);
    const float x14 = at<float>(p5 + 40);
    const float x15 = at<float>(p5 + 44);
    const float x16 = at<float>(p5 + 52);
    const float x17 = at<float>(p5 + 56);
    const float x18 = at<float>(p5 + 60);
    p1->f32_0010 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x3), vumul(fin(at<float>(p5 + 16)), x4)), vumul(fin(at<float>(p5 + 32)), x5)), vumul(fin(at<float>(p5 + 48)), x6));
    p1->f32_0014 = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
    p1->f32_0018 = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
    p1->f32_001c = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
    const float x19 = p1->f32_0014;
    const float x20 = p1->f32_0018;
    const float x21 = p1->f32_001c;
    const float x22 = at<float>(p4 + 164);
    const float x23 = at<float>(p4 + 168);
    p1->f32_0010 = vumul(fin(p1->f32_0010), fin(at<float>(p4 + 160)));
    p1->f32_0014 = vumul(fin(x19), fin(x22));
    p1->f32_0018 = vumul(fin(x20), fin(x23));
    p1->f32_001c = x21;
    n1 = p4 + 160;
    vu.hset(2, q1.hi);
    return n1;
}

// GetSTPositionOfCollisionDB (0x1129630)
int32_t GetSTPositionOfCollisionDB(gptr<S5333> p1, int32_t n1, gptr<S5334> p2, gptr<S5335> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const uint32_t n2 = p2->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1129698u);
    float x1{}, x2{}, x3{};
    int32_t n6{};
    if (p2->i32_0004 >= 0)
    {
        const uint32_t p5 = at<int32_t>(p4 + 372);
        const uint32_t p6 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p6 + 8);
        slot::manager_sub_01116108(p6, fr + 48, 0, p5 + 40, at<int32_t>(p5 + 36), at<int32_t>(p4 + 348), n5, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), fr, xd, nd, 0x1129720u);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        n6 = at<int32_t>(fr + 52);
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p4, n4, n3, fr, xd, nd, 0x11296d4u);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        n6 = at<int32_t>(fr + 52);
    }
    const float x4 = at<float>(n6 + 4);
    const float x5 = at<float>(n6 + 8);
    const float x6 = at<float>(n6 + 12);
    const uint32_t p7 = at<int32_t>(fr + 48);
    const float x7 = fin(at<float>(p7));
    const float x8 = fin(at<float>(p7 + 4));
    const float x9 = fin(at<float>(p7 + 8));
    const float x10 = fin(at<float>(p7 + 12));
    const uint32_t p8 = fr;
    at<float>(p8) = vusub(fin(at<float>(n6)), x7);
    at<float>(p8 + 4) = vusub(fin(x4), x8);
    at<float>(p8 + 8) = vusub(fin(x5), x9);
    at<float>(p8 + 12) = vusub(fin(x6), x10);
    const uint32_t p9 = at<int32_t>(fr + 56);
    const float x11 = at<float>(p9 + 4);
    const float x12 = at<float>(p9 + 8);
    const float x13 = at<float>(p9 + 12);
    const uint32_t p10 = fr + 16;
    at<float>(p10) = vusub(fin(at<float>(p9)), x7);
    at<float>(p10 + 4) = vusub(fin(x11), x8);
    at<float>(p10 + 8) = vusub(fin(x12), x9);
    at<float>(p10 + 12) = vusub(fin(x13), x10);
    const uint32_t p11 = at<int32_t>(fr + 48);
    const float x14 = p3->f32_0004;
    const float x15 = p3->f32_0008;
    const float x16 = p3->f32_000c;
    const float x17 = at<float>(p11 + 4);
    const float x18 = at<float>(p11 + 8);
    const float x19 = at<float>(p11 + 12);
    at<float>(fr + 32) = vusub(fin(p3->f32_0000), fin(at<float>(p11)));
    at<float>(fr + 36) = vusub(fin(x14), fin(x17));
    at<float>(fr + 40) = vusub(fin(x15), fin(x18));
    at<float>(fr + 44) = vusub(fin(x16), fin(x19));
    const uint32_t p12 = fr;
    const float x20 = fin(at<float>(p12));
    const float x21 = fin(at<float>(p12 + 4));
    const float x22 = fin(at<float>(p12 + 8));
    const uint32_t p13 = fr + 16;
    const float x23 = fin(at<float>(p13));
    const float x24 = fin(at<float>(p13 + 4));
    const float x25 = fin(at<float>(p13 + 8));
    const float x26 = fin(at<float>(fr + 32));
    const float x27 = fin(at<float>(fr + 36));
    const float x28 = fin(at<float>(fr + 40));
    const float x29 = vusub(vumul(x21, x25), vumul(x24, x22));
    const float x30 = vusub(vumul(x22, x23), vumul(x25, x20));
    const float x31 = vusub(vumul(x20, x24), vumul(x23, x21));
    const float x32 = vusub(vumul(x30, x25), vumul(x24, x31));
    const float x33 = vusub(vumul(x31, x23), vumul(x25, x29));
    const float x34 = vusub(vumul(x29, x24), vumul(x23, x30));
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = vuadd(0.0f, 1.0f);
    const float x37 = vusub(vumul(x30, x22), vumul(x21, x31));
    const float x38 = vusub(vumul(x31, x20), vumul(x22, x29));
    const float x39 = vusub(vumul(x29, x21), vumul(x20, x30));
    const float x40 = vuadd(0.0f, 1.0f);
    const float x41 = vuadd(0.0f, 1.0f);
    const float x42 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x37, x26)), vumul(x40, vumul(x38, x27))), vumul(x40, vumul(x39, x28)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x37, x23)), vumul(x41, vumul(x38, x24))), vumul(x41, vumul(x39, x25)))) | 0))));
    p1->f32_0000 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x32, x26)), vumul(x35, vumul(x33, x27))), vumul(x35, vumul(x34, x28)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x32, x20)), vumul(x36, vumul(x33, x21))), vumul(x36, vumul(x34, x22)))) | 0))));
    at<float>(n1) = x42;
    float x43 = p1->f32_0000;
    const float x44 = fin(x43);
    int32_t n7{};
    if (x44 >= -2e-05f)
    {
        if (x42 < -2e-05f)
        {
            n7 = 0;
            vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
            r_f0 = x43;
            return n7;
        }
        x43 = x44 + x42 - 1.0f;
        if (2e-05f >= x43)
        {
            n7 = 1;
            vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
            r_f0 = x43;
            return n7;
        }
    }
    n7 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
    r_f0 = x43;
    return n7;
}

// manager_sub_011298A8 (0x11298a8)
int32_t manager_sub_011298A8(gptr<S5117> p1, int32_t n1, int32_t n2, gptr<S5233> p2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01118B88(fr, n3, n2, 1, fr, xd, nd, 0x11298ecu);
    q128 q1 = p2->q_0000;
    at<q128>(fr + 16) = q1;
    vu.hset(3, q1.hi);
    float x2{};
    const int32_t n4 = slot::manager_sub_0111C078(p1, n1, fr, fr + 16, n3, x1, fr, x2, nd, 0x1129914u);
    uint64_t w1 = vu.hget(2);
    int32_t n5{};
    if (n4 != 1)
        n5 = 0;
    else
    {
        q128 q2 = p1->q_0040;
        at<q128>(fr + 16) = q2;
        n5 = 1;
        w1 = q2.hi;
    }
    if (n4 != 0)
    {
        vu.hset(2, w1);
        r_f0 = x2;
        return n5;
    }
    vu.hset(2, w1);
    const int32_t n6 = slot::manager_sub_0111C810(p1, n1, fr, fr + 16, n3, x1, fr, x2, nd, 0x1129958u);
    w1 = vu.hget(2);
    n5 = n6 != 0 ? 1 : n5;
    vu.hset(2, w1);
    r_f0 = x2;
    return n5;
}

// GetCollisionDynamicsProjectionFloatPosition (0x1129a38)
int32_t GetCollisionDynamicsProjectionFloatPosition(gptr<S5338> p1, gptr<S5339> p2, gptr<S1105> p3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    const float x3 = GetPlaneFittingPointForUnnormalizedPlane(fr, (uint32_t)p2 + 16, p3);
    const float x4 = fin(p2->f32_0010);
    const float x5 = fin(p2->f32_0014);
    const float x6 = fin(p2->f32_0018);
    const float x7 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6))));
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    p1->f32_0000 = vuadd(fin(at<float>(fr)), vumul(vumul(x4, x7), x2));
    p1->f32_0004 = vuadd(fin(x8), vumul(vumul(x5, x7), x2));
    p1->f32_0008 = vuadd(fin(x9), vumul(vumul(x6, x7), x2));
    p1->f32_000c = x10;
    r_f0 = x3;
    return fr + 16;
}

// manager_sub_01129AC8 (0x1129ac8)
int32_t manager_sub_01129AC8(gptr<S5345> p1, int32_t n1, uint32_t sp)
{
    const int32_t n2 = p1->p_0184->i32_0020;
    return RelocateCollisionWork(n1, n2, sp);
}

// InitCollisionEdgeLinkDB (0x1129b28)
int32_t InitCollisionEdgeLinkDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    int32_t n8{};
    if (n2 == 0)
    {
        n8 = 0;
        vu.hset(3, w1);
        return n8;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1129b54u);
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 20, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1129b70u);
    at<int8_t>(p1 + 18) = 0;
    at<int32_t>(p1 + 20) = -1;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 28) = 0;
    q128 q1 = g::q_001e0fb0;
    at<int32_t>(p1 + 36) = n9;
    at<q128>(p1) = q1;
    at<int32_t>(p1 + 16) = n2;
    at<int32_t>(p1 + 32) = 0;
    w1 = q1.hi;
    n8 = p1;
    vu.hset(3, w1);
    return n8;
}

// ReleaseCollisionEdgeLinkDB (0x1129bc8)
float ReleaseCollisionEdgeLinkDB(gptr<S5348> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->i32_0000;
    if (p2 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::iosFree(at<int32_t>(p2 + 36), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1129bf0u);
    slot::iosFree(p2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1129bf8u);
    p1->i32_0000 = 0;
    return x1;
}

// GetCollisionEdgeLinkDBVWallFinder (0x1129c10)
int32_t GetCollisionEdgeLinkDBVWallFinder(gptr<S5349> p1, gptr<S5350> p2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    float xd{};
    gptr<S1105> p3{};
    uint32_t p4{};
    n1 = p2->i32_0004;
    n2 = p2->i32_0000;
    if ((n1 < n2 ? n1 : n2) == 0)
        n3 = 0;
    else
    {
        n4 = p1->i32_001c;
        if (n4 == 0)
        {
            p1->i32_0020 = 0;
            return 0;
        }
        n3 = slot::dyn(n4, p1, p2, p2, n1, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1129c70u);
        p3 = p1->p_0024;
        at<int32_t>(fr + 32) = p3;
        if (n3 - 1 != -1)
        {
            p4 = p3;
            n5 = n3 - 1;
            for (;;)
            {
                tick(32);
                tick(8);
                GetCollisionEdgePointerVertexPoint3(fr, p4, fr);
                at<int32_t>(p4 + 16) = 0;
                n6 = at<int32_t>(fr + 32);
                at<int32_t>(p4 + 12) = 0;
                if (n3 - 1 != -1)
                {
                    n7 = n3 - 1;
                    for (;;)
                    {
                        tick(32);
                        if (p4 != n6)
                        {
                            tick(8);
                            GetCollisionEdgePointerVertexPoint(fr + 16, n6, fr);
                            n8 = at<int32_t>(fr + 16);
                            n9 = at<int32_t>(fr);
                            n10 = at<int32_t>(fr + 20);
                            if (n9 == n8 || n9 == n10)
                            {
                                at<int32_t>(p4 + 12) = n6;
                                n11 = at<int32_t>(fr + 4);
                                n8 = at<int32_t>(fr + 16);
                            }
                            else
                                n11 = at<int32_t>(fr + 4);
                            n12 = at<int32_t>(fr + 20);
                            if (n11 != n8 && n11 != n12)
                                goto L_1129d04;
                            at<int32_t>(p4 + 16) = n6;
                        }
L_1129d04:;
                        if (n7 - 1 == -1)
                            break;
                        n6 += 20;
                        n7 -= 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p4 += 20;
                n5 -= 1;
            }
        }
    }
    p1->i32_0020 = n3;
    return n3;
}

// ReconstructCollisionEdgeLinkDBVWallFinder (0x1129d50)
float ReconstructCollisionEdgeLinkDBVWallFinder(gptr<S5351> p1, gptr<S5352> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    bool b1{};
    gptr<S1105> p3{};
    uint32_t p4{};
    if (p1->i32_0020 == 0)
        return x1;
    n1 = p2->i32_0004;
    n2 = p2->i32_0000;
    b1 = n1 < n2;
    if ((b1 ? n1 : n2) == 0)
        n3 = 0;
    else
    {
        n4 = p1->i32_001c;
        if (n4 == 0)
        {
            p1->i32_0020 = 0;
            goto L_1129e64;
        }
        n3 = slot::dyn(n4, p1, p2, (int32_t)(b1), 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x1129db8u);
        p3 = p1->p_0024;
        at<int32_t>(fr + 32) = p3;
        if (n3 - 1 != -1)
        {
            p4 = p3;
            n5 = n3 - 1;
            for (;;)
            {
                tick(32);
                tick(8);
                x1 = GetCollisionEdgePointerVertexPoint3(fr, p4, fr);
                at<int32_t>(p4 + 16) = 0;
                n6 = at<int32_t>(fr + 32);
                at<int32_t>(p4 + 12) = 0;
                if (n3 - 1 != -1)
                {
                    n7 = n3 - 1;
                    for (;;)
                    {
                        tick(32);
                        if (p4 != n6)
                        {
                            tick(8);
                            x1 = GetCollisionEdgePointerVertexPoint(fr + 16, n6, fr);
                            n8 = at<int32_t>(fr + 16);
                            n9 = at<int32_t>(fr);
                            n10 = at<int32_t>(fr + 20);
                            if (n9 == n8 || n9 == n10)
                            {
                                at<int32_t>(p4 + 12) = n6;
                                n11 = at<int32_t>(fr + 4);
                                n8 = at<int32_t>(fr + 16);
                            }
                            else
                                n11 = at<int32_t>(fr + 4);
                            n12 = at<int32_t>(fr + 20);
                            if (n11 != n8 && n11 != n12)
                                goto L_1129e4c;
                            at<int32_t>(p4 + 16) = n6;
                        }
L_1129e4c:;
                        if (n7 - 1 == -1)
                            break;
                        n6 += 20;
                        n7 -= 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p4 += 20;
                n5 -= 1;
            }
        }
    }
    p1->i32_0020 = n3;
L_1129e64:;
    return x1;
}

// InitializeCollisionFinder (0x1129ed8)
void InitializeCollisionFinder(gptr<S5357> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0004 = n3;
    p1->i32_0008 = n4;
    p1->p_000c = n1;
    p1->i32_0010 = n2;
    const int32_t n5 = n1 == 0 || n2 == 0 ? 0 : 1;
    uint32_t nd{};
    float xd{};
    if (n5 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, n1, n2, n3, n4, 0, 0, 0, fr, xd, nd, 0x1129f84u);
        return;
    }
    const int32_t n6 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n7 = p1->i32_0010;
    int32_t n8 = (n6 < 0 ? n6 : 0) - 1;
    const gptr<S9793> p2 = p1->p_000c;
    if (n8 != -1)
    {
        int32_t n9 = p2;
        for (;;)
        {
            if (at<int32_t>(n9) != 0)
                slot::DeleteTwoWayLink(n7, xd, nd, 0x1129f5cu);
            if (n8 - 1 == -1)
                break;
            n9 += 8;
            n7 += 12;
            n8 -= 1;
        }
        p1->i32_0000 = 0;
    }
}

// InitCollisionFinder (0x112a038)
int32_t InitCollisionFinder(gptr<S5358> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 << 3, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x112a070u);
    float x1{};
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 12, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a08cu);
    p1->i32_0004 = n2;
    p1->i32_0008 = -1;
    p1->p_000c = n8;
    p1->i32_0010 = n9;
    const int32_t n10 = n8 == 0 || n9 == 0 ? 0 : 1;
    if (n10 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a124u);
        r_f0 = x1;
        return 0;
    }
    const int32_t n12 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n13 = p1->i32_0010;
    int32_t n14 = (n12 < 0 ? n12 : 0) - 1;
    const gptr<S9794> p2 = p1->p_000c;
    if (n14 != -1)
    {
        int32_t n15 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n15) != 0)
                slot::DeleteTwoWayLink(n13, x1, nd, 0x112a0fcu);
            if (n14 - 1 == -1)
                break;
            n15 += 8;
            n13 += 12;
            n14 -= 1;
        }
        p1->i32_0000 = 0;
    }
    r_f0 = x1;
    return 1;
}

// InitCollisionFinderWithRelyNumber (0x112a148)
int32_t InitCollisionFinderWithRelyNumber(gptr<S5365> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 << 3, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x112a184u);
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 12, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x112a1a0u);
    p1->i32_0004 = n2;
    p1->i32_0008 = n3;
    p1->p_000c = n8;
    p1->i32_0010 = n9;
    const int32_t n10 = n8 == 0 || n9 == 0 ? 0 : 1;
    if (n10 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x112a22cu);
        return 0;
    }
    const int32_t n12 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n13 = p1->i32_0010;
    int32_t n14 = (n12 < 0 ? n12 : 0) - 1;
    const gptr<S9795> p2 = p1->p_000c;
    if (n14 != -1)
    {
        int32_t n15 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n15) != 0)
                slot::DeleteTwoWayLink(n13, xd, nd, 0x112a204u);
            if (n14 - 1 == -1)
                break;
            n15 += 8;
            n13 += 12;
            n14 -= 1;
        }
        p1->i32_0000 = 0;
    }
    return 1;
}

// ReleaseCollisionFinder (0x112a380)
float ReleaseCollisionFinder(gptr<S5370> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9796> p2 = p1->p_000c;
    const int32_t n6 = p2 == 0 || p1->i32_0010 == 0 ? 0 : 1;
    if (n6 == 0)
        return x1;
    const int32_t n7 = p1->i32_0000;
    const int32_t n8 = p1->i32_0004;
    int32_t n9 = (n8 < n7 ? n8 : n7) - 1;
    int32_t n10 = p1->i32_0010;
    int32_t n11{}, n12{};
    uint32_t nd{};
    float xd{};
    if (n9 == -1)
    {
        n11 = p2;
        n12 = p2;
    }
    else
    {
        int32_t n13 = p2;
        n12 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n13) != 0)
                slot::DeleteTwoWayLink(n10, xd, nd, 0x112a3fcu);
            if (n9 - 1 == -1)
                break;
            n13 += 8;
            n10 += 12;
            n9 -= 1;
        }
        n11 = p1->p_000c;
    }
    p1->i32_0000 = 0;
    slot::iosFree(n11, n11, n12, n1, n2, n3, n4, n5, fr, xd, nd, 0x112a418u);
    slot::iosFree(p1->i32_0010, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a420u);
    p1->p_000c = 0;
    p1->i32_0010 = 0;
    return x1;
}

// InitCollisionWideAreaSearchInfo (0x112a4f0)
int32_t InitCollisionWideAreaSearchInfo(gptr<S5378> p1)
{
    uint32_t p2 = g::a_0118cea0;
    uint32_t p3 = p1;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == g::a_0118cf80)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
    return p2 + 32;
}

// GetCollisionWideAreaSearch (0x112a548)
int32_t GetCollisionWideAreaSearch(gptr<S5379> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    if (n1 != 0)
        return n1;
    const int32_t n2 = p1->i32_0004;
    p1->i32_0004 = n2 + 1;
    if (n2 > 0)
    {
        uint32_t nd{};
        float xd{};
        slot::GetGeometryPointerPosition(fr, (uint32_t)p1 + 32, fr, xd, nd, 0x112a588u);
        slot::GetGeometryPointerPosition(fr + 16, (uint32_t)p1 + 96, fr, xd, nd, 0x112a594u);
        const int32_t n3 = slot::ClipCollisionDirect((uint32_t)p1 + 160, fr, fr + 16, g::i32_0118ce90, fr, xd, nd, 0x112a5acu);
        p1->i32_0004 = 0;
        p1->i32_0000 = n3 == 0 ? 1 : 2;
    }
    return p1->i32_0000;
}

// RequestCollisionWideAreaSearch (0x112a5d8)
int32_t RequestCollisionWideAreaSearch(gptr<S5380> p1, int32_t n1, int32_t n2)
{
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 32, n1, xd, nd, 0x112a600u);
    slot::CopyGeometryPointer((uint32_t)p1 + 96, n2, xd, nd, 0x112a60cu);
    return 0;
}

// DebugTestWideAreaSearch (0x112a630)
int32_t DebugTestWideAreaSearch(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1 + 32, fr, xd, nd, 0x112a650u);
    slot::GetGeometryPointerPosition(fr + 16, n1 + 96, fr, xd, nd, 0x112a660u);
    float x1{};
    const int32_t n2 = slot::ClipCollisionDirect(n1 + 160, fr, fr + 16, g::i32_0118ce90, fr, x1, nd, 0x112a678u);
    r_f0 = x1;
    return n2;
}

// CheckCollisionInsideOfSurfaceXZ (0x112c780)
int32_t CheckCollisionInsideOfSurfaceXZ(int32_t n1, int32_t n2, gptr<S5396> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    float x5 = vu.get(35);
    float x6 = vu.get(39);
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, n4{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{};
    int32_t n3{}, n5{}, n6{};
    at<int32_t>(fr + 88) = n1;
    p2 = slot::GetLayoutClass(n2, fr, x7, nd, 0x112c7ccu);
    if (at<int8_t>(p2 + 440) == 0 || at<int8_t>(p2 + 443) == 0)
        n3 = 0;
    else
    {
        p3 = at<int32_t>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 8);
        if (at<int32_t>(p3 + 16) > 0)
        {
            n4 = 0;
            for (;;)
            {
                x8 = fin(x6);
                vu.hset(2, w1);
                vu.set(35, x5);
                p4 = slot::getLayoutClassCollisionIndepSurfBoundary(p2, 0, n4, fr, xd, nd, 0x112c83cu);
                x9 = vu.get(35);
                x10 = fin(at<float>(p4 + 12));
                x1 = at<float>(p4 + 4);
                x2 = at<float>(p4 + 8);
                x3 = at<float>(p4 + 12);
                x11 = vusub(fin(at<float>(p4)), fin(p1->f32_0000));
                x12 = vusub(fin(x2), fin(p1->f32_0008));
                x4 = vusub(fin(x3), fin(p1->f32_000c));
                x13 = vumul(x12, x12);
                w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x4)) << 32;
                x7 = x10 * x10;
                if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x11, x11), x13)) | 0))) < x7)
                {
                    at<int32_t>(fr + 4) = n4 | 0x80000000u;
                    at<int32_t>(fr) = n2;
                    vu.hset(2, w1);
                    GetCollisionDBVertexPoint(fr + 16, fr, fr);
                    x14 = fin(vu.get(35));
                    x15 = vu.get(41);
                    x16 = vu.get(42);
                    x17 = vu.get(43);
                    p5 = at<int32_t>(fr + 20);
                    p6 = at<int32_t>(fr + 16);
                    x18 = at<float>(p5 + 4);
                    x19 = at<float>(p5 + 8);
                    x20 = at<float>(p5 + 12);
                    x21 = at<float>(p6 + 4);
                    x22 = at<float>(p6 + 8);
                    p7 = fr + 32;
                    at<float>(p7) = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
                    at<float>(p7 + 4) = vusub(fin(x18), fin(x21));
                    at<float>(p7 + 8) = vusub(fin(x19), fin(x22));
                    at<float>(p7 + 12) = x20;
                    p8 = at<int32_t>(fr + 24);
                    p9 = at<int32_t>(fr + 16);
                    x23 = at<float>(p8 + 4);
                    x24 = at<float>(p8 + 8);
                    x25 = at<float>(p8 + 12);
                    x26 = at<float>(p9 + 4);
                    x27 = at<float>(p9 + 8);
                    p10 = fr + 48;
                    at<float>(p10) = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
                    at<float>(p10 + 4) = vusub(fin(x23), fin(x26));
                    at<float>(p10 + 8) = vusub(fin(x24), fin(x27));
                    at<float>(p10 + 12) = x25;
                    p11 = at<int32_t>(fr + 16);
                    x28 = p1->f32_0004;
                    x29 = p1->f32_0008;
                    x30 = p1->f32_000c;
                    x31 = at<float>(p11 + 4);
                    x32 = at<float>(p11 + 8);
                    p12 = fr + 64;
                    at<float>(p12) = vusub(fin(p1->f32_0000), fin(at<float>(p11)));
                    at<float>(p12 + 4) = vusub(fin(x28), fin(x31));
                    at<float>(p12 + 8) = vusub(fin(x29), fin(x32));
                    at<float>(p12 + 12) = x30;
                    at<float>(fr + 68) = 0.0f;
                    at<float>(fr + 52) = 0.0f;
                    at<float>(fr + 36) = 0.0f;
                    p13 = fr + 32;
                    x33 = fin(at<float>(p13));
                    x1 = at<float>(p13 + 4);
                    x34 = fin(x1);
                    x2 = at<float>(p13 + 8);
                    x35 = fin(x2);
                    x3 = at<float>(p13 + 12);
                    p14 = fr + 48;
                    x36 = fin(at<float>(p14));
                    x37 = fin(at<float>(p14 + 4));
                    x38 = fin(at<float>(p14 + 8));
                    p15 = fr + 64;
                    x39 = fin(at<float>(p15));
                    x40 = fin(at<float>(p15 + 4));
                    x41 = fin(at<float>(p15 + 8));
                    x4 = at<float>(p15 + 12);
                    x42 = vusub(vumul(x34, x38), vumul(x37, x35));
                    x43 = vusub(vumul(x35, x36), vumul(x38, x33));
                    x44 = vusub(vumul(x33, x37), vumul(x36, x34));
                    x9 = vusub(x14, x14);
                    x45 = vusub(vumul(x43, x38), vumul(x37, x44));
                    x46 = vusub(vumul(x44, x36), vumul(x38, x42));
                    x47 = vusub(vumul(x42, x37), vumul(x36, x43));
                    x48 = vusub(x8, x8);
                    x49 = vuadd(0.0f, 1.0f);
                    x50 = vuadd(0.0f, 1.0f);
                    x7 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x45, x39)), vumul(x49, vumul(x46, x40))), vumul(x49, vumul(x47, x41)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x45, x33)), vumul(x50, vumul(x46, x34))), vumul(x50, vumul(x47, x35)))) | 0))));
                    x51 = vusub(vumul(x43, x35), vumul(x34, x44));
                    x52 = vusub(vumul(x44, x33), vumul(x35, x42));
                    x53 = vusub(vumul(x42, x34), vumul(x33, x43));
                    x6 = vusub(x48, x48);
                    x54 = vuadd(0.0f, 1.0f);
                    x55 = vuadd(0.0f, 1.0f);
                    w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(x17)) << 32;
                    x56 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x51, x39)), vumul(x54, vumul(x52, x40))), vumul(x54, vumul(x53, x41)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x51, x36)), vumul(x55, vumul(x52, x37))), vumul(x55, vumul(x53, x38)))) | 0))));
                    at<float>(fr + 80) = x7;
                    at<float>(fr + 84) = x56;
                    if (-2e-05f < x7)
                    {
                        if (-2e-05f >= x56)
                        {
                            n5 = at<int32_t>(p3 + 16);
                            x5 = x9;
                            goto L_112c9dc;
                        }
                        x7 = x7 + x56 - 1.0f;
                        if (x7 >= 2e-05f)
                        {
                            n5 = at<int32_t>(p3 + 16);
                            x5 = x9;
                            goto L_112c9dc;
                        }
                        break;
                    }
                }
                n5 = at<int32_t>(p3 + 16);
                x5 = x9;
L_112c9dc:;
                if ((int32_t)(n4 + 1) >= n5)
                    goto L_112c9ec;
                n4 += 1;
            }
            vu.hset(2, w1);
            n6 = slot::GetCollisionDBAttributeAdr(fr, fr, x7, nd, 0x112c9c0u);
            at<uint64_t>(at<int32_t>(fr + 88)) = at<uint64_t>(n6);
            x5 = x9;
            n3 = 1;
            goto L_112c9f0;
        }
L_112c9ec:;
        n3 = 0;
    }
L_112c9f0:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.set(35, x5);
    vu.set(39, x6);
    vu.hset(2, w1);
    r_f0 = x7;
    return n3;
}

// ClipCollisionDirectExceptObj (0x1131c50)
int32_t ClipCollisionDirectExceptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::ClipCollisionDirectCallBack(n1, n2, n3, n4, g::a_01131d70, 0, 0, 0, fr, x1, nd, 0x1131c74u);
    r_f0 = x1;
    return n5;
}

// GetGeometryPointerVirtualSurfacePlane (0x1132650)
int32_t GetGeometryPointerVirtualSurfacePlane(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{};
    q128 q1{}, q2{};
    uint64_t w2{};
    n1 = p2->i32_0030;
    if (n1 >= 2)
    {
        if (n1 < 6)
        {
            if ((uint32_t)n1 >= 9u)
                n2 = 0;
            else
            {
                switch (n1)
                {
                case 0: case 1: case 6: case 7: case 8:
                {
                    n2 = 0;
                    goto L_11326cc;
                }
                case 2: case 3: case 4: case 5:
                {
                    n2 = p2;
                    goto L_11326cc;
                }
                default: __builtin_unreachable();
                }
            }
L_11326cc:;
            if (n2 == 0)
                n3 = g::a_001e0fb0;
            else
            {
                n3 = slot::GetCollisionDBPlane(n2, fr, xd, nd, 0x11326e0u);
                x1 = vu.get(31);
            }
            q1 = at<q128>(n3);
            p1->q_0000 = q1;
            n4 = 1;
            w2 = q1.hi;
            goto L_113278c;
        }
        if (n1 == 9)
        {
            slot::GetGeometryPointerPosition(fr, p2, fr, xd, nd, 0x11326f8u);
            w1 = vu.hget(3);
            GetClothQuaternion(fr + 16, p2->p_0000, p2->p_0004, 0, p2->f32_0008, fr, xd);
            w2 = vu.hget(2);
            x2 = fin(at<float>(fr + 16));
            x3 = fin(at<float>(fr + 20));
            x4 = fin(at<float>(fr + 24));
            x5 = fin(at<float>(fr + 28));
            x1 = vumul(x2, x5);
            x6 = vuadd(1.0f, 1.0f);
            p1->f32_0000 = vumul(vuadd(vumul(x3, x2), vumul(x5, x4)), x6);
            p1->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x4, x4)), x6), 1.0f);
            p1->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x4, x3)), x1), x6);
            p1->f32_000c = vusub(1.0f, 1.0f);
            CompletePlaneD(p1, fr);
            n4 = 0;
            goto L_1132790;
        }
    }
    slot::GetGeometryPointerPosition(fr + 16, p2, fr, xd, nd, 0x1132770u);
    x1 = vu.get(31);
    w2 = vu.hget(2);
    q2 = g::q_001e0fb0;
    p1->q_0000 = q2;
    vu.hset(3, q2.hi);
    CompletePlaneD(p1, fr + 16);
    n4 = 0;
    w1 = q2.hi;
L_113278c:;
L_1132790:;
    vu.set(31, x1);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n4;
}

// GetGeometryPointerSurfaceSlopeDegree (0x11327f8)
float GetGeometryPointerSurfaceSlopeDegree(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, nd{};
    int32_t n2{}, n3{};
    float xd{};
    n1 = p1->i32_0030;
    if (n1 >= 9u)
        n2 = 0;
    else
    {
        switch (n1)
        {
        case 0: case 1: case 6: case 7: case 8:
        {
            n2 = 0;
            goto L_113282c;
        }
        case 2: case 3: case 4: case 5:
        {
            n2 = p1;
            goto L_113282c;
        }
        default: __builtin_unreachable();
        }
    }
L_113282c:;
    if (n2 == 0)
        n3 = g::a_001e0fb0;
    else
        n3 = slot::GetCollisionDBPlane(n2, fr, xd, nd, 0x1132840u);
    return GetPlaneSlopeDegree(n3, fr + 16);
}

// GetGeometryPointerSurfacePlane (0x1132850)
int32_t GetGeometryPointerSurfacePlane(gptr<S5403> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t n1{}, nd{};
    int32_t n2{};
    float xd{};
    n1 = p1->i32_0030;
    if (n1 >= 9u)
        n2 = 0;
    else
    {
        switch (n1)
        {
        case 0: case 1: case 6: case 7: case 8:
        {
            n2 = 0;
            goto L_1132884;
        }
        case 2: case 3: case 4: case 5:
        {
            n2 = p1;
            goto L_1132884;
        }
        default: __builtin_unreachable();
        }
    }
L_1132884:;
    if (n2 == 0)
        return g::a_001e0fb0;
    return slot::GetCollisionDBPlane(n2, fr, xd, nd, 0x1132898u);
}

// GetGeometryPointerScale (0x1132910)
void GetGeometryPointerScale(int32_t n1, gptr<S3546> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint64_t w1{};
    if (p1->i32_0030 != 1)
    {
        q128 q1 = g::q_001e0fe0;
        at<q128>(n1) = q1;
        w1 = q1.hi;
        vu.hset(3, w1);
        return;
    }
    GetMotionNodeGeoToolCoord(fr, fr + 16, n1, p1->i32_0000, p1->i32_0004, 1, fr);
    w1 = vu.hget(3);
    vu.hset(3, w1);
}

// SetGeometryPointerGlobalStatePointer (0x1132970)
void SetGeometryPointerGlobalStatePointer(gptr<S5406> p1, int32_t n1, int32_t n2, gptr<S5407> p2, gptr<S5408> p3)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = n1;
    p1->i32_0030 = 6;
    p1->i32_0004 = n2;
    q128 q1 = p2->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p3->q_0000;
    p1->q_0020 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// SetGeometryPointerGlobalStatePosPointer (0x1132998)
uint64_t SetGeometryPointerGlobalStatePosPointer(gptr<S5409> p1, int32_t n1, int32_t n2, gptr<S5410> p2, gptr<S5411> p3)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = n1;
    p1->i32_0030 = 7;
    p1->i32_0004 = n2;
    q128 q1 = p2->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p3->q_0000;
    p1->q_0020 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    return q1.lo;
}

// ConvertGeometryPointerZNormalMode (0x1132a20)
float ConvertGeometryPointerZNormalMode(gptr<S3889> p1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{};
    uint32_t nd{};
    float xd{};
    p1->u64_0000 = p2->u64_0000;
    p1->u64_0008 = p2->u64_0008;
    p1->u64_0010 = p2->u64_0010;
    p1->u64_0018 = p2->u64_0018;
    p1->u64_0020 = p2->u64_0020;
    p1->u64_0028 = p2->u64_0028;
    p1->u64_0030 = p2->u64_0030;
    p1->u64_0038 = p2->u64_0038;
    n1 = p2->i32_0030;
    if ((uint32_t)(n1 - 2) < 9u)
    {
        switch (n1 - 2)
        {
        case 0: case 1:
        {
            goto L_1132ac4;
        }
        case 2:
        {
            slot::GetGeometryPointerPosition(fr, p2, fr, xd, nd, 0x1132ab4u);
            x1 = GetGeometryPointerWithCollisionDBDataGlobalPoint(p1, p2, fr, fr);
            goto L_1132ac4;
        }
        case 3: case 8:
        {
            return x1;
        }
        case 4: case 5: case 6: case 7:
        {
            goto L_1132ad4;
        }
        default: __builtin_unreachable();
        }
L_1132ac4:;
        p1->i32_0030 = 5;
        return x1;
    }
L_1132ad4:;
    slot::iosJumpRecoverPoint(g::a_01195560, n1, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x1132adcu);
    return x1;
}

// GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion (0x1132b48)
int32_t GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion(int32_t n1, gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t n2{}, nd{};
    int32_t n3{}, n4{}, n5{};
    float xd{}, x1{};
    n2 = p1->i32_0030;
    if (n2 < 9u)
    {
        switch (n2)
        {
        case 0: case 1: case 6: case 7: case 8:
        {
            goto L_1132b88;
        }
        case 2: case 3: case 4: case 5:
        {
            n3 = p1;
            goto L_1132b8c;
        }
        default: __builtin_unreachable();
        }
    }
L_1132b88:;
    n3 = 0;
L_1132b8c:;
    if (n3 == 0)
        n4 = g::a_001e0fb0;
    else
        n4 = slot::GetCollisionDBPlane(n3, fr, xd, nd, 0x1132ba0u);
    n5 = GetPlaneZTopYPlaneCoordQuaternion(n1, n4, fr + 16, x1);
    r_f0 = x1;
    return n5;
}

// GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion (0x1132bb8)
void GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n2{}, nd{};
    int32_t n3{}, n4{};
    float xd{}, x1{}, x2{}, x3{};
    n2 = p1->i32_0030;
    if (n2 < 9u)
    {
        switch (n2)
        {
        case 0: case 1: case 6: case 7: case 8:
        {
            goto L_1132bf8;
        }
        case 2: case 3: case 4: case 5:
        {
            n3 = p1;
            goto L_1132bfc;
        }
        default: __builtin_unreachable();
        }
    }
L_1132bf8:;
    n3 = 0;
L_1132bfc:;
    if (n3 == 0)
        n4 = g::a_001e0fb0;
    else
        n4 = slot::GetCollisionDBPlane(n3, fr, xd, nd, 0x1132c10u);
    GetPlaneTopDir(fr, n4, fr);
    x1 = at<float>(n4 + 4);
    x2 = at<float>(n4 + 8);
    x3 = at<float>(n4 + 12);
    at<float>(fr + 16) = vumul(fin(at<float>(n4)), -1.0f);
    at<float>(fr + 20) = vumul(fin(x1), -1.0f);
    at<float>(fr + 24) = vumul(fin(x2), -1.0f);
    at<float>(fr + 28) = x3;
    slot::GetQuaternionByAxisDirZY(n1, fr + 16, fr, fr, xd, nd, 0x1132c4cu);
}

// SetGeometryPointerNodePosStateGlobalRot (0x1132c88)
void SetGeometryPointerNodePosStateGlobalRot(gptr<S5417> p1, int32_t n1, int32_t n2, gptr<S5418> p2, gptr<S5419> p3)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = n1;
    p1->i32_0030 = 8;
    p1->i32_0004 = n2;
    q128 q1 = p2->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p3->q_0000;
    p1->q_0020 = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
}

// GetGeometryPointerWithCollisionAttributeJudgeFunc (0x1132d00)
int32_t GetGeometryPointerWithCollisionAttributeJudgeFunc(gptr<S5282> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float xd{};
    const int32_t n3 = GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(fr, n1, n2, fr, xd);
    if (n3 == 0)
        return n3;
    tick(8);
    MakeGeometryPointerCollisionInfo(p1, g::a_001e0fd0, fr, 0.0f, 0.0f, fr);
    return n3;
}

// ExchangeGeometryPointerCollisionEdgeOtherSideInfo (0x1132d80)
void ExchangeGeometryPointerCollisionEdgeOtherSideInfo(gptr<S5285> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = GetCollisionEdgePointerOtherSideCollisionEdge(fr, p2, fr);
    if (n1 == 0)
    {
        p1->u64_0000 = p2->u64_0000;
        p1->u64_0008 = p2->u64_0008;
        p1->u64_0010 = p2->u64_0010;
        p1->u64_0018 = p2->u64_0018;
        p1->u64_0020 = p2->u64_0020;
        p1->u64_0028 = p2->u64_0028;
        p1->u64_0030 = p2->u64_0030;
        p1->u64_0038 = p2->u64_0038;
        return;
    }
    MakeGeometryPointerCollisionEdgeInfo(p1, fr, (int32_t)(p2->p_0010 == 0), p2->f32_000c);
}

// GetMultiLocalizeMatrix (0x1132e20)
void GetMultiLocalizeMatrix(gptr<S5421> p1, gptr<S5422> p2, int32_t n1)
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
    float x1 = vu.get(99);
    float x2 = vu.get(104);
    float x3 = vu.get(115);
    if (n1 != 0)
    {
        uint32_t p3 = p2;
        uint32_t p4 = p1;
        int32_t n2 = n1 - 1;
        for (;;)
        {
            const float x4 = fin(x3);
            const float x5 = vusub(0.0f, 1.0f);
            const float x6 = vumul(fin(at<float>(p3 + 48)), x5);
            const float x7 = vumul(fin(at<float>(p3 + 52)), x5);
            const float x8 = vumul(fin(at<float>(p3 + 56)), x5);
            const float x9 = vusub(x4, x4);
            q128 q1 = at<q128>(p3);
            q128 q2 = at<q128>(p3 + 16);
            q128 q3 = at<q128>(p3 + 32);
            const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
            w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
            const uint64_t w12 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
            w1 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
            w2 = q3.lo >> 32 | w9 >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
            w4 = q3.hi >> 32 | w10 >> 32 << 32;
            const float x10 = asfloat((uint32_t)w11);
            const float x11 = asfloat((uint32_t)(w11 >> 32));
            const float x12 = asfloat((uint32_t)w1);
            x1 = asfloat((uint32_t)(w1 >> 32));
            const float x13 = asfloat((uint32_t)w5);
            const float x14 = asfloat((uint32_t)(w5 >> 32));
            const float x15 = asfloat((uint32_t)w2);
            const float x16 = asfloat((uint32_t)(w2 >> 32));
            x2 = asfloat((uint32_t)w12);
            const float x17 = asfloat((uint32_t)(w12 >> 32));
            const float x18 = asfloat((uint32_t)w3);
            const float x19 = asfloat((uint32_t)(w3 >> 32));
            const float x20 = vuadd(vuadd(vuadd(vumul(fin(x1), x6), vumul(fin(x16), x7)), vumul(fin(x19), x8)), vumul(1.0f, x9));
            at<float>(p4) = x10;
            at<float>(p4 + 4) = x11;
            at<float>(p4 + 8) = x12;
            at<float>(p4 + 12) = x1;
            at<float>(p4 + 16) = x13;
            at<float>(p4 + 20) = x14;
            at<float>(p4 + 24) = x15;
            at<float>(p4 + 28) = x16;
            at<float>(p4 + 32) = x2;
            at<float>(p4 + 36) = x17;
            at<float>(p4 + 40) = x18;
            at<float>(p4 + 44) = x19;
            at<float>(p4 + 48) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x13), x7)), vumul(fin(x2), x8)), vumul(0.0f, x9));
            at<float>(p4 + 52) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x14), x7)), vumul(fin(x17), x8)), vumul(0.0f, x9));
            at<float>(p4 + 56) = vuadd(vuadd(vuadd(vumul(fin(x12), x6), vumul(fin(x15), x7)), vumul(fin(x18), x8)), vumul(0.0f, x9));
            at<float>(p4 + 60) = vuadd(vusub(x20, x20), 1.0f);
            if (n2 - 1 == -1)
            {
                x3 = x9;
                w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
                w7 = w2;
                w8 = w4;
                break;
            }
            p3 += 64;
            x3 = x9;
            p4 += 64;
            n2 -= 1;
        }
    }
    vu.set(99, x1);
    vu.set(104, x2);
    vu.set(115, x3);
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
}

// GetMoveVectorOnWV (0x1132f30)
float GetMoveVectorOnWV(gptr<S1105> p1, int32_t n1, gptr<S1447> p2, gptr<S1448> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(115);
    const uint32_t fr = sp - 192;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, xd{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{};
    uint32_t p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, nd{};
    x3 = fin(x1);
    x4 = fin(x2);
    x5 = fin(-x1);
    x6 = p2->f32_0004;
    x7 = p2->f32_0008;
    x8 = p2->f32_000c;
    at<float>(fr) = vumul(fin(p2->f32_0000), x5);
    at<float>(fr + 4) = vumul(fin(x6), x5);
    at<float>(fr + 8) = vumul(fin(x7), x5);
    at<float>(fr + 12) = x8;
    x9 = vusub(0.0f, 1.0f);
    x10 = vumul(fin(p3->f32_0030), x9);
    x11 = vumul(fin(p3->f32_0034), x9);
    x12 = vumul(fin(p3->f32_0038), x9);
    x13 = vusub(x4, x4);
    q1 = p3->q_0000;
    q2 = p3->q_0010;
    q3 = p3->q_0020;
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w7 = q3.lo >> 32 | w1 >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w9 = q3.hi >> 32 | w2 >> 32 << 32;
    x14 = asfloat((uint32_t)w3);
    x15 = asfloat((uint32_t)(w3 >> 32));
    x16 = asfloat((uint32_t)w6);
    x17 = asfloat((uint32_t)(w6 >> 32));
    x18 = asfloat((uint32_t)w4);
    x19 = asfloat((uint32_t)(w4 >> 32));
    x20 = asfloat((uint32_t)w7);
    x21 = asfloat((uint32_t)(w7 >> 32));
    x22 = asfloat((uint32_t)w5);
    x23 = asfloat((uint32_t)(w5 >> 32));
    x24 = asfloat((uint32_t)w8);
    x25 = asfloat((uint32_t)(w8 >> 32));
    x26 = vuadd(vuadd(vuadd(vumul(fin(x17), x10), vumul(fin(x21), x11)), vumul(fin(x25), x12)), vumul(1.0f, x13));
    at<float>(fr + 80) = x14;
    at<float>(fr + 84) = x15;
    at<float>(fr + 88) = x16;
    at<float>(fr + 92) = x17;
    at<float>(fr + 96) = x18;
    at<float>(fr + 100) = x19;
    at<float>(fr + 104) = x20;
    at<float>(fr + 108) = x21;
    at<float>(fr + 112) = x22;
    at<float>(fr + 116) = x23;
    at<float>(fr + 120) = x24;
    at<float>(fr + 124) = x25;
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(x14), x10), vumul(fin(x18), x11)), vumul(fin(x22), x12)), vumul(0.0f, x13));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x15), x10), vumul(fin(x19), x11)), vumul(fin(x23), x12)), vumul(0.0f, x13));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x16), x10), vumul(fin(x20), x11)), vumul(fin(x24), x12)), vumul(0.0f, x13));
    at<float>(fr + 140) = vuadd(vusub(x26, x26), 1.0f);
    x27 = fin(g::f32_001e0fc0);
    x28 = fin(g::f32_001e0fc4);
    x29 = fin(g::f32_001e0fc8);
    x30 = fin(g::f32_001e0fcc);
    x31 = at<float>(fr + 84);
    x32 = at<float>(fr + 88);
    x33 = at<float>(fr + 92);
    x34 = at<float>(fr + 100);
    x35 = at<float>(fr + 104);
    x36 = at<float>(fr + 108);
    x37 = at<float>(fr + 116);
    x38 = at<float>(fr + 120);
    x39 = at<float>(fr + 124);
    x40 = at<float>(fr + 132);
    x41 = at<float>(fr + 136);
    x42 = at<float>(fr + 140);
    at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 80)), x27), vumul(fin(at<float>(fr + 96)), x28)), vumul(fin(at<float>(fr + 112)), x29)), vumul(fin(at<float>(fr + 128)), x30));
    at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x34), x28)), vumul(fin(x37), x29)), vumul(fin(x40), x30));
    at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x35), x28)), vumul(fin(x38), x29)), vumul(fin(x41), x30));
    at<float>(fr + 156) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x36), x28)), vumul(fin(x39), x29)), vumul(fin(x42), x30));
    x43 = fin(at<float>(fr + 148));
    if (x43 >= 0.0f)
    {
        if (0.70699996f >= x43)
            goto L_11330c4;
    }
    else if (x43 >= -0.70699996f)
        goto L_11330c4;
    p4 = g::a_001e1000;
    x44 = fin(at<float>(p4));
    x45 = fin(at<float>(p4 + 4));
    x46 = fin(at<float>(p4 + 8));
    x47 = fin(at<float>(p4 + 12));
    p5 = fr + 80;
    x48 = at<float>(p5 + 4);
    x49 = at<float>(p5 + 8);
    x50 = at<float>(p5 + 12);
    x51 = at<float>(fr + 100);
    x52 = at<float>(fr + 104);
    x53 = at<float>(fr + 108);
    x54 = at<float>(fr + 116);
    x55 = at<float>(fr + 120);
    x56 = at<float>(fr + 124);
    x57 = at<float>(fr + 132);
    x58 = at<float>(fr + 136);
    x59 = at<float>(fr + 140);
    p6 = fr + 144;
    at<float>(p6) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x44), vumul(fin(at<float>(fr + 96)), x45)), vumul(fin(at<float>(fr + 112)), x46)), vumul(fin(at<float>(fr + 128)), x47));
    at<float>(p6 + 4) = vuadd(vuadd(vuadd(vumul(fin(x48), x44), vumul(fin(x51), x45)), vumul(fin(x54), x46)), vumul(fin(x57), x47));
    at<float>(p6 + 8) = vuadd(vuadd(vuadd(vumul(fin(x49), x44), vumul(fin(x52), x45)), vumul(fin(x55), x46)), vumul(fin(x58), x47));
    at<float>(p6 + 12) = vuadd(vuadd(vuadd(vumul(fin(x50), x44), vumul(fin(x53), x45)), vumul(fin(x56), x46)), vumul(fin(x59), x47));
    x60 = x43 < 0.0f ? -1.0f : 1.0f;
    p7 = fr + 144;
    x61 = at<float>(p7 + 4);
    x62 = at<float>(p7 + 8);
    x63 = at<float>(p7 + 12);
    p8 = fr + 144;
    at<float>(p8) = vumul(fin(at<float>(p7)), x60);
    at<float>(p8 + 4) = vumul(fin(x61), x60);
    at<float>(p8 + 8) = vumul(fin(x62), x60);
    at<float>(p8 + 12) = x63;
L_11330c4:;
    at<int32_t>(fr + 148) = 0;
    p9 = fr + 144;
    x64 = at<float>(p9 + 4);
    x65 = at<float>(p9 + 8);
    x66 = at<float>(p9 + 12);
    p10 = fr + 144;
    at<float>(p10) = vumul(fin(at<float>(p9)), -1.0f);
    at<float>(p10 + 4) = vumul(fin(x64), -1.0f);
    at<float>(p10 + 8) = vumul(fin(x65), -1.0f);
    at<float>(p10 + 12) = x66;
    p11 = fr + 144;
    x67 = fin(at<float>(p11));
    x68 = fin(at<float>(p11 + 4));
    x69 = fin(at<float>(p11 + 8));
    x70 = at<float>(p11 + 12);
    x71 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x67, x67)), vumul(1.0f, vumul(x68, x68))), vumul(1.0f, vumul(x69, x69))));
    p12 = fr + 144;
    at<float>(p12) = vumul(x67, x71);
    at<float>(p12 + 4) = vumul(x68, x71);
    at<float>(p12 + 8) = vumul(x69, x71);
    at<float>(p12 + 12) = x70;
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosCopyMatrix(fr + 16, g::a_001e0f00, xd, nd, 0x1133118u);
    x72 = at<float>(fr + 144);
    x73 = at<float>(fr + 152);
    at<float>(fr + 48) = x72;
    at<float>(fr + 16) = x73;
    at<float>(fr + 56) = x73;
    at<float>(fr + 24) = -x72;
    x74 = fin(at<float>(n1));
    x75 = fin(at<float>(n1 + 4));
    x76 = fin(at<float>(n1 + 8));
    x77 = fin(at<float>(n1 + 12));
    x78 = at<float>(fr + 20);
    x79 = at<float>(fr + 24);
    x80 = at<float>(fr + 28);
    x81 = at<float>(fr + 36);
    x82 = at<float>(fr + 40);
    x83 = at<float>(fr + 44);
    x84 = at<float>(fr + 52);
    x85 = at<float>(fr + 56);
    x86 = at<float>(fr + 60);
    x87 = at<float>(fr + 68);
    x88 = at<float>(fr + 72);
    x89 = at<float>(fr + 76);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x74), vumul(fin(at<float>(fr + 32)), x75)), vumul(fin(at<float>(fr + 48)), x76)), vumul(fin(at<float>(fr + 64)), x77));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(fin(x78), x74), vumul(fin(x81), x75)), vumul(fin(x84), x76)), vumul(fin(x87), x77));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(fin(x79), x74), vumul(fin(x82), x75)), vumul(fin(x85), x76)), vumul(fin(x88), x77));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(fin(x80), x74), vumul(fin(x83), x75)), vumul(fin(x86), x76)), vumul(fin(x89), x77));
    x90 = p1->f32_0004;
    x91 = p1->f32_0008;
    x92 = p1->f32_000c;
    p1->f32_0000 = vumul(fin(p1->f32_0000), x3);
    p1->f32_0004 = vumul(fin(x90), x3);
    p1->f32_0008 = vumul(fin(x91), x3);
    p1->f32_000c = x92;
    x93 = at<float>(fr + 4);
    p1->f32_0004 = x93;
    vu.set(115, x13);
    return x93;
}

// GetXZVectorOnWV (0x1133198)
int32_t GetXZVectorOnWV(int32_t n1, gptr<S5423> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 176;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, xd{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{};
    uint32_t p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, nd{}, p11{};
    int32_t n3{};
    x2 = fin(x1);
    x3 = vusub(0.0f, 1.0f);
    x4 = vumul(fin(p1->f32_0030), x3);
    x5 = vumul(fin(p1->f32_0034), x3);
    x6 = vumul(fin(p1->f32_0038), x3);
    x7 = vusub(x2, x2);
    q1 = p1->q_0000;
    q2 = p1->q_0010;
    q3 = p1->q_0020;
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w7 = q3.lo >> 32 | w1 >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w9 = q3.hi >> 32 | w2 >> 32 << 32;
    x8 = asfloat((uint32_t)w3);
    x9 = asfloat((uint32_t)(w3 >> 32));
    x10 = asfloat((uint32_t)w6);
    x11 = asfloat((uint32_t)(w6 >> 32));
    x12 = asfloat((uint32_t)w4);
    x13 = asfloat((uint32_t)(w4 >> 32));
    x14 = asfloat((uint32_t)w7);
    x15 = asfloat((uint32_t)(w7 >> 32));
    x16 = asfloat((uint32_t)w5);
    x17 = asfloat((uint32_t)(w5 >> 32));
    x18 = asfloat((uint32_t)w8);
    x19 = asfloat((uint32_t)(w8 >> 32));
    x20 = vuadd(vuadd(vuadd(vumul(fin(x11), x4), vumul(fin(x15), x5)), vumul(fin(x19), x6)), vumul(1.0f, x7));
    at<float>(fr + 64) = x8;
    at<float>(fr + 68) = x9;
    at<float>(fr + 72) = x10;
    at<float>(fr + 76) = x11;
    at<float>(fr + 80) = x12;
    at<float>(fr + 84) = x13;
    at<float>(fr + 88) = x14;
    at<float>(fr + 92) = x15;
    at<float>(fr + 96) = x16;
    at<float>(fr + 100) = x17;
    at<float>(fr + 104) = x18;
    at<float>(fr + 108) = x19;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x8), x4), vumul(fin(x12), x5)), vumul(fin(x16), x6)), vumul(0.0f, x7));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x9), x4), vumul(fin(x13), x5)), vumul(fin(x17), x6)), vumul(0.0f, x7));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x10), x4), vumul(fin(x14), x5)), vumul(fin(x18), x6)), vumul(0.0f, x7));
    at<float>(fr + 124) = vuadd(vusub(x20, x20), 1.0f);
    x21 = fin(g::f32_001e0fc0);
    x22 = fin(g::f32_001e0fc4);
    x23 = fin(g::f32_001e0fc8);
    x24 = fin(g::f32_001e0fcc);
    x25 = at<float>(fr + 68);
    x26 = at<float>(fr + 72);
    x27 = at<float>(fr + 76);
    x28 = at<float>(fr + 84);
    x29 = at<float>(fr + 88);
    x30 = at<float>(fr + 92);
    x31 = at<float>(fr + 100);
    x32 = at<float>(fr + 104);
    x33 = at<float>(fr + 108);
    x34 = at<float>(fr + 116);
    x35 = at<float>(fr + 120);
    x36 = at<float>(fr + 124);
    at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 64)), x21), vumul(fin(at<float>(fr + 80)), x22)), vumul(fin(at<float>(fr + 96)), x23)), vumul(fin(at<float>(fr + 112)), x24));
    at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
    at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
    at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
    x37 = fin(at<float>(fr + 132));
    if (x37 >= 0.0f)
    {
        if (0.70699996f >= x37)
            goto L_113330c;
    }
    else if (x37 >= -0.70699996f)
        goto L_113330c;
    p2 = g::a_001e1000;
    x38 = fin(at<float>(p2));
    x39 = fin(at<float>(p2 + 4));
    x40 = fin(at<float>(p2 + 8));
    x41 = fin(at<float>(p2 + 12));
    p3 = fr + 64;
    x42 = at<float>(p3 + 4);
    x43 = at<float>(p3 + 8);
    x44 = at<float>(p3 + 12);
    x45 = at<float>(fr + 84);
    x46 = at<float>(fr + 88);
    x47 = at<float>(fr + 92);
    x48 = at<float>(fr + 100);
    x49 = at<float>(fr + 104);
    x50 = at<float>(fr + 108);
    x51 = at<float>(fr + 116);
    x52 = at<float>(fr + 120);
    x53 = at<float>(fr + 124);
    p4 = fr + 128;
    at<float>(p4) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3)), x38), vumul(fin(at<float>(fr + 80)), x39)), vumul(fin(at<float>(fr + 96)), x40)), vumul(fin(at<float>(fr + 112)), x41));
    at<float>(p4 + 4) = vuadd(vuadd(vuadd(vumul(fin(x42), x38), vumul(fin(x45), x39)), vumul(fin(x48), x40)), vumul(fin(x51), x41));
    at<float>(p4 + 8) = vuadd(vuadd(vuadd(vumul(fin(x43), x38), vumul(fin(x46), x39)), vumul(fin(x49), x40)), vumul(fin(x52), x41));
    at<float>(p4 + 12) = vuadd(vuadd(vuadd(vumul(fin(x44), x38), vumul(fin(x47), x39)), vumul(fin(x50), x40)), vumul(fin(x53), x41));
    x54 = x37 < 0.0f ? -1.0f : 1.0f;
    p5 = fr + 128;
    x55 = at<float>(p5 + 4);
    x56 = at<float>(p5 + 8);
    x57 = at<float>(p5 + 12);
    p6 = fr + 128;
    at<float>(p6) = vumul(fin(at<float>(p5)), x54);
    at<float>(p6 + 4) = vumul(fin(x55), x54);
    at<float>(p6 + 8) = vumul(fin(x56), x54);
    at<float>(p6 + 12) = x57;
L_113330c:;
    at<int32_t>(fr + 132) = 0;
    p7 = fr + 128;
    x58 = at<float>(p7 + 4);
    x59 = at<float>(p7 + 8);
    x60 = at<float>(p7 + 12);
    p8 = fr + 128;
    at<float>(p8) = vumul(fin(at<float>(p7)), -1.0f);
    at<float>(p8 + 4) = vumul(fin(x58), -1.0f);
    at<float>(p8 + 8) = vumul(fin(x59), -1.0f);
    at<float>(p8 + 12) = x60;
    p9 = fr + 128;
    x61 = fin(at<float>(p9));
    x62 = fin(at<float>(p9 + 4));
    x63 = fin(at<float>(p9 + 8));
    x64 = at<float>(p9 + 12);
    x65 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x61, x61)), vumul(1.0f, vumul(x62, x62))), vumul(1.0f, vumul(x63, x63))));
    p10 = fr + 128;
    at<float>(p10) = vumul(x61, x65);
    at<float>(p10 + 4) = vumul(x62, x65);
    at<float>(p10 + 8) = vumul(x63, x65);
    at<float>(p10 + 12) = x64;
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    n3 = slot::iosCopyMatrix(fr, g::a_001e0f00, xd, nd, 0x1133360u);
    x66 = at<float>(fr + 128);
    x67 = at<float>(fr + 136);
    at<float>(fr + 32) = x66;
    at<float>(fr) = x67;
    at<float>(fr + 40) = x67;
    at<float>(fr + 8) = -x66;
    x68 = fin(at<float>(n2));
    x69 = fin(at<float>(n2 + 4));
    x70 = fin(at<float>(n2 + 8));
    x71 = fin(at<float>(n2 + 12));
    p11 = fr;
    x72 = at<float>(p11 + 4);
    x73 = at<float>(p11 + 8);
    x74 = at<float>(p11 + 12);
    x75 = at<float>(fr + 20);
    x76 = at<float>(fr + 24);
    x77 = at<float>(fr + 28);
    x78 = at<float>(fr + 36);
    x79 = at<float>(fr + 40);
    x80 = at<float>(fr + 44);
    x81 = at<float>(fr + 52);
    x82 = at<float>(fr + 56);
    x83 = at<float>(fr + 60);
    at<float>(n1) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11)), x68), vumul(fin(at<float>(fr + 16)), x69)), vumul(fin(at<float>(fr + 32)), x70)), vumul(fin(at<float>(fr + 48)), x71));
    at<float>(n1 + 4) = vuadd(vuadd(vuadd(vumul(fin(x72), x68), vumul(fin(x75), x69)), vumul(fin(x78), x70)), vumul(fin(x81), x71));
    at<float>(n1 + 8) = vuadd(vuadd(vuadd(vumul(fin(x73), x68), vumul(fin(x76), x69)), vumul(fin(x79), x70)), vumul(fin(x82), x71));
    at<float>(n1 + 12) = vuadd(vuadd(vuadd(vumul(fin(x74), x68), vumul(fin(x77), x69)), vumul(fin(x80), x70)), vumul(fin(x83), x71));
    r_f0 = x66;
    return n3;
}

// GetArbitraryDirectionMatrix (0x1133408)
int32_t GetArbitraryDirectionMatrix(gptr<S5426> p1, gptr<S5427> p2, gptr<S5428> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const float x1 = p3->f32_0004;
    const float x2 = p3->f32_0008;
    const float x3 = p3->f32_000c;
    const float x4 = p2->f32_0004;
    const float x5 = p2->f32_0008;
    const float x6 = p2->f32_000c;
    at<float>(fr) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = vusub(fin(x3), fin(x6));
    const float x7 = fin(at<float>(fr));
    const float x8 = fin(at<float>(fr + 4));
    float x9{};
    if (x7 == 0.0f)
    {
        x9 = at<float>(fr + 8);
        if (x7 == x8 && x8 == fin(x9))
        {
            r_f0 = x9;
            return 0;
        }
    }
    const uint32_t p4 = fr;
    const float x10 = fin(at<float>(p4));
    const float x11 = fin(at<float>(p4 + 4));
    const float x12 = fin(at<float>(p4 + 8));
    const float x13 = at<float>(p4 + 12);
    const float x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
    const float x15 = vursqrt(1.0f, x14);
    const uint32_t p5 = fr;
    at<float>(p5) = vumul(x10, x15);
    at<float>(p5 + 4) = vumul(x11, x15);
    at<float>(p5 + 8) = vumul(x12, x15);
    at<float>(p5 + 12) = x13;
    vu.set(31, x14);
    uint32_t nd{};
    float xd{};
    slot::iosGetArbitraryUpVectorElement(fr + 16, fr, fr, xd, nd, 0x1133498u);
    slot::GetQuaternionByAxisDirZYExact(fr + 32, fr, fr + 16, fr, x9, nd, 0x11334acu);
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = vuadd(0.0f, 1.0f);
    const float x19 = fin(at<float>(fr + 44));
    const float x20 = vumul(fin(at<float>(fr + 36)), x18);
    const float x21 = vumul(fin(at<float>(fr + 40)), x16);
    const float x22 = vumul(fin(at<float>(fr + 32)), x17);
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
    p1->f32_0000 = vusub(x16, vuadd(vumul(x30, x18), vumul(x29, x16)));
    p1->f32_0004 = vusub(x33, vumul(x27, x19));
    p1->f32_0008 = vuadd(vumul(vuadd(x32, vumul(x26, x19)), x17), vumul(0.0f, 0.0f));
    p1->f32_000c = 0.0f;
    p1->f32_0010 = vuadd(vumul(vuadd(x33, vumul(x27, x19)), x18), vumul(0.0f, 0.0f));
    p1->f32_0014 = vusub(x17, vuadd(vumul(x31, x16), vumul(x30, x17)));
    p1->f32_0018 = vusub(x34, vumul(x28, x19));
    p1->f32_001c = 0.0f;
    p1->f32_0020 = vusub(x32, vumul(x26, x19));
    p1->f32_0024 = vuadd(vumul(vuadd(x34, vumul(x28, x19)), x16), vumul(0.0f, 0.0f));
    p1->f32_0028 = vusub(x18, vuadd(vumul(x29, x17), vumul(x31, x18)));
    p1->f32_002c = 0.0f;
    const float x35 = p2->f32_0004;
    const float x36 = p2->f32_0008;
    p1->f32_0030 = p2->f32_0000;
    p1->f32_0034 = x35;
    p1->f32_0038 = x36;
    p1->f32_003c = 1.0f;
    r_f0 = x9;
    return 1;
}

// GetSpaceTransformMatrix (0x1133948)
int32_t GetSpaceTransformMatrix(gptr<S5444> p1, int32_t n1, int32_t n2, gptr<S1708> p2, int32_t n3, int32_t n4, gptr<S1709> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 288;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::GetQuaternionByAxisDirZY(fr, n2, n1, fr, xd, nd, 0x1133990u);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(at<float>(fr + 12));
    const float x7 = vumul(fin(at<float>(fr + 4)), x5);
    const float x8 = vumul(fin(at<float>(fr + 8)), x3);
    const float x9 = vumul(fin(at<float>(fr)), x4);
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
    const float x22 = p2->f32_0000;
    const float x23 = p2->f32_0004;
    const float x24 = p2->f32_0008;
    float x25{};
    slot::GetQuaternionByAxisDirZY(fr + 16, n4, n3, fr, x25, nd, 0x1133a20u);
    const float x26 = vuadd(0.0f, 1.0f);
    const float x27 = vuadd(0.0f, 1.0f);
    const float x28 = vuadd(0.0f, 1.0f);
    const float x29 = fin(at<float>(fr + 28));
    const float x30 = vumul(fin(at<float>(fr + 20)), x28);
    const float x31 = vumul(fin(at<float>(fr + 24)), x26);
    const float x32 = vumul(fin(at<float>(fr + 16)), x27);
    const float x33 = vuadd(x30, vumul(0.0f, 0.0f));
    const float x34 = vuadd(x31, vumul(0.0f, 0.0f));
    const float x35 = vuadd(x32, vumul(0.0f, 0.0f));
    const float x36 = vuadd(x30, vumul(x33, x26));
    const float x37 = vuadd(x31, vumul(x34, x27));
    const float x38 = vuadd(x32, vumul(x35, x28));
    const float x39 = vumul(x33, x36);
    const float x40 = vumul(x34, x37);
    const float x41 = vumul(x35, x38);
    const float x42 = vumul(x34, x38);
    const float x43 = vumul(x35, x36);
    const float x44 = vumul(x33, x37);
    const float x45 = vusub(x42, vumul(x36, x29));
    const float x46 = vusub(x43, vumul(x37, x29));
    const float x47 = vusub(x44, vumul(x38, x29));
    const float x48 = vuadd(vumul(vuadd(x43, vumul(x37, x29)), x28), vumul(0.0f, 0.0f));
    const float x49 = vuadd(vumul(vuadd(x44, vumul(x38, x29)), x26), vumul(0.0f, 0.0f));
    const float x50 = vuadd(vumul(vuadd(x42, vumul(x36, x29)), x27), vumul(0.0f, 0.0f));
    const float x51 = vusub(x26, vuadd(vumul(x40, x28), vumul(x39, x26)));
    const float x52 = vusub(x27, vuadd(vumul(x41, x26), vumul(x40, x27)));
    const float x53 = vusub(x28, vuadd(vumul(x39, x27), vumul(x41, x28)));
    const float x54 = fin(p3->f32_0000);
    const float x55 = fin(p3->f32_0004);
    const float x56 = fin(p3->f32_0008);
    const float x57 = vusub(0.0f, 1.0f);
    const float x58 = vumul(fin(x22), x57);
    const float x59 = vumul(fin(x23), x57);
    const float x60 = vumul(fin(x24), x57);
    const float x61 = vusub(x2, x2);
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
    const float x62 = fin(asfloat((uint32_t)w3));
    const float x63 = fin(asfloat((uint32_t)(w3 >> 32)));
    const float x64 = fin(asfloat((uint32_t)w6));
    const float x65 = fin(asfloat((uint32_t)(w6 >> 32)));
    const float x66 = fin(asfloat((uint32_t)w4));
    const float x67 = fin(asfloat((uint32_t)(w4 >> 32)));
    const float x68 = fin(asfloat((uint32_t)w7));
    const float x69 = fin(asfloat((uint32_t)(w7 >> 32)));
    const float x70 = fin(asfloat((uint32_t)w5));
    const float x71 = fin(asfloat((uint32_t)(w5 >> 32)));
    const float x72 = fin(asfloat((uint32_t)w8));
    const float x73 = fin(asfloat((uint32_t)(w8 >> 32)));
    const float x74 = vuadd(vuadd(vuadd(vumul(x62, x58), vumul(x66, x59)), vumul(x70, x60)), vumul(0.0f, x61));
    const float x75 = vuadd(vuadd(vuadd(vumul(x63, x58), vumul(x67, x59)), vumul(x71, x60)), vumul(0.0f, x61));
    const float x76 = vuadd(vuadd(vuadd(vumul(x64, x58), vumul(x68, x59)), vumul(x72, x60)), vumul(0.0f, x61));
    const float x77 = vuadd(vuadd(vuadd(vumul(x65, x58), vumul(x69, x59)), vumul(x73, x60)), vumul(1.0f, x61));
    const float x78 = vuadd(vusub(x77, x77), 1.0f);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x62, x51), vumul(x66, x46)), vumul(x70, x50)), vumul(x74, 0.0f));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(x63, x51), vumul(x67, x46)), vumul(x71, x50)), vumul(x75, 0.0f));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(x64, x51), vumul(x68, x46)), vumul(x72, x50)), vumul(x76, 0.0f));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(x65, x51), vumul(x69, x46)), vumul(x73, x50)), vumul(x78, 0.0f));
    p1->f32_0010 = vuadd(vuadd(vuadd(vumul(x62, x48), vumul(x66, x52)), vumul(x70, x47)), vumul(x74, 0.0f));
    p1->f32_0014 = vuadd(vuadd(vuadd(vumul(x63, x48), vumul(x67, x52)), vumul(x71, x47)), vumul(x75, 0.0f));
    p1->f32_0018 = vuadd(vuadd(vuadd(vumul(x64, x48), vumul(x68, x52)), vumul(x72, x47)), vumul(x76, 0.0f));
    p1->f32_001c = vuadd(vuadd(vuadd(vumul(x65, x48), vumul(x69, x52)), vumul(x73, x47)), vumul(x78, 0.0f));
    p1->f32_0020 = vuadd(vuadd(vuadd(vumul(x62, x45), vumul(x66, x49)), vumul(x70, x53)), vumul(x74, 0.0f));
    p1->f32_0024 = vuadd(vuadd(vuadd(vumul(x63, x45), vumul(x67, x49)), vumul(x71, x53)), vumul(x75, 0.0f));
    p1->f32_0028 = vuadd(vuadd(vuadd(vumul(x64, x45), vumul(x68, x49)), vumul(x72, x53)), vumul(x76, 0.0f));
    p1->f32_002c = vuadd(vuadd(vuadd(vumul(x65, x45), vumul(x69, x49)), vumul(x73, x53)), vumul(x78, 0.0f));
    p1->f32_0030 = vuadd(vuadd(vuadd(vumul(x62, x54), vumul(x66, x55)), vumul(x70, x56)), vumul(x74, 1.0f));
    p1->f32_0034 = vuadd(vuadd(vuadd(vumul(x63, x54), vumul(x67, x55)), vumul(x71, x56)), vumul(x75, 1.0f));
    p1->f32_0038 = vuadd(vuadd(vuadd(vumul(x64, x54), vumul(x68, x55)), vumul(x72, x56)), vumul(x76, 1.0f));
    p1->f32_003c = vuadd(vuadd(vuadd(vumul(x65, x54), vumul(x69, x55)), vumul(x73, x56)), vumul(x78, 1.0f));
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x25;
    return fr + 32;
}

// GetSpaceTransformRotMatrix (0x1133bb0)
int32_t GetSpaceTransformRotMatrix(gptr<S5445> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 272;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    slot::GetQuaternionByAxisDirZY(fr, n2, n1, fr, xd, nd, 0x1133be8u);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(at<float>(fr + 12));
    const float x7 = vumul(fin(at<float>(fr + 4)), x5);
    const float x8 = vumul(fin(at<float>(fr + 8)), x3);
    const float x9 = vumul(fin(at<float>(fr)), x4);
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
    float x22{};
    slot::GetQuaternionByAxisDirZY(fr + 16, n4, n3, fr, x22, nd, 0x1133c74u);
    const float x23 = vuadd(0.0f, 1.0f);
    const float x24 = vuadd(0.0f, 1.0f);
    const float x25 = vuadd(0.0f, 1.0f);
    const float x26 = fin(at<float>(fr + 28));
    const float x27 = vumul(fin(at<float>(fr + 20)), x25);
    const float x28 = vumul(fin(at<float>(fr + 24)), x23);
    const float x29 = vumul(fin(at<float>(fr + 16)), x24);
    const float x30 = vuadd(x27, vumul(0.0f, 0.0f));
    const float x31 = vuadd(x28, vumul(0.0f, 0.0f));
    const float x32 = vuadd(x29, vumul(0.0f, 0.0f));
    const float x33 = vuadd(x27, vumul(x30, x23));
    const float x34 = vuadd(x28, vumul(x31, x24));
    const float x35 = vuadd(x29, vumul(x32, x25));
    const float x36 = vumul(x30, x33);
    const float x37 = vumul(x31, x34);
    const float x38 = vumul(x32, x35);
    const float x39 = vumul(x31, x35);
    const float x40 = vumul(x32, x33);
    const float x41 = vumul(x30, x34);
    const float x42 = vusub(x39, vumul(x33, x26));
    const float x43 = vusub(x40, vumul(x34, x26));
    const float x44 = vusub(x41, vumul(x35, x26));
    const float x45 = vuadd(vumul(vuadd(x40, vumul(x34, x26)), x25), vumul(0.0f, 0.0f));
    const float x46 = vuadd(vumul(vuadd(x41, vumul(x35, x26)), x23), vumul(0.0f, 0.0f));
    const float x47 = vuadd(vumul(vuadd(x39, vumul(x33, x26)), x24), vumul(0.0f, 0.0f));
    const float x48 = vusub(x23, vuadd(vumul(x37, x25), vumul(x36, x23)));
    const float x49 = vusub(x24, vuadd(vumul(x38, x23), vumul(x37, x24)));
    const float x50 = vusub(x25, vuadd(vumul(x36, x24), vumul(x38, x25)));
    const float x51 = vusub(0.0f, 1.0f);
    const float x52 = vumul(0.0f, x51);
    const float x53 = vumul(0.0f, x51);
    const float x54 = vumul(0.0f, x51);
    const float x55 = vusub(x2, x2);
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
    const float x56 = fin(asfloat((uint32_t)w3));
    const float x57 = fin(asfloat((uint32_t)(w3 >> 32)));
    const float x58 = fin(asfloat((uint32_t)w6));
    const float x59 = fin(asfloat((uint32_t)(w6 >> 32)));
    const float x60 = fin(asfloat((uint32_t)w4));
    const float x61 = fin(asfloat((uint32_t)(w4 >> 32)));
    const float x62 = fin(asfloat((uint32_t)w7));
    const float x63 = fin(asfloat((uint32_t)(w7 >> 32)));
    const float x64 = fin(asfloat((uint32_t)w5));
    const float x65 = fin(asfloat((uint32_t)(w5 >> 32)));
    const float x66 = fin(asfloat((uint32_t)w8));
    const float x67 = fin(asfloat((uint32_t)(w8 >> 32)));
    const float x68 = vuadd(vuadd(vuadd(vumul(x56, x52), vumul(x60, x53)), vumul(x64, x54)), vumul(0.0f, x55));
    const float x69 = vuadd(vuadd(vuadd(vumul(x57, x52), vumul(x61, x53)), vumul(x65, x54)), vumul(0.0f, x55));
    const float x70 = vuadd(vuadd(vuadd(vumul(x58, x52), vumul(x62, x53)), vumul(x66, x54)), vumul(0.0f, x55));
    const float x71 = vuadd(vuadd(vuadd(vumul(x59, x52), vumul(x63, x53)), vumul(x67, x54)), vumul(1.0f, x55));
    const float x72 = vuadd(vusub(x71, x71), 1.0f);
    p1->f32_0000 = vuadd(vuadd(vuadd(vumul(x56, x48), vumul(x60, x43)), vumul(x64, x47)), vumul(x68, 0.0f));
    p1->f32_0004 = vuadd(vuadd(vuadd(vumul(x57, x48), vumul(x61, x43)), vumul(x65, x47)), vumul(x69, 0.0f));
    p1->f32_0008 = vuadd(vuadd(vuadd(vumul(x58, x48), vumul(x62, x43)), vumul(x66, x47)), vumul(x70, 0.0f));
    p1->f32_000c = vuadd(vuadd(vuadd(vumul(x59, x48), vumul(x63, x43)), vumul(x67, x47)), vumul(x72, 0.0f));
    p1->f32_0010 = vuadd(vuadd(vuadd(vumul(x56, x45), vumul(x60, x49)), vumul(x64, x44)), vumul(x68, 0.0f));
    p1->f32_0014 = vuadd(vuadd(vuadd(vumul(x57, x45), vumul(x61, x49)), vumul(x65, x44)), vumul(x69, 0.0f));
    p1->f32_0018 = vuadd(vuadd(vuadd(vumul(x58, x45), vumul(x62, x49)), vumul(x66, x44)), vumul(x70, 0.0f));
    p1->f32_001c = vuadd(vuadd(vuadd(vumul(x59, x45), vumul(x63, x49)), vumul(x67, x44)), vumul(x72, 0.0f));
    p1->f32_0020 = vuadd(vuadd(vuadd(vumul(x56, x42), vumul(x60, x46)), vumul(x64, x50)), vumul(x68, 0.0f));
    p1->f32_0024 = vuadd(vuadd(vuadd(vumul(x57, x42), vumul(x61, x46)), vumul(x65, x50)), vumul(x69, 0.0f));
    p1->f32_0028 = vuadd(vuadd(vuadd(vumul(x58, x42), vumul(x62, x46)), vumul(x66, x50)), vumul(x70, 0.0f));
    p1->f32_002c = vuadd(vuadd(vuadd(vumul(x59, x42), vumul(x63, x46)), vumul(x67, x50)), vumul(x72, 0.0f));
    p1->f32_0030 = vuadd(vuadd(vuadd(vumul(x56, 0.0f), vumul(x60, 0.0f)), vumul(x64, 0.0f)), vumul(x68, 1.0f));
    p1->f32_0034 = vuadd(vuadd(vuadd(vumul(x57, 0.0f), vumul(x61, 0.0f)), vumul(x65, 0.0f)), vumul(x69, 1.0f));
    p1->f32_0038 = vuadd(vuadd(vuadd(vumul(x58, 0.0f), vumul(x62, 0.0f)), vumul(x66, 0.0f)), vumul(x70, 1.0f));
    p1->f32_003c = vuadd(vuadd(vuadd(vumul(x59, 0.0f), vumul(x63, 0.0f)), vumul(x67, 0.0f)), vumul(x72, 1.0f));
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    r_f0 = x22;
    return fr + 32;
}

// GetVirtualVerticalPlane (0x1133df8)
int32_t GetVirtualVerticalPlane(gptr<S5446> p1, gptr<S5447> p2, gptr<S5448> p3, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{};
    uint64_t w1{};
    int32_t n3{};
    uint32_t p4{}, p5{}, p6{};
    x2 = fin(x1);
    x3 = fin(p2->f32_0000);
    x4 = fin(p2->f32_0004);
    x5 = fin(p2->f32_0008);
    x6 = fin(p3->f32_0000);
    x7 = fin(p3->f32_0004);
    x8 = fin(p3->f32_0008);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = vusub(x2, x2);
    x9 = fin(at<float>(fr));
    x10 = fin(at<float>(fr + 4));
    x11 = fin(at<float>(fr + 8));
    x12 = at<float>(fr + 12);
    x13 = vumul(x10, x10);
    x14 = vumul(x11, x11);
    w1 = (uint64_t)(uint32_t)asint(x14) | sx64(asint(x12)) << 32;
    x15 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x9, x9), x13), x14)) | 0));
    if (fin(x15) < 0.0009999999f)
        n3 = 1;
    else
    {
        x16 = fin(at<float>(fr));
        x17 = fin(at<float>(fr + 4));
        x18 = fin(at<float>(fr + 8));
        x19 = at<float>(fr + 12);
        x20 = vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18)));
        x21 = vursqrt(1.0f, x20);
        at<float>(fr) = vumul(x16, x21);
        at<float>(fr + 4) = vumul(x17, x21);
        at<float>(fr + 8) = vumul(x18, x21);
        at<float>(fr + 12) = x19;
        x22 = fin(at<float>(fr));
        x23 = fin(at<float>(fr + 4));
        x24 = fin(at<float>(fr + 8));
        x25 = fin(g::f32_001e0fb0);
        x26 = fin(g::f32_001e0fb4);
        x27 = fin(g::f32_001e0fb8);
        x28 = vusub(x20, x20);
        at<float>(fr + 16) = vusub(vumul(x23, x27), vumul(x26, x24));
        at<float>(fr + 20) = vusub(vumul(x24, x25), vumul(x27, x22));
        at<float>(fr + 24) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(fr + 28) = x28;
        if (n2 != 0)
        {
            x29 = fin(at<float>(fr + 16));
            x30 = fin(at<float>(fr + 20));
            x31 = fin(at<float>(fr + 24));
            x28 = at<float>(fr + 28);
            x32 = fin(x28);
            x33 = vumul(x30, x30);
            x34 = vumul(x31, x31);
            w1 = (uint64_t)(uint32_t)asint(x34) | sx64(asint(x28)) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x29, x29), x33), x34)) | 0))) >= 0.0009999999f)
            {
                x35 = fin(at<float>(fr + 16));
                x36 = fin(at<float>(fr + 20));
                x37 = fin(at<float>(fr + 24));
                x38 = fin(at<float>(fr));
                x39 = fin(at<float>(fr + 4));
                x40 = fin(at<float>(fr + 8));
                p1->f32_0000 = vusub(vumul(x36, x40), vumul(x39, x37));
                p1->f32_0004 = vusub(vumul(x37, x38), vumul(x40, x35));
                p1->f32_0008 = vusub(vumul(x35, x39), vumul(x38, x36));
                p1->f32_000c = vusub(x32, x32);
                goto L_1133ef0;
            }
        }
        x41 = fin(x28);
        p4 = fr;
        x42 = fin(at<float>(p4));
        x43 = fin(at<float>(p4 + 4));
        x44 = fin(at<float>(p4 + 8));
        x45 = fin(p2->f32_0000);
        x46 = fin(p2->f32_0004);
        x47 = fin(p2->f32_0008);
        p1->f32_0000 = vusub(vumul(x43, x47), vumul(x46, x44));
        p1->f32_0004 = vusub(vumul(x44, x45), vumul(x47, x42));
        p1->f32_0008 = vusub(vumul(x42, x46), vumul(x45, x43));
        p1->f32_000c = vusub(x41, x41);
L_1133ef0:;
        x48 = fin(p1->f32_0000);
        x49 = fin(p1->f32_0004);
        x50 = fin(p1->f32_0008);
        x51 = p1->f32_000c;
        x12 = vuadd(vuadd(vumul(1.0f, vumul(x48, x48)), vumul(1.0f, vumul(x49, x49))), vumul(1.0f, vumul(x50, x50)));
        x52 = vursqrt(1.0f, x12);
        p1->f32_0000 = vumul(x48, x52);
        p1->f32_0004 = vumul(x49, x52);
        p1->f32_0008 = vumul(x50, x52);
        p1->f32_000c = x51;
        p5 = fr;
        x53 = at<float>(p5);
        x54 = at<float>(p5 + 4);
        x55 = at<float>(p5 + 8);
        x56 = at<float>(n1);
        x57 = at<float>(n1 + 4);
        x58 = at<float>(n1 + 8);
        p6 = fr;
        at<float>(p6) = x53;
        at<float>(p6 + 4) = x54;
        at<float>(p6 + 8) = x55;
        at<float>(p6 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x53), fin(x56)), vumul(fin(x54), fin(x57))), vumul(fin(x55), fin(x58))));
        x59 = fin(p3->f32_0004);
        x60 = fin(p3->f32_0008);
        x61 = fin(at<float>(fr + 4));
        x62 = fin(at<float>(fr + 8));
        x63 = fin(p3->f32_0000);
        x64 = fin(at<float>(fr));
        x65 = fin(p2->f32_0004);
        x66 = fin(p3->f32_000c);
        x67 = fin(p2->f32_0000);
        x68 = x59 * x62 - x61 * x60;
        x69 = fin(at<float>(fr + 12));
        x70 = fin(p2->f32_0008);
        x71 = x63 * x62 - x64 * x60;
        x72 = fin(p2->f32_000c);
        at<float>(fr + 44) = 1.0f;
        x73 = x63 * x61 - x64 * x59;
        x74 = x63 * x69 - x64 * x66;
        x75 = x66 * x62 - x69 * x60;
        x76 = x66 * x61 - x69 * x59;
        x77 = fdiv(1.0f, x67 * x68 - x65 * x71 + x70 * x73);
        at<float>(fr + 36) = (x72 * x71 - x67 * x75 - x70 * x74) * x77;
        at<float>(fr + 40) = (x65 * x74 + x67 * x76 - x72 * x73) * x77;
        at<float>(fr + 32) = (x65 * x75 - x72 * x68 - x70 * x76) * x77;
        x78 = p1->f32_0000;
        x79 = p1->f32_0004;
        x80 = p1->f32_0008;
        x81 = at<float>(fr + 32);
        x82 = at<float>(fr + 36);
        x83 = at<float>(fr + 40);
        p1->f32_0000 = x78;
        p1->f32_0004 = x79;
        p1->f32_0008 = x80;
        p1->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x78), fin(x81)), vumul(fin(x79), fin(x82))), vumul(fin(x80), fin(x83))));
        x84 = fin(at<float>(fr + 4));
        if (x84 >= 0.0f)
        {
            if (x84 >= 0.01f)
            {
                n3 = 0;
                x15 = 0.01f;
                goto L_11340f0;
            }
            x15 = 0.01f;
        }
        else
        {
            if (-0.01f >= x84)
            {
                n3 = 0;
                x15 = -0.01f;
                goto L_11340f0;
            }
            x15 = -0.01f;
        }
        if (0.0f > x65 || 0.0f > x59)
            n3 = 0;
        else
        {
            x85 = p3->f32_000c;
            x86 = vuadd(0.0f, 1.0f);
            x87 = vumul(fin(p2->f32_0004), fin(p3->f32_0004));
            x88 = vumul(fin(p2->f32_0008), fin(p3->f32_0008));
            x15 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p3->f32_0000))), vumul(x86, x87)), vumul(x86, x88))) | 0));
            n3 = fin(x15) <= 0.0f ? 1 : 0;
            w1 = (uint64_t)(uint32_t)asint(x88) | sx64(asint(x85)) << 32;
        }
    }
L_11340f0:;
    vu.set(31, x12);
    vu.hset(2, w1);
    r_f0 = x15;
    return n3;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::ClipCollisionFinderWithVariableKeep4DCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124a70u); e.si(2, nb::ClipCollisionFinderWithVariableKeep4DCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithVariableKeep4DCB_0x1124a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithVariableKeep4DCB(m, c, r); }
void AddCollisionDBCallBack_0x1124f08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124f08u); float r1; e.si(2, nb::AddCollisionDBCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetCollisionDBCurrentPointOnLastPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125178u); nb::GetCollisionDBCurrentPointOnLastPlane(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCollisionDBCurrentPointOnLastPlane_0x1125178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBCurrentPointOnLastPlane(m, c, r); }
void lift_d1::GetCollisionDBVertexPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125190u); nb::GetCollisionDBVertexPoint(e.i(4), e.i(5), e.i(29)); }
void GetCollisionDBVertexPoint_0x1125190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBVertexPoint(m, c, r); }
void lift_d1::GetCollisionDBRegion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125280u); nb::GetCollisionDBRegion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void GetCollisionDBRegion_0x1125280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBRegion(m, c, r); }
void lift_d1::GetCollisionDBPositionWithST(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11252c0u); float r1; e.si(2, nb::GetCollisionDBPositionWithST(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBPositionWithST_0x11252c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBPositionWithST(m, c, r); }
void lift_d1::GetCollisionDBPositionWithNodeLocalPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125460u); e.si(2, nb::GetCollisionDBPositionWithNodeLocalPos(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetCollisionDBPositionWithNodeLocalPos_0x1125460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBPositionWithNodeLocalPos(m, c, r); }
void lift_d1::GetCollisionDBQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11254d8u); float r1; e.si(2, nb::GetCollisionDBQuaternion(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBQuaternion_0x11254d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBQuaternion(m, c, r); }
void a9ad::GetCollisionDBOriginQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11255a8u); e.si(2, nb::GetCollisionDBOriginQuatPos(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBOriginQuatPos_0x11255a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetCollisionDBOriginQuatPos(m, c, r); }
void a8ad::GetCollisionDBVectorPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125680u); e.si(2, nb::GetCollisionDBVectorPlane(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetCollisionDBVectorPlane_0x1125680(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetCollisionDBVectorPlane(m, c, r); }
void lift_d1::GetCollisionDBAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125a08u); e.si(2, nb::GetCollisionDBAttribute(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBAttribute_0x1125a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBAttribute(m, c, r); }
void ClipCollisionDBDoubleSide_0x1125c40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125c40u); float r1; e.si(2, nb::ClipCollisionDBDoubleSide(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void ClipCollisionFinder4D_0x1125ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125ea8u); e.si(2, nb::ClipCollisionFinder4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeep4D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126090u); e.si(2, nb::ClipCollisionFinderWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep4D_0x1126090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep4D(m, c, r); }
void NippingCheckCollisionFindetWithKeep4D_0x1126190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126190u); e.si(2, nb::NippingCheckCollisionFindetWithKeep4D(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeep_VWallOnly(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11262d0u); e.si(2, nb::ClipCollisionFinderWithKeep_VWallOnly(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep_VWallOnly_0x11262d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep_VWallOnly(m, c, r); }
void ClipCollisionFinderWithKeepSlopeLimit_0x11263e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11263e8u); e.si(2, nb::ClipCollisionFinderWithKeepSlopeLimit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeepSlopeLimitCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11265e8u); e.si(2, nb::ClipCollisionFinderWithKeepSlopeLimitCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithKeepSlopeLimitCB_0x11265e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeepSlopeLimitCB(m, c, r); }
void ClipCollisionFinderFarPlane_0x1126838(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126838u); e.si(2, nb::ClipCollisionFinderFarPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlane4D_0x1126918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126918u); e.si(2, nb::ClipCollisionFinderFarPlane4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep_0x1126a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126a10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep4D_0x1126b10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126b10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void lift_d1::ClipCollisionVariableXZSurface(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127088u); e.si(2, nb::ClipCollisionVariableXZSurface(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ClipCollisionVariableXZSurface_0x1127088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionVariableXZSurface(m, c, r); }
void lift_d1::ClipCollisionVariableXZSurfaceNoBottomCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127280u); e.si(2, nb::ClipCollisionVariableXZSurfaceNoBottomCheck(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ClipCollisionVariableXZSurfaceNoBottomCheck_0x1127280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionVariableXZSurfaceNoBottomCheck(m, c, r); }
void lift_d1::CheckUnderVariableXZSurface(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127478u); float r1; e.si(2, nb::CheckUnderVariableXZSurface(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void CheckUnderVariableXZSurface_0x1127478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckUnderVariableXZSurface(m, c, r); }
void lift_d1::GetWaterSurfacePositionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127670u); float r1; e.si(2, nb::GetWaterSurfacePositionY(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GetWaterSurfacePositionY_0x1127670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWaterSurfacePositionY(m, c, r); }
void lift_d1::GetWaterSurfacePositionYExtend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127690u); float r1; e.si(2, nb::GetWaterSurfacePositionYExtend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void GetWaterSurfacePositionYExtend_0x1127690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWaterSurfacePositionYExtend(m, c, r); }
void lift_d1::GetCollisionEdgePointerVertexPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127b28u); e.sf(0, nb::GetCollisionEdgePointerVertexPoint(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerVertexPoint_0x1127b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerVertexPoint(m, c, r); }
void lift_d1::GetCollisionEdgePointerVertexPoint3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127c48u); e.sf(0, nb::GetCollisionEdgePointerVertexPoint3(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerVertexPoint3_0x1127c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerVertexPoint3(m, c, r); }
void lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127d80u); e.si(2, nb::GetCollisionEdgePointerOtherSideCollisionEdge(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideCollisionEdge_0x1127d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(m, c, r); }
void lift_d1::GetCollisionDBEdgeVertexPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127e68u); nb::GetCollisionDBEdgeVertexPoint(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GetCollisionDBEdgeVertexPoint_0x1127e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBEdgeVertexPoint(m, c, r); }
void a8ad::GetCollisionDBEdgeVertexPoint3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127f88u); e.si(2, nb::GetCollisionDBEdgeVertexPoint3(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetCollisionDBEdgeVertexPoint3_0x1127f88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetCollisionDBEdgeVertexPoint3(m, c, r); }
void a6ad::CopyCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280c0u); e.si(2, nb::CopyCollisionEdgePointer(e.i(4), e.i(5))); }
void CopyCollisionEdgePointer_0x11280c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyCollisionEdgePointer(m, c, r); }
void lift_d1::CopyCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280e0u); nb::CopyCollisionEdge(e.i(4), e.i(5)); }
void CopyCollisionEdge_0x11280e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionEdge(m, c, r); }
void lift_d1::GetCollisionEdgePositionWithS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128108u); float r1; e.si(2, nb::GetCollisionEdgePositionWithS(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionEdgePositionWithS_0x1128108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePositionWithS(m, c, r); }
void lift_d1::MakeCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128270u); nb::MakeCollisionEdgePointer(e.i(4), e.i(5), e.i(6)); }
void MakeCollisionEdgePointer_0x1128270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeCollisionEdgePointer(m, c, r); }
void lift_d1::GetCollisionVariableXZSurfPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128288u); e.si(2, nb::GetCollisionVariableXZSurfPosition(e.i(4), e.i(5), e.i(29))); }
void GetCollisionVariableXZSurfPosition_0x1128288(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionVariableXZSurfPosition(m, c, r); }
void lift_d1::IsClusterCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11282f0u); e.si(2, nb::IsClusterCollision(e.i(4))); }
void IsClusterCollision_0x11282f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsClusterCollision(m, c, r); }
void a7ad::MakeGeometryPointerCollisionInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128300u); nb::MakeGeometryPointerCollisionInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29)); }
void MakeGeometryPointerCollisionInfo_0x1128300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::MakeGeometryPointerCollisionInfo(m, c, r); }
void lift_d1::MakeGeometryPointerCollisionEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11283d0u); nb::MakeGeometryPointerCollisionEdgeInfo(e.i(4), e.i(5), e.i(6), e.f(12)); }
void MakeGeometryPointerCollisionEdgeInfo_0x11283d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeGeometryPointerCollisionEdgeInfo(m, c, r); }
void a6ad::GetGeometryPointerCollisionSurfSTPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128400u); e.si(2, nb::GetGeometryPointerCollisionSurfSTPosition(e.i(4), e.i(5), e.i(6))); }
void GetGeometryPointerCollisionSurfSTPosition_0x1128400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetGeometryPointerCollisionSurfSTPosition(m, c, r); }
void GetCollisionDBOneObjCallBack_0x1128468(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128468u); e.si(2, nb::GetCollisionDBOneObjCallBack(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::GetCollisionDBGroupCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11285b8u); nb::GetCollisionDBGroupCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void GetCollisionDBGroupCallBack_0x11285b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBGroupCallBack(m, c, r); }
void lift_d1::GetCollisionDBLastPointOnCurrentPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128760u); float r1; e.si(2, nb::GetCollisionDBLastPointOnCurrentPlane(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBLastPointOnCurrentPlane_0x1128760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBLastPointOnCurrentPlane(m, c, r); }
void lift_d1::ChangeCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128778u); e.sl(2, nb::ChangeCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10))); }
void ChangeCollisionResourceAttribute_0x1128778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCollisionResourceAttribute(m, c, r); }
void lift_d1::GetCollisionResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11287d0u); e.si(2, nb::GetCollisionResource(e.i(4))); }
void GetCollisionResource_0x11287d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionResource(m, c, r); }
void GetRayVolumeUncollisionPointForCamera_0x11287e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11287e0u); nb::GetRayVolumeUncollisionPointForCamera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void lift_d1::CollisionObjectJudgeCallbackExceptOneObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128818u); e.si(2, nb::CollisionObjectJudgeCallbackExceptOneObj(e.i(4), e.i(5))); }
void CollisionObjectJudgeCallbackExceptOneObj_0x1128818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CollisionObjectJudgeCallbackExceptOneObj(m, c, r); }
void a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128828u); e.si(2, nb::CollisionObjectJudgeCallbackExceptDescendOneObj(e.i(4), e.i(5), e.i(29))); }
void CollisionObjectJudgeCallbackExceptDescendOneObj_0x1128828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj(m, c, r); }
void DebugDispCollisionDBColor_0x11289f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11289f0u); float r1; e.si(2, nb::DebugDispCollisionDBColor(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::CheckCollisionInsideOfObjectBoundary(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128a88u); float r1; e.si(2, nb::CheckCollisionInsideOfObjectBoundary(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CheckCollisionInsideOfObjectBoundary_0x1128a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionInsideOfObjectBoundary(m, c, r); }
void lift_d1::getBossDBInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128b28u); e.si(2, nb::getBossDBInfo(e.i(4), e.i(5), e.i(29))); }
void getBossDBInfo_0x1128b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossDBInfo(m, c, r); }
void a6ad::getVolumeCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cb0u); e.si(2, nb::getVolumeCollisionDebugMode()); }
void getVolumeCollisionDebugMode_0x1128cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getVolumeCollisionDebugMode(m, c, r); }
void a6ad::getCollisionDebugGraphMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cc0u); e.si(2, nb::getCollisionDebugGraphMode()); }
void getCollisionDebugGraphMode_0x1128cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDebugGraphMode(m, c, r); }
void a6ad::getCollisionVirtualWallDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cd0u); e.si(2, nb::getCollisionVirtualWallDispFlag()); }
void getCollisionVirtualWallDispFlag_0x1128cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionVirtualWallDispFlag(m, c, r); }
void a6ad::GetColMultiDepVtxInfoVertexNormal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129068u); e.si(2, nb::GetColMultiDepVtxInfoVertexNormal(e.i(4), e.i(5))); }
void GetColMultiDepVtxInfoVertexNormal_0x1129068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColMultiDepVtxInfoVertexNormal(m, c, r); }
void a6ad::GetColMultiDepVtxInfoVertexNormalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11290b8u); e.si(2, nb::GetColMultiDepVtxInfoVertexNormalWork(e.i(4), e.i(5), e.i(6))); }
void GetColMultiDepVtxInfoVertexNormalWork_0x11290b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColMultiDepVtxInfoVertexNormalWork(m, c, r); }
void a6ad::iasmCalcCollisionMultiDepSurfBoundarySub(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129108u); nb::iasmCalcCollisionMultiDepSurfBoundarySub(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void iasmCalcCollisionMultiDepSurfBoundarySub_0x1129108(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iasmCalcCollisionMultiDepSurfBoundarySub(m, c, r); }
void a8ad::CalcCollisionMultiDepSurfBoundary(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129170u); float r1; e.si(2, nb::CalcCollisionMultiDepSurfBoundary(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CalcCollisionMultiDepSurfBoundary_0x1129170(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::CalcCollisionMultiDepSurfBoundary(m, c, r); }
void a6ad::SetColDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129248u); e.si(2, nb::SetColDebug(e.i(4))); }
void SetColDebug_0x1129248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColDebug(m, c, r); }
void lift_d1::manager_sub_01129258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129258u); nb::manager_sub_01129258(e.i(4), e.i(5), e.i(6), e.i(7)); }
void manager_sub_01129258_0x1129258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129258(m, c, r); }
void lift_d1::manager_sub_011293E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11293e0u); float r1; e.si(2, nb::manager_sub_011293E0(e.i(7), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_011293E0_0x11293e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011293E0(m, c, r); }
void a6ad::manager_sub_01129400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129400u); e.si(2, nb::manager_sub_01129400(e.i(4), e.i(5))); }
void manager_sub_01129400_0x1129400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01129400(m, c, r); }
void a7ad::GetCollisionDBNextSurfLinkComp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129410u); e.si(2, nb::GetCollisionDBNextSurfLinkComp(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLinkComp_0x1129410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLinkComp(m, c, r); }
void a7ad::GetCollisionDBNextSurfLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129488u); e.si(2, nb::GetCollisionDBNextSurfLink(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLink_0x1129488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLink(m, c, r); }
void a7ad::MakeCollisionPointCollisionInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129550u); e.si(2, nb::MakeCollisionPointCollisionInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void MakeCollisionPointCollisionInfo_0x1129550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::MakeCollisionPointCollisionInfo(m, c, r); }
void a6ad::MakeGeometryPointerGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129628u); nb::MakeGeometryPointerGlobalInfo(e.i(4)); }
void MakeGeometryPointerGlobalInfo_0x1129628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeGeometryPointerGlobalInfo(m, c, r); }
void a8ad::GetSTPositionOfCollisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129630u); float r1; e.si(2, nb::GetSTPositionOfCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GetSTPositionOfCollisionDB_0x1129630(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetSTPositionOfCollisionDB(m, c, r); }
void a6ad::MakeCollisionPointGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129898u); e.sl(2, nb::MakeCollisionPointGlobalInfo(e.i(4), e.i(5))); }
void MakeCollisionPointGlobalInfo_0x1129898(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeCollisionPointGlobalInfo(m, c, r); }
void lift_d1::manager_sub_011298A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11298a8u); float r1; e.si(2, nb::manager_sub_011298A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011298A8_0x11298a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011298A8(m, c, r); }
void a7ad::GetCollisionDynamicsProjectionFloatPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129a38u); float r1; e.si(2, nb::GetCollisionDynamicsProjectionFloatPosition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDynamicsProjectionFloatPosition_0x1129a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDynamicsProjectionFloatPosition(m, c, r); }
void lift_d1::manager_sub_01129AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ac8u); e.si(2, nb::manager_sub_01129AC8(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01129AC8_0x1129ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129AC8(m, c, r); }
void lift_d1::manager_sub_01129AE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ae8u); nb::manager_sub_01129AE8(e.i(4)); }
void manager_sub_01129AE8_0x1129ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129AE8(m, c, r); }
void a6ad::objfilter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129af0u); e.si(2, nb::objfilter(e.i(4), e.i(5))); }
void objfilter_0x1129af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::objfilter(m, c, r); }
void lift_d1::FlushCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b00u); nb::FlushCollisionEdgeLinkDBVWallFinder(e.i(4)); }
void FlushCollisionEdgeLinkDBVWallFinder_0x1129b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::GetCollisionEdgeLinkDBWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b08u); e.si(2, nb::GetCollisionEdgeLinkDBWorkSize(e.i(4))); }
void GetCollisionEdgeLinkDBWorkSize_0x1129b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgeLinkDBWorkSize(m, c, r); }
void lift_d1::InitCollisionEdgeLinkDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b28u); e.si(2, nb::InitCollisionEdgeLinkDB(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitCollisionEdgeLinkDB_0x1129b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionEdgeLinkDB(m, c, r); }
void lift_d1::ReleaseCollisionEdgeLinkDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129bc8u); e.sf(0, nb::ReleaseCollisionEdgeLinkDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void ReleaseCollisionEdgeLinkDB_0x1129bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionEdgeLinkDB(m, c, r); }
void lift_d1::GetCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129c10u); e.si(2, nb::GetCollisionEdgeLinkDBVWallFinder(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgeLinkDBVWallFinder_0x1129c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::ReconstructCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129d50u); e.sf(0, nb::ReconstructCollisionEdgeLinkDBVWallFinder(e.i(4), e.i(5), e.f(0), e.i(29))); }
void ReconstructCollisionEdgeLinkDBVWallFinder_0x1129d50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReconstructCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ea8u); nb::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(e.i(4), e.i(5)); }
void SetCollisionEdgeLinkDBFinderVWallDirectionStatus_0x1129ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(m, c, r); }
void lift_d1::SetCollisionEdgeLinkDBFinderCollectStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129eb8u); nb::SetCollisionEdgeLinkDBFinderCollectStatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12)); }
void SetCollisionEdgeLinkDBFinderCollectStatus_0x1129eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCollisionEdgeLinkDBFinderCollectStatus(m, c, r); }
void InitializeCollisionFinder_0x1129ed8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ed8u); nb::InitializeCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::InitCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a038u); float r1; e.si(2, nb::InitCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void InitCollisionFinder_0x112a038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionFinder(m, c, r); }
void lift_d1::InitCollisionFinderWithRelyNumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a148u); e.si(2, nb::InitCollisionFinderWithRelyNumber(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitCollisionFinderWithRelyNumber_0x112a148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionFinderWithRelyNumber(m, c, r); }
void lift_d1::GetCollisionFinderWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a330u); e.si(2, nb::GetCollisionFinderWorkSize(e.i(4))); }
void GetCollisionFinderWorkSize_0x112a330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionFinderWorkSize(m, c, r); }
void lift_d1::ReleaseCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a380u); e.sf(0, nb::ReleaseCollisionFinder(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void ReleaseCollisionFinder_0x112a380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionFinder(m, c, r); }
void lift_d1::CheckCollisionFinderAlive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a450u); e.si(2, nb::CheckCollisionFinderAlive(e.i(4))); }
void CheckCollisionFinderAlive_0x112a450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionFinderAlive(m, c, r); }
void a6ad::DebugSetCollisionWideAreaSearchGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a4e0u); e.si(2, nb::DebugSetCollisionWideAreaSearchGroup(e.i(4))); }
void DebugSetCollisionWideAreaSearchGroup_0x112a4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugSetCollisionWideAreaSearchGroup(m, c, r); }
void a6ad::InitCollisionWideAreaSearchInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a4f0u); e.si(2, nb::InitCollisionWideAreaSearchInfo(e.i(4))); }
void InitCollisionWideAreaSearchInfo_0x112a4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitCollisionWideAreaSearchInfo(m, c, r); }
void GetCollisionWideAreaSearch_0x112a548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a548u); e.si(2, nb::GetCollisionWideAreaSearch(e.i(4), e.i(29))); }
void a6ad::RequestCollisionWideAreaSearch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a5d8u); e.si(2, nb::RequestCollisionWideAreaSearch(e.i(4), e.i(5), e.i(6))); }
void RequestCollisionWideAreaSearch_0x112a5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCollisionWideAreaSearch(m, c, r); }
void a6ad::CancelRequestCollisionWideAreaSearch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a628u); nb::CancelRequestCollisionWideAreaSearch(); }
void CancelRequestCollisionWideAreaSearch_0x112a628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CancelRequestCollisionWideAreaSearch(m, c, r); }
void DebugTestWideAreaSearch_0x112a630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a630u); float r1; e.si(2, nb::DebugTestWideAreaSearch(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::CheckCollisionInsideOfSurfaceXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112c780u); float r1; e.si(2, nb::CheckCollisionInsideOfSurfaceXZ(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckCollisionInsideOfSurfaceXZ_0x112c780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionInsideOfSurfaceXZ(m, c, r); }
void ClipCollisionDirectExceptObj_0x1131c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1131c50u); float r1; e.si(2, nb::ClipCollisionDirectExceptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_01131D70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1131d70u); e.si(2, nb::manager_sub_01131D70(e.i(4), e.i(5))); }
void manager_sub_01131D70_0x1131d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01131D70(m, c, r); }
void lift_d1::GetGeometryPointerVirtualSurfacePlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132650u); e.si(2, nb::GetGeometryPointerVirtualSurfacePlane(e.i(4), e.i(5), e.i(29))); }
void GetGeometryPointerVirtualSurfacePlane_0x1132650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerVirtualSurfacePlane(m, c, r); }
void lift_d1::GetGeometryPointerSurfaceSlopeDegree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11327f8u); e.sf(0, nb::GetGeometryPointerSurfaceSlopeDegree(e.i(4), e.i(29))); }
void GetGeometryPointerSurfaceSlopeDegree_0x11327f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerSurfaceSlopeDegree(m, c, r); }
void lift_d1::GetGeometryPointerSurfacePlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132850u); e.si(2, nb::GetGeometryPointerSurfacePlane(e.i(4), e.i(29))); }
void GetGeometryPointerSurfacePlane_0x1132850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerSurfacePlane(m, c, r); }
void lift_d1::InitGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11328a8u); nb::InitGeometryPointer(e.i(4)); }
void InitGeometryPointer_0x11328a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitGeometryPointer(m, c, r); }
void lift_d1::GetGeometryPointerScale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132910u); nb::GetGeometryPointerScale(e.i(4), e.i(5), e.i(29)); }
void GetGeometryPointerScale_0x1132910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerScale(m, c, r); }
void lift_d1::SetGeometryPointerGlobalStatePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132970u); nb::SetGeometryPointerGlobalStatePointer(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetGeometryPointerGlobalStatePointer_0x1132970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGeometryPointerGlobalStatePointer(m, c, r); }
void a6ad::SetGeometryPointerGlobalStatePosPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132998u); e.sl(2, nb::SetGeometryPointerGlobalStatePosPointer(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void SetGeometryPointerGlobalStatePosPointer_0x1132998(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetGeometryPointerGlobalStatePosPointer(m, c, r); }
void lift_d1::GetGeometryPointerObjectParentNodeId(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132a00u); e.si(2, nb::GetGeometryPointerObjectParentNodeId(e.i(4))); }
void GetGeometryPointerObjectParentNodeId_0x1132a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerObjectParentNodeId(m, c, r); }
void lift_d1::ConvertGeometryPointerZNormalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132a20u); e.sf(0, nb::ConvertGeometryPointerZNormalMode(e.i(4), e.i(5), e.f(0), e.i(29))); }
void ConvertGeometryPointerZNormalMode_0x1132a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConvertGeometryPointerZNormalMode(m, c, r); }
void a9ad::GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132b48u); float r1; e.si(2, nb::GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion_0x1132b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetGeometryPointerSurfaceZTopYPlaneCoordQuaternion(m, c, r); }
void lift_d1::GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132bb8u); nb::GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion(e.i(4), e.i(5), e.i(29)); }
void GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion_0x1132bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerSurfaceYTopZMinusPlaneCoordQuaternion(m, c, r); }
void lift_d1::SetGeometryPointerNodePosStateGlobalRot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132c88u); nb::SetGeometryPointerNodePosStateGlobalRot(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetGeometryPointerNodePosStateGlobalRot_0x1132c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGeometryPointerNodePosStateGlobalRot(m, c, r); }
void lift_d1::SetGeometryPointerChainPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132cb0u); nb::SetGeometryPointerChainPos(e.i(4), e.i(5), e.i(6), e.f(12)); }
void SetGeometryPointerChainPos_0x1132cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGeometryPointerChainPos(m, c, r); }
void GetGeometryPointerWithCollisionAttributeJudgeFunc_0x1132d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132d00u); e.si(2, nb::GetGeometryPointerWithCollisionAttributeJudgeFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132d80u); nb::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(e.i(4), e.i(5), e.i(29)); }
void ExchangeGeometryPointerCollisionEdgeOtherSideInfo_0x1132d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(m, c, r); }
void lift_d1::GetMultiLocalizeMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132e20u); nb::GetMultiLocalizeMatrix(e.i(4), e.i(5), e.i(6)); }
void GetMultiLocalizeMatrix_0x1132e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMultiLocalizeMatrix(m, c, r); }
void lift_d1::GetMoveVectorOnWV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132f30u); e.sf(0, nb::GetMoveVectorOnWV(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void GetMoveVectorOnWV_0x1132f30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMoveVectorOnWV(m, c, r); }
void lift_d1::GetXZVectorOnWV(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1133198u); float r1; e.si(2, nb::GetXZVectorOnWV(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetXZVectorOnWV_0x1133198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetXZVectorOnWV(m, c, r); }
void lift_d1::GetArbitraryDirectionMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1133408u); float r1; e.si(2, nb::GetArbitraryDirectionMatrix(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetArbitraryDirectionMatrix_0x1133408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetArbitraryDirectionMatrix(m, c, r); }
void lift_d1::GetSpaceTransformMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1133948u); float r1; e.si(2, nb::GetSpaceTransformMatrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29), r1)); e.sf(0, r1); }
void GetSpaceTransformMatrix_0x1133948(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSpaceTransformMatrix(m, c, r); }
void lift_d1::GetSpaceTransformRotMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1133bb0u); float r1; e.si(2, nb::GetSpaceTransformRotMatrix(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void GetSpaceTransformRotMatrix_0x1133bb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSpaceTransformRotMatrix(m, c, r); }
void lift_d1::GetVirtualVerticalPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1133df8u); float r1; e.si(2, nb::GetVirtualVerticalPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void GetVirtualVerticalPlane_0x1133df8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetVirtualVerticalPlane(m, c, r); }
void a6ad::GetPlaneGlobalYFittingPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11340f8u); float r1; e.sl(2, nb::GetPlaneGlobalYFittingPoint(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GetPlaneGlobalYFittingPoint_0x11340f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetPlaneGlobalYFittingPoint(m, c, r); }
#endif
