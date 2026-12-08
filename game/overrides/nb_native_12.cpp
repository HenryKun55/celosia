// nb_native_12.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GetCharacterObjWorkSize (0x10bd0f0)
int32_t GetCharacterObjWorkSize(gptr<S1114> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9618> p2 = p1->p_0084;
    const int32_t n1 = p2 == 0 ? int32_t(p1->i32_0004) : int32_t(at<int32_t>(p2->i32_0020 + 4));
    const int32_t n2 = p2 == 0 ? int32_t(-1) : int32_t(at<int32_t>(p2->i32_0020 + 32));
    p1->i32_0004 = n1;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    const gptr<S4375> p3 = p1->p_0118;
    int32_t n4;
    if ((p3->i32_0050 & 1) == 0)
        n4 = p1->i32_0094;
    else
    {
        const int32_t n5 = p1->i32_0094;
        n4 = n5 != 0 ? n5 << 2 : 0;
    }
    const uint32_t n6 = p3->i32_0038;
    const int32_t n7 = p1->i32_0098;
    int32_t n8 = n1 * 264 + 51;
    if (n7 != 0)
        n8 = n8 + (n7 << 3) + ((n1 << 4) + 128) * n7 + 102;
    if (n2 != 0)
    {
        const int32_t n9 = (n6 >> 6 & 1) == 0 ? int32_t(n2 * 298) : int32_t(n2 * 378);
        n8 = n8 + n9 + 51;
    }
    tick(8);
    const int32_t n10 = GetCollisionFinderWorkSize(n4);
    const gptr<S4375> p4 = p1->p_0118;
    const int32_t n11 = p4->i32_0134 & 0x3ffffu;
    const uint32_t p5 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 308 - n11));
    int32_t n12;
    if (p5 == 0)
        n12 = 0;
    else
        n12 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
    const int32_t n13 = p4->i32_0130 & 0x3ffffu;
    const uint32_t p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 + 304 - n13));
    int32_t n14;
    if (p6 == 0)
        n14 = 0;
    else
        n14 = p6 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p6 + 12));
    uint32_t n15 = 0;
    uint32_t n16 = p4;
    int32_t n17 = (uint32_t)p4 + 304;
    const int32_t n18 = p4;
    int32_t n19 = n3 + (n8 + 819 + n10) + (n1 << 1) + 51 + (n12 << 4) + 51 + (n14 << 4) + 51;
    int32_t n20 = 0;
    int32_t n25;
    for (;;)
    {
        tick(32);
        const uint32_t p7 = n15 + n16;
        const uint32_t n21 = at<int32_t>(p7 + 316);
        const int32_t n22 = n21 & 0x3ffffu;
        const uint32_t p8 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 316 - n22));
        const int32_t n23 = g::i32_001e0ed4;
        int32_t n24;
        if (p8 != 0 && p8 != n23)
        {
            const uint32_t p9 = at<int32_t>(p8 + 8);
            n24 = at<int32_t>(p8 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(p9 + 12);
            n17 = p9;
        }
        else
            n24 = 0;
        if (n24 == 0)
            n25 = n16;
        else
        {
            const int32_t n30 = at<int32_t>(n24);
            if (n30 == 0)
                n25 = n16;
            else
            {
                int32_t n27, n29, n28, n26;
                float x4, xd, x3, x7, x2, x5, x8, x6, x1;
                const int32_t n31 = slot::dyn(n30, p1, n17, n16, n18, n26, n27, n28, n29, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10bd350u);
                n25 = p1->p_0118;
                n19 += n31;
            }
        }
        if (n20 + 1 >= 4)
            break;
        n15 = n20 + 1 << 2;
        n16 = n25;
        n20 += 1;
    }
    tick(8);
    const int32_t n32 = GetJudgeVolumeClassWorkSize(n25 + 344);
    const gptr<S4375> p10 = p1->p_0118;
    const int32_t n33 = p10->i32_0154;
    const int32_t n34 = n33 == 0 ? int32_t(0) : int32_t((n33 << 4) + 51);
    const int32_t n35 = p10->i32_0154;
    const int32_t n36 = n35 == 0 ? int32_t(0) : int32_t((n35 << 4) + 51);
    const int32_t n37 = n19 + n32 + n34 + n36;
    if ((p10->i32_0050 & 2) == 0)
        return n37;
    tick(8);
    const int32_t n38 = GetCollisionEdgeLinkDBWorkSize(p1->i32_0094);
    return n37 + n38;
}

// ReleaseCharacterClassMotSyncAnim (0x10bf4e0)
float ReleaseCharacterClassMotSyncAnim(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = p1->u8_0008;
    int32_t n8;
    if (n7 == 9)
        n8 = (uint32_t)p1 + 144;
    else
        n8 = n7 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    uint32_t nd;
    float xd;
    int32_t n9 = slot::isysGroupForFirst(n8 + 3474, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10bf534u);
    int32_t n10;
    if (n9 == 0)
        n10 = 0;
    else
    {
        n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10bf550u);
            const int32_t n11 = slot::isysGroupForNext(n9, xd, nd, 0x10bf55cu);
            if (n11 == 0)
                break;
            n10 = at<int32_t>(n11);
            n9 = n11;
        }
    }
    if (n10 != 0)
        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf57cu);
    slot::isysDeleteGroupAllObj(n8 + 3474, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf584u);
    const int32_t n12 = p1->u8_0008;
    int32_t n13;
    if (n12 == 9)
        n13 = (uint32_t)p1 + 144;
    else
        n13 = n12 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    int32_t n14 = slot::isysGroupForFirst(n13 + 3478, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf5b4u);
    int32_t n15;
    if (n14 == 0)
        n15 = 0;
    else
    {
        n15 = at<int32_t>(n14);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n15, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10bf5d0u);
            const int32_t n16 = slot::isysGroupForNext(n14, xd, nd, 0x10bf5dcu);
            if (n16 == 0)
                break;
            n15 = at<int32_t>(n16);
            n14 = n16;
        }
    }
    if (n15 != 0)
        slot::isysGroupForExit(n15, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10bf5f8u);
    float x1;
    slot::isysDeleteGroupAllObj(n13 + 3478, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 48, x1, nd, 0x0u);
    return x1;
}

// getClothGeometry (0x10c0858)
void getClothGeometry(int32_t n1, gptr<S3742> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd, p2, p3, p4, p5, n6, p6, n18;
    float xd, x4, x3, x9, x7, x5, x10, x8, x6;
    int32_t n2, n3, n4, n5, n7, n8, n9, n15, n16, n17, n10, n14, n11, n12, n13;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10c0898u);
    if (at<int32_t>(p2 + 384) == 0)
        return;
    n2 = p1->u8_0008;
    if (n2 == 9)
        p3 = (uint32_t)p1 + 144;
    else
        p3 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int8_t>(p3 + 1340) != 0)
        return;
    if (n1 == (uint32_t)p1)
    {
        if (at<int32_t>(p2 + 292) == 0)
        {
            n3 = at<int8_t>(p3 + 1322);
            goto L_10c0934;
        }
        p4 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10c08f0u);
        if (p4 != 0)
        {
            n4 = at<uint8_t>(p4 + 8);
            if (n4 == 9)
                p5 = p4 + 144;
            else
                p5 = n4 != 22 ? (uint32_t)0 : p4 + 144;
            if (p5 == 0)
                goto L_10c0930;
            n5 = at<uint8_t>(p5 + 1322) & 0x7fu;
            if (n5 != 0)
            {
                at<int8_t>(p3 + 1322) = n5;
                goto L_10c0930;
            }
        }
    }
L_10c0930:;
    n3 = at<int8_t>(p3 + 1322);
L_10c0934:;
    if (n3 != 0)
    {
        at<q128>(p2 + 48) = q128{0, 0};
        slot::GetLayoutClassWindGeometry(p2, g::a_001e0f90, fr, xd, nd, 0x10c0950u);
        slot::GetClothDynamics(n1, 1, 0, x1, x2, fr, xd, nd, 0x10c0968u);
        tick(8);
        ResetClothDynamics(n1, fr);
        n6 = at<uint8_t>(p3 + 1322);
        n7 = n6 & 0x7fu;
        if (n7 - 1 == -1)
            n8 = n6 | 0x80u;
        else
        {
            n9 = n7 - 2;
            for (;;)
            {
                tick(32);
                slot::GetClothDynamics(n1, 1, 0, x1, x2, fr, xd, nd, 0x10c09a8u);
                if (n9 == -1)
                    break;
                n9 -= 1;
            }
            n8 = at<uint8_t>(p3 + 1322) | 0x80u;
        }
        at<int8_t>(p3 + 1322) = n8;
    }
    p6 = at<int32_t>(p2 + 376);
    n15 = at<int32_t>(p3 + 3640) + (at<int16_t>(p3 + 880) << 2);
    if (at<int32_t>(p6 + 16) != 0)
        n16 = 2;
    else
    {
        n17 = at<int32_t>(p6 + 12);
        if (n17 == 0)
            n16 = (int32_t)(at<int8_t>(p3 + 866) == 0);
        else
        {
            n18 = slot::dyn(n17, p1, n15, n10, p6, n11, n12, n13, n14, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x10c09f0u);
            n16 = (int32_t)(n18 != 0);
        }
    }
    slot::GetClothDynamics(n1, n16, n15, x1, x2, fr + 80, xd, nd, 0x0u);
}

// FlushCharacterObj (0x10c0aa0)
void FlushCharacterObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    int32_t n2;
    if (n1 == 9)
        n2 = (uint32_t)p1 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    tick(8);
    charrootdyn_resetHColFindFlag(n2, fr);
    tick(8);
    charrootdyn_resetVColFindFlag(n2);
    tick(8);
    charrootdyn_resetVColEdgeFindFlag(n2);
    tick(8);
    charrootdyn_resetChainFindStatus(n2, fr);
    tick(8);
    charrootdyn_resetkeepcolhitstatus(n2);
    tick(8);
    const float x1 = ReleaseCollisionFinder(n2 + 3616, 0, 0, 0, 0, 0, 0.0f, fr);
    tick(8);
    ReleaseCollisionEdgeLinkDB(n2 + 3648, 0, 0, 0, 0, 0, 0, 0, x1, fr);
    uint32_t nd;
    float xd;
    slot::FlushLayoutObj(p1, fr, xd, nd, 0x10c0b18u);
    FlushJudgeVolumeObj(p1);
}

// ExecCharaGeometryPreprocess (0x10c0b30)
int32_t ExecCharaGeometryPreprocess(gptr<S1105> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = p1->u8_0008;
    uint32_t p2;
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (fin(x2) == 0.0f || at<int32_t>(p2 + 484) != 0)
    {
        r_f0 = 0.0f;
        return 0;
    }
    uint32_t nd;
    float x4;
    const int32_t n2 = slot::manager_sub_010BC900(p1, x2, x3, fr, x4, nd, 0x10c0ba8u);
    if (n2 == 0)
    {
        r_f0 = x4;
        return n2;
    }
    at<float>(p2 + 3300) = x3;
    at<int8_t>(p2 + 3308) = 1;
    at<float>(p2 + 3304) = x1;
    at<float>(p2 + 3296) = x2;
    r_f0 = x4;
    return 1;
}

// GetCharacterClassIKNodeBooleanInfo (0x10c1018)
int32_t GetCharacterClassIKNodeBooleanInfo(gptr<S3459> p1, gptr<S3771> p2, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p2->i32_01c0;
    const gptr<S3397> p3 = p2->p_0358;
    p1->i8_0002 = 0;
    const int32_t n3 = n2 != 0 ? n2 + 80 : 0;
    p1->i8_0001 = 0;
    p1->i8_0000 = 0;
    if (n3 == 0 || p3->i32_0000 <= 0)
        return -1;
    uint32_t nd;
    float xd;
    const int32_t n5 = slot::GetMotionVersion(n3, fr, xd, nd, 0x10c1078u);
    if (n5 >= 5)
    {
        const int32_t n6 = slot::GetMotionOptionNodePhysicalId(n3, n1, fr, xd, nd, 0x10c1098u);
        if (n6 < 0)
            return -1;
        slot::GetMotionOptionNodeBooleanInfoFloatFrame(p1, n3, n6, p2->f32_01c8, p2->f32_01cc, fr, xd, nd, 0x10c10bcu);
        return 0;
    }
    return -1;
}

// ResetCharacterClassIKInfo (0x10c1158)
void ResetCharacterClassIKInfo(gptr<S3775> p1)
{
    const gptr<S9625> p2 = p1->p_0358;
    if (p2 == 0)
        return;
    const int32_t n1 = p2->i32_0020;
    const gptr<S9624> p3 = p1->p_031c;
    if (n1 - 1 == -1)
        return;
    int32_t n2 = n1 - 1;
    uint32_t p4 = p3;
    for (;;)
    {
        at<int8_t>(p4 + 196) = 0;
        at<int32_t>(p4 + 176) = 0;
        at<float>(p4 + 184) = 1.0f;
        at<int32_t>(p4 + 180) = 0;
        at<int8_t>(p4 + 197) = 0;
        at<float>(p4 + 188) = 1e+02f;
        at<int32_t>(p4 + 192) = 0;
        if (n2 - 1 == -1)
            return;
        n2 -= 1;
        p4 += 208;
    }
}

// ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange (0x10c11d0)
void ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = p1->u8_0008;
    int32_t n8;
    if (n7 == 9)
        n8 = (uint32_t)p1 + 144;
    else
        n8 = n7 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    uint32_t nd;
    float xd;
    int32_t n9 = slot::isysGroupForFirst(n8 + 3478, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10c1214u);
    int32_t n10;
    if (n9 == 0)
        n10 = 0;
    else
    {
        n10 = at<int32_t>(n9);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10c1230u);
            const int32_t n11 = slot::isysGroupForNext(n9, xd, nd, 0x10c123cu);
            if (n11 == 0)
                break;
            n10 = at<int32_t>(n11);
            n9 = n11;
        }
    }
    if (n10 != 0)
        slot::isysGroupForExit(n10, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c1258u);
    slot::isysDeleteGroupAllObj(n8 + 3478, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// ReleaseCharacterClassAddMotSyncAnim (0x10c1278)
float ReleaseCharacterClassAddMotSyncAnim(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    int32_t n8 = slot::isysGroupForFirst(n1, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x10c129cu);
    int32_t n9;
    if (n8 == 0)
        n9 = 0;
    else
    {
        n9 = at<int32_t>(n8);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n9, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10c12b8u);
            const int32_t n10 = slot::isysGroupForNext(n8, xd, nd, 0x10c12c4u);
            if (n10 == 0)
                break;
            n9 = at<int32_t>(n10);
            n8 = n10;
        }
    }
    if (n9 != 0)
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c12e0u);
    float x1;
    slot::isysDeleteGroupAllObj(n1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    return x1;
}

// DebugResetCharacterObjControlTarget (0x10c1300)
void DebugResetCharacterObjControlTarget(gptr<S1105> p1, gptr<S1105> p2)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p3;
    if (n1 == 9)
        p3 = (uint32_t)p1 + 144;
    else
        p3 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = p2->u8_0008;
    uint32_t p4;
    if (n2 == 9)
        p4 = (uint32_t)p2 + 144;
    else
        p4 = n2 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    const uint32_t p5 = at<int32_t>(p3 + 2384);
    const int32_t n3 = at<uint8_t>(p5 + 8);
    uint32_t p6;
    if (n3 == 9)
        p6 = p5 + 144;
    else
        p6 = n3 == 22 ? p5 + 144 : (uint32_t)0;
    at<int32_t>(p6 + 2400) = p5;
    ChangeCharacterObjControlTarget(p1, p2);
    at<int32_t>(p4 + 2400) = p1;
    if ((uint32_t)p1 == (uint32_t)p2)
        return;
    at<int8_t>(p4 + 2501) = 1;
    float xd;
    uint32_t nd;
    slot::CopyGeometryPointer(p4 + 2416, p3 + 192, xd, nd, 0x0u);
}

