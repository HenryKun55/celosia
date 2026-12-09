// nb_native_16.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GetCollisionDBRegion (0x1125280)
void GetCollisionDBRegion(int32_t n1, gptr<S5215> p1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01129258(n1, fr, n2, n3, xd, nd, 0x11252a0u);
    p1->f32_0000 = fin(x1) + fin(at<float>(fr));
}

// GetCollisionDBQuaternion (0x11254d8)
int32_t GetCollisionDBQuaternion(gptr<S1105> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float x1{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, x1, nd, 0x1125518u);
    if ((int32_t)p2->p_0004 >= 0)
    {
        float x2{};
        const int32_t n3 = slot::manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), sp, x2, nd, 0x0u);
        r_f0 = x2;
        return n3;
    }
    const uint32_t p4 = (n2 << 4) + at<int32_t>(p3 + 340);
    p1->q_0000 = at<q128>(p4);
    r_f0 = x1;
    return p4;
}

// GetCollisionDBOriginQuatPos (0x11255a8)
int32_t GetCollisionDBOriginQuatPos(gptr<S1105> p1, gptr<S5218> p2, uint32_t sp)
{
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
        n3 = slot::manager_sub_01119568(p1, p3, at<int32_t>(((n1 & 0xffffffu) << 2) + at<int32_t>(n2 * 144 + at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + 84)), fr, xd, nd, 0x1125658u);
        q128 q1 = at<q128>(n3);
        w1 = q1.lo;
        w2 = q1.hi;
        p1->q_0010 = q128{w1, w2};
        return n3;
    }
    p1->q_0000 = at<q128>((n2 << 4) + at<int32_t>(p3 + 340));
    const uint32_t p4 = (n2 << 6) + at<int32_t>(p3 + 348);
    q128 q2 = at<q128>(p4 + 48);
    w1 = q2.lo;
    w2 = q2.hi;
    n3 = p4;
    p1->q_0010 = q128{w1, w2};
    return n3;
}

// GetCollisionDBAttribute (0x1125a08)
uint32_t GetCollisionDBAttribute(gptr<S5222> p1, gptr<S5223> p2, uint32_t sp)
{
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
    p1->q_0000 = at<q128>(p8);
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
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    gptr<S1105> p4{};
    uint32_t p5{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 != 0)
    {
        at<q128>(fr) = p2->q_0000;
        if (n4 == 0)
            p5 = 0;
        else
        {
            n5 = p4;
            n6 = n4 - 1;
            n7 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(n5) != 0)
                {
                    slot::manager_sub_01118B88(fr + 16, n5, n1, 1, fr, xd, nd, 0x1125f1cu);
                    n8 = slot::ClipCollisionDB(p1, fr + 16, fr, n5, fr, xd, nd, 0x1125f30u);
                    if (n8 == 0)
                        goto L_1125f48;
                    at<q128>(fr) = p1->q_0040;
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
            return 0;
        p1->i32_0000 = at<int32_t>(p5);
        p1->i32_0004 = at<int32_t>(p5 + 4);
    }
    return 0;
}

// ClipCollisionFinderWithKeep4D (0x1126090)
int32_t ClipCollisionFinderWithKeep4D(gptr<S5233> p1, int32_t n1, gptr<S5234> p2, gptr<S5235> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = p3->i32_0004;
    const int32_t n4 = n3 < n2 ? n3 : n2;
    if (n4 != 0)
    {
        int32_t n5 = n4 - 1;
        const gptr<S1105> p4 = p3->p_000c;
        p1->q_0000 = p2->q_0000;
        int32_t n6{};
        if (n5 == -1)
            n6 = 0;
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    const int32_t n7 = slot::manager_sub_011298A8(fr + 16, fr, n1, p1, p5, x1, fr, xd, nd, 0x1126124u);
                    q128 q1 = at<q128>(fr + 80);
                    if (n7 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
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
            return 1;
    }
    return 0;
}

// ClipCollisionFinderWithKeep_VWallOnly (0x11262d0)
int32_t ClipCollisionFinderWithKeep_VWallOnly(gptr<S5123> p1, gptr<S5238> p2, gptr<S5239> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    p1->q_0000 = p3->q_0000;
    const int32_t n1 = p4->p_0020;
    if (n1 == 0)
        return 0;
    const gptr<S1105> p5 = p4->p_0024;
    at<q128>(fr) = p2->q_0000;
    if (n1 - 1 == -1)
        return 0;
    uint32_t p6 = p5;
    int32_t n3 = n1 - 1;
    int32_t n2 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::manager_sub_0111DDC0(fr + 32, fr + 16, fr, p1, p6, p4, x1, fr, xd, nd, 0x1126368u);
        if (n4 != 0)
        {
            q128 q1 = at<q128>(fr + 96);
            if ((uint32_t)(n4 - 5) < 2u)
                at<q128>(fr) = q1;
            q128 q2 = at<q128>(fr + 16);
            p1->q_0000 = q128{q1.lo, q1.hi};
            p1->q_0010 = q2;
            at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p6);
            at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p6 + 4);
            n2 = n4;
        }
        if (n3 - 1 == -1)
            return n2;
        p6 += 20;
        n3 -= 1;
    }
}

