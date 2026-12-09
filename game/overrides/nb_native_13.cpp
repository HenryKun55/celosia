// nb_native_13.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// CheckPositionInsideOfJudgeVolumeObject (0x10ee850)
int32_t CheckPositionInsideOfJudgeVolumeObject(int32_t n1, gptr<S1105> p1, gptr<S4385> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n13{}, n14{}, n15{}, n16{}, n11{}, n17{}, n18{}, n22{}, n19{}, n20{}, n23{}, n21{};
    uint32_t p3{}, p4{}, nd{}, n12{};
    float xd{};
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
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n24{}, n25{}, n23{}, n22{};
    uint32_t p2{}, p3{}, nd{};
    float xd{};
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
    int32_t n4{};
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const int32_t n5 = n2 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n6{};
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
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{};
    uint32_t n2{}, nd{};
    float xd{};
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
    n16 = slot::ModelDispGetWorkSize(xd, nd, 0x10ef638u);
    return n15 + (((n1 << 2) + (n1 >> 6) << 5) + 115 + n16);
}

// InitAliasLayoutObj (0x10f0b28)
float InitAliasLayoutObj(gptr<S1105> p1, gptr<S1114> p2, gptr<S1105> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{};
    uint32_t p4{}, nd{}, p5{}, p7{}, p8{}, p9{};
    float xd{};
    gptr<S9702> p6{};
    q128 q1{}, q2{};
    uint64_t w1{}, w2{};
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
            n4 = slot::get_camera_obj_layout_class(n3, x1, nd, 0x10f0ba0u);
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
            n9 = slot::get_camera_obj_layout_class(n8, xd, nd, 0x10f0c20u);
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
            p8 = slot::get_camera_obj_layout_class(n13, xd, nd, 0x10f0d50u);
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

// GetLayoutObjChildWithName (0x10f1110)
int32_t GetLayoutObjChildWithName(gptr<S4426> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    float xd{};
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
            n6 = slot::get_camera_obj_layout_class(n5, xd, nd, 0x10f1178u);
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
                p4 = slot::get_camera_obj_layout_class(n12, xd, nd, 0x10f1218u);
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
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n14{}, n11{}, n16{}, n12{}, n13{}, n15{}, n17{};
    uint32_t nd{}, p1{}, p2{};
    float x1{}, xd{}, x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{}, x10{};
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
                    n7 = slot::get_camera_obj_layout_class(n6, xd, nd, 0x10f1310u);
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
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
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
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f1548u);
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
                p4 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f15d8u);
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
    gptr<S5574> p2{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{};
    float xd{};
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
    p3 = slot::_isysCreateObj(n1, 10, 480, n2 + (n3 + n4), g::a_010f37b0, 16, 0, 0, fr, xd, nd, 0x10f169cu);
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
            p5 = slot::get_camera_obj_layout_class(n7, xd, nd, 0x10f1718u);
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

// GetLayoutObjNum (0x10f1940)
int32_t GetLayoutObjNum(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLayoutObjGroup();
    uint32_t nd{};
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x1, nd, 0x10f1968u);
    int32_t n3{}, n4{};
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
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::GetLayoutDispObjGroup(xd, nd, 0x10f19ccu);
    float x1{};
    int32_t n2 = slot::isysGroupForFirst(n1, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10f19d8u);
    int32_t n3{}, n4{};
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
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    float xd{};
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
            p3 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f1b10u);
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
    uint32_t nd{}, p3{}, p4{}, p5{};
    float xd{}, x1{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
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
            p4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f1bd8u);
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
int32_t CreateAliasLayoutObj(int32_t n1, int32_t n2, gptr<S1114> p1, gptr<S1105> p2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S5574> p3 = p1->p_000c;
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else
    {
        const int32_t n6 = at<int32_t>(p3->i32_0008 + 32);
        n5 = GetClothWorkSize(n6);
    }
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::_isysCreateObj(n1, 10, 480, n2 + n5, g::a_010f37b0, 16, n3, n4, fr, x1, nd, 0x10f1cc0u);
    if (n7 == 0)
        return n7;
    tick(8);
    InitAliasLayoutObj(n7, p1, p2, x1, fr);
    tick(8);
    isysSetObjImmediateDeleteFunc(n7, g::a_010f3798);
    return n7;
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
    int32_t n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t p2{}, nd{}, p3{};
    float xd{};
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
            n6 = slot::get_camera_obj_layout_class(n5, xd, nd, 0x10f1e90u);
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
    int32_t n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{};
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
            n8 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f2080u);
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

// ForceUnparentLayoutObjChildLink (0x10f21b8)
int32_t ForceUnparentLayoutObjChildLink(gptr<S4452> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{};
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
            n8 = slot::get_camera_obj_layout_class(n10, xd, nd, 0x10f2218u);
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
int32_t SetLayoutClassRootQuaternion(gptr<S1623> p1, gptr<S1518> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S1518> p3 = p1->p_013c;
    p3->q_0000 = p2->q_0000;
    if (p1->p_0124 == 0)
        return p3;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerQuaternion(fr, (uint32_t)p1 + 192, fr, xd, nd, 0x10f2294u);
    return slot::DivQuaternion((uint32_t)p1 + 96, p2, fr, fr, xd, nd, 0x10f22a4u);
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

// CheckLayoutObjChainExist (0x10f2e40)
int32_t CheckLayoutObjChainExist(gptr<S4468> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, nd{};
    float xd{};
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
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f2ea0u);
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
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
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
            p3 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f2f48u);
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
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n10{}, n7{}, n5{}, n8{}, n11{}, n9{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float x4{}, x3{}, x9{}, x7{}, x2{}, x5{}, x8{}, x6{};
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
            p3 = slot::get_camera_obj_layout_class(n3, x1, nd, 0x10f2fe8u);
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
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t p2{}, nd{};
    float xd{};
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
            n5 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f30e0u);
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
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{}, p3{}, p4{};
    float xd{};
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
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3180u);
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
    int32_t n1{}, n2{}, n3{}, n4{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{};
    float xd{};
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
            p3 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3248u);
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
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n7{}, n8{}, n10{}, n14{}, n11{}, n12{}, n13{}, n9{}, n15{};
    uint32_t p2{}, nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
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
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3340u);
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
    uint32_t nd{};
    float xd{};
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
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t p2{}, nd{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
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
            n4 = slot::get_camera_obj_layout_class(n3, xd, nd, 0x10f3530u);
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
            n9 = slot::get_camera_obj_layout_class(n8, xd, nd, 0x10f35b8u);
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
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p2{};
    float xd{};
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
            n2 = slot::get_camera_obj_layout_class(n4, xd, nd, 0x10f36d8u);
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
    float x9{};
    uint32_t nd{};
    const int32_t n9 = slot::isysRequestDeleteObj(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, x9, nd, 0x0u);
    r_f0 = x9;
    return n9;
}

// manager_sub_010F3798 (0x10f3798)
int32_t manager_sub_010F3798(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, int32_t n8, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float xd{};
    uint32_t nd{};
    return slot::FlushLayoutObjImmediate(n1, n2, n3, n4, n5, n6, n7, n8, x1, x2, x3, x4, x5, x6, x7, x8, sp, xd, nd, 0x0u);
}

// manager_sub_010F37B0 (0x10f37b0)
int32_t manager_sub_010F37B0(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::FlushLayoutObj(n1, sp, xd, nd, 0x0u);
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
    float xd{};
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
    uint32_t nd{};
    float xd{};
    slot::solarFlareReset(w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x10f5b4cu);
    z2c::cameraBlurClearIntensityArray(fr);
    g::i32_0118cb00 = n1;
}

// GetAmbientBrightnessOfLayoutObject (0x10f5b70)
float GetAmbientBrightnessOfLayoutObject(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10f5b80u);
    const uint32_t p2 = at<int32_t>(p1 + 324);
    const uint64_t w1 = at<uint64_t>(p2 + 608);
    if ((w1 & 0x10ull) != 0ull || (w1 & 2ull) == 0ull)
        return 0.0f;
    float x1{};
    slot::iosCalcFColorToBrightness(at<int32_t>(p2 + 12) + 128, sp, x1, nd, 0x0u);
    return x1;
}

// CreateLightColMan (0x10f5bc8)
void CreateLightColMan(int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n4 = g::i32_0118cb10;
    int32_t n5 = 127;
    uint32_t nd{};
    float xd{};
    for (;;)
    {
        tick(32);
        const int32_t n6 = slot::_isysCreateObj(n1, 25, 368, 368, g::a_010f8b50, 16, n2, n3, fr, xd, nd, 0x10f5c18u);
        if (n6 != 0)
        {
            tick(8);
            const int32_t n7 = GetGlobalLightClass(n6);
            if (n7 != 0)
            {
                tick(8);
                lib::memset(n7, 0, 336);
            }
            slot::isysAddGroupWithLinkParam(n6, n4 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f5c58u);
        }
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
    }
    int32_t n8 = 255;
    for (;;)
    {
        tick(32);
        const int32_t n9 = slot::_isysCreateObj(n1, 26, 128, 128, g::a_010f74e0, 16, slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f5c88u);
        if (n9 != 0)
        {
            tick(8);
            const int32_t n10 = GetGameLightClass(n9);
            if (n10 != 0)
            {
                tick(8);
                lib::memset(n10, 0, 96);
            }
            slot::isysAddGroupWithLinkParam(n9, n4 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f5cc8u);
        }
        if (n8 - 1 < 0)
            return;
        n8 -= 1;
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

// ForceDelGameLighObj (0x10f7840)
void ForceDelGameLighObj(gptr<S4530> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n1 = GetLightColMan();
    at<int32_t>((p1->u8_0008 != 26 ? (uint32_t)0 : (uint32_t)p1 + 32) + 44) = 0;
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(p1, n1 + 1316, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f7884u);
    slot::_isysDeleteGroup(p1, n1 + 1320, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), sp, xd, nd, 0x0u);
}

// manager_sub_010F8088 (0x10f8088)
int32_t manager_sub_010F8088(gptr<S4574> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    bool b1{}, b2{};
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{};
    int32_t n2{}, n5{}, n6{}, n7{}, n3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{}, w22{};
    float x1{};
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
    uint32_t nd{};
    float xd{};
    slot::isysAddGroupWithLinkParam(p1, n1 + 1300, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f8bc0u);
    slot::_isysDeleteGroup(p1, n1 + 1308, 0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, xd, nd, 0x0u);
}

// SetColorParamAmbientLight (0x10f8cc8)
int32_t SetColorParamAmbientLight(gptr<S4582> p1, gptr<S1843> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    p1->q_0100 = p2->q_0000;
    p1->f32_012c = p2->f32_0024;
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::iosCalcFColorToBrightness((uint32_t)p1 + 256, fr, x1, nd, 0x10f8cf0u);
    const float x2 = fin(x1);
    const float x3 = p1->f32_012c;
    const float x4 = fin(x3);
    p1->f32_0140 = x1;
    float x5{};
    if (x4 >= 0.0f)
    {
        x5 = x4 * x2;
        p1->f32_0130 = x5;
        r_f0 = x5;
        return n1;
    }
    x5 = fin(-x3) * x2;
    p1->f32_0130 = x5;
    r_f0 = x5;
    return n1;
}

// CreateLightObj (0x10f9338)
uint32_t CreateLightObj(int32_t n1, int32_t n2, gptr<S1114> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    const int32_t n3 = GetLayoutObjWorkSize(p1);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 19, 544, n2 + n3, g::a_010f9480, 16, 0, 0, fr, x1, nd, 0x10f9380u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    InitLayoutObj(p2, p1, fr);
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 19 ? (uint32_t)0 : p2 + 32;
    at<int32_t>(p3 + 448) = p1->p_007c;
    at<q128>(p3 + 464) = p1->q_0080;
    at<q128>(p3 + 480) = p1->q_0090;
    x1 = p1->f32_00a0;
    at<float>(p3 + 496) = x1;
    at<float>(p3 + 500) = p1->f32_00a4;
    r_f0 = x1;
    return p2;
}

// CreateAmbientLightObj (0x10f9410)
uint32_t CreateAmbientLightObj(int32_t n1, int32_t n2, gptr<S4606> p1, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 20, 40, n2, g::a_010f9528, 16, n3, n4, fr, x1, nd, 0x10f943cu);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    const uint32_t p3 = at<uint8_t>(p2 + 8) != 20 ? (uint32_t)0 : p2 + 28;
    at<int32_t>(p3) = p1->i32_0000;
    at<int32_t>(p3 + 4) = p1->i32_0004;
    at<int32_t>(p3 + 8) = p1->i32_0008;
    r_f0 = x1;
    return p2;
}

// manager_sub_010F9480 (0x10f9480)
int32_t manager_sub_010F9480(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::FlushLayoutObj(n1, sp, xd, nd, 0x0u);
}

// InitLightObj (0x10f9498)
int32_t InitLightObj(gptr<S1105> p1, gptr<S1114> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    InitLayoutObj(p1, p2, fr);
    const uint32_t p3 = p1->u8_0008 != 19 ? (uint32_t)0 : (uint32_t)p1 + 32;
    at<int32_t>(p3 + 448) = p2->p_007c;
    at<q128>(p3 + 464) = p2->q_0080;
    at<q128>(p3 + 480) = p2->q_0090;
    const float x1 = p2->f32_00a0;
    at<float>(p3 + 496) = x1;
    at<float>(p3 + 500) = p2->f32_00a4;
    r_f0 = x1;
    return 1;
}

// manager_sub_010F9560 (0x10f9560)
float manager_sub_010F9560(int32_t n1, gptr<S4615> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    const uint32_t n7 = p1->i32_0000;
    at<int32_t>(fr + 112) = n1;
    const int32_t n8 = n7 & 0x3ffffu;
    at<int32_t>(fr + 116) = n2;
    at<int32_t>(fr + 120) = n3;
    at<int32_t>(fr + 124) = n4;
    const uint32_t p2 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n8));
    int32_t n9{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        n9 = at<int32_t>(p2 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        n9 = 0;
    if (n9 == 0)
        return x1;
    uint32_t p3 = n9;
    const int32_t n10 = n7;
    int32_t n11 = 8;
    for (;;)
    {
        tick(32);
        const uint32_t n12 = at<int32_t>(p3);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p4 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n13));
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15{};
        if (p4 != 0 && p4 != n14)
            n15 = at<int32_t>(p4 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            n15 = 0;
        const int32_t n16 = n12 & 0x3ffffu;
        if (n15 != 0)
        {
            const uint32_t p5 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n16));
            const int32_t n17 = g::i32_001e0ed4;
            int32_t n18{};
            if (p5 != 0 && p5 != n17)
                n18 = at<int32_t>(p5 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n18 = 0;
            const uint32_t n19 = at<int32_t>(p3 + 4);
            const int32_t n20 = n19 & 0x3ffffu;
            const uint32_t p6 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n20));
            const int32_t n21 = g::i32_001e0ed4;
            uint32_t p7{};
            if (p6 != 0 && p6 != n21)
                p7 = at<int32_t>(p6 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
            else
                p7 = 0;
            const uint32_t n22 = at<int32_t>(p3 + 8);
            const int32_t n23 = n22 & 0x3ffffu;
            const uint32_t p8 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 8 - n23));
            const int32_t n24 = g::i32_001e0ed4;
            uint32_t p9{};
            if (p8 != 0 && p8 != n24)
                p9 = at<int32_t>(p8 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
            else
                p9 = 0;
            int32_t n25{};
            uint32_t nd{};
            if (n18 == 0)
                n25 = 0;
            else
            {
                float xd{};
                if (p7 != 0)
                    slot::SetGeometryPointerNodePosState(fr + 48, at<int32_t>(p7 + 8), at<int32_t>(p9 + 8), g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10f9784u);
                const int32_t n26 = at<int32_t>(fr + 116);
                at<int32_t>(fr + 8) = p7 == 0 ? (uint32_t)0 : fr + 48;
                at<int32_t>(fr + 4) = g::a_001e0c88;
                const int32_t n27 = at<int32_t>(fr + 120);
                at<int32_t>(fr) = n18;
                at<int32_t>(fr + 12) = p7 != 0 ? 0 : n26;
                at<int32_t>(fr + 16) = p7 != 0 ? (uint32_t)0 : g::a_001e0f40;
                at<int32_t>(fr + 36) = 1;
                at<int32_t>(fr + 20) = 0;
                at<int32_t>(fr + 24) = n27;
                at<int32_t>(fr + 28) = 0;
                at<int32_t>(fr + 32) = 0;
                at<int32_t>(fr + 40) = -1;
                tick(8);
                n25 = CreateScriptAnimationSequence(fr, fr, xd);
                if (n25 != 0)
                    slot::PlayScriptAnimationSequence(n25, 0, -1, at<int32_t>(fr + 124), fr, xd, nd, 0x10f97fcu);
            }
            slot::isysAddGroupWithLinkParam(n25, at<int32_t>(fr + 112), 0, 0, n4, n10, n5, n6, fr, x1, nd, 0x10f9810u);
        }
        if (n11 - 1 == -1)
            return x1;
        p3 += 12;
        n11 -= 1;
    }
}

// InitLwsDemoOrientManagerObj (0x10f99f8)
void InitLwsDemoOrientManagerObj(gptr<S1105> p1, gptr<S4617> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::initScriptObj(p1, p2, p1->p_0000, fr, xd, nd, 0x10f9a34u);
    tick(8);
    const gptr<S9689> p3 = SetDemoMotionOrientInfo((uint32_t)p1 + 144, p2->p_0024, p2->p_0028);
    p1->i32_00b0 = 0;
    p1->q_0090 = p2->p_0028->q_0000;
    p1->i32_00b4 = 0;
    tick(8);
    isysInitGroup((uint32_t)p1 + 184);
    const float x1 = p1->p_00a4->f32_0004;
    const int32_t n1 = fin(x1) < -2.0f ? 5 : 4;
    manager_sub_010F9560((uint32_t)p1 + 184, p3, (uint32_t)p1 + 144, p1, n1, 0, 0, x1, fr + 64);
}

// FlushLwsDemoOrientManagerObj (0x10f9b60)
int32_t FlushLwsDemoOrientManagerObj(int32_t n1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    return slot::flushScriptObj(n1, sp, xd, nd, 0x0u);
}

