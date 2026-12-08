// nb_native_14.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    tick(8);
    CopyGeometryPointer(fr, n2 + 192);
    uint32_t nd;
    float xd;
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
    tick(8);
    CopyGeometryPointer(fr, (uint32_t)p1 + 192);
    uint32_t nd;
    float xd;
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
    tick(8);
    CopyGeometryPointer(fr, n2 + 192);
    uint32_t nd;
    float xd;
    slot::charrootdyn_updateCharacterClassParentGeometry(n2, g::a_001e0fd0, n2 + 3088, fr, xd, nd, 0x10eb828u);
    float x1;
    const int32_t n3 = slot::manager_sub_010E9260(n1, n2, fr, fr, x1, nd, 0x10eb83cu);
    r_f0 = x1;
    return n3;
}

// xzfit (0x10eb858)
int32_t xzfit(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    slot::GetAnimationClass(n1, fr, xd, nd, 0x10eb8acu);
    float x4;
    const int32_t n6 = slot::manager_sub_010EA718(n1, n2, n3, n4, n5, x1, x2, x3, sp, x4, nd, 0x0u);
    r_f0 = x4;
    return n6;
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

// UpdateFogCol (0x10ed440)
float UpdateFogCol(gptr<S4326> p1, gptr<S4327> p2)
{
    const float x1 = p2->f32_0000;
    const float x2 = fin(x1);
    if (2.1474836e+09f > x2)
        p1->i8_004e = toint(x1);
    else
        p1->i8_004e = toint(x2 - 2.1474836e+09f) | 0x80000000u;
    const float x3 = p2->f32_0004;
    const float x4 = fin(x3);
    if (2.1474836e+09f > x4)
        p1->i8_004f = toint(x3);
    else
        p1->i8_004f = toint(x4 - 2.1474836e+09f) | 0x80000000u;
    const float x5 = p2->f32_0008;
    const float x6 = fin(x5);
    if (2.1474836e+09f > x6)
        p1->i8_0050 = toint(x5);
    else
        p1->i8_0050 = toint(x6 - 2.1474836e+09f) | 0x80000000u;
    p1->f32_0058 = p2->f32_0010;
    p1->f32_005c = p2->f32_0014;
    p1->f32_0060 = p2->f32_0018;
    p1->f32_0064 = p2->f32_0020;
    const float x7 = p2->f32_0024;
    p1->f32_0068 = x7;
    p1->f32_006c = p2->f32_0028;
    return x7;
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

// SetLayoutObjSubDispFunc (0x10f1e28)
void SetLayoutObjSubDispFunc(gptr<S4445> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n3, n4, n5, n6, n7;
    uint32_t p2, nd, p3;
    float xd;
    n3 = p1->u8_0008;
    if ((uint32_t)(n3 - 9) < 14u)
    {
        switch (n3 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f1eb4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f1eb4;
        }
        case 2:
        {
            n4 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f1e78u);
            p2 = n4 + 112;
            goto L_10f1eb4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f1eb0;
        }
        case 8:
        {
            n5 = z2c::dynamic_cast_to_camera_obj(p1);
            n6 = z2c::get_camera_obj_layout_class(n5);
            p2 = n6;
            goto L_10f1eb4;
        }
        case 10:
        {
            n7 = GetLightClass(p1);
            p2 = n7;
            goto L_10f1eb4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f1eb0:;
    p2 = 0;
L_10f1eb4:;
    if (p2 == 0)
        return;
    p3 = at<int32_t>(p2 + 320);
    at<int32_t>(p3 + 228) = n2;
    at<int32_t>(p3 + 212) = n1;
}

// ForceDeleteLayoutObjChildLink (0x10f2020)
void ForceDeleteLayoutObjChildLink(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7, n8, n9, n10;
    uint32_t nd;
    float xd;
    n7 = p1->u8_0008;
    if ((uint32_t)(n7 - 9) >= 14u)
        n8 = 0;
    else
    {
        switch (n7 - 9)
        {
        case 0: case 4: case 13:
        {
            n8 = (uint32_t)p1 + 144;
            goto L_10f20a4;
        }
        case 1:
        {
            n8 = (uint32_t)p1 + 32;
            goto L_10f20a4;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2068u);
            n8 = n9 + 112;
            goto L_10f20a4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n8 = 0;
            goto L_10f20a4;
        }
        case 8:
        {
            tick(8);
            n10 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n8 = z2c::get_camera_obj_layout_class(n10);
            goto L_10f20a8;
        }
        case 10:
        {
            tick(8);
            n8 = GetLightClass(p1);
            goto L_10f20a8;
        }
        default: __builtin_unreachable();
        }
    }
L_10f20a4:;
L_10f20a8:;
    DeleteAllTwoWayLink(n8 + 268, g::a_010f3780, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr + 16);
}

// ForceParentLayoutObj (0x10f20c0)
int32_t ForceParentLayoutObj(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f20e4u);
    const int32_t n2 = slot::GetGeometryPointerObject(p1, xd, nd, 0x10f20f4u);
    const int32_t n3 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x10f2100u);
    CopyGeometryPointer(p2 + 192, p1);
    if (at<int32_t>(p2 + 292) != 0)
    {
        if (n3 == n2)
            return 0;
        slot::DeleteTwoWayLink(p2 + 256, xd, nd, 0x10f2138u);
    }
    else
        at<int32_t>(p2 + 292) = 1;
    if (n2 != 0)
    {
        const int32_t n4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x10f2148u);
        slot::AddTwoWayLinkNext(n4 + 268, p2 + 256, xd, nd, 0x10f2154u);
    }
    return 0;
}

// ForceUnparentLayoutObjChildLink (0x10f21b8)
int32_t ForceUnparentLayoutObjChildLink(gptr<S4452> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7, n8, n9, n10;
    uint32_t nd;
    float xd;
    n7 = p1->u8_0008;
    if ((uint32_t)(n7 - 9) >= 14u)
        n8 = 0;
    else
    {
        switch (n7 - 9)
        {
        case 0: case 4: case 13:
        {
            n8 = (uint32_t)p1 + 144;
            goto L_10f223c;
        }
        case 1:
        {
            n8 = (uint32_t)p1 + 32;
            goto L_10f223c;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2200u);
            n8 = n9 + 112;
            goto L_10f223c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n8 = 0;
            goto L_10f223c;
        }
        case 8:
        {
            tick(8);
            n10 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n8 = z2c::get_camera_obj_layout_class(n10);
            goto L_10f2240;
        }
        case 10:
        {
            tick(8);
            n8 = GetLightClass(p1);
            goto L_10f2240;
        }
        default: __builtin_unreachable();
        }
    }
L_10f223c:;
L_10f2240:;
    return DeleteAllTwoWayLink(n8 + 268, g::a_010f3670, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr + 16);
}

// SetLayoutClassRootQuaternion (0x10f2258)
int32_t SetLayoutClassRootQuaternion(gptr<S1623> p1, gptr<S1518> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const gptr<S1518> p3 = p1->p_013c;
    p3->q_0000 = p2->q_0000;
    if (p1->p_0124 == 0)
    {
        r_f0 = x1;
        return p3;
    }
    uint32_t nd;
    float xd;
    slot::GetGeometryPointerQuaternion(fr, (uint32_t)p1 + 192, fr, xd, nd, 0x10f2294u);
    z2c::DivQuaternion((uint32_t)p1 + 96, p2, fr);
    r_f0 = 0.0f;
    return 0;
}

