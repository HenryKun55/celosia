// nb_native_27.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    uint32_t nd;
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
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d3f80u);
    return x3 + (fin(x2) - x3) * fin(x4);
}

// AI_GetAccelA_at0 (0x13d40a8)
float AI_GetAccelA_at0(float x1, float x2, float x3)
{
    float x4;
    if (fin(x3) < 0.0333667f)
    {
        x3 = 0.0333667f;
        x4 = fin(x3);
        return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
    }
    x4 = fin(x3);
    return fdiv((fin(x2) - fin(x1)) * -2.0f, x4 * x4);
}

// AI_GetAccelB3 (0x13d4298)
float AI_GetAccelB3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7;
    if (fin(x5) >= 0.0333667f)
    {
        x7 = fin(x5);
        return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
    }
    x5 = 0.0333667f;
    x7 = fin(x5);
    return fdiv(6.0f, x7 * x7) * (fdiv(4.0f, x7) * (fin(x4) - fin(x3)) - fin(x2) - fin(x1) * 3.0f - fin(x6) * x7);
}

// AI_GetAccelC3 (0x13d43f0)
float AI_GetAccelC3(float x1, float x2, float x3, float x4, float x5, float x6)
{
    float x7;
    if (fin(x6) >= 0.0333667f)
    {
        x7 = fin(x6);
        return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
    }
    x6 = 0.0333667f;
    x7 = fin(x6);
    return fdiv(fdiv(12.0f, x7) * (fin(x4) - fin(x3)) - (fin(x2) + fin(x1)) * 6.0f + fin(x5) * x7, x7);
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

// AI_GetTimeOfCurrMotion (0x13d4958)
float AI_GetTimeOfCurrMotion(gptr<S8114> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9978> p2 = p1->p_01c0;
    if (p2 == 0)
        return 0.0f;
    const float x3 = at<float>(p1->i32_1140 + 68);
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::GetMotionResourceFrames((uint32_t)p2 + 80, fr, xd, nd, 0x13d4994u);
    return fdiv((float)n1 * fin(p1->f32_01ec), (float)asint(p2->f32_005c) * fin(x3) * fin(x1));
}

// AI_GetCurMotionKind (0x13d49e8)
int32_t AI_GetCurMotionKind(int32_t n1)
{
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13d49f8u);
    return at<int32_t>(p1 + 448);
}

// AI_GetCurControlMode (0x13d4a08)
int32_t AI_GetCurControlMode(int32_t n1)
{
    uint32_t nd;
    float xd;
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

// AI_PlayerParentFlag (0x13d4dc0)
int32_t AI_PlayerParentFlag(uint32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const int32_t n3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13d4dd8u);
    const uint32_t n4 = slot::GetGeometryPointerObject(n3 + 192, xd, nd, 0x13d4de0u);
    return (int32_t)((n4 ^ n1) == 0);
}

// AI_CheckNormZero (0x13d4df8)
int32_t AI_CheckNormZero(gptr<S8140> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0000);
    float x2;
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
    float x4;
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
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d4f68u);
    const float x5 = fin(x4);
    float x6;
    slot::iosGetRandom(x6, nd, 0x13d4f70u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8;
    slot::iosGetTableSin(n1, x8, nd, 0x13d4fbcu);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x8) * x7;
    float x9;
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
    uint32_t nd;
    float x4;
    slot::iosGetRandom(x4, nd, 0x13d5030u);
    const float x5 = fin(x4);
    float x6;
    slot::iosGetRandom(x6, nd, 0x13d5038u);
    const float x7 = x3 + (fin(x2) - x3) * fin(x6);
    const int32_t n1 = (int16_t)toint(fdiv((x5 + x5) * 3.1415925f * 32768.0f, 3.1415925f));
    float x8;
    slot::iosGetTableCos(n1, x8, nd, 0x13d5084u);
    p1->f32_0000 = fin(x8) * x7;
    float x9;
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
    float x9;
    uint32_t nd;
    slot::iosGetRandom(x9, nd, 0x13d5108u);
    const float x10 = fin(x9);
    p1->f32_0000 = (x10 + x10 - 1.0f) * x8;
    float x11;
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
    float x7;
    uint32_t nd;
    slot::iosGetRandom(x7, nd, 0x13d522cu);
    const float x8 = fin(x7);
    float x9;
    slot::iosGetRandom(x9, nd, 0x13d5234u);
    const float x10 = x6 + (fin(x2) - x6) * fin(x9);
    const int32_t n1 = (int16_t)toint(fdiv((x8 + x8) * 3.1415925f * 32768.0f, 3.1415925f));
    float x11;
    slot::iosGetTableSin(n1, x11, nd, 0x13d5280u);
    p1->i32_0004 = 0;
    p1->f32_0000 = fin(x11) * x10;
    float x12;
    slot::iosGetTableCos(n1, x12, nd, 0x13d5294u);
    p1->i32_000c = 0;
    p1->f32_0008 = fin(x12) * x10;
    float x13;
    slot::iosGetRandom(x13, nd, 0x13d52a4u);
    float x14;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d5340u);
    int32_t n2;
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

// AI_CheckDamage_Impact (0x13d53d0)
int32_t AI_CheckDamage_Impact(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x13d54a8u);
    if (((int32_t)(p1 != 0) & (int32_t)((at<int32_t>(p1) ^ 1) == 0)) != 0)
    {
        const int32_t n2 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x13d54ccu);
        if (n2 == 28)
            return 1;
    }
    return 0;
}

// gamecore_sub_013D5FC0 (0x13d5fc0)
int32_t gamecore_sub_013D5FC0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d5fd8u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d5fe4u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6;
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            n6 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n6 = 0;
        if (n6 != 0)
        {
            const uint32_t n7 = at<int32_t>(n6);
            const int32_t n8 = n7 & 0x3ffffu;
            const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n8));
            int32_t n9;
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
    const uint32_t fr = sp - 32;
    uint32_t nd, n1, n3, p2;
    float xd, x1, x2;
    int32_t n2, n4, n5, n6, n7, n8, n9, n10, n11, n12;
    gptr<S9984> p3;
    slot::isysGetThisSubThread(xd, nd, 0x13d613cu);
    n1 = p1->i32_0198;
    if (n1 >= 6u)
        return;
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
            return;
        n5 = 2;
        goto L_13d62e8;
    }
    case 2:
    {
        if (!(fin(p1->f32_01b8) < fin(p1->f32_01bc)))
            return;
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
                p1->q_0240 = at<q128>(n11);
                if (n10 != 0)
                {
                    slot::iosGetASinfExact(p1->f32_0244, fr, x1, nd, 0x13d625cu);
                    p3 = p1->p_0020;
                    x2 = -(fin(x1) * 57.295776f - 9e+01f);
                    if (fin(p3->f32_0040) > x2)
                    {
                        n8 = 0;
                        goto L_13d62a4;
                    }
                    if (x2 <= fin(p3->f32_0044))
                    {
                        n8 = 1;
                        goto L_13d62a4;
                    }
                }
                n8 = 0;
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
}