// manager_sub_010F9B78 (0x10f9b78)
int32_t manager_sub_010F9B78(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    tick(8);
    float xd{};
    flushScriptObjImmediate(n1, fr, xd);
    uint32_t nd{};
    int32_t n2 = slot::isysGroupForFirst(n1 + 184, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10f9ba8u);
    int32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        n3 = at<int32_t>(n2);
        for (;;)
        {
            tick(32);
            slot::isysRequestDeleteObj(n3, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x10f9bc0u);
            const int32_t n4 = slot::isysGroupForNext(n2, xd, nd, 0x10f9bccu);
            if (n4 == 0)
                break;
            n3 = at<int32_t>(n4);
            n2 = n4;
        }
    }
    if (n3 != 0)
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10f9be8u);
    float x1{};
    const int32_t n5 = slot::isysDeleteGroupAllObj(n1 + 184, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n5;
}

// GetLwsDemoOrientManagerObjWorkSize (0x10f9c30)
int32_t GetLwsDemoOrientManagerObjWorkSize(int32_t n1)
{
    return GetScriptObjWorkSize(n1);
}

// manager_sub_010FA190 (0x10fa190)
void manager_sub_010FA190(int32_t n1, int32_t n2, int32_t n3, gptr<S4629> p1, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    gptr<S9729> p2{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    uint32_t p3{}, p4{}, p5{}, n12{}, p6{}, n16{}, p7{}, p8{}, nd{};
    float x2{}, x3{}, xd{};
    at<int32_t>(fr + 32) = n1;
    p2 = p1->p_030c;
    at<int32_t>(fr + 36) = n2;
    n7 = p1->i32_03fc;
    if (n7 <= 0)
        n8 = 0;
    else
    {
        p3 = p2;
        n9 = 0;
        n10 = n7;
        for (;;)
        {
            n8 = at<int32_t>(p3 + 68) != -2 ? n9 + 1 : n9;
            if (n10 - 1 == 0)
                break;
            p3 += 128;
            n9 = n8;
            n10 -= 1;
        }
    }
    if (n8 == 0)
        return;
    x2 = p1->i32_0418 == 0 ? 1.0f : fdiv(1.0f, (float)n8);
    if (n7 > 0)
    {
        p4 = p2;
        n11 = 0;
        for (;;)
        {
            if (at<int32_t>(p4 + 68) >= 0)
            {
                p5 = at<int32_t>(p4 + 4);
                n12 = at<int32_t>(p5 + 8);
                n13 = n12 & 0x3ffffu;
                p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n13));
                n14 = g::i32_001e0ed4;
                if (p6 != 0 && p6 != n14)
                    n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n15 = 0;
                if (n15 != n4)
                    goto L_10fa380;
                n16 = at<int32_t>(p5 + 40);
                p7 = (n11 << 7) + (uint32_t)p1->p_030c;
                n17 = n16 & 0x3ffffu;
                n18 = at<int32_t>((n11 << 2) + p1->i32_0304);
                x3 = at<float>(p7 + 84);
                p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 40 - n17));
                n19 = g::i32_001e0ed4;
                if (p8 != 0 && p8 != n19)
                    n20 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n20 = 0;
                n21 = at<int32_t>(fr + 32);
                if (p5 != 0xffffffb0u)
                {
                    n22 = at<int32_t>(fr + 36);
                    at<int32_t>(fr) = n18;
                    at<int32_t>(fr + 8) = n5;
                    at<int32_t>(fr + 16) = n6;
                    slot::manager_sub_010F9C48(n21, n22, n3, p4 + 4, p5, n20, p7 + 96, p7 + 112, x1, x2, x3, fr, xd, nd, 0x10fa378u);
                    n7 = p1->i32_03fc;
                }
            }
L_10fa380:;
            if (n11 + 1 >= n7)
                break;
            p4 += 128;
            n11 += 1;
        }
    }
}

// manager_sub_010FA830 (0x10fa830)
void manager_sub_010FA830(int32_t n1, int32_t n2, gptr<S4633> p1, int32_t n3, gptr<S4634> p2, gptr<S4635> p3, int32_t n4, gptr<S4636> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{};
    float xd{};
    n5 = p1->i32_0000;
    if ((uint32_t)(n5 - 1) < 48u)
    {
        switch (n5 - 1)
        {
        case 0: case 4:
        {
            slot::updateObjectGeo(n1, n2, 0, p1, (uint32_t)p4->i32_0014 >> 1 & 1, x1, sp, xd, nd, 0x0u);
            return;
        }
        case 1:
        {
            n6 = p3->i32_0004;
            n7 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n7;
            at<int32_t>(fr + 16) = g::a_0110b518;
            at<int32_t>(fr + 24) = g::a_0110b530;
            slot::updateParticleGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n6, fr, xd, nd, 0x10faa2cu);
            return;
        }
        case 2: case 9: case 12:
        {
            slot::updateDamageGeo(n1, n2, 0, p1, p2->i32_0008, n5, sp, xd, nd, 0x0u);
            return;
        }
        case 3:
        {
            slot::updateWindGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, sp, xd, nd, 0x0u);
            return;
        }
        case 5:
        {
            slot::updateLightGeo(n1, n2, 0, p1, sp, xd, nd, 0x0u);
            return;
        }
        case 6:
        {
            slot::updateCamVibGeo(n1, n2, 0, (uint32_t)p1 + 16, p2->i32_0008, p2->i32_0000, sp, xd, nd, 0x0u);
            return;
        }
        case 7: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 28: case 29: case 30: case 31: case 35: case 36: case 42: case 43: case 45:
        {
            goto L_10fac58;
        }
        case 8:
        {
            slot::updateLWSTriggerGeo(0, n1, n2, n2, 0, p1, p2->i32_0008, n3, sp, xd, nd, 0x0u);
            return;
        }
        case 10:
        {
            n8 = p3->i32_0004;
            n9 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n9;
            at<int32_t>(fr + 16) = g::a_0110b500;
            at<int32_t>(fr + 24) = 0;
            slot::updateParticleGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n8, fr, xd, nd, 0x10faad4u);
            return;
        }
        case 11:
        {
            goto L_10fa9a0;
        }
        case 26: case 27:
        {
            n10 = slot::GetLayoutClass(n2, fr, xd, nd, 0x10faba0u);
            slot::updateGameLightGeo(n10, p1, p3->i32_0004, sp, xd, nd, 0x0u);
            return;
        }
        case 32: case 33: case 34:
        {
            n11 = slot::GetLayoutClass(n2, fr, xd, nd, 0x10fabd8u);
            slot::updateClipGameLightGeo(n11, p1, p3->i32_0004, sp, xd, nd, 0x0u);
            return;
        }
        case 37:
        {
            slot::updateLWSTriggerGeo(0, n1, n2, n2, 0, p1, n4, n3, sp, xd, nd, 0x0u);
            return;
        }
        case 38: case 39: case 40: case 41:
        {
            slot::update_camera_region_geometry(n1, n2, 0, p1, n5, fr, xd, nd, 0x10fac58u);
            goto L_10fac58;
        }
        case 44:
        {
            n12 = p3->i32_0004;
            n13 = p2->i32_0000;
            at<int32_t>(fr) = p2->i32_0008;
            at<int32_t>(fr + 8) = n13;
            at<int32_t>(fr + 16) = g::a_0110b518;
            at<int32_t>(fr + 24) = g::a_0110b530;
            tick(8);
            updateParticleDissolveGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, n3, n12, fr);
            return;
        }
        case 46:
        {
            slot::updateVolumeShapePQSGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, 0, fr, xd, nd, 0x10fa9a0u);
            goto L_10fa9a0;
        }
        case 47:
        {
            slot::updateWindBoxGeo(n1, n2, 0, p1, p2->i32_0008, p2->i32_0000, sp, xd, nd, 0x0u);
            return;
        }
        default: __builtin_unreachable();
        }
L_10fa9a0:;
        slot::updateSEGeo(0, n1, n2, n2, 0, (uint32_t)p1 + 16, p2->i32_0008, p2->i32_0000, fr + 80, xd, nd, 0x0u);
        return;
    }
L_10fac58:;
}

// GetLwsOrientWorkSize (0x10fb9c8)
int32_t GetLwsOrientWorkSize(gptr<S1114> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t p2{}, p3{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    gptr<S4375> p4{};
    p2 = z2c::getAnimObjResource((uint32_t)p1->p_007c + 80, n1, n2, n3, n4, n5, fr);
    p1->i32_0130 = 0;
    n6 = at<int32_t>(p2 + 20);
    if (n6 > 0)
    {
        p3 = at<int32_t>(p2 + 16);
        if (at<int32_t>(p3) != 14)
        {
            n7 = 1;
            for (;;)
            {
                if (n7 >= n6)
                    goto L_10fba48;
                if (at<int32_t>(p3 + n7 * 12) == 14)
                    break;
                n7 += 1;
            }
        }
        p1->i32_0130 = 1;
    }
L_10fba48:;
    n8 = p1->i32_0130;
    p1->i32_0128 = n6;
    if (n8 != 0)
        p1->i32_0128 = n6 - 1;
    if (p1->i32_0098 != 0)
        p1->i32_0004 = n6;
    n9 = GetLayoutObjWorkSize(p1);
    p4 = p1->p_0118;
    n10 = p1->i32_0098;
    if ((p4->i32_0050 & 1) == 0)
        n11 = p1->i32_0094;
    else
    {
        n12 = p1->i32_0094;
        n11 = n12 != 0 ? n12 << 2 : 0;
    }
    n13 = GetCalcNumObjWorkSize(n6, 0, n10, n11, (uint32_t)p4->i32_0038 >> 6 & 1);
    return n9 + 51 + n13 + p1->i32_0128 * 80 + 51;
}

// IsLwsOrientRootNode (0x10fc190)
int32_t IsLwsOrientRootNode(gptr<S4642> p1)
{
    const int32_t n1 = p1->i32_0014;
    if (n1 <= 0)
        return 0;
    const gptr<S9733> p2 = p1->p_0010;
    if (p2->i32_0000 == 14)
        return 1;
    int32_t n3 = 1;
    for (;;)
    {
        if (n3 >= n1)
            return 0;
        if (at<int32_t>((uint32_t)p2 + n3 * 12) == 14)
            break;
        n3 += 1;
    }
    return 1;
}

// GetLwsOrientNodeNum (0x10fc1f0)
int32_t GetLwsOrientNodeNum(gptr<S4643> p1)
{
    const int32_t n1 = p1->i32_0014;
    int32_t n2{};
    if (n1 <= 0)
    {
        n2 = 0;
        return n1 - n2;
    }
    const gptr<S9734> p2 = p1->p_0010;
    if (p2->i32_0000 == 14)
    {
        n2 = 1;
        return n1 - n2;
    }
    int32_t n3 = 1;
    for (;;)
    {
        if (n3 >= n1)
        {
            n2 = 0;
            return n1 - n2;
        }
        if (at<int32_t>((uint32_t)p2 + n3 * 12) == 14)
            break;
        n3 += 1;
    }
    n2 = 1;
    return n1 - n2;
}

// GetLwsOrientInitMotionPtr (0x10fc250)
int32_t GetLwsOrientInitMotionPtr(gptr<S4651> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const int32_t n6 = p1->i32_007c;
    return z2c::getAnimObjResource(n6 + 80, n1, n2, n3, n4, n5, sp);
}

// GetMotKToMotP (0x10fc270)
int32_t GetMotKToMotP(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    if (n1 == 0 || n1 == -80)
        return 0;
    return z2c::getAnimObjResource(n1 + 80, n2, n3, n4, n5, n6, sp);
}

// manager_sub_010FC428 (0x10fc428)
float manager_sub_010FC428(gptr<S4652> p1, gptr<S4653> p2, float x1)
{
    uint32_t n1{}, p3{}, p4{}, p5{}, p7{}, n16{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n17{}, n18{};
    gptr<S9735> p6{};
    gptr<S9736> p8{};
    n1 = p2->i32_0000;
    n2 = n1 & 0x3ffffu;
    p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n2));
    if (p3 == 0)
        n3 = 0;
    else
        n3 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    n4 = n1 & 0x3ffffu;
    p4 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n4));
    if (p4 == 0)
        n5 = 0;
    else
        n5 = p4 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p4 + 16));
    if (n3 <= 0)
        return x1;
    p5 = n5;
    for (;;)
    {
        n6 = p1->i32_0000;
        if (n6 > 0)
            n7 = p1->i32_0004;
        else
        {
            n8 = at<int32_t>(p5 + 8);
            if (n8 <= 0)
                n7 = p1->i32_0004;
            else
            {
                if ((n8 & 0x10000u) != 0)
                    goto L_10fc5dc;
                n7 = p1->i32_0004;
            }
        }
        n9 = at<int32_t>(p5);
        p6 = p1->p_0008;
        if (n7 > 0)
        {
            p7 = p6;
            n10 = p6->i32_0000;
            n11 = 0;
            for (;;)
            {
                n12 = lib::strcmp(n10, n9);
                if (n12 == 0)
                    goto L_10fc5d4;
                if (n11 + 1 >= n7)
                    break;
                n10 = at<int32_t>(p7 + 64);
                p7 += 64;
                n11 += 1;
            }
            n6 = p1->i32_0000;
        }
        if (n6 <= 0)
            n11 = -256;
        else
        {
            n13 = p1->i32_0020;
            p8 = p1->p_0024;
            n14 = p1->i32_0028;
            if (n13 <= 0)
                n11 = -256;
            else
            {
                n15 = p8;
                n16 = 0;
                for (;;)
                {
                    n17 = lib::strcmp(g::a_011949a0, n9);
                    if (n17 == 0)
                        break;
                    n18 = lib::strcmp(n14 + at<int32_t>(n15), n9);
                    if (n18 == 0)
                    {
                        n11 = n16 | 0x10000u;
                        goto L_10fc5d4;
                    }
                    if ((int32_t)(n16 + 1) >= n13)
                    {
                        n11 = -256;
                        goto L_10fc5d4;
                    }
                    n15 += 64;
                    n16 += 1;
                }
                n11 = -2;
            }
        }
L_10fc5d4:;
        at<int32_t>(p5 + 8) = n11;
L_10fc5dc:;
        if (n3 - 1 == 0)
            break;
        p5 += 12;
        n3 -= 1;
    }
    return x1;
}

// manager_sub_010FC618 (0x10fc618)
int32_t manager_sub_010FC618(gptr<S4660> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    int32_t n3{};
    if (p2 == 0)
        n3 = 0;
    else
        n3 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    if (n3 == 0)
        return 196608;
    const int32_t n5 = n1 & 0x3ffffu;
    const uint32_t p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    int32_t n4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n4 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n4 = 0;
    if (n3 == 0)
        return n4;
    uint32_t p4 = n4;
    int32_t n6 = n3 - 1;
    for (;;)
    {
        const uint32_t n7 = at<int32_t>(p4 + 4);
        const int32_t n8 = n7 & 0x3ffffu;
        const uint32_t p5 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n8));
        uint32_t p6{};
        if (p5 == 0)
            p6 = 0;
        else if (p5 == at<int32_t>(g::a_001e0ed4))
            p6 = 0;
        else
            p6 = at<int32_t>(p5 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        at<int16_t>(p4 + 8) = at<uint16_t>(p6 + 8);
        const uint32_t n9 = at<int32_t>(p4 + 28);
        const int32_t n10 = n9 & 0x3ffffu;
        const uint32_t p7 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 28 - n10));
        uint32_t p8{};
        if (p7 == 0)
            p8 = 0;
        else if (p7 == at<int32_t>(g::a_001e0ed4))
            p8 = 0;
        else
            p8 = at<int32_t>(p7 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        if (p8 == 0)
        {
            at<int16_t>(p4 + 32) = -1;
            n4 = p8;
        }
        else
        {
            n4 = at<uint16_t>(p8 + 8);
            at<int16_t>(p4 + 32) = n4;
        }
        if (n6 - 1 == -1)
            return n4;
        p4 += 52;
        n6 -= 1;
    }
}

// loadCdNmoFile (0x10fc7c0)
uint32_t loadCdNmoFile(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const uint32_t p2 = sheetFileGetDataAdrs(p1);
    const uint32_t n1 = at<int32_t>(p2 + 16);
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p3 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16 - n2));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n3 = at<int32_t>(p4 + 8);
    uint32_t nd{};
    float xd{};
    int32_t n4{}, n5{};
    if (1 == 0)
    {
        n4 = slot::iosMallocAlign(n3, (uint32_t)w1, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fc8c8u);
        n5 = n4;
    }
    else
    {
        const int32_t n6 = n1;
        for (;;)
        {
            tick(32);
            n4 = slot::iosMallocInGarbagePtn((uint32_t)w1, 16, n6, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fc8a4u);
            if (n4 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            tick(8);
            sheetWait(fr);
        }
        n5 = n4;
    }
    slot::sheetFileRead(p1, n4, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fc8dcu);
    int32_t n7{};
    if (g::a_01099658 == 0)
        n7 = 0;
    else
    {
        const int32_t n8 = slot::isysGetXffEntryPointPreRelocation(n5, fr, xd, nd, 0x10fc8ecu);
        tick(8);
        n7 = modelGetWorkSize(n8);
    }
    float x1{};
    int32_t n9{};
    const uint32_t p5 = slot::isysCreateModuleObjExisted(n5, n7, n3, 1, 0, 1, 1 == 0 ? n3 : 0, n9, fr, x1, nd, 0x10fc91cu);
    if (p5 != 0)
        slot::isysAddGroupWithLinkParam(p5, g::i32_0118cb20, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10fc93cu);
    if (p5 == 0)
    {
        r_f0 = x1;
        return p5;
    }
    const int32_t n10 = at<int32_t>(p5 + 32);
    g::i32_01216d14 = g::i32_01216d14 + (uint32_t)w1;
    slot::isysResolveOneModuleObj(p5, fr, xd, nd, 0x10fc960u);
    slot::modelInitialize(at<int32_t>(p5), n10, p2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fc970u);
    slot::isysAddGroupWithLinkParam(p5, g::i32_0118cb20 + 4, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fc98cu);
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p5 + 28), g::a_01101998, p5, fr, x1);
    r_f0 = x1;
    return p5;
}