// GetLayoutClassObjectName (0x10f2490)
int32_t GetLayoutClassObjectName(gptr<S4453> p1)
{
    const uint32_t p2 = p1->i32_0144;
    if (p2 == 0)
        return g::a_01193a20;
    const uint32_t p3 = at<int32_t>(p2);
    if (p3 == 0)
        return g::a_01193a20;
    const int32_t n1 = at<int32_t>(p3 + 32);
    return modelGetName(n1);
}

// SetLayoutObjAccessSwitchThisObjOnly (0x10f2ba8)
int32_t SetLayoutObjAccessSwitchThisObjOnly(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n8, n9, n10, n11, n12, n14;
    uint32_t p2, nd;
    n8 = p1->u8_0008;
    if ((uint32_t)(n8 - 9) < 14u)
    {
        switch (n8 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f2c34;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2c34;
        }
        case 2:
        {
            n9 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x10f2bf8u);
            p2 = n9 + 112;
            goto L_10f2c34;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f2c30;
        }
        case 8:
        {
            tick(8);
            n10 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n11 = z2c::get_camera_obj_layout_class(n10);
            p2 = n11;
            goto L_10f2c34;
        }
        case 10:
        {
            tick(8);
            n12 = GetLightClass(p1);
            p2 = n12;
            goto L_10f2c34;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2c30:;
    p2 = 0;
L_10f2c34:;
    if (p2 == 0 || at<int8_t>(p2 + 440) == n1)
        return 0;
    n14 = at<int32_t>(p2 + 384);
    at<int8_t>(p2 + 440) = n1;
    if (n14 != 0)
    {
        tick(8);
        SetClothAccessSwitch(at<int32_t>(p2 + 376), n1, n2, n3, n4, n5, n6, n7, x1, fr);
    }
    return p2;
}

// SetLayoutClassScaleElem (0x10f2db0)
float SetLayoutClassScaleElem(gptr<S4395> p1, gptr<S4467> p2, int32_t n1)
{
    float x1, x2, x3, x4, x5;
    p1->q_0090 = p2->q_0000;
    x1 = p1->f32_0094;
    x2 = fin(x1);
    x3 = p1->f32_0090;
    x4 = fin(x3);
    if (x2 >= x4)
    {
        x3 = p1->f32_0098;
        if (fin(x3) >= x2)
            x5 = x3;
        else
        {
            x5 = x3;
            x3 = x1;
        }
    }
    else
    {
        x5 = p1->f32_0098;
        if (fin(x5) >= x4)
        {
            p1->f32_009c = x5;
            goto L_10f2e14;
        }
    }
    p1->f32_009c = x3;
L_10f2e14:;
    if (n1 == 0)
    {
        p1->q_00a0 = g::q_001e0fd0;
        return x5;
    }
    return iosGetScaleInverseVector((uint32_t)p1 + 160, (uint32_t)p1 + 144);
}

// CheckLayoutObjChainExist (0x10f2e40)
int32_t CheckLayoutObjChainExist(gptr<S4468> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1, n2, n3, n4, n5, n6;
    uint32_t p2, nd;
    float xd;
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
            goto L_10f2ec4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2ec4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2e88u);
            p2 = n2 + 112;
            goto L_10f2ec4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f2ec4;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            n4 = z2c::get_camera_obj_layout_class(n3);
            p2 = n4;
            goto L_10f2ec4;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f2ec4;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2ec4:;
    if (p2 == 0)
        return 0;
    n6 = at<int32_t>(p2 + 376);
    return CheckClothChainExist(n6);
}

// SetLayoutObjDebugResetFunc (0x10f2ee8)
void SetLayoutObjDebugResetFunc(gptr<S4470> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2, n3, n4;
    uint32_t p2, nd, p3, p4;
    float xd;
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f2f6c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f2f6c;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f2f30u);
            p2 = n3 + 112;
            goto L_10f2f6c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f2f68;
        }
        case 8:
        {
            n4 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = z2c::get_camera_obj_layout_class(n4);
            at<int32_t>(p3 + 332) = n1;
            return;
        }
        case 10:
        {
            p4 = GetLightClass(p1);
            at<int32_t>(p4 + 332) = n1;
            return;
        }
        default: __builtin_unreachable();
        }
    }
L_10f2f68:;
    p2 = 0;
L_10f2f6c:;
    at<int32_t>(p2 + 332) = n1;
}

// CallLayoutObjDebugResetFunc (0x10f2f80)
float CallLayoutObjDebugResetFunc(gptr<S1105> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1, n2, n3, n4, n6, n10, n7, n5, n8, n11, n9;
    uint32_t p2, nd, p3, p4;
    float x4, x3, x9, x7, x2, x5, x8, x6;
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
            goto L_10f300c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f300c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, x1, nd, 0x10f2fd0u);
            p2 = n2 + 112;
            goto L_10f300c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f300c;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            p3 = z2c::get_camera_obj_layout_class(n3);
            n4 = at<int32_t>(p3 + 332);
            goto L_10f3010;
        }
        case 10:
        {
            tick(8);
            p4 = GetLightClass(p1);
            n4 = at<int32_t>(p4 + 332);
            goto L_10f3010;
        }
        default: __builtin_unreachable();
        }
    }
L_10f300c:;
    n4 = at<int32_t>(p2 + 332);
L_10f3010:;
    if (n4 == 0)
        return x1;
    slot::dyn(n4, p1, n5, n6, n7, n8, n9, n10, n11, x2, x3, x4, x5, x6, x7, x8, x9, fr, x1, 0x10f3020u);
    return x1;
}

// GetLayoutClassCollisionBoundaryInfo (0x10f3030)
int32_t GetLayoutClassCollisionBoundaryInfo(gptr<S4471> p1, gptr<S4472> p2)
{
    const gptr<S9715> p3 = p2->p_0184;
    if (p3 == 0)
    {
        p1->q_0000 = g::q_001e0f90;
        return -1;
    }
    const uint32_t p4 = p3->i32_0020;
    p1->q_0000 = p2->p_0134->q_0000;
    p1->f32_000c = fin(at<float>(p4 + 44)) * fin(p2->f32_0090);
    return 0;
}

// SetLayoutObjCollisionEnableFlag (0x10f3080)
void SetLayoutObjCollisionEnableFlag(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2, n3, n4, n5, n6;
    uint32_t p2, nd;
    float xd;
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 9) < 14u)
    {
        switch (n2 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f3104;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3104;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f30c8u);
            p2 = n3 + 112;
            goto L_10f3104;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f3100;
        }
        case 8:
        {
            n4 = z2c::dynamic_cast_to_camera_obj(p1);
            n5 = z2c::get_camera_obj_layout_class(n4);
            p2 = n5;
            goto L_10f3104;
        }
        case 10:
        {
            n6 = GetLightClass(p1);
            p2 = n6;
            goto L_10f3104;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3100:;
    p2 = 0;
L_10f3104:;
    if (at<int32_t>(p2 + 372) != 0)
    {
        at<int8_t>(p2 + 443) = n1;
        return;
    }
}