// UpdateCharacterClassPastGeometry (0x10c14f8)
void UpdateCharacterClassPastGeometry(gptr<S3791> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->q_0500 = p1->p_0138->q_0000;
    uint32_t nd;
    float xd;
    slot::UpdateLayoutClassPastGeometry(p1, fr, xd, nd, 0x10c1518u);
    p1->q_04d0 = p1->q_04c0;
}

// RequestCharacterMotionShiftFunc (0x10c1530)
int32_t RequestCharacterMotionShiftFunc(gptr<S3799> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2;
    if (n2 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n3 = at<int8_t>(p2 + 1341);
    const int32_t n4 = at<uint8_t>(p2 + 1341);
    const bool b1 = n3 < 8;
    if (!b1)
        return (int32_t)(b1);
    const uint32_t p3 = (n3 << 2) + p2;
    at<int8_t>(p2 + 1341) = n4 + 1;
    at<int32_t>(p3 + 1360) = n1;
    return p3;
}

// CalcCharacterClassBaseGeo (0x10c1648)
int32_t CalcCharacterClassBaseGeo(gptr<S3803> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->i8_0533;
    if (n1 != 0)
        return n1;
    uint32_t nd;
    float xd;
    slot::GetMotionMatrix(p1->p_0344, p1->p_0348, p1->p_0358, p1->i32_0340, (uint32_t)p1 + 64, (uint32_t)p1 + 144, fr, xd, nd, 0x10c1680u);
    p1->i8_0533 = 1;
    return n1;
}

// ResetCharacterClassSyncMode (0x10c16a0)
void ResetCharacterClassSyncMode(gptr<S3804> p1)
{
    if (p1->i32_0d00 == 0)
        return;
    uint32_t nd;
    float xd;
    slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10c16c4u);
    p1->i8_0d91 = 0;
    p1->i8_0d90 = 0;
    p1->i32_0d00 = 0;
}

// SetCharacterClassMotionNormalSyncMode (0x10c16e0)
void SetCharacterClassMotionNormalSyncMode(gptr<S3805> p1, gptr<S3806> p2)
{
    uint32_t nd;
    float xd;
    if (p1->i32_0d00 != 0)
    {
        slot::DeleteTwoWayLink((uint32_t)p1 + 3344, xd, nd, 0x10c1710u);
        p1->i8_0d90 = 0;
        p1->i32_0d00 = 0;
        p1->i8_0d91 = 0;
    }
    const int32_t n1 = p2->u8_0008;
    int32_t n2;
    if (n1 == 9)
        n2 = (uint32_t)p2 + 144;
    else
        n2 = n1 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    slot::AddTwoWayLinkNext(n2 + 3332, (uint32_t)p1 + 3344, xd, nd, 0x10c1754u);
    p1->i8_0d90 = 1;
    p1->i32_0d00 = p2;
    if (p2 == 0)
    {
        p1->i8_0d91 = 0;
        return;
    }
    const int32_t n3 = p2->u8_0008;
    uint32_t p3;
    if (n3 == 9)
        p3 = (uint32_t)p2 + 144;
    else
        p3 = n3 != 22 ? (uint32_t)0 : (uint32_t)p2 + 144;
    p1->i8_0d91 = at<uint8_t>(p3 + 4208);
}

// GetCharacterClassCurrentAnimationPositionInfo (0x10c1940)
uint64_t GetCharacterClassCurrentAnimationPositionInfo(int32_t n1, gptr<S3810> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = p1->i32_01c0;
    uint32_t nd;
    float xd;
    if (n2 == 1)
    {
        const float x1 = p1->f32_01c8;
        return slot::GetMotionRootFloatFrame(n1, n3 + 80, x1, sp, xd, nd, 0x0u);
    }
    if (n2 >= 2)
    {
        if (n2 == 2)
        {
            const int32_t n4 = slot::GetMotionResourceFrames(n3 + 80, fr, xd, nd, 0x10c19d8u);
            return slot::GetMotionRootIntFrame(n1, n3 + 80, n4, sp, xd, nd, 0x0u);
        }
        return 2ull;
    }
    if (n2 == 0)
        return slot::GetMotionRootIntFrame(n1, n3 + 80, n2, sp, xd, nd, 0x0u);
    return 1ull;
}

// GetCharacterClassCurAnimationTotalFrame (0x10c1a20)
int32_t GetCharacterClassCurAnimationTotalFrame(gptr<S3812> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_01c0;
    if (n1 == 0)
        return 0;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetMotionResourceFrames(n1 + 80, fr, xd, nd, 0x10c1a44u);
    return toint((float)n3 * fin(p1->f32_01ec));
}

// acceptMotionShiftFunc (0x10c1af0)
void acceptMotionShiftFunc(gptr<S3815> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = p1->u8_0008;
    uint32_t p2;
    if (n8 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n8 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n9 = at<int8_t>(p2 + 1341);
    if (n9 <= 0)
    {
        at<int8_t>(p2 + 1341) = 0;
        return;
    }
    int32_t n10 = p2 + 1360;
    for (;;)
    {
        tick(32);
        const int32_t n11 = at<int32_t>(n10);
        if (n11 != 0)
        {
            float xd;
            slot::dyn(n11, p1, n1, n2, n3, n4, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10c1b5cu);
            at<int32_t>(n10) = 0;
        }
        if (n9 - 1 == 0)
            break;
        n10 += 4;
        n9 -= 1;
    }
    at<int8_t>(p2 + 1341) = 0;
}

// GetCalcNumObjWorkSize (0x10c1b90)
int32_t GetCalcNumObjWorkSize(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5)
{
    int32_t n6 = n1 * 264 + 51;
    if (n3 != 0)
        n6 = n6 + (n3 << 3) + ((n1 << 4) + 128) * n3 + 102;
    if (n2 != 0)
    {
        const int32_t n7 = n5 == 0 ? int32_t(n2 * 298) : int32_t(n2 * 378);
        n6 = n6 + n7 + 51;
    }
    const int32_t n8 = GetCollisionFinderWorkSize(n4);
    return n6 + 819 + n8;
}

// GetCharSuspension1D (0x10c1c30)
float GetCharSuspension1D(gptr<S3820> p1, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const float x9 = fin(x4);
    const float x10 = fin(x3);
    const float x11 = fin(x8);
    const float x12 = fin(x5);
    const float x13 = fin(x2);
    const float x14 = fin(x1) - x13;
    const float x15 = 1.0f - x12;
    const float x16 = p1->f32_0000;
    const float x17 = x14 >= 0.0f ? fin(x7) * x15 : fin(x6) * x15;
    p1->f32_0000 = fin(x16) + x14 * 3e+01f * (x12 + x17);
    const float x18 = fin(p1->f32_0000) * x11;
    float x19 = x13 + x18 * fin(at<float>(sp));
    const float x20 = x19 - x10;
    p1->f32_0000 = x18;
    if (x20 >= 0.0f)
    {
        if (x9 >= x20)
            return x19;
    }
    else if (x9 >= -x20)
        return x19;
    x19 = x20 >= 0.0f ? x9 + x10 : fin(-x4) + x10;
    p1->f32_0000 = (x19 - x13) * fin(at<float>(sp + 8)) * x11;
    return x19;
}

// SetCharacterObjControlCallBackFunc (0x10c1d08)
void SetCharacterObjControlCallBackFunc(gptr<S3821> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2;
    if (n2 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int32_t>(p2 + 2504) = n1;
        return;
    }
    p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 2504) = n1;
}

// SetCharacterObjControlBypassFunc (0x10c1d38)
void SetCharacterObjControlBypassFunc(gptr<S3822> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2;
    if (n2 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int32_t>(p2 + 2508) = n1;
        return;
    }
    p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 2508) = n1;
}

// ChangeCharacterObjCollisionEnableFlag (0x10c1d68)
void ChangeCharacterObjCollisionEnableFlag(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = p1->u8_0008;
    uint32_t p2;
    if (n2 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n2 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    int32_t n3 = p2 + 1456;
    int32_t n4 = at<int32_t>(p2 + 1456);
    int32_t n5 = 3;
    for (;;)
    {
        if (n4 != 0)
            SetLayoutObjCollisionEnableFlag(n4, n1, fr);
        if (n5 - 1 == -1)
            break;
        n4 = at<int32_t>(n3 + 4);
        n3 += 4;
        n5 -= 1;
    }
    SetLayoutObjCollisionEnableFlag(p1, n1, fr + 48);
}

// ChangeCharacterObjCollisionResourceAttribute (0x10c1e00)
uint64_t ChangeCharacterObjCollisionResourceAttribute(gptr<S3830> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n1 = p1->u8_0008;
    uint32_t p2;
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 != 22 ? (uint32_t)0 : (uint32_t)p1 + 144;
    int32_t n2 = p2 + 1456;
    int32_t n3 = at<int32_t>(p2 + 1456);
    int32_t n4 = 3;
    for (;;)
    {
        if (n3 != 0)
            ChangeLayoutObjCollisionResourceAttribute(n3, w1, w2, w3, w4, w5, w6, fr);
        if (n4 - 1 == -1)
            break;
        n3 = at<int32_t>(n2 + 4);
        n2 += 4;
        n4 -= 1;
    }
    return ChangeLayoutObjCollisionResourceAttribute(p1, w1, w2, w3, w4, w5, w6, fr + 80);
}

// SetCharacterObjCollisionProcFlag (0x10c1ef8)
int32_t SetCharacterObjCollisionProcFlag(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = p1->u8_0008;
    uint32_t p2;
    if (n2 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n3 = at<int8_t>(p2 + 1327);
    if (n3 == 0)
    {
        at<int8_t>(p2 + 1327) = n1;
        return n3;
    }
    if (n1 != 0)
    {
        at<int8_t>(p2 + 1327) = n1;
        return n3;
    }
    uint32_t nd;
    float xd;
    n3 = slot::FlushCollisionFinder(p2 + 3616, fr, xd, nd, 0x10c1f4cu);
    at<int8_t>(p2 + 1327) = n1;
    return n3;
}

// GetParentCharColAttr (0x10c1f90)
int32_t GetParentCharColAttr(gptr<S3849> p1, gptr<S3850> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p3 = slot::GetLayoutClass(p2, fr, xd, nd, 0x10c1fb0u);
    if (p3 == 0 || at<int32_t>(p3 + 292) == 0)
    {
        p1->u64_0000 = 0ull;
        return 0;
    }
    const int32_t n2 = p2->u8_0008;
    uint32_t p4;
    if (n2 == 9)
        p4 = (uint32_t)p2 + 144;
    else
        p4 = n2 != 22 ? (uint32_t)0 : (uint32_t)p2 + 144;
    if (p4 == 0)
    {
        p1->u64_0000 = 0ull;
        return 0;
    }
    p1->u64_0000 = at<uint64_t>(p4 + 1680);
    return 1;
}

// DebugGetParentCharColAttr (0x10c2010)
int32_t DebugGetParentCharColAttr(gptr<S3851> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p2->u8_0008;
    uint32_t p3;
    if (n1 == 9)
        p3 = (uint32_t)p2 + 144;
    else
        p3 = n1 == 22 ? (uint32_t)p2 + 144 : (uint32_t)0;
    p1->u64_0000 = 0ull;
    if (p3 == 0 || at<int32_t>(p3 + 292) == 0)
        return 0;
    p1->u64_0000 = at<uint64_t>(p3 + 1680);
    if (at<int32_t>(p3 + 1080) != at<int32_t>(linked<0x10c2058u, 0x10c2064u>()) || at<int32_t>(p3 + 2828) == 0)
        return 1;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::CheckLegalCollisionGP(p3 + 2752, xd, nd, 0x10c208cu);
    if (n3 == 0)
        return 1;
    const int32_t n4 = slot::GetCollisionDBAttributeAdr(p3 + 2752, fr, xd, nd, 0x10c209cu);
    p1->u64_0000 = at<uint64_t>(n4);
    return 1;
}

// GetCharacterClassMotionPhysicalNodeID (0x10c26b0)
int32_t GetCharacterClassMotionPhysicalNodeID(gptr<S3865> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n2 = p1->i32_01c0;
    const int32_t n3 = p1->p_0358;
    int32_t n4;
    if (n2 == 0)
        n4 = -1;
    else
    {
        if (n2 + 80 == 0)
            return -1;
        uint32_t nd;
        float xd;
        n4 = slot::GetOptionNodePhysicalNodeId(n3, n2 + 80, n1, fr, xd, nd, 0x10c26e0u);
    }
    return n4;
}

// GetCharacterObjMotionShiftCallBackMaxEntry (0x10c27f8)
int32_t GetCharacterObjMotionShiftCallBackMaxEntry(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10c2808u);
    if (p1 == 0)
        return -1;
    return at<int32_t>(p1 + 712);
}

// ResetCharacterObjMotionShiftCallBackEntryAll (0x10c2828)
int32_t ResetCharacterObjMotionShiftCallBackEntryAll(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10c2838u);
    if (p1 == 0)
        return -1;
    int32_t n3 = at<int32_t>(p1 + 712);
    const int32_t n4 = at<int32_t>(p1 + 716);
    if (n3 > 0)
    {
        uint32_t p2 = n4;
        for (;;)
        {
            at<int32_t>(p2) = 0;
            at<int32_t>(p2 + 4) = 0;
            at<int32_t>(p2 + 8) = 0;
            at<int32_t>(p2 + 12) = 0;
            if (n3 - 1 == 0)
                break;
            n3 -= 1;
            p2 += 16;
        }
    }
    return 0;
}

// SetCharacterObjMotionShiftCallBackEntry (0x10c2888)
void SetCharacterObjMotionShiftCallBackEntry(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10c28bcu);
    if (p1 == 0)
        return;
    const uint32_t p2 = (n2 << 4) + at<int32_t>(p1 + 716);
    at<int32_t>(p2 + 12) = n6;
    at<int32_t>(p2) = n3;
    at<int32_t>(p2 + 4) = n4;
    at<int32_t>(p2 + 8) = n5;
}

// SetCharacterObjParentPlaneDiscontinuousJudgeFunc (0x10c2910)
void SetCharacterObjParentPlaneDiscontinuousJudgeFunc(gptr<S3871> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2;
    if (n2 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int32_t>(p2 + 3120) = n1;
        return;
    }
    p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int32_t>(p2 + 3120) = n1;
}

// SetCharacterObjColSphereOverrideFunc (0x10c2970)
int32_t SetCharacterObjColSphereOverrideFunc(gptr<S1105> p1, int32_t n1, int32_t n2)
{
    const uint32_t n3 = p1->u8_0008;
    uint32_t p2;
    int32_t n4;
    if (n3 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        n4 = 9;
    }
    else
    {
        p2 = n3 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
        n4 = n3 ^ 0x16u;
    }
    at<int32_t>(p2 + 1408) = n2;
    at<int32_t>(p2 + 1412) = n1;
    return n4;
}