// loadCdNtoFile (0x10fcb68)
uint32_t loadCdNtoFile(gptr<S1139> p1, uint64_t w1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n1 = sheetFileGetDataAdrs(p1);
    uint32_t nd{};
    float xd{};
    int32_t n2{}, n3{};
    if (1 == 0)
    {
        n2 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcc10u);
        n3 = n2;
    }
    else
    {
        for (;;)
        {
            tick(32);
            n2 = slot::iosMallocInGarbagePtn((uint32_t)w1, 16, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fcbecu);
            if (n2 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            tick(8);
            sheetWait(fr);
        }
        n3 = n2;
    }
    slot::sheetFileRead(p1, n2, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fcc24u);
    int32_t n4{};
    if (g::a_010ab098 == 0)
        n4 = 0;
    else
    {
        const int32_t n5 = slot::isysGetXffEntryPointPreRelocation(n3, fr, xd, nd, 0x10fcc34u);
        tick(8);
        n4 = texGetWorkSize(n5);
    }
    float x1{};
    int32_t n6{};
    const uint32_t p2 = slot::isysCreateModuleObjExisted(n3, n4, g::a_001e0c88, 1, 0, 1, 1 == 0 ? g::a_001e0c88 : (uint32_t)0, n6, fr, x1, nd, 0x10fcc64u);
    if (p2 != 0)
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x10fcc84u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    g::i32_01216d1c = g::i32_01216d1c + (uint32_t)w1;
    slot::texInitialize(p2, n1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fcca8u);
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p2 + 28), g::a_01101ad0, p2, fr, x1);
    r_f0 = x1;
    return p2;
}

// loadCdColResFile (0x10fccf0)
uint32_t loadCdColResFile(gptr<S1139> p1, uint64_t w1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    int32_t n6{}, n7{};
    float xd{};
    if (1 == 0)
    {
        n6 = slot::iosMallocAlign(g::a_001e0c88, (uint32_t)w1, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x10fcd78u);
        n7 = n6;
    }
    else
    {
        const int32_t n8 = (uint32_t)w1;
        for (;;)
        {
            tick(32);
            n6 = slot::iosMallocInGarbagePtn((uint32_t)w1, 16, n8, n1, n2, n3, n4, n5, fr, xd, nd, 0x10fcd54u);
            if (n6 != 0)
                break;
            tick(8);
            vschedSetNextFrameForceGarbage();
            tick(8);
            sheetWait(fr);
        }
        n7 = n6;
    }
    slot::sheetFileRead(p1, n6, w1, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fcd8cu);
    const uint32_t p2 = slot::isysCreateModuleObjExisted(n7, 0, g::a_001e0c88, 1, 0, 1, 1 == 0 ? g::a_001e0c88 : (uint32_t)0, slot::reg(11), fr, xd, nd, 0x10fcdb0u);
    if (p2 != 0)
        slot::isysAddGroupWithLinkParam(p2, g::i32_0118cb20, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fcdd0u);
    tick(8);
    sheetFileGetDataAdrs(p1);
    if (p2 == 0)
        return p2;
    tick(8);
    iosMallocSetExecGarbageCallback(at<int32_t>(p2 + 28), g::a_01101ea0, p2, fr, xd);
    tick(8);
    const int32_t n9 = IsClusterCollision(at<int32_t>(p2 + 32));
    if (n9 == 0)
    {
        g::i32_01216d0c = g::i32_01216d0c + (uint32_t)w1;
        return p2;
    }
    g::i32_01216d04 = g::i32_01216d04 + (uint32_t)w1;
    return p2;
}

// initAnimDefSegOneElement (0x10fce48)
int32_t initAnimDefSegOneElement(gptr<S3703> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint32_t n4{}, p2{}, p3{}, nd{};
    float xd{};
    n3 = p1->i32_006c;
    if (n3 != 0)
        return n3;
    n4 = p1->i32_0004;
    n5 = n4 & 0x3ffffu;
    n6 = n5 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n5));
    if (n6 != 0)
    {
        n7 = n4 & 0x3ffffu;
        n8 = n7 == 0 ? int32_t(0) : int32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
        if (n8 != g::i32_001e0ed4)
        {
            n9 = n4 & 0x3ffffu;
            p2 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n9));
            n10 = g::i32_001e0ed4;
            if (p2 != 0 && p2 != n10)
                p3 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
            else
                p3 = 0;
            n11 = p3 == 0 ? int32_t(0) : int32_t(at<int32_t>(p3 + 8));
            if (n11 != 0)
            {
                at<int32_t>(fr) = n11;
                at<int32_t>(fr + 4) = p1;
                n3 = slot::CreateAnimationDefObj(g::a_001e0c88, 0, fr, n1, n2, fr, xd, nd, 0x10fcf48u);
                p1->i32_006c = n3;
                if (n3 != 0)
                {
                    slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 8, 0, 0, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x10fcf70u);
                    goto L_10fcf80;
                }
            }
        }
    }
    p1->i32_006c = 0;
    n3 = 0;
L_10fcf80:;
    return n3;
}

// manager_sub_010FCF98 (0x10fcf98)
int32_t manager_sub_010FCF98(gptr<S4668> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n1{}, n2{}, n3{}, n4{}, n6{}, n7{}, n9{}, n11{}, n12{}, n13{}, n15{}, n17{}, n18{};
    uint32_t p2{}, p3{}, n5{}, p4{}, n8{}, p5{}, n10{}, p6{}, n14{}, p7{}, n16{}, p8{}, p9{}, p10{}, nd{};
    float xd{};
    if ((p1->i32_0010 & 0x3ffffu) == 0)
    {
        n1 = 0;
        n2 = 0;
    }
    else
    {
        n3 = p1->i32_0010 & 0x3ffffu;
        p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n3));
        if (p2 == 0)
            n2 = 0;
        else
            n2 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
        n4 = at<int32_t>((uint32_t)p1 + 16) & 0x3ffffu;
        p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n4));
        if (p3 == 0)
            n1 = 0;
        else
            n1 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    }
    n5 = p1->i32_0004;
    n6 = n5 & 0x3ffffu;
    p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n6));
    if (p4 == 0)
        n7 = 1966080;
    else
    {
        n8 = n5 >> 18;
        if (p4 != g::i32_001e0ed4)
        {
            n7 = (n8 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
            p5 = at<int32_t>(p4 + 16) + n7;
            goto L_10fd0d4;
        }
        n7 = n8;
    }
    p5 = 0;
L_10fd0d4:;
    if (p5 == 0)
        n9 = 0;
    else
    {
        n10 = p1->i32_0008;
        n11 = n10 & 0x3ffffu;
        p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n11));
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            n12 = at<int32_t>(p6 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n12 = 0;
        if (n12 != 0)
            n13 = n12 + 80;
        else
        {
            n14 = at<int32_t>(p5 + 220);
            n15 = n14 & 0x3ffffu;
            p7 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 220 - n15));
            if (p7 != 0 && p7 != g::i32_001e0ed4)
                n7 = at<int32_t>(p7 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
            else
                n7 = 0;
            if (n7 == 0)
            {
                n9 = 0;
                goto L_10fd218;
            }
            n13 = n7 + 80;
        }
        n16 = at<int32_t>(n13);
        n17 = n16 & 0x3ffffu;
        p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n13 - n17));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            p9 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            p9 = 0;
        if (p9 == 0)
        {
            n9 = 0;
            n7 = p9;
        }
        else
        {
            n9 = at<int32_t>(p9 + 8);
            n7 = p9;
        }
    }
L_10fd218:;
    if (n9 != 0)
    {
        if (n1 <= 0)
            return n7;
        p10 = n2;
        for (;;)
        {
            tick(32);
            at<int32_t>(fr) = n9;
            at<int32_t>(fr + 4) = p10;
            at<int32_t>(fr + 8) = p1;
            n7 = at<int32_t>(p10 + 40);
            if (n7 == 0)
            {
                tick(8);
                n7 = CreateScriptLwsOrientDefObj(g::a_001e0c88, 0, fr, fr, xd);
                if (n7 != 0)
                {
                    n18 = slot::isysAddGroupWithLinkParam(n7, g::i32_0118cb20 + 8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd280u);
                    at<int32_t>(p10 + 40) = n7;
                    n7 = n18;
                }
            }
            if (n1 - 1 == 0)
                break;
            p10 += 44;
            n1 -= 1;
        }
    }
    return n7;
}

// setLayoutClassInitParam (0x10fd2b8)
void setLayoutClassInitParam(gptr<S4673> p1, int32_t n1, gptr<S1105> p2, gptr<S3729> p3, uint32_t sp)
{
    const uint32_t fr = sp - 256;
    int32_t n2{}, n3{}, n4{}, n6{}, n8{}, n10{}, n11{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{};
    uint32_t n5{}, p4{}, p5{}, n7{}, p6{}, p7{}, n9{}, p8{}, n12{}, p9{}, n15{}, p10{}, n24{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{};
    float x1{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{};
    if (p2 == 0)
    {
        n2 = 0;
        n3 = 0;
        n4 = 0;
    }
    else
    {
        n5 = p2->p_0004;
        n6 = n5 & 0x3ffffu;
        n1 = p2->p_0000;
        p4 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 4 - n6));
        if (p4 != 0 && p4 != g::i32_001e0ed4)
            p5 = at<int32_t>(p4 + 16) + (n5 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
        else
            p5 = 0;
        n3 = p5 == 0 ? int32_t(0) : int32_t(at<int32_t>(p5 + 8));
        n7 = p2->p_000c;
        n8 = n7 & 0x3ffffu;
        p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 12 - n8));
        if (p6 != 0 && p6 != g::i32_001e0ed4)
            p7 = at<int32_t>(p6 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            p7 = 0;
        n2 = p7 == 0 ? int32_t(0) : int32_t(at<int32_t>(p7 + 8));
        n9 = p2->p_0008;
        n10 = n9 & 0x3ffffu;
        p8 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 8 - n10));
        if (p8 != 0 && p8 != g::i32_001e0ed4)
            n4 = at<int32_t>(p8 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
        else
            n4 = 0;
    }
    if (p2 == 0)
        n11 = 0;
    else
    {
        n12 = p2->p_0010;
        n13 = n12 & 0x3ffffu;
        p9 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 16 - n13));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            n11 = at<int32_t>(p9 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            n11 = 0;
    }
    at<int32_t>(fr + 128) = n1;
    at<int32_t>(fr + 144) = n2;
    at<int32_t>(fr + 132) = 1;
    at<int32_t>(fr + 136) = n3;
    at<int32_t>(fr + 140) = n4;
    at<int32_t>(fr + 148) = n11;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 156) = 0;
    if (p2 == 0)
        n14 = 0;
    else
    {
        n15 = p2->p_0014;
        n16 = n15 & 0x3ffffu;
        p10 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 + 20 - n16));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n14 = at<int32_t>(p10 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n14 = 0;
    }
    n17 = p3->i32_0020;
    n18 = p3->p_0000;
    n19 = p3->p_0004;
    n20 = p3->i32_0008;
    n21 = p3->i32_000c;
    n22 = p3->i32_002c;
    at<int32_t>(fr + 160) = n14;
    at<int32_t>(fr + 164) = n17;
    at<int32_t>(fr + 168) = n18;
    at<int32_t>(fr + 172) = n19;
    at<int32_t>(fr + 176) = n20;
    at<int32_t>(fr + 180) = n21;
    at<int32_t>(fr + 184) = n22;
    if (n11 != 0)
        n23 = -1;
    else
    {
        n24 = p3->i32_0034;
        if (n3 == 0 && n4 == 0)
        {
            n23 = n24;
            n25 = p3->i32_0028;
            goto L_10fd590;
        }
        n23 = n24 | 6;
    }
    n25 = p3->i32_0028;
L_10fd590:;
    x1 = p3->f32_0018;
    n26 = p3->i32_0024;
    n27 = p3->p_0010;
    n28 = p3->i32_0014;
    at<int32_t>(fr + 188) = n23;
    at<float>(fr + 208) = x1;
    at<int32_t>(fr + 212) = n26;
    at<int32_t>(fr + 224) = g::a_010f5920;
    at<int32_t>(fr + 232) = g::a_010f4890;
    at<int32_t>(fr + 236) = g::a_010f4d48;
    at<int32_t>(fr + 244) = n25;
    at<int32_t>(fr + 196) = 0;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 216) = 0;
    at<int32_t>(fr + 220) = 0;
    at<int32_t>(fr + 228) = 0;
    at<int32_t>(fr + 240) = 0;
    at<int32_t>(fr + 248) = 0;
    at<int32_t>(fr + 192) = n27;
    at<int32_t>(fr + 204) = n28;
    n29 = fr + 224;
    p11 = fr + 128;
    p12 = fr;
    for (;;)
    {
        w1 = at<uint64_t>(p11 + 8);
        w2 = at<uint64_t>(p11 + 16);
        w3 = at<uint64_t>(p11 + 24);
        at<uint64_t>(p12) = at<uint64_t>(p11);
        at<uint64_t>(p12 + 8) = w1;
        at<uint64_t>(p12 + 16) = w2;
        at<uint64_t>(p12 + 24) = w3;
        if (p11 + 32 == n29)
            break;
        p11 += 32;
        p12 += 32;
    }
    w4 = at<un64>(p11 + 40);
    w5 = at<un64>(p11 + 48);
    n30 = at<int32_t>(p11 + 56);
    at<un64>(p12 + 32) = at<un64>(p11 + 32);
    at<un64>(p12 + 40) = w4;
    at<un64>(p12 + 48) = w5;
    at<int32_t>(p12 + 56) = n30;
    if (((uint32_t)p1 & 7) == 0)
    {
        n31 = fr + 96;
        p13 = fr;
        p14 = p1;
        for (;;)
        {
            w6 = at<uint64_t>(p13 + 8);
            w7 = at<uint64_t>(p13 + 16);
            w8 = at<uint64_t>(p13 + 24);
            at<uint64_t>(p14) = at<uint64_t>(p13);
            at<uint64_t>(p14 + 8) = w6;
            at<uint64_t>(p14 + 16) = w7;
            at<uint64_t>(p14 + 24) = w8;
            if (p13 + 32 == n31)
            {
                p15 = p13 + 32;
                p16 = p14 + 32;
                break;
            }
            p13 += 32;
            p14 += 32;
        }
    }
    else
    {
        n32 = fr + 96;
        p17 = fr;
        p18 = p1;
        for (;;)
        {
            w9 = at<un64>(p17 + 8);
            w10 = at<un64>(p17 + 16);
            w11 = at<un64>(p17 + 24);
            at<un64>(p18) = at<un64>(p17);
            at<un64>(p18 + 8) = w9;
            at<un64>(p18 + 16) = w10;
            at<un64>(p18 + 24) = w11;
            if (p17 + 32 == n32)
                break;
            p17 += 32;
            p18 += 32;
        }
        p15 = p17 + 32;
        p16 = p18 + 32;
    }
    w12 = at<un64>(p15 + 8);
    w13 = at<un64>(p15 + 16);
    n33 = at<int32_t>(p15 + 24);
    at<un64>(p16) = at<un64>(p15);
    at<un64>(p16 + 8) = w12;
    at<un64>(p16 + 16) = w13;
    at<int32_t>(p16 + 24) = n33;
}

// initLayoutObj (0x10fd758)
int32_t initLayoutObj(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    tick(8);
    setLayoutClassInitParam(fr, n1, p1, p2, fr);
    tick(8);
    const int32_t n3 = CreateLayoutObj(n2, 0, fr, fr);
    const int32_t n4 = at<int32_t>(fr + 12);
    if (n3 == 0)
        return n3;
    uint32_t nd{};
    float xd{};
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckLayoutObjChainExist(n3, fr);
        if (n5 != 0)
            slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd7dcu);
    }
    if (p1 == 0)
        return n3;
    const uint32_t n6 = p1->p_0014;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n7));
    int32_t n8{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
        return n3;
    const uint32_t n9 = at<int32_t>((uint32_t)p1 + 20);
    const int32_t n10 = g::i32_0118cb20;
    const int32_t n11 = n9 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    int32_t n12{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    int32_t n13 = n12 + 52;
    int32_t n14 = n10 + 28 + 4;
    const int32_t n15 = n10 + 28;
    int32_t n19 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            int32_t n16{}, n17{}, n18{};
            slot::isysAddGroupWithLinkParam(n3, n14, 0, 0, n15, n16, n17, n18, fr, xd, nd, 0x10fd8e0u);
        }
        if (n19 - 1 < 0)
            return n3;
        n13 += 4;
        n14 += 4;
        n19 -= 1;
    }
}

// initLayoutObjVU0Secure (0x10fd910)
int32_t initLayoutObjVU0Secure(int32_t n1, int32_t n2, gptr<S1105> p1, gptr<S3729> p2, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    tick(8);
    setLayoutClassInitParam(fr, n1, p1, p2, fr);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::CreateLayoutObjVU0Secure(n2, 0, fr, fr, xd, nd, 0x10fd958u);
    const int32_t n4 = at<int32_t>(fr + 12);
    if (n3 == 0)
        return n3;
    if (n4 != 0)
    {
        tick(8);
        const int32_t n5 = CheckLayoutObjChainExist(n3, fr);
        if (n5 != 0)
            slot::isysAddGroupWithLinkParam(n3, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fd994u);
    }
    if (p1 == 0)
        return n3;
    const uint32_t n6 = p1->p_0014;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n7));
    int32_t n8{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        n8 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        n8 = 0;
    if (n8 == 0)
        return n3;
    const uint32_t n9 = at<int32_t>((uint32_t)p1 + 20);
    const int32_t n10 = g::i32_0118cb20;
    const int32_t n11 = n9 & 0x3ffffu;
    const uint32_t p4 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    int32_t n12{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n12 = at<int32_t>(p4 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n12 = 0;
    int32_t n13 = n12 + 52;
    int32_t n14 = n10 + 28 + 4;
    const int32_t n15 = n10 + 28;
    int32_t n19 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n13) != 0)
        {
            int32_t n16{}, n17{}, n18{};
            slot::isysAddGroupWithLinkParam(n3, n14, 0, 0, n15, n16, n17, n18, fr, xd, nd, 0x10fda98u);
        }
        if (n19 - 1 < 0)
            return n3;
        n13 += 4;
        n14 += 4;
        n19 -= 1;
    }
}