// GetLayoutObjCollisionEnableFlag (0x10f3120)
int32_t GetLayoutObjCollisionEnableFlag(gptr<S4473> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1, n2, n3;
    uint32_t p2, nd, p3, p4;
    float xd;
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
            goto L_10f31a4;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f31a4;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3168u);
            p2 = n2 + 112;
            goto L_10f31a4;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f31a4;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = z2c::get_camera_obj_layout_class(n3);
            return at<int8_t>(p3 + 443);
        }
        case 10:
        {
            p4 = GetLightClass(p1);
            return at<int8_t>(p4 + 443);
        }
        default: __builtin_unreachable();
        }
    }
L_10f31a4:;
    return at<int8_t>(p2 + 443);
}

// ChangeLayoutObjCollisionResourceAttribute (0x10f31c0)
uint64_t ChangeLayoutObjCollisionResourceAttribute(gptr<S4482> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1, n2, n3, n4;
    uint32_t p2, nd, p3, p4, p5;
    float xd;
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) < 14u)
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            p2 = (uint32_t)p1 + 144;
            goto L_10f326c;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f326c;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3230u);
            p2 = n2 + 112;
            goto L_10f326c;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            goto L_10f3268;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            p3 = z2c::get_camera_obj_layout_class(n3);
            p4 = at<int32_t>(p3 + 388);
            goto L_10f3270;
        }
        case 10:
        {
            p5 = GetLightClass(p1);
            p4 = at<int32_t>(p5 + 388);
            goto L_10f3270;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3268:;
    p2 = 0;
L_10f326c:;
    p4 = at<int32_t>(p2 + 388);
L_10f3270:;
    n4 = at<int32_t>(p4 + 32);
    if (n4 == 0)
        return sx64(p4);
    return ChangeCollisionResourceAttribute(n4, w1, w2, w3, w4, w5, w6);
}

// SaveLayoutObjGeo (0x10f32e0)
int32_t SaveLayoutObjGeo(gptr<S4483> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1, n2, n3, n4, n5, n7, n8, n10, n14, n11, n12, n13, n9, n15;
    uint32_t p2, nd;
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
            goto L_10f3364;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3364;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3328u);
            p2 = n2 + 112;
            goto L_10f3364;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f3364;
        }
        case 8:
        {
            tick(8);
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n4 = z2c::get_camera_obj_layout_class(n3);
            p2 = n4;
            goto L_10f3364;
        }
        case 10:
        {
            tick(8);
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f3364;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3364:;
    if (p2 == 0)
        return -2;
    n7 = at<int32_t>(p2 + 400);
    if (n7 == 0)
        n8 = 0;
    else
    {
        slot::dyn(n7, at<int32_t>(p2 + 420), n9, n10, n11, n12, n13, n14, n15, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x10f3380u);
        n8 = 1;
    }
    return n8 != 0 ? 0 : -1;
}

// GetLayoutParentObj (0x10f3420)
int32_t GetLayoutParentObj(gptr<S4486> p1)
{
    if (p1->i32_0124 == 0)
        return 0;
    uint32_t nd;
    float xd;
    return slot::GetGeometryPointerObject((uint32_t)p1 + 192, xd, nd, 0x0u);
}

// GetAliasLayoutObjWorkSize (0x10f34a0)
int32_t GetAliasLayoutObjWorkSize(gptr<S1114> p1)
{
    const gptr<S5574> p2 = p1->p_000c;
    if (p2 == 0)
        return 0;
    const int32_t n2 = at<int32_t>(p2->i32_0008 + 32);
    return GetClothWorkSize(n2);
}

// UpdateAliasLayoutObjClothGeometry (0x10f34d0)
void UpdateAliasLayoutObjClothGeometry(gptr<S4487> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;
    uint32_t p2, nd, p3, p4, p5, p6;
    float xd;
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
            goto L_10f3554;
        }
        case 1:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_10f3554;
        }
        case 2:
        {
            n2 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f3518u);
            p2 = n2 + 112;
            goto L_10f3554;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p2 = 0;
            goto L_10f3554;
        }
        case 8:
        {
            n3 = z2c::dynamic_cast_to_camera_obj(p1);
            n4 = z2c::get_camera_obj_layout_class(n3);
            p2 = n4;
            goto L_10f3554;
        }
        case 10:
        {
            n5 = GetLightClass(p1);
            p2 = n5;
            goto L_10f3554;
        }
        default: __builtin_unreachable();
        }
    }
L_10f3554:;
    if (at<int32_t>(p2 + 384) == 0)
        return;
    p3 = at<int32_t>(p2 + 404);
    n6 = at<uint8_t>(p3 + 8);
    if ((uint32_t)(n6 - 9) >= 14u)
        p4 = 0;
    else
    {
        switch (n6 - 9)
        {
        case 0: case 4: case 13:
        {
            p4 = p3 + 144;
            goto L_10f35dc;
        }
        case 1:
        {
            p4 = p3 + 32;
            goto L_10f35dc;
        }
        case 2:
        {
            n7 = slot::GetScriptLayoutClass(p3, fr, xd, nd, 0x10f35a0u);
            p4 = n7 + 112;
            goto L_10f35dc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            p4 = 0;
            goto L_10f35dc;
        }
        case 8:
        {
            n8 = z2c::dynamic_cast_to_camera_obj(p3);
            n9 = z2c::get_camera_obj_layout_class(n8);
            p4 = n9;
            goto L_10f35dc;
        }
        case 10:
        {
            n10 = GetLightClass(p3);
            p4 = n10;
            goto L_10f35dc;
        }
        default: __builtin_unreachable();
        }
    }
L_10f35dc:;
    p5 = at<int32_t>(p4 + 412);
    if (p5 == 0)
    {
        p6 = at<int32_t>(p2 + 412);
        at<int32_t>(p6 + 128) = 0;
        at<int32_t>(at<int32_t>(p2 + 412) + 132) = 0;
        at<q128>(at<int32_t>(p2 + 412) + 96) = g::q_001e0f90;
        at<q128>(at<int32_t>(p2 + 412) + 112) = g::q_001e0f90;
    }
    else
    {
        at<float>(at<int32_t>(p2 + 412) + 128) = at<float>(p5 + 128);
        at<float>(at<int32_t>(p2 + 412) + 132) = at<float>(at<int32_t>(p4 + 412) + 132);
        at<q128>(at<int32_t>(p2 + 412) + 96) = at<q128>(at<int32_t>(p4 + 412) + 96);
        at<q128>(at<int32_t>(p2 + 412) + 112) = at<q128>(at<int32_t>(p4 + 412) + 112);
    }
}

// manager_sub_010F3670 (0x10f3670)
int32_t manager_sub_010F3670(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1, n2, n3, n4, n5;
    uint32_t nd, p2;
    float xd;
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 9) >= 14u)
        n2 = 0;
    else
    {
        switch (n1 - 9)
        {
        case 0: case 4: case 13:
        {
            n2 = (uint32_t)p1 + 144;
            goto L_10f36fc;
        }
        case 1:
        {
            n2 = (uint32_t)p1 + 32;
            goto L_10f36fc;
        }
        case 2:
        {
            n3 = slot::GetScriptLayoutClass(p1, fr, xd, nd, 0x10f36c0u);
            n2 = n3 + 112;
            goto L_10f36fc;
        }
        case 3: case 5: case 6: case 7: case 9: case 11: case 12:
        {
            n2 = 0;
            goto L_10f36fc;
        }
        case 8:
        {
            tick(8);
            n4 = z2c::dynamic_cast_to_camera_obj(p1);
            tick(8);
            n2 = z2c::get_camera_obj_layout_class(n4);
            goto L_10f36fc;
        }
        case 10:
        {
            tick(8);
            n2 = GetLightClass(p1);
            goto L_10f36fc;
        }
        default: __builtin_unreachable();
        }
    }