// ClipCollisionFinderFarPlane (0x1126838)
int32_t ClipCollisionFinderFarPlane(gptr<S5244> p1, gptr<S5245> p2, int32_t n1, gptr<S5246> p3, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n2{}, n3{}, n4{}, n7{}, n8{}, n9{}, n10{};
    gptr<S9785> p4{};
    uint32_t p5{}, n6{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
        return 0;
    at<q128>(fr) = p2->q_0000;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
    }
    else
    {
        n7 = p4;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            if (at<int32_t>(n7) != 0)
            {
                n10 = slot::ClipCollisionDB(p1, fr, n1, n7, fr, xd, nd, 0x11268acu);
                if (n10 == 0)
                    goto L_11268c8;
                at<q128>(fr) = p1->q_0040;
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
        return (int32_t)(n6 != 0);
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    return (int32_t)(n6 != 0);
}

// ClipCollisionFinderFarPlane4D (0x1126918)
int32_t ClipCollisionFinderFarPlane4D(gptr<S5247> p1, gptr<S5248> p2, int32_t n1, gptr<S5249> p3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n2{}, n3{}, n4{}, n7{}, n8{}, n9{}, n10{};
    gptr<S1105> p4{};
    uint32_t p5{}, n6{}, nd{};
    float xd{};
    n2 = p3->i32_0000;
    n3 = p3->i32_0004;
    n4 = n3 < n2 ? n3 : n2;
    p4 = p3->p_000c;
    if (n4 == 0)
        return 0;
    at<q128>(fr) = p2->q_0000;
    if (n4 <= 0)
    {
        p5 = 0;
        n6 = 0;
    }
    else
    {
        n7 = p4;
        n8 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n7) != 0)
            {
                slot::manager_sub_01118B88(fr + 16, n7, fr, 1, fr, xd, nd, 0x112698cu);
                n10 = slot::ClipCollisionDB(p1, fr + 16, n1, n7, fr, xd, nd, 0x11269a0u);
                if (n10 == 0)
                    goto L_11269bc;
                at<q128>(fr) = p1->q_0040;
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
        return (int32_t)(n6 != 0);
    p1->i32_0000 = at<int32_t>(p5);
    p1->i32_0004 = at<int32_t>(p5 + 4);
    return (int32_t)(n6 != 0);
}

// ClipCollisionFinderFarPlaneWithKeep (0x1126a10)
int32_t ClipCollisionFinderFarPlaneWithKeep(gptr<S1105> p1, gptr<S5250> p2, int32_t n1, gptr<S5251> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = p3->i32_0004;
    const int32_t n4 = n3 < n2 ? n3 : n2;
    const gptr<S1105> p4 = p3->p_000c;
    if (n4 != 0)
    {
        int32_t n5 = n4 - 1;
        p1->q_0000 = p2->q_0000;
        int32_t n6{};
        if (n5 == -1)
            n6 = 0;
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    const int32_t n7 = slot::manager_sub_01129988(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126aa4u);
                    q128 q1 = at<q128>(fr + 80);
                    if (n7 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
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
            return 1;
    }
    return 0;
}

// ClipCollisionFinderFarPlaneWithKeep4D (0x1126b10)
int32_t ClipCollisionFinderFarPlaneWithKeep4D(gptr<S5071> p1, gptr<S5252> p2, int32_t n1, gptr<S5253> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    const int32_t n2 = p3->i32_0000;
    const int32_t n3 = p3->i32_0004;
    const int32_t n4 = n3 < n2 ? n3 : n2;
    const gptr<S1105> p4 = p3->p_000c;
    if (n4 != 0)
    {
        int32_t n5 = n4 - 1;
        p1->q_0000 = p2->q_0000;
        int32_t n6{};
        if (n5 == -1)
            n6 = 0;
        else
        {
            uint32_t p5 = p4;
            n6 = 0;
            for (;;)
            {
                tick(32);
                if (at<int32_t>(p5) != 0)
                {
                    uint32_t nd{};
                    float xd{};
                    const int32_t n7 = slot::manager_sub_011298A8(fr + 16, fr, p1, n1, p5, x1, fr, xd, nd, 0x1126ba4u);
                    q128 q1 = at<q128>(fr + 80);
                    if (n7 != 0)
                    {
                        q128 q2 = at<q128>(fr);
                        p1->q_0000 = q1;
                        p1->q_0010 = q2;
                        at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                        at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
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
            return 1;
    }
    return 0;
}

// GetWaterSurfacePositionY (0x1127670)
int32_t GetWaterSurfacePositionY(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x3{};
    const int32_t n8 = slot::GetWaterSurfacePositionYExtend(n1, n2, n3, 0, n4, n5, n6, n7, x1, x2, 0.0f, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return n8;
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

// manager_sub_01129AC8 (0x1129ac8)
int32_t manager_sub_01129AC8(gptr<S5345> p1, int32_t n1, uint32_t sp)
{
    const int32_t n2 = p1->p_0184->i32_0020;
    return RelocateCollisionWork(n1, n2, sp);
}

// InitCollisionEdgeLinkDB (0x1129b28)
int32_t InitCollisionEdgeLinkDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    if (n2 == 0)
        return 0;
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
    return p1;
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

// ReconstructCollisionEdgeLinkDBVWallFinder (0x1129d50)
float ReconstructCollisionEdgeLinkDBVWallFinder(gptr<S5351> p1, gptr<S5352> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    bool b1{};
    gptr<S1105> p3{};
    uint32_t p4{}, nd{};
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
                slot::GetCollisionEdgePointerVertexPoint3(fr, p4, fr, x1, nd, 0x1129de4u);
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
                            slot::GetCollisionEdgePointerVertexPoint(fr + 16, n6, fr, x1, nd, 0x1129e10u);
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

// GetGeometryPointerScale (0x1132910)
void GetGeometryPointerScale(int32_t n1, gptr<S3546> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (p1->i32_0030 != 1)
    {
        at<q128>(n1) = g::q_001e0fe0;
        return;
    }
    GetMotionNodeGeoToolCoord(fr, fr + 16, n1, p1->i32_0000, p1->i32_0004, 1, fr);
}

// GetGeometryPointerWithCollisionAttributeJudgeFunc (0x1132d00)
int32_t GetGeometryPointerWithCollisionAttributeJudgeFunc(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    float xd{};
    const int32_t n4 = GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(fr, n2, n3, fr, xd);
    if (n4 == 0)
        return n4;
    tick(8);
    z2c::MakeGeometryPointerCollisionInfo(n1, g::a_001e0fd0, fr, 0.0f, 0.0f);
    return n4;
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

// GetPlaneSlopeDegree (0x11344c0)
float GetPlaneSlopeDegree(gptr<S5464> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x1 = p1->f32_0004;
    const float x2 = fin(x1);
    if (1.0f <= x2)
        return 0.0f;
    if (x2 <= -1.0f)
        return 1.8e+02f;
    uint32_t nd{};
    float x4{};
    slot::iosGetACosfExact(x1, fr, x4, nd, 0x1134508u);
    return fin(x4) * 57.295776f;
}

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

// CopyMultiQuatPos (0x11351b0)
uint64_t CopyMultiQuatPos(int32_t n1, uint32_t n2, uint32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    if (n4 <= 0)
        return sx64(n1);
    int32_t n5 = 0;
    for (;;)
    {
        const uint32_t n6 = n5 << 5;
        const uint32_t p1 = n6 + n3;
        const uint32_t p2 = n6 + n2;
        const uint64_t w2 = at<uint64_t>(p1 + 8);
        const uint64_t w3 = at<uint64_t>(p1 + 16);
        const uint64_t w4 = at<uint64_t>(p1 + 24);
        at<uint64_t>(fr + 32) = at<uint64_t>(p1);
        at<uint64_t>(fr + 40) = w2;
        at<uint64_t>(fr + 48) = w3;
        at<uint64_t>(fr + 56) = w4;
        q128 q1 = at<q128>(fr + 32);
        const uint64_t w5 = at<uint64_t>(p2 + 24);
        const uint64_t w6 = at<uint64_t>(p2 + 8);
        const uint64_t w7 = at<uint64_t>(p2 + 16);
        q128 q2 = at<q128>(fr + 48);
        at<uint64_t>(fr) = at<uint64_t>(p2);
        at<uint64_t>(fr + 8) = w6;
        at<uint64_t>(fr + 16) = w7;
        at<uint64_t>(fr + 24) = w5;
        at<q128>(fr) = q1;
        at<q128>(fr + 16) = q2;
        if (n5 + 1 >= n4)
            return q1.lo;
        n5 += 1;
    }
}

// GetQuaternionAxisRot (0x1135820)
int32_t GetQuaternionAxisRot(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const float x2 = fin(x1);
    uint32_t nd{};
    if (n3 == 0)
    {
        float x3{};
        const int32_t n4 = slot::SetQuaternionByAxisRotateV(n1, (int16_t)(0 - toint(fdiv(x2 * 32768.0f, 3.1415925f))), n2, sp, x3, nd, 0x0u);
        r_f0 = x3;
        return n4;
    }
    float x4{};
    const int32_t n5 = slot::SetQuaternionByAxisRotateVWithNoRegularize(n1, (int16_t)(0 - toint(fdiv(x2 * 32768.0f, 3.1415925f))), n2, sp, x4, nd, 0x0u);
    r_f0 = x4;
    return n5;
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

// manager_sub_011382E0 (0x11382e0)
int32_t manager_sub_011382E0(gptr<S5550> p1, int32_t n1, gptr<S5573> p2, int32_t n2, uint32_t sp, float &r_f0)
{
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
    int32_t n7{}, n30{};
    if (n5 == 0 || n5 != 1)
    {
        tick(8);
        const int32_t n6 = meshCreate(g::a_001e0c88, sx64(p2->i32_0004), sx64(p2->i32_0008), 1, 1, 0, 0, fr);
        at<int32_t>(fr + 12) = 0;
        p1->p_0024 = n6;
        at<int32_t>(fr + 24) = 0;
        n7 = p2->i32_0004;
        int32_t n8 = p2->i32_0008;
        int32_t n28{};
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
                            const int32_t n19 = n16 << 6;
                            const uint32_t p3 = at<int32_t>(n17 + p2->i32_0028 + 32) + (n16 << 2);
                            const uint32_t n20 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11383e0u);
                            const uint32_t p4 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11383f0u);
                            at<float>(n19 + at<int32_t>(n20 + n15) + n14 * ((at<int32_t>(p4 + 12) << 6) + 16) + 208) = at<float>(n18 + at<int32_t>(at<int32_t>(fr + 16) + p2->i32_0028 + 28));
                            const uint32_t n21 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138430u);
                            const uint32_t p5 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x113843cu);
                            at<float>(n19 + at<int32_t>(n21 + n15) + n14 * ((at<int32_t>(p5 + 12) << 6) + 16) + 212) = at<float>(n18 + at<int32_t>(at<int32_t>(fr + 16) + p2->i32_0028 + 28) + 4);
                            const uint32_t n22 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138480u);
                            const uint32_t p6 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x113848cu);
                            at<float>(n19 + at<int32_t>(n22 + n15) + n14 * ((at<int32_t>(p6 + 12) << 6) + 16) + 216) = 1.0f;
                            const uint32_t n23 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11384c0u);
                            const uint32_t p7 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11384ccu);
                            at<int32_t>(n19 + at<int32_t>(n23 + n15) + n14 * ((at<int32_t>(p7 + 12) << 6) + 16) + 220) = 0;
                            const uint32_t n24 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11384f8u);
                            const uint32_t p8 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138504u);
                            at<float>(n19 + at<int32_t>(n24 + n15) + n14 * ((at<int32_t>(p8 + 12) << 6) + 16) + 224) = (float)at<uint8_t>(p3);
                            const uint32_t n25 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x113853cu);
                            const uint32_t p9 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138548u);
                            at<float>(n19 + at<int32_t>(n25 + n15) + n14 * ((at<int32_t>(p9 + 12) << 6) + 16) + 228) = (float)at<uint8_t>(p3 + 1);
                            const uint32_t n26 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x1138580u);
                            const uint32_t p10 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x113858cu);
                            at<float>(n19 + at<int32_t>(n26 + n15) + n14 * ((at<int32_t>(p10 + 12) << 6) + 16) + 232) = (float)at<uint8_t>(p3 + 2);
                            const uint32_t n27 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11385c4u);
                            const uint32_t p11 = slot::GetMeshClass(p1->p_0024, xd, nd, 0x11385d0u);
                            at<float>(n19 + at<int32_t>(n27 + n15) + n14 * ((at<int32_t>(p11 + 12) << 6) + 16) + 236) = (float)at<uint8_t>(p3 + 3);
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
            n28 = at<int32_t>(fr + 12);
            const int32_t n29 = at<int32_t>(fr + 24);
            at<int32_t>(fr + 12) = n28 + 1;
            at<int32_t>(fr + 24) = n29 + 4;
        } while (n28 + 1 < 2);
        n30 = n7 * n8;
    }
    else
    {
        const uint32_t n31 = p2->i16_0002;
        p1->i8_0070 = 0;
        at<int32_t>(fr + 8) = (int32_t)(n31 == 0);
        n7 = p2->i32_0004;
        n30 = n7 * p2->i32_0008;
    }
    const int32_t n32 = n30 << 6;
    int32_t n11{}, n12{}, n10{}, n13{}, n9{};
    int32_t n33 = slot::iosMallocAlign(at<int32_t>(fr), n32 + n7 * 24, 16, n9, n10, n11, n12, n13, fr, xd, nd, 0x1138690u);
    p1->p_000c = n33 + n32;
    if (p2->i32_0004 > 0)
    {
        uint32_t n34 = 0;
        int32_t n35 = 0;
        for (;;)
        {
            tick(32);
            at<int32_t>(n34 + (uint32_t)p1->p_000c) = n33;
            const int32_t n36 = n33 + (p2->i32_0008 << 4);
            at<int32_t>(n34 + (uint32_t)p1->p_000c + 4) = n36;
            const int32_t n37 = n36 + (p2->i32_0008 << 4);
            at<int32_t>(n34 + (uint32_t)p1->p_000c + 8) = n37;
            const int32_t n38 = n37 + (p2->i32_0008 << 4);
            at<int32_t>(n34 + (uint32_t)p1->p_000c + 12) = n38;
            const int32_t n39 = p2->i32_0008;
            if (n39 > 0)
            {
                int32_t n40 = 0;
                uint32_t n41 = p1->p_000c;
                for (;;)
                {
                    tick(32);
                    const uint32_t n42 = n40 << 4;
                    at<q128>(n42 + at<int32_t>(n34 + n41 + 8)) = at<q128>(g::a_001e0f90);
                    at<q128>(n42 + at<int32_t>(n34 + (uint32_t)p1->p_000c + 12)) = at<q128>(g::a_001e0f90);
                    if (!(n40 + 1 < p2->i32_0008))
                        break;
                    n40 += 1;
                    n41 = p1->p_000c;
                }
            }
            if (!(n35 + 1 < p2->i32_0004))
                break;
            n34 += 24;
            n33 = n38 + (n39 << 4);
            n35 += 1;
        }
    }
    p1->i8_0080 = 0;
    const gptr<S9801> p12 = p1->p_000c;
    const int32_t n43 = p2->i32_0004;
    p1->i8_0080 = 1;
    if (n43 - 1 != -1)
    {
        uint32_t p13 = p12;
        int32_t n44 = n43 - 1;
        for (;;)
        {
            tick(32);
            const int32_t n45 = at<int32_t>(p13);
            at<int32_t>(p13 + 16) = at<int32_t>(p13 + 4);
            at<int32_t>(p13 + 20) = n45;
            if (n44 - 1 == -1)
                break;
            p13 += 24;
            n44 -= 1;
        }
    }
    float x1{};
    slot::manager_sub_011370E8(p1, at<int32_t>(fr + 4), 1, 0.0f, fr, x1, nd, 0x11387dcu);
    const gptr<S9800> p14 = p1->p_0000;
    const int32_t n46 = p14->i32_0004;
    const gptr<S9801> p15 = p1->p_000c;
    if (n46 - 1 != -1)
    {
        uint32_t p16 = p15;
        int32_t n47 = p14->i32_0008;
        int32_t n48 = n46 - 1;
        for (;;)
        {
            tick(32);
            const int32_t n49 = at<int32_t>(p16 + 16);
            if (1 < n47)
            {
                int32_t n50 = 1;
                uint32_t p17 = n49;
                for (;;)
                {
                    tick(32);
                    at<q128>(p17 + 16) = at<q128>(n49);
                    n47 = p14->i32_0008;
                    if (n50 + 1 >= n47)
                        break;
                    n50 += 1;
                    p17 += 16;
                }
            }
            if (n48 - 1 == -1)
                break;
            p16 += 24;
            n48 -= 1;
        }
    }
    const int32_t n51 = at<int32_t>(fr + 8);
    const uint64_t w1 = at<un64>(g::a_0118ce78);
    const int32_t n52 = g::i32_0118ce80;
    at<un64>((uint32_t)p1 + 16) = at<un64>(g::a_0118ce70);
    at<un64>((uint32_t)p1 + 24) = w1;
    p1->i32_0020 = n52;
    r_f0 = x1;
    return n51;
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