// SetInertiaRotInterpMode (0x10c29a0)
uint64_t SetInertiaRotInterpMode(gptr<S3873> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2;
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int8_t>(p2 + 2598);
    if (n2 == 0)
        return sx64(n2);
    const uint64_t w2 = at<uint64_t>(p2 + 2608);
    const uint64_t w3 = at<uint64_t>(p2 + 2616);
    const uint64_t w4 = at<uint64_t>(p2 + 2624);
    const uint64_t w1 = at<uint64_t>(p2 + 2632);
    at<int8_t>(p2 + 2601) = 1;
    at<uint64_t>(p2 + 2664) = w1;
    at<uint64_t>(p2 + 2640) = w2;
    at<uint64_t>(p2 + 2648) = w3;
    at<uint64_t>(p2 + 2656) = w4;
    return w1;
}

// CallMotShiftCallBackElemLeaveFunc (0x10c2ad8)
void CallMotShiftCallBackElemLeaveFunc(gptr<S3875> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6, n7, n8;
    gptr<S9632> p2;
    uint32_t p3;
    float xd;
    n6 = p1->i32_0000;
    p2 = p1->p_0004;
    if (n6 > 0)
    {
        p3 = p2;
        n7 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p3) == n1)
            {
                n8 = at<int32_t>(p3 + 8);
                if (n8 != 0)
                    break;
            }
            if (n7 + 1 >= n6)
                goto L_10c2b34;
            p3 += 16;
            n7 += 1;
        }
        slot::dyn(n8, n2, n1, n7, at<int32_t>(p3 + 12), n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10c2b1cu);
        return;
    }
L_10c2b34:;
}

// CallMotShiftCallBackElemEntryFunc (0x10c2b48)
float CallMotShiftCallBackElemEntryFunc(gptr<S3876> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n6, n7, n8;
    uint32_t p2;
    n6 = p1->i32_0000;
    if (n6 != 0 && n6 > 0)
    {
        p2 = p1->p_0004;
        n7 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p2) == n1)
            {
                n8 = at<int32_t>(p2 + 4);
                if (n8 != 0)
                    break;
            }
            if (n7 + 1 >= n6)
                goto L_10c2ba4;
            p2 += 16;
            n7 += 1;
        }
        slot::dyn(n8, n2, n1, n7, at<int32_t>(p2 + 12), n2, n3, n4, n5, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10c2b8cu);
        return x1;
    }
L_10c2ba4:;
    return x1;
}

// SetCharacterObjScriptKeyEnableFlagOnDemoOrient (0x10c2bb8)
void SetCharacterObjScriptKeyEnableFlagOnDemoOrient(gptr<S3877> p1, int32_t n1)
{
    const int32_t n2 = p1->u8_0008;
    uint32_t p2;
    if (n2 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int8_t>(p2 + 1335) = n1;
        return;
    }
    p2 = n2 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int8_t>(p2 + 1335) = n1;
}

// InitSecureParentInfo (0x10c2e40)
void InitSecureParentInfo(gptr<S3892> p1)
{
    p1->i32_004c = 0;
    uint32_t nd;
    float xd;
    slot::InitTwoWayLink((uint32_t)p1 + 64, (uint32_t)p1 + 76, xd, nd, 0x0u);
}

// ResetCharacterClassIKNodeInterpInfo (0x10c3298)
int32_t ResetCharacterClassIKNodeInterpInfo(gptr<S3897> p1)
{
    const gptr<S9634> p2 = p1->p_0358;
    if (p2 == 0)
        return p2;
    const int32_t n2 = p2->i32_0004;
    if (n2 <= 0)
        return p2;
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t n4 = n3 << 2;
        at<int32_t>(n4 + p1->i32_0320) = 0;
        const uint32_t n5 = p1->i32_0324;
        at<int32_t>(n4 + n5) = 0;
        if (n3 + 1 >= n2)
            return n5;
        n3 += 1;
    }
}

// getoptnodephysicalnodeid (0x10c3328)
int32_t getoptnodephysicalnodeid(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n4;
    if (n2 == 0)
        n4 = -1;
    else
    {
        if (n2 + 80 == 0)
            return -1;
        uint32_t nd;
        float xd;
        n4 = slot::GetOptionNodePhysicalNodeId(n1, n2 + 80, n3, fr, xd, nd, 0x10c3350u);
    }
    return n4;
}

// GetCharacterClassNodeMatQuaternionPos (0x10c3360)
int32_t GetCharacterClassNodeMatQuaternionPos(gptr<S3904> p1, gptr<S3905> p2, gptr<S3906> p3, gptr<S3907> p4, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n4, n5;
    if (n2 == 0)
    {
        int32_t n3;
        if (p4->i8_0533 != 0)
            n3 = p4->p_0348;
        else
        {
            float xd;
            uint32_t nd;
            slot::GetMotionMatrix(p4->p_0344, p4->p_0348, p4->p_0358, p4->i32_0340, (uint32_t)p4 + 64, (uint32_t)p4 + 144, fr, xd, nd, 0x10c33e0u);
            p4->i8_0533 = 1;
            n3 = p4->p_0348;
        }
        p2->i32_0000 = n3 + (n1 << 4);
        n4 = p4->p_0344;
        n5 = n1 << 6;
    }
    else
    {
        p2->i32_0000 = p4->i32_0154 + (n1 << 4);
        n4 = p4->i32_0158;
        n5 = n1 << 6;
    }
    p3->i32_0000 = n4 + n5 + 48;
    const int32_t n6 = n2 == 0 ? int32_t(p4->p_0344) : int32_t(p4->i32_0158);
    const int32_t n7 = n6 + n5;
    p1->i32_0000 = n7;
    return n7;
}

// EnableCharacterObjAdditionMotion (0x10c3448)
int32_t EnableCharacterObjAdditionMotion(gptr<S3908> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2;
    if (n1 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int8_t>(p2 + 1326) = 1;
        return 1;
    }
    p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int8_t>(p2 + 1326) = 1;
    return 1;
}

// DisableCharacterObjAdditionMotion (0x10c3478)
int32_t DisableCharacterObjAdditionMotion(gptr<S3909> p1)
{
    const uint32_t n1 = p1->u8_0008;
    uint32_t p2;
    int32_t n2;
    if (n1 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        n2 = 9;
        at<int8_t>(p2 + 1326) = 0;
        return n2;
    }
    p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n2 = n1 ^ 0x16u;
    at<int8_t>(p2 + 1326) = 0;
    return n2;
}

// DisableCharacterObjAddParentVelocity (0x10c34a8)
int32_t DisableCharacterObjAddParentVelocity(gptr<S3910> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2;
    if (n1 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        at<int8_t>(p2 + 2600) = 1;
        return 1;
    }
    p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    at<int8_t>(p2 + 2600) = 1;
    return 1;
}

// EnableCharacterObjAddParentVelocity (0x10c34d8)
int32_t EnableCharacterObjAddParentVelocity(gptr<S3911> p1)
{
    const uint32_t n1 = p1->u8_0008;
    uint32_t p2;
    int32_t n2;
    if (n1 == 9)
    {
        p2 = (uint32_t)p1 + 144;
        n2 = 9;
        at<int8_t>(p2 + 2600) = 0;
        return n2;
    }
    p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    n2 = n1 ^ 0x16u;
    at<int8_t>(p2 + 2600) = 0;
    return n2;
}

// ReleaseCharacterClassAddMotSyncAnimAll (0x10c3508)
int32_t ReleaseCharacterClassAddMotSyncAnimAll(gptr<S3912> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n7 = p1->u8_0008;
    uint32_t p2;
    if (n7 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n7 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n8 = at<int32_t>(p2 + 1020);
    if (n8 <= 0)
        return n8;
    int32_t n9 = 0;
    int32_t n10 = at<int32_t>(p2 + 780);
    for (;;)
    {
        tick(32);
        const int32_t n11 = (n9 << 7) + n10;
        uint32_t nd;
        float xd;
        int32_t n12 = slot::isysGroupForFirst(n11, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x10c3570u);
        int32_t n13;
        if (n12 == 0)
            n13 = 0;
        else
        {
            n13 = at<int32_t>(n12);
            for (;;)
            {
                tick(32);
                slot::isysRequestDeleteObj(n13, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10c3588u);
                const int32_t n14 = slot::isysGroupForNext(n12, xd, nd, 0x10c3594u);
                if (n14 == 0)
                    break;
                n13 = at<int32_t>(n14);
                n12 = n14;
            }
        }
        if (n13 != 0)
            slot::isysGroupForExit(n13, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c35b0u);
        slot::isysDeleteGroupAllObj(n11, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10c35bcu);
        const bool b1 = n9 + 1 < at<int32_t>(p2 + 1020);
        if (!b1)
            return (int32_t)(b1);
        n9 += 1;
        n10 = at<int32_t>(p2 + 780);
    }
}

// manager_sub_010C35F0 (0x10c35f0)
int32_t manager_sub_010C35F0(gptr<S3913> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2;
    if (n1 == 9)
        p2 = (uint32_t)p1 + 144;
    else
        p2 = n1 == 22 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n2 = at<int32_t>(p2 + 3328);
    if (n2 == 0)
        return n2;
    uint32_t nd;
    float xd;
    n2 = slot::DeleteTwoWayLink(p2 + 3344, xd, nd, 0x10c3634u);
    at<int8_t>(p2 + 3473) = 0;
    at<int8_t>(p2 + 3472) = 0;
    at<int32_t>(p2 + 3328) = 0;
    return n2;
}

// AddCharacterClassSubGeometriesOfMatrix (0x10c6a88)
int32_t AddCharacterClassSubGeometriesOfMatrix(int32_t n1, int32_t n2, int32_t n3, gptr<S3934> p1, int32_t n4, int32_t n5, gptr<S3935> p2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    int32_t n6, n7, n8, n9, n10, n11, n13, n14, n17, n18;
    gptr<S9637> p3;
    uint32_t p4, p5, p6, n12, p7, n15, p8, n16, nd;
    float x3, x4;
    bool b1;
    at<int32_t>(fr + 32) = n2;
    n6 = p1->i32_03fc;
    at<int32_t>(fr + 36) = n3;
    p3 = p1->p_030c;
    if (n6 == 0)
        n7 = 0;
    else
    {
        p4 = p3;
        n8 = 0;
        n9 = n6 - 1;
        for (;;)
        {
            n10 = at<int32_t>(p4 + 68);
            n7 = n10 != -2 ? n8 + 1 : n8;
            if (n9 - 1 == -1)
            {
                n1 = n10 ^ 0xfffffffeu;
                break;
            }
            p4 += 128;
            n8 = n7;
            n9 -= 1;
        }
    }
    if (n7 == 0)
    {
        r_f0 = x1;
        return n1;
    }
    n1 = p1->i32_0418;
    if (n1 == 0)
        x3 = 1.0f;
    else
    {
        x1 = (float)n7;
        x3 = fdiv(1.0f, x1);
    }
    if (n6 > 0)
    {
        p5 = p3;
        n11 = 0;
        for (;;)
        {
            if (at<int32_t>(p5 + 68) >= 0)
            {
                p6 = at<int32_t>(p5 + 4);
                n12 = at<int32_t>(p6 + 8);
                n13 = n12 & 0x3ffffu;
                p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 8 - n13));
                if (p7 != 0 && p7 != g::i32_001e0ed4)
                    n14 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                else
                    n14 = 0;
                if (n14 != (uint32_t)p2)
                    goto L_10c6c38;
                n15 = p1->i32_0304;
                p8 = (uint32_t)p1->p_030c + (n11 << 7);
                n16 = p2->i32_000c;
                x4 = at<float>(p8 + 84);
                at<int32_t>(fr) = p8 + 112;
                n17 = at<int32_t>(fr + 36);
                n18 = at<int32_t>(fr + 32);
                at<int32_t>(fr + 8) = at<int32_t>((n11 << 2) + n15);
                at<int32_t>(fr + 16) = n16 & 1;
                slot::manager_sub_010C5888(n18, n17, n4, (uint32_t)p1 + 144, n5, p5 + 4, p8 + 96, x3, x4, x2, fr, x1, nd, 0x10c6c34u);
            }
L_10c6c38:;
            b1 = n11 + 1 < n6;
            if (!b1)
            {
                n1 = (int32_t)(b1);
                break;
            }
            p5 += 128;
            n11 += 1;
        }
    }
    r_f0 = x1;
    return n1;
}

// InitGazeAddChannelDef (0x10c6ce8)
void InitGazeAddChannelDef(gptr<S3937> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n7 = z2c::getAnimObjResource(n1, n2, n3, n4, n5, n6, fr);
    p1->i32_000c = n1;
    p1->i32_0008 = n7;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
}

// manager_sub_010C9888 (0x10c9888)
int32_t manager_sub_010C9888(gptr<S3952> p1, gptr<S3953> p2)
{
    const int32_t n1 = p2->i32_0000;
    const uint64_t w1 = p2->u64_0018;
    const uint64_t w2 = p2->u64_0020;
    const float x1 = fin(p2->f32_000c);
    const float x2 = fin(p2->f32_0004);
    const int32_t n2 = p2->i32_0028;
    int32_t n3, n4;
    uint32_t n5;
    if (n1 == 4)
    {
        if (p1->i32_0000 == 0)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        const uint64_t w3 = p1->u64_0008 & w1;
        if ((int64_t)w2 >= 0)
        {
            if (w3 != w2)
            {
                n3 = 0;
                n4 = 1;
                return n2 != 0 ? n3 : n4;
            }
            n5 = 1;
        }
        else
        {
            if (w3 == 0ull)
            {
                n3 = 0;
                n4 = 1;
                return n2 != 0 ? n3 : n4;
            }
            n5 = 1;
        }
    }
    else if (n1 >= 5)
    {
        if (n1 != 81)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        if (p1->i32_0010 == 0)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        int32_t n6;
        if (x2 < -1e+04f)
            n6 = 1;
        else
            n6 = !(x2 <= fin(p1->f32_0014)) ? 0 : 1;
        const int32_t n7 = x1 < -1e+04f || fin(at<float>((uint32_t)p1 + 16 + 4)) <= x1 ? 1 : 0;
        n5 = n6 != 0 ? n7 : 0;
    }
    else
    {
        if (n1 != 2)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        if (p1->i32_0000 == 0)
        {
            n3 = 0;
            n4 = 1;
            return n2 != 0 ? n3 : n4;
        }
        int32_t n8;
        if (x2 < -1.8e+02f)
            n8 = 1;
        else
            n8 = !(x2 <= fin(p1->f32_0004)) ? 0 : 1;
        const int32_t n9 = x1 < -1.8e+02f || fin(p1->f32_0004) <= x1 ? 1 : 0;
        if (n8 == 0)
            n5 = 0;
        else
        {
            if (n9 == 0)
            {
                n3 = 0;
                n4 = 1;
                return n2 != 0 ? n3 : n4;
            }
            n5 = 1;
        }
    }
    n3 = n5;
    n4 = (int32_t)(n5 == 0);
    return n2 != 0 ? n3 : n4;
}

