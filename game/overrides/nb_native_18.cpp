// nb_native_18.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    const uint32_t fr = sp - 48;
    if (p1->i32_0030 != 1)
    {
        at<q128>(n1) = g::q_001e0fe0;
        return;
    }
    GetMotionNodeGeoToolCoord(fr, fr + 16, n1, p1->i32_0000, p1->i32_0004, 1, fr);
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

// MultiMatrixByPlane (0x11341c8)
uint64_t MultiMatrixByPlane(gptr<S5453> p1, gptr<S5454> p2, gptr<S5455> p3, float &r_f0)
{
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = fin(p3->f32_000c);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p2->f32_000c;
    const float x8 = p2->f32_0014;
    const float x9 = p2->f32_0018;
    const float x10 = p2->f32_001c;
    const float x11 = p2->f32_0024;
    const float x12 = p2->f32_0028;
    const float x13 = p2->f32_002c;
    const float x14 = p2->f32_0034;
    const float x15 = p2->f32_0038;
    const float x16 = p2->f32_003c;
    p1->f32_0000 = fin(p2->f32_0000) * x1 + fin(p2->f32_0010) * x2 + fin(p2->f32_0020) * x3 + fin(p2->f32_0030) * x4;
    p1->f32_0004 = fin(x5) * x1 + fin(x8) * x2 + fin(x11) * x3 + fin(x14) * x4;
    p1->f32_0008 = fin(x6) * x1 + fin(x9) * x2 + fin(x12) * x3 + fin(x15) * x4;
    p1->f32_000c = fin(x7) * x1 + fin(x10) * x2 + fin(x13) * x3 + fin(x16) * x4;
    const float x17 = 0.0f + 1.0f;
    const float x18 = fin(p1->f32_0004) * fin(p2->f32_0034);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f + fin(p1->f32_0000) * fin(p2->f32_0030) + x17 * x18 + x17 * (fin(p1->f32_0008) * fin(p2->f32_0038))) | sx64(asint(x18)) << 32;
    const float x19 = fin(p3->f32_000c) - fin(asfloat((uint32_t)w1));
    p1->f32_000c = x19;
    r_f0 = x19;
    return w1;
}

// CompletePlaneD (0x1134228)
void CompletePlaneD(gptr<S1105> p1, gptr<S5155> p2)
{
    const float x1 = p1->f32_0000;
    const float x2 = p1->f32_0004;
    const float x3 = p1->f32_0008;
    const float x4 = p2->f32_0000;
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    p1->f32_0000 = x1;
    p1->f32_0004 = x2;
    p1->f32_0008 = x3;
    p1->f32_000c = 1.0f - 1.0f - (fin(x1) * fin(x4) + fin(x2) * fin(x5) + fin(x3) * fin(x6));
}

// GetPlaneFittingDiffVector (0x1134390)
void GetPlaneFittingDiffVector(gptr<S4156> p1, gptr<S1105> p2, gptr<S5462> p3)
{
    const float x1 = 0.0f + 1.0f;
    const float x2 = fin(p2->f32_0004) * fin(p3->f32_0004);
    const float x3 = fin(-asfloat((uint32_t)(asint(0.0f + fin(p2->f32_0000) * fin(p3->f32_0000) + x1 * x2 + x1 * (fin(p2->f32_0008) * fin(p3->f32_0008)) + fin(p2->f32_000c)) | 0)));
    const float x4 = p2->f32_0004;
    const float x5 = p2->f32_0008;
    const float x6 = p2->f32_000c;
    p1->f32_0000 = fin(p2->f32_0000) * x3;
    p1->f32_0004 = fin(x4) * x3;
    p1->f32_0008 = fin(x5) * x3;
    p1->f32_000c = x6;
    p1->i32_000c = 0;
}

// GetPlaneFittingPoint (0x11343d8)
float GetPlaneFittingPoint(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3)
{
    const float x1 = 0.0f + 1.0f;
    const float x2 = fin(p2->f32_0004) * fin(p3->f32_0004);
    const float x3 = -asfloat((uint32_t)(asint(0.0f + fin(p2->f32_0000) * fin(p3->f32_0000) + x1 * x2 + x1 * (fin(p2->f32_0008) * fin(p3->f32_0008)) + fin(p2->f32_000c)) | 0));
    const float x4 = fin(x3);
    const float x5 = p2->f32_0004;
    const float x6 = p2->f32_0008;
    const float x7 = p3->f32_0004;
    const float x8 = p3->f32_0008;
    const float x9 = p3->f32_000c;
    p1->f32_0000 = fin(p3->f32_0000) + fin(p2->f32_0000) * x4;
    p1->f32_0004 = fin(x7) + fin(x5) * x4;
    p1->f32_0008 = fin(x8) + fin(x6) * x4;
    p1->f32_000c = x9;
    return x3;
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

// GetPlaneReflectionVector (0x11346c8)
int32_t GetPlaneReflectionVector(gptr<S5474> p1, gptr<S5475> p2, gptr<S5476> p3, float &r_f0)
{
    const float x1 = 0.0f + 1.0f;
    const float x2 = fin(p2->f32_0004) * fin(p3->f32_0004);
    const float x3 = -asfloat((uint32_t)(asint(0.0f + fin(p2->f32_0000) * fin(p3->f32_0000) + x1 * x2 + x1 * (fin(p2->f32_0008) * fin(p3->f32_0008))) | 0));
    const float x4 = fin(x3);
    const float x5 = fin(p2->f32_0000) * x4;
    const float x6 = fin(p2->f32_0004) * x4;
    const float x7 = fin(p2->f32_0008) * x4;
    const float x8 = p3->f32_0004;
    const float x9 = p3->f32_0008;
    const float x10 = p3->f32_000c;
    p1->f32_0000 = fin(p3->f32_0000) + x5;
    p1->f32_0004 = fin(x8) + x6;
    p1->f32_0008 = fin(x9) + x7;
    p1->f32_000c = x10;
    const float x11 = p1->f32_0004;
    const float x12 = p1->f32_0008;
    const float x13 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + x5;
    p1->f32_0004 = fin(x11) + x6;
    p1->f32_0008 = fin(x12) + x7;
    p1->f32_000c = x13;
    r_f0 = x3;
    return asint(x3);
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

// GetYRotLimitQuaternionFromDir (0x1135238)
int32_t GetYRotLimitQuaternionFromDir(gptr<S5503> p1, gptr<S5504> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    float x2{}, x3{}, x4{}, xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{};
    uint32_t nd{}, p3{}, p4{};
    int32_t n1{};
    x2 = fin(x1);
    slot::iosGetATan2fExact(p2->f32_0000, p2->f32_0008, fr, x3, nd, 0x1135264u);
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        if (x2 >= x4)
            goto L_11352c8;
    }
    else if (x2 >= fin(-x3))
        goto L_11352c8;
    if (x4 < 0.0f)
        x1 = -x1;
    x3 = x1;
L_11352c8:;
    n1 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr, 0 - (toint(fdiv(fin(x3) * 32768.0f, 3.1415925f)) << 16) >> 16, g::a_001e0fb0, fr, xd, nd, 0x1135304u);
    p3 = g::a_001e0f40;
    x5 = fin(at<float>(p3));
    x6 = fin(at<float>(p3 + 4));
    x7 = fin(at<float>(p3 + 8));
    x8 = fin(at<float>(p3 + 12));
    p4 = fr;
    x9 = fin(at<float>(p4));
    x10 = fin(at<float>(p4 + 4));
    x11 = fin(at<float>(p4 + 8));
    x12 = fin(at<float>(p4 + 12));
    p1->f32_0000 = x9 * x8 + x5 * x12 + (x10 * x7 - x6 * x11);
    p1->f32_0004 = x10 * x8 + x6 * x12 + (x11 * x5 - x7 * x9);
    p1->f32_0008 = x11 * x8 + x7 * x12 + (x9 * x6 - x5 * x10);
    p1->f32_000c = x8 * x12 - (x5 * x9 + x6 * x10 + x7 * x11);
    r_f0 = x3;
    return n1;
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

// GetOffsetPositionAxis (0x1135bf8)
void GetOffsetPositionAxis(gptr<S2686> p1, gptr<S2687> p2, gptr<S2688> p3, gptr<S5521> p4, gptr<S5522> p5, gptr<S2690> p6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<q128>(fr) = p3->q_0000;
    const float x1 = fin(at<float>(fr));
    const float x2 = p4->f32_0004;
    const float x3 = p4->f32_0008;
    const float x4 = p2->f32_0004;
    const float x5 = p2->f32_0008;
    const float x6 = p2->f32_000c;
    p1->f32_0000 = fin(p2->f32_0000) + fin(p4->f32_0000) * x1;
    p1->f32_0004 = fin(x4) + fin(x2) * x1;
    p1->f32_0008 = fin(x5) + fin(x3) * x1;
    p1->f32_000c = x6;
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = p5->f32_0004;
    const float x9 = p5->f32_0008;
    const float x10 = p1->f32_0004;
    const float x11 = p1->f32_0008;
    const float x12 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p5->f32_0000) * x7;
    p1->f32_0004 = fin(x10) + fin(x8) * x7;
    p1->f32_0008 = fin(x11) + fin(x9) * x7;
    p1->f32_000c = x12;
    const float x13 = fin(at<float>(fr + 8));
    const float x14 = p6->f32_0004;
    const float x15 = p6->f32_0008;
    const float x16 = p1->f32_0004;
    const float x17 = p1->f32_0008;
    const float x18 = p1->f32_000c;
    p1->f32_0000 = fin(p1->f32_0000) + fin(p6->f32_0000) * x13;
    p1->f32_0004 = fin(x16) + fin(x14) * x13;
    p1->f32_0008 = fin(x17) + fin(x15) * x13;
    p1->f32_000c = x18;
}

