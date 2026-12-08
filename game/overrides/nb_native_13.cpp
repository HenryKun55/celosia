// nb_native_13.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// charrootdyn_slidecollision (0x10dc020)
int32_t charrootdyn_slidecollision(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, gptr<S4115> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n7;
    float xd;
    uint32_t nd;
    if (p1 == 0)
    {
        n7 = slot::charrootdyn_slidecollisionCB(n1, n2, n3, n4, n5, n6, p1, 0, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10dc070u);
        return n7;
    }
    const uint32_t n8 = p1->i32_0068;
    at<int32_t>(fr) = n8 >> 11 & 1;
    at<int32_t>(fr + 4) = n8 >> 15 & 1;
    n7 = slot::charrootdyn_slidecollisionCB(n1, n2, n3, n4, n5, n6, g::a_010dc808, fr, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10dc05cu);
    return n7;
}

// charrootdyn_getCollisionDBwithFunc (0x10dc080)
int32_t charrootdyn_getCollisionDBwithFunc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S4116> p1, int32_t n5, gptr<S4117> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p1 == 0)
    {
        p2->i32_001c = 0;
        p2->i32_0020 = 1;
        p2->i32_0018 = 0;
        p2->i32_0014 = 0;
        p2->i32_0010 = 0;
        p2->i32_000c = 0;
        p2->i32_0008 = 0;
        p2->i32_0004 = 0;
        p2->i32_0000 = 0;
    }
    else
    {
        p2->i32_000c = (uint32_t)p1->i32_0068 >> 10 & 1;
        p2->i32_0018 = (uint32_t)p1->i32_0068 >> 12 & 1;
        p2->i32_001c = (uint32_t)p1->i32_0068 >> 14 & 1;
        p2->i32_0020 = p1->u16_006a & 1;
        p2->i32_0000 = (uint32_t)p1->i32_0068 >> 5 & 1;
        p2->i32_0004 = (uint32_t)p1->i32_0068 >> 6 & 1;
        p2->i32_0008 = (uint32_t)(sx64(p1->u8_0068) >> 7);
        p2->i32_0010 = (uint32_t)p1->i32_0068 >> 8 & 1;
        p2->i32_0014 = (uint32_t)p1->i32_0068 >> 9 & 1;
    }
    const int32_t n6 = p2->i32_0000 == 0 || p2->i32_0004 == 0 || p2->i32_0008 == 0 || p2->i32_000c == 0 || p2->i32_0010 == 0 || p2->i32_0014 == 0 || p2->i32_0018 == 0 ? int32_t(0) : int32_t((int32_t)(p2->i32_001c != 0));
    const int32_t n7 = n6 != 0 ? int32_t(0) : int32_t(g::a_010d41e0);
    at<int32_t>(fr) = p2;
    uint32_t nd;
    float x2;
    const int32_t n8 = slot::GetCollisionDBCallBack(n1, n2, n3, n4, n5, 0, 0, n7, x1, fr, x2, nd, 0x10dc1c8u);
    r_f0 = x2;
    return n8;
}

// charrootdyn_checkHangableEdgeWall (0x10dc3f8)
int32_t charrootdyn_checkHangableEdgeWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dc408u);
    const uint64_t w1 = at<uint64_t>(n2);
    if ((w1 & 0x7c000000ull) == 0x18000000ull)
        return 0;
    return (w1 & 0x3f800000000000ull) == 0x27800000000000ull ? 0 : 1;
}

// charrootdyn_detectCharClimbableWall (0x10dc450)
int32_t charrootdyn_detectCharClimbableWall(gptr<S4066> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    p1->f32_0038 = x2;
    p1->f32_003c = x1;
    p1->i32_0020 = 0;
    p1->i32_0080 = 0;
    p1->i32_008c = 0;
    uint32_t nd;
    float x5;
    int32_t n6 = slot::manager_sub_010D4C48(p1, n1, n2, n3, n4, n5, x3, x4, fr, x5, nd, 0x10dc4bcu);
    if (n6 != 0)
    {
        r_f0 = x5;
        return n6;
    }
    const int32_t n7 = slot::manager_sub_010D5130(n1, n5, fr, x5, nd, 0x10dc4d4u);
    if (n7 == 0)
    {
        r_f0 = x5;
        return n6;
    }
    n6 = slot::manager_sub_010D4C48(p1, n7, n2, n3, n4, n5, x3, x4, fr, x5, nd, 0x10dc500u);
    r_f0 = x5;
    return n6;
}

// charrootdyn_detectCharClimbableWallContinue (0x10dc538)
void charrootdyn_detectCharClimbableWallContinue(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n7 = slot::manager_sub_010D4C48(n1, n2, n3, n4, n5, n6, x1, x2, fr, xd, nd, 0x10dc588u);
    if (n7 != 0)
        return;
    const int32_t n8 = slot::manager_sub_010D5130(n2, n6, fr, xd, nd, 0x10dc5a0u);
    if (n8 == 0)
        return;
    slot::manager_sub_010D4C48(n1, n8, n3, n4, n5, n6, x1, x2, fr, xd, nd, 0x10dc5ccu);
}

// charrootdyn_setHColFindStatus (0x10dc760)
int32_t charrootdyn_setHColFindStatus(gptr<S4129> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo((uint32_t)p1 + 3952, fr, xd, nd, 0x10dc790u);
    const int32_t n2 = slot::LinkSecureParentInfoByGP((uint32_t)p1 + 3952, n1, fr, xd, nd, 0x10dc79cu);
    p1->f32_0fc0 = x1;
    return n2;
}

// charrootdyn_checkUnderWater (0x10dc8c8)
int32_t charrootdyn_checkUnderWater(gptr<S4133> p1, gptr<S1105> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 240;
    const float x2 = fin(x1);
    at<q128>(fr) = p2->q_0000;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + x2;
    uint32_t nd;
    float x3;
    const int32_t n7 = slot::CheckUnderVariableXZSurface(fr + 16, p2, fr, n1, n3, n4, n5, n6, fr, x3, nd, 0x10dc914u);
    if (n7 == 0)
    {
        r_f0 = x3;
        return n7;
    }
    at<q128>(fr + 176) = p2->q_0000;
    at<float>(fr + 180) = fin(at<float>(fr + 180)) + x2;
    const int32_t n8 = slot::ClipCollisionFinderCallBack(fr + 96, p2, fr + 176, n2, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x3, nd, 0x10dc94cu);
    const float x4 = at<float>(fr + 164);
    if (n8 != 0)
    {
        x3 = at<float>(fr + 84);
        if (fin(x3) < fin(x4))
        {
            r_f0 = x3;
            return 0;
        }
    }
    p1->q_0000 = at<q128>(fr + 80);
    r_f0 = x3;
    return 1;
}

// ResetCharacterObjGeoDynamics (0x10dcd18)
void ResetCharacterObjGeoDynamics(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dcd28u);
    at<int32_t>(p1 + 2592) = 0;
    at<int8_t>(p1 + 4257) = 0;
    at<int8_t>(p1 + 3222) = 0;
    at<q128>(p1 + 2736) = q128{0, 0};
    at<int8_t>(p1 + 3221) = 0;
    at<q128>(p1 + 2512) = q128{0, 0};
    at<q128>(p1 + 48) = q128{0, 0};
    at<q128>(at<int32_t>(p1 + 412)) = at<q128>(p1 + 48);
    at<q128>(at<int32_t>(p1 + 412) + 16) = at<q128>(p1 + 48);
    at<int8_t>(at<int32_t>(p1 + 412) + 142) = at<uint8_t>(p1 + 292);
    at<q128>(at<int32_t>(p1 + 412) + 48) = g::q_001e0f90;
    at<int32_t>(at<int32_t>(p1 + 412) + 136) = 0;
    at<q128>(p1 + 2176) = q128{0, 0};
    at<q128>(p1 + 2160) = q128{0, 0};
    at<q128>(p1 + 2224) = q128{0, 0};
    at<q128>(p1 + 2272) = q128{0, 0};
}

// charrootdyn_findGlobalYGeometryPoint (0x10dd318)
int32_t charrootdyn_findGlobalYGeometryPoint(int32_t n1, gptr<S1105> p1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    at<q128>(fr) = p1->q_0000;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + fin(x1);
    uint32_t nd;
    float x2;
    const int32_t n3 = slot::ClipCollisionFinder(n1, p1, fr, n2, fr, x2, nd, 0x10dd340u);
    r_f0 = x2;
    return n3;
}

// charrootdyn_setVColFindFlag (0x10dde20)
float charrootdyn_setVColFindFlag(gptr<S4171> p1, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    if (p1->i32_0f3c != 0)
    {
        p1->i32_0f3c = 0;
        slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x10dde5cu);
    }
    const int32_t n2 = slot::GetGeometryPointerObject(n1, xd, nd, 0x10dde64u);
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x10dde6cu);
    slot::AddTwoWayLinkNext(n3 + 280, (uint32_t)p1 + 3888, xd, nd, 0x10dde78u);
    slot::CopyGeometryPointer((uint32_t)p1 + 3824, n1, xd, nd, 0x10dde84u);
    p1->i32_0f3c = 1;
    slot::GetGeometryPointerSurfaceAttribute(fr, n1, fr, xd, nd, 0x10dde98u);
    p1->u64_0f40 = at<uint64_t>(fr);
    float x2;
    slot::GetGeometryPointerSurfaceSlopeDegree(n1, fr, x2, nd, 0x10ddeb0u);
    p1->f32_0f48 = x1;
    p1->f32_0f4c = x2;
    return x2;
}

// charrootdyn_resetHColFindFlag (0x10dded8)
void charrootdyn_resetHColFindFlag(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo(n1 + 3952, sp, xd, nd, 0x0u);
}

// charrootdyn_resetVColFindFlag (0x10ddef0)
void charrootdyn_resetVColFindFlag(gptr<S4172> p1)
{
    if (p1->i32_0f3c == 0)
        return;
    p1->i32_0f3c = 0;
    uint32_t nd;
    float xd;
    slot::DeleteTwoWayLink((uint32_t)p1 + 3888, xd, nd, 0x0u);
}

// charrootdyn_resetVColEdgeFindFlag (0x10ddf28)
void charrootdyn_resetVColEdgeFindFlag(gptr<S4173> p1)
{
    if (p1->i32_0e70 == 0)
        return;
    p1->i32_0e70 = 0;
    uint32_t nd;
    float xd;
    slot::DeleteTwoWayLink((uint32_t)p1 + 3936, xd, nd, 0x0u);
}

// charrootdyn_resetChainFindStatus (0x10ddf60)
void charrootdyn_resetChainFindStatus(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo(n1 + 3488, sp, xd, nd, 0x0u);
}

// charrootdyn_resetkeepcolhitstatus (0x10ddf78)
void charrootdyn_resetkeepcolhitstatus(gptr<S4174> p1)
{
    if (p1->i32_0ff0 == 0)
    {
        p1->i32_0ff4 = 0;
        return;
    }
    p1->i32_0ff0 = 0;
    uint32_t nd;
    float xd;
    slot::DeleteTwoWayLink((uint32_t)p1 + 4112, xd, nd, 0x10ddf9cu);
    p1->i32_0ff4 = 0;
}

// charrootdyn_getCollisionAttribute (0x10de258)
uint64_t charrootdyn_getCollisionAttribute(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::GetGeometryPointerSurfaceAttribute(fr, n1, fr, xd, nd, 0x10de26cu);
    return at<uint64_t>(fr);
}

// charrootdyn_getLimitMode (0x10de398)
float charrootdyn_getLimitMode(gptr<S4199> p1, gptr<S1623> p2, float x1)
{
    if (p2->i8_052d == 0)
    {
        p1->i32_0008 = 0;
        p1->i32_0004 = 0;
        p1->i32_0000 = 3;
        return x1;
    }
    p1->i32_0000 = 1;
    const float x2 = p2->f32_0400;
    p1->f32_0004 = x2;
    p1->i32_0008 = p2->i32_0c30;
    return x2;
}

// EnableCharacterObjMotionRootRotDynamics (0x10def88)
void EnableCharacterObjMotionRootRotDynamics(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10def98u);
    const uint64_t w1 = at<uint64_t>(p1 + 2608);
    const uint32_t p2 = at<int32_t>(p1 + 412);
    at<int8_t>(p1 + 1321) = at<uint8_t>(p1 + 2598);
    at<uint64_t>(p2 + 64) = w1;
    at<uint64_t>(p2 + 72) = at<uint64_t>(p1 + 2616);
    at<uint64_t>(p2 + 80) = at<uint64_t>(p1 + 2624);
    at<uint64_t>(p2 + 88) = at<uint64_t>(p1 + 2632);
}

// charrootdyn_detectCharEdge (0x10defd0)
int32_t charrootdyn_detectCharEdge(gptr<S4077> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    p1->i32_0020 = 0;
    p1->f32_0098 = x1;
    p1->f32_0038 = x1;
    p1->i32_0080 = 0;
    p1->i32_008c = 0;
    p1->f32_003c = x1;
    uint32_t nd;
    float xd;
    const int32_t n5 = slot::GetCollisionDBEdgeInfoNext3(fr, n1, fr, xd, nd, 0x10df038u);
    int32_t n6;
    if (n5 == 0)
        n6 = 0;
    else
    {
        int32_t n7 = fr;
        int32_t n8 = fr;
        int32_t n9 = n5 - 1;
        uint32_t n10 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t n11 = slot::manager_sub_010D5308(p1, n8, n2, n3, n4, fr, xd, nd, 0x10df068u);
            n6 = n10 | n11;
            if (n9 - 1 == -1)
                break;
            n8 = n7 + 16;
            n7 += 16;
            n9 -= 1;
            n10 = n6;
        }
    }
    if (n6 != 0)
        return n6;
    const int32_t n12 = slot::manager_sub_010D5130(n1, n3, fr, xd, nd, 0x10df094u);
    if (n12 != 0)
    {
        const int32_t n13 = slot::GetCollisionDBEdgeInfoNext3(fr, n12, fr, xd, nd, 0x10df0a8u);
        if (n13 == 0)
            n6 = 0;
        else
        {
            int32_t n14 = fr;
            int32_t n15 = fr;
            int32_t n16 = n13 - 1;
            uint32_t n17 = 0;
            for (;;)
            {
                tick(32);
                const uint32_t n18 = slot::manager_sub_010D5308(p1, n15, n2, n3, n4, fr, xd, nd, 0x10df0e0u);
                n6 = n17 | n18;
                if (n16 - 1 == -1)
                    break;
                n15 = n14 + 16;
                n14 += 16;
                n16 -= 1;
                n17 = n6;
            }
        }
    }
    return n6;
}