// GetControlCheckStatusFromGP (0x10c99f8)
float GetControlCheckStatusFromGP(gptr<S3960> p1, gptr<S1105> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    if (p2 != 0)
    {
        uint32_t nd;
        const int32_t n1 = slot::CheckLegalCollisionGP(p2, x1, nd, 0x10c9a30u);
        float xd;
        if (n1 != 0)
        {
            slot::GetGeometryPointerSurfaceAttribute(fr + 112, p2, fr, xd, nd, 0x10c9a44u);
            const uint64_t w1 = at<uint64_t>(fr + 112);
            p1->i32_0000 = 1;
            p1->u64_0008 = w1;
            slot::GetGeometryPointerSurfaceSlopeDegree(p2, fr, x1, nd, 0x10c9a64u);
            p1->f32_0004 = x1;
        }
        if (p2->i32_0030 != 10)
            return x1;
        slot::GetGeometryPointerPosition(fr, p2, fr, xd, nd, 0x10c9a84u);
        at<int32_t>((uint32_t)p1 + 16) = 1;
        at<q128>(fr + 96) = at<q128>(fr);
        at<float>(fr + 100) = fin(at<float>(fr + 100)) + -1e+03f;
        const int32_t n2 = slot::GetGeometryPointerObject(p2, xd, nd, 0x10c9ab0u);
        const int32_t n3 = slot::ClipCollisionDirectCallBackOneObj(fr + 16, fr, fr + 96, n2, 0, 0, 0, 0, fr, xd, nd, 0x10c9ad4u);
        const float x2 = at<float>(fr + 4);
        const float x3 = n3 == 0 ? at<float>(fr + 100) : at<float>(fr + 84);
        x1 = fin(x2) - fin(x3);
        at<float>((uint32_t)p1 + 16 + 4) = x1;
    }
    return x1;
}

// PredictMotionOrientByScriptCtrl (0x10c9de8)
int32_t PredictMotionOrientByScriptCtrl(int32_t n1, uint32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd, p1, p2, n4, p3, p4, p5, n27, p6, p7, n30, n32, p8;
    float xd;
    int32_t n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25, n26, n28, n29, n31, n33, n34;
    uint64_t w1;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10c9e1cu);
    if (p1 == 0)
        return 0;
    p2 = at<int32_t>(p1 + 1872);
    if (p2 == 0)
        return 0;
    n4 = at<int32_t>(p2);
    n5 = n4 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    n7 = n4 & 0x3ffffu;
    p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n7));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    at<int32_t>(fr) = 0;
    at<uint64_t>(fr + 8) = 1ull << (n2 & 0x3fu);
    if (n6 != 0)
    {
        at<int32_t>(fr + 16) = 196608;
        at<int32_t>(fr + 16) = 262143;
        n9 = linked<0x10c9ef8u, 0x10c9f40u>();
        n10 = linked<0x10c9efcu, 0x10c9f44u>();
        n11 = linked<0x10c9f00u, 0x10c9f48u>();
        n12 = linked<0x10c9f04u, 0x10c9f4cu>();
        n13 = linked<0x10c9f08u, 0x10c9f50u>();
        n14 = linked<0x10c9f0cu, 0x10c9f54u>();
        n15 = linked<0x10c9f10u, 0x10c9f58u>();
        n16 = linked<0x10c9f14u, 0x10c9f5cu>();
        n17 = linked<0x10c9f18u, 0x10c9f60u>();
        n18 = linked<0x10c9f1cu, 0x10c9f64u>();
        n19 = linked<0x10c9f20u, 0x10c9f68u>();
        n20 = linked<0x10c9f24u, 0x10c9f6cu>();
        n21 = linked<0x10c9f28u, 0x10c9f70u>();
        n22 = linked<0x10c9f2cu, 0x10c9f74u>();
        n23 = linked<0x10c9f30u, 0x10c9f78u>();
        n24 = linked<0x10c9f34u, 0x10c9f7cu>();
        n25 = linked<0x10c9f38u, 0x10c9f80u>();
        p5 = n8;
        n26 = n6 - 1;
        for (;;)
        {
            n27 = at<int32_t>(p5 + 4);
            n28 = n27 & at<int32_t>(fr + 16);
            p6 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n28));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                p7 = at<int32_t>(p6 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                p7 = 0;
            if (p7 == 0)
                n29 = 0;
            else
            {
                n30 = at<int32_t>(p7 + 4);
                w1 = at<uint64_t>(fr + 8);
                n31 = at<int32_t>(p7 + 8);
                n29 = n31 == 1 || n31 != 2 ? int32_t((int32_t)(0ull < (w1 & 1ull << (n30 & 0x3fu)))) : int32_t(0);
            }
            if (n29 > 0)
            {
                n32 = at<int32_t>(p5 + 8);
                n33 = n32 & at<int32_t>(fr + 16);
                p8 = n33 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n33));
                if (p8 != 0 && p8 != g::i32_001e0ed4)
                    n34 = at<int32_t>(p8 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n34 = 0;
                if (!(n34 == at<int32_t>(linked<0x10ca084u, 0x10ca088u>())) && !(n34 == at<int32_t>(linked<0x10ca094u, 0x10ca098u>())) && !(n34 == at<int32_t>(linked<0x10ca0a4u, 0x10ca0a8u>())) && !(n34 == at<int32_t>(linked<0x10ca0b4u, 0x10ca0b8u>())) && !(n34 == at<int32_t>(linked<0x10ca0c4u, 0x10ca0c8u>())) && !(n34 == at<int32_t>(linked<0x10ca0d4u, 0x10ca0d8u>())))
                {
                    if ((((((((((((((((n34 == at<int32_t>(linked<0x10ca0e4u, 0x10ca0e8u>()) || n34 == at<int32_t>(n9)) || n34 == at<int32_t>(n10)) || n34 == at<int32_t>(n11)) || n34 == at<int32_t>(n12)) || n34 == at<int32_t>(n13)) || n34 == at<int32_t>(n14)) || n34 == at<int32_t>(n15)) || n34 == at<int32_t>(n16)) || n34 == at<int32_t>(n17)) || n34 == at<int32_t>(n18)) || n34 == at<int32_t>(n19)) || n34 == at<int32_t>(n20)) || n34 == at<int32_t>(n21)) || n34 == at<int32_t>(n22)) || n34 == at<int32_t>(n23)) || n34 == at<int32_t>(n24))
                        goto L_10ca1e0;
                    if (!(n34 == at<int32_t>(n25)))
                        at<int32_t>(fr) = n34 != at<int32_t>(linked<0x10ca1c0u, 0x10ca1c8u>()) ? n34 : at<int32_t>(fr);
                }
            }
L_10ca1e0:;
            if (n26 - 1 == -1)
                break;
            p5 += 16;
            n26 -= 1;
        }
    }
    return at<int32_t>(fr);
}

// ChangeCharacterObjControlTarget (0x10cbbb8)
void ChangeCharacterObjControlTarget(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10cbbccu);
    at<int32_t>(p1 + 2384) = n2;
}

// ChangeCharacterObjControlledTarget (0x10cbbe0)
void ChangeCharacterObjControlledTarget(int32_t n1, int32_t n2, int32_t n3, int32_t n4)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10cbc10u);
    at<int32_t>(p1 + 2400) = n2;
    if (n1 == n2)
        return;
    at<int8_t>(p1 + 2501) = 1;
    slot::CopyGeometryPointer(p1 + 2416, n3, xd, nd, 0x10cbc30u);
    at<int32_t>(p1 + 2480) = n4;
}

// CharaCtrlSearchControlChange (0x10cbc58)
int32_t CharaCtrlSearchControlChange(int32_t n1, gptr<S3971> p1)
{
    if (p1 == 0)
        return 0;
    const int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0010;
    if (n2 <= 0)
        return 0;
    uint32_t p2 = n3;
    int32_t n4 = 0;
    for (;;)
    {
        const uint32_t n5 = at<int32_t>(p2 + 8);
        const int32_t n6 = n5 & 0x3ffffu;
        const uint32_t p3 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n6));
        int32_t n7;
        if (p3 == 0)
            n7 = 0;
        else if (p3 == at<int32_t>(g::a_001e0ed4))
            n7 = 0;
        else
            n7 = at<int32_t>(p3 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        if (n7 == n1)
            break;
        if (n4 + 1 >= n2)
            return 0;
        p2 += 16;
        n4 += 1;
    }
    const uint32_t n8 = at<int32_t>(p2 + 12);
    const int32_t n9 = n8 & 0x3ffffu;
    const uint32_t p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 12 - n9));
    if (p4 == 0 || p4 == at<int32_t>(g::a_001e0ed4))
        return 0;
    return at<int32_t>(p4 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
}

// CheckControlDefByStatus (0x10cbe38)
int32_t CheckControlDefByStatus(gptr<S3952> p1, gptr<S3974> p2)
{
    uint32_t n1, p3, p4;
    int32_t n2, n3, n4;
    n1 = p2->i32_0000;
    n2 = n1 & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    if (at<int32_t>(n3) != 1)
    {
        p4 = n3;
        for (;;)
        {
            n4 = manager_sub_010C9888(p1, n3);
            if (n4 == 0)
                break;
            if (at<int32_t>(p4 + 48) == 1)
                goto L_10cbee8;
            n3 = p4 + 48;
            p4 += 48;
        }
        return n4;
    }
L_10cbee8:;
    return 1;
}

// CharaCtrlPlayableControl (0x10cbf08)
float CharaCtrlPlayableControl(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    if (fin(x1) == 0.0f)
        return 0.0f;
    uint32_t nd;
    float x2;
    slot::manager_sub_010CABA0(n1, n2, n3, 0, x1, sp, x2, nd, 0x0u);
    return x2;
}

// CharaCtrlPlayableControlExt (0x10cbf40)
float CharaCtrlPlayableControlExt(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    if (fin(x1) == 0.0f)
        return 0.0f;
    uint32_t nd;
    float x2;
    slot::manager_sub_010CABA0(n1, n2, n3, 1, x1, sp, x2, nd, 0x0u);
    return x2;
}

// CharaCtrlAIControl (0x10cbf78)
float CharaCtrlAIControl(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (fin(x2) == 0.0f)
        return 0.0f;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10cbfb8u);
    float x3;
    slot::ViewIntervalClip(n1, n2, x1, fr, x3, nd, 0x10cbfccu);
    if (at<int32_t>(p1 + 4208) != 1)
        x2 = x3;
    float x4;
    slot::manager_sub_010CABA0(n1, 0, 0, 0, x2, fr + 48, x4, nd, 0x0u);
    return x4;
}

// CharaCtrlResetCtrlStatus (0x10cc030)
int32_t CharaCtrlResetCtrlStatus(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x10cc044u);
    if (n2 == 0)
    {
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc05cu);
        if (at<int32_t>(p1 + 292) == 0)
            n2 = 0;
        else
        {
            const uint32_t p2 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x10cc074u);
            n2 = at<uint8_t>(p2 + 8) != 22 ? int32_t(0) : int32_t(slot::GetCharacterClass(p2, xd, nd, 0x10cc090u));
        }
        if (n2 == 0)
            return 18415616;
    }
    uint32_t p3 = g::a_0118c7d0;
    uint32_t p4 = n2 + 1888;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == g::a_0118c9b0)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    return p3 + 32;
}

// CharaCtrlResetPlayableCtrlStatus (0x10cc2a8)
void CharaCtrlResetPlayableCtrlStatus(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x10cc2bcu);
    if (n2 == 0)
    {
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc2d4u);
        if (at<int32_t>(p1 + 292) == 0)
            n2 = 0;
        else
        {
            const uint32_t p2 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x10cc2ecu);
            n2 = at<uint8_t>(p2 + 8) != 22 ? int32_t(0) : int32_t(slot::GetCharacterClass(p2, xd, nd, 0x10cc308u));
        }
        if (n2 == 0)
            return;
    }
    uint32_t p3 = g::a_0118c690;
    uint32_t p4 = n2 + 2016;
    for (;;)
    {
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == g::a_0118c710)
            break;
        p3 += 32;
        p4 += 32;
    }
}

// CharaCtrlSetScriptCtrlStatusCallBack (0x10cc408)
int32_t CharaCtrlSetScriptCtrlStatusCallBack(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n9 = slot::GetCharacterClass(n1, xd, nd, 0x10cc454u);
    uint32_t p1;
    if (n9 != 0)
        p1 = n9;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc464u);
        int32_t n10;
        if (at<int32_t>(p2 + 292) == 0)
            n10 = 0;
        else
        {
            const uint32_t p3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10cc478u);
            n10 = at<uint8_t>(p3 + 8) != 22 ? int32_t(0) : int32_t(slot::GetCharacterClass(p3, xd, nd, 0x10cc490u));
        }
        if (n10 == 0)
            return n10;
        p1 = n10;
    }
    at<int32_t>(p1 + 2376) = n8;
    at<int32_t>(p1 + 2352) = n2;
    at<int32_t>(p1 + 2356) = n3;
    at<int32_t>(p1 + 2360) = n4;
    at<int32_t>(p1 + 2364) = n5;
    at<int32_t>(p1 + 2368) = n6;
    at<int32_t>(p1 + 2372) = n7;
    return p1 + 2352;
}

// CheckParentCharOrLwsOrient (0x10cc538)
int32_t CheckParentCharOrLwsOrient(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd, p2, p3, n3, p4, p5, p6;
    float xd;
    int32_t n2, n4, n5, n6, n7, n8, n9;
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10cc560u);
    if (at<int32_t>(p2 + 292) == 0)
        return 0;
    p3 = GetScrLwsOriClass(p1);
    n3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10cc584u);
    if (p3 == 0)
        n2 = (int32_t)((n3 ^ (uint32_t)p1) == 0);
    else
    {
        p4 = at<int32_t>(p3 + 4608);
        n4 = slot::GetLayoutClass(n3, fr, xd, nd, 0x10cc594u);
        p5 = at<int32_t>(p3 + 4600);
        if (at<int32_t>(p5 + 48) <= 0)
            n2 = 0;
        else
        {
            n5 = at<int32_t>(p4);
            if (n5 == 0)
            {
                n6 = 0;
                n7 = p4;
            }
            else
            {
                if (n5 + 32 == n4)
                {
                    n2 = 1;
                    goto L_10cc608;
                }
                n6 = 0;
                n7 = p4;
            }
L_10cc5c0:;
            for (;;)
            {
                n8 = at<int32_t>(p5 + 48);
                p6 = n7;
                for (;;)
                {
                    if (n6 + 1 >= n8)
                    {
                        n2 = 0;
                        goto L_10cc608;
                    }
                    n9 = at<int32_t>(p6 + 80);
                    if (n9 == 0)
                    {
                        n6 += 1;
                        n7 = p6 + 80;
                        goto L_10cc5c0;
                    }
                    if (n9 + 32 == n4)
                        break;
                    n6 += 1;
                    n8 = at<int32_t>(p5 + 48);
                    p6 += 80;
                }
                n2 = 1;
                break;
            }
        }
    }
L_10cc608:;
    return n2;
}

// SendCharaAttackMsg (0x10cc8c0)
int32_t SendCharaAttackMsg(int32_t n1, gptr<S2071> p1, int32_t n2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t p2 = p1;
    float x2;
    for (;;)
    {
        tick(32);
        uint32_t nd;
        float xd;
        const uint32_t p3 = slot::GetLayoutClass(p2, fr, xd, nd, 0x10cc8fcu);
        const int32_t n4 = slot::GetDamageClass(p2, fr, x2, nd, 0x10cc908u);
        if (n4 != 0)
            slot::SendDirectDamageLetter(n1, p2, n2, n3, x1, fr, x2, nd, 0x10cc924u);
        if (p3 == 0)
            break;
        if (at<int32_t>(p3 + 292) == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n5 = slot::GetGeometryPointerObject(p3 + 192, x2, nd, 0x10cc940u);
        if (n5 == 0)
        {
            r_f0 = x2;
            return 0;
        }
        const int32_t n6 = at<uint8_t>(p2 + 8);
        if (n6 != 13)
        {
            if (n6 < 14)
            {
                if (n6 >= 12)
                {
                    r_f0 = x2;
                    return 0;
                }
                if (n6 < 10)
                {
                    r_f0 = x2;
                    return 0;
                }
                p2 = n5;
                continue;
            }
            if (n6 != 22)
            {
                r_f0 = x2;
                return 0;
            }
        }
        p2 = n5;
    }
    r_f0 = x2;
    return 0;
}

// SendCharaControlChangeMsg (0x10cc9b8)
float SendCharaControlChangeMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10cc9ccu);
    if (n3 == 0)
        return x1;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 1;
    const float x2 = _isysSendSubMsg(n3 + 4304, fr, 96, x1);
    return x2;
}