// CheckEllipticalSphereVolumeWithInverseMatrix (0x1136380)
int32_t CheckEllipticalSphereVolumeWithInverseMatrix(gptr<S5530> p1, gptr<S5531> p2, gptr<S5532> p3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const float x1 = p3->f32_0008;
    const float x2 = p3->f32_0004;
    const float x3 = p3->f32_0000;
    at<int32_t>(fr + 44) = 0;
    at<float>(fr + 40) = fdiv(1.0f, fin(x1));
    at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
    at<float>(fr + 32) = fdiv(1.0f, fin(x3));
    at<float>(fr + 36) = fdiv(1.0f, fin(x2));
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    const float x4 = fin(p2->f32_0000);
    const float x5 = fin(p2->f32_0004);
    const float x6 = fin(p2->f32_0008);
    const float x7 = fin(p2->f32_000c);
    const float x8 = p1->f32_0004;
    const float x9 = p1->f32_0008;
    const float x10 = p1->f32_000c;
    const float x11 = p1->f32_0014;
    const float x12 = p1->f32_0018;
    const float x13 = p1->f32_001c;
    const float x14 = p1->f32_0024;
    const float x15 = p1->f32_0028;
    const float x16 = p1->f32_002c;
    const float x17 = p1->f32_0034;
    const float x18 = p1->f32_0038;
    const float x19 = p1->f32_003c;
    at<float>(fr) = fin(p1->f32_0000) * x4 + fin(p1->f32_0010) * x5 + fin(p1->f32_0020) * x6 + fin(p1->f32_0030) * x7;
    at<float>(fr + 4) = fin(x8) * x4 + fin(x11) * x5 + fin(x14) * x6 + fin(x17) * x7;
    at<float>(fr + 8) = fin(x9) * x4 + fin(x12) * x5 + fin(x15) * x6 + fin(x18) * x7;
    at<float>(fr + 12) = fin(x10) * x4 + fin(x13) * x5 + fin(x16) * x6 + fin(x19) * x7;
    const float x20 = at<float>(fr + 4);
    const float x21 = at<float>(fr + 8);
    const float x22 = at<float>(fr + 12);
    const float x23 = at<float>(fr + 20);
    const float x24 = at<float>(fr + 24);
    at<float>(fr) = fin(at<float>(fr)) * fin(at<float>(fr + 16));
    at<float>(fr + 4) = fin(x20) * fin(x23);
    at<float>(fr + 8) = fin(x21) * fin(x24);
    at<float>(fr + 12) = x22;
    const float x25 = fin(at<float>(fr));
    const float x26 = fin(at<float>(fr + 4));
    const float x27 = fin(at<float>(fr + 8));
    const float x28 = x26 * x26;
    const float x29 = asfloat((uint32_t)(asint(x25 * x25 + x28 + x27 * x27) | 0));
    int32_t n1{};
    if (fin(x29) <= 1.0f)
    {
        n1 = 1;
        r_f0 = x29;
        return n1;
    }
    n1 = 0;
    r_f0 = x29;
    return n1;
}

// CheckEllipticalSphereVolume (0x1136450)
int32_t CheckEllipticalSphereVolume(int32_t n1, gptr<S5533> p1, gptr<S1470> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::iosInverseMatrix(fr, n1, xd, nd, 0x1136478u);
    const float x1 = p2->f32_0008;
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0000;
    at<int32_t>(fr + 108) = 0;
    at<float>(fr + 104) = fdiv(1.0f, fin(x1));
    at<uint64_t>(fr + 88) = at<uint64_t>(fr + 104);
    at<float>(fr + 96) = fdiv(1.0f, fin(x3));
    at<float>(fr + 100) = fdiv(1.0f, fin(x2));
    at<uint64_t>(fr + 80) = at<uint64_t>(fr + 96);
    const float x4 = fin(p1->f32_0000);
    const float x5 = fin(p1->f32_0004);
    const float x6 = fin(p1->f32_0008);
    const float x7 = fin(p1->f32_000c);
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    const float x11 = at<float>(fr + 20);
    const float x12 = at<float>(fr + 24);
    const float x13 = at<float>(fr + 28);
    const float x14 = at<float>(fr + 36);
    const float x15 = at<float>(fr + 40);
    const float x16 = at<float>(fr + 44);
    const float x17 = at<float>(fr + 52);
    const float x18 = at<float>(fr + 56);
    const float x19 = at<float>(fr + 60);
    at<float>(fr + 64) = fin(at<float>(fr)) * x4 + fin(at<float>(fr + 16)) * x5 + fin(at<float>(fr + 32)) * x6 + fin(at<float>(fr + 48)) * x7;
    at<float>(fr + 68) = fin(x8) * x4 + fin(x11) * x5 + fin(x14) * x6 + fin(x17) * x7;
    at<float>(fr + 72) = fin(x9) * x4 + fin(x12) * x5 + fin(x15) * x6 + fin(x18) * x7;
    at<float>(fr + 76) = fin(x10) * x4 + fin(x13) * x5 + fin(x16) * x6 + fin(x19) * x7;
    const float x20 = at<float>(fr + 68);
    const float x21 = at<float>(fr + 72);
    const float x22 = at<float>(fr + 76);
    const float x23 = at<float>(fr + 84);
    const float x24 = at<float>(fr + 88);
    at<float>(fr + 64) = fin(at<float>(fr + 64)) * fin(at<float>(fr + 80));
    at<float>(fr + 68) = fin(x20) * fin(x23);
    at<float>(fr + 72) = fin(x21) * fin(x24);
    at<float>(fr + 76) = x22;
    const float x25 = fin(at<float>(fr + 64));
    const float x26 = fin(at<float>(fr + 68));
    const float x27 = fin(at<float>(fr + 72));
    const float x28 = x26 * x26;
    const float x29 = asfloat((uint32_t)(asint(x25 * x25 + x28 + x27 * x27) | 0));
    int32_t n2{};
    if (fin(x29) <= 1.0f)
    {
        n2 = 1;
        r_f0 = x29;
        return n2;
    }
    n2 = 0;
    r_f0 = x29;
    return n2;
}