// manager_sub_010FDAC8 (0x10fdac8)
void manager_sub_010FDAC8(gptr<S4678> p1, int32_t n1, int32_t n2, gptr<S4679> p2, gptr<S3729> p3, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 352;
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{}, n33{};
    gptr<S9737> p4{};
    uint32_t p5{}, n18{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float x1{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{};
    n5 = p2->i32_0004;
    n6 = p2->i32_0008;
    n7 = p2->i32_000c;
    p4 = p2->p_0010;
    at<int32_t>(fr + 176) = p2->i32_0000;
    at<int32_t>(fr + 180) = n5;
    at<int32_t>(fr + 192) = n2;
    at<int32_t>(fr + 184) = n1;
    at<int32_t>(fr + 188) = n6;
    at<int32_t>(fr + 196) = n7;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = 0;
    if (p4 == 0)
        n8 = 0;
    else
    {
        n9 = p4->i32_0000 & 0x3ffffu;
        p5 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n9));
        if (p5 == 0)
            n8 = 0;
        else if (p5 == g::i32_001e0ed4)
            n8 = 0;
        else
            n8 = at<int32_t>(p5 + 16) + ((uint32_t)p4->i32_0000 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    }
    n10 = p3->i32_0020;
    n11 = p3->p_0000;
    n12 = p3->p_0004;
    n13 = p3->i32_0008;
    n14 = p3->i32_000c;
    n15 = p3->i32_002c;
    at<int32_t>(fr + 208) = n8;
    at<int32_t>(fr + 212) = n10;
    at<int32_t>(fr + 216) = n11;
    at<int32_t>(fr + 220) = n12;
    at<int32_t>(fr + 224) = n13;
    at<int32_t>(fr + 228) = n14;
    at<int32_t>(fr + 232) = n15;
    if (n7 != 0)
    {
        n16 = p2->i32_0024;
        n17 = -1;
    }
    else
    {
        n18 = p3->i32_0034;
        if (n1 != 0)
            n16 = p2->i32_0024;
        else
        {
            n16 = p2->i32_0024;
            if (n6 == 0)
            {
                n17 = n18;
                goto L_10fdbf8;
            }
        }
        n17 = n16 == 0 ? n18 | 6 : (uint32_t)-1;
    }
L_10fdbf8:;
    n19 = p3->p_0010;
    n20 = p3->i32_0014;
    x1 = p3->f32_0018;
    n21 = p3->i32_0024;
    at<int32_t>(fr + 236) = n17;
    at<int32_t>(fr + 240) = n19;
    at<int32_t>(fr + 252) = n20;
    at<float>(fr + 256) = x1;
    at<int32_t>(fr + 260) = n21;
    at<int32_t>(fr + 244) = 0;
    at<int32_t>(fr + 248) = 0;
    at<int32_t>(fr + 264) = 0;
    at<int32_t>(fr + 268) = 0;
    if (n16 == 0)
        n16 = g::a_010f5920;
    n22 = p3->i32_0028;
    n23 = fr + 336;
    n24 = p2->i32_0014;
    n25 = p2->i32_0020;
    n26 = p2->i32_0018;
    n27 = p2->i32_001c;
    at<int32_t>(fr + 280) = g::a_010f4890;
    at<int32_t>(fr + 284) = g::a_010f4d48;
    n28 = at<int32_t>(sp);
    n29 = at<int32_t>(sp + 8);
    at<int32_t>(fr + 272) = n16;
    at<int32_t>(fr + 288) = n24;
    at<int32_t>(fr + 292) = n22;
    at<int32_t>(fr + 276) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = n26;
    at<int32_t>(fr + 304) = n3;
    at<int32_t>(fr + 308) = n27;
    at<int32_t>(fr + 312) = n4;
    at<int32_t>(fr + 316) = n28;
    at<int32_t>(fr + 320) = n29;
    at<int32_t>(fr + 336) = n25;
    at<int32_t>(fr + 324) = 0;
    at<int32_t>(fr + 328) = 0;
    at<int32_t>(fr + 332) = 0;
    p6 = fr + 176;
    p7 = fr;
    for (;;)
    {
        w1 = at<uint64_t>(p6 + 8);
        w2 = at<uint64_t>(p6 + 16);
        w3 = at<uint64_t>(p6 + 24);
        at<uint64_t>(p7) = at<uint64_t>(p6);
        at<uint64_t>(p7 + 8) = w1;
        at<uint64_t>(p7 + 16) = w2;
        at<uint64_t>(p7 + 24) = w3;
        if (p6 + 32 == n23)
            break;
        p6 += 32;
        p7 += 32;
    }
    at<int32_t>(p7 + 32) = at<int32_t>(p6 + 32);
    if (((uint32_t)p1 & 7) == 0)
    {
        n30 = fr + 160;
        p8 = fr;
        p9 = p1;
        for (;;)
        {
            w4 = at<uint64_t>(p8 + 8);
            w5 = at<uint64_t>(p8 + 16);
            w6 = at<uint64_t>(p8 + 24);
            at<uint64_t>(p9) = at<uint64_t>(p8);
            at<uint64_t>(p9 + 8) = w4;
            at<uint64_t>(p9 + 16) = w5;
            at<uint64_t>(p9 + 24) = w6;
            if (p8 + 32 == n30)
            {
                n31 = p8 + 32;
                n32 = p9 + 32;
                at<int32_t>(n32) = at<int32_t>(n31);
                return;
            }
            p8 += 32;
            p9 += 32;
        }
    }
    n33 = fr + 160;
    p10 = fr;
    p11 = p1;
    for (;;)
    {
        w7 = at<un64>(p10 + 8);
        w8 = at<un64>(p10 + 16);
        w9 = at<un64>(p10 + 24);
        at<un64>(p11) = at<un64>(p10);
        at<un64>(p11 + 8) = w7;
        at<un64>(p11 + 16) = w8;
        at<un64>(p11 + 24) = w9;
        if (p10 + 32 == n33)
            break;
        p10 += 32;
        p11 += 32;
    }
    n31 = p10 + 32;
    n32 = p11 + 32;
    at<int32_t>(n32) = at<int32_t>(n31);
}

// initScriptLayoutObj (0x10fddb0)
int32_t initScriptLayoutObj(int32_t n1, gptr<S4681> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 336;
    const uint32_t n6 = p1->i32_0008;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n7));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n8 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8));
    const uint32_t n9 = p1->i32_0010;
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n10));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n11 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    const uint32_t n12 = p1->i32_000c;
    const int32_t n13 = p1->i32_0000;
    const int32_t n14 = n12 & 0x3ffffu;
    at<int32_t>(fr + 68) = 1;
    at<int32_t>(fr + 64) = n13;
    const uint32_t p7 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n14));
    int32_t n15{};
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        n15 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        n15 = 0;
    const uint32_t n16 = p1->i32_0014;
    const int32_t n17 = n16 & 0x3ffffu;
    at<int32_t>(fr + 72) = n15;
    const uint32_t p8 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n17));
    int32_t n18{};
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n18 = at<int32_t>(p8 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n18 = 0;
    const uint32_t n19 = p1->i32_002c;
    const int32_t n20 = n19 & 0x3ffffu;
    at<int32_t>(fr + 76) = n18;
    const uint32_t p9 = n20 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n20));
    int32_t n21{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n21 = at<int32_t>(p9 + 16) + (n19 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n21 = 0;
    const int32_t n22 = p1->i32_0018;
    const int32_t n23 = p1->i32_0020;
    const int32_t n24 = p1->i32_0028;
    const int32_t n25 = fr + 112;
    at<int32_t>(fr + 88) = p1->i32_001c;
    at<int32_t>(fr + 92) = n23;
    at<int32_t>(fr + 96) = (uint32_t)p1 + 48;
    at<int32_t>(fr + 100) = n22;
    at<int32_t>(fr + 80) = n21 != 0 ? (uint32_t)p1 + 44 : (uint32_t)0;
    at<int32_t>(fr + 84) = n24;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr + 16) = at<un64>(fr + 64);
    at<un64>(fr + 24) = w1;
    at<un64>(fr + 32) = w2;
    at<un64>(fr + 40) = w3;
    at<un64>(fr + 48) = at<un64>(fr + 96);
    at<int32_t>(fr) = n4;
    at<int32_t>(fr + 8) = n5;
    tick(8);
    manager_sub_010FDAC8(n25, n8, n11, fr + 16, p2, n2, n3, fr);
    uint32_t nd{};
    float xd{};
    const int32_t n26 = slot::CreateScriptLayoutObj(n1, 0, n25, fr, xd, nd, 0x10fe0ccu);
    const int32_t n27 = at<int32_t>(fr + 24);
    if (n26 == 0)
        return n26;
    uint32_t n28{};
    if (n27 == 0)
        n28 = at<int32_t>((uint32_t)p1 + 44);
    else
    {
        tick(8);
        const int32_t n29 = CheckLayoutObjChainExist(n26, fr);
        if (n29 != 0)
            slot::isysAddGroupWithLinkParam(n26, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fe108u);
        n28 = at<int32_t>((uint32_t)p1 + 44);
    }
    const int32_t n34 = n28 & 0x3ffffu;
    const uint32_t p10 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n34));
    int32_t n35{};
    if (p10 != 0 && p10 != g::i32_001e0ed4)
        n35 = at<int32_t>(p10 + 16) + (n28 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    else
        n35 = 0;
    if (n35 == 0)
        return n26;
    const uint32_t n36 = at<int32_t>((uint32_t)p1 + 44);
    const int32_t n37 = g::i32_0118cb20;
    const int32_t n38 = n36 & 0x3ffffu;
    const uint32_t p11 = n38 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 44 - n38));
    int32_t n39{};
    if (p11 != 0 && p11 != g::i32_001e0ed4)
        n39 = at<int32_t>(p11 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
    else
        n39 = 0;
    int32_t n40 = n39 + 52;
    int32_t n41 = n37 + 28 + 4;
    int32_t n42 = 15;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n40) != 0)
        {
            int32_t n30{}, n31{}, n32{}, n33{};
            slot::isysAddGroupWithLinkParam(n26, n41, 0, 0, n30, n31, n32, n33, fr, xd, nd, 0x10fe200u);
        }
        if (n42 - 1 < 0)
            return n26;
        n40 += 4;
        n41 += 4;
        n42 -= 1;
    }
}

// initAliasLayoutObj (0x10fe230)
int32_t initAliasLayoutObj(int32_t n1, gptr<S4683> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 368;
    const uint32_t n6 = p1->i32_0004;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    const int32_t n8 = p4 == 0 ? int32_t(0) : int32_t(at<int32_t>(p4 + 8));
    const uint32_t n9 = p1->i32_000c;
    const int32_t n10 = n9 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n10));
    uint32_t p6{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    const int32_t n11 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    uint32_t nd{};
    float xd{};
    const uint32_t p7 = slot::GetLayoutClass(n3, fr, xd, nd, 0x10fe360u);
    const uint32_t n12 = p1->i32_0008;
    at<int32_t>(fr + 64) = p1->i32_0000;
    const int32_t n13 = n12 & 0x3ffffu;
    at<int32_t>(fr + 68) = at<int16_t>(p7 + 436);
    const uint32_t p8 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 8 - n13));
    int32_t n14{};
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        n14 = at<int32_t>(p8 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        n14 = 0;
    const uint32_t n15 = p1->i32_0010;
    const int32_t n16 = n15 & 0x3ffffu;
    at<int32_t>(fr + 72) = n14;
    const uint32_t p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 16 - n16));
    int32_t n17{};
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        n17 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        n17 = 0;
    at<int32_t>(fr + 76) = n17;
    at<int32_t>(fr + 88) = n2;
    at<int32_t>(fr + 92) = 4096;
    const int32_t n18 = fr + 112;
    at<int32_t>(fr + 80) = 0;
    at<int32_t>(fr + 84) = 0;
    at<int32_t>(fr + 96) = 0;
    at<int32_t>(fr + 100) = 0;
    const uint64_t w1 = at<un64>(fr + 72);
    const uint64_t w2 = at<un64>(fr + 80);
    const uint64_t w3 = at<un64>(fr + 88);
    at<un64>(fr + 16) = at<un64>(fr + 64);
    at<un64>(fr + 24) = w1;
    at<un64>(fr + 32) = w2;
    at<un64>(fr + 40) = w3;
    at<un64>(fr + 48) = at<un64>(fr + 96);
    at<int32_t>(fr + 8) = n5;
    at<int32_t>(fr) = 0;
    tick(8);
    manager_sub_010FDAC8(n18, n8, n11, fr + 16, p2, 0, n4, fr);
    const int32_t n19 = slot::CreateAliasScriptLayoutObj(n1, 0, n18, n3, fr, xd, nd, 0x10fe4f4u);
    const int32_t n20 = at<int32_t>(fr + 24);
    if (n19 != 0)
    {
        if (n20 == 0)
            return n19;
        tick(8);
        const int32_t n21 = CheckLayoutObjChainExist(n19, fr);
        if (n21 != 0)
            slot::isysAddGroupWithLinkParam(n19, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fe530u);
    }
    return n19;
}

// initScriptCharObj (0x10fe568)
int32_t initScriptCharObj(int32_t n1, gptr<S4684> p1, gptr<S3729> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 784;
    int32_t n7{}, n9{}, n11{}, n12{}, n14{}, n15{}, n17{}, n18{}, n21{}, n22{}, n24{}, n25{}, n27{}, n28{}, n30{}, n31{}, n33{}, n34{}, n35{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{}, n44{}, n45{}, n47{}, n48{}, n50{}, n51{}, n52{}, n53{}, n54{}, n55{}, n57{}, n58{}, n59{}, n60{}, n61{}, n62{}, n64{}, n65{}, n66{}, n67{}, n68{}, n70{}, n71{}, n72{}, n73{}, n75{}, n76{}, n77{}, n78{}, n79{}, n80{}, n81{}, n82{}, n84{}, n85{}, n86{}, n87{}, n88{}, n89{}, n90{}, n19{}, n92{}, n97{}, n98{}, n100{}, n101{}, n102{}, n103{}, n104{}, n105{}, n93{}, n94{}, n95{}, n96{}, n106{}, n107{}, n108{}, n109{}, n111{}, n112{}, n113{}, n114{}, n115{}, n116{}, n117{}, n118{}, n119{}, n120{}, n121{}, n122{};
    uint32_t n8{}, p3{}, p4{}, n10{}, p5{}, p6{}, n13{}, p7{}, p8{}, n16{}, p9{}, n20{}, p10{}, n23{}, p11{}, n26{}, p12{}, n29{}, p13{}, n32{}, p14{}, n36{}, p15{}, n46{}, p16{}, n49{}, p17{}, n56{}, p18{}, n63{}, p19{}, n69{}, p20{}, n74{}, p21{}, n83{}, p22{}, p23{}, p24{}, nd{}, n91{}, p25{}, n99{}, p26{}, n110{}, p27{}, p28{}, p29{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, xd{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    at<int32_t>(fr + 672) = n1;
    at<int32_t>(fr + 676) = n2;
    at<int32_t>(fr + 680) = n3;
    at<int32_t>(fr + 684) = n4;
    at<int32_t>(fr + 688) = n6;
    if ((uint32_t)p1 + 12 == 0)
        n7 = 0;
    else
    {
        n8 = p1->i32_000c;
        n9 = n8 & 0x3ffffu;
        p3 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n9));
        if (p3 != 0 && p3 != g::i32_001e0ed4)
            p4 = at<int32_t>(p3 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
        else
            p4 = 0;
        n7 = at<int32_t>(p4 + 8);
    }
    n10 = p1->i32_0014;
    n11 = n10 & 0x3ffffu;
    p5 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n11));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n10 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n12 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    n13 = p1->i32_001c;
    n14 = n13 & 0x3ffffu;
    p7 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n14));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    n15 = p8 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 + 8));
    if (n7 == 0)
    {
        n16 = at<int32_t>((uint32_t)p1 + 12);
        n17 = n16 & 0x3ffffu;
        p9 = n17 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 12 - n17));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            n18 = at<int32_t>(p9 + 16) + (n16 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            n18 = 0;
        if (n18 != 0)
            return 0;
    }
    if (n12 == 0)
    {
        n20 = at<int32_t>((uint32_t)p1 + 20);
        n21 = n20 & 0x3ffffu;
        p10 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 20 - n21));
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n22 = at<int32_t>(p10 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n22 = 0;
        if (n22 != 0)
            return 0;
    }
    if (n15 == 0)
    {
        n23 = at<int32_t>((uint32_t)p1 + 28);
        n24 = n23 & 0x3ffffu;
        p11 = n24 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 28 - n24));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            n25 = at<int32_t>(p11 + 16) + (n23 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            n25 = 0;
        if (n25 != 0)
            return 0;
    }
    n26 = at<int32_t>((uint32_t)p1 + 32);
    n27 = n26 & 0x3ffffu;
    p12 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 32 - n27));
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        n28 = at<int32_t>(p12 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        n28 = 0;
    n29 = p1->i32_0018;
    n30 = n29 & 0x3ffffu;
    p13 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 24 - n30));
    if (p13 != 0 && p13 != g::i32_001e0ed4)
        n31 = at<int32_t>(p13 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
    else
        n31 = 0;
    n32 = p1->i32_0128;
    n33 = p1->i32_0000;
    n34 = n32 & 0x3ffffu;
    at<int32_t>(fr + 344) = n12;
    at<int32_t>(fr + 336) = n33;
    at<int32_t>(fr + 352) = n15;
    at<int32_t>(fr + 356) = n28;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 348) = n31;
    at<int32_t>(fr + 360) = 0;
    at<int32_t>(fr + 364) = 0;
    p14 = n34 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n34));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n35 = at<int32_t>(p14 + 16) + (n32 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n35 = 0;
    n36 = p1->i32_0110;
    n37 = p2->i32_0020;
    n38 = p2->p_0000;
    n39 = n36 & 0x3ffffu;
    n40 = p2->p_0004;
    n41 = p2->i32_0008;
    n42 = p2->i32_000c;
    n43 = p2->i32_002c;
    n44 = p2->p_0010;
    at<int32_t>(fr + 368) = n35;
    at<int32_t>(fr + 372) = n37;
    at<int32_t>(fr + 376) = n38;
    at<int32_t>(fr + 380) = n40;
    at<int32_t>(fr + 384) = n41;
    at<int32_t>(fr + 388) = n42;
    at<int32_t>(fr + 392) = n43;
    at<int32_t>(fr + 396) = -1;
    at<int32_t>(fr + 400) = n44;
    p15 = n39 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 272 - n39));
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n45 = at<int32_t>(p15 + 16) + (n36 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n45 = 0;
    n46 = p1->i32_0114;
    n47 = n46 & 0x3ffffu;
    at<int32_t>(fr + 404) = n45;
    p16 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 276 - n47));
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n48 = at<int32_t>(p16 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n48 = 0;
    n49 = p1->i32_00dc;
    n50 = p2->i32_0014;
    x1 = p2->f32_0018;
    n51 = p2->i32_0024;
    n52 = p1->i32_0108;
    n53 = p2->i32_0028;
    n54 = n49 & 0x3ffffu;
    at<int32_t>(fr + 408) = n48;
    at<int32_t>(fr + 412) = n50;
    at<float>(fr + 416) = x1;
    at<int32_t>(fr + 420) = n51;
    at<int32_t>(fr + 432) = g::a_010f5920;
    at<int32_t>(fr + 440) = g::a_010f4890;
    at<int32_t>(fr + 444) = g::a_010f4d48;
    at<int32_t>(fr + 448) = n52;
    at<int32_t>(fr + 452) = n53;
    at<int32_t>(fr + 424) = 0;
    at<int32_t>(fr + 428) = 0;
    at<int32_t>(fr + 436) = 0;
    at<int32_t>(fr + 456) = 0;
    p17 = n54 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 220 - n54));
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n55 = at<int32_t>(p17 + 16) + (n49 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n55 = 0;
    n56 = p1->i32_00e4;
    n57 = p1->i16_0008;
    n58 = n56 & 0x3ffffu;
    at<int32_t>(fr + 460) = n55;
    at<int32_t>(fr + 464) = n57;
    at<int32_t>(fr + 468) = n7;
    p18 = n58 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 228 - n58));
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n59 = at<int32_t>(p18 + 16) + (n56 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n59 = 0;
    n60 = g::i32_0118cb20;
    n61 = p1->i32_004c;
    n62 = p1->i32_0048;
    x2 = p1->f32_00ac;
    x3 = p1->f32_00b4;
    x4 = p1->f32_00b8;
    x5 = p1->f32_0054;
    x6 = p1->f32_0044;
    x7 = p1->f32_0074;
    x8 = p1->f32_0088;
    x9 = p1->f32_0098;
    x10 = p1->f32_0094;
    x11 = p1->f32_008c;
    x12 = p1->f32_0090;
    x13 = p1->f32_005c;
    x14 = p1->f32_00bc;
    at<int32_t>(fr + 476) = p1->i32_00d4;
    at<int32_t>(fr + 480) = n60 + 96;
    at<int32_t>(fr + 484) = n61;
    at<int32_t>(fr + 488) = n62;
    at<float>(fr + 524) = x2;
    at<float>(fr + 528) = x3;
    at<float>(fr + 532) = x4;
    at<int32_t>(fr + 472) = n59;
    at<float>(fr + 492) = x6;
    at<float>(fr + 496) = x7;
    at<float>(fr + 500) = x8;
    at<float>(fr + 504) = x9;
    at<float>(fr + 508) = x10;
    at<float>(fr + 512) = x11;
    at<float>(fr + 516) = x12;
    at<float>(fr + 520) = x13;
    at<float>(fr + 536) = x14;
    at<float>(fr + 540) = x5;
    n63 = p1->i32_00e8;
    n64 = p1->i32_0040;
    n65 = n63 & 0x3ffffu;
    x15 = p1->f32_00c0;
    n66 = p2->i32_0030;
    x16 = p1->f32_00cc;
    n67 = p1->i32_0058;
    at<float>(fr + 544) = p1->f32_0060;
    at<int32_t>(fr + 548) = n64;
    at<int32_t>(fr + 552) = (uint32_t)p1 + 208;
    at<float>(fr + 556) = x15;
    at<float>(fr + 560) = x16;
    at<int32_t>(fr + 564) = (uint32_t)p1 + 260;
    at<int32_t>(fr + 568) = n67;
    at<int32_t>(fr + 572) = n66;
    at<int32_t>(fr + 580) = (uint32_t)p1 + 240;
    at<int32_t>(fr + 584) = (uint32_t)p1 + 244;
    at<int32_t>(fr + 588) = (uint32_t)p1 + 248;
    at<int32_t>(fr + 596) = (uint32_t)p1 + 216;
    at<int32_t>(fr + 600) = n60 + 24;
    at<int32_t>(fr + 604) = n5;
    at<int32_t>(fr + 576) = 0;
    at<int32_t>(fr + 592) = (uint32_t)p1 + 220;
    p19 = n65 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 232 - n65));
    if (p19 != 0 && p19 != g::i32_001e0ed4)
        n68 = at<int32_t>(p19 + 16) + (n63 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p19 + 8) + 12);
    else
        n68 = 0;
    if (n68 == 0)
    {
        n69 = at<int32_t>((uint32_t)p1 + 220);
        n70 = n69 & 0x3ffffu;
        if (n70 != 0)
        {
            p20 = at<int32_t>((uint32_t)p1 + 220 - n70);
            goto L_10fed7c;
        }
        n71 = n69;
    }
    else
    {
        n69 = at<int32_t>((uint32_t)p1 + 232);
        n72 = n69 & 0x3ffffu;
        if (n72 != 0)
        {
            p20 = at<int32_t>((uint32_t)p1 + 232 - n72);
            goto L_10fed7c;
        }
        n71 = n69;
    }
    p20 = 0;
    n69 = n71;