// SendCharaControlledChangeMsg (0x10cca08)
float SendCharaControlledChangeMsg(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10cca2cu);
    float x1;
    const uint32_t p1 = slot::GetCharacterClass(n2, x1, nd, 0x10cca38u);
    if (n4 == 0)
        return x1;
    at<int32_t>(fr + 64) = n2;
    at<int32_t>(fr + 80) = 2;
    float x2;
    slot::CopyGeometryPointer(fr, n3, x2, nd, 0x10cca5cu);
    at<int32_t>(fr + 68) = at<int32_t>(p1 + 1876);
    x1 = _isysSendSubMsg(n4 + 4304, fr, 96, x2);
    return x1;
}

// SendCharaMotionSyncStartMsg (0x10cca98)
void SendCharaMotionSyncStartMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10ccaacu);
    if (n3 == 0)
        return;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 3;
    _isysSendSubMsg(n3 + 4304, fr, 96, x1);
}

// SendCharaAddMotionSyncStartMsg (0x10ccae8)
float SendCharaAddMotionSyncStartMsg(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float x1;
    const int32_t n3 = slot::GetCharacterClass(n1, x1, nd, 0x10ccafcu);
    if (n3 == 0)
        return x1;
    at<int32_t>(fr) = n2;
    at<int32_t>(fr + 80) = 5;
    const float x2 = _isysSendSubMsg(n3 + 4304, fr, 96, x1);
    return x2;
}

// SendCharaNodeParentSetMsg (0x10ccb38)
int32_t SendCharaNodeParentSetMsg(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd;
    float xd;
    const int32_t n4 = slot::GetCharacterClass(n1, xd, nd, 0x10ccb64u);
    if (n4 == 0)
        return n4;
    at<int32_t>(fr + 80) = 4;
    slot::SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10ccb98u);
    slot::ForceParentLayoutObj(n1, fr, fr, xd, nd, 0x10ccba4u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10ccbacu);
    at<q128>(p1 + 112) = g::q_001e0fd0;
    at<q128>(p1 + 96) = g::q_001e0f40;
    return 1;
}

// manager_sub_010CCBE8 (0x10ccbe8)
void manager_sub_010CCBE8(gptr<S3996> p1, gptr<S3466> p2, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    InitAnimationClass((uint32_t)p1 + 4, p2, n1, n2, fr);
    const uint32_t n3 = p2->i32_0048;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 72 - n4));
    int32_t n5;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n5 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n5 = 0;
    const uint32_t n6 = p2->i32_004c;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 76 - n7));
    int32_t n8;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 52, n5, n8);
    p1->i32_0044 = 0;
}

// manager_sub_010CCF30 (0x10ccf30)
float manager_sub_010CCF30(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float x2;
    const uint32_t p1 = slot::GetCharacterClass(n1, x2, nd, 0x10ccf70u);
    if (at<int32_t>(p1 + 1020) <= 0)
        return x2;
    int32_t n2 = 0;
    uint32_t n3 = at<int32_t>(p1 + 780);
    for (;;)
    {
        tick(32);
        const uint32_t p2 = n3 + (n2 << 7);
        int32_t n4 = at<int32_t>(p2 + 68);
        float xd;
        if (n4 == -1)
        {
            const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x10ccfa8u);
            const uint32_t p3 = at<int32_t>(p2 + 4);
            at<int32_t>(p2 + 68) = -2;
            int32_t n6 = at<int32_t>(p3 + 168);
            int32_t n7 = p3 + 168;
            int32_t n8 = 1;
            int32_t n10, n11, n9;
            float x4, x3, x9, x7, x5, x10, x8, x6;
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    int32_t n14, n12, n13, n15;
                    slot::dyn(n6, n1, n12, n13, n14, n15, n9, n10, n11, x3, x4, x5, x6, x7, x8, x9, x10, fr, xd, 0x10ccfd0u);
                }
                if (n8 - 1 < 0)
                    break;
                n6 = at<int32_t>(n7 + 4);
                n7 += 4;
                n8 -= 1;
            }
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, n9, n10, n11, x3, x4, x5, x6, x7, x8, x9, x10, fr);
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            x2 = ReleaseCharacterClassAddMotSyncAnim(p2, 0, 0, 0, 0, 0, 0, fr);
            n4 = at<int32_t>(p2 + 68);
        }
        const uint32_t p4 = p2 + 4;
        if (n4 >= 0)
        {
            const uint32_t p5 = at<int32_t>(p2 + 4);
            at<float>(p2 + 16) = at<float>(p2 + 12);
            float x11 = (float)asint(at<float>(p5 + 92));
            if (((uint32_t)at<int32_t>(p5 + 24) >> 1 & 1) != 0)
                x11 = x11 * (fin(at<float>(p1 + 884)) * fin(at<float>(p1 + 1316)));
            tick(8);
            const int32_t n16 = GetAnimationClassCurrentInfo(p4, p5 + 80, x11, x1, fr);
            float x12;
            if (n16 == 0)
                x12 = at<float>(p2 + 80);
            else
            {
                at<int32_t>(p2 + 68) = -1;
                const int32_t n17 = slot::GetMotionResourceFrames(p5 + 80, fr, xd, nd, 0x10cd070u);
                at<float>(p4 + 8) = (float)n17;
                x12 = at<float>(p2 + 80);
            }
            const float x13 = fin(x12);
            if (x13 == 0.0f)
            {
                at<float>(p2 + 84) = 1.0f;
                x2 = 1.0f;
            }
            else
            {
                x2 = at<float>(p4 + 8);
                const float x14 = fin(x2);
                if (x13 < x14)
                    at<float>(p2 + 84) = 1.0f;
                else
                    at<float>(p2 + 84) = fdiv(x14, x13);
            }
        }
        if (!(n2 + 1 < at<int32_t>(p1 + 1020)))
            break;
        n2 += 1;
        n3 = at<int32_t>(p1 + 780);
    }
    return x2;
}

// ResetCharacterClassAnimeFrameTableInfo (0x10cd308)
void ResetCharacterClassAnimeFrameTableInfo(gptr<S4011> p1)
{
    const uint32_t p2 = p1->i32_01c0;
    if (p2 == 0)
        return;
    const uint32_t n1 = at<int32_t>(p2 + 72);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 72 - n2));
    int32_t n3;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const uint32_t n4 = at<int32_t>(p2 + 76);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 76 - n5));
    int32_t n6;
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n6 = 0;
    ResetAnimeFrameTableInfo((uint32_t)p1 + 496, n3, n6);
}

// manager_sub_010CD400 (0x10cd400)
void manager_sub_010CD400(gptr<S4012> p1, float x1)
{
    float x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13;
    int32_t n1;
    x2 = fin(x1);
    n1 = p1->i32_0c90;
    if (n1 == 0)
        return;
    if (p1->i8_05e2 != 0)
    {
        x3 = p1->f32_05c8;
        x4 = fin(x3);
        x5 = p1->f32_05c4;
        x6 = fin(x5);
        if (n1 == -1)
        {
            x7 = x6 - x4;
            x8 = p1->f32_05d0;
        }
        else
        {
            if (n1 >= 0)
            {
                if (n1 != 1)
                {
                    x9 = p1->f32_05d8;
                    goto L_10cd4d8;
                }
                x10 = fin(p1->f32_01dc) + fdiv((x6 - x4) * x2, fin(p1->f32_05cc)) * fin(p1->f32_05e4);
                p1->f32_01dc = x10;
                if (x6 >= x10)
                    goto L_10cd4d4;
                p1->f32_01dc = x5;
                goto L_10cd4d4;
            }
            if (n1 != -2)
            {
                x9 = p1->f32_05d8;
                goto L_10cd4d8;
            }
            x7 = x6 - x4;
            x8 = p1->f32_05d4;
        }
        x11 = fin(at<float>((uint32_t)p1 + 448 + 28)) - fdiv(x7 * x2, fin(x8)) * fin(p1->f32_05e4);
        at<float>((uint32_t)p1 + 448 + 28) = x11;
        if (x11 < x4)
            at<float>((uint32_t)p1 + 448 + 28) = x3;
L_10cd4d4:;
        x9 = p1->f32_05d8;
L_10cd4d8:;
        x12 = at<float>((uint32_t)p1 + 448 + 28);
        if (fin(x12) > fin(x9))
            x13 = p1->f32_05dc;
        else
        {
            p1->i8_05e0 = 1;
            x13 = p1->f32_05dc;
            x12 = at<float>((uint32_t)p1 + 448 + 28);
        }
        if (fin(x13) > fin(x12))
        {
            p1->i32_0c90 = 0;
            return;
        }
        p1->i8_05e1 = 1;
    }
    p1->i32_0c90 = 0;
}

// manager_sub_010CE138 (0x10ce138)
int32_t manager_sub_010CE138(int32_t n1, gptr<S3478> p1, gptr<S3477> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n2, p3, n5, p5, p6, p7, p8, nd;
    int32_t n3, n4, n6, n7, n8, n9;
    gptr<S3475> p4;
    bool b1, b2;
    float x2, x3, x4, x5, x6, x7, xd;
    n2 = p2->i32_0008;
    n3 = n2 & 0x3ffffu;
    p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 8 - n3));
    if (p3 == 0)
        n4 = 1966080;
    else
    {
        n5 = n2 >> 18;
        if (p3 != g::i32_001e0ed4)
        {
            n4 = (n5 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            n6 = at<int32_t>(p3 + 16) + n4;
            goto L_10ce1bc;
        }
        n4 = n5;
    }
    n6 = 0;
L_10ce1bc:;
    p4 = p1->p_030c;
    n7 = p1->i32_03fc;
    if (n7 > 0)
    {
        p5 = p4;
        n8 = 0;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(p5 + 68) != -2)
            {
                n4 = at<int32_t>(p5 + 4);
                if (n4 == n6)
                    goto L_10ce204;
            }
            b1 = n8 + 1 < n7;
            if (!b1)
            {
                n4 = (int32_t)(b1);
                break;
            }
            p5 += 128;
            n8 += 1;
        }
    }
    n8 = -1;
L_10ce204:;
    if (n8 >= 0)
    {
        x2 = p2->f32_000c;
        x3 = fin(x2);
        p6 = (n8 << 7) + (uint32_t)p4;
        n4 = p6 + 4;
        x4 = at<float>(p6 + 12);
        if (x3 >= 0.0f)
            x2 = x3 * fin(at<float>(p6 + 44));
        x5 = fin(x2);
        if (0.0f > x5 || x5 >= fin(x4))
        {
            n9 = 0;
            x6 = 0.0f;
            x7 = 1.0f;
        }
        else
        {
            n9 = 1;
            x6 = p2->f32_0010;
            x7 = 0.0f;
        }
    }
    else
    {
        if (n7 > 0)
        {
            n4 = p4->i32_0044;
            p7 = p4;
            n8 = 0;
            for (;;)
            {
                tick(32);
                if (n4 == -2)
                    goto L_10ce258;
                b2 = n8 + 1 < n7;
                if (!b2)
                {
                    n4 = (int32_t)(b2);
                    break;
                }
                n4 = at<int32_t>(p7 + 196);
                p7 += 128;
                n8 += 1;
            }
        }
        n8 = -1;
L_10ce258:;
        if (n8 >= 0)
        {
            n9 = 1;
            x6 = 0.0f;
            x7 = 1.0f;
        }
        else
        {
            n9 = 0;
            x6 = 0.0f;
            x7 = 1.0f;
        }
    }
    if (n9 == 0)
        return n4;
    p8 = (uint32_t)p4 + (n8 << 7);
    n4 = slot::manager_sub_010CCCF0(n1, p1, n8, n6, x1, fr, xd, nd, 0x10ce2c8u);
    at<float>(p8 + 80) = x6;
    at<float>(p8 + 84) = x7;
    return n4;
}

// manager_sub_010D1EE0 (0x10d1ee0)
int32_t manager_sub_010D1EE0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd, p1, n3, p2, n5, n8, p3, p4, n12, p5, n15, p6;
    float xd, x2, x3, x4, x5, x6;
    int32_t n2, n4, n6, n7, n9, n10, n11, n13, n14, n16, n17;
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d1f0cu);
    n2 = at<uint8_t>(p1 + 3472);
    if (n2 == 1)
    {
        n3 = slot::manager_sub_010CDF18(p1 + 448, p1, fr, xd, nd, 0x10d1f58u);
        p2 = slot::GetCharacterClass(at<int32_t>(p1 + 3328), xd, nd, 0x10d1f64u);
        at<int32_t>(p1 + 1832) = 0;
        at<int32_t>(p1 + 1084) = 0;
        at<float>(p1 + 1828) = at<float>(p2 + 1828);
        at<float>(p1 + 1824) = at<float>(p2 + 1824);
        at<int8_t>(p1 + 864) = at<uint8_t>(p2 + 864);
        at<float>(p1 + 1860) = at<float>(p2 + 1860);
        at<float>(p1 + 1856) = at<float>(p2 + 1856);
        at<int8_t>(p1 + 3136) = at<uint8_t>(p2 + 3136);
        n4 = 0;
        for (;;)
        {
            tick(32);
            n5 = n4 << 3;
            at<int32_t>(p1 + 3140 + n5) = at<int32_t>(p2 + 3140 + n5);
            at<int32_t>(p1 + 3144 + n5) = at<int32_t>(p2 + 3144 + n5);
            if (n4 + 1 > 0)
                break;
            n4 += 1;
        }
        n6 = at<int8_t>(p1 + 3456);
        n7 = (int32_t)(n3 != 0);
    }
    else
    {
        if (n2 >= 2)
        {
            if (n2 != 2)
            {
                n6 = at<int8_t>(p1 + 3456);
                n7 = 0;
                goto L_10d20dc;
            }
        }
        else if (n2 != 0)
        {
            n6 = at<int8_t>(p1 + 3456);
            n7 = 0;
            goto L_10d20dc;
        }
        tick(8);
        manager_sub_010CD400(p1, x1);
        n8 = slot::manager_sub_010D1D08(n1, x1, fr, xd, nd, 0x10d1ffcu);
        slot::manager_sub_010CD518(p1, x1, fr, xd, nd, 0x10d200cu);
        if (n2 != 2)
        {
            n6 = at<int8_t>(p1 + 3456);
            n7 = (int32_t)(n8 != 0);
        }
        else
        {
            p3 = slot::manager_sub_010CDF18(p1 + 3360, p1, fr, xd, nd, 0x10d202cu);
            n9 = p3 == 0 ? int32_t(0) : int32_t(at<uint8_t>(p3 + 5));
            n10 = at<int32_t>(p1 + 3360 + 4);
            n11 = at<int32_t>(p1 + 3360);
            at<int8_t>(p1 + 3456) = at<uint8_t>(p1 + 864);
            if (n10 != n11 || n9 != 0)
            {
                x2 = at<float>(p1 + 3360 + 40);
                at<int32_t>(p1 + 1844) = 0;
                at<float>(p1 + 1848) = fin(x2) * 1e+01f;
                x3 = at<float>(p1 + 1848);
            }
            else
                x3 = at<float>(p1 + 1848);
            x4 = fin(x3);
            if (x4 > 0.0f)
            {
                x5 = at<float>(p1 + 1844);
                x6 = fin(x5) + fdiv(fin(x1) * 3e+01f, x4);
                at<float>(p1 + 1844) = x6;
                if (1.0f < x6)
                {
                    at<float>(p1 + 1844) = 1.0f;
                    at<float>(p1 + 1848) = -1.0f;
                }
            }
            else
                at<float>(p1 + 1844) = 1.0f;
            n6 = at<int8_t>(p1 + 3456);
            n7 = (int32_t)(p3 != 0);
        }
    }