// CheckCylinderVolumeWithInverseMatrix (0x1136be0)
int32_t CheckCylinderVolumeWithInverseMatrix(gptr<S5542> p1, gptr<S5543> p2, gptr<S5544> p3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const float x1 = fin(p2->f32_0000);
    const float x2 = fin(p2->f32_0004);
    const float x3 = fin(p2->f32_0008);
    const float x4 = fin(p2->f32_000c);
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    const float x7 = p1->f32_000c;
    const float x8 = p1->f32_0014;
    const float x9 = p1->f32_0018;
    const float x10 = p1->f32_001c;
    const float x11 = p1->f32_0024;
    const float x12 = p1->f32_0028;
    const float x13 = p1->f32_002c;
    const float x14 = p1->f32_0034;
    const float x15 = p1->f32_0038;
    const float x16 = p1->f32_003c;
    at<float>(fr) = fin(p1->f32_0000) * x1 + fin(p1->f32_0010) * x2 + fin(p1->f32_0020) * x3 + fin(p1->f32_0030) * x4;
    at<float>(fr + 4) = fin(x5) * x1 + fin(x8) * x2 + fin(x11) * x3 + fin(x14) * x4;
    at<float>(fr + 8) = fin(x6) * x1 + fin(x9) * x2 + fin(x12) * x3 + fin(x15) * x4;
    at<float>(fr + 12) = fin(x7) * x1 + fin(x10) * x2 + fin(x13) * x3 + fin(x16) * x4;
    const float x17 = fin(at<float>(fr + 4));
    const uint32_t n1 = fin(p3->f32_0004) > x17 || !(x17 <= fin(p3->f32_0008)) ? 0 : 1;
    const uint32_t p4 = fr;
    const float x18 = fin(at<float>(p4));
    const float x19 = fin(at<float>(p4 + 8));
    const float x20 = fin(p3->f32_0000);
    const float x21 = x20 * x20;
    int32_t n2{};
    if (fin(asfloat((uint32_t)(asint(x18 * x18 + x19 * x19) | 0))) < x21)
    {
        n2 = (int32_t)(n1 != 0);
        r_f0 = x21;
        return n2;
    }
    n2 = 0;
    r_f0 = x21;
    return n2;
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

// manager_sub_01137D28 (0x1137d28)
float manager_sub_01137D28(gptr<S5558> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const gptr<S9805> p2 = p1->p_0000;
    const uint32_t p3 = p1->i32_000c;
    float xd{};
    uint32_t nd{};
    slot::DebugDispCollisionFinder((uint32_t)p1 + 16, 0, 0, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1137d70u);
    slot::glEnable(3, xd, nd, 0x1137d78u);
    slot::glEnable(7, xd, nd, 0x1137d80u);
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x1137d8cu);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1137d94u);
    slot::glBegin(8, fr, xd, nd, 0x1137d9cu);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x1137db0u);
    tick(8);
    glColor4f(0.0f, 0.19999999f, 0.19999999f, 1.0f, xd);
    if (p2->i32_0004 - 1 > 0)
    {
        uint32_t p4 = p3;
        int32_t n6 = 0;
        for (;;)
        {
            tick(32);
            slot::glBegin(5, fr, xd, nd, 0x1137df4u);
            if (p2->i32_0008 > 0)
            {
                int32_t n7 = 0;
                int32_t n8 = at<int32_t>(p4 + 16);
                for (;;)
                {
                    tick(32);
                    const int32_t n9 = n7 << 4;
                    slot::glVertex3fv(n8 + n9, fr, xd, nd, 0x1137e20u);
                    slot::glVertex3fv(at<int32_t>(p4 + 24 + 16) + n9, fr, xd, nd, 0x1137e2cu);
                    if (!(n7 + 1 < p2->i32_0008))
                        break;
                    n7 += 1;
                    n8 = at<int32_t>(p4 + 16);
                }
            }
            slot::glEnd(fr, xd, nd, 0x1137e44u);
            if (!(n6 + 1 < p2->i32_0004 - 1))
                break;
            p4 += 24;
            n6 += 1;
        }
    }
    tick(8);
    glColor4f(0.5f, 0.5f, 0.5f, 1.0f, xd);
    int32_t n10{};
    if (p2->i32_0004 <= 0)
        n10 = p2->i32_0008;
    else
    {
        uint32_t p5 = p3;
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            slot::glBegin(2, fr, xd, nd, 0x1137e94u);
            if (p2->i32_0008 > 0)
            {
                int32_t n12 = 0;
                int32_t n13 = at<int32_t>(p5 + 16);
                for (;;)
                {
                    tick(32);
                    slot::glVertex3fv(n13 + (n12 << 4), fr, xd, nd, 0x1137eb8u);
                    if (!(n12 + 1 < p2->i32_0008))
                        break;
                    n12 += 1;
                    n13 = at<int32_t>(p5 + 16);
                }
            }
            slot::glEnd(fr, xd, nd, 0x1137ed0u);
            if (!(n11 + 1 < p2->i32_0004))
                break;
            p5 += 24;
            n11 += 1;
        }
        n10 = p2->i32_0008;
    }
    if (n10 > 0)
    {
        int32_t n21 = 0;
        for (;;)
        {
            tick(32);
            slot::glBegin(2, fr, xd, nd, 0x1137ef8u);
            if (p2->i32_0004 > 0)
            {
                const int32_t n22 = n21 << 4;
                uint32_t p6 = p3 + 16;
                int32_t n23 = 0;
                int32_t n24 = at<int32_t>(p3 + 16);
                for (;;)
                {
                    tick(32);
                    slot::glVertex3fv(n24 + n22, fr, xd, nd, 0x1137f20u);
                    if (!(n23 + 1 < p2->i32_0004))
                        break;
                    n23 += 1;
                    n24 = at<int32_t>(p6 + 24);
                    p6 += 24;
                }
            }
            slot::glEnd(fr, xd, nd, 0x1137f38u);
            if (!(n21 + 1 < p2->i32_0008))
                break;
            n21 += 1;
        }
    }
    float x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x16{}, x14{}, x17{};
    int32_t n17{}, n14{}, n16{}, n19{}, n20{}, n18{}, n15{};
    slot::iosDlPopLayer(sx64(n14), sx64(n15), sx64(n16), sx64(n17), sx64(n18), sx64(n19), sx64(n20), x9, x10, x11, x12, x13, x14, x15, x16, fr + 80, x17, nd, 0x0u);
    return x17;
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
    const gptr<S5558> p2 = p1->p_0000;
    if (n6 <= 0)
        return 1;
    int32_t n7 = p2;
    int32_t n8 = p2;
    for (;;)
    {
        tick(32);
        tick(8);
        manager_sub_01137D28(n8, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr);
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
int32_t mcSaveGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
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
    float xd{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, xd, nd, 0x114974cu);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1149768u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    const int32_t n10 = at<int32_t>(p1 + 44);
    if (n10 != 0)
        return n10;
    g::i32_0118d61c = 0;
    return at<int32_t>(p1 + 44);
}