L_10f36fc:;
    if (n2 == 0)
    {
        tick(8);
        n5 = GetSubLinkClass(p1);
        if (n5 == 0)
            return n5;
        return slot::isysRequestDeleteObj(p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 16, xd, nd, 0x0u);
    }
    p2 = slot::GetLayoutClass(p1, fr, xd, nd, 0x10f370cu);
    n5 = at<int32_t>(p2 + 292);
    if (n5 == 0)
        return n5;
    at<q128>(p2 + 96) = at<q128>(at<int32_t>(p2 + 316));
    slot::SetGeometryPointerGlobalState(p2 + 192, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10f373cu);
    n5 = slot::DeleteTwoWayLink(p2 + 256, xd, nd, 0x10f3744u);
    at<int32_t>(p2 + 292) = 0;
    return n5;
}

// manager_sub_010F3780 (0x10f3780)
int32_t manager_sub_010F3780(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    float x9;
    uint32_t nd;
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// manager_sub_010F3798 (0x10f3798)
int32_t manager_sub_010F3798(int32_t n1, uint32_t sp)
{
    return FlushLayoutObjImmediate(n1, sp);
}

// manager_sub_010F37B0 (0x10f37b0)
int32_t manager_sub_010F37B0(int32_t n1, uint32_t sp)
{
    uint32_t nd;
    float xd;
    return slot::FlushLayoutObj(n1, sp, xd, nd, 0x0u);
}

// manager_sub_010F37C8 (0x10f37c8)
int32_t manager_sub_010F37C8(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    gsRegBegin();
    const int32_t n1 = getDrawScreenWidth();
    const uint32_t n2 = getDrawScreenHeight();
    const uint32_t n3 = getFrameBufferSizeFBP();
    uint32_t nd;
    float xd;
    slot::gsReg(0x4cull, sx64(n3 | 0x40000u), xd, nd, 0x10f3814u);
    slot::gsReg(0x18ull, 0x780000007800ull, xd, nd, 0x10f3828u);
    slot::gsReg(0x40ull, 0xff000000ff0000ull, xd, nd, 0x10f3840u);
    slot::gsReg(0x4aull, 0ull, xd, nd, 0x10f384cu);
    slot::gsReg(0x3bull, 0x8000000080ull, xd, nd, 0x10f3860u);
    slot::gsReg(0x47ull, 0x31001ull, xd, nd, 0x10f3870u);
    slot::gsReg(0x42ull, 0x44ull, xd, nd, 0x10f387cu);
    slot::gsReg(0x14ull, 0x60ull, xd, nd, 0x10f3888u);
    const uint64_t w1 = g::u64_011944f8;
    at<uint64_t>(fr + 16) = g::u64_011944f0;
    at<uint64_t>(fr + 24) = w1;
    at<int32_t>(fr + 36) = 4;
    at<int32_t>(fr + 40) = n1 << 4;
    at<int32_t>(fr + 44) = n2 << 4;
    at<int32_t>(fr + 32) = 4;
    const uint32_t n4 = getDrawBufferAddressTBP();
    slot::gsReg(6ull, sx64(n4) | sx64((n1 < 0 ? n1 + 63 : n1) >> 6) << 14 | 0x664100000ull, xd, nd, 0x10f3904u);
    slot::spriteTexFast(-2048, -2048, 4096, 4096, 0xffffffull, fr + 32, fr + 16, 0, fr, xd, nd, 0x10f392cu);
    slot::gsReg(0x47ull, 0x5000dull, xd, nd, 0x10f393cu);
    const uint32_t n5 = getFrameBufferSizeTBP();
    slot::gsReg(6ull, sx64(n5 | 0x10000u) | 0x620000000ull, xd, nd, 0x10f3960u);
    const uint32_t n6 = getDrawBufferAddressFBP();
    slot::gsReg(0x4cull, sx64(n6) | sx64(n1 >> 6 & 0x3fu) << 16, xd, nd, 0x10f3980u);
    slot::gsReg(0x18ull, sx64(2048 - ((int32_t)(n1 + ((uint32_t)n1 >> 31)) >> 1) << 4) | sx64(2048 - ((int32_t)(n2 + (n2 >> 31)) >> 1) << 4) << 32, xd, nd, 0x10f39c8u);
    slot::gsReg(0x40ull, sx64(n1 - 1) << 16 | sx64(n2 - 1) << 48, xd, nd, 0x10f39d4u);
    slot::gsReg(8ull, 5ull, xd, nd, 0x10f39e0u);
    const int32_t n7 = slot::gsRegEnd(fr, xd, nd, 0x10f39e8u);
    return n7;
}

// initSortDisplayObj (0x10f5a30)
void initSortDisplayObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (g::i32_0118cb08 == 0)
    {
        tick(8);
        const int32_t n6 = CreateSortList(10, 1, n1, n2, n3, n4, n5, 2e+02f, fr);
        g::i32_0118cb08 = n6;
    }
    if (g::i32_0118cb0c != 0)
        return;
    tick(8);
    const int32_t n7 = CreateSortList(10, 1, n1, n2, n3, n4, n5, 2e+02f, fr);
    g::i32_0118cb0c = n7;
}

// deleteSortLayoutObj (0x10f5aa8)
int32_t deleteSortLayoutObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = g::i32_0118cb08;
    float xd;
    if (n8 != 0)
    {
        tick(8);
        DeleteSortList(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd);
    }
    const int32_t n9 = g::i32_0118cb0c;
    if (n9 == 0)
        return 18415616;
    return DeleteSortList(n9, n1, n2, n3, n4, n5, n6, n7, fr + 16, xd);
}

// SetLayoutDisplayFlag (0x10f5b38)
void SetLayoutDisplayFlag(int32_t n1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float xd;
    solarFlareReset(w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd);
    z2c::cameraBlurClearIntensityArray(fr);
    g::i32_0118cb00 = n1;
}

// GetAmbientBrightnessOfLayoutObject (0x10f5b70)
float GetAmbientBrightnessOfLayoutObject(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f5b80u);
    const uint32_t p2 = at<int32_t>(p1 + 324);
    const uint64_t w1 = at<uint64_t>(p2 + 608);
    if ((w1 & 0x10ull) != 0ull || (w1 & 2ull) == 0ull)
        return 0.0f;
    float x1;
    slot::iosCalcFColorToBrightness(at<int32_t>(p2 + 12) + 128, sp, x1, nd, 0x0u);
    return x1;
}

// CreateLightColMan (0x10f5bc8)
void CreateLightColMan(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = g::i32_0118cb10;
    int32_t n4 = 127;
    float xd;
    uint32_t nd;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n5 = _isysCreateObj(n1, 25, 368, 368, g::a_010f8b50, 16, n2, fr, xd);
        if (n5 != 0)
        {
            tick(8);
            const int32_t n6 = GetGlobalLightClass(n5);
            if (n6 != 0)
            {
                tick(8);
                lib::memset(n6, 0, 336);
            }
            slot::isysAddGroupWithLinkParam(n5, n3 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f5c58u);
        }
        if (n4 - 1 < 0)
            break;
        n4 -= 1;
    }
    int32_t n7 = 255;
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n8 = _isysCreateObj(n1, 26, 128, 128, g::a_010f74e0, 16, n2, fr, xd);
        if (n8 != 0)
        {
            tick(8);
            const int32_t n9 = GetGameLightClass(n8);
            if (n9 != 0)
            {
                tick(8);
                lib::memset(n9, 0, 96);
            }
            slot::isysAddGroupWithLinkParam(n8, n3 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f5cc8u);
        }
        if (n7 - 1 < 0)
            return;
        n7 -= 1;
    }
}