// InitClothWork (0x1138aa8)
uint32_t InitClothWork(int32_t n1, int32_t n2, gptr<S5574> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1138ae8u);
    const uint32_t p3 = at<int32_t>(p2 + 384);
    int32_t n3{};
    if (at<int16_t>(p3) < 0)
        n3 = 0;
    else
    {
        uint32_t p4 = p3;
        int32_t n4 = 0;
        for (;;)
        {
            tick(32);
            if (at<int16_t>(p4 + 52) < 0)
            {
                n3 = n4 + 1;
                break;
            }
            p4 += 52;
            n4 += 1;
        }
    }
    const uint32_t p5 = slot::iosMallocAlign(n1, 24, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1138b2cu);
    float x1{};
    int32_t n5 = slot::iosMallocAlign(n1, n3 * 144, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1138b48u);
    at<int16_t>(p5 + 4) = n3;
    at<int32_t>(p5) = n5;
    at<int8_t>(p5 + 7) = 1;
    at<int8_t>(p5 + 6) = 0;
    at<int8_t>(p5 + 8) = 1;
    at<int32_t>(p2 + 376) = p5;
    if (n3 > 0)
    {
        int32_t n6 = p3;
        for (;;)
        {
            tick(32);
            tick(8);
            const uint32_t n7 = manager_sub_011382E0(n5, n1, n6, n2, fr, x1);
            at<int8_t>(p5 + 6) = at<uint8_t>(p5 + 6) | n7;
            if (n3 - 1 == 0)
                break;
            n5 += 144;
            n6 += 52;
            n3 -= 1;
        }
    }
    const int32_t n8 = p1->i32_0010;
    int32_t n9{};
    if (n8 == 0)
        n9 = p1->i32_0014;
    else
    {
        int32_t n10{}, n14{}, n11{}, n16{}, n12{}, n13{}, n15{};
        float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
        slot::dyn(n8, n2, n10, n11, n12, n13, n14, n15, n16, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x1138bb4u);
        n9 = p1->i32_0014;
    }
    at<int32_t>(p5 + 20) = n9;
    at<int32_t>(p5 + 12) = p1->i32_0018;
    at<int32_t>(p5 + 16) = p1->i32_001c;
    r_f0 = x1;
    return p5;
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
    int32_t n7 = p1->p_0000;
    if (n6 <= 0)
        return 1;
    int32_t n8 = n7;
    for (;;)
    {
        tick(32);
        float xd{};
        uint32_t nd{};
        slot::manager_sub_01137D28(n8, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x113935cu);
        if (n6 - 1 == 0)
            return 1;
        n6 -= 1;
        n8 = n7 + 144;
        n7 += 144;
    }
}