// mcLoadGameData (0x11497c0)
int32_t mcLoadGameData(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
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
    float xd{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, xd, nd, 0x1149864u);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1149880u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    const int32_t n10 = at<int32_t>(p1 + 44);
    if (n10 != 0)
        return n10;
    const uint64_t w8 = at<uint64_t>((uint32_t)w2 * 152 + (uint32_t)w3 + 280);
    g::i32_0118d61c = 18984840;
    g::u64_0121af88 = w8;
    return at<int32_t>(p1 + 44);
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
int32_t mcFormat(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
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
    slot::iosSendMsg(18984784, p1, 1, 0, 0, 0, 0, 0, fr, xd, nd, 0x1149bc0u);
    if (at<int32_t>(p1) == 0)
    {
        g::i32_0118d62c = 1;
        return at<int32_t>(p1 + 44);
    }
    int32_t n7 = g::i32_0121aff4;
    for (;;)
    {
        tick(32);
        slot::dyn(n7, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1149be0u);
        if (at<int32_t>(p1) == 0)
            break;
        n7 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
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

// mcDirectFileCreate (0x1149d08)
int32_t mcDirectFileCreate(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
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
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 11;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149dacu);
    if (at<int32_t>(p1) != 0)
    {
        int32_t n9 = g::i32_0121aff4;
        for (;;)
        {
            tick(32);
            slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149dc8u);
            if (at<int32_t>(p1) == 0)
                break;
            n9 = g::i32_0121aff4;
        }
    }
    g::i32_0118d62c = 1;
    at<int32_t>((int32_t)w3) = at<int32_t>(p1 + 24);
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileDelete (0x1149e10)
int32_t mcDirectFileDelete(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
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
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 12;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149eacu);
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
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149ec8u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileWrite (0x1149f00)
int32_t mcDirectFileWrite(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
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
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 36) = (uint32_t)w4;
    at<int32_t>(p1 + 28) = (uint32_t)w5;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 14;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x1149fc0u);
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
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x1149fe0u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcDirectFileRead (0x114a028)
int32_t mcDirectFileRead(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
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
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 36) = (uint32_t)w4;
    at<int32_t>(p1 + 28) = (uint32_t)w5;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 13;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x114a0e8u);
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
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x114a108u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcReqGetDir (0x114a150)
int32_t mcReqGetDir(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint64_t w7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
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
    at<int32_t>(p1 + 12) = (uint32_t)w2;
    at<int32_t>(p1 + 24) = (uint32_t)w3;
    at<int32_t>(p1 + 28) = (uint32_t)w4;
    at<int32_t>(p1 + 32) = (uint32_t)w5;
    at<int32_t>(p1 + 36) = (uint32_t)w6;
    g::i32_0118d618 = 0;
    at<int32_t>(p1) = 10;
    uint32_t nd{};
    float x9{};
    slot::iosSendMsg(18984784, p1, 1, n4, n5, n6, n7, n8, fr, x9, nd, 0x114a21cu);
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
        slot::dyn(n9, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x9, 0x114a238u);
        if (at<int32_t>(p1) == 0)
            break;
        n9 = g::i32_0121aff4;
    }
    g::i32_0118d62c = 1;
    r_f0 = x9;
    return at<int32_t>(p1 + 44);
}

// mcGetLastSaveGameDataIndex (0x114a280)
int32_t mcGetLastSaveGameDataIndex(gptr<S5829> p1)
{
    if (g::i32_0118d61c != 0)
    {
        uint32_t p2 = (uint32_t)p1 + 216;
        int32_t n1 = 0;
        for (;;)
        {
            if (at<int32_t>(p2 + 12) == 1 && at<uint64_t>(at<int32_t>(g::a_0118d61c)) == at<uint64_t>(p2 + 64))
                return n1;
            if (n1 + 1 >= 10)
                break;
            p2 += 152;
            n1 += 1;
        }
    }
    if (p1->i32_004c == 0)
        return -1;
    return p1->i32_0050;
}

// mcSetCompleteTimeAttack (0x114a340)
int32_t mcSetCompleteTimeAttack(int32_t n1, int32_t n2, int32_t n3)
{
    if (n2 != 0)
    {
        g::i32_0118d624 = 1;
        n1 = 1;
    }
    if (n3 == 0)
        return n1;
    g::i32_0118d628 = 1;
    return 1;
}

// initMcManager (0x114a368)
void initMcManager(gptr<S5831> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    g::i32_0121af78 = n1;
    g::i32_0121af7c = n2;
    g::i32_0121af80 = p1;
    g::i32_0118d630 = 225;
    int32_t n3 = p1->i32_0000;
    int32_t n4{};
    if (n3 < 0)
        n4 = 0;
    else
    {
        uint32_t p2 = p1;
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n6 = sheetFsGetDirectFileSize(n3);
            at<int32_t>(g::a_0118d630) = at<int32_t>(g::a_0118d630) + ((n6 + 1023 < 0 ? n6 + 2046 : n6 + 1023) >> 10);
            n3 = at<int32_t>(p2 + 8);
            if (n3 < 0)
            {
                n4 = n5 + 1;
                break;
            }
            p2 += 8;
            n5 += 1;
        }
    }
    const int32_t n7 = g::i32_0118d630;
    g::i32_0121af84 = n4 + 1;
    g::i32_0118d630 = n7 + ((int32_t)(n4 + 2 + ((uint32_t)(n4 + 2) >> 31)) >> 1);
    tick(8);
    iosCreateMsgQueue(18984784, 18984816, 1);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosCreateThread(g::a_011490f8, 18980688, 4096, 47, 0, 0, 0, 0, fr, xd, nd, 0x114a458u);
    g::i32_01219f44 = n8;
    int32_t n9 = 1;
    int32_t n10 = 18984896;
    for (;;)
    {
        tick(32);
        at<int32_t>(n10) = 0;
        if (n9 - 1 < 0)
            break;
        n9 -= 1;
        n10 -= 48;
    }
    iosStartThread(g::i32_01219f44, 0, fr + 48);
}