// InitLightColMan (0x10f6368)
void InitLightColMan()
{
    g::i32_0118cb10 = 18964784;
    lib::memset(18964784, 0, 3024);
    isysInitGroup(18966084);
    isysInitGroup(18966088);
    isysInitGroup(18966092);
    isysInitGroup(18966100);
    isysInitGroup(18966104);
}

// DeleteGameLight (0x10f6900)
float DeleteGameLight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p1 = GetLightColMan();
    uint32_t nd;
    float x1;
    int32_t n2 = slot::isysGroupForFirst(p1 + 1320, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f693cu);
    int32_t n3 = 0;
    while (n2 != 0)
    {
        tick(32);
        const uint32_t p2 = at<int32_t>(n2);
        const uint32_t p3 = at<uint8_t>(p2 + 8) == 26 ? p2 + 32 : (uint32_t)0;
        if (p3 != 0 && p3 == n1)
        {
            tick(8);
            const int32_t n5 = GetLightColMan();
            at<int32_t>(p3 + 44) = 0;
            float xd;
            slot::isysAddGroupWithLinkParam(p2, n5 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f69a4u);
            slot::_isysDeleteGroup(p2, n5 + 1320, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f69b4u);
            n3 = p2;
            break;
        }
        const int32_t n4 = slot::isysGroupForNext(n2, x1, nd, 0x10f6950u);
        n2 = n4;
        n3 = p2;
    }
    if (n3 == 0)
    {
        at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 2;
        return x1;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f69c4u);
    at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 2;
    return x1;
}

// ForceDelGameLighObj (0x10f7840)
void ForceDelGameLighObj(gptr<S4530> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLightColMan();
    at<int32_t>((p1->u8_0008 != 26 ? (uint32_t)0 : (uint32_t)p1 + 32) + 44) = 0;
    uint32_t nd;
    float xd;
    slot::isysAddGroupWithLinkParam(p1, n1 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f7884u);
    slot::_isysDeleteGroup(p1, n1 + 1320, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, xd, nd, 0x0u);
}

// AddGlLightMan (0x10f7d88)
int32_t AddGlLightMan(gptr<S4530> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t p2, nd, p3, p4, p5;
    int32_t n2, n3, n4, n11, n6, n10, n7, n5, n9, n8, n12, n13, n14, n15, n16, n17, n18, n19;
    float xd;
    at<int32_t>(fr) = n1;
    tick(8);
    p2 = GetLightColMan();
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 8) = p2 + 1304;
    n2 = at<int32_t>(fr + 4);
    n3 = 0;
    n4 = 0;
    for (;;)
    {
        tick(32);
        if (n2 == 0)
        {
            n11 = slot::isysGroupForFirst(n3 == 0 ? (uint32_t)at<int32_t>(fr + 8) : p2 + 1300, 0, n5, n6, n7, n8, n9, n10, fr, xd, nd, 0x10f7e00u);
            if (n11 == 0)
                n12 = 0;
            else
            {
                p3 = at<int32_t>(n11);
                for (;;)
                {
                    tick(32);
                    p4 = at<uint8_t>(p3 + 8) == 25 ? p3 + 32 : (uint32_t)0;
                    tick(8);
                    n13 = GetLightColMan();
                    if (n3 == 1)
                    {
                        n14 = 2;
                        p5 = p4;
                        for (;;)
                        {
                            tick(32);
                            at<int32_t>(p5 + 44) = 0;
                            at<int8_t>(p5 + 48) = 3;
                            if (n14 - 1 < 0)
                                break;
                            n14 -= 1;
                            p5 += 64;
                        }
                        at<int32_t>(p4 + 272) = 0;
                        n15 = p1->i32_0004;
                        at<int32_t>(p4 + 292) = 0;
                        at<int32_t>(p4 + 276) = n15;
                        at<int32_t>(p4 + 288) = 0;
                        at<int32_t>(p4 + 324) = 1;
                        slot::isysAddGroupWithLinkParam(p3, n13 + 1304, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f7e90u);
                        slot::_isysDeleteGroup(p3, n13 + 1300, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f7ea0u);
                        at<int32_t>(p4 + 272) = at<int32_t>(p4 + 272) | 0x1000u;
                    }
                    tick(8);
                    n16 = lib::strcmp(at<int32_t>(p4 + 276), p1->i32_0004);
                    n5 = at<int32_t>(fr);
                    if (n16 != 0)
                        n17 = 0;
                    else
                    {
                        n18 = slot::manager_sub_010F7900(p4, p1, n5, fr, xd, nd, 0x10f7ed0u);
                        n17 = n18 != 0 ? 1 : 0;
                    }
                    if (n17 != 0)
                        break;
                    n19 = slot::isysGroupForNext(n11, xd, nd, 0x10f7ef0u);
                    if (n19 == 0)
                    {
                        n12 = p3;
                        n4 = p4;
                        goto L_10f7efc;
                    }
                    p3 = at<int32_t>(n19);
                    n11 = n19;
                }
                at<int32_t>(fr + 4) = 1;
                n12 = p3;
                n4 = p4;
            }
L_10f7efc:;
            if (n12 != 0)
                slot::isysGroupForExit(n12, 0, n5, n6, n7, n8, n9, n10, fr, xd, nd, 0x10f7f0cu);
        }
        n2 = at<int32_t>(fr + 4);
        if (n3 + 1 >= 2)
        {
            at<int32_t>(p2 + 1324) = at<int32_t>(p2 + 1324) | 1;
            return n2 != 0 ? n4 : 0;
        }
        n3 += 1;
    }
}

// DeleteGlobalLight (0x10f7f60)
float DeleteGlobalLight(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t p1, nd, p2, p3;
    float x1, xd;
    int32_t n2, n3, n4, n5, n6;
    tick(8);
    p1 = GetLightColMan();
    n2 = slot::isysGroupForFirst(p1 + 1308, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f7fa0u);
    if (n2 == 0)
        n3 = 0;
    else
    {
        p2 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            p3 = at<uint8_t>(p2 + 8) == 25 ? p2 + 32 : (uint32_t)0;
            if (p3 != 0 && n1 == p3)
                break;
            n4 = slot::isysGroupForNext(n2, x1, nd, 0x10f8038u);
            if (n4 == 0)
            {
                n3 = p2;
                goto L_10f8044;
            }
            p2 = at<int32_t>(n4);
            n2 = n4;
        }
        at<int32_t>(p3 + 272) = 0;
        slot::isysAddGroupWithLinkParam(p2, p1 + 1300, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f7ff0u);
        slot::_isysDeleteGroup(p2, p1 + 1308, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f8000u);
        n5 = 2;
        n6 = p3 + 172;
        for (;;)
        {
            tick(32);
            at<int32_t>(n6) = 0;
            if (n5 - 1 < 0)
                break;
            n5 -= 1;
            n6 -= 64;
        }
        n3 = p2;
    }
L_10f8044:;
    if (n3 == 0)
    {
        at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 2;
        return x1;
    }
    slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f8054u);
    at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 2;
    return x1;
}