L_10d20dc:;
    if (n6 == 0 || at<uint8_t>(p1 + 3472) != 2)
        return n7;
    p4 = at<int32_t>(p1 + 3360);
    if (p4 == 0)
        return n7;
    n12 = at<int32_t>(p4 + 72);
    n13 = n12 & 0x3ffffu;
    p5 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 72 - n13));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n14 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n14 = 0;
    n15 = at<int32_t>(p4 + 76);
    n16 = n15 & 0x3ffffu;
    p6 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 76 - n16));
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n17 = at<int32_t>(p6 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n17 = 0;
    tick(8);
    ResetAnimeFrameTableInfo(p1 + 3360 + 48, n14, n17);
    return n7;
}

// OptimizeMotionOrient (0x10d2848)
void OptimizeMotionOrient(gptr<S4028> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3;
    if (p2 == 0)
        n3 = 0;
    else
        n3 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n3 == 0)
        return;
    const int32_t n4 = n1 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5;
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    const int32_t n6 = at<int32_t>(n5) & 0x3ffffu;
    const int32_t n7 = at<int32_t>(linked<0x10d28e4u, 0x10d28f0u>());
    const uint32_t p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n5 - n6));
    int32_t n8;
    if (p4 == 0)
        n8 = 0;
    else if (p4 == g::i32_001e0ed4)
        n8 = 0;
    else
        n8 = at<int32_t>(p4 + 16) + ((uint32_t)at<int32_t>(n5) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    uint32_t p5;
    int32_t n9;
    if (n3 - 2 == -1)
    {
        p5 = n8;
        n9 = n5 + 28;
    }
    else
    {
        int32_t n10 = n5 + 28;
        uint32_t p6 = n8;
        int32_t n11 = n3 - 2;
        for (;;)
        {
            const uint32_t n12 = at<int32_t>(n10);
            const int32_t n13 = n12 & 0x3ffffu;
            const uint32_t p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n10 - n13));
            int32_t n14;
            if (p7 == 0)
                n14 = 0;
            else if (p7 == at<int32_t>(g::a_001e0ed4))
                n14 = 0;
            else
                n14 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            if (n14 == p6)
                n14 = p6;
            else if (p6 == n7)
                n14 = p6;
            else
            {
                at<int32_t>(p6 + 212) = n5;
                at<int32_t>(p6 + 216) = (n10 - 28 - n5 >> 2) * -1227133513 + 1;
                n5 = n10;
            }
            if (n11 - 1 == -1)
            {
                p5 = n14;
                n9 = n10 + 28;
                break;
            }
            n10 += 28;
            p6 = n14;
            n11 -= 1;
        }
    }
    if (p5 == n7)
        return;
    at<int32_t>(p5 + 212) = n5;
    at<int32_t>(p5 + 216) = (n9 - 28 - n5 >> 2) * -1227133513 + 1;
}

// SearchSubAnimation (0x10d2a38)
int32_t SearchSubAnimation(gptr<S4029> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_03fc;
    const gptr<S9649> p2 = p1->p_030c;
    if (n2 > 0)
    {
        uint32_t p3 = p2;
        int32_t n3 = 0;
        for (;;)
        {
            if (at<int32_t>(p3 + 68) != -2 && at<int32_t>(p3 + 4) == n1)
                return n3;
            if (n3 + 1 >= n2)
                break;
            p3 += 128;
            n3 += 1;
        }
    }
    return -1;
}

// RequestCharacterClassMotionChange (0x10d2ab0)
int32_t RequestCharacterClassMotionChange(gptr<S4030> p1, int32_t n1, int32_t n2)
{
    p1->i32_0c44 = n1;
    p1->i32_0c48 = n2;
    int32_t n3 = p1->i8_0c40;
    const int32_t n4 = p1->u8_0c40;
    if (n3 <= 0)
    {
        p1->i8_0c40 = n4 + 1;
        n3 = n4 + 1;
    }
    p1->i32_0c50 = 0;
    p1->i8_0c4c = 0;
    return n3;
}

// ResetCharacterClassMotionShiftInfo (0x10d2bf0)
void ResetCharacterClassMotionShiftInfo(int32_t n1, gptr<S4004> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd;
    z2c::ForceAcceptMotion(n1, p1, n2, n3, n4, n5, n6, fr, x1, xd);
    InitAnimationClass((uint32_t)p1 + 448, n2, 0, 0, fr);
    ResetCharacterClassAnimeFrameTableInfo(p1);
}

// DebugCallCharacterObjMotionLeaveFunc (0x10d2c30)
void DebugCallCharacterObjMotionLeaveFunc(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2c58u);
    const uint32_t p2 = at<int32_t>(p1 + 448);
    int32_t n2 = at<int32_t>(p2 + 168);
    int32_t n3 = p2 + 168;
    int32_t n4 = 1;
    int32_t n6, n7, n5;
    float x4, x3, x7, x2, x5, x8, x6, x1;
    for (;;)
    {
        tick(32);
        if (n2 != 0)
        {
            int32_t n10, n8, n11, n9;
            slot::dyn(n2, n1, n8, n9, n10, n11, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10d2c78u);
        }
        if (n4 - 1 < 0)
            break;
        n2 = at<int32_t>(n3 + 4);
        n3 += 4;
        n4 -= 1;
    }
    CallMotShiftCallBackElemLeaveFunc(p1 + 712, p2, n1, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, fr + 48);
}

// SetCharacterObjDemoCutFinishFlag (0x10d2cb0)
void SetCharacterObjDemoCutFinishFlag(int32_t n1, int32_t n2)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2cc4u);
    at<int8_t>(p1 + 4256) = n2;
}

// PredictMotionChangeState (0x10d2d90)
void PredictMotionChangeState(gptr<S4020> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x10d2db4u);
    const uint64_t w1 = at<un64>(p2 + 456);
    const uint64_t w2 = at<un64>(p2 + 464);
    const uint64_t w3 = at<un64>(p2 + 472);
    at<un64>(fr) = at<un64>(p2 + 448);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    at<un64>(fr + 24) = w3;
    const uint64_t w4 = at<un64>(p2 + 488);
    const uint64_t w5 = at<un64>(p2 + 496);
    const uint64_t w6 = at<un64>(p2 + 504);
    at<un64>(fr + 32) = at<un64>(p2 + 480);
    at<un64>(fr + 40) = w4;
    at<un64>(fr + 48) = w5;
    at<un64>(fr + 56) = w6;
    at<int32_t>(fr + 64) = n2;
    const int32_t n3 = at<int32_t>(fr);
    const int32_t n4 = at<int32_t>(fr + 64);
    at<int32_t>(fr + 32) = 1;
    p1->i32_0008 = 0;
    p1->i32_0000 = n4;
    p1->i32_0004 = 0;
    at<int32_t>(fr + 68) = 0;
    const int32_t n5 = slot::manager_sub_010CF210(p1, p2, fr, n3, n4, fr, xd, nd, 0x10d2e70u);
    if (n5 < 0 || n5 != 0)
        return;
    slot::manager_sub_010D01A8(p1, p2, fr, n3, fr, xd, nd, 0x10d2e94u);
}

// FinishCharacterObjAllAdditionMotion (0x10d2eb0)
void FinishCharacterObjAllAdditionMotion(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d2ee8u);
    int32_t n2 = at<int32_t>(p1 + 1020);
    if (n2 <= 0)
        return;
    int32_t n3 = 0;
    uint32_t n4 = at<int32_t>(p1 + 780);
    for (;;)
    {
        tick(32);
        const uint32_t p2 = n4 + (n3 << 7);
        if (at<int32_t>(p2 + 68) == 0)
        {
            const int32_t n5 = slot::GetCharacterClass(n1, xd, nd, 0x10d2f20u);
            const uint32_t p3 = at<int32_t>(p2 + 4);
            at<int32_t>(p2 + 68) = -2;
            int32_t n6 = at<int32_t>(p3 + 168);
            int32_t n7 = p3 + 168;
            int32_t n8 = 1;
            int32_t n10, n11, n9;
            float x4, x3, x7, x2, x5, x8, x6, x1;
            for (;;)
            {
                tick(32);
                if (n6 != 0)
                {
                    int32_t n14, n12, n13, n15;
                    slot::dyn(n6, n1, n12, n13, n14, n15, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10d2f48u);
                }
                if (n8 - 1 < 0)
                    break;
                n6 = at<int32_t>(n7 + 4);
                n7 += 4;
                n8 -= 1;
            }
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, n9, n10, n11, x1, x2, x3, x4, x5, x6, x7, x8, fr);
            tick(8);
            CallMotShiftCallBackElemLeaveFunc(n5 + 712, p3, n1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
            tick(8);
            ReleaseCharacterClassAddMotSyncAnim(p2, 0, 0, 0, 0, 0, 0, fr);
            n2 = at<int32_t>(p1 + 1020);
        }
        if (n3 + 1 >= n2)
            break;
        n3 += 1;
        n4 = at<int32_t>(p1 + 780);
    }
}

// callEntryFunc (0x10d2fe8)
void callEntryFunc(int32_t n1, int32_t n2, gptr<S4043> p1, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, float x9, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8 = p1->i32_0094;
    int32_t n9 = (uint32_t)p1 + 148;
    const int32_t n10 = n2;
    const int32_t n11 = p1;
    int32_t n12 = 4;
    for (;;)
    {
        tick(32);
        if (n8 != 0)
            slot::dyn(n8, n2, n10, n11, n3, n4, n5, n6, n7, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10d3030u);
        if (n12 - 1 < 0)
            break;
        n8 = at<int32_t>(n9 + 4);
        n9 += 4;
        n12 -= 1;
    }
    CallMotShiftCallBackElemEntryFunc(n1 + 712, p1, n2, n5, n6, n7, x1, x2, x3, x4, x5, x6, x7, x8, x9, fr + 48);
}

// SetMotionMinimumSpeed (0x10d3240)
uint32_t SetMotionMinimumSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d3250u);
    const float x1 = fin(at<float>(p1 + 1480)) + 0.01f;
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// SetMotionMaximumSpeed (0x10d3280)
uint32_t SetMotionMaximumSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d3290u);
    const float x1 = fin(at<float>(p1 + 1476)) - 0.01f;
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// ContinueMotionCurrentSpeed (0x10d32c0)
uint32_t ContinueMotionCurrentSpeed(int32_t n1, float &r_f0)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x10d32d0u);
    const float x1 = at<float>(p1 + 1472);
    if (at<int8_t>(p1 + 1506) == 0)
    {
        r_f0 = x1;
        return p1;
    }
    at<float>(p1 + 476) = x1;
    r_f0 = x1;
    return p1;
}

// checkShift (0x10d32f0)
int32_t checkShift(gptr<S4046> p1, gptr<S4047> p2, gptr<S4048> p3, gptr<S4049> p4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    gptr<S9650> p5;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x19, x20, x21, x12, x14, x15, x16, x17, x18, x13;
    uint32_t nd, n3, p6, n6, p7, n10, p8, n13, p9;
    int32_t n1, n4, n5, n7, n8, n9, n11, n12, n14, n15, n16;
    bool b1;
    p5 = p4->p_0000;
    if ((uint32_t)p5 + 80 == 0)
    {
        p2->i32_000c = 0;
        p2->i32_0008 = 1;
        p2->i32_0010 = 0;
    }
    else
    {
        n1 = slot::GetMotionResourceFrames((uint32_t)p5 + 80, fr, xd, nd, 0x10d3330u);
        x1 = p1->f32_000c;
        x2 = fin(x1);
        if (x2 >= 1e+05f)
        {
            x3 = (x2 - 1e+05f) * fin(p4->f32_0028);
            x4 = fin(p4->f32_0018) - fin(p3->f32_0434);
            x5 = x4 - x3;
            x6 = fin(p4->f32_0008) - x5;
            if (x6 >= 0.0f)
            {
                x7 = x6 + 0.0f;
                x8 = 0.0f;
            }
            else
            {
                x8 = (float)n1;
                x7 = x6 + x8;
            }
            if (x3 > x4)
            {
                r_f0 = x8;
                return 2;
            }
            x9 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            x10 = x9 == 0.0f ? x5 * 0.0f : x5 * fdiv(1.0f, x9);
            p2->i32_0008 = 1;
            p2->f32_0010 = x7;
            p2->f32_000c = x10;
            goto L_10d36a4;
        }
        b1 = x2 < 0.0f;
        if (b1)
            x8 = 1e+05f;
        else
        {
            x8 = p4->f32_0028;
            x1 = x2 * fin(x8);
            b1 = x1 < 0.0f;
        }
        x11 = fin(x1);
        if (b1)
        {
            if (p4->i32_0020 == 0)
            {
                r_f0 = x8;
                return 0;
            }
            x19 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            x20 = x19 == 0.0f ? 0.0f : fdiv(1.0f, x19);
            p2->i32_0008 = 1;
            x21 = p4->f32_0008;
            p2->f32_0010 = (float)n1;
            p2->f32_000c = fin(x21) * x20;
            n3 = p1->i32_0008;
            n4 = n3 & 0x3ffffu;
            p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n4));
            if (p6 != 0 && p6 != g::i32_001e0ed4)
                n5 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                n5 = 0;
            p2->i32_0014 = n5;
            n6 = p1->i32_0004;
            n7 = n6 & 0x3ffffu;
            p7 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
            if (p7 == 0)
                n8 = 0;
            else if (p7 == g::i32_001e0ed4)
                n8 = 0;
            else
                n8 = at<int32_t>(p7 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            p2->i32_0018 = n8;
            x8 = p1->f32_0010;
            p2->f32_001c = x8;
            n9 = p1->i32_0014;
            p2->i32_0024 = (uint32_t)p1 + 24;
            p2->i32_0020 = n9;
            p2->i32_0028 = 0;
            r_f0 = x8;
            return 1;
        }
        x12 = fin(p4->f32_0018);
        if (x11 > x12)
        {
            r_f0 = x8;
            return 0;
        }
        if (x11 == 0.0f)
        {
            x14 = (float)asint(p5->f32_005c) * fin(p3->f32_0374) * fin(p4->f32_001c) * fin(p3->f32_0524);
            if (x14 == 0.0f)
            {
                x15 = p4->f32_0008;
                x16 = 0.0f;
            }
            else
            {
                x15 = p4->f32_0008;
                x16 = fdiv(1.0f, x14);
            }
            x17 = fin(x15) - fin(p4->f32_000c);
            x18 = x17 >= 0.0f ? x17 + 0.0f : x17 + (float)n1;
            if (x18 < 0.0f)
                x18 = 0.0f;
            p2->i32_0008 = 1;
            p2->f32_000c = x18 * x16;
            p2->f32_0010 = p4->f32_000c;
            goto L_10d36a4;
        }
        x13 = p4->f32_000c;
        if (x11 >= x12 - (x12 - fin(x13)))
            x13 = x1;
        p2->f32_0010 = x13;
        p2->i32_0008 = 1;
        p2->i32_000c = 0;
    }