// gamecore_sub_013D6308 (0x13d6308)
void gamecore_sub_013D6308(gptr<S8174> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10;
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
            n9 = z2c::AI_CheckDamage_SoundBow(n8, 0, n1);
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

// gamecore_sub_013D6DB0 (0x13d6db0)
void gamecore_sub_013D6DB0(gptr<S8174> p1)
{
    uint32_t nd, n1;
    float xd;
    int32_t n2, n3, n4, n5;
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

// gamecore_sub_013D84F0 (0x13d84f0)
float gamecore_sub_013D84F0(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d850cu);
    const uint32_t p2 = getSObjNode(n1);
    float x1;
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13d8590u);
        x1 = Kite_SetAnimalLayout(p1 + 896, at<int32_t>(p3 + 308), 1e+01f, 3.0f, at<float>(at<int32_t>(p1 + 32) + 20));
        at<int32_t>(p1 + 8) = 0;
        at<int32_t>(p1 + 4) = -1;
        return x1;
    }
    const uint32_t n2 = at<int32_t>(linked<0x13d8528u, 0x13d852cu>());
    uint32_t p4;
    if (n2 == 0)
        p4 = at<int32_t>(p1 + 32);
    else
    {
        at<int32_t>(p1 + 628) = at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 44);
        p4 = at<int32_t>(p1 + 32);
    }
    x1 = Kite_SetAnimalLayout(p1 + 896, p2 + 32, at<float>(p2 + 48), at<float>(p2 + 64), at<float>(p4 + 20));
    at<int32_t>(p1 + 8) = at<int16_t>(p2 + 82);
    at<int32_t>(p1 + 4) = at<int16_t>(p2 + 80);
    return x1;
}

// gamecore_sub_013D9138 (0x13d9138)
int32_t gamecore_sub_013D9138(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13d9150u);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13d915cu);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n3 != 0)
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        uint32_t p5;
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        if (p5 != 0)
        {
            const uint32_t n6 = at<int32_t>(p5 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n7));
            int32_t n8;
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

// gamecore_sub_013DA000 (0x13da000)
int32_t gamecore_sub_013DA000(gptr<S1105> p1, gptr<S8156> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1, x2, xd, x3, x4, x5, x6, x7, x8, x9;
    int32_t n1;
    uint32_t nd, p3, p4, n2;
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
        n1 = slot::AI_CheckInAnimalLayout((uint32_t)p2 + 48, (uint32_t)p1 + 80, fr, x1, nd, 0x13da0a0u);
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

// gamecore_sub_013DC4A8 (0x13dc4a8)
float gamecore_sub_013DC4A8(gptr<S7598> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd;
    z2c::AI_GetAccelC3XYZ((uint32_t)p1 + 32, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, p1->f32_0090, xd);
    z2c::AI_GetAccelA3XYZ(p1, (uint32_t)p1 + 48, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 112, (uint32_t)p1 + 32, p1->f32_0090, xd);
    uint32_t nd;
    slot::AI_GetAccelB3XYZ((uint32_t)p1 + 16, (uint32_t)p1 + 48, (uint32_t)p1 + 64, (uint32_t)p1 + 80, (uint32_t)p1 + 96, (uint32_t)p1 + 32, p1->f32_0090, fr, xd, nd, 0x13dc550u);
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

// gamecore_sub_013DDDD8 (0x13dddd8)
float gamecore_sub_013DDDD8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float x1;
    uint32_t nd;
    slot::gamecore_sub_013DD8D0(p1, p1->p_0020->f32_008c, fr, x1, nd, 0x13dddf8u);
    const float x2 = fin(x1);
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
    float x7;
    slot::gamecore_sub_013DD228(p1, (uint32_t)p1 + 272, (uint32_t)p1 + 464, fr, (uint32_t)p2 + 64, fr, x7, nd, 0x13ddeecu);
    return x7;
}

// gamecore_sub_013E2A78 (0x13e2a78)
uint64_t gamecore_sub_013E2A78(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd, n2, p8;
    float xd, x1, x2, x3, x4, x5, x6;
    int32_t n1, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20;
    gptr<S7610> p2, p3, p4, p5, p6, p7;
    bool b1;
    uint64_t w1;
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
                    slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2b98u);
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
                slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2b6cu);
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
            slot::gamecore_sub_013DE1A0(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2db4u);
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
                    slot::gamecore_sub_013DEB88(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2cc8u);
                    n11 = p1->i32_027c;
                }
                else
                {
                    p3 = p1->p_0020;
                    p1->f32_0310 = 1.0f;
                    at<float>(fr + 4) = p3->f32_0094;
                    slot::gamecore_sub_013DD8D0(p1, p3->f32_009c, fr, x1, nd, 0x13e2c20u);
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
                slot::gamecore_sub_013DE688(p1, (uint32_t)p1 + 368, fr, xd, nd, 0x13e2becu);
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
            slot::gamecore_sub_013DD8D0(p1, p5->f32_009c, fr, x4, nd, 0x13e2d18u);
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
            slot::gamecore_sub_013DF090(p1, (uint32_t)p1 + 176, fr, xd, nd, 0x13e2df4u);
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
            slot::gamecore_sub_013DF490(p1, fr, xd, nd, 0x13e2eccu);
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
            slot::gamecore_sub_013DF730(p1, fr, xd, nd, 0x13e2eecu);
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
            slot::CharaCtrlSetOutsideScriptCtrlStatus(p1->p_0024, at<int32_t>(at<int32_t>(linked<0x13e2fa8u, 0x13e2fb0u>()) + 4), fr, xd, nd, 0x13e2fbcu);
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
float gamecore_sub_013E3B70(gptr<S8222> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3b98u);
    float x1;
    const uint32_t p2 = slot::GetScriptClass(n1, fr, x1, nd, 0x13e3ba4u);
    const uint32_t p3 = at<int32_t>(p2 + 72);
    const int32_t n2 = at<int32_t>(p3) & 0x3ffffu;
    const uint32_t p4 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n2));
    uint32_t p5;
    if (p4 == 0)
        p5 = 0;
    else
        p5 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
    if (p5 != 0)
    {
        const uint32_t n3 = at<int32_t>(p5);
        const int32_t n4 = n3 & 0x3ffffu;
        const uint32_t p6 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - n4));
        uint32_t p7;
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            p7 = at<int32_t>(p6 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            p7 = 0;
        x1 = at<float>(p5 + 4);
        p1->f32_0018 = x1;
        if (p7 != 0)
        {
            const uint32_t n5 = at<int32_t>(p7);
            const int32_t n6 = n5 & 0x3ffffu;
            const uint32_t p8 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 - n6));
            uint32_t p9;
            if (p8 != 0 && p8 != g::i32_001e0ed4)
                p9 = at<int32_t>(p8 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            AI_SetSurprisedArea((uint32_t)p1 + 1992, at<float>(p7 + 8));
            x1 = at<float>(p7 + 20);
            const int32_t n7 = p1->i32_0000;
            p1->f32_07c0 = x1;
            if (n7 == 8)
            {
                const float x2 = at<float>(p7 + 12);
                const float x3 = at<float>(p7 + 16);
                at<q128>(fr) = p1->q_05f0;
                AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x2, x3);
                const float x4 = fin(x3) * 0.5f;
                const gptr<S9991> p10 = p1->p_0020;
                at<float>(fr + 4) = fin(at<float>(fr + 4)) + x4 * 0.5f;
                const float x5 = p10->f32_0014;
                x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x2, x4, x5);
            }
            if (p9 == 0)
                return x1;
            const uint32_t p11 = slot::GetCharacterClass(n1, xd, nd, 0x13e3d40u);
            const float x6 = at<float>(at<int32_t>(p11 + 4416) + 68);
            const int32_t n8 = slot::GetMotionResourceFrames(p9 + 80, fr, xd, nd, 0x13e3d58u);
            float x7 = p1->p_0020->f32_00dc;
            const float x8 = at<float>(p11 + 492);
            if (1.0f < fin(x7))
                x7 = 1.0f;
            x1 = fdiv((float)n8 * fin(x8), (float)asint(at<float>(p9 + 92)) * fin(x6)) * fin(x7);
            p1->f32_031c = x1;
            return x1;
        }
    }
    return x1;
}