// manager_sub_0114A4B0 (0x114a4b0)
int32_t manager_sub_0114A4B0(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    int32_t n1{}, n2{}, n3{}, n4{};
    n1 = slot::getVIntrCnt(xd, nd, 0x114a4dcu);
    if (0.0f < fin(g::f32_0121aff0) && g::i32_0118d62c == 0)
    {
        do
        {
            tick(32);
            n2 = slot::getVIntrCnt(xd, nd, 0x114a520u);
            n3 = n2 - n1;
            if (n3 < 0)
            {
                x1 = (float)(int32_t)(n3 & 1 | (uint32_t)n3 >> 1);
                x2 = x1 + x1;
            }
            else
                x2 = (float)n3;
            x3 = x2 * 0.016666666f;
            tick(8);
            waitVscheduler(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            x4 = fin(g::f32_0121aff0);
            g::f32_0118d618 = 1.0f - fdiv(x4 - x3, x4);
            if (x3 >= x4)
                goto L_114a59c;
        } while (g::i32_0118d62c == 0);
    }
L_114a59c:;
    g::f32_0118d618 = 1.0f;
    n4 = iosDeleteThread(0, fr + 64, x5);
    r_f0 = x5;
    return n4;
}

// mouseDrawCursor (0x114a5e8)
int32_t mouseDrawCursor(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{}, x3{}, x4{}, x5{};
    uint64_t w1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    w1 = slot::iosGetTCountExtension(xd, nd, 0x114a60cu);
    x3 = iosGetSecondFromTCount(w1, slot::reg(14));
    x4 = fin(x3) - fin(g::f32_0118d634);
    if (5.0f < x4)
    {
        n2 = 18415616;
        r_f0 = x4;
        return n2;
    }
    if (n1 == 6)
    {
        n2 = 6;
        r_f0 = x4;
        return n2;
    }
    gsRegBegin();
    slot::gsReg(8ull, 5ull, xd, nd, 0x114a654u);
    slot::gsReg(0x42ull, 0x8000000044ull, xd, nd, 0x114a668u);
    slot::gsReg(0x14ull, 0ull, xd, nd, 0x114a674u);
    slot::gsReg(0x47ull, 0x30000ull, xd, nd, 0x114a680u);
    if (n1 == 2)
    {
        n3 = -8;
        n4 = 0;
        n5 = -4;
        n6 = 48;
    }
    else
    {
        if (n1 >= 3)
        {
            if (n1 == 3)
            {
                n3 = -8;
                n4 = 16;
                n5 = -8;
                n6 = 48;
                goto L_114a6fc;
            }
            if (n1 == 4)
            {
                n3 = -8;
                n4 = 32;
                n5 = -8;
                n6 = 32;
                goto L_114a6fc;
            }
        }
        else if (n1 == 1)
        {
            n3 = -4;
            n4 = 16;
            n5 = -8;
            n6 = 32;
            goto L_114a6fc;
        }
        n3 = 0;
        n4 = 0;
        n5 = 0;
        n6 = 32;
    }
L_114a6fc:;
    at<int32_t>(fr) = n4 + 16;
    at<int32_t>(fr + 24) = 255;
    at<int32_t>(fr + 32) = 128;
    at<int32_t>(fr + 8) = 255;
    at<int32_t>(fr + 16) = 255;
    slot::spriteDraw(toint(fin(x1) + (float)n3), toint(fin(x2) + (float)n5), 16, 16, 0xffffffull, n6, n4, n6 + 16, fr, xd, nd, 0x114a760u);
    slot::gsReg(0x47ull, 0x5000dull, xd, nd, 0x114a770u);
    n7 = slot::gsRegEnd(fr + 80, x5, nd, 0x0u);
    r_f0 = x5;
    return n7;
}

// manager_sub_0114A7A0 (0x114a7a0)
int32_t manager_sub_0114A7A0(gptr<S5838> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float xd{}, x1{}, x2{}, x3{}, x4{};
    uint64_t w1{};
    bool b1{}, b2{};
    int32_t n4{}, n19{}, n20{}, n21{};
    w1 = slot::iosGetTCountExtension(xd, nd, 0x114a7dcu);
    x1 = iosGetSecondFromTCount(w1, slot::reg(14));
    g::f32_0118d634 = x1;
    at<int32_t>(fr) = 0;
    x2 = g::f32_0121b004;
    x3 = g::f32_0121b008;
    n1 = g::i32_0121b048;
    n2 = g::i32_0121b00c;
    b1 = (n1 & 4) != 0;
    b2 = (n1 & 2) != 0;
    n3 = g::i32_0121b010;
    n4 = n1 & 1;
    n5 = g::i32_0121b014;
    g::f32_0121b000 = fin(g::f32_0121b000) + (float)asint(p1->f32_000c);
    n6 = g::i32_0121b030;
    n7 = g::i32_0121b034;
    n8 = g::i32_0121b038;
    n9 = g::i32_0121b018;
    n10 = g::i32_0121b01c;
    n11 = g::i32_0121b020;
    g::f32_0121b004 = fin(x2) + (float)asint(p1->f32_0010);
    x4 = (float)asint(p1->f32_0014);
    g::f32_0121b008 = fin(x3) + x4;
    n12 = p1->i32_0008;
    n13 = (int32_t)((n12 & 2) != 0);
    n14 = (int32_t)((n12 & 4) != 0);
    n15 = n12 & 1;
    g::i32_0121b00c = n2 | n15;
    g::i32_0121b010 = n3 | n13;
    g::i32_0121b014 = n5 | n14;
    g::i32_0121b030 = n6 | (n4 == 0 ? 0 : (int32_t)(n15 == 0));
    g::i32_0121b034 = n7 | (!b2 ? 0 : (int32_t)(n13 == 0));
    g::i32_0121b038 = n8 | (!b1 ? 0 : (int32_t)(n14 == 0));
    g::i32_0121b018 = n9 | (n4 == 0 ? n15 : (uint32_t)0);
    g::i32_0121b01c = n10 | (!b2 ? n13 : (uint32_t)0);
    g::i32_0121b020 = n11 | (!b1 ? n14 : (uint32_t)0);
    if (n4 == 0)
    {
        if (n15 == 0)
        {
            n16 = g::i32_0121b024;
            goto L_114a930;
        }
        x4 = fin(x1) - fin(g::f32_0121b03c);
        if (x4 >= 0.25f)
        {
            n16 = g::i32_0121b024;
            goto L_114a930;
        }
        at<int32_t>(fr) = 1;
    }
    n16 = g::i32_0121b024;
L_114a930:;
    g::i32_0121b024 = n16 | at<int32_t>(fr);
    if (b2)
        n17 = 0;
    else
    {
        x4 = g::f32_0118d634;
        if (n13 == 0)
            n17 = 0;
        else
        {
            x4 = fin(x4) - fin(g::f32_0121b040);
            n17 = x4 < 0.25f ? 1 : 0;
        }
    }
    g::i32_0121b028 = g::i32_0121b028 | n17;
    if (b1)
        n18 = 0;
    else
    {
        x4 = g::f32_0118d634;
        if (n14 == 0)
            n18 = 0;
        else
        {
            x4 = fin(x4) - fin(g::f32_0121b044);
            n18 = x4 < 0.25f ? 1 : 0;
        }
    }
    n19 = g::i32_0121b024;
    g::i32_0121b02c = g::i32_0121b02c | n18;
    if (n19 == 0)
    {
        x4 = g::f32_0118d634;
        if (g::i32_0121b018 != 0)
            g::f32_0121b03c = x4;
    }
    if (g::i32_0121b028 != 0)
        n20 = g::i32_0121b02c;
    else
    {
        x4 = g::f32_0118d634;
        if (g::i32_0121b01c != 0)
            g::f32_0121b040 = x4;
        n20 = g::i32_0121b02c;
    }
    if (n20 != 0)
    {
        n21 = p1->i32_0008;
        g::i32_0121b048 = n21;
        r_f0 = x4;
        return 1;
    }
    x4 = g::f32_0118d634;
    if (g::i32_0121b020 != 0)
        g::f32_0121b044 = x4;
    n21 = p1->i32_0008;
    g::i32_0121b048 = n21;
    r_f0 = x4;
    return 1;
}

// mouseClearStatus (0x114ad50)
float mouseClearStatus(gptr<S5855> p1)
{
    p1->i32_001c = 0;
    p1->f32_0008 = 0.0f;
    p1->i32_0018 = 0;
    p1->i32_0014 = 0;
    p1->i32_0040 = 0;
    p1->i32_003c = 0;
    p1->i32_0038 = 0;
    p1->i32_0028 = 0;
    p1->i32_0024 = 0;
    p1->i32_0020 = 0;
    p1->i32_0034 = 0;
    p1->i32_0030 = 0;
    p1->i32_002c = 0;
    p1->f32_0010 = 0.0f;
    p1->f32_000c = 0.0f;
    return 0.0f;
}

// mouseDispCursor (0x114ad98)
void mouseDispCursor()
{
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x114ada8u);
    const float x1 = iosGetSecondFromTCount(w1, slot::reg(14));
    g::f32_0118d634 = x1;
}