// manager_sub_010F8088 (0x10f8088)
int32_t manager_sub_010F8088(gptr<S4574> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    bool b1, b2;
    uint32_t p2, n4, p3, p4, p5;
    int32_t n2, n5, n6, n7, n3;
    uint64_t w1, w2, w3, w4, w5, w6, w7, w8, w9, w10, w11, w12, w13, w14, w15, w16, w17, w18, w19, w20, w21, w22;
    float x1;
    b1 = 1 < p1->i32_0120;
    if (!b1)
        return (int32_t)(b1);
    p2 = (uint32_t)p1 + 64;
    n2 = 1;
    for (;;)
    {
        w1 = at<uint64_t>(p2 + 8);
        w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        w4 = at<uint64_t>(p2 + 32);
        w5 = at<uint64_t>(p2 + 40);
        w6 = at<uint64_t>(p2 + 48);
        w7 = at<uint64_t>(p2 + 56);
        at<uint64_t>(fr) = at<uint64_t>(p2);
        at<uint64_t>(fr + 8) = w1;
        at<uint64_t>(fr + 16) = w2;
        at<uint64_t>(fr + 24) = w3;
        at<uint64_t>(fr + 32) = w4;
        at<uint64_t>(fr + 40) = w5;
        at<uint64_t>(fr + 48) = w6;
        at<uint64_t>(fr + 56) = w7;
        if (n2 - 1 >= 0)
        {
            n4 = n2 - 1 << 6;
            x1 = fin(at<float>(fr + 40));
            p3 = n4 + (uint32_t)p1;
            if (fin(at<float>(p3 + 40)) >= x1)
            {
                n5 = n4;
                w8 = at<uint64_t>(fr + 56);
                goto L_10f8188;
            }
            n6 = n4;
            p4 = p3 + 64;
            n7 = n2 - 1;
            w9 = at<uint64_t>(p3);
            for (;;)
            {
                w10 = at<uint64_t>(p4 - 56);
                w11 = at<uint64_t>(p4 - 48);
                w12 = at<uint64_t>(p4 - 40);
                w13 = at<uint64_t>(p4 - 32);
                w14 = at<uint64_t>(p4 - 24);
                w15 = at<uint64_t>(p4 - 16);
                w16 = at<uint64_t>(p4 - 8);
                at<uint64_t>(p4) = w9;
                at<uint64_t>(p4 + 8) = w10;
                at<uint64_t>(p4 + 16) = w11;
                at<uint64_t>(p4 + 24) = w12;
                at<uint64_t>(p4 + 32) = w13;
                at<uint64_t>(p4 + 40) = w14;
                at<uint64_t>(p4 + 48) = w15;
                at<uint64_t>(p4 + 56) = w16;
                if (n7 - 1 < 0)
                {
                    n3 = n7 - 1;
                    goto L_10f8180;
                }
                if (fin(at<float>(p4 - 88)) >= x1)
                    break;
                n6 -= 64;
                n7 -= 1;
                w9 = at<uint64_t>(p4 - 128);
                p4 -= 64;
            }
            n5 = n6 - 64;
            w8 = at<uint64_t>(fr + 56);
            goto L_10f8188;
        }
        n3 = n2 - 1;
L_10f8180:;
        n5 = n3 << 6;
        w8 = at<uint64_t>(fr + 56);
L_10f8188:;
        p5 = (uint32_t)p1 + (n5 + 64);
        w17 = at<uint64_t>(fr + 8);
        w18 = at<uint64_t>(fr + 16);
        w19 = at<uint64_t>(fr + 24);
        w20 = at<uint64_t>(fr + 32);
        w21 = at<uint64_t>(fr + 40);
        w22 = at<uint64_t>(fr + 48);
        at<uint64_t>(p5) = at<uint64_t>(fr);
        at<uint64_t>(p5 + 56) = w8;
        at<uint64_t>(p5 + 8) = w17;
        at<uint64_t>(p5 + 16) = w18;
        at<uint64_t>(p5 + 24) = w19;
        at<uint64_t>(p5 + 32) = w20;
        at<uint64_t>(p5 + 40) = w21;
        at<uint64_t>(p5 + 48) = w22;
        b2 = n2 + 1 < p1->i32_0120;
        if (!b2)
            return (int32_t)(b2);
        p2 += 64;
        n2 += 1;
    }
}

// GlobalLightConsistencyWorkGrp (0x10f81e8)
float GlobalLightConsistencyWorkGrp(uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const uint32_t p1 = GetLightColMan();
    uint32_t nd;
    float x1;
    int32_t n1 = slot::isysGroupForFirst(p1 + 1304, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f8234u);
    int32_t n2, n3;
    if (n1 == 0)
    {
        n2 = 0;
        n3 = 0;
    }
    else
    {
        uint32_t p2 = at<int32_t>(n1);
        n3 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p3 = at<uint8_t>(p2 + 8) == 25 ? p2 + 32 : (uint32_t)0;
            const uint32_t n4 = at<int32_t>(p3 + 272);
            int32_t n5;
            if ((n4 & 0x600u) != 1536 || (n4 & 0x3cu) == 0)
                n5 = 0;
            else
            {
                float xd;
                slot::isysAddGroupWithLinkParam(p2, p1 + 1308, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f8290u);
                slot::_isysDeleteGroup(p2, p1 + 1304, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f82a0u);
                n5 = 1;
            }
            if (n5 != 0)
            {
                const uint32_t n6 = at<int32_t>(p3 + 272);
                if ((n6 & 0x20000u) != 0)
                {
                    if (at<int32_t>(p3 + 288) < 2)
                        n3 = 1;
                    else
                    {
                        tick(8);
                        manager_sub_010F8088(p3, fr);
                        n3 = 1;
                    }
                }
                else
                {
                    const int32_t n7 = at<int32_t>(p3 + 288);
                    at<int32_t>(p3 + 272) = n6 | 0x10000u;
                    if (n7 < 2)
                        n3 = 1;
                    else
                    {
                        tick(8);
                        manager_sub_010F8088(p3, fr);
                        n3 = 1;
                    }
                }
            }
            const int32_t n8 = slot::isysGroupForNext(n1, x1, nd, 0x10f8304u);
            if (n8 == 0)
            {
                n2 = p2;
                break;
            }
            p2 = at<int32_t>(n8);
            n1 = n8;
        }
    }
    if (n2 != 0)
        slot::isysGroupForExit(n2, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f8320u);
    if (n3 == 0)
        return x1;
    at<int32_t>(p1 + 1324) = at<int32_t>(p1 + 1324) | 1;
    return x1;
}