// FlushClothWork (0x1139380)
float FlushClothWork(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, x1, nd, 0x11393acu);
    uint32_t p2 = at<int32_t>(p1 + 384);
    const int32_t n2 = at<int32_t>(at<int32_t>(p1 + 376));
    const int32_t n3 = at<uint16_t>(p2);
    int32_t n4{};
    if (at<int16_t>(p2) < 0)
        n4 = 0;
    else
    {
        uint32_t p3 = p2;
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            if (at<int16_t>(p3 + 52) < 0)
            {
                n4 = n5 + 1;
                break;
            }
            p3 += 52;
            n5 += 1;
        }
    }
    if (n4 <= 0)
        return x1;
    int32_t n6 = n3 << 16;
    uint32_t p4 = n2;
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        const int32_t n8 = n6 >> 16;
        int32_t n10{}, n14{}, n11{}, n12{}, n13{}, n15{};
        if (n8 == 0 || n8 != 1)
        {
            tick(8);
            float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
            int32_t n9{};
            x1 = meshObjectFree(at<int32_t>(p4 + 36), n9, n10, n11, n12, n13, n14, n15, x2, x3, x4, x5, x6, x7, x8, x9, fr);
        }
        else
        {
            float xd{};
            int32_t n16 = slot::isysGroupForFirst(p4 + 8, 0, n10, n11, n12, n13, n14, n15, fr, xd, nd, 0x1139438u);
            int32_t n17{};
            if (n16 == 0)
                n17 = 0;
            else
            {
                n17 = at<int32_t>(n16);
                for (;;)
                {
                    tick(32);
                    slot::isysRequestDeleteObj(n17, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1139450u);
                    const int32_t n18 = slot::isysGroupForNext(n16, xd, nd, 0x113945cu);
                    if (n18 == 0)
                        break;
                    n17 = at<int32_t>(n18);
                    n16 = n18;
                }
            }
            if (n17 != 0)
                slot::isysGroupForExit(n17, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x113947cu);
            slot::isysDeleteGroupAllObj(p4 + 8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1139484u);
        }
        if (n7 + 1 >= n4)
            return x1;
        n6 = at<uint16_t>(p2 + 52) << 16;
        p4 += 144;
        n7 += 1;
        p2 += 52;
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