// mouseInit (0x114adc8)
void mouseInit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    usbdevAddCallbackFunc(g::a_0114a7a0, 0, n1, n2, n3, n4, n5, fr);
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::getDrawScreenWidth(xd, nd, 0x114adf8u);
    g::f32_0121aff8 = (float)(8 - (n6 >> 1));
    const int32_t n7 = slot::getDrawScreenHeight(xd, nd, 0x114ae10u);
    g::i32_0121b014 = 0;
    g::f32_0121b000 = 0.0f;
    g::i32_0121b010 = 0;
    g::i32_0121b00c = 0;
    g::i32_0121b038 = 0;
    g::f32_0121affc = (float)(8 - (n7 >> 1));
    g::i32_0121b034 = 0;
    g::i32_0121b030 = 0;
    g::i32_0121b020 = 0;
    g::i32_0121b01c = 0;
    g::i32_0121b018 = 0;
    g::i32_0121b02c = 0;
    g::i32_0121b028 = 0;
    g::i32_0121b024 = 0;
    g::f32_0121b008 = 0.0f;
    g::f32_0121b004 = 0.0f;
}

// EntryPadHistory (0x114aea0)
int32_t EntryPadHistory(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = g::i32_0118d638;
    int32_t n2 = (n1 - 1 < 0 ? 29 : n1 - 1) * 120 + g::a_0118d6f0;
    int32_t n3 = g::i32_0118d638;
    int32_t n4 = 0;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        uint32_t p1 = n3 * 120 + n4 + g::a_0118d680 + 120;
        uint32_t p3{}, p4{};
        int32_t n6{};
        if (((n2 + 8 | p1) & 7) == 0)
        {
            uint32_t p2 = n2 + 8;
            for (;;)
            {
                tick(32);
                const uint64_t w1 = at<uint64_t>(p2 + 8);
                const uint64_t w2 = at<uint64_t>(p2 + 16);
                const uint64_t w3 = at<uint64_t>(p2 + 24);
                at<uint64_t>(p1) = at<uint64_t>(p2);
                at<uint64_t>(p1 + 8) = w1;
                at<uint64_t>(p1 + 16) = w2;
                at<uint64_t>(p1 + 24) = w3;
                if (p2 + 32 == n2 + 104)
                    break;
                p2 += 32;
                p1 += 32;
            }
            p3 = p2 + 32;
            p4 = p1 + 32;
            n6 = g::i32_0118d638;
        }
        else
        {
            uint32_t p5 = n2 + 8;
            for (;;)
            {
                tick(32);
                const uint64_t w4 = at<un64>(p5 + 8);
                const uint64_t w5 = at<un64>(p5 + 16);
                const uint64_t w6 = at<un64>(p5 + 24);
                at<un64>(p1) = at<un64>(p5);
                at<un64>(p1 + 8) = w4;
                at<un64>(p1 + 16) = w5;
                at<un64>(p1 + 24) = w6;
                if (p5 + 32 == n2 + 104)
                    break;
                p5 += 32;
                p1 += 32;
            }
            p3 = p5 + 32;
            p4 = p1 + 32;
            n6 = g::i32_0118d638;
        }
        const uint64_t w7 = at<un64>(p3 + 8);
        const uint64_t w8 = at<un64>(p3 + 16);
        at<un64>(p4) = at<un64>(p3);
        at<un64>(p4 + 8) = w7;
        at<un64>(p4 + 16) = w8;
        tick(8);
        iosPadRead(n5, n4 + n6 * 120 + g::a_0118d6f8);
        if (n5 + 1 >= 2)
            break;
        n2 += 3992;
        n3 = g::i32_0118d638;
        n4 += 3992;
        n5 += 1;
    }
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_0121b04c, fr, xd, nd, 0x114b03cu);
    const int32_t n7 = g::i32_0118d638;
    const int32_t n8 = g::i32_0118d63c;
    g::i32_0118d638 = n7 + 1;
    g::i32_0118d63c = n8 + 1;
    if (n7 + 1 >= 30)
        g::i32_0118d638 = 0;
    int32_t n9{};
    if (n8 + 1 < 30)
        n9 = at<int32_t>(18985036);
    else
    {
        at<int32_t>(g::a_0118d63c) = 29;
        n9 = at<int32_t>(18985036);
    }
    float x1{};
    const int32_t n10 = slot::SignalSema(n9, fr + 64, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// InitPadHistory (0x114b3d0)
void InitPadHistory(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_0121b04c = n1;
}

// shockRequest (0x114b590)
void shockRequest(gptr<S5864> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    at<un32>(fr) = at<un32>(g::a_01195b38);
    const uint32_t p2 = g::i32_0118f5b0;
    const int32_t n1 = p1->i16_0004;
    if (p2 == 0 || at<int32_t>(p2) == 0)
        return;
    const uint32_t n2 = at<int32_t>(fr);
    const int32_t n3 = g::i32_0118f5b4;
    g::i32_0118f5b4 = n3 + 1;
    tick(8);
    Shock_Request(g::a_001e0e08, n1, n2 & 0xffffffffu, n3, 0, fr);
}

// svdLoadFile (0x114b620)
int32_t svdLoadFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x114b660u);
    const int32_t n7 = slot::iosMallocAlign(g::a_001e0c88, 16, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x114b674u);
    const int32_t n8 = p1->i32_0008;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    slot::sheetFileRead(p1, n6, w1, 0, 0, 0, 0, 0, fr, xd, nd, 0x114b698u);
    tick(8);
    Init_ShockVoiceSet(n7, n6);
    tick(8);
    Shock_SetShockVoiceSet(n8, n7);
    at<int32_t>(p2 + 12) = n7;
    return 0;
}

// usbdevAddCallbackFunc (0x114b730)
void usbdevAddCallbackFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{}, p3{};
    float xd{};
    int32_t n8{}, n9{}, n10{}, n11{};
    p1 = slot::iosMallocAlign(g::a_001e0c88, 8, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x114b75cu);
    at<int32_t>(p1) = n1;
    at<int32_t>(p1 + 4) = 0;
    if (n2 == 0)
    {
        n8 = g::i32_0121b050;
        if (n8 == 0)
        {
            g::i32_0121b050 = p1;
            goto L_114b800;
        }
        p2 = n8;
    }
    else
    {
        if (n2 != 1)
            return;
        n9 = g::i32_0121b0a8;
        if (n9 == 0)
        {
            g::i32_0121b0a8 = p1;
            goto L_114b800;
        }
        p2 = n9;
    }
    if (p2 == 0)
        goto L_114b804;
    n10 = at<int32_t>(p2 + 4);
    if (n10 == 0)
    {
        at<int32_t>(p2 + 4) = p1;
        goto L_114b804;
    }
    p3 = n10;
    while (p3 != 0)
    {
        tick(32);
        n11 = at<int32_t>(p3 + 4);
        if (n11 == 0)
        {
            at<int32_t>(p3 + 4) = p1;
            goto L_114b800;
        }
        p3 = n11;
    }
    goto L_114b804;
L_114b800:;
L_114b804:;
}