// gamecore_sub_013E3DD8 (0x13e3dd8)
float gamecore_sub_013E3DD8(gptr<S8223> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e3dfcu);
    const uint32_t p2 = getSObjNode(n1);
    float x1;
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x13e3f10u);
        if (p1->i32_0000 != 8)
        {
            const gptr<S8267> p4 = p1->p_0020;
            at<q128>(fr + 16) = at<q128>(at<int32_t>(p3 + 308));
            const float x2 = p4->f32_0014;
            x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr + 16, 2e+01f, 1e+01f, x2);
        }
        p1->i32_0008 = 0;
        p1->i32_0004 = -1;
    }
    else
    {
        q128 q1 = at<q128>(p2 + 32);
        float x3, x4;
        if (p1->i32_0000 != 8)
        {
            x3 = at<float>(p2 + 48);
            x4 = at<float>(p2 + 64);
            at<q128>(fr) = q1;
        }
        else
        {
            const float x5 = at<float>(p2 + 64);
            x3 = at<float>(p2 + 48);
            at<q128>(fr) = q1;
            AI_SetAnimalLayout((uint32_t)p1 + 2048, fr, x3, x5);
            x4 = fin(x5) * 0.5f;
            at<float>(fr + 4) = fin(at<float>(fr + 4)) + x4 * 0.5f;
        }
        x1 = Kite_SetAnimalLayout((uint32_t)p1 + 1136, fr, x3, x4, p1->p_0020->f32_0014);
        p1->i32_0008 = at<int16_t>(p2 + 82);
        p1->i32_0004 = at<int16_t>(p2 + 80);
        const uint32_t n2 = at<int32_t>(linked<0x13e3e8cu, 0x13e3e9cu>());
        if (n2 == 0)
            return x1;
        int32_t n3;
        if (at<int32_t>(at<int16_t>(p2 + 52) * 52 + n2 + 28) == 0)
            n3 = at<uint16_t>(p2 + 52);
        else
        {
            p1->i32_0288 = 0;
            n3 = at<uint16_t>(p2 + 52);
        }
        p1->i32_07c4 = at<int32_t>((int16_t)n3 * 52 + n2 + 44);
    }
    return x1;
}

// gamecore_sub_013E4DA0 (0x13e4da0)
void gamecore_sub_013E4DA0(gptr<S8228> p1)
{
    uint32_t nd, n1, p2, p5, p8;
    float xd;
    int32_t n2, n3, n4, n5, n6, n7, n8, n9, n10, n11;
    gptr<S9992> p3, p6, p9;
    gptr<S8229> p4, p7;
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
                if (at<int32_t>(p2 + 1872) != g::i32_001b7b60)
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
                if (at<int32_t>(p5 + 1872) != g::i32_001b7b60)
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
                if (at<int32_t>(p8 + 1872) != g::i32_001b7b60)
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
    uint32_t nd, n1;
    float xd;
    int32_t n2;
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
    uint32_t nd, n1;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9;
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

// gamecore_sub_013E55F8 (0x13e55f8)
void gamecore_sub_013E55F8(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e561cu);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5624u);
    gptr<S9992> p4;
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
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, x3, xd, nd, 0x13e56e0u);
    const gptr<S9992> p5 = p1->p_0034;
    const float x4 = p1->f32_02d0;
    p1->q_0330 = at<q128>(fr);
    p1->f32_0340 = fin(p5->f32_000c) * fin(x4);
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p5->f32_0054, p5->f32_0050, xd, nd, 0x13e570cu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, p1->f32_02e0, xd, nd, 0x13e571cu);
    const float x5 = p1->f32_02f8;
    const float x6 = p1->p_0034->f32_000c;
    p1->i32_02f0 = 0;
    const float x7 = p1->f32_02f0;
    p1->f32_02cc = fdiv(fin(x5), fin(x6));
    float x8 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x7) < fin(p2->f32_0010))
        x8 = -x8;
    p1->f32_0314 = x8;
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e5784u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, 1.5f, p1->f32_02dc, xd, nd, 0x13e5798u);
    const gptr<S9992> p6 = p1->p_0034;
    const int32_t n3 = fin(p2->f32_0048) - fin(p6->f32_0000) < fin(-p6->f32_0004) ? 1 : 0;
    if (n3 == 0)
    {
        AI_GetRandomVelocity((uint32_t)p1 + 796, (uint32_t)p1 + 628, (uint32_t)p1 + 644, -1.0f, 1.0f, 0.19999999f, 3.0f);
        float x9 = p1->f32_031c;
        if (0.0f < fin(x9))
        {
            p1->f32_031c = 0.0f;
            x9 = 0.0f;
        }
        slot::AI_UpdateVelocity((uint32_t)p1 + 792, x9, 0.099999994f, xd, nd, 0x13e5860u);
        return;
    }
    p1->i32_031c = 0;
    const float x10 = p1->f32_031c;
    p1->f32_0274 = 3.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, x10, 0.099999994f, xd, nd, 0x13e57ecu);
}