// charrootdyn_setFallDownLandingOffset (0x10df400)
int32_t charrootdyn_setFallDownLandingOffset(gptr<S4212> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::charrootdyn_getLocalOffsetFromParentGPwithGPCoordinate(fr, n1, p1->p_0134, fr, xd, nd, 0x10df420u);
    const float x1 = at<float>(fr);
    p1->f32_0a84 = at<float>(fr + 4);
    p1->f32_0a80 = x1;
    const float x2 = at<float>(fr + 8);
    p1->f32_0a88 = x2;
    r_f0 = x2;
    return n2;
}

// charrootdyn_exchangeEdgePointOtherSideSurface (0x10df6d0)
int32_t charrootdyn_exchangeEdgePointOtherSideSurface(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10df6e4u);
    int32_t n2 = at<int32_t>(p1 + 292);
    int32_t n3;
    if (n2 == 0)
        n3 = 0;
    else
    {
        const uint32_t n4 = at<int32_t>(p1 + 240) ^ 4;
        n3 = (int32_t)(n4 == 0);
        n2 = n4;
    }
    if (n3 == 0)
        return n2;
    tick(8);
    ExchangeGeometryPointerCollisionEdgeOtherSideInfo(p1 + 192, p1 + 192, fr);
    return motrootdyn_setupedgepoint(p1, fr + 16, xd);
}

// charrootdyn_setChainFindStatus (0x10dfb00)
int32_t charrootdyn_setChainFindStatus(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::UnlinkSecureParentInfo(n1 + 3488, fr, xd, nd, 0x10dfb20u);
    return slot::LinkSecureParentInfoByGP(n1 + 3488, n2, sp, xd, nd, 0x0u);
}

// motrootdyn_startfreefall (0x10dfb40)
uint64_t motrootdyn_startfreefall(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(n1, g::a_001e0fd0, n1 + 1744, fr, xd, nd, 0x10dfb6cu);
    float x1;
    const uint64_t w1 = slot::manager_sub_010D7FA8(n1, slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return w1;
}

// manager_sub_010DFC58 (0x10dfc58)
int32_t manager_sub_010DFC58(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dfc6cu);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0x7c000000ull;
    if (at<int8_t>(p1) == 0 || w2 != 0x14000000ull)
    {
        if (at<int8_t>(p1 + 1) == 0 && (w1 & 0xf80000000ull) == 0x480000000ull)
            return 0;
        int32_t n4, n5;
        if (w2 == 0x34000000ull || w2 == 0x64000000ull || w2 == 0x68000000ull)
        {
            n4 = 1;
            n5 = at<int8_t>(p1 + 2);
        }
        else
        {
            n4 = 0;
            n5 = at<int8_t>(p1 + 2);
        }
        at<int8_t>(p1 + 4) = n4;
        if (n5 != 0)
        {
            if (n4 == 0)
                return 1;
            if ((w1 & 0x4000000000000000ull) == 0ull)
                return 0;
        }
        return 1;
    }
    return 0;
}

// manager_sub_010DFD18 (0x10dfd18)
int32_t manager_sub_010DFD18(int32_t n1, gptr<S4221> p1)
{
    if (p1->i8_0004 == 0)
    {
        if (n1 == 1)
        {
            p1->i8_0002 = n1;
            return 1;
        }
        return 1;
    }
    p1->i8_0003 = 1;
    return 1;
}

// manager_sub_010DFD48 (0x10dfd48)
int32_t manager_sub_010DFD48(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    int32_t n3, n4, n5;
    uint64_t w1, w2;
    n3 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10dfd74u);
    w1 = at<uint64_t>(n3) & 0x7c000000ull;
    if (w1 == 0x34000000ull || w1 == 0x64000000ull)
        n4 = 1;
    else
    {
        if (w1 == 0x68000000ull)
            return 1;
        n5 = slot::GetCollisionDBAttributeAdr(n2, fr, xd, nd, 0x10dfda0u);
        w2 = at<uint64_t>(n5) & 0x7c000000ull;
        if (w2 != 0x34000000ull)
        {
            if (w2 == 0x64000000ull)
                goto L_10dfdc4;
            if (w2 != 0x68000000ull)
            {
                n4 = 0;
                goto L_10dfdc8;
            }
        }
L_10dfdc4:;
        n4 = 1;
    }
L_10dfdc8:;
    return n4;
}

// freefallnostab (0x10dfde8)
uint64_t freefallnostab(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x3;
    const uint64_t w1 = slot::manager_sub_010D8340(n1, n2, n3, 0, x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// motionfall (0x10dfef8)
uint64_t motionfall(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x3;
    const uint64_t w1 = slot::manager_sub_010D8340(n1, n2, n3, 1, x1, x2, sp, x3, nd, 0x0u);
    r_f0 = x3;
    return w1;
}

// charrootdyn_resetRootDynamicsWithLowerCollisionForXZ (0x10dff10)
uint64_t charrootdyn_resetRootDynamicsWithLowerCollisionForXZ(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dff24u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    at<q128>(fr + 80) = at<q128>(p2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1.0f;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, p2, fr + 80, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dff60u);
    if (n2 != 0)
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10dff74u);
    float x1;
    const uint64_t w1 = slot::manager_sub_010D90C0(n1, fr, x1, nd, 0x10dff7cu);
    r_f0 = x1;
    return w1;
}

// charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit (0x10dff90)
uint64_t charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10dffa4u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    at<q128>(fr + 80) = at<q128>(p2);
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1.0f;
    const int32_t n2 = slot::ClipCollisionFinderCallBack(fr, p2, fr + 80, p1 + 3616, g::a_010dc808, 0, slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10dffe0u);
    if (n2 != 0)
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10dfff4u);
    float x1;
    const uint64_t w1 = slot::manager_sub_010D8DA8(n1, fr, x1, nd, 0x10dfffcu);
    r_f0 = x1;
    return w1;
}

// charrootdyn_debugDispParentGeometryStatus (0x10e0510)
int32_t charrootdyn_debugDispParentGeometryStatus(gptr<S4225> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr, xd, nd, 0x10e0530u);
    tick(8);
    const int32_t n1 = GetCollisionDBLastPointOnCurrentPlane(fr, (uint32_t)p1 + 192, p1->i32_0138, fr, xd);
    return n1;
}

// resetExpressionLocalHeightDiff (0x10e2170)
void resetExpressionLocalHeightDiff(gptr<S4235> p1)
{
    const gptr<S9680> p2 = p1->p_0358;
    const gptr<S9679> p3 = p1->p_033c;
    const int32_t n1 = p2 == 0 ? int32_t(0) : int32_t(p2->i32_0020);
    if (n1 - 1 == -1)
        return;
    int32_t n2 = n1 - 1;
    int32_t n3 = p3;
    for (;;)
    {
        at<int32_t>(n3) = 0;
        if (n2 - 1 == -1)
            return;
        n2 -= 1;
        n3 += 4;
    }
}

// CalcRootFitting (0x10e21c0)
uint64_t CalcRootFitting(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e21f4u);
    const uint32_t p2 = at<int32_t>(p1 + 856);
    at<int32_t>(p1 + 4412) = 0;
    int32_t n3 = at<int32_t>(p1 + 828);
    const int32_t n4 = p2 == 0 ? int32_t(0) : int32_t(at<int32_t>(p2 + 32));
    uint32_t p3;
    if (n4 - 1 == -1)
        p3 = at<int32_t>(p1 + 4416);
    else
    {
        int32_t n5 = n4 - 1;
        for (;;)
        {
            tick(32);
            at<int32_t>(n3) = 0;
            if (n5 - 1 == -1)
                break;
            n5 -= 1;
            n3 += 4;
        }
        p3 = at<int32_t>(p1 + 4416);
    }
    if (((uint32_t)at<int32_t>(p3 + 56) >> 5 & 1) == 0)
    {
        const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x10e2290u);
        slot::regularizeMatAry(at<int32_t>(p4 + 732), at<int16_t>(p4 + 436), xd, nd, 0x10e22a0u);
        const int32_t n6 = at<int32_t>(p4 + 744);
        const int32_t n7 = at<int16_t>(p4 + 436);
        const int32_t n8 = at<int32_t>(p4 + 732);
        return slot::CopyMultiQuaternion(n6, n8, n7, xd, nd, 0x0u);
    }
    return sx64(slot::manager_sub_010E1808(n1, n2, x1, x2, fr + 48, xd, nd, 0x0u));
}

// SetCharacterObjForceNoExpressionInterp (0x10e22d0)
uint32_t SetCharacterObjForceNoExpressionInterp(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10e22e0u);
    at<int8_t>(p1 + 1320) = 1;
    return p1;
}

// motrootdyn_startedgepoint_from_pendulum_with_edge (0x10e33c8)
int32_t motrootdyn_startedgepoint_from_pendulum_with_edge(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->p_013c;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e3404u);
    tick(8);
    const int32_t n3 = charrootdyn_isParentToEdge(p1);
    if (n3 == 0)
        return slot::ForceUnparentLayoutObj(n1, sp, xd, nd, 0x0u);
    if (p1->i8_0c2a != 0)
    {
        tick(8);
        ExchangeGeometryPointerCollisionEdgeOtherSideInfo((uint32_t)p1 + 192, (uint32_t)p1 + 192, fr);
        tick(8);
        SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    }
    const int32_t n4 = slot::GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr, xd, nd, 0x10e3440u);
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, n4, n2, fr);
    slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e345cu);
    const int32_t n5 = p1->p_0134;
    return slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, n2, n5, (uint32_t)p1 + 192, fr + 48, xd, nd, 0x0u);
}

// motrootdyn_setupedgepoint (0x10e34a8)
int32_t motrootdyn_setupedgepoint(gptr<S1623> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e34c0u);
    float x1;
    const int32_t n1 = slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// motrootdyn_startedgepoint (0x10e34e0)
gptr<S9638> motrootdyn_startedgepoint(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2;
    uint32_t nd;
    float xd;
    gptr<S9638> p2;
    if (p1->i32_0f3c == 0)
        n2 = p1->i32_0610;
    else
    {
        if (p1->i32_0e70 != 0)
        {
            slot::ParentLayoutObj(n1, (uint32_t)p1 + 3728, fr, xd, nd, 0x10e3510u);
            slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e351cu);
            slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, xd, nd, 0x10e3530u);
            if (p1->i32_0ed0 == 0)
            {
                p1->i32_0670 = 0;
                goto L_10e359c;
            }
            p1->i32_0670 = 1;
            p1->i32_0674 = p1->i32_0ed4;
            p1->i32_0678 = p1->i32_0ed8;
            goto L_10e359c;
        }
        n2 = p1->i32_0610;
    }
    if (n2 != 0)
    {
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 1584, fr, xd, nd, 0x10e357cu);
        slot::manager_sub_010E2A48(p1, 0, fr, xd, nd, 0x10e3588u);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, xd, nd, 0x10e359cu);
    }
L_10e359c:;
    p2 = p1->p_019c;
    p2->i8_008d = 0;
    p2->i8_008e = 0;
    return p2;
}

// motrootdyn_startparentpointxzfit_from_pendulum (0x10e4c28)
int32_t motrootdyn_startparentpointxzfit_from_pendulum(gptr<S1623> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->p_013c;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e4c64u);
    const int32_t n3 = slot::GetGeometryPointerSurfacePlane((uint32_t)p1 + 192, fr, xd, nd, 0x10e4c6cu);
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, n3, n2, fr);
    const int32_t n4 = p1->p_01c0;
    return slot::charrootdyn_parentpointxzfitstab(p1, n4, n1, sp, xd, nd, 0x0u);
}

// motrootdyn_startparentpointxzfit (0x10e4ca8)
void motrootdyn_startparentpointxzfit(int32_t n1, int32_t n2, uint32_t sp)
{
    uint32_t nd;
    float xd;
    slot::manager_sub_010E4590(n1, n2, 0, sp, xd, nd, 0x0u);
}