// ForceDelGlobalLighObj (0x10f8b58)
void ForceDelGlobalLighObj(gptr<S4530> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLightColMan();
    const uint32_t p2 = p1->u8_0008 != 25 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p2 + 272) = 0;
    int32_t n2 = 2;
    int32_t n3 = p2 + 172;
    for (;;)
    {
        tick(32);
        at<int32_t>(n3) = 0;
        if (n2 - 1 < 0)
            break;
        n2 -= 1;
        n3 -= 64;
    }
    uint32_t nd;
    float xd;
    slot::isysAddGroupWithLinkParam(p1, n1 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f8bc0u);
    slot::_isysDeleteGroup(p1, n1 + 1308, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::xzfit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10eb858u); float r1; e.si(2, nb::xzfit(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void xzfit_0x10eb858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::xzfit(m, c, r); }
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
void lift_d1::UpdateFogCol(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed440u); e.sf(0, nb::UpdateFogCol(e.i(4), e.i(5))); }
void UpdateFogCol_0x10ed440(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateFogCol(m, c, r); }
void lift_d1::SetFogColAvailableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed520u); nb::SetFogColAvailableFlag(e.i(4), e.i(5)); }
void SetFogColAvailableFlag_0x10ed520(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetFogColAvailableFlag(m, c, r); }
void lift_d1::IsEnvelopeFogType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ed528u); e.si(2, nb::IsEnvelopeFogType(e.i(4))); }
void IsEnvelopeFogType_0x10ed528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsEnvelopeFogType(m, c, r); }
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
void lift_d1::SetLayoutObjSubDispFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1e28u); nb::SetLayoutObjSubDispFunc(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetLayoutObjSubDispFunc_0x10f1e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjSubDispFunc(m, c, r); }
void lift_d1::ForceDeleteLayoutObjChildLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2020u); nb::ForceDeleteLayoutObjChildLink(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void ForceDeleteLayoutObjChildLink_0x10f2020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceDeleteLayoutObjChildLink(m, c, r); }
void lift_d1::ForceParentLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f20c0u); e.si(2, nb::ForceParentLayoutObj(e.i(4), e.i(5), e.i(29))); }
void ForceParentLayoutObj_0x10f20c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceParentLayoutObj(m, c, r); }
void ForceUnparentLayoutObjChildLink_0x10f21b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f21b8u); e.si(2, nb::ForceUnparentLayoutObjChildLink(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::SetLayoutClassRootQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2258u); float r1; e.si(2, nb::SetLayoutClassRootQuaternion(e.i(4), e.i(5), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void SetLayoutClassRootQuaternion_0x10f2258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassRootQuaternion(m, c, r); }
void a6ad::GetLayoutClassObjectName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2490u); e.si(2, nb::GetLayoutClassObjectName(e.i(4))); }
void GetLayoutClassObjectName_0x10f2490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassObjectName(m, c, r); }
void lift_d1::SetLayoutObjAccessSwitchThisObjOnly(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2ba8u); e.si(2, nb::SetLayoutObjAccessSwitchThisObjOnly(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void SetLayoutObjAccessSwitchThisObjOnly_0x10f2ba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjAccessSwitchThisObjOnly(m, c, r); }
void lift_d1::SetLayoutClassScaleElem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2db0u); e.sf(0, nb::SetLayoutClassScaleElem(e.i(4), e.i(5), e.i(6))); }
void SetLayoutClassScaleElem_0x10f2db0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassScaleElem(m, c, r); }
void lift_d1::CheckLayoutObjChainExist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2e40u); e.si(2, nb::CheckLayoutObjChainExist(e.i(4), e.i(29))); }
void CheckLayoutObjChainExist_0x10f2e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckLayoutObjChainExist(m, c, r); }
void lift_d1::SetLayoutObjDebugResetFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2ee8u); nb::SetLayoutObjDebugResetFunc(e.i(4), e.i(5), e.i(29)); }
void SetLayoutObjDebugResetFunc_0x10f2ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjDebugResetFunc(m, c, r); }
void lift_d1::CallLayoutObjDebugResetFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2f80u); e.sf(0, nb::CallLayoutObjDebugResetFunc(e.i(4), e.f(0), e.i(29))); }
void CallLayoutObjDebugResetFunc_0x10f2f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CallLayoutObjDebugResetFunc(m, c, r); }
void a6ad::GetLayoutClassCollisionBoundaryInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3030u); e.si(2, nb::GetLayoutClassCollisionBoundaryInfo(e.i(4), e.i(5))); }
void GetLayoutClassCollisionBoundaryInfo_0x10f3030(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassCollisionBoundaryInfo(m, c, r); }
void lift_d1::SetLayoutObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3080u); nb::SetLayoutObjCollisionEnableFlag(e.i(4), e.i(5), e.i(29)); }
void SetLayoutObjCollisionEnableFlag_0x10f3080(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjCollisionEnableFlag(m, c, r); }
void lift_d1::GetLayoutObjCollisionEnableFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3120u); e.si(2, nb::GetLayoutObjCollisionEnableFlag(e.i(4), e.i(29))); }
void GetLayoutObjCollisionEnableFlag_0x10f3120(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjCollisionEnableFlag(m, c, r); }
void lift_d1::SetLayoutClassCollisionWorkAdr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f31b8u); nb::SetLayoutClassCollisionWorkAdr(e.i(4), e.i(5)); }
void SetLayoutClassCollisionWorkAdr_0x10f31b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassCollisionWorkAdr(m, c, r); }
void a6ad::ChangeLayoutObjCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f31c0u); e.sl(2, nb::ChangeLayoutObjCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10), e.i(29))); }
void ChangeLayoutObjCollisionResourceAttribute_0x10f31c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ChangeLayoutObjCollisionResourceAttribute(m, c, r); }
void SaveLayoutObjGeo_0x10f32e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f32e0u); e.si(2, nb::SaveLayoutObjGeo(e.i(4), e.i(29))); }
void lift_d1::GetLayoutParentObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3420u); e.si(2, nb::GetLayoutParentObj(e.i(4))); }
void GetLayoutParentObj_0x10f3420(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutParentObj(m, c, r); }
void lift_d1::manager_sub_010F3470(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3470u); e.si(2, nb::manager_sub_010F3470(e.i(4))); }
void manager_sub_010F3470_0x10f3470(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3470(m, c, r); }
void a6ad::GetAliasLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f34a0u); e.si(2, nb::GetAliasLayoutObjWorkSize(e.i(4))); }
void GetAliasLayoutObjWorkSize_0x10f34a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetAliasLayoutObjWorkSize(m, c, r); }
void lift_d1::UpdateAliasLayoutObjClothGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f34d0u); nb::UpdateAliasLayoutObjClothGeometry(e.i(4), e.i(29)); }
void UpdateAliasLayoutObjClothGeometry_0x10f34d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::UpdateAliasLayoutObjClothGeometry(m, c, r); }
void lift_d1::manager_sub_010F3668(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3668u); nb::manager_sub_010F3668(e.i(4)); }
void manager_sub_010F3668_0x10f3668(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3668(m, c, r); }
void lift_d1::manager_sub_010F3670(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3670u); e.si(2, nb::manager_sub_010F3670(e.i(4), e.i(29))); }
void manager_sub_010F3670_0x10f3670(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3670(m, c, r); }
void lift_d1::manager_sub_010F3780(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3780u); float r1; e.si(2, nb::manager_sub_010F3780(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010F3780_0x10f3780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3780(m, c, r); }
void lift_d1::manager_sub_010F3798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3798u); e.si(2, nb::manager_sub_010F3798(e.i(4), e.i(29))); }
void manager_sub_010F3798_0x10f3798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3798(m, c, r); }
void lift_d1::manager_sub_010F37B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f37b0u); e.si(2, nb::manager_sub_010F37B0(e.i(4), e.i(29))); }
void manager_sub_010F37B0_0x10f37b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F37B0(m, c, r); }
void lift_d1::manager_sub_010F37C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f37c8u); e.si(2, nb::manager_sub_010F37C8(e.i(29))); }
void manager_sub_010F37C8_0x10f37c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F37C8(m, c, r); }
void lift_d1::initSortDisplayObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5a30u); nb::initSortDisplayObj(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void initSortDisplayObj_0x10f5a30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSortDisplayObj(m, c, r); }
void deleteSortLayoutObj_0x10f5aa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5aa8u); e.si(2, nb::deleteSortLayoutObj(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::GetResetCameraFlagForDisplay(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5af8u); e.si(2, nb::GetResetCameraFlagForDisplay()); }
void GetResetCameraFlagForDisplay_0x10f5af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetResetCameraFlagForDisplay(m, c, r); }
void a6ad::getSubObjDispSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b08u); e.si(2, nb::getSubObjDispSw()); }
void getSubObjDispSw_0x10f5b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSubObjDispSw(m, c, r); }
void a6ad::getMotionBlurSw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b18u); e.si(2, nb::getMotionBlurSw()); }
void getMotionBlurSw_0x10f5b18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMotionBlurSw(m, c, r); }
void a6ad::motionBlurTestType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b28u); e.si(2, nb::motionBlurTestType()); }
void motionBlurTestType_0x10f5b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::motionBlurTestType(m, c, r); }
void lift_d1::SetLayoutDisplayFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b38u); nb::SetLayoutDisplayFlag(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void SetLayoutDisplayFlag_0x10f5b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutDisplayFlag(m, c, r); }
void lift_d1::GetAmbientBrightnessOfLayoutObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5b70u); e.sf(0, nb::GetAmbientBrightnessOfLayoutObject(e.i(4), e.i(29))); }
void GetAmbientBrightnessOfLayoutObject_0x10f5b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetAmbientBrightnessOfLayoutObject(m, c, r); }
void a6ad::manager_sub_010F5BC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5bc0u); nb::manager_sub_010F5BC0(); }
void manager_sub_010F5BC0_0x10f5bc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_010F5BC0(m, c, r); }
void lift_d1::CreateLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5bc8u); nb::CreateLightColMan(e.i(4), e.i(31), e.i(29)); }
void CreateLightColMan_0x10f5bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLightColMan(m, c, r); }
void lift_d1::GetLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6358u); e.si(2, nb::GetLightColMan()); }
void GetLightColMan_0x10f6358(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLightColMan(m, c, r); }
void lift_d1::InitLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6368u); nb::InitLightColMan(); }
void InitLightColMan_0x10f6368(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLightColMan(m, c, r); }
void lift_d1::TaskExecLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6408u); nb::TaskExecLightColMan(); }
void TaskExecLightColMan_0x10f6408(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::TaskExecLightColMan(m, c, r); }
void a6ad::getColLightDebugSts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6570u); e.si(2, nb::getColLightDebugSts()); }
void getColLightDebugSts_0x10f6570(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getColLightDebugSts(m, c, r); }
void a6ad::GetColLightDebugSts(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6580u); e.si(2, nb::GetColLightDebugSts()); }
void GetColLightDebugSts_0x10f6580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColLightDebugSts(m, c, r); }
void lift_d1::DeleteGameLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f6900u); e.sf(0, nb::DeleteGameLight(e.i(4), e.i(29))); }
void DeleteGameLight_0x10f6900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteGameLight(m, c, r); }
void a6ad::deleteGameLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f74e0u); nb::deleteGameLightObj(); }
void deleteGameLightObj_0x10f74e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteGameLightObj(m, c, r); }
void lift_d1::GetGameLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f74e8u); e.si(2, nb::GetGameLightClass(e.i(4))); }
void GetGameLightClass_0x10f74e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGameLightClass(m, c, r); }
void lift_d1::SetGameLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7508u); nb::SetGameLightAvailable(e.i(4), e.i(5)); }
void SetGameLightAvailable_0x10f7508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightAvailable(m, c, r); }
void lift_d1::ForceGameLightFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7658u); nb::ForceGameLightFlagEnvelope(e.i(4)); }
void ForceGameLightFlagEnvelope_0x10f7658(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceGameLightFlagEnvelope(m, c, r); }
void lift_d1::IsEnvelopeGameLightType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7678u); e.si(2, nb::IsEnvelopeGameLightType(e.i(4))); }
void IsEnvelopeGameLightType_0x10f7678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsEnvelopeGameLightType(m, c, r); }
void a6ad::GameLightCalcOutSideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7830u); e.sf(0, nb::GameLightCalcOutSideParam(e.i(4))); }
void GameLightCalcOutSideParam_0x10f7830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GameLightCalcOutSideParam(m, c, r); }
void ForceDelGameLighObj_0x10f7840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7840u); nb::ForceDelGameLighObj(e.i(4), e.i(29)); }
void lift_d1::SetGameLightUserParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78a8u); nb::SetGameLightUserParam(e.i(4), e.i(5)); }
void SetGameLightUserParam_0x10f78a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightUserParam(m, c, r); }
void lift_d1::SetGameLightUserFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78b0u); nb::SetGameLightUserFunc(e.i(4), e.i(5)); }
void SetGameLightUserFunc_0x10f78b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightUserFunc(m, c, r); }
void a6ad::InitGameLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78b8u); nb::InitGameLightClass(); }
void InitGameLightClass_0x10f78b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitGameLightClass(m, c, r); }
void a6ad::GameLightCalcImpact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78c0u); e.sf(0, nb::GameLightCalcImpact(e.i(4), e.f(12))); }
void GameLightCalcImpact_0x10f78c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GameLightCalcImpact(m, c, r); }
void lift_d1::AddGlLightMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7d88u); e.si(2, nb::AddGlLightMan(e.i(4), e.i(5), e.i(29))); }
void AddGlLightMan_0x10f7d88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AddGlLightMan(m, c, r); }
void lift_d1::DeleteGlobalLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7f60u); e.sf(0, nb::DeleteGlobalLight(e.i(4), e.i(29))); }
void DeleteGlobalLight_0x10f7f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteGlobalLight(m, c, r); }
void lift_d1::manager_sub_010F8088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8088u); e.si(2, nb::manager_sub_010F8088(e.i(4), e.i(29))); }
void manager_sub_010F8088_0x10f8088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F8088(m, c, r); }
void lift_d1::GlobalLightConsistencyWorkGrp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f81e8u); e.sf(0, nb::GlobalLightConsistencyWorkGrp(e.i(29))); }
void GlobalLightConsistencyWorkGrp_0x10f81e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GlobalLightConsistencyWorkGrp(m, c, r); }
void lift_d1::GetGlobalLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b20u); e.si(2, nb::GetGlobalLightClass(e.i(4))); }
void GetGlobalLightClass_0x10f8b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGlobalLightClass(m, c, r); }
void lift_d1::SetGlobalLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b40u); nb::SetGlobalLightAvailable(e.i(4), e.i(5)); }
void SetGlobalLightAvailable_0x10f8b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGlobalLightAvailable(m, c, r); }
void a6ad::deleteGlobalLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b50u); nb::deleteGlobalLightObj(); }
void deleteGlobalLightObj_0x10f8b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::deleteGlobalLightObj(m, c, r); }
void ForceDelGlobalLighObj_0x10f8b58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b58u); nb::ForceDelGlobalLighObj(e.i(4), e.i(29)); }
void lift_d1::ForceGlobalLightFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8c90u); nb::ForceGlobalLightFlagEnvelope(e.i(4)); }
void ForceGlobalLightFlagEnvelope_0x10f8c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceGlobalLightFlagEnvelope(m, c, r); }
#endif