// gamecore_sub_013E5880 (0x13e5880)
void gamecore_sub_013E5880(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e58c4u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e58ccu);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd, nd, 0x13e58ecu);
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4, xd, nd, 0x13e58fcu);
    gptr<S9992> p4;
    float x1;
    if (p1->i32_002c == 0)
    {
        p4 = p1->p_0034;
        x1 = p4->f32_0030;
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
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p4->f32_005c, p4->f32_0058, xd, nd, 0x13e5988u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, at<float>((uint32_t)p1 + 736), xd, nd, 0x13e5998u);
    const float x4 = at<float>((uint32_t)p1 + 760);
    const float x5 = p1->p_0034->f32_000c;
    p1->i32_031c = 0;
    p1->i32_0274 = 0;
    p1->f32_02cc = fdiv(fin(x4), fin(x5));
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e59ccu);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, -0.099999994f, at<float>((uint32_t)p1 + 732), xd, nd, 0x13e59e4u);
    p1->i32_02f0 = 0;
    const float x6 = p1->f32_02f0;
    float x7 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (fin(x6) < fin(p2->f32_0010))
        x7 = -x7;
    p1->f32_0314 = x7 * 0.79999995f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, x6, 0.099999994f, xd, nd, 0x13e5a40u);
}

// gamecore_sub_013E5A70 (0x13e5a70)
void gamecore_sub_013E5A70(gptr<S8228> p1, gptr<S8229> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e5ab0u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x13e5ab8u);
    const gptr<S9992> p3 = p1->p_0034;
    p1->f32_02c8 = 1.0f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 708, 1.0f, p3->f32_004c, xd, nd, 0x13e5ad8u);
    slot::AI_GetMotionBasicVelocity(fr, n2 + 2528, p1->f32_02c4, xd, nd, 0x13e5ae8u);
    gptr<S9992> p4;
    float x1;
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
    slot::AI_UpdateVelocity((uint32_t)p1 + 736, p4->f32_0064, p4->f32_0060, xd, nd, 0x13e5b74u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 760, p1->f32_0340, 0.5f, xd, nd, 0x13e5b84u);
    const float x4 = at<float>((uint32_t)p1 + 760);
    const float x5 = p1->p_0034->f32_000c;
    p1->f32_031c = 0.0f;
    p1->f32_0274 = 0.0f;
    p1->f32_02cc = fdiv(fin(x4), fin(x5));
    slot::AI_UpdateVelocity((uint32_t)p1 + 732, 0.5f, 0.5f, xd, nd, 0x13e5bb8u);
    slot::AI_UpdateVelocity((uint32_t)p1 + 756, 0.0f, at<float>((uint32_t)p1 + 732), xd, nd, 0x13e5bc8u);
    p1->f32_02f0 = 0.0f;
    float x6 = 1.0f - (fin(p2->f32_0050) + 1.0f) * 0.5f;
    if (0.0f < fin(p2->f32_0010))
        x6 = -x6;
    p1->f32_0314 = x6 * 0.79999995f;
    slot::AI_UpdateVelocity((uint32_t)p1 + 792, -0.29999998f, 0.099999994f, xd, nd, 0x13e5c28u);
}

// gamecore_sub_013E7240 (0x13e7240)
int32_t gamecore_sub_013E7240(gptr<S8240> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint64_t w1, w2, w3, w4, w5, w6, w7, w8, w9, w10;
    int32_t n6, n7, n5, n8;
    uint32_t nd;
    float xd;
    if (n1 != 0)
    {
        if (n1 != 1)
            return 0;
        w1 = p1->u64_0148;
        w2 = p1->u64_0150;
        w3 = p1->u64_0158;
        n6 = p1->i32_0150;
        p1->u64_0180 = p1->u64_0140;
        p1->u64_0188 = w1;
        p1->u64_0190 = w2;
        p1->u64_0198 = w3;
        if (n6 == -1)
        {
            p1->i32_0150 = 100;
            n7 = p1->i32_0000;
        }
        else
        {
            if (p1->i32_01b8 == 0)
            {
                n5 = (uint32_t)p1 + 320;
                goto L_13e73d8;
            }
            n7 = p1->i32_0000;
        }
        n5 = (uint32_t)p1 + 288 + 32;
        if (n7 == 8)
        {
            slot::KiteSpecial_SetNewPathPoint(n5, p1, (uint32_t)p1 + 288 + 96, p1, n2, n3, n4, fr, xd, nd, 0x13e73bcu);
            return n5;
        }
        slot::gamecore_sub_013E6C20(n5, (uint32_t)p1 + 256, p1, -1, p1, n2, n3, n4, fr, xd, nd, 0x13e73d8u);
L_13e73d8:;
        return n5;
    }
    w4 = p1->u64_0128;
    w5 = p1->u64_0130;
    w6 = p1->u64_0138;
    n8 = p1->i32_0130;
    p1->u64_0160 = p1->u64_0120;
    p1->u64_0168 = w4;
    p1->u64_0170 = w5;
    p1->u64_0178 = w6;
    if (n8 != -1)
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
        slot::KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 352, p1, n2, n3, n4, fr, xd, nd, 0x13e730cu);
        return (uint32_t)p1 + 288;
    }
    p1->i32_0130 = 99;
    if (p1->i32_0000 != 8)
    {
        slot::gamecore_sub_013E6C20((uint32_t)p1 + 288, (uint32_t)p1 + 256, p1, -1, p1, n2, n3, n4, fr, xd, nd, 0x13e72c4u);
        return (uint32_t)p1 + 288;
    }
    slot::KiteSpecial_SetNewPathPoint((uint32_t)p1 + 288, p1, (uint32_t)p1 + 256, p1, n2, n3, n4, fr, xd, nd, 0x13e72b0u);
    return (uint32_t)p1 + 288;
}

// Kite_InitSpecialPathWork (0x13e7900)
int32_t Kite_InitSpecialPathWork(int32_t n1)
{
    return AI_InitAnimalLayout(n1);
}

// Kite_InitKiteAdvertisePathWork (0x13e7bd8)
void Kite_InitKiteAdvertisePathWork(int32_t n1, gptr<S8230> p1, int32_t n2, int32_t n3, float x1, float x2)
{
    z2c::Kite_InitKitePathWork(n1, p1, n2, n3, x1, x2);
    p1->i32_0004 = 0;
}