// motrootdyn_startparentpointxzfit_from_falldown (0x10e4cc8)
int32_t motrootdyn_startparentpointxzfit_from_falldown(int32_t n1, gptr<S1623> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    slot::motrootdyn_parent_from_falldown(p1, fr, xd, nd, 0x10e4cf4u);
    int32_t n3;
    if (p1->i32_0fbc == 0)
    {
        if (p1->p_0124 != 0)
            n3 = p1->p_0134;
        else if (p1->i32_0f3c == 0)
            n3 = p1->p_0134;
        else
        {
            slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e4d3cu);
            n3 = p1->p_0134;
        }
    }
    else
    {
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3952, fr, xd, nd, 0x10e4d0cu);
        n3 = p1->p_0134;
    }
    slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, n3, (uint32_t)p1 + 192, fr, xd, nd, 0x10e4d50u);
    float x1;
    const int32_t n4 = slot::manager_sub_010E4590(n1, n2, 0, fr + 48, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startparentpointxzfit_from_xzfit (0x10e4d78)
int32_t motrootdyn_startparentpointxzfit_from_xzfit(int32_t n1, gptr<S4259> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::manager_sub_010E4590(n1, n2, p1->i32_0b0c != 0 ? (uint32_t)p1 + 2752 : (uint32_t)0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startparentpointxzfit_from_xz (0x10e4da8)
int32_t motrootdyn_startparentpointxzfit_from_xz(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 1744, fr, xd, nd, 0x10e4dd4u);
    slot::motrootdyn_changehcol_from_xz(n1, fr, xd, nd, 0x10e4ddcu);
    float x1;
    const int32_t n4 = slot::manager_sub_010E4590(n1, n3, 0, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startpendulum_nochange_parent (0x10e6988)
int32_t motrootdyn_startpendulum_nochange_parent(gptr<S4262> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float x1;
    const int32_t n2 = slot::manager_sub_010E4E00(p1, n1, fr, x1, nd, 0x10e699cu);
    p1->i32_06d0 = 0;
    r_f0 = x1;
    return n2;
}

// motrootdyn_startpendulum (0x10e69b0)
int32_t motrootdyn_startpendulum(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    motrootdyn_startparentpointxzfit(n1, n3, fr);
    uint32_t nd;
    float x1;
    const int32_t n4 = slot::manager_sub_010E4E00(n2, n3, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// motrootdyn_startchainhang (0x10e69f8)
int32_t motrootdyn_startchainhang(int32_t n1, gptr<S4269> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    if (p1->i32_0dec != 0)
    {
        float xd;
        slot::ParentLayoutObj(n1, (uint32_t)p1 + 3488, fr, xd, nd, 0x10e6a2cu);
        p1->q_06d0 = q128{0, 0};
    }
    float x1;
    const int32_t n3 = slot::manager_sub_010E4E00(p1, n2, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startpendulum_with_VCOL (0x10e6a58)
int32_t motrootdyn_startpendulum_with_VCOL(int32_t n1, gptr<S4262> p1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    if (p1->i32_0f3c == 0)
    {
        tick(8);
        motrootdyn_startparentpointxzfit(n1, n2, fr);
        float x1;
        const int32_t n3 = slot::manager_sub_010E4E00(p1, n2, sp, x1, nd, 0x0u);
        r_f0 = x1;
        return n3;
    }
    float xd;
    slot::ParentLayoutObj(n1, (uint32_t)p1 + 3824, fr, xd, nd, 0x10e6a88u);
    float x2;
    const int32_t n4 = slot::manager_sub_010E4E00(p1, n2, fr, x2, nd, 0x10e6a98u);
    p1->i32_06d0 = 0;
    r_f0 = x2;
    return n4;
}

// motrootdyn_startswim (0x10e7088)
int32_t motrootdyn_startswim(int32_t n1, uint32_t p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x10e709cu);
    const float x1 = fin(at<float>(p1 + 52)) * 0.5f;
    at<float>(p1 + 2864) = x1;
    r_f0 = x1;
    return n2;
}

// manager_sub_010E70C0 (0x10e70c0)
int32_t manager_sub_010E70C0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x10e70d0u);
    const uint64_t w1 = at<uint64_t>(n2);
    if ((w1 & 0x7c00ull) == 0x3c00ull)
        return 0;
    return (int32_t)(0ull < (w1 & 0x7c000000ull ^ 0x14000000ull));
}

// motrootdyn_startxz_from_pendulum (0x10e8108)
int32_t motrootdyn_startxz_from_pendulum(int32_t n1, gptr<S1623> p1, gptr<S4280> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 3088, fr, xd, nd, 0x10e813cu);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8180u);
    float x1;
    if (n4 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e81b8u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8194u);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1, nd, 0x10e81a8u);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz_from_edgepoint (0x10e81e8)
int32_t motrootdyn_startxz_from_edgepoint(int32_t n1, gptr<S1623> p1, gptr<S4281> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10e8224u);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8268u);
    float x1;
    if (n4 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e82a0u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e827cu);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1, nd, 0x10e8290u);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz_from_parentpoint (0x10e82d0)
int32_t motrootdyn_startxz_from_parentpoint(int32_t n1, gptr<S1623> p1, gptr<S4282> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    slot::charrootdyn_parentpointxzfitstab(p1, p1->p_01c4, 0, fr, xd, nd, 0x10e8300u);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8344u);
    float x1;
    if (n4 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e8380u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8358u);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1, nd, 0x10e836cu);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    r_f0 = x1;
    return g::a_001e0f90;
}

// motrootdyn_startxz_from_xzfit (0x10e83b0)
int32_t motrootdyn_startxz_from_xzfit(int32_t n1, gptr<S1623> p1, gptr<S4283> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 128;
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10e83ecu);
    const int32_t n2 = p1->p_013c;
    tick(8);
    z2c::charrootdyn_getCompleteFittingYQFromYDir(n2, g::a_001e0fb0, n2, fr);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p1->p_013c, 0.0f, fr, xd);
    const int32_t n3 = p1->p_0134;
    const int32_t n4 = slot::charrootdyn_getLandingSurface(fr, (uint32_t)p1 + 3616, n3, n3, 0, 0, fin(-p2->f32_0004) - fin(p1->f32_03d8), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x10e8430u);
    float x1;
    if (n4 == 0)
        slot::ForceUnparentLayoutObj(n1, fr, x1, nd, 0x10e8468u);
    else
    {
        slot::ParentLayoutObj(n1, fr, fr, xd, nd, 0x10e8444u);
        slot::charrootdyn_getLocalOffsetFromParentGP((uint32_t)p1 + 1744, p1->p_013c, p1->p_0134, (uint32_t)p1 + 192, fr, x1, nd, 0x10e8458u);
    }
    q128 q1 = g::q_001e0f90;
    p1->i32_0b54 = 0;
    p1->q_0ab0 = q1;
    r_f0 = x1;
    return g::a_001e0f90;
}

// manager_sub_010E8560 (0x10e8560)
float manager_sub_010E8560(int32_t n1, gptr<S1623> p1, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    int32_t n2, n3, n5, n6, n8, n9;
    gptr<S1518> p2;
    uint32_t nd, n4, p4, n7;
    float x1, x2, x3, xd, x4;
    gptr<S9642> p3;
    n2 = p1->p_0134;
    p2 = p1->p_013c;
    n3 = slot::charrootdyn_findLocalYGeometryPoint(fr, p2, n2, (uint32_t)p1 + 3616, p1->f32_0e34, fr, x1, nd, 0x10e85bcu);
    if (n3 == 0)
        return x1;
    x2 = p1->f32_040c;
    slot::ParentLayoutObj(n1, fr, fr, x3, nd, 0x10e85d0u);
    p3 = p1->p_01c0;
    n4 = p3->i32_000c;
    n5 = n4 & 0x3ffffu;
    p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p3 + 12 - n5));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    tick(8);
    charrootdyn_getLimitMode(fr + 80, p1, x3);
    if (n6 != 0)
    {
        n7 = at<int32_t>(n6);
        if ((n7 & 1) != 0)
        {
            tick(8);
            charrootdyn_getForceNoLimitMode(fr + 80);
            n7 = at<int32_t>(n6);
        }
        if ((n7 >> 1 & 1) != 0)
        {
            tick(8);
            charrootdyn_getNoLimitMode(fr + 80, p1);
            n7 = at<int32_t>(n6);
        }
        if ((n7 >> 2 & 1) != 0)
        {
            n8 = p1->i32_0c30;
            if (n8 == 0)
                goto L_10e86cc;
            if (p1->p_0124 == 0)
                goto L_10e86d0;
            n9 = slot::dyn(n8, (uint32_t)p1 + 192, 0, (uint32_t)p1 + 3616, p2, 0, 0, 0, 0, x2, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x10e86b0u);
            if (n9 == 0)
            {
                tick(8);
                charrootdyn_getForceNoLimitMode(fr + 80);
            }
        }
    }
L_10e86cc:;
L_10e86d0:;
    slot::charrootdyn_getCompleteFittingYQFromStabGPWithSlopeLimit(p2, (uint32_t)p1 + 192, (uint32_t)p1 + 3616, p2, fr + 80, x2, x2, fr, x4, nd, 0x10e86e4u);
    tick(8);
    SetLayoutClassRootQuaternion(p1, p2, x4, fr, xd);
    slot::charrootdyn_getLocalYGlobalXZOffsetFromParentGP((uint32_t)p1 + 1744, (uint32_t)p1 + 1760, p2, n2, (uint32_t)p1 + 192, fr, x1, nd, 0x10e8708u);
    return x1;
}

// motrootdyn_startxzfit_from_falldown (0x10eb6b0)
int32_t motrootdyn_startxzfit_from_falldown(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    slot::motrootdyn_parent_from_falldown(n2, fr, xd, nd, 0x10eb6d4u);
    float x1;
    const int32_t n3 = slot::motrootdyn_startxzfit(n1, n2, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startxzfit_from_edgepoint (0x10eb6f8)
int32_t motrootdyn_startxzfit_from_edgepoint(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float xd;
    uint32_t nd;
    slot::CopyGeometryPointer(fr, n2 + 192, xd, nd, 0x10eb724u);
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 1744, fr, xd, nd, 0x10eb738u);
    float x1;
    const int32_t n3 = slot::manager_sub_010E9260(n1, n2, fr, fr, x1, nd, 0x10eb74cu);
    r_f0 = x1;
    return n3;
}

// motrootdyn_startxzfit_from_parentpointxzfit (0x10eb768)
int32_t motrootdyn_startxzfit_from_parentpointxzfit(int32_t n1, gptr<S1623> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float xd;
    slot::CopyGeometryPointer(fr, (uint32_t)p1 + 192, xd, nd, 0x10eb794u);
    slot::charrootdyn_updateCharacterClassParentGeometry(p1, g::a_001e0fd0, (uint32_t)p1 + 1744, fr, xd, nd, 0x10eb7a8u);
    slot::charrootdyn_parentpointxzfitstab(p1, p1->p_01c4, 0, fr, xd, nd, 0x10eb7b8u);
    float x1;
    const int32_t n2 = slot::manager_sub_010E9260(n1, p1, fr, fr, x1, nd, 0x10eb7ccu);
    r_f0 = x1;
    return n2;
}

// motrootdyn_startxzfit_from_pendulum (0x10eb7e8)
int32_t motrootdyn_startxzfit_from_pendulum(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float xd;
    uint32_t nd;
    slot::CopyGeometryPointer(fr, n2 + 192, xd, nd, 0x10eb814u);
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 3088, fr, xd, nd, 0x10eb828u);
    float x1;
    const int32_t n3 = slot::manager_sub_010E9260(n1, n2, fr, fr, x1, nd, 0x10eb83cu);
    r_f0 = x1;
    return n3;
}

// GetChildGroupManagerClass (0x10eb918)
int32_t GetChildGroupManagerClass(gptr<S1105> p1)
{
    const int32_t n1 = p1->u8_0008;
    int32_t n3;
    if (n1 == 13)
    {
        const int32_t n2 = GetScriptAnimationClass(p1);
        n3 = n2 + 800;
    }
    else
    {
        if (n1 != 22)
            return 0;
        const int32_t n4 = GetScrLwsOriClass(p1);
        n3 = n4 + 4592;
    }
    return n3;
}

// InitChildGroupManagerObj (0x10eb968)
void InitChildGroupManagerObj(gptr<S1105> p1)
{
    int32_t n1, n2, n3, n4;
    n1 = p1->u8_0008;
    if (n1 == 13)
    {
        n2 = GetScriptAnimationClass(p1);
        n3 = n2 + 800;
    }
    else
    {
        if (n1 != 22)
        {
            n3 = 0;
            goto L_10eb9b0;
        }
        n4 = GetScrLwsOriClass(p1);
        n3 = n4 + 4592;
    }
L_10eb9b0:;
    at<int8_t>(n3) = 0;
    isysInitGroup(n3 + 2);
}

// FlushChildGroupManagerObj (0x10eba40)
float FlushChildGroupManagerObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->u8_0008;
    int32_t n10;
    if (n8 == 13)
    {
        tick(8);
        const int32_t n9 = GetScriptAnimationClass(p1);
        n10 = n9 + 800;
    }
    else if (n8 == 22)
    {
        tick(8);
        const int32_t n11 = GetScrLwsOriClass(p1);
        n10 = n11 + 4592;
    }
    else
        n10 = 0;
    uint32_t nd;
    float x1;
    slot::isysDeleteGroupAllObj(n10 + 2, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x10eba94u);
    at<int8_t>(n10) = 0;
    return x1;
}

// GetDemoOrientNext (0x10ebb90)
int32_t GetDemoOrientNext(gptr<S4301> p1)
{
    const gptr<S9688> p2 = p1->p_0010;
    const int32_t n1 = p2->i32_0000 & 0x3ffffu;
    const int32_t n2 = p1->i32_0014;
    const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n4 = p2->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n5));
    int32_t n6;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    if ((n2 - n6 >> 2) * -1431655765 >= n3 - 1)
        return 0;
    p1->i32_0014 = n2 + 12;
    return n2 + 12;
}

// SetDemoMotionOrientInfo (0x10ebc80)
gptr<S9689> SetDemoMotionOrientInfo(gptr<S4309> p1, gptr<S3730> p2, gptr<S1105> p3)
{
    if (p2 == 0)
    {
        p1->i32_0010 = 0;
        p1->p_0014 = 0;
        p1->q_0000 = g::q_001e0fd0;
        return 0;
    }
    p1->i32_0010 = p2;
    const uint32_t n1 = p2->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    int32_t n3;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n3 = at<int32_t>(p4 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n3 = 0;
    p1->p_0014 = n3;
    const uint32_t n4 = p2->i32_0000;
    const int32_t n5 = n4 & 0x3ffffu;
    const int32_t n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n5));
    if (n6 == 0)
        return 0;
    const int32_t n7 = n4 & 0x3ffffu;
    const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p2 - n7));
    if (n8 == g::i32_001e0ed4)
        return 0;
    const gptr<S9689> p5 = p1->p_0014;
    const int32_t n9 = p5->i32_0000 & 0x3ffffu;
    const int32_t n10 = n9 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p5 - n9));
    if (n10 == g::i32_001e0ed4)
        return 0;
    p1->q_0000 = p3->q_0000;
    return p5;
}

// InitFogColMan (0x10ecfe0)
void InitFogColMan()
{
    lib::memset(18964096, 0, 688);
    int32_t n1 = 127;
    int32_t n2 = 18964768;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 4;
    }
    isysInitGroup(18964248);
    isysInitGroup(18964252);
    isysInitGroup(18964256);
}

// AddCollMan (0x10ed050)
int32_t AddCollMan(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n9 = 0;
    int32_t n10 = 0;
    const int32_t n11 = n3;
    int32_t n12 = 0;
    for (;;)
    {
        tick(32);
        if (n9 == 0)
        {
            uint32_t nd;
            float xd;
            int32_t n13 = slot::isysGroupForFirst(n10 != 0 ? 18964248 : 18964252, 0, n11, n4, n5, n6, n7, n8, fr, xd, nd, 0x10ed0bcu);
            int32_t n14 = 0;
            while (n13 != 0)
            {
                tick(32);
                const uint32_t p1 = at<int32_t>(n13);
                n12 = at<uint8_t>(p1 + 8) == 24 ? p1 + 32 : (uint32_t)0;
                if (n12 != 0)
                {
                    const int32_t n15 = slot::manager_sub_010ECD80(n12, n1, n2, n10, p1, n3, slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ed120u);
                    if (n15 != 0)
                    {
                        n14 = p1;
                        n9 = 1;
                        break;
                    }
                }
                const int32_t n16 = slot::isysGroupForNext(n13, xd, nd, 0x10ed0dcu);
                n13 = n16;
                n14 = p1;
            }
            if (n14 != 0)
                slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ed13cu);
        }
        if (n10 + 1 >= 2)
        {
            g::i32_01215f10 = g::i32_01215f10 | 1;
            return n9 != 0 ? n12 : 0;
        }
        n10 += 1;
    }
}