L_10fed7c:;
    if (p20 != 0 && p20 != g::i32_001e0ed4)
        n73 = at<int32_t>(p20 + 16) + (n69 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p20 + 8) + 12);
    else
        n73 = 0;
    n74 = p1->i32_010c;
    n75 = p1->i32_00fc;
    n76 = n74 & 0x3ffffu;
    n77 = p1->i32_0100;
    n78 = p1->i32_0124;
    at<int32_t>(fr + 612) = (uint32_t)p1 + 176;
    at<int32_t>(fr + 652) = (uint32_t)p1 + 336;
    n79 = at<int32_t>(fr + 688);
    n80 = at<int32_t>(fr + 676);
    at<int32_t>(fr + 608) = n73;
    at<int32_t>(fr + 616) = p1;
    at<int32_t>(fr + 620) = n75;
    at<int32_t>(fr + 628) = n77;
    at<int32_t>(fr + 644) = n78;
    at<int32_t>(fr + 648) = (uint32_t)p1 + 332;
    at<int32_t>(fr + 624) = 0;
    at<int32_t>(fr + 632) = n80;
    at<int32_t>(fr + 636) = 0;
    at<int32_t>(fr + 640) = n79;
    p21 = n76 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 268 - n76));
    if (p21 != 0 && p21 != g::i32_001e0ed4)
        n81 = at<int32_t>(p21 + 16) + (n74 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p21 + 8) + 12);
    else
        n81 = 0;
    tick(8);
    n82 = GetSkeletonFocusNodeDirect(n81);
    n83 = p1->i32_0118;
    at<int32_t>(fr + 656) = n82;
    n84 = n83 & 0x3ffffu;
    p22 = n84 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 280 - n84));
    if (p22 != 0 && p22 != g::i32_001e0ed4)
        n85 = at<int32_t>(p22 + 16) + (n83 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p22 + 8) + 12);
    else
        n85 = 0;
    n86 = p1->i32_015c;
    n87 = fr + 336;
    at<int32_t>(fr + 660) = n85;
    n88 = fr + 656;
    at<int32_t>(fr + 664) = n86;
    p23 = n87;
    p24 = fr;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p23 + 8);
        w2 = at<uint64_t>(p23 + 16);
        w3 = at<uint64_t>(p23 + 24);
        at<uint64_t>(p24) = at<uint64_t>(p23);
        at<uint64_t>(p24 + 8) = w1;
        at<uint64_t>(p24 + 16) = w2;
        at<uint64_t>(p24 + 24) = w3;
        if (p23 + 32 == n88)
            break;
        p23 += 32;
        p24 += 32;
    }
    n89 = at<int32_t>(fr + 672);
    n90 = at<int32_t>(p23 + 40);
    at<un64>(p24 + 32) = at<un64>(p23 + 32);
    at<int32_t>(p24 + 40) = n90;
    n19 = slot::CreateScriptCharObj(n89, 0, fr, fr, xd, nd, 0x10fef54u);
    if (n19 == 0)
        return n19;
    if (n31 == 0)
        n91 = at<int32_t>((uint32_t)p1 + 296);
    else
    {
        tick(8);
        n92 = CheckLayoutObjChainExist(n19, fr);
        if (n92 != 0)
            slot::isysAddGroupWithLinkParam(n19, g::i32_0118cb20 + 24, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10fef8cu);
        n91 = at<int32_t>((uint32_t)p1 + 296);
    }
    n97 = n91 & 0x3ffffu;
    p25 = n97 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n97));
    if (p25 != 0 && p25 != g::i32_001e0ed4)
        n98 = at<int32_t>(p25 + 16) + (n91 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p25 + 8) + 12);
    else
        n98 = 0;
    if (n98 != 0)
    {
        n99 = at<int32_t>((uint32_t)p1 + 296);
        n100 = g::i32_0118cb20;
        n101 = n99 & 0x3ffffu;
        p26 = n101 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 296 - n101));
        if (p26 != 0 && p26 != g::i32_001e0ed4)
            n102 = at<int32_t>(p26 + 16) + (n99 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p26 + 8) + 12);
        else
            n102 = 0;
        n103 = n102 + 52;
        n104 = n100 + 28 + 4;
        n105 = 15;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n103) != 0)
                slot::isysAddGroupWithLinkParam(n19, n104, 0, 0, n93, n94, n95, n96, fr, xd, nd, 0x10ff080u);
            if (n105 - 1 < 0)
                break;
            n103 += 4;
            n104 += 4;
            n105 -= 1;
        }
    }
    n106 = slot::GetCharacterClass(n19, xd, nd, 0x10ff098u);
    n107 = (uint32_t)p1 + 36;
    n108 = n106 + 1456;
    n109 = 3;
    for (;;)
    {
        tick(32);
        n110 = at<int32_t>(n107);
        n111 = n110 & 0x3ffffu;
        p27 = n111 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n107 - n111));
        n112 = g::i32_001e0ed4;
        if (p27 != 0 && p27 != n112)
            n113 = at<int32_t>(p27 + 16) + (n110 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p27 + 8) + 12);
        else
            n113 = 0;
        if (n113 != 0)
        {
            tick(8);
            lib::memset(fr + 336, 0, 164);
            n114 = at<int32_t>(fr + 688);
            n115 = at<int32_t>(fr + 684);
            n116 = at<int32_t>(fr + 676);
            at<int32_t>(fr + 476) = n19;
            at<int32_t>(fr + 480) = n114;
            at<int32_t>(fr + 468) = 4096;
            at<int32_t>(fr + 460) = n115;
            at<int32_t>(fr + 472) = n116;
            n117 = fr + 96;
            p28 = fr;
            p29 = n87;
            for (;;)
            {
                tick(32);
                w4 = at<uint64_t>(p28 + 8);
                w5 = at<uint64_t>(p28 + 16);
                w6 = at<uint64_t>(p28 + 24);
                at<uint64_t>(p29) = at<uint64_t>(p28);
                at<uint64_t>(p29 + 8) = w4;
                at<uint64_t>(p29 + 16) = w5;
                at<uint64_t>(p29 + 24) = w6;
                if (p28 + 32 == n117)
                    break;
                p28 += 32;
                p29 += 32;
            }
            w7 = at<un64>(p28 + 40);
            w8 = at<un64>(p28 + 48);
            n118 = at<int32_t>(p28 + 56);
            at<un64>(p29 + 32) = at<un64>(p28 + 32);
            at<un64>(p29 + 40) = w7;
            at<un64>(p29 + 48) = w8;
            at<int32_t>(p29 + 56) = n118;
            slot::SetGeometryPointerNodePosState(fr + 512, n19, 0, g::a_001e0f40, g::a_001e0fd0, xd, nd, 0x10ff1ccu);
            n119 = at<int32_t>(fr + 672);
            at<int32_t>(fr + 356) = n113;
            at<int32_t>(fr + 372) = fr + 512;
            at<int32_t>(fr + 432) = g::a_010f5920;
            at<int32_t>(fr + 440) = g::a_010f4890;
            at<int32_t>(fr + 336) = g::a_011949d8;
            at<int32_t>(fr + 344) = 0;
            at<int32_t>(fr + 348) = 0;
            at<int32_t>(fr + 352) = 0;
            at<int32_t>(fr + 420) = 0;
            at<int32_t>(fr + 452) = 0;
            n120 = slot::CreateAliasScriptLayoutObj(n119, 0, fr + 336, n19, fr, xd, nd, 0x10ff224u);
            if (n120 != 0)
            {
                tick(8);
                n121 = GetLayoutObjCollisionEnableFlag(n19, fr);
                tick(8);
                SetLayoutObjCollisionEnableFlag(n120, n121, fr);
                n122 = at<int32_t>(fr + 680);
                if (n120 != 0)
                {
                    if (n122 != 0)
                        slot::isysAddGroupWithLinkParam(n120, n122, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x10ff264u);
                    at<int32_t>(n108) = n120;
                }
            }
        }
        if (n109 - 1 == -1)
            break;
        n107 += 4;
        n108 += 4;
        n109 -= 1;
    }
    return n19;
}

// initScriptLwsorientObj (0x10ff2b0)
int32_t initScriptLwsorientObj(int32_t n1, int32_t n2, gptr<S4686> p1, gptr<S3729> p2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 768;
    uint32_t n7{}, p3{}, p4{}, n9{}, p5{}, p6{}, n12{}, p7{}, p8{}, n15{}, p9{}, p10{}, n18{}, p11{}, n22{}, p12{}, n26{}, p13{}, n29{}, p14{}, n32{}, n42{}, p15{}, n46{}, p16{}, n54{}, p17{}, n57{}, p18{}, p19{}, p20{};
    int32_t n8{}, n10{}, n11{}, n13{}, n14{}, n16{}, n17{}, n19{}, n20{}, n23{}, n24{}, n25{}, n27{}, n28{}, n30{}, n31{}, n33{}, n34{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n43{}, n44{}, n45{}, n47{}, n48{}, n49{}, n50{}, n51{}, n52{}, n53{}, n55{}, n56{}, n58{}, n59{}, n60{}, n61{}, n62{}, n63{}, n64{};
    float x1{}, x2{}, x3{}, xd{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    n7 = p1->i32_0004;
    n8 = n7 & 0x3ffffu;
    p3 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n8));
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    n9 = at<int32_t>(p4 + 20);
    n10 = n9 & 0x3ffffu;
    p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n10));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        p6 = at<int32_t>(p5 + 16) + (n9 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        p6 = 0;
    n11 = p6 == 0 ? int32_t(0) : int32_t(at<int32_t>(p6 + 8));
    n12 = at<int32_t>(p4 + 24);
    n13 = n12 & 0x3ffffu;
    p7 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n13));
    if (p7 != 0 && p7 != g::i32_001e0ed4)
        p8 = at<int32_t>(p7 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
    else
        p8 = 0;
    n14 = p8 == 0 ? int32_t(0) : int32_t(at<int32_t>(p8 + 8));
    n15 = at<int32_t>(p4 + 32);
    n16 = n15 & 0x3ffffu;
    p9 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 32 - n16));
    if (p9 != 0 && p9 != g::i32_001e0ed4)
        p10 = at<int32_t>(p9 + 16) + (n15 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
    else
        p10 = 0;
    n17 = p10 == 0 ? int32_t(0) : int32_t(at<int32_t>(p10 + 8));
    if (n11 == 0)
    {
        n18 = at<int32_t>(p4 + 20);
        n19 = n18 & 0x3ffffu;
        p11 = n19 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 20 - n19));
        if (p11 != 0 && p11 != g::i32_001e0ed4)
            n20 = at<int32_t>(p11 + 16) + (n18 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p11 + 8) + 12);
        else
            n20 = 0;
        if (n20 != 0)
            return 0;
    }
    if (n17 == 0)
    {
        n22 = at<int32_t>(p4 + 32);
        n23 = n22 & 0x3ffffu;
        p12 = n23 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 32 - n23));
        if (p12 != 0 && p12 != g::i32_001e0ed4)
            n24 = at<int32_t>(p12 + 16) + (n22 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
        else
            n24 = 0;
        if (n24 != 0)
            return 0;
    }
    if (n14 != 0)
        n25 = at<int32_t>(p4);
    else
    {
        n26 = at<int32_t>(p4 + 24);
        n27 = n26 & 0x3ffffu;
        p13 = n27 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 24 - n27));
        if (p13 != 0 && p13 != g::i32_001e0ed4)
            n28 = at<int32_t>(p13 + 16) + (n26 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p13 + 8) + 12);
        else
            n28 = 0;
        if (n28 != 0)
            return 0;
        n25 = at<int32_t>(p4);
    }
    at<int32_t>(fr + 356) = 1;
    at<int32_t>(fr + 352) = n25;
    at<int32_t>(fr + 360) = 0;
    at<int32_t>(fr + 364) = 0;
    at<int32_t>(fr + 368) = 0;
    at<int32_t>(fr + 372) = 0;
    at<int32_t>(fr + 376) = 0;
    at<int32_t>(fr + 380) = 0;
    n29 = at<int32_t>(p4 + 296);
    n30 = n29 & 0x3ffffu;
    p14 = n30 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 296 - n30));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n31 = at<int32_t>(p14 + 16) + (n29 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n31 = 0;
    n32 = p2->i32_0034;
    n33 = p2->i32_0020;
    n34 = p2->p_0000;
    n35 = p2->p_0004;
    n36 = p2->i32_0008;
    n37 = p2->i32_000c;
    n38 = p2->p_0010;
    n39 = p2->i32_0014;
    x1 = p2->f32_0018;
    n40 = p2->i32_0024;
    n41 = p2->i32_0028;
    at<int32_t>(fr + 408) = p2->i32_002c;
    at<int32_t>(fr + 412) = n32 | 7;
    at<int32_t>(fr + 384) = n31;
    at<int32_t>(fr + 388) = n33;
    at<int32_t>(fr + 392) = n34;
    at<int32_t>(fr + 396) = n35;
    at<int32_t>(fr + 400) = n36;
    at<int32_t>(fr + 404) = n37;
    at<int32_t>(fr + 416) = n38;
    at<int32_t>(fr + 428) = n39;
    at<float>(fr + 432) = x1;
    at<int32_t>(fr + 436) = n40;
    at<int32_t>(fr + 420) = 0;
    at<int32_t>(fr + 424) = 0;
    at<int32_t>(fr + 440) = 0;
    at<int32_t>(fr + 444) = 0;
    at<int32_t>(fr + 448) = 0;
    at<int32_t>(fr + 452) = 0;
    at<int32_t>(fr + 456) = 0;
    at<int32_t>(fr + 460) = 0;
    at<int32_t>(fr + 464) = 0;
    at<int32_t>(fr + 468) = n41;
    at<int32_t>(fr + 472) = 0;
    n42 = at<int32_t>(p4 + 220);
    n43 = n42 & 0x3ffffu;
    p15 = n43 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 220 - n43));
    if (p15 != 0 && p15 != g::i32_001e0ed4)
        n44 = at<int32_t>(p15 + 16) + (n42 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
    else
        n44 = 0;
    at<int32_t>(fr + 476) = n44;
    n45 = at<int16_t>(p4 + 8);
    at<int32_t>(fr + 484) = 0;
    at<int32_t>(fr + 480) = n45;
    n46 = at<int32_t>(p4 + 228);
    n47 = n46 & 0x3ffffu;
    p16 = n47 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 228 - n47));
    if (p16 != 0 && p16 != g::i32_001e0ed4)
        n48 = at<int32_t>(p16 + 16) + (n46 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p16 + 8) + 12);
    else
        n48 = 0;
    at<int32_t>(fr + 488) = n48;
    n49 = g::i32_0118cb20;
    n50 = at<int32_t>(p4 + 212);
    at<int32_t>(fr + 496) = n49 + 96;
    at<int32_t>(fr + 492) = n50;
    at<int32_t>(fr + 500) = at<int32_t>(p4 + 76);
    at<int32_t>(fr + 504) = at<int32_t>(p4 + 72);
    at<float>(fr + 508) = at<float>(p4 + 68);
    at<float>(fr + 512) = at<float>(p4 + 116);
    at<float>(fr + 516) = at<float>(p4 + 136);
    at<float>(fr + 520) = at<float>(p4 + 152);
    at<float>(fr + 524) = at<float>(p4 + 148);
    at<float>(fr + 528) = at<float>(p4 + 140);
    at<float>(fr + 532) = at<float>(p4 + 144);
    at<float>(fr + 536) = at<float>(p4 + 92);
    at<float>(fr + 540) = at<float>(p4 + 172);
    at<float>(fr + 544) = at<float>(p4 + 180);
    at<float>(fr + 548) = at<float>(p4 + 184);
    at<float>(fr + 552) = at<float>(p4 + 188);
    at<float>(fr + 556) = at<float>(p4 + 84);
    n51 = p2->i32_0030;
    at<float>(fr + 560) = at<float>(p4 + 96);
    n52 = at<int32_t>(p4 + 64);
    at<int32_t>(fr + 568) = p4 + 208;
    at<int32_t>(fr + 564) = n52;
    at<float>(fr + 572) = at<float>(p4 + 192);
    x2 = at<float>(p4 + 204);
    at<int32_t>(fr + 580) = p4 + 260;
    at<float>(fr + 576) = x2;
    n53 = at<int32_t>(p4 + 88);
    at<int32_t>(fr + 588) = n51;
    at<int32_t>(fr + 584) = n53;
    at<int32_t>(fr + 596) = p4 + 240;
    at<int32_t>(fr + 600) = p4 + 244;
    at<int32_t>(fr + 604) = p4 + 248;
    at<int32_t>(fr + 612) = p4 + 216;
    at<int32_t>(fr + 616) = n49 + 24;
    at<int32_t>(fr + 592) = 0;
    at<int32_t>(fr + 608) = p4 + 220;
    at<int32_t>(fr + 620) = 0;
    n54 = at<int32_t>(p4 + 232);
    n55 = n54 & 0x3ffffu;
    p17 = n55 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 232 - n55));
    if (p17 != 0 && p17 != g::i32_001e0ed4)
        n56 = at<int32_t>(p17 + 16) + (n54 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p17 + 8) + 12);
    else
        n56 = 0;
    if (n56 == 0)
    {
        n57 = at<int32_t>(p4 + 220);
        n58 = n57 & 0x3ffffu;
        if (n58 != 0)
        {
            p18 = at<int32_t>(p4 + 220 - n58);
            goto L_10ff97c;
        }
        n59 = n57;
    }
    else
    {
        n57 = at<int32_t>(p4 + 232);
        n60 = n57 & 0x3ffffu;
        if (n60 != 0)
        {
            p18 = at<int32_t>(p4 + 232 - n60);
            goto L_10ff97c;
        }
        n59 = n57;
    }
    p18 = 0;
    n57 = n59;