// SetClothSingleFixedChainLeafFixGeometryPointer (0x11399a0)
void SetClothSingleFixedChainLeafFixGeometryPointer(gptr<S5582> p1, int32_t n1)
{
    p1->i8_0070 = 1;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 48, n1, xd, nd, 0x11399c0u);
    p1->i8_0071 = 0;
}

// load_npe_file_main (0x1140690)
int32_t load_npe_file_main(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    tick(8);
    float x1{};
    const int32_t n1 = manager_sub_01142648(p1, w1, 0, 0, 0, 0, 0, fr, x1);
    at<int32_t>(p2 + 12) = n1;
    r_f0 = x1;
    return n1;
}

// load_npe_file_sub (0x11406e0)
int32_t load_npe_file_sub(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    tick(8);
    float x1{};
    const int32_t n1 = manager_sub_01142648(p1, w1, 0, 0, 0, 0, 0, fr, x1);
    at<int32_t>(p2 + 28) = n1;
    r_f0 = x1;
    return n1;
}

// manager_sub_01142648 (0x1142648)
int32_t manager_sub_01142648(int32_t n1, uint64_t w1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::malloc_from_root_partition((uint32_t)w1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1142674u);
    float x1{};
    slot::sheetFileRead(n1, n7, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1142688u);
    r_f0 = x1;
    return n7;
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

// DeleteAllTwoWayLink (0x1147ae8)
int32_t DeleteAllTwoWayLink(gptr<S5788> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S9832> p2 = p1->p_0004;
    if (p2 == 0)
    {
        p1->p_0004 = 0;
        return 1;
    }
    uint32_t p3 = p2;
    const int32_t n8 = n1;
    uint32_t p4 = p2->i32_0004;
    for (;;)
    {
        tick(32);
        at<int32_t>(p3) = 0;
        at<int32_t>(p3 + 4) = 0;
        if (n1 != 0)
        {
            float xd{};
            slot::dyn(n1, at<int32_t>(p3 + 8), n8, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1147b24u);
        }
        if (p4 == 0)
        {
            p1->p_0004 = 0;
            return 1;
        }
        p3 = p4;
        p4 = at<int32_t>(p4 + 4);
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
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosCreateThreadS(g::a_0114a4b0, g::a_001e0c88, 4096, 47, 0, n4, n5, fr, xd, nd, 0x1149610u);
    tick(8);
    iosStartThread(n6, 0, fr);
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 2;
    float x9{};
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
int32_t mcSaveGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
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
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x114974cu);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149768u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    int32_t n10 = at<int32_t>(p1 + 44);
    if (n10 != 0)
    {
        r_f0 = x9;
        return n10;
    }
    g::i32_0118d61c = 0;
    n10 = at<int32_t>(p1 + 44);
    r_f0 = x9;
    return n10;
}

// mcLoadGameData (0x11497c0)
int32_t mcLoadGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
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
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149864u);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149880u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    int32_t n10 = at<int32_t>(p1 + 44);
    if (n10 != 0)
    {
        r_f0 = x9;
        return n10;
    }
    const uint64_t w8 = at<uint64_t>((uint32_t)w2 * 152 + (uint32_t)w3 + 280);
    g::i32_0118d61c = 18984840;
    g::u64_0121af88 = w8;
    n10 = at<int32_t>(p1 + 44);
    r_f0 = x9;
    return n10;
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
int32_t mcFormat(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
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
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosCreateThreadS(g::a_0114a4b0, g::a_001e0c88, 4096, 47, 0, n4, n5, fr, xd, nd, 0x1149b90u);
    tick(8);
    iosStartThread(n6, 0, fr);
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 7;
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, 0, 0, 0, 0, 0, fr, x9, nd, 0x1149bc0u);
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
        slot::dyn(n7, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149be0u);
        if (at<int32_t>(p1) == 0)
            break;
        n7 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::GetCollisionDBRegion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125280u); nb::GetCollisionDBRegion(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29)); }