// DeleteCollMan (0x10ed198)
float DeleteCollMan(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float x1;
    int32_t n8 = slot::isysGroupForFirst(18964256, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x10ed1d8u);
    int32_t n9 = 0;
    while (n8 != 0)
    {
        tick(32);
        const uint32_t p1 = at<int32_t>(n8);
        const uint32_t p2 = at<uint8_t>(p1 + 8) != 24 ? (uint32_t)0 : p1 + 32;
        if (p2 != 0 && p2 == n1)
        {
            at<int32_t>(p2 + 64) = 0;
            float xd;
            slot::isysAddGroupWithLinkParam(p1, 18964248, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ed230u);
            slot::_isysDeleteGroup(p1, 18964256, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10ed240u);
            n9 = p1;
            break;
        }
        const int32_t n10 = slot::isysGroupForNext(n8, x1, nd, 0x10ed1e8u);
        n8 = n10;
        n9 = p1;
    }
    if (n9 == 0)
    {
        g::i32_01215f10 = g::i32_01215f10 | 2;
        return x1;
    }
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10ed250u);
    g::i32_01215f10 = g::i32_01215f10 | 2;
    return x1;
}

// CreateFogColMan (0x10ed280)
void CreateFogColMan(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n3 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        float xd;
        const uint32_t p1 = _isysCreateObj(n1, 24, 176, 176, g::a_010ed5d8, 16, n2, fr, xd);
        if (p1 != 0)
        {
            const uint32_t p2 = at<uint8_t>(p1 + 8) == 24 ? p1 + 32 : (uint32_t)0;
            if (p2 != 0)
            {
                tick(8);
                lib::memset(p2, 0, 144);
            }
            at<int16_t>(p2 + 76) = n3;
            uint32_t nd;
            slot::isysAddGroupWithLinkParam(p1, 18964248, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10ed320u);
        }
        if (n3 + 1 >= 128)
            return;
        n3 += 1;
    }
}

// CheckCollisionColClass (0x10ed5e0)
int32_t CheckCollisionColClass(int32_t n1, gptr<S1470> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float xd;
    slot::GetInverseMatrixFromQuaternionPos(fr, (uint32_t)p1 + 16, p1, fr, xd, nd, 0x10ed60cu);
    const uint32_t n2 = p1->i32_0040;
    float x1;
    if ((n2 & 1) == 0)
    {
        if ((n2 & 2) == 0)
            return 0;
        slot::GetRateInOutCubeVolumeWithInverseMatrix(fr, n1, (uint32_t)p1 + 32, (uint32_t)p1 + 48, fr, x1, nd, 0x10ed658u);
    }
    else
        slot::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(fr, n1, (uint32_t)p1 + 32, (uint32_t)p1 + 48, fr, x1, nd, 0x10ed638u);
    p1->f32_0070 = x1;
    if (0.0f > fin(x1))
        return 0;
    return 1;
}

// CreateGeoDispObj (0x10ed6a8)
uint32_t CreateGeoDispObj(int32_t n1, int32_t n2, gptr<S4343> p1, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd;
    const uint32_t p2 = _isysCreateObj(n1, 36, 272, n2 + 4096, g::a_010ed778, 16, n3, fr, xd);
    if (p2 == 0)
        return p2;
    const uint32_t p3 = at<uint8_t>(p2 + 8) == 36 ? p2 + 32 : (uint32_t)0;
    uint32_t nd;
    const int32_t n4 = slot::GetLayoutDispObjGroup(xd, nd, 0x10ed6fcu);
    slot::isysAddGroupWithLinkParam(p2, n4, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10ed710u);
    at<int32_t>(p3 + 236) = p1->i32_0000;
    at<int32_t>(p3 + 208) = p1->i32_0004;
    at<int32_t>(p3 + 212) = p1->i32_0008;
    at<int32_t>(p3 + 216) = p1->i32_000c;
    at<int32_t>(p3 + 224) = p1->i32_0010;
    at<int32_t>(p3 + 232) = p1->i32_0014;
    tick(8);
    InitSortObj(p3, p2);
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_010ed780);
    return p2;
}

// manager_sub_010ED780 (0x10ed780)
int32_t manager_sub_010ED780(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd;
    float xd;
    const int32_t n2 = slot::GetLayoutDispObjGroup(xd, nd, 0x10ed794u);
    float x1;
    const int32_t n3 = slot::_isysDeleteGroup(n1, n2, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n3;
}

// GetJudgeVolumeClass (0x10ee418)
int32_t GetJudgeVolumeClass(gptr<S1105> p1)
{
    int32_t n1, n2, n3;
    uint32_t p2, nd;
    float xd;
    n1 = p1->u8_0008;
    if (n1 == 13)
    {
        p2 = GetScriptAnimationClass(p1);
        n2 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n1 >= 14)
        {
            if (n1 != 22)
            {
                n2 = 0;
                goto L_10ee474;
            }
        }
        else if (n1 != 9)
            return 0;
        n3 = slot::GetCharacterClass(p1, xd, nd, 0x10ee460u);
        n2 = n3 + 672;
    }
L_10ee474:;
    return n2;
}

// InitJudgeVolumeClass (0x10ee480)
float InitJudgeVolumeClass(gptr<S4370> p1, gptr<S4371> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = (uint32_t)p2->p_0000 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n7));
    int32_t n8;
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    p1->i32_0000 = n8;
    if (n8 == 0)
        p1->i32_0004 = 0;
    else
    {
        uint32_t nd;
        const int32_t n9 = slot::iosMallocAlign(n1, n8 << 2, 4, n2, n3, n4, n5, n6, fr, x1, nd, 0x10ee4f8u);
        p1->i32_0004 = n9;
    }
    const uint32_t n10 = p2->p_0000;
    const int32_t n11 = n10 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n11));
    int32_t n12;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    p1->i32_0008 = n12;
    if (n8 <= 0)
        return x1;
    int32_t n13 = 0;
    int32_t n14 = p1->i32_0004;
    for (;;)
    {
        tick(32);
        tick(8);
        isysInitGroup(n14 + (n13 << 2));
        if (n13 + 1 >= n8)
            return 0.0f;
        n13 += 1;
        n14 = p1->i32_0004;
    }
}

// FlushJudgeVolumeClassImmediate (0x10ee5b0)
void FlushJudgeVolumeClassImmediate(gptr<S4372> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8 = p1->i32_0004;
    int32_t n9 = p1->i32_0000;
    uint32_t nd;
    float xd;
    if (n9 > 0)
    {
        int32_t n10 = n8;
        for (;;)
        {
            tick(32);
            slot::isysDeleteGroupAllObj(n10, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10ee5ecu);
            if (n9 - 1 == 0)
                break;
            n9 -= 1;
            n10 = n8 + 4;
            n8 += 4;
        }
        n8 = p1->i32_0004;
    }
    if (n8 == 0)
        return;
    slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10ee608u);
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
}

// FlushJudgeVolumeObjImmediate (0x10ee628)
int32_t FlushJudgeVolumeObjImmediate(gptr<S4373> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n7, n8, n9, n10, n11, n12, n13;
    uint32_t p2, p3, nd;
    float xd;
    n7 = p1->u8_0008;
    if (n7 == 13)
    {
        tick(8);
        p2 = GetScriptAnimationClass(p1);
        p3 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n7 >= 14)
        {
            if (n7 != 22)
            {
                p3 = 0;
                n8 = p1;
                goto L_10ee694;
            }
        }
        else if (n7 != 9)
        {
            p3 = 0;
            n9 = at<int32_t>(0x4u);
            n8 = p1;
            goto L_10ee698;
        }
        n10 = slot::GetCharacterClass(p1, xd, nd, 0x10ee680u);
        p3 = n10 + 672;
    }
L_10ee694:;
    n9 = at<int32_t>(p3 + 4);
L_10ee698:;
    n11 = at<int32_t>(p3);
    if (n11 > 0)
    {
        n12 = n9;
        for (;;)
        {
            tick(32);
            n13 = slot::isysDeleteGroupAllObj(n12, n8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10ee6bcu);
            if (n11 - 1 == 0)
                break;
            n11 -= 1;
            n12 = n9 + 4;
            n9 += 4;
        }
        n9 = at<int32_t>(p3 + 4);
        n11 = n13;
    }
    if (n9 == 0)
        return n11;
    n11 = slot::iosFree(n9, n8, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10ee6d8u);
    at<int32_t>(p3 + 4) = 0;
    at<int32_t>(p3) = 0;
    return n11;
}

// FlushJudgeVolumeObj (0x10ee700)
void FlushJudgeVolumeObj(gptr<S4374> p1)
{
    const int32_t n1 = p1->u8_0008;
    if (n1 == 13)
    {
        GetScriptAnimationClass(p1);
        return;
    }
    if (n1 >= 14)
    {
        if (n1 != 22)
            return;
    }
    else if (n1 != 9)
        return;
    uint32_t nd;
    float xd;
    slot::GetCharacterClass(p1, xd, nd, 0x10ee748u);
}

// GetJudgeVolumeClassWorkSize (0x10ee768)
int32_t GetJudgeVolumeClassWorkSize(gptr<S1114> p1)
{
    const int32_t n1 = (uint32_t)p1->p_0000 & 0x3ffffu;
    const uint32_t p2 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n1));
    int32_t n2;
    if (p2 == 0)
        n2 = 0;
    else
        n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n2 == 0)
        return 0;
    return (n2 << 2) + 51;
}

// EntryJudgeVolumeClassObjectGroup (0x10ee7c8)
void EntryJudgeVolumeClassObjectGroup(gptr<S4376> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n7 = p1->i32_0004;
    if (n7 == 0)
        return;
    uint32_t nd;
    float xd;
    slot::isysAddGroupWithLinkParam(n2, n7 + (n1 << 2), 0, 0, n3, n4, n5, n6, fr, xd, nd, 0x10ee7f0u);
}

// CheckPositionInsideOfJudgeVolumeObject (0x10ee850)
int32_t CheckPositionInsideOfJudgeVolumeObject(int32_t n1, gptr<S1105> p1, gptr<S4385> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7, n8, n9, n10, n13, n14, n15, n16, n11, n17, n18, n22, n19, n20, n23, n21;
    uint32_t p3, p4, nd, n12;
    float xd;
    n7 = p1->u8_0008;
    if (n7 == 13)
    {
        tick(8);
        p3 = GetScriptAnimationClass(p1);
        p4 = at<int32_t>(p3 + 828);
    }
    else
    {
        if (n7 >= 14)
        {
            if (n7 != 22)
            {
                p4 = 0;
                n8 = p2;
                n9 = n2;
                goto L_10ee8cc;
            }
        }
        else if (n7 != 9)
        {
            p4 = 0;
            n8 = p2;
            n9 = n2;
            goto L_10ee8cc;
        }
        n10 = slot::GetCharacterClass(p1, xd, nd, 0x10ee8b8u);
        p4 = n10 + 672;
    }
L_10ee8cc:;
    if (p4 == 0)
        return 0;
    n12 = p2->i32_0000;
    n13 = at<int32_t>(p4 + 4);
    n14 = n13 == 0 ? int32_t(0) : int32_t(n13 + ((n12 >> 18 & 0xfffu) << 2));
    n15 = slot::isysGroupForFirst(n14, 0, n8, n9, n3, n4, n5, n6, fr, xd, nd, 0x10ee908u);
    n16 = 0;
    for (;;)
    {
        tick(32);
        if (n15 == 0)
        {
            n11 = 0;
            break;
        }
        n16 = at<int32_t>(n15);
        tick(8);
        n17 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(n1, n16, n2, fr, xd);
        if (n17 != 0)
        {
            n11 = 1;
            break;
        }
        n18 = slot::isysGroupForNext(n15, xd, nd, 0x10ee918u);
        n15 = n18;
    }
    if (n16 == 0)
        return n11;
    slot::isysGroupForExit(n16, 0, n2, n19, n20, n21, n22, n23, fr, xd, nd, 0x10ee954u);
    return n11;
}

// CheckPositionInsideOfJudgeVolumeObjectByLabel (0x10ee978)
int32_t CheckPositionInsideOfJudgeVolumeObjectByLabel(int32_t n1, gptr<S4386> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n24, n25, n23, n22;
    uint32_t p2, p3, nd;
    float xd;
    n8 = p1->u8_0008;
    if (n8 == 13)
    {
        tick(8);
        p2 = GetScriptAnimationClass(p1);
        p3 = at<int32_t>(p2 + 828);
    }
    else
    {
        if (n8 >= 14)
        {
            if (n8 != 22)
            {
                p3 = 0;
                n9 = n3;
                goto L_10ee9f4;
            }
        }
        else if (n8 != 9)
        {
            p3 = 0;
            n9 = n3;
            goto L_10ee9f4;
        }
        n10 = slot::GetCharacterClass(p1, xd, nd, 0x10ee9e0u);
        p3 = n10 + 672;
    }
L_10ee9f4:;
    if (p3 == 0)
        n11 = 0;
    else
    {
        n12 = at<int32_t>(p3);
        n13 = at<int32_t>(p3 + 8);
        if (n12 <= 0)
            n14 = 0;
        else
        {
            n15 = 0;
            for (;;)
            {
                tick(32);
                if (n13 == n2)
                {
                    n16 = at<int32_t>(p3 + 4);
                    if (n16 == 0)
                        break;
                    n14 = n16 + (n15 << 2);
                    goto L_10eea4c;
                }
                if (n15 + 1 >= n12)
                    break;
                n13 += 4;
                n15 += 1;
            }
            n14 = 0;
        }
L_10eea4c:;
        if (n14 == 0)
            return 0;
        n17 = slot::isysGroupForFirst(n14, 0, p3, n9, n4, n5, n6, n7, fr, xd, nd, 0x10eea60u);
        n18 = 0;
        for (;;)
        {
            tick(32);
            if (n17 == 0)
            {
                n11 = 0;
                break;
            }
            n18 = at<int32_t>(n17);
            tick(8);
            n19 = ScriptAnimationObjCheckPositionInsideOfJudgeVolumeObject(n1, n18, n3, fr, xd);
            if (n19 != 0)
            {
                n11 = 1;
                break;
            }
            n20 = slot::isysGroupForNext(n17, xd, nd, 0x10eea70u);
            n17 = n20;
        }
        if (n18 != 0)
            slot::isysGroupForExit(n18, 0, n3, n21, n22, n23, n24, n25, fr, xd, nd, 0x10eeaacu);
    }
    return n11;
}