// usbdevInit (0x114b818)
void usbdevInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_0121b050 = 0;
    g::i32_0121b0a8 = 0;
    tick(8);
    iosMouseSetCallBackFunc(g::a_0114b8b8);
    tick(8);
    iosKeybdSetCallBackFunc(g::a_0114b910);
    tick(8);
    mouseInit(0, 0, 0, 0, 0, fr);
    tick(8);
    kbInit(0, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    slot::mouseGetStatus(18985044, fr, xd, nd, 0x114b864u);
    slot::kbGetStatus(18985136, 18985132, xd, nd, 0x0u);
}

// manager_sub_0114B8B8 (0x114b8b8)
int32_t manager_sub_0114B8B8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = g::i32_0121b050;
    if (p1 == 0)
        return 1;
    int32_t n9 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        float xd{};
        slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114b8e8u);
        p1 = at<int32_t>(p1 + 4);
        if (p1 == 0)
            return 1;
        n9 = at<int32_t>(p1);
    }
}

// manager_sub_0114B910 (0x114b910)
int32_t manager_sub_0114B910(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p1 = g::i32_0121b0a8;
    if (p1 == 0)
        return 1;
    int32_t n9 = at<int32_t>(p1);
    for (;;)
    {
        tick(32);
        float xd{};
        slot::dyn(n9, n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x114b940u);
        p1 = at<int32_t>(p1 + 4);
        if (p1 == 0)
            return 1;
        n9 = at<int32_t>(p1);
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::SetGeometryPointerNodePosStateGlobalRot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132c88u); nb::SetGeometryPointerNodePosStateGlobalRot(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8)); }
void SetGeometryPointerNodePosStateGlobalRot_0x1132c88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGeometryPointerNodePosStateGlobalRot(m, c, r); }
void lift_d1::SetGeometryPointerChainPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132cb0u); nb::SetGeometryPointerChainPos(e.i(4), e.i(5), e.i(6), e.f(12)); }
void SetGeometryPointerChainPos_0x1132cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGeometryPointerChainPos(m, c, r); }
void GetGeometryPointerWithCollisionAttributeJudgeFunc_0x1132d00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132d00u); e.si(2, nb::GetGeometryPointerWithCollisionAttributeJudgeFunc(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1132d80u); nb::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(e.i(4), e.i(5), e.i(29)); }
void ExchangeGeometryPointerCollisionEdgeOtherSideInfo_0x1132d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExchangeGeometryPointerCollisionEdgeOtherSideInfo(m, c, r); }
void a6ad::GetPlaneGlobalYFittingPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11340f8u); float r1; e.sl(2, nb::GetPlaneGlobalYFittingPoint(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GetPlaneGlobalYFittingPoint_0x11340f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetPlaneGlobalYFittingPoint(m, c, r); }
void lift_d1::GetPointDistanceSquareFromUnnormalizedPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134140u); e.sf(0, nb::GetPointDistanceSquareFromUnnormalizedPlane(e.i(4), e.i(5))); }
void GetPointDistanceSquareFromUnnormalizedPlane_0x1134140(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPointDistanceSquareFromUnnormalizedPlane(m, c, r); }
void lift_d1::GetPointDistanceFromPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134198u); e.sf(0, nb::GetPointDistanceFromPlane(e.i(4), e.i(5))); }
void GetPointDistanceFromPlane_0x1134198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPointDistanceFromPlane(m, c, r); }
void lift_d1::MultiMatrixByPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11341c8u); float r1; e.sl(2, nb::MultiMatrixByPlane(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void MultiMatrixByPlane_0x11341c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MultiMatrixByPlane(m, c, r); }
void lift_d1::CompletePlaneD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134228u); nb::CompletePlaneD(e.i(4), e.i(5)); }
void CompletePlaneD_0x1134228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CompletePlaneD(m, c, r); }
void lift_d1::GetYHeightOfPlaneXZProjection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134308u); e.sf(0, nb::GetYHeightOfPlaneXZProjection(e.i(4), e.i(5))); }
void GetYHeightOfPlaneXZProjection_0x1134308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetYHeightOfPlaneXZProjection(m, c, r); }
void a6ad::GetYDifferenceOfPlaneXZProjection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134348u); e.sf(0, nb::GetYDifferenceOfPlaneXZProjection(e.i(4), e.i(5))); }
void GetYDifferenceOfPlaneXZProjection_0x1134348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetYDifferenceOfPlaneXZProjection(m, c, r); }
void lift_d1::GetPlaneFittingDiffVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134390u); nb::GetPlaneFittingDiffVector(e.i(4), e.i(5), e.i(6)); }
void GetPlaneFittingDiffVector_0x1134390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPlaneFittingDiffVector(m, c, r); }
void lift_d1::GetPlaneFittingPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11343d8u); e.sf(0, nb::GetPlaneFittingPoint(e.i(4), e.i(5), e.i(6))); }
void GetPlaneFittingPoint_0x11343d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPlaneFittingPoint(m, c, r); }
void lift_d1::GetPlaneSlopeDegree(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11344c0u); e.sf(0, nb::GetPlaneSlopeDegree(e.i(4), e.i(29))); }
void GetPlaneSlopeDegree_0x11344c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPlaneSlopeDegree(m, c, r); }
void lift_d1::GetPlaneReflectionVector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11346c8u); float r1; e.si(2, nb::GetPlaneReflectionVector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GetPlaneReflectionVector_0x11346c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetPlaneReflectionVector(m, c, r); }
void a6ad::GetCrossPositionOf3Plane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1134ab8u); e.sf(0, nb::GetCrossPositionOf3Plane(e.i(4), e.i(5), e.i(6), e.i(7))); }
void GetCrossPositionOf3Plane_0x1134ab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCrossPositionOf3Plane(m, c, r); }
void a6ad::CopyMultiQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11351b0u); e.sl(2, nb::CopyMultiQuatPos(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void CopyMultiQuatPos_0x11351b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyMultiQuatPos(m, c, r); }
void a9ad::GetYRotLimitQuaternionFromDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135238u); float r1; e.si(2, nb::GetYRotLimitQuaternionFromDir(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetYRotLimitQuaternionFromDir_0x1135238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GetYRotLimitQuaternionFromDir(m, c, r); }
void lift_d1::GetQuaternionAxisRot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135820u); float r1; e.si(2, nb::GetQuaternionAxisRot(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetQuaternionAxisRot_0x1135820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetQuaternionAxisRot(m, c, r); }
void a6ad::CopyQuatPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135b20u); e.sl(2, nb::CopyQuatPos(e.i(4))); }
void CopyQuatPos_0x1135b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CopyQuatPos(m, c, r); }
void lift_d1::GetDistanceSquare(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135b78u); e.sf(0, nb::GetDistanceSquare(e.i(4), e.i(5))); }
void GetDistanceSquare_0x1135b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDistanceSquare(m, c, r); }
void lift_d1::GetDistanceSquareXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135ba0u); float r1; e.sl(2, nb::GetDistanceSquareXZ(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void GetDistanceSquareXZ_0x1135ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDistanceSquareXZ(m, c, r); }
void lift_d1::GetOffsetPositionAxis(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1135bf8u); nb::GetOffsetPositionAxis(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29)); }
void GetOffsetPositionAxis_0x1135bf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetOffsetPositionAxis(m, c, r); }
void a6ad::CheckEllipticalSphereVolumeWithInverseMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136380u); float r1; e.si(2, nb::CheckEllipticalSphereVolumeWithInverseMatrix(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckEllipticalSphereVolumeWithInverseMatrix_0x1136380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CheckEllipticalSphereVolumeWithInverseMatrix(m, c, r); }
void a11ad::CheckEllipticalSphereVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136450u); float r1; e.si(2, nb::CheckEllipticalSphereVolume(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckEllipticalSphereVolume_0x1136450(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::CheckEllipticalSphereVolume(m, c, r); }
void a6ad::CheckCylinderVolumeWithInverseMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136be0u); float r1; e.si(2, nb::CheckCylinderVolumeWithInverseMatrix(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckCylinderVolumeWithInverseMatrix_0x1136be0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CheckCylinderVolumeWithInverseMatrix(m, c, r); }
void lift_d1::GetRateInOutEllipticalSphereVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136d28u); e.sf(0, nb::GetRateInOutEllipticalSphereVolume(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetRateInOutEllipticalSphereVolume_0x1136d28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetRateInOutEllipticalSphereVolume(m, c, r); }
void lift_d1::GetRateInOutCubeVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1136ed0u); e.sf(0, nb::GetRateInOutCubeVolume(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetRateInOutCubeVolume_0x1136ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetRateInOutCubeVolume(m, c, r); }
void manager_sub_01137D28_0x1137d28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1137d28u); e.sf(0, nb::manager_sub_01137D28(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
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
void mcSaveGameData_0x1149698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149698u); e.si(2, nb::mcSaveGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::mcLoadGameData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11497c0u); e.si(2, nb::mcLoadGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void mcLoadGameData_0x11497c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcLoadGameData(m, c, r); }
void mcDeleteGameData_0x11498f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11498f8u); float r1; e.si(2, nb::mcDeleteGameData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcLoadOptionData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149a00u); float r1; e.si(2, nb::mcLoadOptionData(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcLoadOptionData_0x1149a00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcLoadOptionData(m, c, r); }
void mcFormat_0x1149ae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149ae8u); e.si(2, nb::mcFormat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void mcUnformat_0x1149c10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149c10u); float r1; e.si(2, nb::mcUnformat(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcGetProcessPer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149cf8u); e.sf(0, nb::mcGetProcessPer()); }
void mcGetProcessPer_0x1149cf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetProcessPer(m, c, r); }
void mcDirectFileCreate_0x1149d08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149d08u); float r1; e.si(2, nb::mcDirectFileCreate(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileDelete_0x1149e10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149e10u); float r1; e.si(2, nb::mcDirectFileDelete(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileWrite_0x1149f00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1149f00u); float r1; e.si(2, nb::mcDirectFileWrite(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcDirectFileRead_0x114a028(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a028u); float r1; e.si(2, nb::mcDirectFileRead(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mcReqGetDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a150u); float r1; e.si(2, nb::mcReqGetDir(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void mcReqGetDir_0x114a150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcReqGetDir(m, c, r); }
void lift_d1::mcGetLastSaveGameDataIndex(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a280u); e.si(2, nb::mcGetLastSaveGameDataIndex(e.i(4))); }
void mcGetLastSaveGameDataIndex_0x114a280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetLastSaveGameDataIndex(m, c, r); }
void lift_d1::mcGetGameClearFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a300u); e.si(2, nb::mcGetGameClearFlag()); }
void mcGetGameClearFlag_0x114a300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetGameClearFlag(m, c, r); }
void a6ad::mcSetGameClearFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a310u); nb::mcSetGameClearFlag(); }
void mcSetGameClearFlag_0x114a310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcSetGameClearFlag(m, c, r); }
void lift_d1::mcGetCompleteTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a320u); e.si(2, nb::mcGetCompleteTimeAttack(e.i(4), e.i(5))); }
void mcGetCompleteTimeAttack_0x114a320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mcGetCompleteTimeAttack(m, c, r); }
void a6ad::mcSetCompleteTimeAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a340u); e.si(2, nb::mcSetCompleteTimeAttack(e.i(2), e.i(4), e.i(5))); }
void mcSetCompleteTimeAttack_0x114a340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcSetCompleteTimeAttack(m, c, r); }
void lift_d1::initMcManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a368u); nb::initMcManager(e.i(4), e.i(5), e.i(6), e.i(29)); }
void initMcManager_0x114a368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initMcManager(m, c, r); }
void lift_d1::manager_sub_0114A4B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a4b0u); float r1; e.si(2, nb::manager_sub_0114A4B0(e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114A4B0_0x114a4b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0114A4B0(m, c, r); }
void a6ad::mcReqSync(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a5d8u); e.si(2, nb::mcReqSync(e.i(4))); }
void mcReqSync_0x114a5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mcReqSync(m, c, r); }
void mouseDrawCursor_0x114a5e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a5e8u); float r1; e.si(2, nb::mouseDrawCursor(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0114A7A0_0x114a7a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114a7a0u); float r1; e.si(2, nb::manager_sub_0114A7A0(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::mouseSetCursorPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ad38u); nb::mouseSetCursorPosition(e.f(12), e.f(13)); }
void mouseSetCursorPosition_0x114ad38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseSetCursorPosition(m, c, r); }
void a6ad::mouseClearStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ad50u); e.sf(0, nb::mouseClearStatus(e.i(4))); }
void mouseClearStatus_0x114ad50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::mouseClearStatus(m, c, r); }
void mouseDispCursor_0x114ad98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ad98u); nb::mouseDispCursor(); }
void lift_d1::mouseInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114adc8u); nb::mouseInit(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void mouseInit_0x114adc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseInit(m, c, r); }
void lift_d1::mouseMoveCursorPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114ae78u); float r1; e.si(2, nb::mouseMoveCursorPosition(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void mouseMoveCursorPosition_0x114ae78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mouseMoveCursorPosition(m, c, r); }
void lift_d1::EntryPadHistory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114aea0u); float r1; e.si(2, nb::EntryPadHistory(e.i(29), r1)); e.sf(0, r1); }
void EntryPadHistory_0x114aea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryPadHistory(m, c, r); }
void lift_d1::InitPadHistory(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b3d0u); nb::InitPadHistory(e.i(29)); }
void InitPadHistory_0x114b3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitPadHistory(m, c, r); }
void lift_d1::setVibrationEnableWorkAdrs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b580u); nb::setVibrationEnableWorkAdrs(e.i(4)); }
void setVibrationEnableWorkAdrs_0x114b580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setVibrationEnableWorkAdrs(m, c, r); }
void shockRequest_0x114b590(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b590u); nb::shockRequest(e.i(4), e.i(29)); }
void lift_d1::svdLoadFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b620u); e.si(2, nb::svdLoadFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void svdLoadFile_0x114b620(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::svdLoadFile(m, c, r); }
void lift_d1::usbdevMouseGetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b6e0u); e.si(2, nb::usbdevMouseGetStatus()); }
void usbdevMouseGetStatus_0x114b6e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevMouseGetStatus(m, c, r); }
void a6ad::usbdevKeybdGetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b6f0u); e.si(2, nb::usbdevKeybdGetStatus(e.i(4), e.i(5), e.i(6))); }
void usbdevKeybdGetStatus_0x114b6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::usbdevKeybdGetStatus(m, c, r); }
void lift_d1::usbdevAddCallbackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b730u); nb::usbdevAddCallbackFunc(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void usbdevAddCallbackFunc_0x114b730(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevAddCallbackFunc(m, c, r); }
void lift_d1::usbdevInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b818u); nb::usbdevInit(e.i(29)); }
void usbdevInit_0x114b818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::usbdevInit(m, c, r); }
void manager_sub_0114B8B8_0x114b8b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b8b8u); e.si(2, nb::manager_sub_0114B8B8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_0114B910_0x114b910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x114b910u); e.si(2, nb::manager_sub_0114B910(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
#endif