L_10ff97c:;
    if (p18 != 0 && p18 != g::i32_001e0ed4)
        n61 = at<int32_t>(p18 + 16) + (n57 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
    else
        n61 = 0;
    x3 = p1->f32_000c;
    at<int32_t>(fr + 624) = n61;
    n62 = fr + 672;
    at<int32_t>(fr + 628) = p4 + 176;
    at<int32_t>(fr + 640) = n1;
    at<int32_t>(fr + 644) = n4;
    at<int32_t>(fr + 632) = p4;
    at<float>(fr + 652) = fin(x3) * 0.5f;
    at<int32_t>(fr + 636) = p1;
    at<int32_t>(fr + 648) = 0;
    at<int32_t>(fr + 656) = 0;
    at<int32_t>(fr + 660) = n5;
    at<int32_t>(fr + 664) = 0;
    n63 = at<int32_t>(p4 + 256);
    at<int32_t>(fr + 672) = n3;
    at<int32_t>(fr + 668) = n63;
    n64 = at<int32_t>(sp);
    at<int32_t>(fr + 676) = n6;
    at<int32_t>(fr + 680) = n64;
    at<int32_t>(fr + 692) = p4 + 336;
    at<int32_t>(fr + 684) = 0;
    at<int32_t>(fr + 688) = 0;
    p19 = fr + 352;
    p20 = fr;
    for (;;)
    {
        tick(32);
        w1 = at<uint64_t>(p19 + 8);
        w2 = at<uint64_t>(p19 + 16);
        w3 = at<uint64_t>(p19 + 24);
        at<uint64_t>(p20) = at<uint64_t>(p19);
        at<uint64_t>(p20 + 8) = w1;
        at<uint64_t>(p20 + 16) = w2;
        at<uint64_t>(p20 + 24) = w3;
        if (p19 + 32 == n62)
            break;
        p19 += 32;
        p20 += 32;
    }
    w4 = at<un64>(p19 + 32);
    w5 = at<un64>(p19 + 40);
    w6 = at<un64>(p19 + 48);
    at<un64>(p20 + 32) = w4;
    at<un64>(p20 + 40) = w5;
    at<un64>(p20 + 48) = w6;
    return CreateScriptLwsOri(n2, 0, fr, p19 + 32, p20 + 32, (uint32_t)w4, (uint32_t)w5, p4 + 240, fr, xd);
}

// manager_sub_010FFAC8 (0x10ffac8)
int32_t manager_sub_010FFAC8(gptr<S1157> p1, gptr<S1158> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0000 = 0;
    p2->i32_0000 = 0;
    tick(8);
    iosWaitMalloc(fr);
    uint32_t p3 = (g::i32_001e0c90 & 0xffffffu) << 2;
    int32_t n1{};
    if (p3 == 0)
        n1 = 0;
    else
    {
        uint32_t n2 = at<uint8_t>(p3 + 15);
        n1 = 0;
        for (;;)
        {
            tick(32);
            uint32_t n3{};
            if ((n2 & 1) == 0)
                n3 = at<int32_t>(p3 + 8);
            else if (p3 == at<int32_t>(at<int32_t>(g::a_001e0bf4) - 4))
                n3 = at<int32_t>(p3 + 8);
            else
            {
                n3 = at<int32_t>(p3 + 8);
                n1 = n1 + ((at<int32_t>(p3) & 0xffffffu) << 2) + 32;
            }
            p3 = (n3 & 0xffffffu) << 2;
            if (p3 == 0)
                break;
            n2 = at<uint8_t>(p3 + 15);
        }
    }
    int32_t n4 = n1 + g::i32_001e0c94;
    p2->i32_0000 = n4;
    uint32_t p4 = (at<int32_t>(g::i32_001e0bf4 + 8) & 0xffffffu) << 2;
    int32_t n5{};
    if (p4 == 0)
        n5 = p2->i32_0000;
    else
    {
        uint32_t n6 = at<uint8_t>(p4 + 15);
        for (;;)
        {
            tick(32);
            uint32_t n7{};
            if ((n6 & 1) == 0)
                n7 = at<int32_t>(p4 + 8);
            else
            {
                n7 = at<int32_t>(p4 + 8);
                n4 = n4 + ((at<int32_t>(p4) & 0xffffffu) << 2) + 32;
            }
            p4 = (n7 & 0xffffffu) << 2;
            if (p4 == 0)
                break;
            n6 = at<uint8_t>(p4 + 15);
        }
        n5 = p2->i32_0000;
    }
    p1->i32_0000 = n4 - n5;
    tick(8);
    iosSignalMalloc(fr);
    int32_t n8 = 0;
    int32_t n9 = 18967856;
    int32_t n10 = 0;
    for (;;)
    {
        tick(32);
        if (n8 < 11)
            n10 = n10 + at<int32_t>(n9);
        if (n8 + 1 >= 14)
            return n4 - n10;
        n8 += 1;
        n9 += 4;
    }
}