// SetJudgeVolumeInfo (0x10eec00)
void SetJudgeVolumeInfo(gptr<S4388> p1, int32_t n1, gptr<S4389> p2, gptr<S4390> p3, gptr<S4391> p4, gptr<S4392> p5, gptr<S4393> p6, float x1, float x2, float x3)
{
    p1->i32_0050 = n1;
    p1->q_0000 = p2->q_0000;
    p1->q_0010 = p3->q_0000;
    p1->q_0040 = p4->q_0000;
    p1->q_0020 = p5->q_0000;
    q128 q1 = p6->q_0000;
    p1->f32_005c = x3;
    p1->q_0030 = q1;
    p1->f32_0054 = x1;
    p1->f32_0058 = x2;
}

// SearchJudgeVolumeByName (0x10eec40)
int32_t SearchJudgeVolumeByName(gptr<S4394> p1, int32_t n1)
{
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4;
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n6 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n6 = 0;
    if (n4 > 0)
    {
        uint32_t p4 = n6;
        int32_t n7 = at<int32_t>(n6);
        int32_t n8 = 0;
        for (;;)
        {
            const int32_t n9 = lib::strcmp(n7, n1);
            if (n9 == 0)
                return n8;
            if (n8 + 1 >= n4)
                break;
            n7 = at<int32_t>(p4 + 4);
            p4 += 4;
            n8 += 1;
        }
    }
    return -1;
}

// manager_sub_010EF500 (0x10ef500)
int32_t manager_sub_010EF500(gptr<S1114> p1)
{
    int32_t n1, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16;
    uint32_t n2;
    n1 = p1->i32_0004;
    if (p1->i32_0078 == 0)
    {
        if (p1->p_000c != 0 || p1->i32_0010 != 0)
            goto L_10ef550;
        if (p1->p_0008 == 0)
        {
            n2 = p1->i32_003c;
            n3 = 0;
            goto L_10ef554;
        }
    }
L_10ef550:;
    n2 = p1->i32_003c;
    n3 = 1;
L_10ef554:;
    n4 = n1 << 6;
    n5 = (n2 & 2) != 0 ? n4 : 0;
    n6 = (n2 & 4) != 0 ? n5 + n4 : n5;
    n7 = (n2 & 0x10u) != 0 ? n6 + n4 : n6;
    n8 = (n2 & 0x20u) != 0 ? n7 + n4 : n7;
    n9 = (n2 & 8) != 0 ? n8 + n4 : n8;
    n10 = (n2 & 0x40u) != 0 ? n9 + n4 : n9;
    n11 = (n2 & 0x80u) != 0 ? n10 + n4 : n10;
    if ((n2 & 1) != 0)
        n11 = n11 + (n1 << 4);
    n12 = (n3 != 0 ? 291 : 0) + n11;
    n13 = p1->i32_0038 != 0 || p1->p_000c != 0 ? int32_t(n12 + 246) : int32_t(n12 + 51);
    n14 = manager_sub_010F3470(p1);
    n15 = n14 == 1 ? n13 + 67 : n13;
    if (p1->p_0008 == 0)
        return n15;
    n16 = ModelDispGetWorkSize();
    return n15 + (((n1 << 2) + (n1 >> 6) << 5) + 115 + n16);
}

// manager_sub_010EF930 (0x10ef930)
int32_t manager_sub_010EF930(gptr<S1105> p1, gptr<S1114> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n6, n7, n8, n9, n10, n11, n12, n13, n15, n16, n17, n18, n19, n21, n24;
    uint32_t p3, nd, n14, n20, n22, n23, p4, p6, p7;
    float xd, x1;
    gptr<S3058> p5;
    n6 = p1->u8_0008;
    if ((uint32_t)(n6 - 9) < 14u)
    {
        switch (n6 - 9)
        {
        case 0: case 4: case 13:
        {
            p3 = (uint32_t)p1 + 144;
            goto L_10ef9d4;
        }
        case 1:
        {
            p3 = (uint32_t)p1 + 32;
            goto L_10ef9d4;
        }
        case 2:
        {
            n7 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10ef998u);
            p3 = n7 + 112;
            goto L_10ef9d4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10ef9d0;
        }
        case 8:
        {
            tick(8);
            n8 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n9 = z2c::get_camera_obj_layout_class(n8);
            p3 = n9;
            goto L_10ef9d4;
        }
        case 10:
        {
            tick(8);
            n10 = GetLightClass(p1);
            p3 = n10;
            goto L_10ef9d4;
        }
        default: __builtin_unreachable();
        }
    }
L_10ef9d0:;
    p3 = 0;
L_10ef9d4:;
    n11 = p2->p_0008;
    n12 = p1->p_0000;
    if (n11 != 0)
    {
        n13 = slot::iosMallocAlign(n12, 656, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x10ef9fcu);
        at<int32_t>(p3 + 324) = n13;
        n14 = slot::GetCharacterClass(p1, xd, nd, 0x10efa08u);
        n15 = p2->i32_0004;
        n16 = ((n15 << 2) + (n15 >> 6) << 4) + 32;
        n17 = slot::iosMallocAlign(n12, n16 << 1, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10efa34u);
        n18 = g::u16_0118caf0;
        g::i16_0118caf0 = n18 + 1;
        at<int16_t>(at<int32_t>(p3 + 324) + 610) = n18;
        n19 = 1;
        n20 = 0;
        for (;;)
        {
            tick(32);
            at<int32_t>(n20 + at<int32_t>(p3 + 324) + 272) = n17;
            if (n19 - 1 < 0)
                break;
            n19 -= 1;
            n20 += 272;
            n17 += n16;
        }
        n21 = 1;
        n22 = 0;
        n23 = at<int32_t>(p3 + 324);
        for (;;)
        {
            tick(32);
            p4 = n22 + n23;
            at<int32_t>(p4 + 276) = at<int32_t>(p4 + 272) + 16;
            tick(8);
            modelSetMatrixTransTag(at<int32_t>(n22 + at<int32_t>(p3 + 324) + 272), sx64(n15), (int32_t)(n14 != 0));
            if (n21 - 1 < 0)
                break;
            n21 -= 1;
            n22 += 272;
            n23 = at<int32_t>(p3 + 324);
        }
        p5 = p2->p_0008;
        slot::modelInitDispModelClass(at<int32_t>(p3 + 324), p5, p5->i32_0020, p2->i32_0004, fr, xd, nd, 0x10efad8u);
        n24 = p2->i32_0010;
        p6 = at<int32_t>(p3 + 324);
        if (n24 == 0)
        {
            at<int32_t>(p6 + 640) = 0;
            at<int32_t>(at<int32_t>(p3 + 324) + 648) = 0;
        }
        else
        {
            at<int32_t>(p6 + 640) = n24;
            tick(8);
            x1 = GetShadowLength(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 324) + 640) + 32));
            at<float>(at<int32_t>(p3 + 324) + 648) = x1;
        }
        p7 = at<int32_t>(p3 + 324);
        at<float>(p7 + 652) = 1.0f;
        return p7;
    }
    at<int32_t>(p3 + 324) = 0;
    return n11;
}

// InitAliasLayoutObj (0x10f0b28)
float InitAliasLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17;
    uint32_t p4, nd, p5, p7, p8, p9;
    float xd;
    gptr<S9702> p6;
    q128 q1, q2;
    uint64_t w1, w2;
    n1 = p3->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = (uint32_t)p3 + 144;
            goto L_10f0bc4;
        }
        case 1:
        {
            p4 = (uint32_t)p3 + 32;
            goto L_10f0bc4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p3, fr, x1, nd, 0x10f0b88u);
            p4 = n2 + 112;
            goto L_10f0bc4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f0bc0;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p3);
            tick(8);
            n4 = z2c::get_camera_obj_layout_class(n3);
            p4 = n4;
            goto L_10f0bc4;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p3);
            p4 = n5;
            goto L_10f0bc4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0bc0:;
    p4 = 0;
L_10f0bc4:;
    if (p4 == 0)
        return x1;
    n6 = p1->u8_0008;
    if ((uint32_t)(n6 - 9) >= 14u)
        p5 = 0;
    else
    {
        switch (n6 - 9)
        {
        case 0: case 4: case 13:
        {
            p5 = (uint32_t)p1 + 144;
            goto L_10f0c44;
        }
        case 1:
        {
            p5 = (uint32_t)p1 + 32;
            goto L_10f0c44;
        }
        case 2:
        {
            n7 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f0c08u);
            p5 = n7 + 112;
            goto L_10f0c44;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p5 = 0;
            goto L_10f0c44;
        }
        case 8:
        {
            tick(8);
            n8 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n9 = z2c::get_camera_obj_layout_class(n8);
            p5 = n9;
            goto L_10f0c44;
        }
        case 10:
        {
            tick(8);
            n10 = GetLightClass(p1);
            p5 = n10;
            goto L_10f0c44;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0c44:;
    at<int32_t>(p5 + 308) = p4 + 16;
    at<int32_t>(p5 + 312) = p4 + 32;
    at<int32_t>(p5 + 316) = p4 + 80;
    at<int32_t>(p5 + 404) = p3;
    at<int8_t>(p5 + 444) = 0;
    at<int32_t>(p5 + 312) = at<int32_t>(p4 + 312);
    at<int32_t>(p5 + 308) = at<int32_t>(p4 + 308);
    at<int32_t>(p5 + 316) = at<int32_t>(p4 + 316);
    at<int32_t>(p5 + 340) = at<int32_t>(p4 + 340);
    at<int32_t>(p5 + 344) = at<int32_t>(p4 + 344);
    at<int32_t>(p5 + 348) = at<int32_t>(p4 + 348);
    at<int32_t>(p5 + 356) = at<int32_t>(p4 + 356);
    at<int32_t>(p5 + 360) = at<int32_t>(p4 + 360);
    at<int32_t>(p5 + 352) = at<int32_t>(p4 + 352);
    at<int32_t>(p5 + 364) = at<int32_t>(p4 + 364);
    at<int32_t>(p5 + 368) = at<int32_t>(p4 + 368);
    p6 = p2->p_0028;
    if (p6 != 0)
    {
        q1 = p6->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q2 = g::q_001e0fd0;
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(p5) = q128{w1, w2};
    slot::manager_sub_010EFD08(p1, p2, 0, fr, xd, nd, 0x10f0ce8u);
    tick(8);
    CreateClothChildLayoutObj(p1, p2->p_000c, 0, fr);
    n11 = p1->u8_0008;
    if ((uint32_t)(n11 - 9) >= 14u)
        p7 = 0;
    else
    {
        switch (n11 - 9)
        {
        case 0: case 4: case 13:
        {
            p7 = (uint32_t)p1 + 144;
            goto L_10f0d74;
        }
        case 1:
        {
            p7 = (uint32_t)p1 + 32;
            goto L_10f0d74;
        }
        case 2:
        {
            n12 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f0d38u);
            p7 = n12 + 112;
            goto L_10f0d74;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p7 = 0;
            goto L_10f0d74;
        }
        case 8:
        {
            tick(8);
            n13 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            p8 = z2c::get_camera_obj_layout_class(n13);
            n14 = at<int32_t>(p8 + 324);
            goto L_10f0d78;
        }
        case 10:
        {
            tick(8);
            p9 = GetLightClass(p1);
            n14 = at<int32_t>(p9 + 324);
            goto L_10f0d78;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0d74:;
    n14 = at<int32_t>(p7 + 324);
L_10f0d78:;
    if (n14 != 0)
    {
        n15 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f0d88u);
        slot::isysAddGroupWithLinkParam(p1, n15, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f0d9cu);
    }
    tick(8);
    n16 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p1, n16, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f0db8u);
    if (at<int32_t>(p5 + 324) == 0)
        return x1;
    n17 = g::u16_0118caf0;
    g::i16_0118caf0 = n17 + 1;
    at<int16_t>(at<int32_t>(p5 + 324) + 610) = n17;
    return x1;
}

// FlushLayoutObjImmediate (0x10f0f18)
uint32_t FlushLayoutObjImmediate(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1, n2, n3, n4, n5, n6, n7, n10, n14, n8, n11, n12, n13, n9, n15, n16, n17, n18, n19, n20, n21, n22, n23;
    uint32_t p2, nd, p3;
    float xd, x4, x3, x7, x2, x5, x8, x6, x1;
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f0fa4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f0fa4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f0f68u);
            p2 = n2 + 112;
            goto L_10f0fa4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f0fa4;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n4 = z2c::get_camera_obj_layout_class(n3);
            p2 = n4;
            goto L_10f0fa4;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f0fa4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f0fa4:;
    n6 = at<int32_t>(p2 + 400);
    if (n6 == 0)
        n7 = 0;
    else
    {
        slot::dyn(n6, at<int32_t>(p2 + 420), n8, n9, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10f0fb8u);
        n7 = 1;
    }
    if (n7 != 0)
        at<int32_t>(p2 + 400) = 0;
    n15 = at<int32_t>(p2 + 324);
    if (n15 == 0)
        n16 = at<int32_t>(p2 + 384);
    else
    {
        tick(8);
        modelDeleteDispModelClass(n15);
        n17 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f0fe0u);
        slot::_isysDeleteGroup(p1, n17, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f0ff0u);
        n16 = at<int32_t>(p2 + 384);
    }
    if (n16 == 0)
        n18 = at<int32_t>(p2 + 388);
    else
    {
        tick(8);
        FlushClothWork(p1, fr);
        n18 = at<int32_t>(p2 + 388);
    }
    if (n18 == 0)
        n19 = p1->u8_0008;
    else
    {
        n20 = at<int32_t>(p2 + 372);
        if (n20 == 0)
            n19 = p1->u8_0008;
        else
        {
            if (n20 >= 0)
            {
                tick(8);
                FlushCollisionWorkImmediate(n20, n9, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            }
            else
            {
                slot::isysRequestDeleteObj(n20 & 0x7fffffffu, n8, n9, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10f1034u);
                at<int32_t>(p2 + 372) = 0;
            }
            n19 = p1->u8_0008;
        }
    }
    if ((uint32_t)(n19 - 9) >= 14u)
        n21 = 0;
    else
    {
        switch (n19 - 9)
        {
        case 0: case 4: case 13:
        {
            n21 = (uint32_t)p1 + 144;
            goto L_10f10c4;
        }
        case 1:
        {
            n21 = (uint32_t)p1 + 32;
            goto L_10f10c4;
        }
        case 2:
        {
            n22 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1088u);
            n21 = n22 + 112;
            goto L_10f10c4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n21 = 0;
            goto L_10f10c4;
        }
        case 8:
        {
            tick(8);
            n23 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n21 = z2c::get_camera_obj_layout_class(n23);
            goto L_10f10c8;
        }
        case 10:
        {
            tick(8);
            n21 = GetLightClass(p1);
            goto L_10f10c8;
        }
        default: __builtin_unreachable();
        }
    }
L_10f10c4:;
L_10f10c8:;
    tick(8);
    DeleteAllTwoWayLink(n21 + 268, g::a_010f3670, n9, n10, n11, n12, n13, n14, x1, x2, x3, x4, x5, x6, x7, x8, fr);
    tick(8);
    DeleteAllTwoWayLink(p2 + 280, g::a_010f3668, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    p3 = at<int32_t>(p2 + 420);
    at<int8_t>(p2 + 337) = 1;
    if (p3 == 0)
        return p3;
    at<int32_t>(p3 + 8) = 0;
    return p3;
}

// GetLayoutObjChildWithName (0x10f1110)
int32_t GetLayoutObjChildWithName(gptr<S4426> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15;
    uint32_t nd, p2, p3, p4, p5;
    float xd;
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            n3 = (uint32_t)p1 + 144;
            goto L_10f11ac;
        }
        case 1:
        {
            n3 = (uint32_t)p1 + 32;
            goto L_10f11ac;
        }
        case 2:
        {
            n4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1160u);
            n3 = n4 + 112;
            goto L_10f11ac;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f11a8;
        }
        case 8:
        {
            n5 = z2c::dynamic_cast_to_camera_obj(p1);
            n6 = z2c::get_camera_obj_layout_class(n5);
            n7 = n6 + 268;
            goto L_10f1254;
        }
        case 10:
        {
            n8 = GetLightClass(p1);
            n7 = n8 + 268;
            goto L_10f1254;
        }
        default: __builtin_unreachable();
        }
    }