// Kite_SetAnimalLayout (0x13e7c78)
float Kite_SetAnimalLayout(gptr<S8265> p1, gptr<S8266> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    float x5 = fin(x1) - x4;
    p1->q_0000 = p2->q_0000;
    float x6 = fin(x2) - x4;
    if (0.0f >= x5)
        x5 = x1;
    if (0.0f >= x6)
        x6 = x2;
    p1->f32_0014 = x6;
    p1->f32_0010 = x5;
    return 0.0f;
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
    int32_t n3;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = AI_GetCurMotionKind(p1->p_0044);
    int32_t n5;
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
            int32_t n10;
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
    int32_t n3;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n3 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n3 = 0;
    const int32_t n4 = AI_GetCurControlMode(p1->i32_0044);
    int32_t n5;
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
            int32_t n10;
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

// gamecore_sub_013E8418 (0x13e8418)
int32_t gamecore_sub_013E8418(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd, p1, p2, p3, n4, p4, p5, n7, p6;
    float xd;
    int32_t n1, n2, n3, n5, n8, n9, n10;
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
    uint32_t nd, p1, p2, p3, n4, p4, p5, n7, p6;
    float xd;
    int32_t n1, n2, n3, n5, n8, n9, n10;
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
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13e870cu);
    const uint32_t p1 = slot::GetScriptClass(n1, fr, xd, nd, 0x13e8718u);
    const uint32_t p2 = at<int32_t>(p1 + 72);
    const int32_t n2 = at<int32_t>(p2) & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n2));
    int32_t n3;
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    uint32_t p4;
    if (n3 == 0)
        p4 = 0;
    else
    {
        const uint32_t n4 = at<int32_t>(n3);
        const int32_t n5 = n4 & 0x3ffffu;
        const uint32_t p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n3 - n5));
        int32_t n6;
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
    int32_t n10;
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n10 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n10 = 0;
    const uint32_t n11 = at<int32_t>(p4 + 8);
    const int32_t n12 = n11 & 0x3ffffu;
    const uint32_t p7 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n12));
    int32_t n13;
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

// gamecore_sub_013EA8C0 (0x13ea8c0)
void gamecore_sub_013EA8C0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12;
    int32_t n1, n2, n3, n4, n5, n6;
    gptr<S9994> p2;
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
            slot::gamecore_sub_013E9F90(p1, (uint32_t)p1 + 208, 12, 0.25f, fr + 48, xd, nd, 0x0u);
            return;
        }
    }
L_13eab1c:;
}

// gamecore_sub_013EAC58 (0x13eac58)
void gamecore_sub_013EAC58(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eac74u);
    float x1;
    slot::iosGetRandom(x1, nd, 0x13eac7cu);
    float x2;
    slot::iosGetRandom(x2, nd, 0x13eac8cu);
    const float x3 = fin(x2);
    int32_t n2;
    if (!(fin(p1->f32_012c) < fin(p1->f32_0130)))
        n2 = p1->i32_019c;
    else
    {
        int32_t n3;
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

// gamecore_sub_013EB9F8 (0x13eb9f8)
void gamecore_sub_013EB9F8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p2 = slot::GetLayoutClass(p1->p_0044, fr, xd, nd, 0x13eba18u);
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13eba20u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13eba28u);
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13eba30u);
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13eba38u);
    int32_t n3;
    if (at<int32_t>(p4 + 292) == 0)
        n3 = 0;
    else
    {
        const int32_t n4 = slot::GetCollisionDBAttributeAdr(p4 + 192, fr, xd, nd, 0x13eba50u);
        n3 = (at<uint64_t>(n4) & 0xf80000000ull) == 0x180000000ull ? 1 : 0;
    }
    if (n3 == 0)
    {
        p1->p_0134 = 0;
        p1->q_0110 = at<q128>(at<int32_t>(p3 + 308));
    }
    else
        p1->f32_0134 = fin(p1->f32_0134) + fin(g::f32_014657e0);
    const float x1 = fin(p1->f32_00f4);
    const float x2 = fin(p1->f32_0030);
    int32_t n5;
    if (x1 >= x2)
        n5 = 0;
    else
    {
        const float x3 = fin(p1->f32_00f8);
        const float x4 = p1->f32_0034;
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
    const float x5 = p1->f32_0128;
    const float x6 = p1->f32_0140;
    const int32_t n6 = p1->i32_0194;
    const int32_t n7 = p1->i32_01cc;
    const int32_t n8 = p1->i32_019c;
    p1->f32_0130 = fin(p1->f32_0130) + fin(g::f32_014657e0);
    const float x7 = p1->f32_0090;
    const float x8 = g::f32_014657e0;
    p1->i32_0190 = n6;
    p1->i32_0198 = n8;
    p1->f32_0144 = x6;
    p1->f32_013c = x7;
    p1->i32_0208 = n7;
    p1->f32_0128 = fin(x5) + fin(x8);
    p1->q_0150 = at<q128>(at<int32_t>(p2 + 308));
    int32_t n9;
    if (x1 < x2)
    {
        const float x9 = fin(p1->f32_00f8);
        const float x10 = p1->f32_0034;
        if (x9 >= fin(x10))
        {
            n9 = 0;
            p1->i32_0120 = n9;
            return;
        }
        if (fin(-x10) < x9)
        {
            n9 = 1;
            p1->i32_0120 = n9;
            return;
        }
    }
    n9 = 0;
    p1->i32_0120 = n9;
}

// gamecore_sub_013EBE10 (0x13ebe10)
void gamecore_sub_013EBE10(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x13ebe2cu);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x13ebe38u);
    const uint32_t p3 = slot::GetScriptClass(n1, fr, xd, nd, 0x13ebe44u);
    const uint32_t p4 = at<int32_t>(p3 + 72);
    const int32_t n2 = at<int32_t>(p4) & 0x3ffffu;
    const uint32_t p5 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 - n2));
    uint32_t p6;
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
    uint32_t p8;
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