void GetCollisionDBRegion_0x1125280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBRegion(m, c, r); }
void lift_d1::GetCollisionDBQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11254d8u); float r1; e.si(2, nb::GetCollisionDBQuaternion(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBQuaternion_0x11254d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBQuaternion(m, c, r); }
void a9ad::GetCollisionDBOriginQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11255a8u); e.si(2, nb::GetCollisionDBOriginQuatPos(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBOriginQuatPos_0x11255a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetCollisionDBOriginQuatPos(m, c, r); }
void lift_d1::GetCollisionDBAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125a08u); e.si(2, nb::GetCollisionDBAttribute(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBAttribute_0x1125a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBAttribute(m, c, r); }
void ClipCollisionDBDoubleSide_0x1125c40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125c40u); float r1; e.si(2, nb::ClipCollisionDBDoubleSide(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void ClipCollisionFinder4D_0x1125ea8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1125ea8u); e.si(2, nb::ClipCollisionFinder4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::ClipCollisionFinderWithKeep4D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126090u); e.si(2, nb::ClipCollisionFinderWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep4D_0x1126090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep4D(m, c, r); }
void lift_d1::ClipCollisionFinderWithKeep_VWallOnly(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11262d0u); e.si(2, nb::ClipCollisionFinderWithKeep_VWallOnly(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderWithKeep_VWallOnly_0x11262d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithKeep_VWallOnly(m, c, r); }
void ClipCollisionFinderFarPlane_0x1126838(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126838u); e.si(2, nb::ClipCollisionFinderFarPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlane4D_0x1126918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126918u); e.si(2, nb::ClipCollisionFinderFarPlane4D(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep_0x1126a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126a10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipCollisionFinderFarPlaneWithKeep4D_0x1126b10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1126b10u); e.si(2, nb::ClipCollisionFinderFarPlaneWithKeep4D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void lift_d1::GetWaterSurfacePositionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127670u); float r1; e.si(2, nb::GetWaterSurfacePositionY(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GetWaterSurfacePositionY_0x1127670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWaterSurfacePositionY(m, c, r); }
void lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1127d80u); e.si(2, nb::GetCollisionEdgePointerOtherSideCollisionEdge(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideCollisionEdge_0x1127d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideCollisionEdge(m, c, r); }
void a6ad::CopyCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280c0u); e.si(2, nb::CopyCollisionEdgePointer(e.i(4), e.i(5))); }
void CopyCollisionEdgePointer_0x11280c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyCollisionEdgePointer(m, c, r); }
void lift_d1::CopyCollisionEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11280e0u); nb::CopyCollisionEdge(e.i(4), e.i(5)); }
void CopyCollisionEdge_0x11280e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionEdge(m, c, r); }
void lift_d1::MakeCollisionEdgePointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128270u); nb::MakeCollisionEdgePointer(e.i(4), e.i(5), e.i(6)); }
void MakeCollisionEdgePointer_0x1128270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MakeCollisionEdgePointer(m, c, r); }
void lift_d1::IsClusterCollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11282f0u); e.si(2, nb::IsClusterCollision(e.i(4))); }
void IsClusterCollision_0x11282f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsClusterCollision(m, c, r); }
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
void a6ad::SetColDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129248u); e.si(2, nb::SetColDebug(e.i(4))); }
void SetColDebug_0x1129248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColDebug(m, c, r); }
void lift_d1::manager_sub_011293E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11293e0u); float r1; e.si(2, nb::manager_sub_011293E0(e.i(7), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_011293E0_0x11293e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011293E0(m, c, r); }
void a6ad::manager_sub_01129400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129400u); e.si(2, nb::manager_sub_01129400(e.i(4), e.i(5))); }
void manager_sub_01129400_0x1129400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01129400(m, c, r); }
void a7ad::GetCollisionDBNextSurfLinkComp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129410u); e.si(2, nb::GetCollisionDBNextSurfLinkComp(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLinkComp_0x1129410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLinkComp(m, c, r); }
void a7ad::GetCollisionDBNextSurfLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129488u); e.si(2, nb::GetCollisionDBNextSurfLink(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLink_0x1129488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLink(m, c, r); }
void a6ad::MakeGeometryPointerGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129628u); nb::MakeGeometryPointerGlobalInfo(e.i(4)); }
void MakeGeometryPointerGlobalInfo_0x1129628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeGeometryPointerGlobalInfo(m, c, r); }
void a6ad::MakeCollisionPointGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129898u); e.sl(2, nb::MakeCollisionPointGlobalInfo(e.i(4), e.i(5))); }
void MakeCollisionPointGlobalInfo_0x1129898(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeCollisionPointGlobalInfo(m, c, r); }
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
void lift_d1::ReconstructCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129d50u); e.sf(0, nb::ReconstructCollisionEdgeLinkDBVWallFinder(e.i(4), e.i(5), e.f(0), e.i(29))); }
void ReconstructCollisionEdgeLinkDBVWallFinder_0x1129d50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReconstructCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ea8u); nb::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(e.i(4), e.i(5)); }
void SetCollisionEdgeLinkDBFinderVWallDirectionStatus_0x1129ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(m, c, r); }
void lift_d1::SetCollisionEdgeLinkDBFinderCollectStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129eb8u); nb::SetCollisionEdgeLinkDBFinderCollectStatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12)); }
void SetCollisionEdgeLinkDBFinderCollectStatus_0x1129eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCollisionEdgeLinkDBFinderCollectStatus(m, c, r); }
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
void DebugTestWideAreaSearch_0x112a630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a630u); float r1; e.si(2, nb::DebugTestWideAreaSearch(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_01131D70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1131d70u); e.si(2, nb::manager_sub_01131D70(e.i(4), e.i(5))); }
void manager_sub_01131D70_0x1131d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01131D70(m, c, r); }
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
void lift_d1::SetGeometryPointerNodePosStateGlobalRot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132c88u); nb::SetGeometryPointerNodePosStateGlobalRot(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetGeometryPointerNodePosStateGlobalRot_0x1132c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGeometryPointerNodePosStateGlobalRot(m, c, r); }
void lift_d1::SetGeometryPointerChainPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132cb0u); nb::SetGeometryPointerChainPos(e.i(4), e.i(5), e.i(6), e.f(12)); }
void SetGeometryPointerChainPos_0x1132cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGeometryPointerChainPos(m, c, r); }
void GetGeometryPointerWithCollisionAttributeJudgeFunc_0x1132d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132d00u); e.si(2, nb::GetGeometryPointerWithCollisionAttributeJudgeFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132d80u); nb::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(e.i(4), e.i(5), e.i(29)); }
void ExchangeGeometryPointerCollisionEdgeOtherSideInfo_0x1132d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(m, c, r); }
void a6ad::GetPlaneGlobalYFittingPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11340f8u); float r1; e.sl(2, nb::GetPlaneGlobalYFittingPoint(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GetPlaneGlobalYFittingPoint_0x11340f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetPlaneGlobalYFittingPoint(m, c, r); }
void lift_d1::GetYHeightOfPlaneXZProjection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134308u); e.sf(0, nb::GetYHeightOfPlaneXZProjection(e.i(4), e.i(5))); }
void GetYHeightOfPlaneXZProjection_0x1134308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetYHeightOfPlaneXZProjection(m, c, r); }
void a6ad::GetYDifferenceOfPlaneXZProjection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134348u); e.sf(0, nb::GetYDifferenceOfPlaneXZProjection(e.i(4), e.i(5))); }
void GetYDifferenceOfPlaneXZProjection_0x1134348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetYDifferenceOfPlaneXZProjection(m, c, r); }
void lift_d1::GetPlaneSlopeDegree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11344c0u); e.sf(0, nb::GetPlaneSlopeDegree(e.i(4), e.i(29))); }
void GetPlaneSlopeDegree_0x11344c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPlaneSlopeDegree(m, c, r); }
void a6ad::GetCrossPositionOf3Plane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134ab8u); e.sf(0, nb::GetCrossPositionOf3Plane(e.i(4), e.i(5), e.i(6), e.i(7))); }
void GetCrossPositionOf3Plane_0x1134ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCrossPositionOf3Plane(m, c, r); }
void a6ad::CopyMultiQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11351b0u); e.sl(2, nb::CopyMultiQuatPos(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void CopyMultiQuatPos_0x11351b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyMultiQuatPos(m, c, r); }
void lift_d1::GetQuaternionAxisRot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135820u); float r1; e.si(2, nb::GetQuaternionAxisRot(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetQuaternionAxisRot_0x1135820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionAxisRot(m, c, r); }
void a6ad::CopyQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135b20u); e.sl(2, nb::CopyQuatPos(e.i(4))); }
void CopyQuatPos_0x1135b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyQuatPos(m, c, r); }
void lift_d1::GetRateInOutEllipticalSphereVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136d28u); e.sf(0, nb::GetRateInOutEllipticalSphereVolume(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetRateInOutEllipticalSphereVolume_0x1136d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetRateInOutEllipticalSphereVolume(m, c, r); }
void lift_d1::GetRateInOutCubeVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136ed0u); e.sf(0, nb::GetRateInOutCubeVolume(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetRateInOutCubeVolume_0x1136ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetRateInOutCubeVolume(m, c, r); }
void lift_d1::manager_sub_011382E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11382e0u); float r1; e.si(2, nb::manager_sub_011382E0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011382E0_0x11382e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011382E0(m, c, r); }
void lift_d1::CreateClothChildLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11388a8u); nb::CreateClothChildLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29)); }
void CreateClothChildLayoutObj_0x11388a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateClothChildLayoutObj(m, c, r); }
void lift_d1::InitClothWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1138aa8u); float r1; e.si(2, nb::InitClothWork(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void InitClothWork_0x1138aa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitClothWork(m, c, r); }
void lift_d1::GetClothWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1139128u); e.si(2, nb::GetClothWorkSize(e.i(4))); }
void GetClothWorkSize_0x1139128(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetClothWorkSize(m, c, r); }
void a8ad::DebugDumpClothResources(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11391b8u); e.si(2, nb::DebugDumpClothResources(e.i(4))); }
void DebugDumpClothResources_0x11391b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::DebugDumpClothResources(m, c, r); }
void DispCloth_0x11392c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11392c0u); e.si(2, nb::DispCloth(e.i(4), e.i(29))); }
void DebugDispCloth_0x1139328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1139328u); e.si(2, nb::DebugDispCloth(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::FlushClothWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1139380u); e.sf(0, nb::FlushClothWork(e.i(4), e.i(29))); }
void FlushClothWork_0x1139380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushClothWork(m, c, r); }
void lift_d1::SetClothAccessSwitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11394c0u); e.sf(0, nb::SetClothAccessSwitch(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SetClothAccessSwitch_0x11394c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothAccessSwitch(m, c, r); }
void lift_d1::SetClothAccessSwitch_SystemSetting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11395b0u); e.sf(0, nb::SetClothAccessSwitch_SystemSetting(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SetClothAccessSwitch_SystemSetting_0x11395b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothAccessSwitch_SystemSetting(m, c, r); }
void lift_d1::SetClothWorkDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11396a8u); e.sf(0, nb::SetClothWorkDispFlag(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SetClothWorkDispFlag_0x11396a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothWorkDispFlag(m, c, r); }
void lift_d1::CheckClothChainExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11398f0u); e.si(2, nb::CheckClothChainExist(e.i(4))); }
void CheckClothChainExist_0x11398f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckClothChainExist(m, c, r); }
void lift_d1::SetClothSingleFixedChainLeafFixGeometryPointer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11399a0u); nb::SetClothSingleFixedChainLeafFixGeometryPointer(e.i(4), e.i(5)); }
void SetClothSingleFixedChainLeafFixGeometryPointer_0x11399a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothSingleFixedChainLeafFixGeometryPointer(m, c, r); }
void lift_d1::SetClothSingleFixedChainLeafFixNodeOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11399d8u); nb::SetClothSingleFixedChainLeafFixNodeOffset(e.i(4), e.i(5)); }
void SetClothSingleFixedChainLeafFixNodeOffset_0x11399d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetClothSingleFixedChainLeafFixNodeOffset(m, c, r); }
void lift_d1::load_npe_file_main(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1140690u); float r1; e.si(2, nb::load_npe_file_main(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void load_npe_file_main_0x1140690(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::load_npe_file_main(m, c, r); }
void lift_d1::load_npe_file_sub(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11406e0u); float r1; e.si(2, nb::load_npe_file_sub(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void load_npe_file_sub_0x11406e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::load_npe_file_sub(m, c, r); }
void lift_d1::manager_sub_01142648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1142648u); float r1; e.si(2, nb::manager_sub_01142648(e.i(4), e.l(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01142648_0x1142648(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01142648(m, c, r); }
void lift_d1::RelocateModifiedManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147950u); e.si(2, nb::RelocateModifiedManager(e.i(4), e.i(5), e.i(6))); }
void RelocateModifiedManager_0x1147950(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateModifiedManager(m, c, r); }
void lift_d1::InitModifiedManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11479b0u); nb::InitModifiedManager(e.i(4), e.i(5)); }
void InitModifiedManager_0x11479b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitModifiedManager(m, c, r); }
void lift_d1::GetSizeOfModifiedManagerWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147a28u); e.si(2, nb::GetSizeOfModifiedManagerWork(e.i(4))); }
void GetSizeOfModifiedManagerWork_0x1147a28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSizeOfModifiedManagerWork(m, c, r); }
void lift_d1::DeleteAllTwoWayLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1147ae8u); e.si(2, nb::DeleteAllTwoWayLink(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void DeleteAllTwoWayLink_0x1147ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteAllTwoWayLink(m, c, r); }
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
void lift_d1::manager_sub_01148D38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1148d38u); nb::manager_sub_01148D38(e.i(4), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void manager_sub_01148D38_0x1148d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01148D38(m, c, r); }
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
void mcSaveGameData_0x1149698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149698u); float r1; e.si(2, nb::mcSaveGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcLoadGameData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11497c0u); float r1; e.si(2, nb::mcLoadGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcLoadGameData_0x11497c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcLoadGameData(m, c, r); }
void mcDeleteGameData_0x11498f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11498f8u); float r1; e.si(2, nb::mcDeleteGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcLoadOptionData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149a00u); float r1; e.si(2, nb::mcLoadOptionData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcLoadOptionData_0x1149a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcLoadOptionData(m, c, r); }
void mcFormat_0x1149ae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149ae8u); float r1; e.si(2, nb::mcFormat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcUnformat_0x1149c10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149c10u); float r1; e.si(2, nb::mcUnformat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcGetProcessPer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149cf8u); e.sf(0, nb::mcGetProcessPer()); }
void mcGetProcessPer_0x1149cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetProcessPer(m, c, r); }
#endif