L_10f11a8:;
    n3 = 0;
L_10f11ac:;
    n7 = n3 + 268;
L_10f1254:;
    for (;;)
    {
        n9 = GetTwoWayLinkNext(n7);
        if (n9 == 0)
            return 0;
        p2 = GetTwoWayLinkData(n9);
        n10 = at<uint8_t>(p2 + 8);
        if ((uint32_t)(n10 - 9) >= 14u)
            p3 = 0;
        else
        {
            switch (n10 - 9)
            {
            case 0: case 4: case 13:
            {
                p3 = p2 + 144;
                goto L_10f123c;
            }
            case 1:
            {
                p3 = p2 + 32;
                goto L_10f123c;
            }
            case 2:
            {
                n11 = slot::GetScriptLayoutClass(p2, fr, xd, nd, 0x10f1200u);
                p3 = n11 + 112;
                goto L_10f123c;
            }
            case 3: case 5: case 6: case 7: case 9: case 11: case 12:
            {
                p3 = 0;
                goto L_10f123c;
            }
            case 8:
            {
                n12 = z2c::dynamic_cast_to_camera_obj(p2);
                p4 = z2c::get_camera_obj_layout_class(n12);
                n13 = at<int32_t>(p4 + 304);
                goto L_10f1240;
            }
            case 10:
            {
                p5 = GetLightClass(p2);
                n13 = at<int32_t>(p5 + 304);
                goto L_10f1240;
            }
            default: __builtin_unreachable();
            }
        }
L_10f123c:;
        n13 = at<int32_t>(p3 + 304);
L_10f1240:;
        n14 = lib::strcmp(n13, n1);
        if (n14 == 0)
            break;
        n7 = n9;
    }
    n15 = GetTwoWayLinkData(n9);
    return n15;
}

// SaveLayoutObjGroupAllGeo (0x10f1280)
float SaveLayoutObjGroupAllGeo(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n14, n11, n16, n12, n13, n15, n17;
    uint32_t nd, p1, p2;
    float x1, xd, x4, x3, x9, x7, x2, x5, x8, x6, x10;
    tick(8);
    n1 = GetLayoutObjGroup();
    n2 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f12a4u);
    if (n2 == 0)
        n3 = 0;
    else
    {
        p1 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            n4 = at<uint8_t>(p1 + 8);
            if ((uint32_t)(n4 - 9) >= 14u)
                p2 = 0;
            else
            {
                switch (n4 - 9)
                {
                case 0: case 4: case 13:
                {
                    p2 = p1 + 144;
                    goto L_10f1334;
                }
                case 1:
                {
                    p2 = p1 + 32;
                    goto L_10f1334;
                }
                case 2:
                {
                    n5 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f12f8u);
                    p2 = n5 + 112;
                    goto L_10f1334;
                }
                case 3: case 5: case 6: case 7: case 9: case 11: case 12:
                {
                    p2 = 0;
                    goto L_10f1334;
                }
                case 8:
                {
                    tick(8);
                    n6 = z2c::dynamic_cast_to_camera_obj(p1);
                    tick(8);
                    n7 = z2c::get_camera_obj_layout_class(n6);
                    p2 = n7;
                    goto L_10f1334;
                }
                case 10:
                {
                    tick(8);
                    n8 = GetLightClass(p1);
                    p2 = n8;
                    goto L_10f1334;
                }
                default: __builtin_unreachable();
                }
            }
L_10f1334:;
            if (p2 != 0)
            {
                n9 = at<int32_t>(p2 + 400);
                if (n9 != 0)
                    slot::dyn(n9, at<int32_t>(p2 + 420), n10, n11, n12, n13, n14, n15, n16, x2, x3, x4, x5, x6, x7, x8, x9, fr, xd, 0x10f1350u);
            }
            n17 = slot::isysGroupForNext(n2, x1, nd, 0x10f135cu);
            if (n17 == 0)
            {
                n3 = p1;
                break;
            }
            p1 = at<int32_t>(n17);
            n2 = n17;
        }
    }
    if (n3 == 0)
        return x1;
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x10, nd, 0x0u);
    return x10;
}

// manager_sub_010F14D8 (0x10f14d8)
int32_t manager_sub_010F14D8(gptr<S4442> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11;
    uint32_t p2, nd, p3, p4;
    float xd;
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f156c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f156c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1530u);
            p2 = n2 + 112;
            goto L_10f156c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1568;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            n4 = z2c::get_camera_obj_layout_class(n3);
            p2 = n4;
            goto L_10f156c;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f156c;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1568:;
    p2 = 0;
L_10f156c:;
    n6 = at<int32_t>(p2 + 292);
    if (n6 == 0)
    {
        n7 = 0;
        at<int32_t>(p2 + 408) = n7;
        return n6;
    }
    n7 = 0;
    for (;;)
    {
        p3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10f1580u);
        n8 = at<uint8_t>(p3 + 8);
        if ((uint32_t)(n8 - 9) >= 14u)
            p4 = 0;
        else
        {
            switch (n8 - 9)
            {
            case 0: case 4: case 13:
            {
                p4 = p3 + 144;
                goto L_10f15fc;
            }
            case 1:
            {
                p4 = p3 + 32;
                goto L_10f15fc;
            }
            case 2:
            {
                n9 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f15c0u);
                p4 = n9 + 112;
                goto L_10f15fc;
            }
            case 3: case 5: case 6: case 7: case 9: case 11: case 12:
            {
                p4 = 0;
                goto L_10f15fc;
            }
            case 8:
            {
                n10 = z2c::dynamic_cast_to_camera_obj(p3);
                p4 = z2c::get_camera_obj_layout_class(n10);
                n11 = at<int32_t>(p4 + 292);
                goto L_10f1600;
            }
            case 10:
            {
                p4 = GetLightClass(p3);
                n11 = at<int32_t>(p4 + 292);
                goto L_10f1600;
            }
            default: __builtin_unreachable();
            }
        }
L_10f15fc:;
        n11 = at<int32_t>(p4 + 292);
L_10f1600:;
        n6 = at<int32_t>(p4 + 324);
        n7 = n6 != 0 ? p3 : (uint32_t)n7;
        if (n11 == 0)
        {
            at<int32_t>(p2 + 408) = n7;
            return n6;
        }
    }
}

// CreateLayoutObj (0x10f1630)
uint32_t CreateLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gptr<S5574> p2;
    int32_t n3, n4, n5, n6, n7, n8, n9, n10;
    uint32_t p3, nd, p4, p5, p6;
    float xd;
    p2 = p1->p_000c;
    if (p2 == 0)
        n3 = 0;
    else
    {
        tick(8);
        n3 = GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32));
    }
    tick(8);
    n4 = manager_sub_010EF500(p1);
    tick(8);
    p3 = _isysCreateObj(n1, 10, 480, n2 + (n3 + n4), g::a_010f37b0, 16, 0, fr, xd);
    if (p3 == 0)
        return p3;
    slot::manager_sub_010F0860(p3, p1, fr, xd, nd, 0x10f16b0u);
    slot::CreateClothChildLayoutObj(p3, p1->p_000c, 0, fr, xd, nd, 0x10f16c0u);
    n5 = at<uint8_t>(p3 + 8);
    if ((uint32_t)(n5 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n5 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = p3 + 144;
            goto L_10f173c;
        }
        case 1:
        {
            p4 = p3 + 32;
            goto L_10f173c;
        }
        case 2:
        {
            n6 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f1700u);
            p4 = n6 + 112;
            goto L_10f173c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10f173c;
        }
        case 8:
        {
            tick(8);
            n7 = z2c::dynamic_cast_to_camera_obj(p3);
            tick(8);
            p5 = z2c::get_camera_obj_layout_class(n7);
            n8 = at<int32_t>(p5 + 324);
            goto L_10f1740;
        }
        case 10:
        {
            tick(8);
            p6 = GetLightClass(p3);
            n8 = at<int32_t>(p6 + 324);
            goto L_10f1740;
        }
        default: __builtin_unreachable();
        }
    }
L_10f173c:;
    n8 = at<int32_t>(p4 + 324);
L_10f1740:;
    if (n8 != 0)
    {
        n9 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f1750u);
        slot::isysAddGroupWithLinkParam(p3, n9, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f1764u);
    }
    tick(8);
    n10 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p3, n10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f1780u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p3, g::a_010f3798);
    return p3;
}

// CreateLayoutObjVU0Secure (0x10f17b0)
uint32_t CreateLayoutObjVU0Secure(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 1072;
    gptr<S5574> p2;
    int32_t n3, n4, n5, n6, n7, n8, n9, n10;
    uint32_t p3, nd, p4, p5, p6;
    float xd;
    p2 = p1->p_000c;
    if (p2 == 0)
        n3 = 0;
    else
    {
        tick(8);
        n3 = GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32));
    }
    tick(8);
    n4 = manager_sub_010EF500(p1);
    tick(8);
    p3 = _isysCreateObj(n1, 10, 480, n2 + (n3 + n4), g::a_010f37b0, 16, 0, fr, xd);
    if (p3 == 0)
        return p3;
    tick(8);
    z2c::iosPushVu0RegistersToWork(fr);
    slot::manager_sub_010F0860(p3, p1, fr, xd, nd, 0x10f183cu);
    tick(8);
    z2c::iosPopVu0RegistersFromWork(fr);
    slot::CreateClothChildLayoutObj(p3, p1->p_000c, 1, fr, xd, nd, 0x10f1854u);
    n5 = at<uint8_t>(p3 + 8);
    if ((uint32_t)(n5 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n5 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = p3 + 144;
            goto L_10f18cc;
        }
        case 1:
        {
            p4 = p3 + 32;
            goto L_10f18cc;
        }
        case 2:
        {
            n6 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f1890u);
            p4 = n6 + 112;
            goto L_10f18cc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10f18cc;
        }
        case 8:
        {
            tick(8);
            n7 = z2c::dynamic_cast_to_camera_obj(p3);
            tick(8);
            p5 = z2c::get_camera_obj_layout_class(n7);
            n8 = at<int32_t>(p5 + 324);
            goto L_10f18d0;
        }
        case 10:
        {
            tick(8);
            p6 = GetLightClass(p3);
            n8 = at<int32_t>(p6 + 324);
            goto L_10f18d0;
        }
        default: __builtin_unreachable();
        }
    }
L_10f18cc:;
    n8 = at<int32_t>(p4 + 324);
L_10f18d0:;
    if (n8 != 0)
    {
        n9 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f18e0u);
        slot::isysAddGroupWithLinkParam(p3, n9, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f18f4u);
    }
    tick(8);
    n10 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p3, n10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f1910u);
    tick(8);
    isysSetObjImmediateDeleteFunc(p3, g::a_010f3798);
    return p3;
}

// GetLayoutObjNum (0x10f1940)
int32_t GetLayoutObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLayoutObjGroup();
    uint32_t nd;
    float x1;
    int32_t n2 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f1968u);
    int32_t n3, n4;
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            n3 = at<int32_t>(n2);
            const int32_t n6 = slot::isysGroupForNext(n2, x1, nd, 0x10f1980u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1998u);
    r_f0 = x1;
    return n4;
}

// GetLayoutDispObjNum (0x10f19b0)
int32_t GetLayoutDispObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f19ccu);
    float x1;
    int32_t n2 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f19d8u);
    int32_t n3, n4;
    if (n2 == 0)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            n3 = at<int32_t>(n2);
            const int32_t n6 = slot::isysGroupForNext(n2, x1, nd, 0x10f19f0u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f1a08u);
    r_f0 = x1;
    return n4;
}

// SetLayoutUserClipFunc (0x10f1ab0)
uint32_t SetLayoutUserClipFunc(gptr<S4444> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2, n3, n4;
    uint32_t p2, nd, p3, p4, p5;
    float xd;
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f1b34;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f1b34;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1af8u);
            p2 = n3 + 112;
            goto L_10f1b34;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1b30;
        }
        case 8:
        {
            n4 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = z2c::get_camera_obj_layout_class(n4);
            p4 = at<int32_t>(p3 + 320);
            goto L_10f1b38;
        }
        case 10:
        {
            p5 = GetLightClass(p1);
            p4 = at<int32_t>(p5 + 320);
            goto L_10f1b38;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1b30:;
    p2 = 0;
L_10f1b34:;
    p4 = at<int32_t>(p2 + 320);
L_10f1b38:;
    if (p4 != 0)
    {
        at<int32_t>(p4 + 220) = n1;
        return p4;
    }
    return p4;
}