// manager_sub_010FFC50 (0x10ffc50)
int32_t manager_sub_010FFC50(gptr<S4688> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t p2{}, p3{}, nd{}, n15{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n9{}, n11{}, n12{}, n13{}, n14{}, n16{}, n17{}, n18{}, n19{};
    float xd{}, x1{};
    uint64_t w1{}, w2{};
    q128 q1{};
    tick(8);
    p2 = windowGetMouseStatus();
    n1 = 13;
    n2 = 18967908;
    for (;;)
    {
        tick(32);
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            break;
        n1 -= 1;
        n2 -= 4;
    }
    n3 = 1;
    n4 = 0;
    for (;;)
    {
        tick(32);
        if (n3 != 0)
        {
            p3 = n4 << 2;
            switch (n4)
            {
            case 0:
            {
                g::i32_01216d30 = g::i32_01216d30 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 1:
            {
                g::i32_01216d34 = g::i32_01216d34 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 2:
            {
                g::i32_01216d38 = g::i32_01216d38 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 3:
            {
                g::i32_01216d3c = g::i32_01216d3c + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 4:
            {
                g::i32_01216d40 = g::i32_01216d40 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 5: case 6: case 10:
            {
                g::i32_01216d48 = g::i32_01216d48 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 7:
            {
                g::i32_01216d50 = g::i32_01216d50 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 8:
            {
                g::i32_01216d44 = g::i32_01216d44 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 9:
            {
                g::i32_01216d54 = g::i32_01216d54 + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            case 11:
            {
                g::i32_01216d4c = g::i32_01216d4c + at<int32_t>(p3 + 18967808);
                goto L_10ffe24;
            }
            default: __builtin_unreachable();
            }
L_10ffe24:;
        }
        if (n4 + 1 >= 12)
            break;
        n3 = (int32_t)((uint32_t)(n4 + 1) < 12u);
        n4 += 1;
    }
    tick(8);
    n5 = GetExecModuleSize();
    g::i32_01216d58 = n5;
    tick(8);
    n6 = manager_sub_010FFAC8(18967904, 18967908, fr);
    g::i32_01216d5c = n6;
    n7 = (at<int32_t>(at<int32_t>(g::i32_001e0bf4 - 4)) & 0xffffffu) << 2;
    g::i32_0118cbc8 = n7;
    g::i32_0118cbcc = 33554432 - n7;
    if (((uint64_t)((int64_t)(p1->u64_01b8 << 29) >> 32) & 1ull) != 0ull)
    {
        if (at<int32_t>(p2 + 36) != 0)
        {
            n8 = g::i32_0118cbd0;
            g::i32_0118cbd0 = n8 + 1;
            if ((uint32_t)(n8 + 1) >= 4u)
                g::i32_0118cbd0 = 0;
            slot::createBinaryMemoryInfoWindow(xd, nd, 0x10ffed0u);
        }
        if (at<int32_t>(p2 + 32) != 0)
            g::i32_0118cbd4 = g::i32_0118cbd4 ^ 1;
    }
    n10 = 0;
    w1 = 0x1190000ull;
    w2 = sx64(n9);
    n11 = 0;
    n12 = 0;
    n13 = 0;
    for (;;)
    {
        tick(32);
        n14 = at<int32_t>(n10 + 18967856);
        n15 = at<int32_t>(n10 + g::a_0118cb98);
        if (n15 == 0)
            trap(0x10fff40u);
        if (!(udiv((uint32_t)((n14 * 3 << 3) + n14 << 2), n15) < (uint32_t)at<int32_t>((g::i32_0118cbd0 << 2) + g::a_01194ba0)))
        {
            n16 = at<int32_t>((uint32_t)w1 - 13356) != 0 ? int32_t(n10 + g::a_0118cb60) : int32_t(n10 + g::a_0118cb28);
            n17 = at<int32_t>(n16);
            at<q128>(fr) = q128{w1, w2};
            tick(8);
            n18 = lib::strlen(n17);
            q1 = at<q128>(fr);
            w1 = q1.lo;
            w2 = q1.hi;
            n11 = n11 < n18 ? n18 : n11;
            n12 += 1;
        }
        if (n13 + 1 >= 14)
            break;
        n10 = n13 + 1 << 2;
        n13 += 1;
    }
    p1->u64_01b8 = p1->u64_01b8 & 0xffffffffffffffdfull | sx64((int32_t)(0 < n12)) << 5;
    if (at<int32_t>((uint32_t)w1 - 13356) == 0)
        p1->f32_01b0 = (float)toint((float)n11 * 7.5f + 152.0f);
    else
        p1->f32_01b0 = (float)n11 * 7.5f + 4e+01f;
    n19 = (n12 << 4) + 2;
    x1 = fin(p1->f32_01b0) + 64.0f;
    p1->f32_01b4 = (float)n19;
    p1->f32_01b0 = x1;
    r_f0 = x1;
    return n19;
}

// manager_sub_01100090 (0x1100090)
int32_t manager_sub_01100090(gptr<S4694> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 688;
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{};
    int32_t n1{}, n2{}, n3{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{}, n22{}, n23{}, n24{};
    uint64_t w1{};
    uint32_t p2{}, n4{}, n5{}, nd{}, p3{}, n12{}, n19{};
    bool b1{};
    x1 = fin(p1->f32_01b0);
    n1 = g::i32_0118cbd4 == 0 ? int32_t(toint(x1 - 152.0f - 64.0f)) : int32_t(toint(x1 - 35.499996f - 64.0f));
    p1->u64_0210 = g::u64_01194be0;
    at<int32_t>(fr + 520) = 18967856;
    w1 = g::u64_01194be8;
    at<int32_t>(fr + 516) = 2;
    at<int32_t>(fr + 512) = 0;
    p1->u64_0218 = w1;
    n2 = g::a_0118cb98;
    for (;;)
    {
        tick(32);
        n3 = at<int32_t>(at<int32_t>(fr + 520));
        p2 = at<int32_t>(fr + 512) << 2;
        n4 = at<int32_t>(n2);
        if (n4 == 0)
            trap(0x11001b4u);
        n5 = udiv((uint32_t)((n3 * 3 << 3) + n3 << 2), n4);
        x2 = -p1->f32_0270;
        x3 = fin(-p1->f32_026c) * 0.5f;
        x4 = fin(x2) * 0.5f;
        if (!(n5 < (uint32_t)at<int32_t>((g::i32_0118cbd0 << 2) + 18434976)))
        {
            if (n5 < (uint32_t)g::i32_01194bac)
            {
                n6 = 2;
                for (;;)
                {
                    tick(32);
                    if (n6 < 0)
                    {
                        n6 = 0;
                        goto L_1100254;
                    }
                    if (!(n5 < (uint32_t)at<int32_t>((n6 << 2) + 18434976)))
                        break;
                    n6 -= 1;
                }
            }
            else
                n6 = 3;
L_1100254:;
            if (g::i32_0118cbd4 == 0)
            {
                x5 = (float)asint(at<float>(fr + 516));
                slot::glDisable(0, xd, nd, 0x11003d8u);
                slot::glEnable(3, xd, nd, 0x11003e0u);
                slot::glBegin(7, fr, xd, nd, 0x11003e8u);
                x6 = (float)n1;
                tick(8);
                glBlendFunc(5, 6);
                x7 = x4 + x5;
                tick(8);
                glColor4f(0.5f, 0.5f, 1.0f, 0.5f, xd);
                x8 = x3 + x6;
                p3 = n6 << 5;
                slot::glVertex2f(x8, x7 + 5.0f, fr, xd, nd, 0x1100438u);
                slot::glVertex2f(x8 + 152.0f, x7 + 15.0f, fr, xd, nd, 0x1100454u);
                slot::glEnd(fr, xd, nd, 0x110045cu);
                slot::glBegin(7, fr, xd, nd, 0x1100464u);
                tick(8);
                glBlendFunc(5, 6);
                n7 = at<int32_t>(p3 + 18402272);
                if (n7 < 0)
                {
                    x9 = (float)(int32_t)(n7 & 1 | (uint32_t)n7 >> 1);
                    x10 = x9 + x9;
                }
                else
                    x10 = (float)n7;
                n8 = at<int32_t>(p3 + g::a_0118cbe0 + 4);
                if (n8 < 0)
                {
                    x11 = (float)(int32_t)(n8 & 1 | (uint32_t)n8 >> 1);
                    x12 = x11 + x11;
                }
                else
                    x12 = (float)n8;
                n9 = at<int32_t>(p3 + g::a_0118cbe0 + 8);
                if (n9 < 0)
                {
                    x13 = (float)(int32_t)(n9 & 1 | (uint32_t)n9 >> 1);
                    x14 = (x13 + x13) * 0.0078125f;
                }
                else
                    x14 = (float)n9 * 0.0078125f;
                x15 = x4 + x5;
                x16 = x3 + x6;
                tick(8);
                glColor4f(x10 * 0.0078125f, x12 * 0.0078125f, x14, 0.7f, xd);
                slot::glVertex2f(x16, x15 + 5.0f, fr, xd, nd, 0x1100560u);
                if (100 == 0)
                    trap(0x1100580u);
                slot::glVertex2f(x16 + (float)((int32_t)(n5 * 19 << 3) / 100), x15 + 15.0f, fr, xd, nd, 0x11005a4u);
                slot::glEnd(fr, xd, nd, 0x11005acu);
                slot::glDisable(3, xd, nd, 0x11005b4u);
                tick(8);
                windowFontColor(p1, p3 + g::a_0118cbe0);
                tick(8);
                windowPrintf(p1, g::a_01194bf0, sx64(at<int32_t>(p2 + 18402088)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 4.0f, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                n10 = at<int32_t>(at<int32_t>(fr + 520));
                if (n10 < 0)
                {
                    x17 = (float)(int32_t)(n10 & 1 | (uint32_t)n10 >> 1);
                    x18 = (x17 + x17) * 0.0009765625f;
                }
                else
                    x18 = (float)n10 * 0.0009765625f;
                n11 = at<int32_t>(n2);
                if (n11 < 0)
                {
                    x19 = (float)(int32_t)(n11 & 1 | (uint32_t)n11 >> 1);
                    x20 = (x19 + x19) * 0.0009765625f;
                }
                else
                    x20 = (float)n11 * 0.0009765625f;
                tick(8);
                windowPrintf(p1, g::a_01194c10, asbits((double)(x18 * 0.0009765625f)), asbits((double)(x20 * 0.0009765625f)), sx64(n5), sx64(0), sx64(0), sx64(0), x6, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                n12 = at<int32_t>(at<int32_t>(fr + 520));
                if ((uint32_t)at<int32_t>(n2) >= n12)
                    n13 = at<int32_t>(fr + 516);
                else
                {
                    if ((int32_t)n12 < 0)
                    {
                        x21 = (float)(int32_t)(n12 & 1 | n12 >> 1);
                        n14 = at<int32_t>(n2);
                        x22 = x21 + x21;
                    }
                    else
                    {
                        n14 = at<int32_t>(n2);
                        x22 = (float)(int32_t)n12;
                    }
                    if (n14 < 0)
                    {
                        x23 = (float)(int32_t)(n14 & 1 | (uint32_t)n14 >> 1);
                        x24 = x22 - (x23 + x23);
                    }
                    else
                        x24 = x22 - (float)n14;
                    n15 = at<int32_t>(at<int32_t>(fr + 520));
                    if (n15 < 0)
                    {
                        x25 = (float)(int32_t)(n15 & 1 | (uint32_t)n15 >> 1);
                        x26 = (x25 + x25) * 0.0009765625f;
                    }
                    else
                        x26 = (float)n15 * 0.0009765625f;
                    n16 = at<int32_t>(n2);
                    if (n16 < 0)
                    {
                        x27 = (float)(int32_t)(n16 & 1 | (uint32_t)n16 >> 1);
                        x28 = (x27 + x27) * 0.0009765625f;
                    }
                    else
                        x28 = (float)n16 * 0.0009765625f;
                    tick(8);
                    iosSPrintf(fr, g::a_01194c10, asbits((double)(x26 * 0.0009765625f)), asbits((double)(x28 * 0.0009765625f)), sx64(n5), sx64(0), sx64(0), sx64(0), fr, xd);
                    tick(8);
                    n17 = lib::strlen(fr);
                    n18 = n1 + n17 * 7;
                    if (n18 < 0)
                    {
                        x29 = (float)(int32_t)(n18 & 1 | (uint32_t)n18 >> 1);
                        x30 = x29 + x29;
                    }
                    else
                        x30 = (float)n18;
                    tick(8);
                    windowPrintf(p1, g::a_01194c00, asbits((double)(x24 * 0.0009765625f * 0.0009765625f)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), x30, x5, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                    n13 = at<int32_t>(fr + 516);
                }
            }
            else
            {
                x31 = (float)asint(at<float>(fr + 516));
                tick(8);
                windowFontColor(p1, (n6 << 5) + g::a_0118cbe0);
                tick(8);
                windowPrintf(p1, g::a_01194bf0, sx64(at<int32_t>(p2 + 18402144)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 2.0f, x31, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd);
                tick(8);
                windowPrintf(p1, g::a_01194bf8, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), (float)n1, x31, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                n19 = at<int32_t>(at<int32_t>(fr + 520));
                if ((uint32_t)at<int32_t>(n2) >= n19)
                    n13 = at<int32_t>(fr + 516);
                else
                {
                    if ((int32_t)n19 < 0)
                    {
                        x32 = (float)(int32_t)(n19 & 1 | n19 >> 1);
                        n20 = at<int32_t>(n2);
                        x33 = x32 + x32;
                    }
                    else
                    {
                        n20 = at<int32_t>(n2);
                        x33 = (float)(int32_t)n19;
                    }
                    if (n20 < 0)
                    {
                        x34 = (float)(int32_t)(n20 & 1 | (uint32_t)n20 >> 1);
                        x35 = x33 - (x34 + x34);
                    }
                    else
                        x35 = x33 - (float)n20;
                    tick(8);
                    iosSPrintf(fr, g::a_01194bf8, sx64(n5), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
                    tick(8);
                    n21 = lib::strlen(fr);
                    n22 = n1 + n21 * 7;
                    if (n22 < 0)
                    {
                        x36 = (float)(int32_t)(n22 & 1 | (uint32_t)n22 >> 1);
                        x37 = x36 + x36;
                    }
                    else
                        x37 = (float)n22;
                    tick(8);
                    windowPrintf(p1, g::a_01194c00, asbits((double)(x35 * 0.0009765625f * 0.0009765625f)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), x37, x31, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x2);
                    n13 = at<int32_t>(fr + 516);
                }
            }
            at<int32_t>(fr + 516) = n13 + 16;
        }
        n23 = at<int32_t>(fr + 512);
        n24 = at<int32_t>(fr + 520);
        b1 = n23 + 1 < 14;
        at<int32_t>(fr + 512) = n23 + 1;
        at<int32_t>(fr + 520) = n24 + 4;
        if (!b1)
        {
            r_f0 = x2;
            return (int32_t)(b1);
        }
        n2 += 4;
    }
}

// InitObjectManagerResourceInfo (0x11008c0)
void InitObjectManagerResourceInfo(int32_t n1)
{
    g::i32_0118cb20 = n1;
    isysInitGroup(n1 + 4);
    isysInitGroup(uint32_t(g::i32_0118cb20));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 8));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 12));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 16));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 20));
    isysInitGroup(uint32_t(g::i32_0118cb20 + 24));
}

// initSkelObjResource (0x1100938)
int32_t initSkelObjResource(gptr<S4700> p1)
{
    if (p1 == 0)
        return 0;
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    uint32_t p3{};
    if (p2 == 0)
        p3 = 0;
    else if (p2 == g::i32_001e0ed4)
        p3 = 0;
    else
        p3 = at<int32_t>(p2 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return at<int32_t>(p3 + 8);
}

// initDispObjResource (0x11009a8)
int32_t initDispObjResource(gptr<S4701> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initShadowObjResource (0x1100a18)
int32_t initShadowObjResource(gptr<S4702> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initColObjResource (0x1100a88)
int32_t initColObjResource(gptr<S4703> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initAnimationObjResource (0x1100af8)
int32_t initAnimationObjResource(gptr<S4704> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// initClothObjResource (0x1100b68)
int32_t initClothObjResource(gptr<S4705> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    if (p3 == 0)
        return 0;
    return at<int32_t>(p3 + 8);
}

// SearchLayoutObjDefByName (0x1100c60)
int32_t SearchLayoutObjDefByName(gptr<S4710> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_1100d3c;
            n6 += 24;
            n7 -= 1;
        }
        return n6;
    }
L_1100d3c:;
    return 0;
}

// SearchScriptLayoutObjDefByName (0x1100d60)
int32_t SearchScriptLayoutObjDefByName(gptr<S4711> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_1100e3c;
            n6 += 52;
            n7 -= 1;
        }
        return n6;
    }
L_1100e3c:;
    return 0;
}

// SearchLwsOrientObjDefByName (0x1100e60)
int32_t SearchLwsOrientObjDefByName(gptr<S4712> p1, int32_t n1)
{
    uint32_t n2{}, p2{}, p3{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    n2 = p1->i32_0000;
    n3 = n2 & 0x3ffffu;
    p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    if (p2 == 0)
        n4 = 0;
    else
        n4 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    n5 = n2 & 0x3ffffu;
    p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p3 == 0)
        n6 = 0;
    else
        n6 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 16));
    if (n4 != 0)
    {
        n7 = n4 - 1;
        for (;;)
        {
            n8 = lib::strcmp(at<int32_t>(n6), n1);
            if (n8 == 0)
                break;
            if (n7 - 1 == -1)
                goto L_1100f3c;
            n6 += 24;
            n7 -= 1;
        }
        return n6;
    }
L_1100f3c:;
    return 0;
}

// initScriptAnimationObj (0x1100f60)
int32_t initScriptAnimationObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, gptr<S3727> p1, int32_t n5, gptr<S3729> p2, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 448;
    const int32_t n7 = p1->i32_0000;
    const uint32_t n8 = p2->i32_0034;
    const int32_t n9 = p2->i32_002c;
    const int32_t n10 = p2->i32_0014;
    const int32_t n11 = p2->i32_0020;
    const int32_t n12 = p2->p_0004;
    const int32_t n13 = p2->i32_0008;
    const int32_t n14 = p2->p_0010;
    const int32_t n15 = p2->p_0000;
    at<int32_t>(fr + 244) = p2->i32_000c;
    at<int32_t>(fr + 248) = n9;
    at<int32_t>(fr + 252) = n8 | 7;
    const int32_t n16 = at<int32_t>(sp);
    at<int32_t>(fr + 192) = n7;
    at<int32_t>(fr + 228) = n11;
    at<int32_t>(fr + 232) = n15;
    at<int32_t>(fr + 236) = n12;
    at<int32_t>(fr + 240) = n13;
    at<int32_t>(fr + 256) = n14;
    at<int32_t>(fr + 196) = 1;
    at<int32_t>(fr + 200) = 0;
    at<int32_t>(fr + 204) = 0;
    at<int32_t>(fr + 208) = 0;
    at<int32_t>(fr + 212) = 0;
    at<int32_t>(fr + 216) = 0;
    at<int32_t>(fr + 220) = 0;
    at<int32_t>(fr + 224) = 0;
    at<int32_t>(fr + 260) = 0;
    at<int32_t>(fr + 264) = 0;
    at<int32_t>(fr + 268) = n10;
    const int32_t n17 = p2->i32_0028;
    const int32_t n18 = p2->i32_0024;
    at<float>(fr + 272) = p2->f32_0018;
    at<int32_t>(fr + 276) = n18;
    at<int32_t>(fr + 308) = n17;
    at<int32_t>(fr + 280) = 0;
    at<int32_t>(fr + 284) = 0;
    at<int32_t>(fr + 288) = 0;
    at<int32_t>(fr + 292) = 0;
    at<int32_t>(fr + 296) = 0;
    at<int32_t>(fr + 300) = 0;
    at<int32_t>(fr + 304) = 0;
    at<int32_t>(fr + 312) = 0;
    at<int32_t>(fr + 316) = n3;
    at<int32_t>(fr + 324) = 4096;
    at<int32_t>(fr + 328) = n6;
    at<int32_t>(fr + 336) = n16;
    at<int32_t>(fr + 356) = n1;
    at<int32_t>(fr + 360) = n2;
    at<int32_t>(fr + 364) = p1;
    at<int32_t>(fr + 376) = n5;
    at<int32_t>(fr + 380) = 1;
    at<int32_t>(fr + 320) = 0;
    at<int32_t>(fr + 332) = 0;
    at<int32_t>(fr + 340) = 0;
    at<int32_t>(fr + 344) = 0;
    at<int32_t>(fr + 348) = 0;
    at<int32_t>(fr + 352) = 0;
    at<int32_t>(fr + 368) = 1;
    at<int32_t>(fr + 372) = 0;
    uint32_t p3 = fr + 192;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 384)
            break;
        p3 += 32;
        p4 += 32;
    }
    uint32_t nd{};
    float x1{};
    const int32_t n19 = slot::CreateScriptAnimationObj(n4, 0, fr, fr, x1, nd, 0x11010dcu);
    r_f0 = x1;
    return n19;
}

// initLightObj (0x1101108)
int32_t initLightObj(int32_t n1, gptr<S4713> p1, gptr<S3729> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 400;
    tick(8);
    lib::memset(fr + 176, 0, 124);
    const int32_t n2 = p2->i32_0024;
    const int32_t n3 = p2->i32_0014;
    const float x1 = p2->f32_0018;
    const int32_t n4 = p1->i32_0004;
    const float x2 = p1->f32_0008;
    const float x3 = p1->f32_000c;
    const float x4 = p1->f32_0010;
    const float x5 = p1->f32_0024;
    const float x6 = p1->f32_0014;
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0020;
    at<int32_t>(fr + 176) = g::a_011949f0;
    at<int32_t>(fr + 180) = 1;
    at<int32_t>(fr + 252) = n3;
    at<float>(fr + 256) = x1;
    at<int32_t>(fr + 260) = n2;
    at<int32_t>(fr + 300) = n4;
    at<float>(fr + 304) = x2;
    at<float>(fr + 308) = x3;
    at<float>(fr + 312) = x4;
    at<int32_t>(fr + 316) = 0;
    at<float>(fr + 320) = x6;
    at<float>(fr + 324) = x7;
    at<float>(fr + 328) = x8;
    at<float>(fr + 336) = x9;
    at<float>(fr + 340) = x5;
    at<int32_t>(fr + 332) = 0;
    uint32_t p3 = fr + 176;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == fr + 336)
            break;
        p3 += 32;
        p4 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p3 + 40);
    at<uint64_t>(p4 + 32) = at<uint64_t>(p3 + 32);
    at<uint64_t>(p4 + 40) = w4;
    tick(8);
    float x10{};
    const int32_t n5 = CreateLightObj(n1, 16, fr, fr, x10);
    r_f0 = x10;
    return n5;
}

// initScriptSpriteObj (0x1101238)
int32_t initScriptSpriteObj(int32_t n1, gptr<S4626> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 208;
    const int32_t n6 = p1->i32_0000;
    const int32_t n7 = p1->i32_0004 & 0x3ffffu;
    at<int32_t>(fr + 100) = (uint32_t)p1 + 4;
    at<int32_t>(fr + 96) = n6;
    const uint32_t p2 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8{};
    if (p2 == 0)
        n8 = 0;
    else
        n8 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 12));
    const float x1 = p1->f32_0018;
    const float x2 = p1->f32_001c;
    const float x3 = p1->f32_0020;
    const int32_t n9 = fr + 192;
    const float x4 = p1->f32_0024;
    const float x5 = p1->f32_0028;
    const int32_t n10 = p1->i32_002c;
    const float x6 = p1->f32_0030;
    const float x7 = p1->f32_0034;
    const float x8 = p1->f32_0038;
    const float x9 = p1->f32_003c;
    const int32_t n11 = p1->i32_0040;
    const int32_t n12 = p1->i32_0014;
    const int32_t n13 = p1->i32_0008;
    const int32_t n14 = p1->i32_000c;
    at<int32_t>(fr + 104) = n8;
    at<float>(fr + 108) = x1;
    at<float>(fr + 112) = x2;
    at<float>(fr + 116) = x3;
    at<float>(fr + 120) = x4;
    at<float>(fr + 124) = x5;
    at<int32_t>(fr + 128) = n10;
    at<float>(fr + 132) = x6;
    at<float>(fr + 136) = x7;
    at<float>(fr + 140) = x8;
    at<float>(fr + 144) = x9;
    at<int32_t>(fr + 148) = n11;
    at<int32_t>(fr + 152) = n12;
    at<int32_t>(fr + 156) = n13;
    at<int32_t>(fr + 160) = n2;
    at<int32_t>(fr + 164) = n14;
    at<int32_t>(fr + 168) = n4;
    at<int32_t>(fr + 172) = n3;
    at<int32_t>(fr + 176) = n5;
    at<int32_t>(fr + 180) = 0;
    at<int32_t>(fr + 184) = 0;
    at<int32_t>(fr + 188) = 0;
    uint32_t p3 = fr + 96;
    uint32_t p4 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p3 + 8);
        const uint64_t w2 = at<uint64_t>(p3 + 16);
        const uint64_t w3 = at<uint64_t>(p3 + 24);
        at<uint64_t>(p4) = at<uint64_t>(p3);
        at<uint64_t>(p4 + 8) = w1;
        at<uint64_t>(p4 + 16) = w2;
        at<uint64_t>(p4 + 24) = w3;
        if (p3 + 32 == n9)
            break;
        p3 += 32;
        p4 += 32;
    }
    tick(8);
    float x10{};
    const int32_t n15 = CreateScriptSpriteObj(n1, p1->i32_0010, fr, fr, x10);
    r_f0 = x10;
    return n15;
}

// initScriptSpriteMenuObj (0x1101390)
int32_t initScriptSpriteMenuObj(int32_t n1, gptr<S4714> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    const uint32_t p2 = (g::i32_0118fe10 << 2) + (uint32_t)p1;
    const uint32_t n6 = at<int32_t>(p2);
    at<int32_t>(fr + 80) = p1->i32_0000;
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p3 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 - n7));
    int32_t n8{};
    if (p3 == 0)
        n8 = 0;
    else
        n8 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const int32_t n9 = g::i32_0118fe10;
    const float x1 = p1->f32_0018;
    const float x2 = p1->f32_001c;
    const float x3 = p1->f32_0020;
    const float x4 = p1->f32_0024;
    const int32_t n10 = fr + 144;
    const float x5 = p1->f32_0028;
    const float x6 = p1->f32_002c;
    const int32_t n11 = p1->i32_0030;
    const int32_t n12 = p1->i32_0014;
    const int32_t n13 = p1->i32_0008;
    const int32_t n14 = p1->i32_000c;
    at<int32_t>(fr + 84) = n8;
    at<int32_t>(fr + 88) = (uint32_t)p1 + (n9 << 2);
    at<float>(fr + 92) = x1;
    at<float>(fr + 96) = x2;
    at<float>(fr + 100) = x3;
    at<float>(fr + 104) = x4;
    at<float>(fr + 108) = x5;
    at<float>(fr + 112) = x6;
    at<int32_t>(fr + 116) = n11;
    at<int32_t>(fr + 120) = n12;
    at<int32_t>(fr + 124) = n13;
    at<int32_t>(fr + 128) = n2;
    at<int32_t>(fr + 132) = n14;
    at<int32_t>(fr + 136) = n4;
    at<int32_t>(fr + 140) = n3;
    at<int32_t>(fr + 144) = n5;
    at<int32_t>(fr + 148) = 0;
    at<int32_t>(fr + 152) = 0;
    at<int32_t>(fr + 156) = 0;
    uint32_t p4 = fr + 80;
    uint32_t p5 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p4 + 8);
        const uint64_t w2 = at<uint64_t>(p4 + 16);
        const uint64_t w3 = at<uint64_t>(p4 + 24);
        at<uint64_t>(p5) = at<uint64_t>(p4);
        at<uint64_t>(p5 + 8) = w1;
        at<uint64_t>(p5 + 16) = w2;
        at<uint64_t>(p5 + 24) = w3;
        if (p4 + 32 == n10)
            break;
        p4 += 32;
        p5 += 32;
    }
    const int32_t n15 = p1->i32_0010;
    const uint64_t w4 = at<un64>(p4 + 40);
    at<un64>(p5 + 32) = at<un64>(p4 + 32);
    at<un64>(p5 + 40) = w4;
    tick(8);
    float x7{};
    const int32_t n16 = CreateScriptSpriteMenuObj(n1, n15, fr, fr, x7);
    r_f0 = x7;
    return n16;
}