L_10d36a4:;
    n10 = at<int32_t>((uint32_t)p1 + 8);
    n11 = n10 & 0x3ffffu;
    p8 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n11));
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n12 = at<int32_t>(p8 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n12 = 0;
    p2->i32_0014 = n12;
    n13 = p1->i32_0004;
    n14 = n13 & 0x3ffffu;
    p9 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n14));
    if (p9 == 0)
        n15 = 0;
    else if (p9 == g::i32_001e0ed4)
        n15 = 0;
    else
        n15 = at<int32_t>(p9 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    p2->i32_0018 = n15;
    x8 = p1->f32_0010;
    p2->f32_001c = x8;
    n16 = p1->i32_0014;
    p2->i32_0028 = 1;
    p2->i32_0020 = n16;
    p2->i32_0024 = (uint32_t)p1 + 24;
    r_f0 = x8;
    return 1;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::GetCharacterObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bd0f0u); e.si(2, nb::GetCharacterObjWorkSize(e.i(4), e.i(29))); }
void GetCharacterObjWorkSize_0x10bd0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterObjWorkSize(m, c, r); }
void lift_d1::ReleaseCharacterClassMotSyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10bf4e0u); e.sf(0, nb::ReleaseCharacterClassMotSyncAnim(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCharacterClassMotSyncAnim_0x10bf4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassMotSyncAnim(m, c, r); }
void lift_d1::getClothGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0858u); nb::getClothGeometry(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29)); }
void getClothGeometry_0x10c0858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getClothGeometry(m, c, r); }
void lift_d1::FlushCharacterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0aa0u); nb::FlushCharacterObj(e.i(4), e.i(29)); }
void FlushCharacterObj_0x10c0aa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCharacterObj(m, c, r); }
void lift_d1::ExecCharaGeometryPreprocess(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0b30u); float r1; e.si(2, nb::ExecCharaGeometryPreprocess(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void ExecCharaGeometryPreprocess_0x10c0b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ExecCharaGeometryPreprocess(m, c, r); }
void a6ad::GetCharacterClassInitParamNbNodes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c58u); e.si(2, nb::GetCharacterClassInitParamNbNodes(e.i(4))); }
void GetCharacterClassInitParamNbNodes_0x10c0c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterClassInitParamNbNodes(m, c, r); }
void lift_d1::GetCharacterClassInitParamNbOptionNodes(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c0c78u); e.si(2, nb::GetCharacterClassInitParamNbOptionNodes(e.i(4))); }
void GetCharacterClassInitParamNbOptionNodes_0x10c0c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassInitParamNbOptionNodes(m, c, r); }
void GetCharacterClassIKNodeBooleanInfo_0x10c1018(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1018u); e.si(2, nb::GetCharacterClassIKNodeBooleanInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ResetCharacterClassFallDownInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1138u); e.sl(2, nb::ResetCharacterClassFallDownInfo(e.i(4))); }
void ResetCharacterClassFallDownInfo_0x10c1138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassFallDownInfo(m, c, r); }
void lift_d1::ResetCharacterClassIKInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1158u); nb::ResetCharacterClassIKInfo(e.i(4)); }
void ResetCharacterClassIKInfo_0x10c1158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassIKInfo(m, c, r); }
void lift_d1::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c11d0u); nb::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange_0x10c11d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassMotSyncAnimForceDeleteGroupWithMotChange(m, c, r); }
void lift_d1::ReleaseCharacterClassAddMotSyncAnim(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1278u); e.sf(0, nb::ReleaseCharacterClassAddMotSyncAnim(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCharacterClassAddMotSyncAnim_0x10c1278(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCharacterClassAddMotSyncAnim(m, c, r); }
void lift_d1::DebugResetCharacterObjControlTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1300u); nb::DebugResetCharacterObjControlTarget(e.i(4), e.i(5)); }
void DebugResetCharacterObjControlTarget_0x10c1300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugResetCharacterObjControlTarget(m, c, r); }
void lift_d1::UpdateCharacterClassPastGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c14f8u); nb::UpdateCharacterClassPastGeometry(e.i(4), e.i(29)); }
void UpdateCharacterClassPastGeometry_0x10c14f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateCharacterClassPastGeometry(m, c, r); }
void lift_d1::RequestCharacterMotionShiftFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1530u); e.si(2, nb::RequestCharacterMotionShiftFunc(e.i(4), e.i(5))); }
void RequestCharacterMotionShiftFunc_0x10c1530(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RequestCharacterMotionShiftFunc(m, c, r); }
void CalcCharacterClassBaseGeo_0x10c1648(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1648u); e.si(2, nb::CalcCharacterClassBaseGeo(e.i(4), e.i(29))); }
void lift_d1::ResetCharacterClassSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c16a0u); nb::ResetCharacterClassSyncMode(e.i(4)); }
void ResetCharacterClassSyncMode_0x10c16a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassSyncMode(m, c, r); }
void lift_d1::SetCharacterClassMotionNormalSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c16e0u); nb::SetCharacterClassMotionNormalSyncMode(e.i(4), e.i(5)); }
void SetCharacterClassMotionNormalSyncMode_0x10c16e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassMotionNormalSyncMode(m, c, r); }
void lift_d1::ResetCharacterClassMotInterpInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17b0u); nb::ResetCharacterClassMotInterpInfo(e.i(4)); }
void ResetCharacterClassMotInterpInfo_0x10c17b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotInterpInfo(m, c, r); }
void lift_d1::ResetCharacterClassSlideStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17e0u); nb::ResetCharacterClassSlideStatus(e.i(4)); }
void ResetCharacterClassSlideStatus_0x10c17e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassSlideStatus(m, c, r); }
void lift_d1::ResetCharacterClassMotionInterpRootOfs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c17f8u); nb::ResetCharacterClassMotionInterpRootOfs(e.i(4)); }
void ResetCharacterClassMotionInterpRootOfs_0x10c17f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotionInterpRootOfs(m, c, r); }
void GetCharacterClassCurrentAnimationPositionInfo_0x10c1940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1940u); e.sl(2, nb::GetCharacterClassCurrentAnimationPositionInfo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::GetCharacterClassCurAnimationFrameRate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a08u); e.si(2, nb::GetCharacterClassCurAnimationFrameRate(e.i(4))); }
void GetCharacterClassCurAnimationFrameRate_0x10c1a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassCurAnimationFrameRate(m, c, r); }
void a7ad::GetCharacterClassCurAnimationTotalFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a20u); e.si(2, nb::GetCharacterClassCurAnimationTotalFrame(e.i(4), e.i(29))); }
void GetCharacterClassCurAnimationTotalFrame_0x10c1a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCharacterClassCurAnimationTotalFrame(m, c, r); }
void lift_d1::GetCharacterClassCurAnimationCurFrame(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1a80u); e.sf(0, nb::GetCharacterClassCurAnimationCurFrame(e.i(4))); }
void GetCharacterClassCurAnimationCurFrame_0x10c1a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharacterClassCurAnimationCurFrame(m, c, r); }
void lift_d1::acceptMotionShiftFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1af0u); nb::acceptMotionShiftFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void acceptMotionShiftFunc_0x10c1af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::acceptMotionShiftFunc(m, c, r); }
void lift_d1::GetCalcNumObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1b90u); e.si(2, nb::GetCalcNumObjWorkSize(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8))); }
void GetCalcNumObjWorkSize_0x10c1b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCalcNumObjWorkSize(m, c, r); }
void lift_d1::GetCharSuspension1D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1c30u); e.sf(0, nb::GetCharSuspension1D(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GetCharSuspension1D_0x10c1c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCharSuspension1D(m, c, r); }
void lift_d1::SetCharacterObjControlCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1d08u); nb::SetCharacterObjControlCallBackFunc(e.i(4), e.i(5)); }
void SetCharacterObjControlCallBackFunc_0x10c1d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjControlCallBackFunc(m, c, r); }
void lift_d1::SetCharacterObjControlBypassFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1d38u); nb::SetCharacterObjControlBypassFunc(e.i(4), e.i(5)); }
void SetCharacterObjControlBypassFunc_0x10c1d38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjControlBypassFunc(m, c, r); }
void lift_d1::ChangeCharacterObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1d68u); nb::ChangeCharacterObjCollisionEnableFlag(e.i(4), e.i(5), e.i(29)); }
void ChangeCharacterObjCollisionEnableFlag_0x10c1d68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCharacterObjCollisionEnableFlag(m, c, r); }
void a6ad::ChangeCharacterObjCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1e00u); e.sl(2, nb::ChangeCharacterObjCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.i(29))); }
void ChangeCharacterObjCollisionResourceAttribute_0x10c1e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ChangeCharacterObjCollisionResourceAttribute(m, c, r); }
void lift_d1::SetCharacterObjCollisionProcFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1ef8u); e.si(2, nb::SetCharacterObjCollisionProcFlag(e.i(4), e.i(5), e.i(29))); }
void SetCharacterObjCollisionProcFlag_0x10c1ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjCollisionProcFlag(m, c, r); }
void lift_d1::GetParentCharColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c1f90u); e.si(2, nb::GetParentCharColAttr(e.i(4), e.i(5), e.i(29))); }
void GetParentCharColAttr_0x10c1f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetParentCharColAttr(m, c, r); }
void a7ad::DebugGetParentCharColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2010u); e.si(2, nb::DebugGetParentCharColAttr(e.i(4), e.i(5), e.i(29))); }
void DebugGetParentCharColAttr_0x10c2010(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugGetParentCharColAttr(m, c, r); }
void GetCharacterClassMotionPhysicalNodeID_0x10c26b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c26b0u); e.si(2, nb::GetCharacterClassMotionPhysicalNodeID(e.i(4), e.i(5), e.i(29))); }
void a6ad::GetCharacterObjMotionShiftCallBackMaxEntry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c27f8u); e.si(2, nb::GetCharacterObjMotionShiftCallBackMaxEntry(e.i(4))); }
void GetCharacterObjMotionShiftCallBackMaxEntry_0x10c27f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetCharacterObjMotionShiftCallBackMaxEntry(m, c, r); }
void a6ad::ResetCharacterObjMotionShiftCallBackEntryAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2828u); e.si(2, nb::ResetCharacterObjMotionShiftCallBackEntryAll(e.i(4))); }
void ResetCharacterObjMotionShiftCallBackEntryAll_0x10c2828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCharacterObjMotionShiftCallBackEntryAll(m, c, r); }
void lift_d1::SetCharacterObjMotionShiftCallBackEntry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2888u); nb::SetCharacterObjMotionShiftCallBackEntry(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9)); }
void SetCharacterObjMotionShiftCallBackEntry_0x10c2888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjMotionShiftCallBackEntry(m, c, r); }
void lift_d1::SetCharacterObjParentPlaneDiscontinuousJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2910u); nb::SetCharacterObjParentPlaneDiscontinuousJudgeFunc(e.i(4), e.i(5)); }
void SetCharacterObjParentPlaneDiscontinuousJudgeFunc_0x10c2910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjParentPlaneDiscontinuousJudgeFunc(m, c, r); }
void lift_d1::SetCharacterObjParentPointXZFitGpChangeJudgeFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2940u); nb::SetCharacterObjParentPointXZFitGpChangeJudgeFunc(e.i(4), e.i(5), e.i(6)); }
void SetCharacterObjParentPointXZFitGpChangeJudgeFunc_0x10c2940(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjParentPointXZFitGpChangeJudgeFunc(m, c, r); }
void a6ad::SetCharacterObjColSphereOverrideFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2970u); e.si(2, nb::SetCharacterObjColSphereOverrideFunc(e.i(4), e.i(5), e.i(6))); }
void SetCharacterObjColSphereOverrideFunc_0x10c2970(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetCharacterObjColSphereOverrideFunc(m, c, r); }
void lift_d1::SetInertiaRotInterpMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c29a0u); e.sl(2, nb::SetInertiaRotInterpMode(e.i(4))); }
void SetInertiaRotInterpMode_0x10c29a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetInertiaRotInterpMode(m, c, r); }
void lift_d1::CallMotShiftCallBackElemLeaveFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2ad8u); nb::CallMotShiftCallBackElemLeaveFunc(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void CallMotShiftCallBackElemLeaveFunc_0x10c2ad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CallMotShiftCallBackElemLeaveFunc(m, c, r); }
void lift_d1::CallMotShiftCallBackElemEntryFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2b48u); e.sf(0, nb::CallMotShiftCallBackElemEntryFunc(e.i(4), e.i(5), e.i(6), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void CallMotShiftCallBackElemEntryFunc_0x10c2b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CallMotShiftCallBackElemEntryFunc(m, c, r); }
void a6ad::SetCharacterObjScriptKeyEnableFlagOnDemoOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2bb8u); nb::SetCharacterObjScriptKeyEnableFlagOnDemoOrient(e.i(4), e.i(5)); }
void SetCharacterObjScriptKeyEnableFlagOnDemoOrient_0x10c2bb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetCharacterObjScriptKeyEnableFlagOnDemoOrient(m, c, r); }
void a6ad::InitSecureParentInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e40u); nb::InitSecureParentInfo(e.i(4)); }
void InitSecureParentInfo_0x10c2e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitSecureParentInfo(m, c, r); }
void a6ad::getMotionDebugPrintMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e60u); e.si(2, nb::getMotionDebugPrintMode()); }
void getMotionDebugPrintMode_0x10c2e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionDebugPrintMode(m, c, r); }
void a6ad::getAddMotionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e70u); e.si(2, nb::getAddMotionEnableFlag()); }
void getAddMotionEnableFlag_0x10c2e70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getAddMotionEnableFlag(m, c, r); }
void a6ad::getIkControlEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e80u); e.si(2, nb::getIkControlEnableFlag()); }
void getIkControlEnableFlag_0x10c2e80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getIkControlEnableFlag(m, c, r); }
void a6ad::getRootMoveDisableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2e90u); e.si(2, nb::getRootMoveDisableFlag()); }
void getRootMoveDisableFlag_0x10c2e90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getRootMoveDisableFlag(m, c, r); }
void a6ad::dispCollisionFinderFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2ea0u); e.si(2, nb::dispCollisionFinderFlag()); }
void dispCollisionFinderFlag_0x10c2ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::dispCollisionFinderFlag(m, c, r); }
void a6ad::dispCollisionKeepAreaFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2eb0u); e.si(2, nb::dispCollisionKeepAreaFlag()); }
void dispCollisionKeepAreaFlag_0x10c2eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::dispCollisionKeepAreaFlag(m, c, r); }
void a6ad::getCollisionDisableAtDirectPlayFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c2ec0u); e.si(2, nb::getCollisionDisableAtDirectPlayFlag()); }
void getCollisionDisableAtDirectPlayFlag_0x10c2ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDisableAtDirectPlayFlag(m, c, r); }
void a6ad::ResetCharacterClassIKNodeInterpInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3298u); e.si(2, nb::ResetCharacterClassIKNodeInterpInfo(e.i(4))); }
void ResetCharacterClassIKNodeInterpInfo_0x10c3298(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCharacterClassIKNodeInterpInfo(m, c, r); }
void getoptnodephysicalnodeid_0x10c3328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3328u); e.si(2, nb::getoptnodephysicalnodeid(e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetCharacterClassNodeMatQuaternionPos_0x10c3360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3360u); e.si(2, nb::GetCharacterClassNodeMatQuaternionPos(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void a6ad::EnableCharacterObjAdditionMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3448u); e.si(2, nb::EnableCharacterObjAdditionMotion(e.i(4))); }
void EnableCharacterObjAdditionMotion_0x10c3448(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::EnableCharacterObjAdditionMotion(m, c, r); }
void a6ad::DisableCharacterObjAdditionMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3478u); e.si(2, nb::DisableCharacterObjAdditionMotion(e.i(4))); }
void DisableCharacterObjAdditionMotion_0x10c3478(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DisableCharacterObjAdditionMotion(m, c, r); }
void a6ad::DisableCharacterObjAddParentVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c34a8u); e.si(2, nb::DisableCharacterObjAddParentVelocity(e.i(4))); }
void DisableCharacterObjAddParentVelocity_0x10c34a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DisableCharacterObjAddParentVelocity(m, c, r); }
void a6ad::EnableCharacterObjAddParentVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c34d8u); e.si(2, nb::EnableCharacterObjAddParentVelocity(e.i(4))); }
void EnableCharacterObjAddParentVelocity_0x10c34d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::EnableCharacterObjAddParentVelocity(m, c, r); }
void ReleaseCharacterClassAddMotSyncAnimAll_0x10c3508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c3508u); e.si(2, nb::ReleaseCharacterClassAddMotSyncAnimAll(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::manager_sub_010C35F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c35f0u); e.si(2, nb::manager_sub_010C35F0(e.i(4))); }
void manager_sub_010C35F0_0x10c35f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010C35F0(m, c, r); }
void lift_d1::SetCharacterClassGazeAdditionChannelInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c66f0u); e.si(2, nb::SetCharacterClassGazeAdditionChannelInfo(e.i(4), e.i(5), e.f(12), e.f(13))); }
void SetCharacterClassGazeAdditionChannelInfo_0x10c66f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterClassGazeAdditionChannelInfo(m, c, r); }
void lift_d1::AddCharacterClassSubGeometriesOfMatrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c6a88u); float r1; e.si(2, nb::AddCharacterClassSubGeometriesOfMatrix(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(9), e.i(10), e.f(0), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void AddCharacterClassSubGeometriesOfMatrix_0x10c6a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddCharacterClassSubGeometriesOfMatrix(m, c, r); }
void lift_d1::InitGazeAddChannelDef(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c6ce8u); nb::InitGazeAddChannelDef(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void InitGazeAddChannelDef_0x10c6ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitGazeAddChannelDef(m, c, r); }
void lift_d1::manager_sub_010C9888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c9888u); e.si(2, nb::manager_sub_010C9888(e.i(4), e.i(5))); }
void manager_sub_010C9888_0x10c9888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010C9888(m, c, r); }
void lift_d1::GetControlCheckStatusFromGP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c99f8u); e.sf(0, nb::GetControlCheckStatusFromGP(e.i(4), e.i(5), e.f(0), e.i(29))); }
void GetControlCheckStatusFromGP_0x10c99f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetControlCheckStatusFromGP(m, c, r); }
void lift_d1::PredictMotionOrientByScriptCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10c9de8u); e.si(2, nb::PredictMotionOrientByScriptCtrl(e.i(4), e.i(5), e.i(29))); }
void PredictMotionOrientByScriptCtrl_0x10c9de8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PredictMotionOrientByScriptCtrl(m, c, r); }
void lift_d1::ChangeCharacterObjControlTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbbb8u); nb::ChangeCharacterObjControlTarget(e.i(4), e.i(5)); }
void ChangeCharacterObjControlTarget_0x10cbbb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCharacterObjControlTarget(m, c, r); }
void lift_d1::ChangeCharacterObjControlledTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbbe0u); nb::ChangeCharacterObjControlledTarget(e.i(4), e.i(5), e.i(6), e.i(7)); }
void ChangeCharacterObjControlledTarget_0x10cbbe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCharacterObjControlledTarget(m, c, r); }
void CharaCtrlSearchControlChange_0x10cbc58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbc58u); e.si(2, nb::CharaCtrlSearchControlChange(e.i(4), e.i(5))); }
void lift_d1::CheckControlDefByStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbe38u); e.si(2, nb::CheckControlDefByStatus(e.i(4), e.i(5))); }
void CheckControlDefByStatus_0x10cbe38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckControlDefByStatus(m, c, r); }
void lift_d1::CharaCtrlPlayableControl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbf08u); e.sf(0, nb::CharaCtrlPlayableControl(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void CharaCtrlPlayableControl_0x10cbf08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CharaCtrlPlayableControl(m, c, r); }
void CharaCtrlPlayableControlExt_0x10cbf40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbf40u); e.sf(0, nb::CharaCtrlPlayableControlExt(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void lift_d1::CharaCtrlAIControl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cbf78u); e.sf(0, nb::CharaCtrlAIControl(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void CharaCtrlAIControl_0x10cbf78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CharaCtrlAIControl(m, c, r); }
void lift_d1::CharaCtrlResetCtrlStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc030u); e.si(2, nb::CharaCtrlResetCtrlStatus(e.i(4), e.i(29))); }
void CharaCtrlResetCtrlStatus_0x10cc030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CharaCtrlResetCtrlStatus(m, c, r); }
void lift_d1::CharaCtrlResetPlayableCtrlStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc2a8u); nb::CharaCtrlResetPlayableCtrlStatus(e.i(4), e.i(29)); }
void CharaCtrlResetPlayableCtrlStatus_0x10cc2a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CharaCtrlResetPlayableCtrlStatus(m, c, r); }
void a7ad::CharaCtrlSetScriptCtrlStatusCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc408u); e.si(2, nb::CharaCtrlSetScriptCtrlStatusCallBack(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CharaCtrlSetScriptCtrlStatusCallBack_0x10cc408(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CharaCtrlSetScriptCtrlStatusCallBack(m, c, r); }
void lift_d1::InitScriptControlButtonCallBack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc4f0u); nb::InitScriptControlButtonCallBack(e.i(4)); }
void InitScriptControlButtonCallBack_0x10cc4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitScriptControlButtonCallBack(m, c, r); }
void CheckParentCharOrLwsOrient_0x10cc538(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc538u); e.si(2, nb::CheckParentCharOrLwsOrient(e.i(4), e.i(5), e.i(29))); }
void lift_d1::ForceAcceptMotionControlChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc6c8u); nb::ForceAcceptMotionControlChange(e.i(4), e.i(5)); }
void ForceAcceptMotionControlChange_0x10cc6c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceAcceptMotionControlChange(m, c, r); }
void a6ad::getMotionPrintTarget(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc6e8u); e.si(2, nb::getMotionPrintTarget()); }
void getMotionPrintTarget_0x10cc6e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionPrintTarget(m, c, r); }
void a6ad::getLocalAccelDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc6f8u); e.si(2, nb::getLocalAccelDispFlag()); }
void getLocalAccelDispFlag_0x10cc6f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLocalAccelDispFlag(m, c, r); }
void a6ad::getScriptSwitchDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc708u); e.si(2, nb::getScriptSwitchDispSw()); }
void getScriptSwitchDispSw_0x10cc708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getScriptSwitchDispSw(m, c, r); }
void a6ad::resetOutsideScriptCtrlStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc718u); nb::resetOutsideScriptCtrlStatus(e.i(4)); }
void resetOutsideScriptCtrlStatus_0x10cc718(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::resetOutsideScriptCtrlStatus(m, c, r); }
void a6ad::GetPadControlFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc720u); e.si(2, nb::GetPadControlFlag()); }
void GetPadControlFlag_0x10cc720(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetPadControlFlag(m, c, r); }
void lift_d1::YattsukeSetPlayerR1ON(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc778u); nb::YattsukeSetPlayerR1ON(e.i(4)); }
void YattsukeSetPlayerR1ON_0x10cc778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::YattsukeSetPlayerR1ON(m, c, r); }
void lift_d1::SendCharaAttackMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc8c0u); float r1; e.si(2, nb::SendCharaAttackMsg(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SendCharaAttackMsg_0x10cc8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendCharaAttackMsg(m, c, r); }
void SendCharaControlChangeMsg_0x10cc9b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cc9b8u); e.sf(0, nb::SendCharaControlChangeMsg(e.i(4), e.i(5), e.i(29))); }
void SendCharaControlledChangeMsg_0x10cca08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cca08u); e.sf(0, nb::SendCharaControlledChangeMsg(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::SendCharaMotionSyncStartMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cca98u); nb::SendCharaMotionSyncStartMsg(e.i(4), e.i(5), e.i(29)); }
void SendCharaMotionSyncStartMsg_0x10cca98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SendCharaMotionSyncStartMsg(m, c, r); }
void SendCharaAddMotionSyncStartMsg_0x10ccae8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccae8u); e.sf(0, nb::SendCharaAddMotionSyncStartMsg(e.i(4), e.i(5), e.i(29))); }
void a7ad::SendCharaNodeParentSetMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccb38u); e.si(2, nb::SendCharaNodeParentSetMsg(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SendCharaNodeParentSetMsg_0x10ccb38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SendCharaNodeParentSetMsg(m, c, r); }
void lift_d1::manager_sub_010CCBE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccbe8u); nb::manager_sub_010CCBE8(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29)); }
void manager_sub_010CCBE8_0x10ccbe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CCBE8(m, c, r); }
void lift_d1::manager_sub_010CCF30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ccf30u); e.sf(0, nb::manager_sub_010CCF30(e.i(4), e.f(12), e.i(29))); }
void manager_sub_010CCF30_0x10ccf30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CCF30(m, c, r); }
void lift_d1::ResetCharacterClassAnimeFrameTableInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cd308u); nb::ResetCharacterClassAnimeFrameTableInfo(e.i(4)); }
void ResetCharacterClassAnimeFrameTableInfo_0x10cd308(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassAnimeFrameTableInfo(m, c, r); }
void lift_d1::manager_sub_010CD400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10cd400u); nb::manager_sub_010CD400(e.i(4), e.f(12)); }
void manager_sub_010CD400_0x10cd400(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010CD400(m, c, r); }
void manager_sub_010CE138_0x10ce138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ce138u); e.si(2, nb::manager_sub_010CE138(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void manager_sub_010D1EE0_0x10d1ee0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d1ee0u); e.si(2, nb::manager_sub_010D1EE0(e.i(4), e.f(12), e.i(29))); }
void lift_d1::OptimizeMotionOrient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2848u); nb::OptimizeMotionOrient(e.i(4)); }
void OptimizeMotionOrient_0x10d2848(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::OptimizeMotionOrient(m, c, r); }
void a6ad::SearchSubAnimation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2a38u); e.si(2, nb::SearchSubAnimation(e.i(4), e.i(5))); }
void SearchSubAnimation_0x10d2a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SearchSubAnimation(m, c, r); }
void a6ad::RequestCharacterClassMotionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ab0u); e.si(2, nb::RequestCharacterClassMotionChange(e.i(4), e.i(5), e.i(6))); }
void RequestCharacterClassMotionChange_0x10d2ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCharacterClassMotionChange(m, c, r); }
void a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2b80u); e.si(2, nb::RequestCharacterClassMotionDirectionByGPAirBalanceDir(e.i(4))); }
void RequestCharacterClassMotionDirectionByGPAirBalanceDir_0x10d2b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCharacterClassMotionDirectionByGPAirBalanceDir(m, c, r); }
void lift_d1::ResetCharacterClassMotionShiftInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2bf0u); nb::ResetCharacterClassMotionShiftInfo(e.i(2), e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void ResetCharacterClassMotionShiftInfo_0x10d2bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetCharacterClassMotionShiftInfo(m, c, r); }
void lift_d1::DebugCallCharacterObjMotionLeaveFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2c30u); nb::DebugCallCharacterObjMotionLeaveFunc(e.i(4), e.i(29)); }
void DebugCallCharacterObjMotionLeaveFunc_0x10d2c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugCallCharacterObjMotionLeaveFunc(m, c, r); }
void lift_d1::SetCharacterObjDemoCutFinishFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2cb0u); nb::SetCharacterObjDemoCutFinishFlag(e.i(4), e.i(5)); }
void SetCharacterObjDemoCutFinishFlag_0x10d2cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjDemoCutFinishFlag(m, c, r); }
void a6ad::CancelCharacterClassMotionChange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2cd8u); nb::CancelCharacterClassMotionChange(e.i(4)); }
void CancelCharacterClassMotionChange_0x10d2cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CancelCharacterClassMotionChange(m, c, r); }
void lift_d1::getTurnLimitInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2ce8u); e.sf(0, nb::getTurnLimitInterp(e.f(12), e.f(13), e.f(14), e.f(15))); }
void getTurnLimitInterp_0x10d2ce8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getTurnLimitInterp(m, c, r); }
void lift_d1::getRatioFromInterp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2d48u); e.sf(0, nb::getRatioFromInterp(e.f(12), e.f(13))); }
void getRatioFromInterp_0x10d2d48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getRatioFromInterp(m, c, r); }
void lift_d1::PredictMotionChangeState(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2d90u); nb::PredictMotionChangeState(e.i(4), e.i(5), e.i(6), e.i(29)); }
void PredictMotionChangeState_0x10d2d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::PredictMotionChangeState(m, c, r); }
void lift_d1::FinishCharacterObjAllAdditionMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2eb0u); nb::FinishCharacterObjAllAdditionMotion(e.i(4), e.i(29)); }
void FinishCharacterObjAllAdditionMotion_0x10d2eb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FinishCharacterObjAllAdditionMotion(m, c, r); }
void a6ad::getMotionInterpMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fc8u); e.si(2, nb::getMotionInterpMode()); }
void getMotionInterpMode_0x10d2fc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionInterpMode(m, c, r); }
void a6ad::getJumpSpeedLimitEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fd8u); e.si(2, nb::getJumpSpeedLimitEnableFlag()); }
void getJumpSpeedLimitEnableFlag_0x10d2fd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getJumpSpeedLimitEnableFlag(m, c, r); }
void lift_d1::callEntryFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d2fe8u); nb::callEntryFunc(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void callEntryFunc_0x10d2fe8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::callEntryFunc(m, c, r); }
void lift_d1::SetMotionMinimumSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3240u); float r1; e.si(2, nb::SetMotionMinimumSpeed(e.i(4), r1)); e.sf(0, r1); }
void SetMotionMinimumSpeed_0x10d3240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetMotionMinimumSpeed(m, c, r); }
void lift_d1::SetMotionMaximumSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d3280u); float r1; e.si(2, nb::SetMotionMaximumSpeed(e.i(4), r1)); e.sf(0, r1); }
void SetMotionMaximumSpeed_0x10d3280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetMotionMaximumSpeed(m, c, r); }
void lift_d1::ContinueMotionCurrentSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d32c0u); float r1; e.si(2, nb::ContinueMotionCurrentSpeed(e.i(4), r1)); e.sf(0, r1); }
void ContinueMotionCurrentSpeed_0x10d32c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ContinueMotionCurrentSpeed(m, c, r); }
void a7ad::checkShift(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d32f0u); float r1; e.si(2, nb::checkShift(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void checkShift_0x10d32f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::checkShift(m, c, r); }
void lift_d1::SetCharacterObjMotionJumpSpeedLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10d37a8u); e.si(2, nb::SetCharacterObjMotionJumpSpeedLimit(e.i(5))); }
void SetCharacterObjMotionJumpSpeedLimit_0x10d37a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCharacterObjMotionJumpSpeedLimit(m, c, r); }
#endif