// InitLayoutObj (0x10f1b50)
float InitLayoutObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p3, p4, p5;
    float xd, x1;
    int32_t n1, n2, n3, n4, n5, n6;
    slot::manager_sub_010F0860(p1, p2, fr, xd, nd, 0x10f1b70u);
    tick(8);
    CreateClothChildLayoutObj(p1, p2->p_000c, 0, fr);
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        p3 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p3 = (uint32_t)p1 + 144;
            goto L_10f1bfc;
        }
        case 1:
        {
            p3 = (uint32_t)p1 + 32;
            goto L_10f1bfc;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1bc0u);
            p3 = n2 + 112;
            goto L_10f1bfc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p3 = 0;
            goto L_10f1bfc;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            p4 = z2c::get_camera_obj_layout_class(n3);
            n4 = at<int32_t>(p4 + 324);
            goto L_10f1c00;
        }
        case 10:
        {
            tick(8);
            p5 = GetLightClass(p1);
            n4 = at<int32_t>(p5 + 324);
            goto L_10f1c00;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1bfc:;
    n4 = at<int32_t>(p3 + 324);
L_10f1c00:;
    if (n4 != 0)
    {
        n5 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f1c10u);
        slot::isysAddGroupWithLinkParam(p1, n5, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f1c24u);
    }
    tick(8);
    n6 = GetLayoutObjGroup();
    slot::isysAddGroupWithLinkParam(p1, n6, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f1c40u);
    return x1;
}

// CreateAliasLayoutObj (0x10f1c60)
int32_t CreateAliasLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, gptr<S1105> p2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S5574> p3 = p1->p_000c;
    int32_t n4;
    if (p3 == 0)
        n4 = 0;
    else
    {
        const int32_t n5 = at<int32_t>(p3->i32_0008 + 32);
        n4 = GetClothWorkSize(n5);
    }
    tick(8);
    float x1;
    const int32_t n6 = _isysCreateObj(n1, 10, 480, n2 + n4, g::a_010f37b0, 16, n3, fr, x1);
    if (n6 == 0)
        return n6;
    tick(8);
    InitAliasLayoutObj(n6, p1, p2, x1, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n6, g::a_010f3798);
    return n6;
}

// GetLayoutObjWorkSize (0x10f1d10)
int32_t GetLayoutObjWorkSize(gptr<S1114> p1)
{
    const gptr<S5574> p2 = p1->p_000c;
    const int32_t n1 = p2 == 0 ? int32_t(0) : int32_t(GetClothWorkSize(at<int32_t>(p2->i32_0008 + 32)));
    const int32_t n2 = manager_sub_010EF500(p1);
    return n1 + n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::charrootdyn_slidecollision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc020u); e.si(2, nb::charrootdyn_slidecollision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void charrootdyn_slidecollision_0x10dc020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_slidecollision(m, c, r); }