// initParticleObject (0x1101500)
uint32_t initParticleObject(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const uint64_t w1 = at<un64>(g::a_01194a10);
    const uint64_t w2 = at<un64>(g::a_01194a18);
    at<un64>(fr) = at<un64>(g::a_01194a08);
    at<un64>(fr + 8) = w1;
    at<un64>(fr + 16) = w2;
    uint32_t nd{};
    float x1{};
    const int32_t n5 = slot::CreateGeoDispObj(n1, n2, fr, n3, n4, fr, x1, nd, 0x1101550u);
    uint32_t p1{};
    if (n5 != 0)
    {
        p1 = n5;
        at<int32_t>(p1 + 264) = 0;
        r_f0 = x1;
        return p1;
    }
    const int32_t n6 = slot::CreateGeoDispObj(g::a_001e0c88, n2, fr, slot::reg(10), slot::reg(11), fr, x1, nd, 0x110156cu);
    p1 = n6;
    at<int32_t>(p1 + 264) = 0;
    r_f0 = x1;
    return p1;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::InitAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f0b28u); e.sf(0, nb::InitAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29))); }
void InitAliasLayoutObj_0x10f0b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitAliasLayoutObj(m, c, r); }
void a6ad::GetLayoutObjChildWithName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1110u); e.si(2, nb::GetLayoutObjChildWithName(e.i(4), e.i(5), e.i(29))); }
void GetLayoutObjChildWithName_0x10f1110(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutObjChildWithName(m, c, r); }
void lift_d1::SaveLayoutObjGroupAllGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1280u); e.sf(0, nb::SaveLayoutObjGroupAllGeo(e.i(29))); }
void SaveLayoutObjGroupAllGeo_0x10f1280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SaveLayoutObjGroupAllGeo(m, c, r); }
void manager_sub_010F14D8_0x10f14d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f14d8u); e.si(2, nb::manager_sub_010F14D8(e.i(4), e.i(29))); }
void lift_d1::CreateLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1630u); e.si(2, nb::CreateLayoutObj(e.i(4), e.i(5), e.i(6), e.i(29))); }
void CreateLayoutObj_0x10f1630(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateLayoutObj(m, c, r); }
void GetLayoutObjNum_0x10f1940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1940u); float r1; e.si(2, nb::GetLayoutObjNum(e.i(29), r1)); e.sf(0, r1); }
void GetLayoutDispObjNum_0x10f19b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f19b0u); float r1; e.si(2, nb::GetLayoutDispObjNum(e.i(29), r1)); e.sf(0, r1); }
void a6ad::SetLayoutUserClipFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1ab0u); e.si(2, nb::SetLayoutUserClipFunc(e.i(4), e.i(5), e.i(29))); }
void SetLayoutUserClipFunc_0x10f1ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetLayoutUserClipFunc(m, c, r); }
void lift_d1::InitLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1b50u); e.sf(0, nb::InitLayoutObj(e.i(4), e.i(5), e.i(29))); }
void InitLayoutObj_0x10f1b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLayoutObj(m, c, r); }
void CreateAliasLayoutObj_0x10f1c60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1c60u); e.si(2, nb::CreateAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.i(29))); }
void lift_d1::GetLayoutObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1d10u); e.si(2, nb::GetLayoutObjWorkSize(e.i(4))); }
void GetLayoutObjWorkSize_0x10f1d10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjWorkSize(m, c, r); }
void lift_d1::SetLayoutObjSubDispFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f1e28u); nb::SetLayoutObjSubDispFunc(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetLayoutObjSubDispFunc_0x10f1e28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutObjSubDispFunc(m, c, r); }
void lift_d1::ForceDeleteLayoutObjChildLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2020u); nb::ForceDeleteLayoutObjChildLink(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void ForceDeleteLayoutObjChildLink_0x10f2020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceDeleteLayoutObjChildLink(m, c, r); }
void ForceUnparentLayoutObjChildLink_0x10f21b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f21b8u); e.si(2, nb::ForceUnparentLayoutObjChildLink(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void lift_d1::SetLayoutClassRootQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2258u); e.si(2, nb::SetLayoutClassRootQuaternion(e.i(4), e.i(5), e.i(29))); }
void SetLayoutClassRootQuaternion_0x10f2258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLayoutClassRootQuaternion(m, c, r); }
void a6ad::GetLayoutClassObjectName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f2490u); e.si(2, nb::GetLayoutClassObjectName(e.i(4))); }
void GetLayoutClassObjectName_0x10f2490(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLayoutClassObjectName(m, c, r); }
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
void lift_d1::manager_sub_010F3798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f3798u); e.si(2, nb::manager_sub_010F3798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void manager_sub_010F3798_0x10f3798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F3798(m, c, r); }
void lift_d1::manager_sub_010F37B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f37b0u); e.si(2, nb::manager_sub_010F37B0(e.i(4), e.i(29))); }
void manager_sub_010F37B0_0x10f37b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F37B0(m, c, r); }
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
void lift_d1::CreateLightColMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f5bc8u); nb::CreateLightColMan(e.i(4), e.i(10), e.i(11), e.i(29)); }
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
void lift_d1::GetGameLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f74e8u); e.si(2, nb::GetGameLightClass(e.i(4))); }
void GetGameLightClass_0x10f74e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGameLightClass(m, c, r); }
void lift_d1::SetGameLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7508u); nb::SetGameLightAvailable(e.i(4), e.i(5)); }
void SetGameLightAvailable_0x10f7508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightAvailable(m, c, r); }
void a6ad::GameLightCalcOutSideParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7830u); e.sf(0, nb::GameLightCalcOutSideParam(e.i(4))); }
void GameLightCalcOutSideParam_0x10f7830(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GameLightCalcOutSideParam(m, c, r); }
void ForceDelGameLighObj_0x10f7840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f7840u); nb::ForceDelGameLighObj(e.i(4), e.i(29)); }
void lift_d1::SetGameLightUserParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78a8u); nb::SetGameLightUserParam(e.i(4), e.i(5)); }
void SetGameLightUserParam_0x10f78a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightUserParam(m, c, r); }
void lift_d1::SetGameLightUserFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78b0u); nb::SetGameLightUserFunc(e.i(4), e.i(5)); }
void SetGameLightUserFunc_0x10f78b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGameLightUserFunc(m, c, r); }
void a6ad::GameLightCalcImpact(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f78c0u); e.sf(0, nb::GameLightCalcImpact(e.i(4), e.f(12))); }
void GameLightCalcImpact_0x10f78c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GameLightCalcImpact(m, c, r); }
void lift_d1::manager_sub_010F8088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8088u); e.si(2, nb::manager_sub_010F8088(e.i(4), e.i(29))); }
void manager_sub_010F8088_0x10f8088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F8088(m, c, r); }
void lift_d1::GetGlobalLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b20u); e.si(2, nb::GetGlobalLightClass(e.i(4))); }
void GetGlobalLightClass_0x10f8b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGlobalLightClass(m, c, r); }
void lift_d1::SetGlobalLightAvailable(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b40u); nb::SetGlobalLightAvailable(e.i(4), e.i(5)); }
void SetGlobalLightAvailable_0x10f8b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetGlobalLightAvailable(m, c, r); }
void ForceDelGlobalLighObj_0x10f8b58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8b58u); nb::ForceDelGlobalLighObj(e.i(4), e.i(29)); }
void lift_d1::ForceGlobalLightFlagEnvelope(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8c90u); nb::ForceGlobalLightFlagEnvelope(e.i(4)); }
void ForceGlobalLightFlagEnvelope_0x10f8c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ForceGlobalLightFlagEnvelope(m, c, r); }
void a6ad::SetColorParamAmbientLight(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f8cc8u); float r1; e.si(2, nb::SetColorParamAmbientLight(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void SetColorParamAmbientLight_0x10f8cc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColorParamAmbientLight(m, c, r); }
void CreateLightObj_0x10f9338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9338u); float r1; e.si(2, nb::CreateLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GetLightClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f93f0u); e.si(2, nb::GetLightClass(e.i(4))); }
void GetLightClass_0x10f93f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLightClass(m, c, r); }
void lift_d1::CreateAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9410u); float r1; e.si(2, nb::CreateAmbientLightObj(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void CreateAmbientLightObj_0x10f9410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateAmbientLightObj(m, c, r); }
void manager_sub_010F9480_0x10f9480(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9480u); e.si(2, nb::manager_sub_010F9480(e.i(4), e.i(29))); }
void InitLightObj_0x10f9498(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9498u); float r1; e.si(2, nb::InitLightObj(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void a6ad::InitAmbientLightObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9530u); e.si(2, nb::InitAmbientLightObj(e.i(4), e.i(5))); }
void InitAmbientLightObj_0x10f9530(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitAmbientLightObj(m, c, r); }
void lift_d1::manager_sub_010F9560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9560u); e.sf(0, nb::manager_sub_010F9560(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_010F9560_0x10f9560(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9560(m, c, r); }
void lift_d1::InitLwsDemoOrientManagerObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f99f8u); nb::InitLwsDemoOrientManagerObj(e.i(4), e.i(5), e.i(29)); }
void InitLwsDemoOrientManagerObj_0x10f99f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitLwsDemoOrientManagerObj(m, c, r); }
void lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b58u); nb::SetLwoDemoOrientManagerObjCutFinishFlag(e.i(4), e.i(5)); }
void SetLwoDemoOrientManagerObjCutFinishFlag_0x10f9b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetLwoDemoOrientManagerObjCutFinishFlag(m, c, r); }
void FlushLwsDemoOrientManagerObj_0x10f9b60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b60u); e.si(2, nb::FlushLwsDemoOrientManagerObj(e.i(4), e.i(29))); }
void lift_d1::manager_sub_010F9B78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9b78u); float r1; e.si(2, nb::manager_sub_010F9B78(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_010F9B78_0x10f9b78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010F9B78(m, c, r); }
void a6ad::GetLwsDemoOrientManagerObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10f9c30u); e.si(2, nb::GetLwsDemoOrientManagerObjWorkSize(e.i(4))); }
void GetLwsDemoOrientManagerObjWorkSize_0x10f9c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetLwsDemoOrientManagerObjWorkSize(m, c, r); }
void manager_sub_010FA190_0x10fa190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa190u); nb::manager_sub_010FA190(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.i(29)); }
void lift_d1::manager_sub_010FA830(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fa830u); nb::manager_sub_010FA830(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(13), e.i(29)); }
void manager_sub_010FA830_0x10fa830(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FA830(m, c, r); }
void lift_d1::GetLwsOrientWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fb9c8u); e.si(2, nb::GetLwsOrientWorkSize(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetLwsOrientWorkSize_0x10fb9c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLwsOrientWorkSize(m, c, r); }
void a6ad::IsLwsOrientRootNode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc190u); e.si(2, nb::IsLwsOrientRootNode(e.i(4))); }
void IsLwsOrientRootNode_0x10fc190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::IsLwsOrientRootNode(m, c, r); }
void lift_d1::GetLwsOrientNodeNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc1f0u); e.si(2, nb::GetLwsOrientNodeNum(e.i(4))); }
void GetLwsOrientNodeNum_0x10fc1f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLwsOrientNodeNum(m, c, r); }
void a7ad::GetLwsOrientInitMotionPtr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc250u); e.si(2, nb::GetLwsOrientInitMotionPtr(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetLwsOrientInitMotionPtr_0x10fc250(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetLwsOrientInitMotionPtr(m, c, r); }
void lift_d1::GetMotKToMotP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc270u); e.si(2, nb::GetMotKToMotP(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GetMotKToMotP_0x10fc270(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetMotKToMotP(m, c, r); }
void lift_d1::manager_sub_010FC428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc428u); e.sf(0, nb::manager_sub_010FC428(e.i(4), e.i(5), e.f(0))); }
void manager_sub_010FC428_0x10fc428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FC428(m, c, r); }
void lift_d1::manager_sub_010FC618(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc618u); e.si(2, nb::manager_sub_010FC618(e.i(4))); }
void manager_sub_010FC618_0x10fc618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FC618(m, c, r); }
void lift_d1::loadCdNmoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fc7c0u); float r1; e.si(2, nb::loadCdNmoFile(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void loadCdNmoFile_0x10fc7c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdNmoFile(m, c, r); }
void lift_d1::loadCdNtoFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fcb68u); float r1; e.si(2, nb::loadCdNtoFile(e.i(4), e.l(6), e.i(29), r1)); e.sf(0, r1); }
void loadCdNtoFile_0x10fcb68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdNtoFile(m, c, r); }
void lift_d1::loadCdColResFile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fccf0u); e.si(2, nb::loadCdColResFile(e.i(4), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void loadCdColResFile_0x10fccf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::loadCdColResFile(m, c, r); }
void lift_d1::initAnimDefSegOneElement(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fce48u); e.si(2, nb::initAnimDefSegOneElement(e.i(4), e.i(10), e.i(11), e.i(29))); }
void initAnimDefSegOneElement_0x10fce48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimDefSegOneElement(m, c, r); }
void lift_d1::manager_sub_010FCF98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fcf98u); e.si(2, nb::manager_sub_010FCF98(e.i(4), e.i(29))); }
void manager_sub_010FCF98_0x10fcf98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FCF98(m, c, r); }
void lift_d1::setLayoutClassInitParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd2b8u); nb::setLayoutClassInitParam(e.i(4), e.i(5), e.i(7), e.i(8), e.i(29)); }
void setLayoutClassInitParam_0x10fd2b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLayoutClassInitParam(m, c, r); }
void lift_d1::initLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd758u); e.si(2, nb::initLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void initLayoutObj_0x10fd758(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLayoutObj(m, c, r); }
void lift_d1::initLayoutObjVU0Secure(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fd910u); e.si(2, nb::initLayoutObjVU0Secure(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void initLayoutObjVU0Secure_0x10fd910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initLayoutObjVU0Secure(m, c, r); }
void lift_d1::manager_sub_010FDAC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fdac8u); nb::manager_sub_010FDAC8(e.i(4), e.i(5), e.i(6), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void manager_sub_010FDAC8_0x10fdac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_010FDAC8(m, c, r); }
void lift_d1::initScriptLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fddb0u); e.si(2, nb::initScriptLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void initScriptLayoutObj_0x10fddb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptLayoutObj(m, c, r); }
void lift_d1::initAliasLayoutObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe230u); e.si(2, nb::initAliasLayoutObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void initAliasLayoutObj_0x10fe230(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAliasLayoutObj(m, c, r); }
void lift_d1::initScriptCharObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10fe568u); e.si(2, nb::initScriptCharObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initScriptCharObj_0x10fe568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptCharObj(m, c, r); }
void lift_d1::initScriptLwsorientObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ff2b0u); e.si(2, nb::initScriptLwsorientObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initScriptLwsorientObj_0x10ff2b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptLwsorientObj(m, c, r); }
void manager_sub_010FFAC8_0x10ffac8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffac8u); e.si(2, nb::manager_sub_010FFAC8(e.i(4), e.i(5), e.i(29))); }
void manager_sub_010FFC50_0x10ffc50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10ffc50u); float r1; e.si(2, nb::manager_sub_010FFC50(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01100090_0x1100090(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100090u); float r1; e.si(2, nb::manager_sub_01100090(e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GetLayoutObjGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11008a0u); e.si(2, nb::GetLayoutObjGroup()); }
void GetLayoutObjGroup_0x11008a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetLayoutObjGroup(m, c, r); }
void lift_d1::InitObjectManagerResourceInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11008c0u); nb::InitObjectManagerResourceInfo(e.i(4)); }
void InitObjectManagerResourceInfo_0x11008c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitObjectManagerResourceInfo(m, c, r); }
void a6ad::initSkelObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100938u); e.si(2, nb::initSkelObjResource(e.i(4))); }
void initSkelObjResource_0x1100938(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initSkelObjResource(m, c, r); }
void a6ad::initDispObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11009a8u); e.si(2, nb::initDispObjResource(e.i(4))); }
void initDispObjResource_0x11009a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initDispObjResource(m, c, r); }
void a6ad::initShadowObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100a18u); e.si(2, nb::initShadowObjResource(e.i(4))); }
void initShadowObjResource_0x1100a18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initShadowObjResource(m, c, r); }
void a6ad::initColObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100a88u); e.si(2, nb::initColObjResource(e.i(4))); }
void initColObjResource_0x1100a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initColObjResource(m, c, r); }
void lift_d1::initAnimationObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100af8u); e.si(2, nb::initAnimationObjResource(e.i(4))); }
void initAnimationObjResource_0x1100af8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initAnimationObjResource(m, c, r); }
void a6ad::initClothObjResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100b68u); e.si(2, nb::initClothObjResource(e.i(4))); }
void initClothObjResource_0x1100b68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initClothObjResource(m, c, r); }
void lift_d1::GetSkeletonFocusNodeDirect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c48u); e.si(2, nb::GetSkeletonFocusNodeDirect(e.i(4))); }
void GetSkeletonFocusNodeDirect_0x1100c48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSkeletonFocusNodeDirect(m, c, r); }
void lift_d1::SearchLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100c60u); e.si(2, nb::SearchLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchLayoutObjDefByName_0x1100c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchLayoutObjDefByName(m, c, r); }
void lift_d1::SearchScriptLayoutObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100d60u); e.si(2, nb::SearchScriptLayoutObjDefByName(e.i(4), e.i(5))); }
void SearchScriptLayoutObjDefByName_0x1100d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchScriptLayoutObjDefByName(m, c, r); }
void lift_d1::SearchLwsOrientObjDefByName(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100e60u); e.si(2, nb::SearchLwsOrientObjDefByName(e.i(4), e.i(5))); }
void SearchLwsOrientObjDefByName_0x1100e60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchLwsOrientObjDefByName(m, c, r); }
void lift_d1::initScriptAnimationObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1100f60u); float r1; e.si(2, nb::initScriptAnimationObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initScriptAnimationObj_0x1100f60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptAnimationObj(m, c, r); }
void initLightObj_0x1101108(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101108u); float r1; e.si(2, nb::initLightObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::initScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101238u); float r1; e.si(2, nb::initScriptSpriteObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteObj_0x1101238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSpriteObj(m, c, r); }
void lift_d1::initScriptSpriteMenuObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101390u); float r1; e.si(2, nb::initScriptSpriteMenuObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void initScriptSpriteMenuObj_0x1101390(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initScriptSpriteMenuObj(m, c, r); }
void lift_d1::initParticleObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1101500u); float r1; e.si(2, nb::initParticleObject(e.i(4), e.i(5), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void initParticleObject_0x1101500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initParticleObject(m, c, r); }
#endif