// GexCutTail (0x13eca60)
int32_t GexCutTail(int32_t n1)
{
    uint32_t nd;
    float xd;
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

// initSmallManager (0x13f0ce0)
float initSmallManager()
{
    gamecore_sub_013EF210(18837840, 10, 0);
    const float x1 = gamecore_sub_013EF210(18840368, 20, 1);
    g::i32_011f851c = 0;
    g::i32_011f8520 = 1;
    return x1;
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

// setTailCutTime (0x13f0f38)
void setTailCutTime(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    iosGetClock(fr);
    const uint64_t w1 = iosGetClockSecond(fr, fr);
    _gameWorkSet(9, (uint32_t)((uint64_t)((int64_t)w1 >> 32)));
    _gameWorkSet(10, (uint32_t)w1 & 0xffffffffu);
}

// gamecore_sub_013F1938 (0x13f1938)
int32_t gamecore_sub_013F1938(gptr<S8315> p1, gptr<S8316> p2)
{
    int32_t n1, n2, n3, n5, n6;
    float x1, x2, x3, x4;
    bool b1, b2;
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
    uint32_t nd;
    float xd, x1, x2, x3, x4, x5, x6, x7, x8, x9, x10, x11, x12, x13, x14, x15, x16, x17, x18, x19, x20;
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14, n15, n16, n17, n18, n19, n20, n21, n22, n23, n24, n25, n26, n27, n28, n29, n30, n31;
    gptr<S10009> p2, p3;
    bool b1, b2;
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
    uint32_t nd;
    float xd;
    int32_t n1, n2, n3, n4, n5, n6, n7;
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
    int32_t n1, n2;
    float x1, x2, x3, x4, x5, x6, x7, x8, x9;
    gptr<S10009> p2;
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
    uint32_t nd;
    float xd;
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

// gamecore_sub_013F2FF0 (0x13f2ff0)
void gamecore_sub_013F2FF0(gptr<S7469> p1, float x1, float x2)
{
    float x3, x4, x5, x6, x7, x8, x12, x9, x10, x11;
    int32_t n1;
    bool b1;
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
    float x1, x2, xd, x3;
    uint32_t nd;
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
    float x10, x11, x12;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
        int32_t n2;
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
    uint32_t nd;
    float xd;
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
    uint32_t nd;
    float xd;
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
    float x2;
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
    float x7;
    uint32_t nd;
    slot::iosGetRandom(x7, nd, 0x13f39f0u);
    float x8;
    slot::iosGetRandom(x8, nd, 0x13f3a00u);
    const float x9 = fin(x8);
    float xd;
    slot::isysGetThisSubThread(xd, nd, 0x13f3a08u);
    gptr<S10009> p2;
    if (!(fin(p1->f32_0190) < fin(p1->f32_0194)))
        p2 = p1->p_0064;
    else
    {
        int32_t n1;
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
    int32_t n2;
    if (n1 != 0)
        n2 = 0;
    else
        n2 = fin(p1->f32_0120) < -0.98480767f ? 1 : 0;
    uint32_t n4;
    int32_t n6, n7, n8;
    if (n2 == 0)
    {
        const int32_t n3 = x2 <= x1 * 0.79999995f ? 1 : 0;
        if (n3 != 0)
        {
            uint32_t nd;
            float x3;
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
    uint32_t nd;
    float xd;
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
    int32_t n4;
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

// gamecore_sub_013F3EC8 (0x13f3ec8)
void gamecore_sub_013F3EC8(gptr<S7469> p1)
{
    p1->i32_0230 = 0;
    p1->f32_0260 = 1.0f;
    p1->f32_0264 = 1.0f;
    const gptr<S10009> p2 = p1->p_0064;
    uint32_t nd;
    float xd;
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

// gamecore_sub_013F5D08 (0x13f5d08)
void gamecore_sub_013F5D08(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13f5d20u);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13f5d2cu);
    at<int32_t>(p1 + 428) = 0;
    if (p2 != 0)
    {
        const int32_t n2 = at<int32_t>(p2 + 16540);
        if (n2 != g::i32_001b7b60 && n2 != g::i32_001b7b60)
            return;
        at<int32_t>(p1 + 428) = 10;
    }
}

// SCRFuncSnakeCDeflateEnd (0x13f5d70)
uint32_t SCRFuncSnakeCDeflateEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5d80u);
    at<int32_t>(p1 + 23180) = 1;
    return p1;
}

// SCRFuncSnakeCUpGroundInit (0x13f5d98)
uint32_t SCRFuncSnakeCUpGroundInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd;
    float xd;
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13f5da8u);
    at<int32_t>(p1 + 23184) = 1;
    return p1;
}

// SCRFuncSnakeCUpGroundMain (0x13f5dc0)
uint64_t SCRFuncSnakeCUpGroundMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd;
    float xd;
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
    uint32_t p4;
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    uint64_t w1;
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

// gamecore_sub_013F68B0 (0x13f68b0)
void gamecore_sub_013F68B0(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x2, xd, x3, x4, x7, x8, x5, x6;
    uint32_t n1, nd, p1, p2;
    int32_t n2, n3, n4, n5;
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
            uint32_t nd;
            float xd;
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
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x2 = (float)n1;
        const float x3 = (x2 + x2) * 3.1415925f * 0.022727272f + 0.0f;
        float x4;
        slot::iosGetCosf(x3, x4, nd, 0x13f725cu);
        float x5;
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
    uint32_t nd;
    float xd;
    for (;;)
    {
        const float x3 = (float)n1;
        const float x4 = (x3 + x3) * 3.1415925f * 0.022727272f + x2;
        float x5;
        slot::iosGetCosf(x4, x5, nd, 0x13f76acu);
        float x6;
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
    uint32_t n4;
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
    int32_t n1, n2, n3, n4, n5, n6, n7, n8, n9, n10, n11, n12, n13, n14;
    uint32_t p3, p4, p5, p6, nd, p7, p8, p9;
    float x1, x2, x3, x4, x5, x6, xd, x7, x8, x9, x10, x11, x12;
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

}

#ifndef NB_UNITTEST // the function table's entries
void a6ad::AI_UpdateVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3e00u); e.sf(0, nb::AI_UpdateVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_UpdateVelocity2_0x13d3e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_UpdateVelocity2(m, c, r); }
void lift_d1::AI_GetRandomVelocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3ec0u); e.sf(0, nb::AI_GetRandomVelocity(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetRandomVelocity_0x13d3ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomVelocity(m, c, r); }
void lift_d1::AI_GetRandomRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d3f60u); e.sf(0, nb::AI_GetRandomRange(e.f(12), e.f(13))); }
void AI_GetRandomRange_0x13d3f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetRandomRange(m, c, r); }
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
void lift_d1::AI_GetAccelB3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4298u); e.sf(0, nb::AI_GetAccelB3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelB3_0x13d4298(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelB3(m, c, r); }
void lift_d1::AI_GetAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d43f0u); e.sf(0, nb::AI_GetAccelC3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetAccelC3_0x13d43f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAccelC3(m, c, r); }
void lift_d1::AI_GetTimeFromAccelC3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4540u); e.sf(0, nb::AI_GetTimeFromAccelC3(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetTimeFromAccelC3_0x13d4540(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeFromAccelC3(m, c, r); }
void a6ad::AI_GetVelocity2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45c8u); e.sf(0, nb::AI_GetVelocity2(e.f(12), e.f(13), e.f(14), e.f(15))); }
void AI_GetVelocity2_0x13d45c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::AI_GetVelocity2(m, c, r); }
void lift_d1::AI_GetVelocity3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d45f0u); nb::AI_GetVelocity3(); }
void AI_GetVelocity3_0x13d45f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetVelocity3(m, c, r); }
void lift_d1::AI_GetPosition3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d46d8u); e.sf(0, nb::AI_GetPosition3(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17))); }
void AI_GetPosition3_0x13d46d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetPosition3(m, c, r); }
void lift_d1::AI_GetTimeOfCurrMotion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4958u); e.sf(0, nb::AI_GetTimeOfCurrMotion(e.i(4), e.f(12), e.i(29))); }
void AI_GetTimeOfCurrMotion_0x13d4958(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetTimeOfCurrMotion(m, c, r); }
void lift_d1::AI_GetCurMotionKind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d49e8u); e.si(2, nb::AI_GetCurMotionKind(e.i(4))); }
void AI_GetCurMotionKind_0x13d49e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurMotionKind(m, c, r); }
void lift_d1::AI_GetCurControlMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a08u); e.si(2, nb::AI_GetCurControlMode(e.i(4))); }
void AI_GetCurControlMode_0x13d4a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetCurControlMode(m, c, r); }
void lift_d1::AI_GetInterRatioOutCut(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4a60u); e.sf(0, nb::AI_GetInterRatioOutCut(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void AI_GetInterRatioOutCut_0x13d4a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetInterRatioOutCut(m, c, r); }
void lift_d1::AI_GetAreaDistScale2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d4d08u); e.sf(0, nb::AI_GetAreaDistScale2(e.f(12), e.f(13))); }
void AI_GetAreaDistScale2_0x13d4d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_GetAreaDistScale2(m, c, r); }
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
void lift_d1::AI_CheckDamage_Impact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d53d0u); e.si(2, nb::AI_CheckDamage_Impact(e.i(5), e.i(29))); }
void AI_CheckDamage_Impact_0x13d53d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Impact(m, c, r); }
void lift_d1::AI_CheckDamage_Sword(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5430u); e.si(2, nb::AI_CheckDamage_Sword(e.i(5), e.i(29))); }
void AI_CheckDamage_Sword_0x13d5430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Sword(m, c, r); }
void lift_d1::AI_CheckDamage_Reaction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5490u); e.si(2, nb::AI_CheckDamage_Reaction(e.i(5), e.i(29))); }
void AI_CheckDamage_Reaction_0x13d5490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::AI_CheckDamage_Reaction(m, c, r); }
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
void a6ad::getDebugAdvertiseLoopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a0u); e.si(2, nb::getDebugAdvertiseLoopFlag()); }
void getDebugAdvertiseLoopFlag_0x13d59a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAdvertiseLoopFlag(m, c, r); }
void a6ad::getDebugAnimalMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59a8u); e.si(2, nb::getDebugAnimalMode()); }
void getDebugAnimalMode_0x13d59a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalMode(m, c, r); }
void a6ad::getDebugAnimalDispType(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b0u); e.si(2, nb::getDebugAnimalDispType()); }
void getDebugAnimalDispType_0x13d59b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispType(m, c, r); }
void a6ad::getDebugAnimalDispID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d59b8u); e.si(2, nb::getDebugAnimalDispID()); }
void getDebugAnimalDispID_0x13d59b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugAnimalDispID(m, c, r); }
void a7ad::gamecore_sub_013D5FC0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d5fc0u); e.si(2, nb::gamecore_sub_013D5FC0(e.i(29))); }
void gamecore_sub_013D5FC0_0x13d5fc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D5FC0(m, c, r); }
void gamecore_sub_013D6120_0x13d6120(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6120u); nb::gamecore_sub_013D6120(e.i(4), e.i(29)); }
void gamecore_sub_013D6308_0x13d6308(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6308u); nb::gamecore_sub_013D6308(e.i(4), e.i(29)); }
void gamecore_sub_013D6DB0_0x13d6db0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d6db0u); nb::gamecore_sub_013D6DB0(e.i(4)); }
void a7ad::gamecore_sub_013D84F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d84f0u); e.sf(0, nb::gamecore_sub_013D84F0(e.i(4), e.i(29))); }
void gamecore_sub_013D84F0_0x13d84f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D84F0(m, c, r); }
void a7ad::gamecore_sub_013D9138(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13d9138u); e.si(2, nb::gamecore_sub_013D9138(e.i(29))); }
void gamecore_sub_013D9138_0x13d9138(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013D9138(m, c, r); }
void gamecore_sub_013DA000_0x13da000(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13da000u); float r1; e.si(2, nb::gamecore_sub_013DA000(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_013DC4A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dc4a8u); e.sf(0, nb::gamecore_sub_013DC4A8(e.i(5), e.i(29))); }
void gamecore_sub_013DC4A8_0x13dc4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DC4A8(m, c, r); }
void lift_d1::gamecore_sub_013DDDD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13dddd8u); e.sf(0, nb::gamecore_sub_013DDDD8(e.i(4), e.i(29))); }
void gamecore_sub_013DDDD8_0x13dddd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013DDDD8(m, c, r); }
void lift_d1::gamecore_sub_013E2A78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e2a78u); e.sl(2, nb::gamecore_sub_013E2A78(e.i(4), e.i(29))); }
void gamecore_sub_013E2A78_0x13e2a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E2A78(m, c, r); }
void lift_d1::gamecore_sub_013E3B70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3b70u); e.sf(0, nb::gamecore_sub_013E3B70(e.i(4), e.i(29))); }
void gamecore_sub_013E3B70_0x13e3b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3B70(m, c, r); }
void lift_d1::gamecore_sub_013E3DD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e3dd8u); e.sf(0, nb::gamecore_sub_013E3DD8(e.i(4), e.i(29))); }
void gamecore_sub_013E3DD8_0x13e3dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E3DD8(m, c, r); }
void lift_d1::gamecore_sub_013E4DA0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e4da0u); nb::gamecore_sub_013E4DA0(e.i(4)); }
void gamecore_sub_013E4DA0_0x13e4da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E4DA0(m, c, r); }
void lift_d1::gamecore_sub_013E5050(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5050u); nb::gamecore_sub_013E5050(e.i(4)); }
void gamecore_sub_013E5050_0x13e5050(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5050(m, c, r); }
void lift_d1::gamecore_sub_013E5160(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5160u); nb::gamecore_sub_013E5160(e.i(4)); }
void gamecore_sub_013E5160_0x13e5160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5160(m, c, r); }
void lift_d1::gamecore_sub_013E55F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e55f8u); nb::gamecore_sub_013E55F8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E55F8_0x13e55f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E55F8(m, c, r); }
void lift_d1::gamecore_sub_013E5880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5880u); nb::gamecore_sub_013E5880(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5880_0x13e5880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5880(m, c, r); }
void lift_d1::gamecore_sub_013E5A70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e5a70u); nb::gamecore_sub_013E5A70(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013E5A70_0x13e5a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E5A70(m, c, r); }
void lift_d1::gamecore_sub_013E7240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7240u); e.si(2, nb::gamecore_sub_013E7240(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013E7240_0x13e7240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E7240(m, c, r); }
void lift_d1::Kite_InitSpecialPathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7900u); e.si(2, nb::Kite_InitSpecialPathWork(e.i(4))); }
void Kite_InitSpecialPathWork_0x13e7900(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_InitSpecialPathWork(m, c, r); }
void lift_d1::Kite_CmpPathPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e79c8u); e.si(2, nb::Kite_CmpPathPoint(e.i(4), e.i(5))); }
void Kite_CmpPathPoint_0x13e79c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Kite_CmpPathPoint(m, c, r); }
void a7ad::Kite_InitKiteAdvertisePathWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7bd8u); nb::Kite_InitKiteAdvertisePathWork(e.i(2), e.i(4), e.i(5), e.i(8), e.f(12), e.f(13)); }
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
void lift_d1::Kite_SetAnimalLayout(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e7c78u); e.sf(0, nb::Kite_SetAnimalLayout(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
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
void lift_d1::gamecore_sub_013E8418(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8418u); e.si(2, nb::gamecore_sub_013E8418(e.i(29))); }
void gamecore_sub_013E8418_0x13e8418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013E8418(m, c, r); }
void a7ad::gamecore_sub_013E8588(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e8588u); e.si(2, nb::gamecore_sub_013E8588(e.i(29))); }
void gamecore_sub_013E8588_0x13e8588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013E8588(m, c, r); }
void a7ad::gamecore_sub_013E86F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13e86f0u); e.si(2, nb::gamecore_sub_013E86F0(e.i(29))); }
void gamecore_sub_013E86F0_0x13e86f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013E86F0(m, c, r); }
void lift_d1::gamecore_sub_013EA8C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ea8c0u); nb::gamecore_sub_013EA8C0(e.i(4), e.i(29)); }
void gamecore_sub_013EA8C0_0x13ea8c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EA8C0(m, c, r); }
void lift_d1::gamecore_sub_013EAC58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eac58u); nb::gamecore_sub_013EAC58(e.i(4), e.i(29)); }
void gamecore_sub_013EAC58_0x13eac58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EAC58(m, c, r); }
void lift_d1::gamecore_sub_013EB9F8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eb9f8u); nb::gamecore_sub_013EB9F8(e.i(4), e.i(29)); }
void gamecore_sub_013EB9F8_0x13eb9f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EB9F8(m, c, r); }
void lift_d1::gamecore_sub_013EBE10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ebe10u); nb::gamecore_sub_013EBE10(e.i(4), e.i(29)); }
void gamecore_sub_013EBE10_0x13ebe10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EBE10(m, c, r); }
void a7ad::GexCutTail(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13eca60u); e.si(2, nb::GexCutTail(e.i(4))); }
void GexCutTail_0x13eca60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GexCutTail(m, c, r); }
void lift_d1::gamecore_sub_013EF210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ef210u); e.sf(0, nb::gamecore_sub_013EF210(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_013EF210_0x13ef210(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013EF210(m, c, r); }
void lift_d1::initSmallManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0ce0u); e.sf(0, nb::initSmallManager()); }
void initSmallManager_0x13f0ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initSmallManager(m, c, r); }
void lift_d1::getSObjNode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0d60u); e.si(2, nb::getSObjNode(e.i(4))); }
void getSObjNode_0x13f0d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSObjNode(m, c, r); }
void a6ad::getSObjNodeBySubObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0dd8u); e.si(2, nb::getSObjNodeBySubObj(e.i(4))); }
void getSObjNodeBySubObj_0x13f0dd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSObjNodeBySubObj(m, c, r); }
void a6ad::setSObjNodeLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0e50u); nb::setSObjNodeLock(e.i(4), e.i(5)); }
void setSObjNodeLock_0x13f0e50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setSObjNodeLock(m, c, r); }
void setTailCutTime_0x13f0f38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0f38u); nb::setTailCutTime(e.i(29)); }
void lift_d1::setSmallManagerSystemLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f0f90u); nb::setSmallManagerSystemLock(e.i(4)); }
void setSmallManagerSystemLock_0x13f0f90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setSmallManagerSystemLock(m, c, r); }
void lift_d1::gamecore_sub_013F1190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f1190u); nb::gamecore_sub_013F1190(e.i(4)); }
void gamecore_sub_013F1190_0x13f1190(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F1190(m, c, r); }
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
void a6ad::gamecore_sub_013F3EC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f3ec8u); nb::gamecore_sub_013F3EC8(e.i(4)); }
void gamecore_sub_013F3EC8_0x13f3ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013F3EC8(m, c, r); }
void lift_d1::gamecore_sub_013F5D08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d08u); nb::gamecore_sub_013F5D08(e.i(4), e.i(29)); }
void gamecore_sub_013F5D08_0x13f5d08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013F5D08(m, c, r); }
void lift_d1::SCRFuncSnakeCDeflateEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d70u); e.si(2, nb::SCRFuncSnakeCDeflateEnd(e.i(4), e.i(29))); }
void SCRFuncSnakeCDeflateEnd_0x13f5d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSnakeCDeflateEnd(m, c, r); }
void a7ad::SCRFuncSnakeCUpGroundInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5d98u); e.si(2, nb::SCRFuncSnakeCUpGroundInit(e.i(4), e.i(29))); }
void SCRFuncSnakeCUpGroundInit_0x13f5d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncSnakeCUpGroundInit(m, c, r); }
void SCRFuncSnakeCUpGroundMain_0x13f5dc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f5dc0u); e.sl(2, nb::SCRFuncSnakeCUpGroundMain(e.i(4), e.i(29))); }
void lift_d1::getNowExecEventScriptObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62c8u); e.si(2, nb::getNowExecEventScriptObj()); }
void getNowExecEventScriptObj_0x13f62c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getNowExecEventScriptObj(m, c, r); }
void a6ad::setLoadingCheckFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62d8u); e.si(2, nb::setLoadingCheckFunc(e.i(4), e.i(5))); }
void setLoadingCheckFunc_0x13f62d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setLoadingCheckFunc(m, c, r); }
void lift_d1::setEventScriptEnable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13f62f0u); nb::setEventScriptEnable(e.i(4)); }
void setEventScriptEnable_0x13f62f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setEventScriptEnable(m, c, r); }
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
#endif