void charrootdyn_getCollisionDBwithFunc_0x10dc080(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc080u); float r1; e.si(2, nb::charrootdyn_getCollisionDBwithFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::charrootdyn_checkHangableEdgeWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc3f8u); e.si(2, nb::charrootdyn_checkHangableEdgeWall(e.i(4), e.i(29))); }
void charrootdyn_checkHangableEdgeWall_0x10dc3f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkHangableEdgeWall(m, c, r); }
void lift_d1::charrootdyn_detectCharClimbableWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc450u); float r1; e.si(2, nb::charrootdyn_detectCharClimbableWall(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_detectCharClimbableWall_0x10dc450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharClimbableWall(m, c, r); }
void lift_d1::charrootdyn_detectCharClimbableWallContinue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc538u); nb::charrootdyn_detectCharClimbableWallContinue(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.f(12), e.f(13), e.i(29)); }
void charrootdyn_detectCharClimbableWallContinue_0x10dc538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharClimbableWallContinue(m, c, r); }
void lift_d1::charrootdyn_setHColFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc760u); e.si(2, nb::charrootdyn_setHColFindStatus(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_setHColFindStatus_0x10dc760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setHColFindStatus(m, c, r); }
void lift_d1::charrootdyn_getSlideCollisionJudgeCBArg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc898u); e.si(2, nb::charrootdyn_getSlideCollisionJudgeCBArg(e.i(4), e.i(5), e.i(6))); }
void charrootdyn_getSlideCollisionJudgeCBArg_0x10dc898(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getSlideCollisionJudgeCBArg(m, c, r); }
void lift_d1::charrootdyn_checkUnderWater(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dc8c8u); float r1; e.si(2, nb::charrootdyn_checkUnderWater(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_checkUnderWater_0x10dc8c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_checkUnderWater(m, c, r); }
void lift_d1::ResetCharacterObjGeoDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dcd18u); nb::ResetCharacterObjGeoDynamics(e.i(4)); }
void ResetCharacterObjGeoDynamics_0x10dcd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterObjGeoDynamics(m, c, r); }
void charrootdyn_findGlobalYGeometryPoint_0x10dd318(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dd318u); float r1; e.si(2, nb::charrootdyn_findGlobalYGeometryPoint(e.i(4), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde08u); e.si(2, nb::charrootdyn_setEdgeUpperPlaneInfoFlag(e.i(4))); }
void charrootdyn_setEdgeUpperPlaneInfoFlag_0x10dde08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_setEdgeUpperPlaneInfoFlag(m, c, r); }
void a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde18u); nb::charrootdyn_resetEdgeUpperPlaneInfoFlag(e.i(4)); }
void charrootdyn_resetEdgeUpperPlaneInfoFlag_0x10dde18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_resetEdgeUpperPlaneInfoFlag(m, c, r); }
void lift_d1::charrootdyn_setVColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dde20u); e.sf(0, nb::charrootdyn_setVColFindFlag(e.i(4), e.i(5), e.f(12), e.i(29))); }
void charrootdyn_setVColFindFlag_0x10dde20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setVColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetHColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dded8u); nb::charrootdyn_resetHColFindFlag(e.i(4), e.i(29)); }
void charrootdyn_resetHColFindFlag_0x10dded8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetHColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetVColFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddef0u); nb::charrootdyn_resetVColFindFlag(e.i(4)); }
void charrootdyn_resetVColFindFlag_0x10ddef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetVColFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetVColEdgeFindFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf28u); nb::charrootdyn_resetVColEdgeFindFlag(e.i(4)); }
void charrootdyn_resetVColEdgeFindFlag_0x10ddf28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetVColEdgeFindFlag(m, c, r); }
void lift_d1::charrootdyn_resetChainFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf60u); nb::charrootdyn_resetChainFindStatus(e.i(4), e.i(29)); }
void charrootdyn_resetChainFindStatus_0x10ddf60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetChainFindStatus(m, c, r); }
void lift_d1::charrootdyn_resetkeepcolhitstatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ddf78u); nb::charrootdyn_resetkeepcolhitstatus(e.i(4)); }
void charrootdyn_resetkeepcolhitstatus_0x10ddf78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_resetkeepcolhitstatus(m, c, r); }
void lift_d1::charrootdyn_getCollisionAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de258u); e.sl(2, nb::charrootdyn_getCollisionAttribute(e.i(4), e.i(29))); }
void charrootdyn_getCollisionAttribute_0x10de258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getCollisionAttribute(m, c, r); }
void a6ad::charrootdyn_getForceLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de340u); float r1; e.si(2, nb::charrootdyn_getForceLimitMode(e.i(4), e.i(5), r1)); e.sf(0, r1); }
void charrootdyn_getForceLimitMode_0x10de340(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::charrootdyn_getForceLimitMode(m, c, r); }
void lift_d1::charrootdyn_getNoLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de368u); nb::charrootdyn_getNoLimitMode(e.i(4), e.i(5)); }
void charrootdyn_getNoLimitMode_0x10de368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getNoLimitMode(m, c, r); }
void lift_d1::charrootdyn_getForceNoLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de380u); nb::charrootdyn_getForceNoLimitMode(e.i(4)); }
void charrootdyn_getForceNoLimitMode_0x10de380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getForceNoLimitMode(m, c, r); }
void lift_d1::charrootdyn_getLimitMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10de398u); e.sf(0, nb::charrootdyn_getLimitMode(e.i(4), e.i(5), e.f(0))); }
void charrootdyn_getLimitMode_0x10de398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_getLimitMode(m, c, r); }
void lift_d1::EnableCharacterObjMotionRootRotDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10def88u); nb::EnableCharacterObjMotionRootRotDynamics(e.i(4)); }
void EnableCharacterObjMotionRootRotDynamics_0x10def88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EnableCharacterObjMotionRootRotDynamics(m, c, r); }
void lift_d1::charrootdyn_detectCharEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10defd0u); e.si(2, nb::charrootdyn_detectCharEdge(e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.f(12), e.i(29))); }
void charrootdyn_detectCharEdge_0x10defd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_detectCharEdge(m, c, r); }
void lift_d1::charrootdyn_isParentToEdge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df130u); e.si(2, nb::charrootdyn_isParentToEdge(e.i(4))); }
void charrootdyn_isParentToEdge_0x10df130(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_isParentToEdge(m, c, r); }
void lift_d1::charrootdyn_setFallDownLandingOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df400u); float r1; e.si(2, nb::charrootdyn_setFallDownLandingOffset(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_setFallDownLandingOffset_0x10df400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::charrootdyn_setFallDownLandingOffset(m, c, r); }
void a6ad::getEdgeHangDebugFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df560u); e.si(2, nb::getEdgeHangDebugFlag()); }
void getEdgeHangDebugFlag_0x10df560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getEdgeHangDebugFlag(m, c, r); }
void a6ad::getAirResistEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df570u); e.si(2, nb::getAirResistEnableFlag()); }
void getAirResistEnableFlag_0x10df570(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getAirResistEnableFlag(m, c, r); }
void a6ad::getDisableExtendWallFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df580u); e.si(2, nb::getDisableExtendWallFlag()); }
void getDisableExtendWallFlag_0x10df580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDisableExtendWallFlag(m, c, r); }
void charrootdyn_exchangeEdgePointOtherSideSurface_0x10df6d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10df6d0u); e.si(2, nb::charrootdyn_exchangeEdgePointOtherSideSurface(e.i(4), e.i(29))); }
void a7ad::charrootdyn_setChainFindStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfb00u); e.si(2, nb::charrootdyn_setChainFindStatus(e.i(4), e.i(5), e.i(29))); }
void charrootdyn_setChainFindStatus_0x10dfb00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::charrootdyn_setChainFindStatus(m, c, r); }
void lift_d1::motrootdyn_startfreefall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfb40u); float r1; e.sl(2, nb::motrootdyn_startfreefall(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startfreefall_0x10dfb40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startfreefall(m, c, r); }
void lift_d1::manager_sub_010DFC58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfc58u); e.si(2, nb::manager_sub_010DFC58(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010DFC58_0x10dfc58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010DFC58(m, c, r); }
void lift_d1::manager_sub_010DFD18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfd18u); e.si(2, nb::manager_sub_010DFD18(e.i(5), e.i(6))); }
void manager_sub_010DFD18_0x10dfd18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010DFD18(m, c, r); }
void lift_d1::manager_sub_010DFD48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfd48u); e.si(2, nb::manager_sub_010DFD48(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010DFD48_0x10dfd48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010DFD48(m, c, r); }
void freefallnostab_0x10dfde8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfde8u); float r1; e.sl(2, nb::freefallnostab(e.i(4), e.i(6), e.i(8), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void motionfall_0x10dfef8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dfef8u); float r1; e.sl(2, nb::motionfall(e.i(4), e.i(6), e.i(8), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_resetRootDynamicsWithLowerCollisionForXZ_0x10dff10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dff10u); float r1; e.sl(2, nb::charrootdyn_resetRootDynamicsWithLowerCollisionForXZ(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit_0x10dff90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10dff90u); float r1; e.sl(2, nb::charrootdyn_resetRootDynamicsWithLowerCollisionForXZFit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_010E0010(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0010u); e.si(2, nb::manager_sub_010E0010(e.i(4), e.i(5))); }
void manager_sub_010E0010_0x10e0010(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010E0010(m, c, r); }
void charrootdyn_debugDispParentGeometryStatus_0x10e0510(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e0510u); e.si(2, nb::charrootdyn_debugDispParentGeometryStatus(e.i(4), e.i(29))); }
void a6ad::getIkExpressionSwBool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1eb8u); e.si(2, nb::getIkExpressionSwBool()); }
void getIkExpressionSwBool_0x10e1eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getIkExpressionSwBool(m, c, r); }
void a6ad::getRootFittingEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ec8u); e.si(2, nb::getRootFittingEnableFlag()); }
void getRootFittingEnableFlag_0x10e1ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getRootFittingEnableFlag(m, c, r); }
void a6ad::getRootFittingMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ed8u); e.si(2, nb::getRootFittingMode()); }
void getRootFittingMode_0x10e1ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getRootFittingMode(m, c, r); }
void a6ad::getIkExpressionSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e1ee8u); e.si(2, nb::getIkExpressionSw()); }
void getIkExpressionSw_0x10e1ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getIkExpressionSw(m, c, r); }
void lift_d1::resetExpressionLocalHeightDiff(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e2170u); nb::resetExpressionLocalHeightDiff(e.i(4)); }
void resetExpressionLocalHeightDiff_0x10e2170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::resetExpressionLocalHeightDiff(m, c, r); }
void lift_d1::CalcRootFitting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e21c0u); e.sl(2, nb::CalcRootFitting(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void CalcRootFitting_0x10e21c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CalcRootFitting(m, c, r); }
void lift_d1::SetCharacterObjForceNoExpressionInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e22d0u); e.si(2, nb::SetCharacterObjForceNoExpressionInterp(e.i(4))); }
void SetCharacterObjForceNoExpressionInterp_0x10e22d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjForceNoExpressionInterp(m, c, r); }
void lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e33c8u); e.si(2, nb::motrootdyn_startedgepoint_from_pendulum_with_edge(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_from_pendulum_with_edge_0x10e33c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startedgepoint_from_pendulum_with_edge(m, c, r); }
void motrootdyn_setupedgepoint_0x10e34a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34a8u); float r1; e.si(2, nb::motrootdyn_setupedgepoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startedgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e34e0u); e.si(2, nb::motrootdyn_startedgepoint(e.i(4), e.i(5), e.i(29))); }
void motrootdyn_startedgepoint_0x10e34e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startedgepoint(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit_from_pendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4c28u); e.si(2, nb::motrootdyn_startparentpointxzfit_from_pendulum(e.i(5), e.i(6), e.i(29))); }
void motrootdyn_startparentpointxzfit_from_pendulum_0x10e4c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_pendulum(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4ca8u); nb::motrootdyn_startparentpointxzfit(e.i(4), e.i(6), e.i(29)); }
void motrootdyn_startparentpointxzfit_0x10e4ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit(m, c, r); }
void motrootdyn_startparentpointxzfit_from_falldown_0x10e4cc8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4cc8u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_falldown(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startparentpointxzfit_from_xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4d78u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_xzfit(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startparentpointxzfit_from_xzfit_0x10e4d78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_xzfit(m, c, r); }
void lift_d1::motrootdyn_startparentpointxzfit_from_xz(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e4da8u); float r1; e.si(2, nb::motrootdyn_startparentpointxzfit_from_xz(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startparentpointxzfit_from_xz_0x10e4da8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startparentpointxzfit_from_xz(m, c, r); }
void lift_d1::motrootdyn_startpendulum_nochange_parent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e6988u); float r1; e.si(2, nb::motrootdyn_startpendulum_nochange_parent(e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_nochange_parent_0x10e6988(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum_nochange_parent(m, c, r); }
void lift_d1::motrootdyn_startpendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e69b0u); float r1; e.si(2, nb::motrootdyn_startpendulum(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_0x10e69b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum(m, c, r); }
void motrootdyn_startchainhang_0x10e69f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e69f8u); float r1; e.si(2, nb::motrootdyn_startchainhang(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startpendulum_with_VCOL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e6a58u); float r1; e.si(2, nb::motrootdyn_startpendulum_with_VCOL(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startpendulum_with_VCOL_0x10e6a58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startpendulum_with_VCOL(m, c, r); }
void lift_d1::motrootdyn_startswim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e7088u); float r1; e.si(2, nb::motrootdyn_startswim(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startswim_0x10e7088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startswim(m, c, r); }
void lift_d1::manager_sub_010E70C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e70c0u); e.si(2, nb::manager_sub_010E70C0(e.i(4), e.i(29))); }
void manager_sub_010E70C0_0x10e70c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E70C0(m, c, r); }
void lift_d1::motrootdyn_startxz_from_pendulum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8108u); float r1; e.si(2, nb::motrootdyn_startxz_from_pendulum(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_pendulum_0x10e8108(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_pendulum(m, c, r); }
void lift_d1::motrootdyn_startxz_from_edgepoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e81e8u); float r1; e.si(2, nb::motrootdyn_startxz_from_edgepoint(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_edgepoint_0x10e81e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_edgepoint(m, c, r); }
void lift_d1::motrootdyn_startxz_from_parentpoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e82d0u); float r1; e.si(2, nb::motrootdyn_startxz_from_parentpoint(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_parentpoint_0x10e82d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_parentpoint(m, c, r); }
void lift_d1::motrootdyn_startxz_from_xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e83b0u); float r1; e.si(2, nb::motrootdyn_startxz_from_xzfit(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxz_from_xzfit_0x10e83b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxz_from_xzfit(m, c, r); }
void lift_d1::manager_sub_010E8560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10e8560u); e.sf(0, nb::manager_sub_010E8560(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010E8560_0x10e8560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010E8560(m, c, r); }
void lift_d1::motrootdyn_startxzfit_from_falldown(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb6b0u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_falldown(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxzfit_from_falldown_0x10eb6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxzfit_from_falldown(m, c, r); }
void motrootdyn_startxzfit_from_edgepoint_0x10eb6f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb6f8u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_edgepoint(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::motrootdyn_startxzfit_from_parentpointxzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb768u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_parentpointxzfit(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void motrootdyn_startxzfit_from_parentpointxzfit_0x10eb768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::motrootdyn_startxzfit_from_parentpointxzfit(m, c, r); }
void motrootdyn_startxzfit_from_pendulum_0x10eb7e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb7e8u); float r1; e.si(2, nb::motrootdyn_startxzfit_from_pendulum(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a7ad::GetChildGroupManagerClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb918u); e.si(2, nb::GetChildGroupManagerClass(e.i(4))); }
void GetChildGroupManagerClass_0x10eb918(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetChildGroupManagerClass(m, c, r); }
void lift_d1::InitChildGroupManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb968u); nb::InitChildGroupManagerObj(e.i(4)); }
void InitChildGroupManagerObj_0x10eb968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitChildGroupManagerObj(m, c, r); }
void lift_d1::FlushChildGroupManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eba40u); e.sf(0, nb::FlushChildGroupManagerObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void FlushChildGroupManagerObj_0x10eba40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushChildGroupManagerObj(m, c, r); }
void lift_d1::GetDemoOrientNext(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ebb90u); e.si(2, nb::GetDemoOrientNext(e.i(4))); }
void GetDemoOrientNext_0x10ebb90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetDemoOrientNext(m, c, r); }
void lift_d1::SetDemoMotionOrientInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ebc80u); e.si(2, nb::SetDemoMotionOrientInfo(e.i(4), e.i(5), e.i(6))); }
void SetDemoMotionOrientInfo_0x10ebc80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetDemoMotionOrientInfo(m, c, r); }
void lift_d1::InitFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ecfe0u); nb::InitFogColMan(); }
void InitFogColMan_0x10ecfe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitFogColMan(m, c, r); }
void lift_d1::AddCollMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed050u); e.si(2, nb::AddCollMan(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void AddCollMan_0x10ed050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddCollMan(m, c, r); }
void lift_d1::DeleteCollMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed198u); e.sf(0, nb::DeleteCollMan(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DeleteCollMan_0x10ed198(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteCollMan(m, c, r); }
void lift_d1::CreateFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed280u); nb::CreateFogColMan(e.i(4), e.i(31), e.i(29)); }
void CreateFogColMan_0x10ed280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateFogColMan(m, c, r); }
void lift_d1::SetInitFogColClassFromStageData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed358u); nb::SetInitFogColClassFromStageData(e.i(4)); }
void SetInitFogColClassFromStageData_0x10ed358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetInitFogColClassFromStageData(m, c, r); }
void lift_d1::SetFogColAvailableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed520u); nb::SetFogColAvailableFlag(e.i(4), e.i(5)); }
void SetFogColAvailableFlag_0x10ed520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetFogColAvailableFlag(m, c, r); }
void a6ad::GetFogColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed538u); e.si(2, nb::GetFogColMan()); }
void GetFogColMan_0x10ed538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetFogColMan(m, c, r); }
void a6ad::GetFogColClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed548u); e.si(2, nb::GetFogColClass(e.i(4))); }
void GetFogColClass_0x10ed548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetFogColClass(m, c, r); }
void a6ad::ForceFogColFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed568u); nb::ForceFogColFlagEnvelope(e.i(4)); }
void ForceFogColFlagEnvelope_0x10ed568(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ForceFogColFlagEnvelope(m, c, r); }
void a6ad::manager_sub_010ED5D8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed5d8u); nb::manager_sub_010ED5D8(); }
void manager_sub_010ED5D8_0x10ed5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010ED5D8(m, c, r); }
void CheckCollisionColClass_0x10ed5e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed5e0u); e.si(2, nb::CheckCollisionColClass(e.i(4), e.i(5), e.i(29))); }
void CreateGeoDispObj_0x10ed6a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed6a8u); e.si(2, nb::CreateGeoDispObj(e.i(4), e.i(5), e.i(6), e.i(31), e.i(29))); }
void lift_d1::manager_sub_010ED778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed778u); nb::manager_sub_010ED778(); }
void manager_sub_010ED778_0x10ed778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ED778(m, c, r); }
void lift_d1::manager_sub_010ED780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed780u); float r1; e.si(2, nb::manager_sub_010ED780(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010ED780_0x10ed780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010ED780(m, c, r); }
void lift_d1::GetJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee418u); e.si(2, nb::GetJudgeVolumeClass(e.i(4))); }
void GetJudgeVolumeClass_0x10ee418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClass(m, c, r); }
void lift_d1::InitJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee480u); e.sf(0, nb::InitJudgeVolumeClass(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void InitJudgeVolumeClass_0x10ee480(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitJudgeVolumeClass(m, c, r); }
void lift_d1::FlushJudgeVolumeClassImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee5b0u); nb::FlushJudgeVolumeClassImmediate(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void FlushJudgeVolumeClassImmediate_0x10ee5b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeClassImmediate(m, c, r); }
void lift_d1::FlushJudgeVolumeObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee628u); e.si(2, nb::FlushJudgeVolumeObjImmediate(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void FlushJudgeVolumeObjImmediate_0x10ee628(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeObjImmediate(m, c, r); }
void lift_d1::FlushJudgeVolumeClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee6f8u); nb::FlushJudgeVolumeClass(); }
void FlushJudgeVolumeClass_0x10ee6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeClass(m, c, r); }
void lift_d1::FlushJudgeVolumeObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee700u); nb::FlushJudgeVolumeObj(e.i(4)); }
void FlushJudgeVolumeObj_0x10ee700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushJudgeVolumeObj(m, c, r); }
void lift_d1::GetJudgeVolumeClassWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee768u); e.si(2, nb::GetJudgeVolumeClassWorkSize(e.i(4))); }
void GetJudgeVolumeClassWorkSize_0x10ee768(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassWorkSize(m, c, r); }
void lift_d1::EntryJudgeVolumeClassObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee7c8u); nb::EntryJudgeVolumeClassObjectGroup(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void EntryJudgeVolumeClassObjectGroup_0x10ee7c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::EntryJudgeVolumeClassObjectGroup(m, c, r); }
void lift_d1::GetJudgeVolumeClassObjectGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee808u); e.si(2, nb::GetJudgeVolumeClassObjectGroup(e.i(4), e.i(5))); }
void GetJudgeVolumeClassObjectGroup_0x10ee808(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassObjectGroup(m, c, r); }
void lift_d1::GetJudgeVolumeClassObjectGroupById(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee830u); e.si(2, nb::GetJudgeVolumeClassObjectGroupById(e.i(4), e.i(5))); }
void GetJudgeVolumeClassObjectGroupById_0x10ee830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetJudgeVolumeClassObjectGroupById(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee850u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeObject(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeObject_0x10ee850(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeObject(m, c, r); }
void lift_d1::CheckPositionInsideOfJudgeVolumeObjectByLabel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ee978u); e.si(2, nb::CheckPositionInsideOfJudgeVolumeObjectByLabel(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckPositionInsideOfJudgeVolumeObjectByLabel_0x10ee978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckPositionInsideOfJudgeVolumeObjectByLabel(m, c, r); }
void lift_d1::SetJudgeVolumeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eec00u); nb::SetJudgeVolumeInfo(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14)); }
void SetJudgeVolumeInfo_0x10eec00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetJudgeVolumeInfo(m, c, r); }
void lift_d1::SearchJudgeVolumeByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eec40u); e.si(2, nb::SearchJudgeVolumeByName(e.i(4), e.i(5))); }
void SearchJudgeVolumeByName_0x10eec40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchJudgeVolumeByName(m, c, r); }
void lift_d1::manager_sub_010EF500(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef500u); e.si(2, nb::manager_sub_010EF500(e.i(4))); }
void manager_sub_010EF500_0x10ef500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EF500(m, c, r); }
void lift_d1::manager_sub_010EF930(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ef930u); e.si(2, nb::manager_sub_010EF930(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_010EF930_0x10ef930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010EF930(m, c, r); }
void lift_d1::InitAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f0b28u); e.sf(0, nb::InitAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void InitAliasLayoutObj_0x10f0b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAliasLayoutObj(m, c, r); }
void lift_d1::FlushLayoutObjImmediate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f0f18u); e.si(2, nb::FlushLayoutObjImmediate(e.i(4), e.i(29))); }
void FlushLayoutObjImmediate_0x10f0f18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushLayoutObjImmediate(m, c, r); }
void a6ad::GetLayoutObjChildWithName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1110u); e.si(2, nb::GetLayoutObjChildWithName(e.i(4), e.i(5), e.i(29))); }
void GetLayoutObjChildWithName_0x10f1110(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutObjChildWithName(m, c, r); }
void lift_d1::SaveLayoutObjGroupAllGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1280u); e.sf(0, nb::SaveLayoutObjGroupAllGeo(e.i(29))); }
void SaveLayoutObjGroupAllGeo_0x10f1280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SaveLayoutObjGroupAllGeo(m, c, r); }
void manager_sub_010F14D8_0x10f14d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f14d8u); e.si(2, nb::manager_sub_010F14D8(e.i(4), e.i(29))); }
void lift_d1::CreateLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1630u); e.si(2, nb::CreateLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLayoutObj_0x10f1630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLayoutObj(m, c, r); }
void lift_d1::CreateLayoutObjVU0Secure(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f17b0u); e.si(2, nb::CreateLayoutObjVU0Secure(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLayoutObjVU0Secure_0x10f17b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLayoutObjVU0Secure(m, c, r); }
void GetLayoutObjNum_0x10f1940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1940u); float r1; e.si(2, nb::GetLayoutObjNum(e.i(29), r1)); e.sf(0, r1); }
void GetLayoutDispObjNum_0x10f19b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f19b0u); float r1; e.si(2, nb::GetLayoutDispObjNum(e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetLayoutUserClipFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1ab0u); e.si(2, nb::SetLayoutUserClipFunc(e.i(4), e.i(5), e.i(29))); }
void SetLayoutUserClipFunc_0x10f1ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetLayoutUserClipFunc(m, c, r); }
void lift_d1::InitLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1b50u); e.sf(0, nb::InitLayoutObj(e.i(4), e.i(5), e.i(29))); }
void InitLayoutObj_0x10f1b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLayoutObj(m, c, r); }
void CreateAliasLayoutObj_0x10f1c60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1c60u); e.si(2, nb::CreateAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(31), e.i(29))); }
void lift_d1::GetLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1d10u); e.si(2, nb::GetLayoutObjWorkSize(e.i(4))); }
void GetLayoutObjWorkSize_0x10f1d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjWorkSize(m, c, r); }
#endif
