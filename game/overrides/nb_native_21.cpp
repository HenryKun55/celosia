// nb_native_21.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// manager_sub_01113C60 (0x1113c60)
int32_t manager_sub_01113C60(gptr<S4899> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n6 = p1->u8_0008;
    const uint32_t p2 = n6 == 33 ? (uint32_t)p1 + 144 : (uint32_t)0;
    int32_t n7 = at<int32_t>(p2 + 8);
    if (n7 <= 0)
        return n6 ^ 0x21u;
    uint32_t n9 = at<int32_t>(p2 + 4);
    uint32_t n10 = 0;
    int32_t n11 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p3 = n9 + n10;
        if ((at<int32_t>(p3 + 8) & 0xfu) != 0)
        {
            tick(8);
            manager_sub_01110E98(p3, n1, n2, n3, n4, n5, 1.0f, fr);
            n7 = at<int32_t>(p2 + 8);
        }
        const bool b1 = n11 + 1 < n7;
        if (!b1)
            return (int32_t)(b1);
        n9 = at<int32_t>(p2 + 4);
        n10 += 68;
        n11 += 1;
    }
}

// manager_sub_01113D00 (0x1113d00)
int32_t manager_sub_01113D00(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// manager_sub_01113D18 (0x1113d18)
float manager_sub_01113D18(int32_t n1, gptr<S3258> p1, gptr<S3286> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t n6{}, p3{}, p4{}, n10{}, p5{}, p6{}, p7{}, nd{}, n19{};
    int32_t n7{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n20{}, n21{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    if (p1->i32_0004 <= 0)
        return x1;
    n6 = p2->i32_0000;
    p3 = p2;
    n7 = p2;
    n8 = 0;
    for (;;)
    {
        tick(32);
        n9 = n6 & 0x3ffffu;
        p4 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n9));
        if (p4 == 0)
            n10 = 0;
        else
            n10 = p4 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 16));
        p5 = n10 + (g::i32_0118fe10 << 2);
        n11 = at<int32_t>(p5 - 4) & 0x3ffffu;
        p6 = n11 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 - 4 - n11));
        if (p6 == 0)
            p7 = 0;
        else
            p7 = p6 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p6 + 16));
        n12 = at<int32_t>(p3 + 8);
        n13 = at<int32_t>(p7 + 12);
        if (p1->i32_0008 < n12 + 1)
            p1->i32_0008 = n12 + 1;
        tick(8);
        n14 = spriteCreateObject(n1, n13, n7, n2, n3, n4, n5, fr);
        at<int32_t>((n8 << 2) + p1->i32_0000) = n14;
        at<int32_t>(p3 + 80) = n14;
        tick(8);
        spriteSetPosition(n14, at<float>(p3 + 12), at<float>(p3 + 16));
        slot::spriteSetTextureCoordinateUV(n14, at<float>(p3 + 28), at<float>(p3 + 32), at<float>(p3 + 36), at<float>(p3 + 40), xd, nd, 0x1113e64u);
        x2 = at<float>(p3 + 44);
        x3 = fin(x2);
        if (2.1474836e+09f > x3)
        {
            x4 = at<float>(p3 + 48);
            n15 = toint(x2);
        }
        else
        {
            x4 = at<float>(p3 + 48);
            n15 = toint(x3 - 2.1474836e+09f) | 0x80000000u;
        }
        x5 = fin(x4);
        n16 = 2.1474836e+09f > x5 ? int32_t(toint(x4)) : int32_t(toint(x5 - 2.1474836e+09f) | 0x80000000u);
        x6 = at<float>(p3 + 52);
        x7 = fin(x6);
        n17 = 2.1474836e+09f > x7 ? int32_t(toint(x6)) : int32_t(toint(x7 - 2.1474836e+09f) | 0x80000000u);
        x8 = at<float>(p3 + 56);
        x9 = fin(x8);
        n18 = 2.1474836e+09f > x9 ? int32_t(toint(x8)) : int32_t(toint(x9 - 2.1474836e+09f) | 0x80000000u);
        tick(8);
        spriteSetColor(n14, (uint8_t)n15, (uint8_t)n16, (uint8_t)n17, (uint8_t)n18);
        tick(8);
        spriteSetScale(n14, at<float>(p3 + 20), at<float>(p3 + 24));
        tick(8);
        spriteSetRotation(n14, at<float>(p3 + 60));
        tick(8);
        spriteSetPriority(n14, 1);
        n19 = at<int32_t>(p3 + 64);
        if (n19 >= 7u)
        {
            n20 = 0;
            n21 = at<int32_t>(p3 + 68);
        }
        else
        {
            switch (n19)
            {
            case 0:
            {
                n20 = 0;
                goto L_1113fc4;
            }
            case 1:
            {
                n20 = 1;
                goto L_1113fc4;
            }
            case 2:
            {
                n20 = 2;
                goto L_1113fc4;
            }
            case 3:
            {
                n20 = 3;
                goto L_1113fc4;
            }
            case 4:
            {
                n20 = 4;
                goto L_1113fc4;
            }
            case 5:
            {
                n20 = 5;
                goto L_1113fc4;
            }
            case 6:
            {
                n20 = 6;
                goto L_1113fc4;
            }
            default: __builtin_unreachable();
            }
L_1113fc4:;
            n21 = at<int32_t>(p3 + 68);
        }
        tick(8);
        spriteSetBlendMode(n14, sx64(n20), n21, at<int32_t>(p3 + 72));
        if (!(n8 + 1 < p1->i32_0004))
            return 0.0f;
        n6 = at<int32_t>(p3 + 84);
        p3 += 84;
        n8 += 1;
    }
}

// InitSpriteObj (0x1114018)
float InitSpriteObj(gptr<S4990> p1, gptr<S4617> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n6 = p1->i32_0000;
    const uint32_t p3 = p1->u8_0008 != 14 ? (uint32_t)0 : (uint32_t)p1 + 144;
    at<int32_t>(p3 + 84) = g::a_011143a8;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::iosMallocAlign(n6, p2->i32_0008 << 2, 16, n1, n2, n3, n4, n5, fr, xd, nd, 0x111406cu);
    at<int32_t>(p3) = n7;
    const int32_t n8 = p2->i32_0008;
    at<int32_t>(p3 + 8) = 0;
    at<int32_t>(p3 + 4) = n8;
    at<float>(p3 + 12) = p2->f32_000c;
    const float x1 = p2->f32_0010;
    at<int32_t>(p3 + 28) = 16777215;
    at<float>(p3 + 16) = x1;
    at<int32_t>(p3 + 20) = 0;
    at<int32_t>(p3 + 24) = 0;
    at<float>(p3 + 32) = p2->f32_0014;
    at<float>(p3 + 36) = p2->f32_0018;
    at<int32_t>(p3 + 44) = p2->i32_0020;
    const float x2 = p2->f32_0024;
    at<int32_t>(p3 + 52) = 0;
    at<float>(p3 + 48) = x2;
    const float x3 = p2->f32_0028;
    at<float>(p3 + 60) = x3;
    const float x4 = fin(x3) + fin(p2->f32_002c);
    at<float>(p3 + 64) = x4;
    const float x5 = x4 + fin(p2->f32_0030);
    at<float>(p3 + 68) = x5;
    at<float>(p3 + 40) = p2->f32_001c;
    const int32_t n9 = p2->i32_0034;
    at<int32_t>(p3 + 76) = 1;
    at<int32_t>(p3 + 72) = n9;
    at<int32_t>(p3 + 80) = 0;
    const gptr<S9771> p4 = p2->p_0004;
    const int32_t n10 = p4->i32_0000 & 0x3ffffu;
    const uint32_t p5 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p4 - n10));
    const int32_t n11 = p5 == 0 || p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 16));
    tick(8);
    const float x6 = manager_sub_01113D18(n6, p3, n11, 1, p5, n11, slot::reg(11), x5, fr);
    return x6;
}

// DeleteScriptSpriteObj (0x11141c0)
int32_t DeleteScriptSpriteObj(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 14 ? (uint32_t)p1 + 144 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 80);
    at<int32_t>(p2 + 76) = 0;
    if (n2 == 0)
        at<int32_t>(p2 + 80) = 1;
    tick(8);
    flushScriptObj(p1, fr);
    const int32_t n3 = at<int32_t>((n1 == 14 ? (uint32_t)p1 + 32 : (uint32_t)0) + 204);
    if (n3 == 0)
        return n3;
    float xd{};
    return slot::dyn(n3, p1, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1114224u);
}

// GetScriptSpriteObjWorkSize (0x1114278)
int32_t GetScriptSpriteObjWorkSize(gptr<S5002> p1)
{
    const int32_t n1 = p1->i32_0008;
    const int32_t n2 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    return n1 * 135 + 67 + n2;
}

// CreateScriptSpriteObj (0x11142b8)
uint32_t CreateScriptSpriteObj(int32_t n1, int32_t n2, gptr<S4617> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n3 = p1->i32_0008;
    tick(8);
    const int32_t n4 = GetScriptObjWorkSize((uint32_t)p1 + 60);
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::_isysCreateObj(n1, 14, 240, n2 + (n3 * 135 + 67 + n4), g::a_011141c0, 16, 0, 0, fr, x1, nd, 0x1114328u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return p2;
    }
    tick(8);
    isysSetObjImmediateDeleteFunc(p2, g::a_01114478);
    tick(8);
    InitSpriteObj(p2, p1, 0, 0, 0, 0, 0, fr);
    tick(8);
    x1 = initScriptObj(p2, (uint32_t)p1 + 60, fr);
    at<int32_t>((at<uint8_t>(p2 + 8) != 14 ? (uint32_t)0 : p2 + 32) + 204) = p1->i32_0038;
    r_f0 = x1;
    return p2;
}

// manager_sub_011143A8 (0x11143a8)
int32_t manager_sub_011143A8(gptr<S5003> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 14 ? (uint32_t)p1 + 144 : (uint32_t)0;
    if (at<int32_t>(p2 + 76) == 0)
        return n1 ^ 0xeu;
    int32_t n3 = at<int32_t>(p2 + 4);
    int32_t n4 = 1;
    for (;;)
    {
        if (n3 > 0)
        {
            int32_t n5 = 0;
            uint32_t n6 = at<int32_t>(p2);
            for (;;)
            {
                const uint32_t p3 = at<int32_t>((n5 << 2) + n6);
                if (at<uint8_t>(p3 + 76) == n4)
                {
                    spriteDrawSprite(p3, sx64(at<int32_t>(p2 + 28)), at<int32_t>(p2 + 72), -1, fin(at<float>(p2 + 12)) + fin(at<float>(p2 + 20)), fin(at<float>(p2 + 16)) + fin(at<float>(p2 + 24)), at<float>(p2 + 32), at<float>(p2 + 36), at<float>(p2 + 40), at<float>(p2 + 48), fr);
                    n3 = at<int32_t>(p2 + 4);
                }
                if (n5 + 1 >= n3)
                    break;
                n5 += 1;
                n6 = at<int32_t>(p2);
            }
        }
        const bool b1 = n4 + 1 < 4;
        if (!b1)
            return (int32_t)(b1);
        n4 += 1;
    }
}

// manager_sub_01114478 (0x1114478)
int32_t manager_sub_01114478(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = flushScriptObjImmediate(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// CreateSubLinkObj (0x11144b0)
uint32_t CreateSubLinkObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::_isysCreateObj(n1, 21, 48, n4 + 32, 0, 16, n5, n6, fr, xd, nd, 0x11144f8u);
    if (p1 == 0)
        return p1;
    tick(8);
    isysSetObjImmediateDeleteFunc(p1, g::a_01114700);
    const uint32_t p2 = at<uint8_t>(p1 + 8) == 21 ? p1 + 28 : (uint32_t)0;
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x1114534u);
    const int32_t n7 = slot::iosMallocAlign(at<int32_t>(p1), n4, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1114544u);
    at<int32_t>(p2 + 16) = n7;
    const uint32_t p3 = at<uint8_t>(p1 + 8) != 21 ? (uint32_t)0 : p1 + 28;
    at<int32_t>(p3 + 12) = n2;
    if (n3 == 0)
        return p1;
    tick(8);
    lib::memcpy(at<int32_t>(p3 + 16), n3, n4);
    return p1;
}

// SetSubLinkObjDeleteFuncInfo (0x11145a0)
void SetSubLinkObjDeleteFuncInfo(gptr<S5004> p1, int32_t n1, int32_t n2, int32_t n3)
{
    const uint32_t p2 = p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p2 + 12) = n1;
    if (n2 == 0)
        return;
    lib::memcpy(at<int32_t>(p2 + 16), n2, n3);
}

// DeleteSubLinkObjLink (0x11145f0)
int32_t DeleteSubLinkObjLink(gptr<S5005> p1)
{
    const int32_t n1 = p1->u8_0008;
    float xd{};
    uint32_t nd{};
    return slot::DeleteTwoWayLink(n1 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28, xd, nd, 0x0u);
}

// manager_sub_01114700 (0x1114700)
int32_t manager_sub_01114700(gptr<S5012> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p1->u8_0008;
    const uint32_t p2 = n1 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    const int32_t n2 = at<int32_t>(p2 + 12);
    int32_t n3{};
    float xd{};
    if (n2 == 0)
        n3 = n1 ^ 0x15u;
    else
    {
        slot::dyn(n2, p1, at<int32_t>(p2 + 16), 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1114748u);
        at<int32_t>(p2 + 12) = 0;
        n3 = p1->u8_0008 ^ 0x15u;
    }
    uint32_t nd{};
    return slot::DeleteTwoWayLink(n3 == 0 ? (uint32_t)p1 + 28 : (uint32_t)0, xd, nd, 0x0u);
}

// InitSubLinkObj (0x1114778)
int32_t InitSubLinkObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = p1->u8_0008 == 21 ? (uint32_t)p1 + 28 : (uint32_t)0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink(p2, p1, xd, nd, 0x11147d0u);
    const int32_t n4 = slot::iosMallocAlign(p1->p_0000, n3, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x11147e0u);
    at<int32_t>(p2 + 16) = n4;
    const uint32_t p3 = p1->u8_0008 != 21 ? (uint32_t)0 : (uint32_t)p1 + 28;
    at<int32_t>(p3 + 12) = n1;
    if (n2 == 0)
        return p3;
    const int32_t n5 = at<int32_t>(p3 + 16);
    return lib::memcpy(n5, n2, n3);
}

// ViewIntervalClip (0x1114858)
float ViewIntervalClip(int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(27);
    float x6 = vu.get(31);
    const uint32_t fr = sp - 96;
    float x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{};
    uint32_t nd{}, p1{}, p2{}, n3{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    int32_t n4{}, n5{}, n6{};
    x7 = fin(x1);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x1114888u);
    x8 = at<float>(p1 + 4460);
    if (fin(x8) != -1.0f)
    {
        x9 = fin(at<float>(p1 + 4456));
        if (x9 < x7)
        {
            p2 = at<int32_t>(p1 + 4416);
            n3 = at<int32_t>(p2 + 300);
            n4 = n3 & 0x3ffffu;
            p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 300 - n4));
            if (p3 != 0 && p3 != g::i32_001e0ed4)
                p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            if (p4 == 0)
            {
                x10 = x7 - x9;
                x11 = 0.0f;
            }
            else
            {
                p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x111494cu);
                p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1114958u);
                p7 = at<int32_t>(p6 + 308);
                p8 = at<int32_t>(p5 + 308);
                x12 = at<float>(p8 + 4);
                x13 = at<float>(p8 + 8);
                x14 = at<float>(p8 + 12);
                x15 = at<float>(p7 + 4);
                x16 = at<float>(p7 + 8);
                x17 = at<float>(p7 + 12);
                at<float>(fr + 16) = vusub(fin(at<float>(p8)), fin(at<float>(p7)));
                at<float>(fr + 20) = vusub(fin(x12), fin(x15));
                at<float>(fr + 24) = vusub(fin(x13), fin(x16));
                at<float>(fr + 28) = vusub(fin(x14), fin(x17));
                p9 = at<int32_t>(p6 + 316);
                x18 = fin(at<float>(p9));
                x19 = fin(at<float>(p9 + 4));
                x20 = fin(at<float>(p9 + 8));
                x21 = fin(at<float>(p9 + 12));
                x6 = vumul(x18, x21);
                x5 = vusub(1.0f, 1.0f);
                x22 = vuadd(1.0f, 1.0f);
                p10 = fr;
                at<float>(p10) = vumul(vusub(vumul(x20, x18), vumul(x21, x19)), x22);
                at<float>(p10 + 4) = vumul(vuadd(vumul(x20, x19), x6), x22);
                at<float>(p10 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x18, x18)), vumul(x19, x19)), x22), 1.0f);
                at<float>(p10 + 12) = x5;
                p11 = fr;
                x4 = at<float>(fr + 28);
                x23 = vumul(fin(at<float>(p11 + 4)), fin(at<float>(fr + 20)));
                x24 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(fin(at<float>(p11)), fin(at<float>(fr + 16))), x23), vumul(fin(at<float>(p11 + 8)), fin(at<float>(fr + 24))))) | 0)));
                x25 = fin(at<float>(fr + 16));
                x26 = fin(at<float>(fr + 20));
                x27 = fin(at<float>(fr + 24));
                x2 = vumul(x26, x26);
                x3 = vumul(x27, x27);
                w1 = (uint64_t)(uint32_t)asint(x3) | sx64(asint(x4)) << 32;
                x28 = fsqrt(fdiv(x24, fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x25, x25), x2), x3)) | 0)))));
                if (x24 < 0.0f)
                    x28 = -x28;
                vu.hset(2, w1);
                n5 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1114a20u);
                n6 = at<int32_t>(p5 + 308);
                vu.set(35, vumul(x19, x21));
                GetScreenRadius(n5, n6, 1.0f, fr, x29);
                x30 = fin(x29);
                x31 = fin(at<float>(p4 + 4));
                if (x30 <= x31)
                    x11 = at<float>(p4 + 12);
                else
                {
                    if (x28 >= 0.0f)
                    {
                        x32 = fin(at<float>(p4 + 8));
                        if (x32 > x30)
                        {
                            x33 = at<float>(p1 + 4456);
                            x11 = fdiv(fin(at<float>(p4 + 12)) * (x32 - x30), x32 - x31);
                            goto L_1114a94;
                        }
                        x33 = at<float>(p1 + 4456);
                        x11 = 0.0f;
                        goto L_1114a94;
                    }
                    x11 = at<float>(p4 + 12);
                }
                x33 = at<float>(p1 + 4456);
L_1114a94:;
                x10 = x7 - fin(x33);
            }
            x34 = at<float>(p1 + 4452);
            at<float>(p1 + 4456) = x1;
            x8 = fin(x34) + x10;
            at<float>(p1 + 4452) = x8;
            if (fin(x11) > x8)
            {
                at<int32_t>(p1 + 4460) = 0;
                x8 = at<float>(p1 + 4460);
            }
            else
            {
                at<int32_t>(p1 + 4452) = 0;
                at<float>(p1 + 4460) = x8;
            }
        }
    }
    else
    {
        x35 = at<float>(p1 + 4456);
        x36 = at<float>(p1 + 4452);
        at<float>(p1 + 4456) = x1;
        at<int32_t>(p1 + 4452) = 0;
        x8 = fin(x36) + (x7 - fin(x35));
        at<float>(p1 + 4460) = x8;
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(27, x5);
    vu.set(31, x6);
    vu.hset(2, w1);
    return x8;
}

// FlushRequestViewIntervalClip (0x1114b10)
void FlushRequestViewIntervalClip(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1114b20u);
    at<float>(p1 + 4460) = -1.0f;
}

// transMicroCodeWithFlush (0x1114bc0)
uint64_t transMicroCodeWithFlush(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::iosDlGetLayer(xd, nd, 0x1114bd8u);
    const uint32_t p1 = n2 << 2;
    slot::iosDlChainTailCurrent(0x1195480ull, xd, nd, 0x1114bf8u);
    const int32_t n3 = at<int32_t>(p1 + 18967912);
    if (n3 == n1)
        return sx64(n3);
    const uint64_t w1 = slot::iosDlChainTailCurrent(sx64(at<int32_t>((n1 << 2) + 18402704)), xd, nd, 0x1114c18u);
    at<int32_t>(p1 + 18967912) = n1;
    return w1;
}

// resetMicroCodeManager (0x1114c30)
int32_t resetMicroCodeManager()
{
    int32_t n1 = 31;
    int32_t n2 = 18968036;
    for (;;)
    {
        at<int32_t>(n2) = 13;
        if (n1 - 1 < 0)
            return n2 - 4;
        n1 -= 1;
        n2 -= 4;
    }
}

// manager_sub_01115158 (0x1115158)
int32_t manager_sub_01115158(gptr<S5028> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const uint32_t p2 = at<int32_t>((uint32_t)p1->p_0184->i32_0020 + 8) + n1 * 144;
    const uint32_t p3 = (uint32_t)p1->p_0174->i32_0024 + n1 * 96;
    const uint32_t p4 = p1->i32_015c + (n1 << 6);
    int32_t n7{}, n6{};
    if (at<uint8_t>(p2 + 9) == 0)
    {
        if (at<uint8_t>(p2 + 8) == 0)
        {
            const uint32_t n3 = at<int32_t>(p2 + 4);
            const uint32_t n4 = at<int32_t>(at<int32_t>(p2 + 20) + n2 * 52);
            const uint32_t n5 = n4 << 4;
            const uint32_t p5 = at<int32_t>(p3 + 20) + n5;
            if (at<uint8_t>(at<int32_t>(p3 + 8) + n4) != 0)
                return p5;
            const uint32_t p6 = n5 + n3;
            const float x1 = fin(at<float>(p6));
            const float x2 = fin(at<float>(p6 + 4));
            const float x3 = fin(at<float>(p6 + 8));
            const float x4 = fin(at<float>(p6 + 12));
            const float x5 = at<float>(p4 + 4);
            const float x6 = at<float>(p4 + 8);
            const float x7 = at<float>(p4 + 12);
            const float x8 = at<float>(p4 + 20);
            const float x9 = at<float>(p4 + 24);
            const float x10 = at<float>(p4 + 28);
            const float x11 = at<float>(p4 + 36);
            const float x12 = at<float>(p4 + 40);
            const float x13 = at<float>(p4 + 44);
            const float x14 = at<float>(p4 + 52);
            const float x15 = at<float>(p4 + 56);
            const float x16 = at<float>(p4 + 60);
            at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x1), vumul(fin(at<float>(p4 + 16)), x2)), vumul(fin(at<float>(p4 + 32)), x3)), vumul(fin(at<float>(p4 + 48)), x4));
            at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
            at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
            at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
            n7 = n4;
            n6 = p5;
        }
        else
        {
            const uint32_t n8 = at<int32_t>(p2 + 4);
            n7 = at<uint16_t>(at<int32_t>(p2 + 20) + n2 * 20 + 2);
            const uint32_t p7 = at<int32_t>(p3 + 20) + (n7 << 4);
            if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
                return p7;
            const uint32_t p8 = n8 + n7 * 12;
            at<float>(fr + 16) = at<float>(p8);
            at<float>(fr + 20) = at<float>(p8 + 4);
            const float x17 = at<float>(p8 + 8);
            at<float>(fr + 28) = 1.0f;
            at<float>(fr + 24) = x17;
            const uint64_t w1 = at<uint64_t>(fr + 24);
            at<uint64_t>(fr) = at<uint64_t>(fr + 16);
            at<uint64_t>(fr + 8) = w1;
            const float x18 = fin(at<float>(fr));
            const float x19 = fin(at<float>(fr + 4));
            const float x20 = fin(at<float>(fr + 8));
            const float x21 = fin(at<float>(fr + 12));
            const float x22 = at<float>(p4 + 4);
            const float x23 = at<float>(p4 + 8);
            const float x24 = at<float>(p4 + 12);
            const float x25 = at<float>(p4 + 20);
            const float x26 = at<float>(p4 + 24);
            const float x27 = at<float>(p4 + 28);
            const float x28 = at<float>(p4 + 36);
            const float x29 = at<float>(p4 + 40);
            const float x30 = at<float>(p4 + 44);
            const float x31 = at<float>(p4 + 52);
            const float x32 = at<float>(p4 + 56);
            const float x33 = at<float>(p4 + 60);
            at<float>(p7) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x18), vumul(fin(at<float>(p4 + 16)), x19)), vumul(fin(at<float>(p4 + 32)), x20)), vumul(fin(at<float>(p4 + 48)), x21));
            at<float>(p7 + 4) = vuadd(vuadd(vuadd(vumul(fin(x22), x18), vumul(fin(x25), x19)), vumul(fin(x28), x20)), vumul(fin(x31), x21));
            at<float>(p7 + 8) = vuadd(vuadd(vuadd(vumul(fin(x23), x18), vumul(fin(x26), x19)), vumul(fin(x29), x20)), vumul(fin(x32), x21));
            at<float>(p7 + 12) = vuadd(vuadd(vuadd(vumul(fin(x24), x18), vumul(fin(x27), x19)), vumul(fin(x30), x20)), vumul(fin(x33), x21));
            n6 = p7;
        }
    }
    else if (at<uint8_t>(p2 + 8) == 0)
    {
        const uint32_t p9 = at<int32_t>(p2 + 12);
        const uint32_t n9 = at<int32_t>(p2 + 4);
        n7 = at<int32_t>(at<int32_t>(p2 + 20) + n2 * 52);
        const uint32_t p10 = at<int32_t>(p3 + 20) + (n7 << 4);
        if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
            return p10;
        const uint32_t p11 = n9 + n7 * 6;
        at<int32_t>(fr + 32) = at<int16_t>(p11);
        at<int32_t>(fr + 36) = at<int16_t>(p11 + 2);
        const int32_t n10 = at<int16_t>(p11 + 4);
        at<int32_t>(fr + 44) = 0;
        at<int32_t>(fr + 40) = n10;
        const uint64_t w2 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<uint64_t>(fr + 24) = w2;
        at<int32_t>(fr + 28) = at<int32_t>(fr + 28) >> 1;
        const float x34 = at<float>(fr + 20);
        const float x35 = at<float>(fr + 24);
        const float x36 = at<float>(fr + 28);
        const float x37 = at<float>(p9 + 20);
        const float x38 = at<float>(p9 + 24);
        const float x39 = at<float>(p9 + 28);
        const float x40 = at<float>(p9 + 4);
        const float x41 = at<float>(p9 + 8);
        at<float>(fr) = vuadd(vumul(vumul(vuitof(asint(at<float>(fr + 16))), 3.0517578e-05f), fin(at<float>(p9 + 16))), fin(at<float>(p9)));
        at<float>(fr + 4) = vuadd(vumul(vumul(vuitof(asint(x34)), 3.0517578e-05f), fin(x37)), fin(x40));
        at<float>(fr + 8) = vuadd(vumul(vumul(vuitof(asint(x35)), 3.0517578e-05f), fin(x38)), fin(x41));
        at<float>(fr + 12) = vumul(vumul(vuitof(asint(x36)), 3.0517578e-05f), fin(x39));
        at<float>(fr + 12) = 1.0f;
        const float x42 = fin(at<float>(fr));
        const float x43 = fin(at<float>(fr + 4));
        const float x44 = fin(at<float>(fr + 8));
        const float x45 = fin(at<float>(fr + 12));
        const float x46 = at<float>(p4 + 4);
        const float x47 = at<float>(p4 + 8);
        const float x48 = at<float>(p4 + 12);
        const float x49 = at<float>(p4 + 20);
        const float x50 = at<float>(p4 + 24);
        const float x51 = at<float>(p4 + 28);
        const float x52 = at<float>(p4 + 36);
        const float x53 = at<float>(p4 + 40);
        const float x54 = at<float>(p4 + 44);
        const float x55 = at<float>(p4 + 52);
        const float x56 = at<float>(p4 + 56);
        const float x57 = at<float>(p4 + 60);
        at<float>(p10) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x42), vumul(fin(at<float>(p4 + 16)), x43)), vumul(fin(at<float>(p4 + 32)), x44)), vumul(fin(at<float>(p4 + 48)), x45));
        at<float>(p10 + 4) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x49), x43)), vumul(fin(x52), x44)), vumul(fin(x55), x45));
        at<float>(p10 + 8) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x50), x43)), vumul(fin(x53), x44)), vumul(fin(x56), x45));
        at<float>(p10 + 12) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x51), x43)), vumul(fin(x54), x44)), vumul(fin(x57), x45));
        n6 = p10;
    }
    else
    {
        const uint32_t p12 = at<int32_t>(p2 + 12);
        n7 = at<uint16_t>(at<int32_t>(p2 + 20) + n2 * 20 + 2);
        const uint32_t n11 = at<int32_t>(p2 + 4);
        const uint32_t p13 = at<int32_t>(p3 + 20) + (n7 << 4);
        if (at<uint8_t>(at<int32_t>(p3 + 8) + n7) != 0)
            return p13;
        const uint32_t p14 = n11 + n7 * 6;
        at<int32_t>(fr + 32) = at<int16_t>(p14);
        at<int32_t>(fr + 36) = at<int16_t>(p14 + 2);
        const int32_t n12 = at<int16_t>(p14 + 4);
        at<int32_t>(fr + 44) = 0;
        at<int32_t>(fr + 40) = n12;
        const uint64_t w3 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<uint64_t>(fr + 24) = w3;
        at<int32_t>(fr + 28) = at<int32_t>(fr + 28) >> 1;
        const float x58 = at<float>(fr + 20);
        const float x59 = at<float>(fr + 24);
        const float x60 = at<float>(fr + 28);
        const float x61 = at<float>(p12 + 20);
        const float x62 = at<float>(p12 + 24);
        const float x63 = at<float>(p12 + 28);
        const float x64 = at<float>(p12 + 4);
        const float x65 = at<float>(p12 + 8);
        at<float>(fr) = vuadd(vumul(vumul(vuitof(asint(at<float>(fr + 16))), 3.0517578e-05f), fin(at<float>(p12 + 16))), fin(at<float>(p12)));
        at<float>(fr + 4) = vuadd(vumul(vumul(vuitof(asint(x58)), 3.0517578e-05f), fin(x61)), fin(x64));
        at<float>(fr + 8) = vuadd(vumul(vumul(vuitof(asint(x59)), 3.0517578e-05f), fin(x62)), fin(x65));
        at<float>(fr + 12) = vumul(vumul(vuitof(asint(x60)), 3.0517578e-05f), fin(x63));
        at<float>(fr + 12) = 1.0f;
        const float x66 = fin(at<float>(fr));
        const float x67 = fin(at<float>(fr + 4));
        const float x68 = fin(at<float>(fr + 8));
        const float x69 = fin(at<float>(fr + 12));
        const float x70 = at<float>(p4 + 4);
        const float x71 = at<float>(p4 + 8);
        const float x72 = at<float>(p4 + 12);
        const float x73 = at<float>(p4 + 20);
        const float x74 = at<float>(p4 + 24);
        const float x75 = at<float>(p4 + 28);
        const float x76 = at<float>(p4 + 36);
        const float x77 = at<float>(p4 + 40);
        const float x78 = at<float>(p4 + 44);
        const float x79 = at<float>(p4 + 52);
        const float x80 = at<float>(p4 + 56);
        const float x81 = at<float>(p4 + 60);
        at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x66), vumul(fin(at<float>(p4 + 16)), x67)), vumul(fin(at<float>(p4 + 32)), x68)), vumul(fin(at<float>(p4 + 48)), x69));
        at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x70), x66), vumul(fin(x73), x67)), vumul(fin(x76), x68)), vumul(fin(x79), x69));
        at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x71), x66), vumul(fin(x74), x67)), vumul(fin(x77), x68)), vumul(fin(x80), x69));
        at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x72), x66), vumul(fin(x75), x67)), vumul(fin(x78), x68)), vumul(fin(x81), x69));
        n6 = p13;
    }
    uint32_t nd{};
    float xd{};
    slot::EntryModifiedManager(p3, n7, xd, nd, 0x11154d4u);
    return n6;
}

// manager_sub_01116698 (0x1116698)
int32_t manager_sub_01116698(gptr<S5050> p1, int32_t n1)
{
    const gptr<S9781> p2 = p1->p_0174;
    const uint32_t p3 = p1->p_0184->i32_0020;
    const uint32_t n2 = p1->i32_015c;
    const uint32_t n3 = p2->i32_0024;
    const uint32_t p4 = at<int32_t>(p3 + 24) + (n1 << 6);
    const uint32_t n4 = at<int32_t>(p3 + 8);
    const int32_t n5 = at<int32_t>(p4);
    const uint32_t n6 = at<int32_t>(p3 + 20);
    const uint32_t n7 = at<int32_t>(p4 + 4);
    float xd{};
    uint32_t nd{};
    if (n5 == -1)
    {
        const int32_t n8 = p2->i32_003c + (n7 << 4);
        if (at<uint8_t>(p2->i32_0030 + n7) != 0)
            return n8;
        const uint32_t p5 = at<int32_t>((n7 << 2) + n6);
        const int32_t n9 = at<int32_t>(p5 + 4);
        const uint32_t n10 = at<int32_t>(p5 + 8);
        const uint32_t p6 = n9 * 96 + n3;
        const uint32_t n11 = n10 << 4;
        const uint32_t p7 = (n9 << 6) + n2;
        const uint32_t p8 = at<int32_t>(p6 + 20) + n11;
        const uint32_t n12 = at<int32_t>(n9 * 144 + n4 + 4);
        if (at<uint8_t>(at<int32_t>(p6 + 8) + n10) == 0)
        {
            const uint32_t p9 = n11 + n12;
            const float x1 = fin(at<float>(p9));
            const float x2 = fin(at<float>(p9 + 4));
            const float x3 = fin(at<float>(p9 + 8));
            const float x4 = fin(at<float>(p9 + 12));
            const float x5 = at<float>(p7 + 4);
            const float x6 = at<float>(p7 + 8);
            const float x7 = at<float>(p7 + 12);
            const float x8 = at<float>(p7 + 20);
            const float x9 = at<float>(p7 + 24);
            const float x10 = at<float>(p7 + 28);
            const float x11 = at<float>(p7 + 36);
            const float x12 = at<float>(p7 + 40);
            const float x13 = at<float>(p7 + 44);
            const float x14 = at<float>(p7 + 52);
            const float x15 = at<float>(p7 + 56);
            const float x16 = at<float>(p7 + 60);
            at<float>(p8) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x1), vumul(fin(at<float>(p7 + 16)), x2)), vumul(fin(at<float>(p7 + 32)), x3)), vumul(fin(at<float>(p7 + 48)), x4));
            at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(fin(x5), x1), vumul(fin(x8), x2)), vumul(fin(x11), x3)), vumul(fin(x14), x4));
            at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(fin(x6), x1), vumul(fin(x9), x2)), vumul(fin(x12), x3)), vumul(fin(x15), x4));
            at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(fin(x7), x1), vumul(fin(x10), x2)), vumul(fin(x13), x3)), vumul(fin(x16), x4));
            slot::EntryModifiedManager(p6, n10, xd, nd, 0x1116848u);
        }
        const uint32_t p10 = p8;
        float x17 = at<float>(p10);
        float x18 = at<float>(p10 + 4);
        float x19 = at<float>(p10 + 8);
        float x20 = at<float>(p10 + 12);
        const int32_t n13 = at<int32_t>(p5);
        if (n13 - 2 != -1)
        {
            uint32_t p11 = p5 + 4 + 8;
            int32_t n14 = n13 - 2;
            for (;;)
            {
                const int32_t n15 = at<int32_t>(p11);
                const uint32_t n16 = at<int32_t>(p11 + 4);
                const uint32_t p12 = n15 * 96 + n3;
                const uint32_t n17 = n16 << 4;
                const uint32_t p13 = at<int32_t>(p12 + 20) + n17;
                const uint32_t n18 = at<int32_t>(n15 * 144 + n4 + 4);
                const uint32_t p14 = (n15 << 6) + n2;
                if (at<uint8_t>(at<int32_t>(p12 + 8) + n16) == 0)
                {
                    const uint32_t p15 = n17 + n18;
                    const float x21 = fin(at<float>(p15));
                    const float x22 = fin(at<float>(p15 + 4));
                    const float x23 = fin(at<float>(p15 + 8));
                    const float x24 = fin(at<float>(p15 + 12));
                    const float x25 = at<float>(p14 + 4);
                    const float x26 = at<float>(p14 + 8);
                    const float x27 = at<float>(p14 + 12);
                    const float x28 = at<float>(p14 + 20);
                    const float x29 = at<float>(p14 + 24);
                    const float x30 = at<float>(p14 + 28);
                    const float x31 = at<float>(p14 + 36);
                    const float x32 = at<float>(p14 + 40);
                    const float x33 = at<float>(p14 + 44);
                    const float x34 = at<float>(p14 + 52);
                    const float x35 = at<float>(p14 + 56);
                    const float x36 = at<float>(p14 + 60);
                    at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p14)), x21), vumul(fin(at<float>(p14 + 16)), x22)), vumul(fin(at<float>(p14 + 32)), x23)), vumul(fin(at<float>(p14 + 48)), x24));
                    at<float>(p13 + 4) = vuadd(vuadd(vuadd(vumul(fin(x25), x21), vumul(fin(x28), x22)), vumul(fin(x31), x23)), vumul(fin(x34), x24));
                    at<float>(p13 + 8) = vuadd(vuadd(vuadd(vumul(fin(x26), x21), vumul(fin(x29), x22)), vumul(fin(x32), x23)), vumul(fin(x35), x24));
                    at<float>(p13 + 12) = vuadd(vuadd(vuadd(vumul(fin(x27), x21), vumul(fin(x30), x22)), vumul(fin(x33), x23)), vumul(fin(x36), x24));
                    slot::EntryModifiedManager(p12, n16, xd, nd, 0x11168f8u);
                }
                const uint32_t p16 = p13;
                x17 = vuadd(fin(x17), fin(at<float>(p16)));
                x18 = vuadd(fin(x18), fin(at<float>(p16 + 4)));
                x19 = vuadd(fin(x19), fin(at<float>(p16 + 8)));
                x20 = vuadd(fin(x20), fin(at<float>(p16 + 12)));
                if (n14 - 1 == -1)
                    break;
                p11 += 8;
                n14 -= 1;
            }
        }
        const uint32_t p17 = n8;
        at<float>(p17) = x17;
        at<float>(p17 + 4) = x18;
        at<float>(p17 + 8) = x19;
        at<float>(p17 + 12) = x20;
        slot::EntryModifiedManager((uint32_t)p2 + 40, n7, xd, nd, 0x1116924u);
        return n8;
    }
    const uint32_t p18 = n5 * 96 + n3;
    const uint32_t n19 = n7 << 4;
    const uint32_t p19 = (n5 << 6) + n2;
    const uint32_t p20 = at<int32_t>(p18 + 20) + n19;
    const uint32_t n20 = at<int32_t>(n5 * 144 + n4 + 4);
    if (at<uint8_t>(at<int32_t>(p18 + 8) + n7) != 0)
        return p20;
    const uint32_t p21 = n19 + n20;
    const float x37 = fin(at<float>(p21));
    const float x38 = fin(at<float>(p21 + 4));
    const float x39 = fin(at<float>(p21 + 8));
    const float x40 = fin(at<float>(p21 + 12));
    const float x41 = at<float>(p19 + 4);
    const float x42 = at<float>(p19 + 8);
    const float x43 = at<float>(p19 + 12);
    const float x44 = at<float>(p19 + 20);
    const float x45 = at<float>(p19 + 24);
    const float x46 = at<float>(p19 + 28);
    const float x47 = at<float>(p19 + 36);
    const float x48 = at<float>(p19 + 40);
    const float x49 = at<float>(p19 + 44);
    const float x50 = at<float>(p19 + 52);
    const float x51 = at<float>(p19 + 56);
    const float x52 = at<float>(p19 + 60);
    at<float>(p20) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p19)), x37), vumul(fin(at<float>(p19 + 16)), x38)), vumul(fin(at<float>(p19 + 32)), x39)), vumul(fin(at<float>(p19 + 48)), x40));
    at<float>(p20 + 4) = vuadd(vuadd(vuadd(vumul(fin(x41), x37), vumul(fin(x44), x38)), vumul(fin(x47), x39)), vumul(fin(x50), x40));
    at<float>(p20 + 8) = vuadd(vuadd(vuadd(vumul(fin(x42), x37), vumul(fin(x45), x38)), vumul(fin(x48), x39)), vumul(fin(x51), x40));
    at<float>(p20 + 12) = vuadd(vuadd(vuadd(vumul(fin(x43), x37), vumul(fin(x46), x38)), vumul(fin(x49), x39)), vumul(fin(x52), x40));
    slot::EntryModifiedManager(p18, n7, xd, nd, 0x1116788u);
    return p20;
}

// manager_sub_01117340 (0x1117340)
int32_t manager_sub_01117340(int32_t n1, gptr<S5052> p1, gptr<S5052> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(20);
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(24);
    float x6 = vu.get(25);
    float x7 = vu.get(26);
    float x8 = vu.get(27);
    float x9 = vu.get(28);
    float x10 = vu.get(29);
    float x11 = vu.get(30);
    float x12 = vu.get(31);
    float x13 = vu.get(36);
    float x14 = vu.get(37);
    float x15 = vu.get(38);
    float x16 = vu.get(39);
    float x17 = vu.get(44);
    float x18 = vu.get(45);
    float x19 = vu.get(46);
    const uint32_t fr = sp - 272;
    uint32_t p3{}, nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, n21{};
    float xd{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x76{}, x78{}, x75{}, x80{}, x77{}, x79{}, x73{}, x74{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{};
    int32_t n7{}, n8{}, n9{}, n15{}, n10{}, n14{}, n11{}, n16{}, n12{}, n13{}, n17{}, n18{}, n19{}, n20{}, n22{}, n23{}, n24{}, n25{};
    q128 q1{}, q2{}, q3{};
    gptr<S5143> p14{};
    uint64_t w3{};
    at<int32_t>(fr + 152) = n1;
    at<int32_t>(fr + 156) = n3;
    at<int32_t>(fr + 160) = n4;
    at<int32_t>(fr + 164) = n5;
    at<int32_t>(fr + 168) = n6;
    p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x111739cu);
    at<int32_t>(fr + 172) = p3;
    p4 = at<int32_t>(fr + 172);
    p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    p6 = at<int32_t>(p4 + 356);
    n7 = at<int32_t>(p5 + 60);
    x20 = fin(p1->f32_0000);
    x21 = fin(p1->f32_0004);
    x22 = fin(p1->f32_0008);
    x23 = fin(p1->f32_000c);
    x24 = at<float>(p6 + 4);
    x25 = at<float>(p6 + 8);
    x26 = at<float>(p6 + 12);
    x27 = at<float>(p6 + 20);
    x28 = at<float>(p6 + 24);
    x29 = at<float>(p6 + 28);
    x30 = at<float>(p6 + 36);
    x31 = at<float>(p6 + 40);
    x32 = at<float>(p6 + 44);
    x33 = at<float>(p6 + 52);
    x34 = at<float>(p6 + 56);
    x35 = at<float>(p6 + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x20), vumul(fin(at<float>(p6 + 16)), x21)), vumul(fin(at<float>(p6 + 32)), x22)), vumul(fin(at<float>(p6 + 48)), x23));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x24), x20), vumul(fin(x27), x21)), vumul(fin(x30), x22)), vumul(fin(x33), x23));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x25), x20), vumul(fin(x28), x21)), vumul(fin(x31), x22)), vumul(fin(x34), x23));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x26), x20), vumul(fin(x29), x21)), vumul(fin(x32), x22)), vumul(fin(x35), x23));
    p7 = at<int32_t>(p4 + 356);
    x36 = p2->f32_0000;
    x37 = fin(x36);
    x38 = p2->f32_0004;
    x39 = fin(x38);
    x40 = p2->f32_0008;
    x41 = fin(x40);
    x42 = p2->f32_000c;
    x43 = fin(x42);
    x44 = at<float>(p7);
    x45 = at<float>(p7 + 4);
    x46 = at<float>(p7 + 8);
    x47 = at<float>(p7 + 12);
    x48 = at<float>(p7 + 16);
    x49 = at<float>(p7 + 20);
    x50 = at<float>(p7 + 24);
    x51 = at<float>(p7 + 28);
    x52 = at<float>(p7 + 32);
    x53 = at<float>(p7 + 36);
    x54 = at<float>(p7 + 40);
    x55 = at<float>(p7 + 44);
    x56 = at<float>(p7 + 48);
    x57 = at<float>(p7 + 52);
    x58 = at<float>(p7 + 56);
    x59 = at<float>(p7 + 60);
    x60 = vuadd(vuadd(vumul(fin(x44), x37), vumul(fin(x48), x39)), vumul(fin(x52), x41));
    x61 = vuadd(vuadd(vumul(fin(x45), x37), vumul(fin(x49), x39)), vumul(fin(x53), x41));
    x62 = vuadd(vuadd(vumul(fin(x46), x37), vumul(fin(x50), x39)), vumul(fin(x54), x41));
    x63 = vuadd(vuadd(vumul(fin(x47), x37), vumul(fin(x51), x39)), vumul(fin(x55), x41));
    x64 = vuadd(x60, vumul(fin(x56), x43));
    x65 = vuadd(x61, vumul(fin(x57), x43));
    x66 = vuadd(x62, vumul(fin(x58), x43));
    x67 = vuadd(x63, vumul(fin(x59), x43));
    at<float>(fr + 16) = x64;
    at<float>(fr + 20) = x65;
    at<float>(fr + 24) = x66;
    at<float>(fr + 28) = x67;
    if (at<int32_t>(p5 + 56) > 0)
    {
        p8 = n7;
        n8 = 0;
        for (;;)
        {
            tick(32);
            x68 = at<float>(p8 + 8);
            x69 = fin(x68);
            x70 = at<float>(p8 + 12);
            x71 = fin(x70);
            n9 = at<int32_t>(fr + 160);
            at<float>(g::a_0118ce30) = psub(fin(at<float>(p8 + 16)), x69);
            g::f32_0118ce38 = psub(fin(at<float>(p8 + 20)), x71);
            at<float>(g::a_0118ce40) = psub(fin(at<float>(p8 + 24)), x69);
            x72 = at<float>(p8 + 28);
            at<float>(g::a_0118ce20) = x68;
            g::f32_0118ce28 = x70;
            g::f32_0118ce48 = psub(fin(x72), x71);
            g::f32_0118ce50 = at<float>(p8 + 4);
            if (n9 != 0)
            {
                n15 = at<int32_t>(fr + 168);
                vu.set(20, x1);
                vu.set(21, x2);
                vu.set(22, x3);
                vu.set(23, x4);
                vu.set(24, x5);
                vu.set(25, x6);
                vu.set(26, x7);
                vu.set(27, x8);
                vu.set(28, x9);
                vu.set(29, x10);
                vu.set(30, x11);
                vu.set(31, x12);
                vu.set(32, x36);
                vu.set(33, x38);
                vu.set(34, x40);
                vu.set(35, x42);
                vu.set(36, x13);
                vu.set(37, x14);
                vu.set(38, x15);
                vu.set(39, x16);
                vu.set(40, x64);
                vu.set(41, x65);
                vu.set(42, x66);
                vu.set(43, x67);
                vu.set(44, x17);
                vu.set(45, x18);
                vu.set(46, x19);
                vu.set(56, x44);
                vu.set(57, x45);
                vu.set(58, x46);
                vu.set(59, x47);
                vu.set(60, x48);
                vu.set(61, x49);
                vu.set(62, x50);
                vu.set(63, x51);
                vu.set(64, x52);
                vu.set(65, x53);
                vu.set(66, x54);
                vu.set(67, x55);
                vu.set(68, x56);
                vu.set(69, x57);
                vu.set(70, x58);
                vu.set(71, x59);
                vu.set(128, x60);
                vu.set(129, x61);
                vu.set(130, x62);
                vu.set(131, x63);
                vu.hset(2, w1);
                vu.hset(3, w2);
                n16 = slot::dyn(n9, n2, g::a_0118ce20, n15, n10, n11, n12, n13, n14, x73, x74, x75, x76, x77, x78, x79, x80, fr, xd, 0x1117490u);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
                x1 = vu.get(20);
                x2 = vu.get(21);
                x3 = vu.get(22);
                x4 = vu.get(23);
                x5 = vu.get(24);
                x6 = vu.get(25);
                x7 = vu.get(26);
                x8 = vu.get(27);
                x9 = vu.get(28);
                x10 = vu.get(29);
                x11 = vu.get(30);
                x12 = vu.get(31);
                x36 = vu.get(32);
                x38 = vu.get(33);
                x40 = vu.get(34);
                x42 = vu.get(35);
                x13 = vu.get(36);
                x14 = vu.get(37);
                x15 = vu.get(38);
                x16 = vu.get(39);
                x64 = vu.get(40);
                x65 = vu.get(41);
                x66 = vu.get(42);
                x67 = vu.get(43);
                x17 = vu.get(44);
                x18 = vu.get(45);
                x19 = vu.get(46);
                x44 = vu.get(56);
                x45 = vu.get(57);
                x46 = vu.get(58);
                x47 = vu.get(59);
                x48 = vu.get(60);
                x49 = vu.get(61);
                x50 = vu.get(62);
                x51 = vu.get(63);
                x52 = vu.get(64);
                x53 = vu.get(65);
                x54 = vu.get(66);
                x55 = vu.get(67);
                x56 = vu.get(68);
                x57 = vu.get(69);
                x58 = vu.get(70);
                x59 = vu.get(71);
                x60 = vu.get(128);
                x61 = vu.get(129);
                x62 = vu.get(130);
                x63 = vu.get(131);
                if (n16 == 0)
                {
                    n17 = at<int32_t>(p5 + 56);
                    goto L_111774c;
                }
            }
            x81 = fin(x16);
            x82 = fin(at<float>(fr + 20));
            x83 = fin(at<float>(p8 + 4));
            if (x82 >= x83)
                n17 = at<int32_t>(p5 + 56);
            else
            {
                x84 = fin(at<float>(fr + 4));
                if (x83 >= x84)
                    n17 = at<int32_t>(p5 + 56);
                else
                {
                    x85 = fdiv(psub(x83, x84), psub(x82, x84));
                    n11 = asint(x85);
                    x86 = at<float>(fr + 20);
                    x87 = at<float>(fr + 24);
                    x88 = at<float>(fr + 28);
                    p9 = fr;
                    x89 = at<float>(p9 + 4);
                    x90 = at<float>(p9 + 8);
                    x91 = vusub(1.0f, x85);
                    at<float>(fr + 32) = vuadd(vumul(fin(at<float>(fr + 16)), x85), vumul(fin(at<float>(p9)), x91));
                    at<float>(fr + 36) = vuadd(vumul(fin(x86), x85), vumul(fin(x89), x91));
                    at<float>(fr + 40) = vuadd(vumul(fin(x87), x85), vumul(fin(x90), x91));
                    at<float>(fr + 44) = x88;
                    x92 = at<float>(fr + 40);
                    at<float>(g::a_0118ce60) = psub(fin(at<float>(fr + 32)), x69);
                    g::f32_0118ce68 = psub(fin(x92), x71);
                    p10 = g::a_0118ce30;
                    x1 = at<float>(p10);
                    x93 = fin(x1);
                    x2 = at<float>(p10 + 4);
                    x94 = fin(x2);
                    x3 = at<float>(p10 + 8);
                    x95 = fin(x3);
                    x4 = at<float>(p10 + 12);
                    p11 = g::a_0118ce40;
                    x5 = at<float>(p11);
                    x96 = fin(x5);
                    x6 = at<float>(p11 + 4);
                    x97 = fin(x6);
                    x7 = at<float>(p11 + 8);
                    x98 = fin(x7);
                    x8 = at<float>(p11 + 12);
                    p12 = g::a_0118ce60;
                    x9 = at<float>(p12);
                    x99 = fin(x9);
                    x10 = at<float>(p12 + 4);
                    x100 = fin(x10);
                    x11 = at<float>(p12 + 8);
                    x101 = fin(x11);
                    x12 = at<float>(p12 + 12);
                    x36 = vusub(vumul(x94, x98), vumul(x97, x95));
                    x38 = vusub(vumul(x95, x96), vumul(x98, x93));
                    x40 = vusub(vumul(x93, x97), vumul(x96, x94));
                    x42 = vusub(x91, x91);
                    x102 = vusub(vumul(x38, x98), vumul(x97, x40));
                    x103 = vusub(vumul(x40, x96), vumul(x98, x36));
                    x104 = vusub(vumul(x36, x97), vumul(x96, x38));
                    x105 = vusub(x81, x81);
                    x106 = vuadd(0.0f, 1.0f);
                    x107 = vuadd(0.0f, 1.0f);
                    x108 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x102, x99)), vumul(x106, vumul(x103, x100))), vumul(x106, vumul(x104, x101)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x102, x93)), vumul(x107, vumul(x103, x94))), vumul(x107, vumul(x104, x95)))) | 0))));
                    x61 = vumul(x40, x93);
                    x62 = vumul(x36, x94);
                    x13 = vusub(vumul(x38, x95), vumul(x94, x40));
                    x14 = vusub(x61, vumul(x95, x36));
                    x15 = vusub(x62, vumul(x93, x38));
                    x16 = vusub(x105, x105);
                    x109 = vuadd(0.0f, 1.0f);
                    x110 = vuadd(0.0f, 1.0f);
                    x17 = vumul(x13, x96);
                    x18 = vumul(x14, x97);
                    x19 = vumul(x15, x98);
                    x60 = vuadd(vuadd(0.0f, x17), vumul(x110, x18));
                    x64 = vuadd(x60, vumul(x110, x19));
                    w1 = (uint64_t)(uint32_t)asint(x66) | sx64(asint(x67)) << 32;
                    x111 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x13, x99)), vumul(x109, vumul(x14, x100))), vumul(x109, vumul(x15, x101)))) | 0))), fin(asfloat((uint32_t)(asint(x64) | 0))));
                    at<float>(fr + 144) = x108;
                    at<float>(fr + 148) = x111;
                    if (x108 < -2e-05f)
                        n17 = at<int32_t>(p5 + 56);
                    else if (x111 < -2e-05f)
                        n17 = at<int32_t>(p5 + 56);
                    else
                    {
                        if (2e-05f >= psub(padd(x108, x111), 1.0f))
                        {
                            at<float>(fr + 44) = 1.0f;
                            p13 = at<int32_t>(at<int32_t>(fr + 172) + 344);
                            x112 = at<float>(fr + 32);
                            x113 = fin(x112);
                            x114 = at<float>(fr + 36);
                            x115 = fin(x114);
                            x116 = at<float>(fr + 40);
                            x117 = fin(x116);
                            x118 = at<float>(fr + 44);
                            x119 = fin(x118);
                            x120 = at<float>(p13);
                            x121 = at<float>(p13 + 4);
                            x122 = at<float>(p13 + 8);
                            x123 = at<float>(p13 + 12);
                            x124 = at<float>(p13 + 16);
                            x125 = at<float>(p13 + 20);
                            x126 = at<float>(p13 + 24);
                            x127 = at<float>(p13 + 28);
                            x128 = at<float>(p13 + 32);
                            x129 = at<float>(p13 + 36);
                            x130 = at<float>(p13 + 40);
                            x131 = at<float>(p13 + 44);
                            x132 = at<float>(p13 + 48);
                            x133 = at<float>(p13 + 52);
                            x134 = at<float>(p13 + 56);
                            x135 = at<float>(p13 + 60);
                            x136 = vuadd(vuadd(vumul(fin(x120), x113), vumul(fin(x124), x115)), vumul(fin(x128), x117));
                            x137 = vuadd(vuadd(vumul(fin(x121), x113), vumul(fin(x125), x115)), vumul(fin(x129), x117));
                            x138 = vuadd(vuadd(vumul(fin(x122), x113), vumul(fin(x126), x115)), vumul(fin(x130), x117));
                            x139 = vuadd(vuadd(vumul(fin(x123), x113), vumul(fin(x127), x115)), vumul(fin(x131), x117));
                            x140 = vuadd(x136, vumul(fin(x132), x119));
                            x141 = vuadd(x137, vumul(fin(x133), x119));
                            x142 = vuadd(x138, vumul(fin(x134), x119));
                            x143 = vuadd(x139, vumul(fin(x135), x119));
                            at<float>(fr + 32) = x140;
                            at<float>(fr + 36) = x141;
                            at<float>(fr + 40) = x142;
                            at<float>(fr + 44) = x143;
                            q1 = at<q128>(fr + 32);
                            at<q128>(fr + 128) = q1;
                            x144 = g::f32_01195490;
                            at<float>(fr + 132) = padd(fin(at<float>(fr + 132)), -1e+03f);
                            vu.hset(2, w1);
                            vu.hset(3, q1.hi);
                            vu.set(20, x1);
                            vu.set(21, x2);
                            vu.set(22, x3);
                            vu.set(23, x4);
                            vu.set(24, x5);
                            vu.set(25, x6);
                            vu.set(26, x7);
                            vu.set(27, x8);
                            vu.set(28, x9);
                            vu.set(29, x10);
                            vu.set(30, x11);
                            vu.set(31, x12);
                            vu.set(32, x112);
                            vu.set(33, x114);
                            vu.set(34, x116);
                            vu.set(35, x118);
                            vu.set(36, x13);
                            vu.set(37, x14);
                            vu.set(38, x15);
                            vu.set(39, x16);
                            vu.set(40, x140);
                            vu.set(41, x141);
                            vu.set(42, x142);
                            vu.set(43, x143);
                            vu.set(44, x17);
                            vu.set(45, x18);
                            vu.set(46, x19);
                            vu.set(56, x120);
                            vu.set(57, x121);
                            vu.set(58, x122);
                            vu.set(59, x123);
                            vu.set(60, x124);
                            vu.set(61, x125);
                            vu.set(62, x126);
                            vu.set(63, x127);
                            vu.set(64, x128);
                            vu.set(65, x129);
                            vu.set(66, x130);
                            vu.set(67, x131);
                            vu.set(68, x132);
                            vu.set(69, x133);
                            vu.set(70, x134);
                            vu.set(71, x135);
                            vu.set(128, x136);
                            vu.set(129, x137);
                            vu.set(130, x138);
                            vu.set(131, x139);
                            n18 = slot::ClipCollisionDirectCallBackOneObj(fr + 48, fr + 32, fr + 128, n2, 0, 0, g::a_011292b0, 0, fr, xd, nd, 0x1117688u);
                            x1 = vu.get(20);
                            x2 = vu.get(21);
                            x3 = vu.get(22);
                            x4 = vu.get(23);
                            x5 = vu.get(24);
                            x6 = vu.get(25);
                            x7 = vu.get(26);
                            x8 = vu.get(27);
                            x9 = vu.get(28);
                            x10 = vu.get(29);
                            x11 = vu.get(30);
                            x12 = vu.get(31);
                            x36 = vu.get(32);
                            x38 = vu.get(33);
                            x40 = vu.get(34);
                            x42 = vu.get(35);
                            x13 = vu.get(36);
                            x14 = vu.get(37);
                            x15 = vu.get(38);
                            x16 = vu.get(39);
                            x64 = vu.get(40);
                            x65 = vu.get(41);
                            x66 = vu.get(42);
                            x67 = vu.get(43);
                            x17 = vu.get(44);
                            x18 = vu.get(45);
                            x19 = vu.get(46);
                            x44 = vu.get(56);
                            x45 = vu.get(57);
                            x46 = vu.get(58);
                            x47 = vu.get(59);
                            x48 = vu.get(60);
                            x49 = vu.get(61);
                            x50 = vu.get(62);
                            x51 = vu.get(63);
                            x52 = vu.get(64);
                            x53 = vu.get(65);
                            x54 = vu.get(66);
                            x55 = vu.get(67);
                            x56 = vu.get(68);
                            x57 = vu.get(69);
                            x58 = vu.get(70);
                            x59 = vu.get(71);
                            x60 = vu.get(128);
                            x61 = vu.get(129);
                            x62 = vu.get(130);
                            x63 = vu.get(131);
                            w1 = vu.hget(2);
                            w2 = vu.hget(3);
                            if (n18 == 0)
                                n19 = 0;
                            else
                            {
                                tick(8);
                                p14 = GetGeometryPointerCollisionDB(fr + 48);
                                tick(8);
                                n20 = manager_sub_011292F0(p14, fr);
                                if (at<int32_t>(p5) >= 4)
                                {
                                    n21 = at<int32_t>(p5 + 64);
                                    if (at<int16_t>((n20 << 1) + n21) != at<uint16_t>(p8 + 2))
                                    {
                                        n19 = 0;
                                        goto L_11176f0;
                                    }
                                    x145 = at<float>(fr + 36);
                                }
                                else
                                {
                                    if (n20 != at<uint16_t>(p8))
                                    {
                                        n19 = 0;
                                        goto L_11176f0;
                                    }
                                    x145 = at<float>(fr + 36);
                                }
                                n19 = 1;
                                x144 = psub(fin(x145), fin(at<float>(fr + 116)));
                            }
L_11176f0:;
                            if (n19 != 0)
                                n22 = at<int32_t>(fr + 164);
                            else
                            {
                                if (at<int32_t>(fr + 156) != 0)
                                {
                                    n17 = at<int32_t>(p5 + 56);
                                    goto L_111774c;
                                }
                                n22 = at<int32_t>(fr + 164);
                            }
                            q2 = at<q128>(fr + 32);
                            if (n22 != 0)
                            {
                                n23 = at<int32_t>(fr + 168);
                                vu.hset(3, q2.hi);
                                n24 = slot::dyn(n22, fr + 32, n2, g::a_0118ce20, n23, n11, n12, n13, n14, x144, x74, x75, x76, x77, x78, x79, x80, fr, xd, 0x1117728u);
                                w1 = vu.hget(2);
                                w2 = vu.hget(3);
                                x1 = vu.get(20);
                                x2 = vu.get(21);
                                x3 = vu.get(22);
                                x4 = vu.get(23);
                                x5 = vu.get(24);
                                x6 = vu.get(25);
                                x7 = vu.get(26);
                                x8 = vu.get(27);
                                x9 = vu.get(28);
                                x10 = vu.get(29);
                                x11 = vu.get(30);
                                x12 = vu.get(31);
                                x36 = vu.get(32);
                                x38 = vu.get(33);
                                x40 = vu.get(34);
                                x42 = vu.get(35);
                                x13 = vu.get(36);
                                x14 = vu.get(37);
                                x15 = vu.get(38);
                                x16 = vu.get(39);
                                x64 = vu.get(40);
                                x65 = vu.get(41);
                                x66 = vu.get(42);
                                x67 = vu.get(43);
                                x17 = vu.get(44);
                                x18 = vu.get(45);
                                x19 = vu.get(46);
                                x44 = vu.get(56);
                                x45 = vu.get(57);
                                x46 = vu.get(58);
                                x47 = vu.get(59);
                                x48 = vu.get(60);
                                x49 = vu.get(61);
                                x50 = vu.get(62);
                                x51 = vu.get(63);
                                x52 = vu.get(64);
                                x53 = vu.get(65);
                                x54 = vu.get(66);
                                x55 = vu.get(67);
                                x56 = vu.get(68);
                                x57 = vu.get(69);
                                x58 = vu.get(70);
                                x59 = vu.get(71);
                                x60 = vu.get(128);
                                x61 = vu.get(129);
                                x62 = vu.get(130);
                                x63 = vu.get(131);
                                if (n24 == 0)
                                {
                                    n17 = at<int32_t>(p5 + 56);
                                    goto L_111774c;
                                }
                                break;
                            }
                            w3 = q2.lo;
                            w2 = q2.hi;
L_1117734:;
                            at<q128>(at<int32_t>(fr + 152)) = q128{w3, w2};
                            n25 = 1;
                            goto L_1117760;
                        }
                        n17 = at<int32_t>(p5 + 56);
                    }
                }
            }
L_111774c:;
            if (n8 + 1 >= n17)
                goto L_111775c;
            p8 += 32;
            n8 += 1;
        }
        q3 = at<q128>(fr + 32);
        w3 = q3.lo;
        w2 = q3.hi;
        goto L_1117734;
    }
L_111775c:;
    n25 = 0;
L_1117760:;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(27, x8);
    vu.set(31, x12);
    vu.set(35, x42);
    vu.set(39, x16);
    vu.set(41, x65);
    vu.set(42, x66);
    vu.set(43, x67);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n25;
}

// manager_sub_01117798 (0x1117798)
int32_t manager_sub_01117798(int32_t n1, gptr<S4782> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(27);
    float x5 = vu.get(31);
    float x6 = vu.get(39);
    const uint32_t fr = sp - 240;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n11{};
    float xd{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n12{};
    q128 q1{}, q2{};
    gptr<S5143> p12{};
    at<int32_t>(fr + 152) = n1;
    at<int32_t>(fr + 156) = n3;
    p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x11177dcu);
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    p4 = at<int32_t>(p2 + 356);
    n4 = at<int32_t>(p3 + 60);
    x7 = fin(p1->f32_0000);
    x8 = fin(p1->f32_0004);
    x9 = fin(p1->f32_0008);
    x10 = fin(p1->f32_000c);
    x11 = at<float>(p4 + 4);
    x12 = at<float>(p4 + 8);
    x13 = at<float>(p4 + 12);
    x14 = at<float>(p4 + 20);
    x15 = at<float>(p4 + 24);
    x16 = at<float>(p4 + 28);
    x17 = at<float>(p4 + 36);
    x18 = at<float>(p4 + 40);
    x19 = at<float>(p4 + 44);
    x20 = at<float>(p4 + 52);
    x21 = at<float>(p4 + 56);
    x22 = at<float>(p4 + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x7), vumul(fin(at<float>(p4 + 16)), x8)), vumul(fin(at<float>(p4 + 32)), x9)), vumul(fin(at<float>(p4 + 48)), x10));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x11), x7), vumul(fin(x14), x8)), vumul(fin(x17), x9)), vumul(fin(x20), x10));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x12), x7), vumul(fin(x15), x8)), vumul(fin(x18), x9)), vumul(fin(x21), x10));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x13), x7), vumul(fin(x16), x8)), vumul(fin(x19), x9)), vumul(fin(x22), x10));
    p5 = at<int32_t>(p2 + 356);
    x23 = fin(at<float>(n2));
    x24 = fin(at<float>(n2 + 4));
    x25 = fin(at<float>(n2 + 8));
    x26 = at<float>(n2 + 12);
    x27 = fin(x26);
    x28 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x23), vumul(fin(at<float>(p5 + 20)), x24)), vumul(fin(at<float>(p5 + 36)), x25)), vumul(fin(at<float>(p5 + 52)), x27));
    x29 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x23), vumul(fin(at<float>(p5 + 24)), x24)), vumul(fin(at<float>(p5 + 40)), x25)), vumul(fin(at<float>(p5 + 56)), x27));
    x30 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x23), vumul(fin(at<float>(p5 + 28)), x24)), vumul(fin(at<float>(p5 + 44)), x25)), vumul(fin(at<float>(p5 + 60)), x27));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x23), vumul(fin(at<float>(p5 + 16)), x24)), vumul(fin(at<float>(p5 + 32)), x25)), vumul(fin(at<float>(p5 + 48)), x27));
    at<float>(fr + 20) = x28;
    at<float>(fr + 24) = x29;
    at<float>(fr + 28) = x30;
    if (at<int32_t>(p3 + 56) > 0)
    {
        p6 = n4;
        n5 = 0;
        for (;;)
        {
            tick(32);
            x31 = fin(x6);
            x32 = at<float>(p6 + 8);
            x33 = fin(x32);
            x34 = at<float>(p6 + 12);
            x35 = fin(x34);
            x36 = fin(at<float>(fr + 20));
            at<float>(g::a_0118ce30) = fin(at<float>(p6 + 16)) - x33;
            g::f32_0118ce38 = fin(at<float>(p6 + 20)) - x35;
            at<float>(g::a_0118ce40) = fin(at<float>(p6 + 24)) - x33;
            x37 = at<float>(p6 + 28);
            at<float>(g::a_0118ce20) = x32;
            g::f32_0118ce28 = x34;
            g::f32_0118ce48 = fin(x37) - x35;
            g::f32_0118ce50 = at<float>(p6 + 4);
            x38 = fin(at<float>(p6 + 4));
            if (x36 >= x38)
                n6 = at<int32_t>(p3 + 56);
            else
            {
                x39 = fin(at<float>(fr + 4));
                if (x38 >= x39)
                    n6 = at<int32_t>(p3 + 56);
                else
                {
                    x40 = fdiv(x38 - x39, x36 - x39);
                    x41 = at<float>(fr + 20);
                    x42 = at<float>(fr + 24);
                    x43 = at<float>(fr + 28);
                    p7 = fr;
                    x44 = at<float>(p7 + 4);
                    x45 = at<float>(p7 + 8);
                    x46 = vusub(1.0f, x40);
                    at<float>(fr + 32) = vuadd(vumul(fin(at<float>(fr + 16)), x40), vumul(fin(at<float>(p7)), x46));
                    at<float>(fr + 36) = vuadd(vumul(fin(x41), x40), vumul(fin(x44), x46));
                    at<float>(fr + 40) = vuadd(vumul(fin(x42), x40), vumul(fin(x45), x46));
                    at<float>(fr + 44) = x43;
                    x47 = at<float>(fr + 40);
                    at<float>(g::a_0118ce60) = fin(at<float>(fr + 32)) - x33;
                    g::f32_0118ce68 = fin(x47) - x35;
                    p8 = g::a_0118ce30;
                    x48 = fin(at<float>(p8));
                    x1 = at<float>(p8 + 4);
                    x49 = fin(x1);
                    x2 = at<float>(p8 + 8);
                    x50 = fin(x2);
                    x3 = at<float>(p8 + 12);
                    p9 = g::a_0118ce40;
                    x51 = fin(at<float>(p9));
                    x52 = fin(at<float>(p9 + 4));
                    x53 = fin(at<float>(p9 + 8));
                    x4 = at<float>(p9 + 12);
                    p10 = g::a_0118ce60;
                    x54 = fin(at<float>(p10));
                    x55 = fin(at<float>(p10 + 4));
                    x56 = fin(at<float>(p10 + 8));
                    x5 = at<float>(p10 + 12);
                    x57 = vusub(vumul(x49, x53), vumul(x52, x50));
                    x58 = vusub(vumul(x50, x51), vumul(x53, x48));
                    x59 = vusub(vumul(x48, x52), vumul(x51, x49));
                    x26 = vusub(x46, x46);
                    x60 = vusub(vumul(x58, x53), vumul(x52, x59));
                    x61 = vusub(vumul(x59, x51), vumul(x53, x57));
                    x62 = vusub(vumul(x57, x52), vumul(x51, x58));
                    x63 = vusub(x31, x31);
                    x64 = vuadd(0.0f, 1.0f);
                    x65 = vuadd(0.0f, 1.0f);
                    x66 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x60, x54)), vumul(x64, vumul(x61, x55))), vumul(x64, vumul(x62, x56)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x60, x48)), vumul(x65, vumul(x61, x49))), vumul(x65, vumul(x62, x50)))) | 0))));
                    x67 = vusub(vumul(x58, x50), vumul(x49, x59));
                    x68 = vusub(vumul(x59, x48), vumul(x50, x57));
                    x69 = vusub(vumul(x57, x49), vumul(x48, x58));
                    x6 = vusub(x63, x63);
                    x70 = vuadd(0.0f, 1.0f);
                    x71 = vuadd(0.0f, 1.0f);
                    w1 = (uint64_t)(uint32_t)asint(x29) | sx64(asint(x30)) << 32;
                    x72 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x67, x54)), vumul(x70, vumul(x68, x55))), vumul(x70, vumul(x69, x56)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x67, x51)), vumul(x71, vumul(x68, x52))), vumul(x71, vumul(x69, x53)))) | 0))));
                    at<float>(fr + 144) = x66;
                    at<float>(fr + 148) = x72;
                    if (x66 < -2e-05f)
                        n6 = at<int32_t>(p3 + 56);
                    else if (x72 < -2e-05f)
                        n6 = at<int32_t>(p3 + 56);
                    else if (2e-05f < x66 + x72 - 1.0f)
                        n6 = at<int32_t>(p3 + 56);
                    else
                    {
                        at<float>(fr + 44) = 1.0f;
                        p11 = at<int32_t>(p2 + 344);
                        x73 = fin(at<float>(fr + 32));
                        x74 = fin(at<float>(fr + 36));
                        x75 = fin(at<float>(fr + 40));
                        x76 = at<float>(fr + 44);
                        x77 = fin(x76);
                        x78 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 4)), x73), vumul(fin(at<float>(p11 + 20)), x74)), vumul(fin(at<float>(p11 + 36)), x75)), vumul(fin(at<float>(p11 + 52)), x77));
                        x79 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 8)), x73), vumul(fin(at<float>(p11 + 24)), x74)), vumul(fin(at<float>(p11 + 40)), x75)), vumul(fin(at<float>(p11 + 56)), x77));
                        x80 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 12)), x73), vumul(fin(at<float>(p11 + 28)), x74)), vumul(fin(at<float>(p11 + 44)), x75)), vumul(fin(at<float>(p11 + 60)), x77));
                        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11)), x73), vumul(fin(at<float>(p11 + 16)), x74)), vumul(fin(at<float>(p11 + 32)), x75)), vumul(fin(at<float>(p11 + 48)), x77));
                        at<float>(fr + 36) = x78;
                        at<float>(fr + 40) = x79;
                        at<float>(fr + 44) = x80;
                        q1 = at<q128>(fr + 32);
                        at<q128>(fr + 128) = q1;
                        n7 = at<int32_t>(fr + 156);
                        at<float>(fr + 132) = fin(at<float>(fr + 132)) + -1e+03f;
                        vu.hset(2, w1);
                        vu.hset(3, q1.hi);
                        vu.set(21, x1);
                        vu.set(22, x2);
                        vu.set(23, x3);
                        vu.set(27, x4);
                        vu.set(31, x5);
                        vu.set(35, x76);
                        vu.set(39, x6);
                        vu.set(41, x78);
                        vu.set(42, x79);
                        vu.set(43, x80);
                        n8 = slot::ClipCollisionDirectCallBackOneObj(fr + 48, fr + 32, fr + 128, n7, 0, 0, g::a_011292b0, 0, fr, xd, nd, 0x1117a94u);
                        x1 = vu.get(21);
                        x2 = vu.get(22);
                        x3 = vu.get(23);
                        x4 = vu.get(27);
                        x5 = vu.get(31);
                        x26 = vu.get(35);
                        x6 = vu.get(39);
                        x28 = vu.get(41);
                        x29 = vu.get(42);
                        x30 = vu.get(43);
                        w1 = vu.hget(2);
                        w2 = vu.hget(3);
                        if (n8 == 0)
                            n9 = 0;
                        else
                        {
                            tick(8);
                            p12 = GetGeometryPointerCollisionDB(fr + 48);
                            tick(8);
                            n10 = manager_sub_011292F0(p12, fr);
                            if (at<int32_t>(p3) >= 4)
                            {
                                n11 = at<int32_t>(p3 + 64);
                                n9 = at<int16_t>((n10 << 1) + n11) == at<uint16_t>(p6 + 2) ? 1 : 0;
                            }
                            else
                                n9 = n10 != at<uint16_t>(p6) ? 0 : 1;
                        }
                        if (n9 != 0)
                            break;
                        n6 = at<int32_t>(p3 + 56);
                    }
                }
            }
            if (n5 + 1 >= n6)
                goto L_1117b24;
            p6 += 32;
            n5 += 1;
        }
        q2 = at<q128>(fr + 32);
        at<q128>(at<int32_t>(fr + 152)) = q2;
        w2 = q2.hi;
        n12 = 1;
        goto L_1117b28;
    }
L_1117b24:;
    n12 = 0;
L_1117b28:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(27, x4);
    vu.set(31, x5);
    vu.set(35, x26);
    vu.set(39, x6);
    vu.set(41, x28);
    vu.set(42, x29);
    vu.set(43, x30);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n12;
}

// manager_sub_01117B58 (0x1117b58)
int32_t manager_sub_01117B58(gptr<S5058> p1, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    float x2 = vu.get(39);
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{}, q3{};
    uint64_t w3{};
    gptr<S5143> p13{};
    p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1117b8cu);
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    p4 = at<int32_t>(p2 + 356);
    n4 = at<int32_t>(p3 + 60);
    x3 = fin(at<float>(n1));
    x4 = fin(at<float>(n1 + 4));
    x5 = fin(at<float>(n1 + 8));
    x6 = fin(at<float>(n1 + 12));
    x7 = at<float>(p4 + 4);
    x8 = at<float>(p4 + 8);
    x9 = at<float>(p4 + 12);
    x10 = at<float>(p4 + 20);
    x11 = at<float>(p4 + 24);
    x12 = at<float>(p4 + 28);
    x13 = at<float>(p4 + 36);
    x14 = at<float>(p4 + 40);
    x15 = at<float>(p4 + 44);
    x16 = at<float>(p4 + 52);
    x17 = at<float>(p4 + 56);
    x18 = at<float>(p4 + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p4)), x3), vumul(fin(at<float>(p4 + 16)), x4)), vumul(fin(at<float>(p4 + 32)), x5)), vumul(fin(at<float>(p4 + 48)), x6));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
    p5 = at<int32_t>(p2 + 356);
    x19 = fin(at<float>(n2));
    x20 = fin(at<float>(n2 + 4));
    x21 = fin(at<float>(n2 + 8));
    x22 = at<float>(n2 + 12);
    x23 = fin(x22);
    x24 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 4)), x19), vumul(fin(at<float>(p5 + 20)), x20)), vumul(fin(at<float>(p5 + 36)), x21)), vumul(fin(at<float>(p5 + 52)), x23));
    x25 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 8)), x19), vumul(fin(at<float>(p5 + 24)), x20)), vumul(fin(at<float>(p5 + 40)), x21)), vumul(fin(at<float>(p5 + 56)), x23));
    x26 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5 + 12)), x19), vumul(fin(at<float>(p5 + 28)), x20)), vumul(fin(at<float>(p5 + 44)), x21)), vumul(fin(at<float>(p5 + 60)), x23));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x19), vumul(fin(at<float>(p5 + 16)), x20)), vumul(fin(at<float>(p5 + 32)), x21)), vumul(fin(at<float>(p5 + 48)), x23));
    at<float>(fr + 20) = x24;
    at<float>(fr + 24) = x25;
    at<float>(fr + 28) = x26;
    if (at<int32_t>(p3 + 56) > 0)
    {
        p6 = n4;
        n5 = 0;
        for (;;)
        {
            tick(32);
            x27 = fin(x2);
            x28 = at<float>(p6 + 8);
            x29 = fin(x28);
            x30 = at<float>(p6 + 12);
            x31 = fin(x30);
            x32 = fin(at<float>(fr + 20));
            at<float>(g::a_0118ce30) = fin(at<float>(p6 + 16)) - x29;
            g::f32_0118ce38 = fin(at<float>(p6 + 20)) - x31;
            at<float>(g::a_0118ce40) = fin(at<float>(p6 + 24)) - x29;
            x33 = at<float>(p6 + 28);
            at<float>(g::a_0118ce20) = x28;
            g::f32_0118ce28 = x30;
            g::f32_0118ce48 = fin(x33) - x31;
            g::f32_0118ce50 = at<float>(p6 + 4);
            x34 = fin(at<float>(p6 + 4));
            if (x32 >= x34)
                n6 = at<int32_t>(p3 + 56);
            else
            {
                x35 = fin(at<float>(fr + 4));
                if (x34 >= x35)
                    n6 = at<int32_t>(p3 + 56);
                else
                {
                    x36 = fdiv(x34 - x35, x32 - x35);
                    p7 = fr + 16;
                    x37 = at<float>(p7 + 4);
                    x38 = at<float>(p7 + 8);
                    x39 = at<float>(p7 + 12);
                    p8 = fr;
                    x40 = at<float>(p8 + 4);
                    x41 = at<float>(p8 + 8);
                    x42 = vusub(1.0f, x36);
                    at<float>(fr + 32) = vuadd(vumul(fin(at<float>(p7)), x36), vumul(fin(at<float>(p8)), x42));
                    at<float>(fr + 36) = vuadd(vumul(fin(x37), x36), vumul(fin(x40), x42));
                    at<float>(fr + 40) = vuadd(vumul(fin(x38), x36), vumul(fin(x41), x42));
                    at<float>(fr + 44) = x39;
                    x43 = at<float>(fr + 40);
                    at<float>(g::a_0118ce60) = fin(at<float>(fr + 32)) - x29;
                    g::f32_0118ce68 = fin(x43) - x31;
                    p9 = g::a_0118ce30;
                    x44 = fin(at<float>(p9));
                    x45 = fin(at<float>(p9 + 4));
                    x46 = fin(at<float>(p9 + 8));
                    p10 = g::a_0118ce40;
                    x47 = fin(at<float>(p10));
                    x48 = fin(at<float>(p10 + 4));
                    x49 = fin(at<float>(p10 + 8));
                    p11 = g::a_0118ce60;
                    x50 = fin(at<float>(p11));
                    x51 = fin(at<float>(p11 + 4));
                    x52 = fin(at<float>(p11 + 8));
                    x1 = at<float>(p11 + 12);
                    x53 = vusub(vumul(x45, x49), vumul(x48, x46));
                    x54 = vusub(vumul(x46, x47), vumul(x49, x44));
                    x55 = vusub(vumul(x44, x48), vumul(x47, x45));
                    x22 = vusub(x42, x42);
                    x56 = vusub(vumul(x54, x49), vumul(x48, x55));
                    x57 = vusub(vumul(x55, x47), vumul(x49, x53));
                    x58 = vusub(vumul(x53, x48), vumul(x47, x54));
                    x59 = vusub(x27, x27);
                    x60 = vuadd(0.0f, 1.0f);
                    x61 = vuadd(0.0f, 1.0f);
                    x62 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x56, x50)), vumul(x60, vumul(x57, x51))), vumul(x60, vumul(x58, x52)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x56, x44)), vumul(x61, vumul(x57, x45))), vumul(x61, vumul(x58, x46)))) | 0))));
                    x63 = vusub(vumul(x54, x46), vumul(x45, x55));
                    x64 = vusub(vumul(x55, x44), vumul(x46, x53));
                    x65 = vusub(vumul(x53, x45), vumul(x44, x54));
                    x2 = vusub(x59, x59);
                    x66 = vuadd(0.0f, 1.0f);
                    x67 = vuadd(0.0f, 1.0f);
                    w1 = (uint64_t)(uint32_t)asint(x25) | sx64(asint(x26)) << 32;
                    x68 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x63, x50)), vumul(x66, vumul(x64, x51))), vumul(x66, vumul(x65, x52)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x63, x47)), vumul(x67, vumul(x64, x48))), vumul(x67, vumul(x65, x49)))) | 0))));
                    at<float>(fr + 144) = x62;
                    at<float>(fr + 148) = x68;
                    if (x62 < -2e-05f)
                        n6 = at<int32_t>(p3 + 56);
                    else if (x68 < -2e-05f)
                        n6 = at<int32_t>(p3 + 56);
                    else
                    {
                        if (2e-05f >= x62 + x68 - 1.0f)
                            break;
                        n6 = at<int32_t>(p3 + 56);
                    }
                }
            }
            if (n5 + 1 >= n6)
                goto L_1117e7c;
            p6 += 32;
            n5 += 1;
        }
        at<float>(fr + 44) = 1.0f;
        p12 = at<int32_t>(p2 + 344);
        x69 = fin(at<float>(fr + 32));
        x70 = fin(at<float>(fr + 36));
        x71 = fin(at<float>(fr + 40));
        x72 = at<float>(fr + 44);
        x73 = fin(x72);
        x74 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 4)), x69), vumul(fin(at<float>(p12 + 20)), x70)), vumul(fin(at<float>(p12 + 36)), x71)), vumul(fin(at<float>(p12 + 52)), x73));
        x75 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 8)), x69), vumul(fin(at<float>(p12 + 24)), x70)), vumul(fin(at<float>(p12 + 40)), x71)), vumul(fin(at<float>(p12 + 56)), x73));
        x76 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12 + 12)), x69), vumul(fin(at<float>(p12 + 28)), x70)), vumul(fin(at<float>(p12 + 44)), x71)), vumul(fin(at<float>(p12 + 60)), x73));
        at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p12)), x69), vumul(fin(at<float>(p12 + 16)), x70)), vumul(fin(at<float>(p12 + 32)), x71)), vumul(fin(at<float>(p12 + 48)), x73));
        at<float>(fr + 36) = x74;
        at<float>(fr + 40) = x75;
        at<float>(fr + 44) = x76;
        q1 = at<q128>(fr + 32);
        at<q128>(fr + 128) = q1;
        at<float>(fr + 132) = fin(at<float>(fr + 132)) + -1e+03f;
        vu.hset(2, w1);
        vu.hset(3, q1.hi);
        vu.set(31, x1);
        vu.set(35, x72);
        vu.set(39, x2);
        vu.set(41, x74);
        vu.set(42, x75);
        vu.set(43, x76);
        n7 = slot::ClipCollisionDirectCallBackOneObj(fr + 48, fr + 32, fr + 128, n3, 0, 0, g::a_011292b0, 0, fr, xd, nd, 0x1117e40u);
        x1 = vu.get(31);
        x22 = vu.get(35);
        x2 = vu.get(39);
        x24 = vu.get(41);
        x25 = vu.get(42);
        x26 = vu.get(43);
        w1 = vu.hget(2);
        q2 = at<q128>(fr + 32);
        if (n7 == 0)
        {
            w3 = q2.lo;
            w2 = q2.hi;
        }
        else
        {
            vu.hset(3, q2.hi);
            tick(8);
            p13 = GetGeometryPointerCollisionDB(fr + 48);
            tick(8);
            manager_sub_011292F0(p13, fr);
            q3 = at<q128>(fr + 32);
            w3 = q3.lo;
            w2 = q3.hi;
        }
        p1->q_0000 = q128{w3, w2};
        n8 = 1;
        goto L_1117e80;
    }
L_1117e7c:;
    n8 = 0;
L_1117e80:;
    vu.set(31, x1);
    vu.set(35, x22);
    vu.set(39, x2);
    vu.set(41, x24);
    vu.set(42, x25);
    vu.set(43, x26);
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// AddCollisionDB (0x11186a8)
float AddCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, gptr<S5066> p2, gptr<S5067> p3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{};
    uint32_t nd{};
    float x2{}, x3{}, xd{}, x4{};
    at<int32_t>(fr + 36) = p2;
    at<int32_t>(fr + 40) = p3;
    n3 = p1->p_0008;
    at<int32_t>(fr + 32) = 0;
    at<int32_t>(fr + 44) = n3;
    tick(8);
    manager_sub_01129258(fr + 16, fr + 32, p2, p3);
    if (at<int32_t>(fr + 44) >= 0)
    {
        n4 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x11187d0u);
        if (n4 == 0)
            n5 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n5 = at<int32_t>(n4);
                if (g::a_01129400 != 0)
                {
                    tick(8);
                    n6 = manager_sub_01129400(n5, n2);
                    if (n6 == 0)
                        goto L_11188c4;
                }
                n7 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n8 = at<int32_t>(fr + 36);
                n9 = at<int32_t>(fr + 40);
                n10 = n7 < (int32_t)p1->p_0004 ? n7 : -1;
                at<int32_t>(fr) = n2;
                n11 = slot::manager_sub_01116958(p1, n5, n8, n9, fr + 16, 0, 0, 0, x1, x3, fr, xd, nd, 0x1118844u);
                if (at<int32_t>(fr + 44) < n11)
                {
                    n12 = slot::GetScriptCharacterClass(n5, xd, nd, 0x1118860u);
                    if (n12 != 0)
                    {
                        n13 = p1->p_0000;
                        n14 = p1->p_0004;
                        n15 = n14 < n13 ? n14 : n13;
                        if (n11 > 0)
                        {
                            if (n10 >= n15)
                            {
                                p1->p_0000 = n10;
                                goto L_11188c0;
                            }
                            n16 = n10;
                            n17 = 0;
                            n18 = n10;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n18, fr, xd, nd, 0x11188a8u);
                                if (n17 + 1 >= n11 || n16 + 1 >= n15)
                                    break;
                                n17 += 1;
                                n18 = n16 + 1;
                                n16 += 1;
                            }
                        }
                        p1->p_0000 = n10;
L_11188c0:;
                    }
                }
L_11188c4:;
                n19 = slot::isysGroupForNext(n4, x2, nd, 0x11188ccu);
                if (n19 == 0)
                    break;
                n4 = n19;
            }
        }
        if (n5 != 0)
            slot::isysGroupForExit(n5, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11188e8u);
    }
    else
    {
        n20 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1118724u);
        n21 = 0;
        for (;;)
        {
            tick(32);
            if (n20 == 0)
                break;
            n21 = at<int32_t>(n20);
            if (!((int32_t)p1->p_0000 < (int32_t)p1->p_0004))
                break;
            if (g::a_01129400 != 0)
            {
                tick(8);
                n22 = manager_sub_01129400(n21, n2);
                if (n22 == 0)
                    goto L_1118784;
            }
            x4 = at<float>(fr + 32);
            n23 = at<int32_t>(fr + 36);
            n24 = at<int32_t>(fr + 40);
            at<int32_t>(fr) = n2;
            slot::manager_sub_01116958(p1, n21, n23, n24, fr + 16, 0, 0, 0, x1, x4, fr, xd, nd, 0x1118780u);
L_1118784:;
            n25 = slot::isysGroupForNext(n20, x2, nd, 0x111878cu);
            n20 = n25;
        }
        if (n21 != 0)
        {
            slot::isysGroupForExit(n21, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x11187bcu);
            return x2;
        }
    }
    return x2;
}

// GetCollisionDB (0x1118920)
float GetCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{};
    at<int32_t>(fr + 36) = n2;
    at<int32_t>(fr + 40) = n3;
    slot::FlushCollisionFinder(p1, fr, xd, nd, 0x1118968u);
    n4 = at<int32_t>(fr + 36);
    n5 = p1->p_0008;
    n6 = at<int32_t>(fr + 40);
    at<int32_t>(fr + 32) = 0;
    tick(8);
    manager_sub_01129258(fr + 16, fr + 32, n4, n6);
    if (n5 >= 0)
    {
        n7 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1118a40u);
        if (n7 == 0)
            n8 = 0;
        else
        {
            for (;;)
            {
                tick(32);
                n8 = at<int32_t>(n7);
                if (g::a_01129400 != 0)
                {
                    tick(8);
                    n9 = manager_sub_01129400(n8, 0);
                    if (n9 == 0)
                        goto L_1118b2c;
                }
                n10 = p1->p_0000;
                x3 = at<float>(fr + 32);
                n11 = at<int32_t>(fr + 36);
                n12 = at<int32_t>(fr + 40);
                n13 = n10 < (int32_t)p1->p_0004 ? n10 : -1;
                at<int32_t>(fr) = 0;
                n14 = slot::manager_sub_01116958(p1, n8, n11, n12, fr + 16, 0, 0, 0, x1, x3, fr, xd, nd, 0x1118ab4u);
                if (n5 < n14)
                {
                    n15 = slot::GetScriptCharacterClass(n8, xd, nd, 0x1118accu);
                    if (n15 != 0)
                    {
                        n16 = p1->p_0000;
                        n17 = p1->p_0004;
                        n18 = n17 < n16 ? n17 : n16;
                        if (n14 > 0)
                        {
                            if (n13 >= n18)
                            {
                                p1->p_0000 = n13;
                                goto L_1118b28;
                            }
                            n19 = n13;
                            n20 = 0;
                            n21 = n13;
                            for (;;)
                            {
                                tick(32);
                                slot::DeleteCollisionFinder(p1, n21, fr, xd, nd, 0x1118b10u);
                                if (n20 + 1 >= n14 || n19 + 1 >= n18)
                                    break;
                                n20 += 1;
                                n21 = n19 + 1;
                                n19 += 1;
                            }
                        }
                        p1->p_0000 = n13;
L_1118b28:;
                    }
                }
L_1118b2c:;
                n22 = slot::isysGroupForNext(n7, x2, nd, 0x1118b34u);
                if (n22 == 0)
                    break;
                n7 = n22;
            }
        }
        if (n8 != 0)
            slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118b50u);
    }
    else
    {
        n23 = slot::isysGroupForFirst(n1, 0, 0, 0, 0, 0, 0, 0, fr, x2, nd, 0x1118994u);
        n24 = 0;
        for (;;)
        {
            tick(32);
            if (n23 == 0)
                break;
            n24 = at<int32_t>(n23);
            if (!((int32_t)p1->p_0000 < (int32_t)p1->p_0004))
                break;
            if (g::a_01129400 != 0)
            {
                tick(8);
                n25 = manager_sub_01129400(n24, 0);
                if (n25 == 0)
                    goto L_11189f4;
            }
            x4 = at<float>(fr + 32);
            n26 = at<int32_t>(fr + 36);
            n27 = at<int32_t>(fr + 40);
            at<int32_t>(fr) = 0;
            slot::manager_sub_01116958(p1, n24, n26, n27, fr + 16, 0, 0, 0, x1, x4, fr, xd, nd, 0x11189f0u);
L_11189f4:;
            n28 = slot::isysGroupForNext(n23, x2, nd, 0x11189fcu);
            n23 = n28;
        }
        if (n24 != 0)
        {
            slot::isysGroupForExit(n24, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x2, nd, 0x1118a2cu);
            return x2;
        }
    }
    return x2;
}

// GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc (0x1118f48)
int32_t GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(gptr<S5073> p1, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p2{}, p3{}, p4{}, n7{}, n8{}, p5{}, n9{}, p6{}, p7{}, n11{}, n12{}, p8{}, p9{}, n16{}, p10{}, n19{}, p11{}, p12{}, n21{}, n22{}, p13{}, p14{};
    float x1{}, xd{};
    int32_t n4{}, n5{}, n6{}, n10{}, n13{}, n14{}, n15{}, n17{}, n18{}, n20{}, n23{}, n24{}, n25{}, n26{};
    at<int32_t>(fr) = n2;
    p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1118f88u);
    if (p2 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p3 == 0)
    {
        r_f0 = x1;
        return 0;
    }
    n4 = at<int32_t>(p3 + 4);
    at<int32_t>(fr + 8) = 0;
    at<int32_t>(fr + 4) = n4;
    n5 = at<int32_t>(p3 + 8);
    if (n4 > 0)
    {
        at<int32_t>(fr + 12) = 16777215;
        p4 = n5;
        for (;;)
        {
            tick(32);
            n6 = at<int32_t>(p4 + 16);
            if (n6 > 0)
            {
                n7 = at<int32_t>(fr + 8) << 24;
                n8 = 0;
                for (;;)
                {
                    tick(32);
                    p1->i32_0000 = n1;
                    p1->i32_0004 = n7 | n8 | 0x80000000u;
                    p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1118ff4u);
                    n9 = p1->i32_0004;
                    p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
                    n10 = n9 & at<int32_t>(fr + 12);
                    p7 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1119018u);
                    n11 = (n9 >> 24 & 0x7fu) * 144;
                    n12 = n10 << 2;
                    p8 = at<int32_t>(at<int32_t>(p7 + 388) + 32);
                    if ((p1->i32_0004 & 0x80000000u) == 0)
                        n13 = at<int32_t>((at<int32_t>(n12 + at<int32_t>(n11 + at<int32_t>(p8 + 8) + 84)) << 6) + at<int32_t>(p8 + 24) + 60);
                    else
                    {
                        p9 = at<int32_t>(p8 + 8) + n11;
                        if (at<uint8_t>(p9 + 8) == 0)
                            n13 = at<int32_t>(n10 * 52 + at<int32_t>(p9 + 20) + 48);
                        else
                            n13 = at<uint16_t>(n10 * 20 + at<int32_t>(p9 + 20));
                    }
                    n14 = slot::dyn(at<int32_t>(fr), at<int32_t>(p6 + 52) + (n13 << 4), n11, n11, n12, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11190d0u);
                    if (n14 != 0)
                        goto L_11191e8;
                    if ((int32_t)(n8 + 1) >= n6)
                        break;
                    n8 += 1;
                }
            }
            n15 = at<int32_t>(p4 + 80);
            if (n15 > 0)
            {
                n16 = at<int32_t>(fr + 8) << 24;
                n17 = 0;
                n18 = n16;
                for (;;)
                {
                    tick(32);
                    p1->i32_0004 = n18;
                    p1->i32_0000 = n1;
                    p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x111910cu);
                    n19 = p1->i32_0004;
                    p11 = at<int32_t>(at<int32_t>(p10 + 388) + 32);
                    n20 = n19 & at<int32_t>(fr + 12);
                    p12 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1119130u);
                    n21 = n20 << 2;
                    n22 = (n19 >> 24 & 0x7fu) * 144;
                    p13 = at<int32_t>(at<int32_t>(p12 + 388) + 32);
                    if (p1->i32_0004 >= 0)
                        n23 = at<int32_t>((at<int32_t>(n21 + at<int32_t>(n22 + at<int32_t>(p13 + 8) + 84)) << 6) + at<int32_t>(p13 + 24) + 60);
                    else
                    {
                        p14 = at<int32_t>(p13 + 8) + n22;
                        if (at<uint8_t>(p14 + 8) == 0)
                            n23 = at<int32_t>(n20 * 52 + at<int32_t>(p14 + 20) + 48);
                        else
                            n23 = at<uint16_t>(n20 * 20 + at<int32_t>(p14 + 20));
                    }
                    n24 = slot::dyn(at<int32_t>(fr), at<int32_t>(p11 + 52) + (n23 << 4), n22, n21, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11191e0u);
                    if (n24 != 0)
                        goto L_11191e8;
                    if (n17 + 1 >= n15)
                        break;
                    n18 = n16 | n17 + 1;
                    n17 += 1;
                }
            }
            n25 = at<int32_t>(fr + 8);
            n26 = at<int32_t>(fr + 4);
            at<int32_t>(fr + 8) = n25 + 1;
            if (n25 + 1 >= n26)
                goto L_1119214;
            p4 += 144;
        }
L_11191e8:;
        r_f0 = x1;
        return 1;
    }
L_1119214:;
    r_f0 = x1;
    return 0;
}

// manager_sub_01119568 (0x1119568)
int32_t manager_sub_01119568(int32_t n1, gptr<S5050> p1, uint32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x1 = vu.get(35);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 144;
    const uint32_t n3 = n2 << 4;
    const gptr<S9781> p2 = p1->p_0174;
    const uint32_t p3 = p2->i32_0084 + n3;
    uint32_t nd{};
    float xd{};
    if (at<uint8_t>(p2->i32_0078 + n2) == 0)
    {
        const gptr<S9781> p4 = p1->p_0174;
        const uint32_t p5 = p1->p_0184->i32_0020;
        slot::manager_sub_01116108(p4, fr, 0, (uint32_t)p4 + 40, p4->i32_0024, p1->i32_015c, at<int32_t>(p5 + 8), at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (n2 << 6), fr, xd, nd, 0x1119600u);
        const uint32_t p6 = at<int32_t>(fr);
        const uint32_t p7 = at<int32_t>(fr + 4);
        const uint32_t p8 = at<int32_t>(fr + 8);
        const float x5 = fin(at<float>(p6));
        const float x6 = fin(at<float>(p6 + 4));
        const float x7 = fin(at<float>(p6 + 8));
        const float x8 = fin(at<float>(p7));
        const float x9 = fin(at<float>(p7 + 4));
        const float x10 = fin(at<float>(p7 + 8));
        const float x11 = fin(at<float>(p8));
        const float x12 = fin(at<float>(p8 + 4));
        const float x13 = fin(at<float>(p8 + 8));
        const float x14 = vumul(vuadd(vuadd(x5, x8), x11), 0.3333333f);
        const float x15 = vumul(vuadd(vuadd(x6, x9), x12), 0.3333333f);
        const float x16 = vumul(vuadd(vuadd(x7, x10), x13), 0.3333333f);
        const float x17 = vusub(x5, x14);
        const float x18 = vusub(x6, x15);
        const float x19 = vusub(x7, x16);
        const float x20 = vusub(x8, x14);
        const float x21 = vusub(x9, x15);
        const float x22 = vusub(x10, x16);
        const float x23 = vusub(x11, x14);
        const float x24 = vusub(x12, x15);
        const float x25 = vusub(x13, x16);
        at<float>(p3) = x14;
        at<float>(p3 + 4) = x15;
        at<float>(p3 + 8) = x16;
        at<float>(p3 + 12) = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x17, x17), vumul(x18, x18)), vumul(x19, x19)), vuadd(vuadd(vumul(x20, x20), vumul(x21, x21)), vumul(x22, x22))), vuadd(vuadd(vumul(x23, x23), vumul(x24, x24)), vumul(x25, x25))));
        slot::EntryModifiedManager((uint32_t)p2 + 112, n2, xd, nd, 0x1119684u);
        x1 = asfloat((uint32_t)(w1 >> 32));
    }
    vu.set(35, x1);
    const int32_t n4 = manager_sub_01116698(p1, n2);
    const gptr<S9781> p9 = p1->p_0174;
    const uint32_t p10 = p9->i32_006c + n3;
    if (at<uint8_t>(p9->i32_0060 + n2) == 0)
    {
        const gptr<S9781> p11 = p1->p_0174;
        const uint32_t p12 = p1->p_0184->i32_0020;
        slot::manager_sub_01116108(p11, fr + 16, fr + 32, (uint32_t)p11 + 40, p11->i32_0024, p1->i32_015c, at<int32_t>(p12 + 8), at<int32_t>(p12 + 20), at<int32_t>(p12 + 24) + (n2 << 6), fr, xd, nd, 0x11196f4u);
        const uint32_t p13 = at<int32_t>(fr + 16);
        const float x26 = at<float>(p13 + 12);
        const uint32_t p14 = at<int32_t>(fr + 20);
        const float x27 = fin(at<float>(p14));
        const float x28 = fin(at<float>(p14 + 4));
        const float x29 = fin(at<float>(p14 + 8));
        const float x30 = fin(at<float>(p14 + 12));
        const float x31 = vusub(fin(at<float>(p13)), x27);
        x2 = vusub(fin(at<float>(p13 + 4)), x28);
        x3 = vusub(fin(at<float>(p13 + 8)), x29);
        const uint32_t p15 = at<int32_t>(fr + 24);
        const float x32 = vusub(x27, fin(at<float>(p15)));
        const float x33 = vusub(x28, fin(at<float>(p15 + 4)));
        const float x34 = vusub(x29, fin(at<float>(p15 + 8)));
        const float x35 = vusub(x30, fin(at<float>(p15 + 12)));
        const float x36 = vusub(vumul(x2, x34), vumul(x33, x3));
        const float x37 = vusub(vumul(x3, x32), vumul(x34, x31));
        const float x38 = vusub(vumul(x31, x33), vumul(x32, x2));
        const float x39 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38))));
        at<float>(p10) = vumul(x36, x39);
        at<float>(p10 + 4) = vumul(x37, x39);
        at<float>(p10 + 8) = vumul(x38, x39);
        at<float>(p10 + 12) = vusub(x35, x35);
        const uint32_t p16 = at<int32_t>(fr + 16);
        const float x40 = at<float>(p10);
        const float x41 = at<float>(p10 + 4);
        const float x42 = at<float>(p10 + 8);
        const float x43 = at<float>(p16);
        const float x44 = at<float>(p16 + 4);
        const float x45 = at<float>(p16 + 8);
        at<float>(p10) = x40;
        at<float>(p10 + 4) = x41;
        at<float>(p10 + 8) = x42;
        at<float>(p10 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x40), fin(x43)), vumul(fin(x41), fin(x44))), vumul(fin(x42), fin(x45))));
        slot::EntryModifiedManager((uint32_t)p9 + 88, n2, xd, nd, 0x1119788u);
        x4 = vusub(fin(x26), x30);
    }
    const uint32_t p17 = p3;
    const float x46 = at<float>(p17 + 4);
    const float x47 = at<float>(p17 + 8);
    const float x48 = at<float>(p17 + 12);
    const float x49 = at<float>(n4 + 4);
    const float x50 = at<float>(n4 + 8);
    const float x51 = at<float>(n4 + 12);
    const uint32_t p18 = fr;
    at<float>(p18) = vusub(fin(at<float>(p17)), fin(at<float>(n4)));
    at<float>(p18 + 4) = vusub(fin(x46), fin(x49));
    at<float>(p18 + 8) = vusub(fin(x47), fin(x50));
    at<float>(p18 + 12) = x48;
    const uint32_t p19 = fr;
    const float x52 = fin(at<float>(p19));
    const float x53 = fin(at<float>(p19 + 4));
    const float x54 = fin(at<float>(p19 + 8));
    const float x55 = at<float>(p19 + 12);
    const float x56 = vuadd(vuadd(vumul(1.0f, vumul(x52, x52)), vumul(1.0f, vumul(x53, x53))), vumul(1.0f, vumul(x54, x54)));
    const float x57 = vursqrt(1.0f, x56);
    const float x58 = vumul(x53, x57);
    const float x59 = vumul(x54, x57);
    const uint32_t p20 = fr;
    at<float>(p20) = vumul(x52, x57);
    at<float>(p20 + 4) = x58;
    at<float>(p20 + 8) = x59;
    at<float>(p20 + 12) = x55;
    vu.set(21, x58);
    vu.set(22, x59);
    vu.set(23, x55);
    vu.set(27, x51);
    vu.set(31, x56);
    float x60{};
    slot::GetQuaternionByAxisDirZY(n1, fr, p10, fr, x60, nd, 0x11197ccu);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    r_f0 = x60;
    return n4;
}

// GetCollisionDBPlaneNormalZQuaternion (0x1119800)
int32_t GetCollisionDBPlaneNormalZQuaternion(int32_t n1, gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    float x1 = vu.get(35);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 176;
    uint32_t n2{}, n3{}, nd{}, p2{}, p3{}, p4{}, n5{}, n6{}, n7{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{};
    int32_t n4{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{};
    n2 = p1->p_0004;
    n3 = n2 & 0xffffffu;
    n4 = n2 >> 24 & 0x7fu;
    p2 = slot::GetLayoutClass(p1->p_0000, fr, xd, nd, 0x1119854u);
    if ((int32_t)p1->p_0004 >= 0)
    {
        p3 = at<int32_t>(p2 + 372);
        p4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
        n5 = at<int32_t>(p4 + 8);
        n6 = at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84));
        n7 = n6 << 4;
        p5 = at<int32_t>(p3 + 132) + n7;
        if (at<uint8_t>(at<int32_t>(p3 + 120) + n6) == 0)
        {
            n8 = at<int32_t>(p4 + 24);
            p6 = at<int32_t>(p2 + 372);
            slot::manager_sub_01116108(n8, fr + 16, 0, p6 + 40, at<int32_t>(p6 + 36), at<int32_t>(p2 + 348), n5, at<int32_t>(p4 + 20), n8 + (n6 << 6), fr, xd, nd, 0x11199f4u);
            p7 = at<int32_t>(fr + 16);
            p8 = at<int32_t>(fr + 20);
            p9 = at<int32_t>(fr + 24);
            x5 = fin(at<float>(p7));
            x6 = fin(at<float>(p7 + 4));
            x7 = fin(at<float>(p7 + 8));
            x8 = fin(at<float>(p8));
            x9 = fin(at<float>(p8 + 4));
            x10 = fin(at<float>(p8 + 8));
            x11 = fin(at<float>(p9));
            x12 = fin(at<float>(p9 + 4));
            x13 = fin(at<float>(p9 + 8));
            x14 = vumul(vuadd(vuadd(x5, x8), x11), 0.3333333f);
            x15 = vumul(vuadd(vuadd(x6, x9), x12), 0.3333333f);
            x16 = vumul(vuadd(vuadd(x7, x10), x13), 0.3333333f);
            x17 = vusub(x5, x14);
            x18 = vusub(x6, x15);
            x19 = vusub(x7, x16);
            x20 = vusub(x8, x14);
            x21 = vusub(x9, x15);
            x22 = vusub(x10, x16);
            x23 = vusub(x11, x14);
            x24 = vusub(x12, x15);
            x25 = vusub(x13, x16);
            at<float>(p5) = x14;
            at<float>(p5 + 4) = x15;
            at<float>(p5 + 8) = x16;
            at<float>(p5 + 12) = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x17, x17), vumul(x18, x18)), vumul(x19, x19)), vuadd(vuadd(vumul(x20, x20), vumul(x21, x21)), vumul(x22, x22))), vuadd(vuadd(vumul(x23, x23), vumul(x24, x24)), vumul(x25, x25))));
            slot::EntryModifiedManager(p3 + 112, n6, xd, nd, 0x1119a78u);
            x1 = asfloat((uint32_t)(w1 >> 32));
        }
        vu.set(35, x1);
        n9 = manager_sub_01116698(p2, n6);
        p10 = at<int32_t>(p2 + 372);
        p11 = at<int32_t>(p10 + 108) + n7;
        if (at<uint8_t>(at<int32_t>(p10 + 96) + n6) != 0)
        {
            n10 = p5;
            n11 = p11;
            goto L_1119b84;
        }
        p12 = at<int32_t>(p2 + 388);
        p13 = at<int32_t>(p2 + 372);
        p14 = at<int32_t>(p12 + 32);
        slot::manager_sub_01116108(p12, fr + 48, fr + 64, p13 + 40, at<int32_t>(p13 + 36), at<int32_t>(p2 + 348), at<int32_t>(p14 + 8), at<int32_t>(p14 + 20), at<int32_t>(p14 + 24) + (n6 << 6), fr, xd, nd, 0x1119aecu);
        p15 = at<int32_t>(fr + 48);
        x26 = at<float>(p15 + 12);
        p16 = at<int32_t>(fr + 52);
        x27 = fin(at<float>(p16));
        x28 = fin(at<float>(p16 + 4));
        x29 = fin(at<float>(p16 + 8));
        x30 = fin(at<float>(p16 + 12));
        x31 = vusub(fin(at<float>(p15)), x27);
        x2 = vusub(fin(at<float>(p15 + 4)), x28);
        x3 = vusub(fin(at<float>(p15 + 8)), x29);
        p17 = at<int32_t>(fr + 56);
        x32 = vusub(x27, fin(at<float>(p17)));
        x33 = vusub(x28, fin(at<float>(p17 + 4)));
        x34 = vusub(x29, fin(at<float>(p17 + 8)));
        x35 = vusub(x30, fin(at<float>(p17 + 12)));
        x36 = vusub(vumul(x2, x34), vumul(x33, x3));
        x37 = vusub(vumul(x3, x32), vumul(x34, x31));
        x38 = vusub(vumul(x31, x33), vumul(x32, x2));
        x39 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38))));
        at<float>(p11) = vumul(x36, x39);
        at<float>(p11 + 4) = vumul(x37, x39);
        at<float>(p11 + 8) = vumul(x38, x39);
        at<float>(p11 + 12) = vusub(x35, x35);
        p18 = at<int32_t>(fr + 48);
        x40 = at<float>(p11);
        x41 = at<float>(p11 + 4);
        x42 = at<float>(p11 + 8);
        x43 = at<float>(p18);
        x44 = at<float>(p18 + 4);
        x45 = at<float>(p18 + 8);
        at<float>(p11) = x40;
        at<float>(p11 + 4) = x41;
        at<float>(p11 + 8) = x42;
        at<float>(p11 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x40), fin(x43)), vumul(fin(x41), fin(x44))), vumul(fin(x42), fin(x45))));
        n11 = p11;
        n12 = p10 + 88;
        n13 = n6;
        n10 = p5;
        x4 = vusub(fin(x26), x30);
    }
    else
    {
        n10 = slot::getLayoutClassCollisionIndepSurfBoundary(p2, n4, n3, fr, xd, nd, 0x1119870u);
        n9 = manager_sub_01115158(p2, n4, n3, fr);
        p19 = at<int32_t>(at<int32_t>(p2 + 372) + 36) + n4 * 96;
        p20 = at<int32_t>(p19 + 68) + (n3 << 4);
        if (at<uint8_t>(at<int32_t>(p19 + 56) + n3) != 0)
        {
            n11 = p20;
            goto L_1119b84;
        }
        slot::manager_sub_01114C70(fr + 16, fr + 32, p2, n4, n3, fr, xd, nd, 0x11198dcu);
        p21 = at<int32_t>(fr + 16);
        x46 = at<float>(p21 + 12);
        p22 = at<int32_t>(fr + 20);
        x47 = fin(at<float>(p22));
        x48 = fin(at<float>(p22 + 4));
        x49 = fin(at<float>(p22 + 8));
        x50 = fin(at<float>(p22 + 12));
        x51 = vusub(fin(at<float>(p21)), x47);
        x2 = vusub(fin(at<float>(p21 + 4)), x48);
        x3 = vusub(fin(at<float>(p21 + 8)), x49);
        p23 = at<int32_t>(fr + 24);
        x52 = vusub(x47, fin(at<float>(p23)));
        x53 = vusub(x48, fin(at<float>(p23 + 4)));
        x54 = vusub(x49, fin(at<float>(p23 + 8)));
        x55 = vusub(x50, fin(at<float>(p23 + 12)));
        x56 = vusub(vumul(x2, x54), vumul(x53, x3));
        x57 = vusub(vumul(x3, x52), vumul(x54, x51));
        x58 = vusub(vumul(x51, x53), vumul(x52, x2));
        x59 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58))));
        at<float>(p20) = vumul(x56, x59);
        at<float>(p20 + 4) = vumul(x57, x59);
        at<float>(p20 + 8) = vumul(x58, x59);
        at<float>(p20 + 12) = vusub(x55, x55);
        p24 = at<int32_t>(fr + 16);
        x60 = at<float>(p20);
        x61 = at<float>(p20 + 4);
        x62 = at<float>(p20 + 8);
        x63 = at<float>(p24);
        x64 = at<float>(p24 + 4);
        x65 = at<float>(p24 + 8);
        at<float>(p20) = x60;
        at<float>(p20 + 4) = x61;
        at<float>(p20 + 8) = x62;
        at<float>(p20 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x60), fin(x63)), vumul(fin(x61), fin(x64))), vumul(fin(x62), fin(x65))));
        n11 = p20;
        n12 = p19 + 48;
        n13 = n3;
        x4 = vusub(fin(x46), x50);
    }
    slot::EntryModifiedManager(n12, n13, xd, nd, 0x1119b84u);
L_1119b84:;
    x66 = at<float>(n10 + 12);
    x67 = at<float>(n9 + 12);
    x68 = vusub(fin(at<float>(n10 + 4)), fin(at<float>(n9 + 4)));
    x69 = vusub(fin(at<float>(n10 + 8)), fin(at<float>(n9 + 8)));
    p25 = fr;
    at<float>(p25) = vusub(fin(at<float>(n10)), fin(at<float>(n9)));
    at<float>(p25 + 4) = x68;
    at<float>(p25 + 8) = x69;
    at<float>(p25 + 12) = x66;
    vu.set(21, x68);
    vu.set(22, x69);
    vu.set(23, x66);
    vu.set(27, x67);
    slot::GetPlaneFittingVector(fr, n11, fr, xd, nd, 0x1119ba4u);
    p26 = fr;
    x70 = fin(at<float>(p26));
    x71 = fin(at<float>(p26 + 4));
    x72 = fin(at<float>(p26 + 8));
    x73 = at<float>(p26 + 12);
    x74 = vuadd(vuadd(vumul(1.0f, vumul(x70, x70)), vumul(1.0f, vumul(x71, x71))), vumul(1.0f, vumul(x72, x72)));
    x75 = vursqrt(1.0f, x74);
    x76 = vumul(x71, x75);
    x77 = vumul(x72, x75);
    p27 = fr;
    at<float>(p27) = vumul(x70, x75);
    at<float>(p27 + 4) = x76;
    at<float>(p27 + 8) = x77;
    at<float>(p27 + 12) = x73;
    vu.set(21, x76);
    vu.set(22, x77);
    vu.set(23, x73);
    vu.set(31, x74);
    n14 = slot::GetQuaternionByAxisDirZY(n1, n11, fr, fr, x78, nd, 0x1119bd8u);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    r_f0 = x78;
    return n14;
}

// GetCollisionEdgeHangQuaternion (0x1119c08)
int32_t GetCollisionEdgeHangQuaternion(gptr<S1719> p1, gptr<S5082> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    const uint32_t n2 = p2->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    const int32_t n5 = p2->i32_0008;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1119c68u);
    uint32_t p6{};
    if (p2->i32_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n6 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr + 48, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n6, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n6 + 84)) << 6), fr, xd, nd, 0x1119cf0u);
        p6 = n5 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p3, n4, n3, fr, xd, nd, 0x1119ca4u);
        p6 = n5 << 2;
    }
    const int32_t n7 = at<int32_t>(p6 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 48 + p6);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 48 + (n7 << 2));
    const uint32_t p7 = at<int32_t>(fr + 4);
    const uint32_t p8 = at<int32_t>(fr);
    const float x3 = at<float>(p7 + 4);
    const float x4 = at<float>(p7 + 8);
    const float x5 = at<float>(p7 + 12);
    const float x6 = at<float>(p8 + 4);
    const float x7 = at<float>(p8 + 8);
    at<float>(fr + 16) = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    at<int32_t>(fr + 20) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = fin(g::f32_001e0fb0);
    const float x12 = fin(g::f32_001e0fb4);
    const float x13 = fin(g::f32_001e0fb8);
    at<float>(fr + 32) = vusub(vumul(x9, x13), vumul(x12, x10));
    at<float>(fr + 36) = vusub(vumul(x10, x11), vumul(x13, x8));
    at<float>(fr + 40) = vusub(vumul(x8, x12), vumul(x11, x9));
    at<float>(fr + 44) = vusub(x2, x2);
    if (n1 != 0)
    {
        const float x14 = at<float>(fr + 36);
        const float x15 = at<float>(fr + 40);
        const float x16 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), -1.0f);
        at<float>(fr + 36) = vumul(fin(x14), -1.0f);
        at<float>(fr + 40) = vumul(fin(x15), -1.0f);
        at<float>(fr + 44) = x16;
    }
    const uint32_t p9 = fr + 32;
    const float x17 = fin(at<float>(p9));
    const float x18 = fin(at<float>(p9 + 4));
    const float x19 = fin(at<float>(p9 + 8));
    const float x20 = at<float>(p9 + 12);
    const float x21 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x17, x17)), vumul(1.0f, vumul(x18, x18))), vumul(1.0f, vumul(x19, x19))));
    const uint32_t p10 = fr + 32;
    at<float>(p10) = vumul(x17, x21);
    at<float>(p10 + 4) = vumul(x18, x21);
    at<float>(p10 + 8) = vumul(x19, x21);
    at<float>(p10 + 12) = x20;
    float x22{};
    const int32_t n8 = GetYRotQuaternionFromDir(p1, fr + 32, x22);
    r_f0 = x22;
    return n8;
}

// GetCollisionEdgePointerGlobalVerticalPlane (0x1119de0)
int32_t GetCollisionEdgePointerGlobalVerticalPlane(gptr<S5083> p1, gptr<S5084> p2, gptr<S5085> p3, gptr<S5086> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 208;
    uint32_t n1{}, nd{}, p5{}, p6{}, n4{}, p7{}, n5{}, p8{}, p9{}, n9{}, n10{}, p10{}, p11{}, p12{}, n13{}, n14{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{};
    int32_t n2{}, n3{}, n6{}, n7{}, n8{}, n11{}, n12{}, n15{}, n16{}, n17{}, n18{}, n19{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{};
    gptr<S9782> p25{}, p27{};
    gptr<S1105> p26{};
    n1 = p4->i32_0004;
    n2 = n1 & 0xffffffu;
    n3 = n1 >> 24 & 0x7fu;
    p5 = slot::GetLayoutClass(p4->i32_0000, fr, xd, nd, 0x1119e38u);
    if (p4->i32_0004 >= 0)
    {
        p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
        n4 = at<int32_t>(p6 + 8);
        p7 = at<int32_t>(p5 + 372);
        n5 = at<int32_t>(n3 * 144 + n4 + 84);
        slot::manager_sub_01116108(n5, fr, 0, p7 + 40, at<int32_t>(p7 + 36), at<int32_t>(p5 + 348), n4, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n2 << 2) + n5) << 6), fr, xd, nd, 0x1119ebcu);
        n6 = p4->i32_0008;
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p5, n3, n2, fr, xd, nd, 0x1119e58u);
        n6 = p4->i32_0008;
    }
    p8 = n6 << 2;
    n7 = at<int32_t>(fr + p8);
    p9 = at<int32_t>(p8 + 18437272) << 2;
    n8 = at<int32_t>(p9 + 18437272);
    p1->p_0004 = at<int32_t>(fr + p9);
    p1->p_0000 = n7;
    n9 = p4->i32_0004;
    n10 = n9 & 0xffffffu;
    n11 = at<int32_t>(fr + (n8 << 2));
    n12 = n9 >> 24 & 0x7fu;
    p10 = slot::GetLayoutClass(p4->i32_0000, fr, xd, nd, 0x1119f24u);
    if (p4->i32_0004 >= 0)
    {
        p11 = at<int32_t>(p10 + 372);
        p12 = at<int32_t>(at<int32_t>(p10 + 388) + 32);
        n13 = at<int32_t>(p12 + 8);
        n14 = at<int32_t>((n10 << 2) + at<int32_t>(n12 * 144 + n13 + 84));
        p13 = at<int32_t>(p11 + 108) + (n14 << 4);
        if (at<uint8_t>(at<int32_t>(p11 + 96) + n14) != 0)
        {
            n15 = p13;
            goto L_111a130;
        }
        n16 = at<int32_t>(p12 + 24);
        p14 = at<int32_t>(p10 + 372);
        slot::manager_sub_01116108(n16, fr + 80, fr + 96, p14 + 40, at<int32_t>(p14 + 36), at<int32_t>(p10 + 348), n13, at<int32_t>(p12 + 20), n16 + (n14 << 6), fr, xd, nd, 0x111a098u);
        p15 = at<int32_t>(fr + 80);
        x5 = at<float>(p15 + 12);
        p16 = at<int32_t>(fr + 84);
        x6 = fin(at<float>(p16));
        x7 = fin(at<float>(p16 + 4));
        x8 = fin(at<float>(p16 + 8));
        x9 = fin(at<float>(p16 + 12));
        x10 = vusub(fin(at<float>(p15)), x6);
        x2 = vusub(fin(at<float>(p15 + 4)), x7);
        x3 = vusub(fin(at<float>(p15 + 8)), x8);
        p17 = at<int32_t>(fr + 88);
        x11 = vusub(x6, fin(at<float>(p17)));
        x12 = vusub(x7, fin(at<float>(p17 + 4)));
        x13 = vusub(x8, fin(at<float>(p17 + 8)));
        x14 = vusub(x9, fin(at<float>(p17 + 12)));
        x15 = vusub(vumul(x2, x13), vumul(x12, x3));
        x16 = vusub(vumul(x3, x11), vumul(x13, x10));
        x17 = vusub(vumul(x10, x12), vumul(x11, x2));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)));
        x18 = vursqrt(1.0f, x1);
        at<float>(p13) = vumul(x15, x18);
        at<float>(p13 + 4) = vumul(x16, x18);
        at<float>(p13 + 8) = vumul(x17, x18);
        at<float>(p13 + 12) = vusub(x14, x14);
        p18 = at<int32_t>(fr + 80);
        x19 = at<float>(p13);
        x20 = at<float>(p13 + 4);
        x21 = at<float>(p13 + 8);
        x22 = at<float>(p18);
        x23 = at<float>(p18 + 4);
        x24 = at<float>(p18 + 8);
        at<float>(p13) = x19;
        at<float>(p13 + 4) = x20;
        at<float>(p13 + 8) = x21;
        at<float>(p13 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x19), fin(x22)), vumul(fin(x20), fin(x23))), vumul(fin(x21), fin(x24))));
        n17 = p11 + 88;
        n18 = n14;
        n15 = p13;
        x4 = vusub(fin(x5), x9);
    }
    else
    {
        p19 = at<int32_t>(at<int32_t>(p10 + 372) + 36) + n12 * 96;
        p20 = at<int32_t>(p19 + 68) + (n10 << 4);
        if (at<uint8_t>(at<int32_t>(p19 + 56) + n10) != 0)
        {
            n15 = p20;
            goto L_111a130;
        }
        slot::manager_sub_01114C70(fr + 48, fr + 64, p10, n12, n10, fr, xd, nd, 0x1119f80u);
        p21 = at<int32_t>(fr + 48);
        x25 = at<float>(p21 + 12);
        p22 = at<int32_t>(fr + 52);
        x26 = fin(at<float>(p22));
        x27 = fin(at<float>(p22 + 4));
        x28 = fin(at<float>(p22 + 8));
        x29 = fin(at<float>(p22 + 12));
        x30 = vusub(fin(at<float>(p21)), x26);
        x2 = vusub(fin(at<float>(p21 + 4)), x27);
        x3 = vusub(fin(at<float>(p21 + 8)), x28);
        p23 = at<int32_t>(fr + 56);
        x31 = vusub(x26, fin(at<float>(p23)));
        x32 = vusub(x27, fin(at<float>(p23 + 4)));
        x33 = vusub(x28, fin(at<float>(p23 + 8)));
        x34 = vusub(x29, fin(at<float>(p23 + 12)));
        x35 = vusub(vumul(x2, x33), vumul(x32, x3));
        x36 = vusub(vumul(x3, x31), vumul(x33, x30));
        x37 = vusub(vumul(x30, x32), vumul(x31, x2));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37)));
        x38 = vursqrt(1.0f, x1);
        at<float>(p20) = vumul(x35, x38);
        at<float>(p20 + 4) = vumul(x36, x38);
        at<float>(p20 + 8) = vumul(x37, x38);
        at<float>(p20 + 12) = vusub(x34, x34);
        p24 = at<int32_t>(fr + 48);
        x39 = at<float>(p20);
        x40 = at<float>(p20 + 4);
        x41 = at<float>(p20 + 8);
        x42 = at<float>(p24);
        x43 = at<float>(p24 + 4);
        x44 = at<float>(p24 + 8);
        at<float>(p20) = x39;
        at<float>(p20 + 4) = x40;
        at<float>(p20 + 8) = x41;
        at<float>(p20 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x39), fin(x42)), vumul(fin(x40), fin(x43))), vumul(fin(x41), fin(x44))));
        n17 = p19 + 48;
        n18 = n10;
        n15 = p20;
        x4 = vusub(fin(x25), x29);
    }
    slot::EntryModifiedManager(n17, n18, xd, nd, 0x111a130u);
L_111a130:;
    vu.set(31, x1);
    iosGetStabXZVector(fr + 32, n15);
    x45 = vu.get(31);
    x46 = fin(x45);
    CompletePlaneD(fr + 32, p1->p_0000);
    GetPlaneFittingPoint(fr + 16, fr + 32, p1->p_0004);
    p25 = p1->p_0000;
    x47 = p25->f32_0004;
    x48 = p25->f32_0008;
    x49 = p25->f32_000c;
    x50 = at<float>(fr + 20);
    x51 = at<float>(fr + 24);
    at<float>(fr + 48) = vusub(fin(p25->f32_0000), fin(at<float>(fr + 16)));
    at<float>(fr + 52) = vusub(fin(x47), fin(x50));
    at<float>(fr + 56) = vusub(fin(x48), fin(x51));
    at<float>(fr + 60) = x49;
    x52 = fin(at<float>(fr + 48));
    x53 = fin(at<float>(fr + 56));
    x54 = x53 * x53;
    x55 = x52 * x52 + x54;
    if (x55 < 0.009999998f)
        n19 = 0;
    else
    {
        x56 = fin(at<float>(fr + 52));
        x54 = fdiv(x56 * x56, x55);
        if (31.359999f < x54)
        {
            n19 = 0;
            goto L_111a2b0;
        }
        p26 = p1->p_0004;
        p27 = p1->p_0000;
        x57 = p26->f32_0004;
        x58 = p26->f32_0008;
        x59 = p26->f32_000c;
        x60 = p27->f32_0004;
        x61 = p27->f32_0008;
        p2->f32_0000 = vusub(fin(p26->f32_0000), fin(p27->f32_0000));
        p2->f32_0004 = vusub(fin(x57), fin(x60));
        p2->f32_0008 = vusub(fin(x58), fin(x61));
        p2->f32_000c = x59;
        x62 = fin(p2->f32_0000);
        x63 = fin(p2->f32_0004);
        x64 = fin(p2->f32_0008);
        x65 = fin(g::f32_001e0fb0);
        x66 = fin(g::f32_001e0fb4);
        x67 = fin(g::f32_001e0fb8);
        x68 = vusub(x46, x46);
        p3->f32_0000 = vusub(vumul(x63, x67), vumul(x66, x64));
        p3->f32_0004 = vusub(vumul(x64, x65), vumul(x67, x62));
        p3->f32_0008 = vusub(vumul(x62, x66), vumul(x65, x63));
        p3->f32_000c = x68;
        x69 = p3->f32_0000;
        x70 = p3->f32_0004;
        x71 = p3->f32_0008;
        x72 = p27->f32_0000;
        x73 = p27->f32_0004;
        x74 = p27->f32_0008;
        p3->f32_0000 = x69;
        p3->f32_0004 = x70;
        p3->f32_0008 = x71;
        p3->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x69), fin(x72)), vumul(fin(x70), fin(x73))), vumul(fin(x71), fin(x74))));
        vu.set(31, x68);
        x54 = GetPlaneFittingPointForUnnormalizedPlane(fr + 16, p3, n11);
        x75 = fin(vu.get(31));
        x76 = at<float>(fr + 20);
        x77 = at<float>(fr + 24);
        x78 = at<float>(fr + 28);
        x79 = p27->f32_0004;
        x80 = p27->f32_0008;
        at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(p27->f32_0000));
        at<float>(fr + 36) = vusub(fin(x76), fin(x79));
        at<float>(fr + 40) = vusub(fin(x77), fin(x80));
        at<float>(fr + 44) = x78;
        x81 = fin(p2->f32_0000);
        x82 = fin(p2->f32_0004);
        x83 = fin(p2->f32_0008);
        x84 = fin(at<float>(fr + 32));
        x85 = fin(at<float>(fr + 36));
        x86 = fin(at<float>(fr + 40));
        p3->f32_0000 = vusub(vumul(x82, x86), vumul(x85, x83));
        p3->f32_0004 = vusub(vumul(x83, x84), vumul(x86, x81));
        p3->f32_0008 = vusub(vumul(x81, x85), vumul(x84, x82));
        p3->f32_000c = vusub(x75, x75);
        x87 = fin(p3->f32_0000);
        x88 = fin(p3->f32_0004);
        x89 = fin(p3->f32_0008);
        x90 = p3->f32_000c;
        x45 = vuadd(vuadd(vumul(1.0f, vumul(x87, x87)), vumul(1.0f, vumul(x88, x88))), vumul(1.0f, vumul(x89, x89)));
        x91 = vursqrt(1.0f, x45);
        p3->f32_0000 = vumul(x87, x91);
        p3->f32_0004 = vumul(x88, x91);
        p3->f32_0008 = vumul(x89, x91);
        p3->f32_000c = x90;
        x92 = p3->f32_0000;
        x93 = p3->f32_0004;
        x94 = p3->f32_0008;
        x95 = p27->f32_0000;
        x96 = p27->f32_0004;
        x97 = p27->f32_0008;
        p3->f32_0000 = x92;
        p3->f32_0004 = x93;
        p3->f32_0008 = x94;
        p3->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x92), fin(x95)), vumul(fin(x93), fin(x96))), vumul(fin(x94), fin(x97))));
        n19 = 1;
    }
L_111a2b0:;
    vu.set(31, x45);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    r_f0 = x54;
    return n19;
}

// GetCollisionEdgePointerHVPlane (0x111a2d8)
int32_t GetCollisionEdgePointerHVPlane(gptr<S5087> p1, int32_t n1, gptr<S5088> p2, gptr<S5089> p3, gptr<S5086> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 160;
    uint32_t n2{}, n3{}, nd{}, p5{}, p6{}, p7{}, n5{}, n6{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{};
    int32_t n4{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{};
    q128 q1{}, q2{};
    n2 = p4->i32_0004;
    n3 = n2 & 0xffffffu;
    n4 = n2 >> 24 & 0x7fu;
    p5 = slot::GetLayoutClass(p4->i32_0000, fr, xd, nd, 0x111a338u);
    if (p4->i32_0004 >= 0)
    {
        p6 = at<int32_t>(p5 + 372);
        p7 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
        n5 = at<int32_t>(p7 + 8);
        n6 = at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84));
        p8 = at<int32_t>(p6 + 108) + (n6 << 4);
        if (at<uint8_t>(at<int32_t>(p6 + 96) + n6) != 0)
            goto L_111a540;
        n7 = at<int32_t>(p7 + 24);
        p9 = at<int32_t>(p5 + 372);
        slot::manager_sub_01116108(n7, fr + 32, fr + 48, p9 + 40, at<int32_t>(p9 + 36), at<int32_t>(p5 + 348), n5, at<int32_t>(p7 + 20), n7 + (n6 << 6), fr, xd, nd, 0x111a4a8u);
        p10 = at<int32_t>(fr + 32);
        x5 = at<float>(p10 + 12);
        p11 = at<int32_t>(fr + 36);
        x6 = fin(at<float>(p11));
        x7 = fin(at<float>(p11 + 4));
        x8 = fin(at<float>(p11 + 8));
        x9 = fin(at<float>(p11 + 12));
        x10 = vusub(fin(at<float>(p10)), x6);
        x2 = vusub(fin(at<float>(p10 + 4)), x7);
        x3 = vusub(fin(at<float>(p10 + 8)), x8);
        p12 = at<int32_t>(fr + 40);
        x11 = vusub(x6, fin(at<float>(p12)));
        x12 = vusub(x7, fin(at<float>(p12 + 4)));
        x13 = vusub(x8, fin(at<float>(p12 + 8)));
        x14 = vusub(x9, fin(at<float>(p12 + 12)));
        x15 = vusub(vumul(x2, x13), vumul(x12, x3));
        x16 = vusub(vumul(x3, x11), vumul(x13, x10));
        x17 = vusub(vumul(x10, x12), vumul(x11, x2));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x15, x15)), vumul(1.0f, vumul(x16, x16))), vumul(1.0f, vumul(x17, x17)));
        x18 = vursqrt(1.0f, x1);
        at<float>(p8) = vumul(x15, x18);
        at<float>(p8 + 4) = vumul(x16, x18);
        at<float>(p8 + 8) = vumul(x17, x18);
        at<float>(p8 + 12) = vusub(x14, x14);
        p13 = at<int32_t>(fr + 32);
        x19 = at<float>(p8);
        x20 = at<float>(p8 + 4);
        x21 = at<float>(p8 + 8);
        x22 = at<float>(p13);
        x23 = at<float>(p13 + 4);
        x24 = at<float>(p13 + 8);
        at<float>(p8) = x19;
        at<float>(p8 + 4) = x20;
        at<float>(p8 + 8) = x21;
        at<float>(p8 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x19), fin(x22)), vumul(fin(x20), fin(x23))), vumul(fin(x21), fin(x24))));
        n8 = p6 + 88;
        n9 = n6;
        n10 = p8;
        x4 = vusub(fin(x5), x9);
    }
    else
    {
        p14 = at<int32_t>(at<int32_t>(p5 + 372) + 36) + n4 * 96;
        p8 = at<int32_t>(p14 + 68) + (n3 << 4);
        if (at<uint8_t>(at<int32_t>(p14 + 56) + n3) != 0)
            goto L_111a540;
        slot::manager_sub_01114C70(fr, fr + 16, p5, n4, n3, fr, xd, nd, 0x111a394u);
        p15 = at<int32_t>(fr);
        x25 = at<float>(p15 + 12);
        p16 = at<int32_t>(fr + 4);
        x26 = fin(at<float>(p16));
        x27 = fin(at<float>(p16 + 4));
        x28 = fin(at<float>(p16 + 8));
        x29 = fin(at<float>(p16 + 12));
        x30 = vusub(fin(at<float>(p15)), x26);
        x2 = vusub(fin(at<float>(p15 + 4)), x27);
        x3 = vusub(fin(at<float>(p15 + 8)), x28);
        p17 = at<int32_t>(fr + 8);
        x31 = vusub(x26, fin(at<float>(p17)));
        x32 = vusub(x27, fin(at<float>(p17 + 4)));
        x33 = vusub(x28, fin(at<float>(p17 + 8)));
        x34 = vusub(x29, fin(at<float>(p17 + 12)));
        x35 = vusub(vumul(x2, x33), vumul(x32, x3));
        x36 = vusub(vumul(x3, x31), vumul(x33, x30));
        x37 = vusub(vumul(x30, x32), vumul(x31, x2));
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x35, x35)), vumul(1.0f, vumul(x36, x36))), vumul(1.0f, vumul(x37, x37)));
        x38 = vursqrt(1.0f, x1);
        at<float>(p8) = vumul(x35, x38);
        at<float>(p8 + 4) = vumul(x36, x38);
        at<float>(p8 + 8) = vumul(x37, x38);
        at<float>(p8 + 12) = vusub(x34, x34);
        p18 = at<int32_t>(fr);
        x39 = at<float>(p8);
        x40 = at<float>(p8 + 4);
        x41 = at<float>(p8 + 8);
        x42 = at<float>(p18);
        x43 = at<float>(p18 + 4);
        x44 = at<float>(p18 + 8);
        at<float>(p8) = x39;
        at<float>(p8 + 4) = x40;
        at<float>(p8 + 8) = x41;
        at<float>(p8 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x39), fin(x42)), vumul(fin(x40), fin(x43))), vumul(fin(x41), fin(x44))));
        n8 = p14 + 48;
        n9 = n3;
        n10 = p8;
        x4 = vusub(fin(x25), x29);
    }
    slot::EntryModifiedManager(n8, n9, xd, nd, 0x111a540u);
    p8 = n10;
L_111a540:;
    x45 = fin(at<float>(p8 + 4));
    if (x45 >= 0.0f)
    {
        if (0.95f < x45)
        {
            n11 = 0;
            x46 = 0.95f;
            goto L_111a708;
        }
    }
    else if (x45 < -0.95f)
    {
        n11 = 0;
        x46 = -0.95f;
        goto L_111a708;
    }
    vu.set(31, x1);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    n11 = GetCollisionEdgePointerGlobalVerticalPlane(fr, fr + 16, fr + 32, p4, fr, x46);
    x1 = vu.get(31);
    x47 = fin(x1);
    x2 = vu.get(73);
    x3 = vu.get(74);
    x4 = vu.get(75);
    w1 = vu.hget(2);
    n12 = at<int32_t>(fr);
    if (n11 != 0)
    {
        n13 = at<int32_t>(fr + 4);
        if (n1 != 0)
            at<q128>(n1) = at<q128>(fr + 32);
        p19 = fr + 16;
        x48 = fin(at<float>(p19));
        x49 = fin(at<float>(p19 + 4));
        x50 = fin(at<float>(p19 + 8));
        p20 = fr + 32;
        x51 = fin(at<float>(p20));
        x52 = fin(at<float>(p20 + 4));
        x53 = fin(at<float>(p20 + 8));
        at<float>(fr + 48) = vusub(vumul(x49, x53), vumul(x52, x50));
        at<float>(fr + 52) = vusub(vumul(x50, x51), vumul(x53, x48));
        at<float>(fr + 56) = vusub(vumul(x48, x52), vumul(x51, x49));
        at<float>(fr + 60) = vusub(x47, x47);
        x54 = fin(at<float>(fr + 48));
        x55 = fin(at<float>(fr + 52));
        x56 = fin(at<float>(fr + 56));
        x57 = at<float>(fr + 60);
        x58 = vuadd(vuadd(vumul(1.0f, vumul(x54, x54)), vumul(1.0f, vumul(x55, x55))), vumul(1.0f, vumul(x56, x56)));
        x59 = vursqrt(1.0f, x58);
        at<float>(fr + 48) = vumul(x54, x59);
        at<float>(fr + 52) = vumul(x55, x59);
        at<float>(fr + 56) = vumul(x56, x59);
        at<float>(fr + 60) = x57;
        x46 = at<float>(fr + 52);
        n11 = fin(x46) < 0.0f ? -1 : 1;
        q1 = at<q128>(fr + 48);
        if (p1 != 0)
        {
            p1->q_0000 = q1;
            x60 = p1->f32_0000;
            x61 = p1->f32_0004;
            x62 = p1->f32_0008;
            x63 = at<float>(n12);
            x64 = at<float>(n12 + 4);
            x65 = at<float>(n12 + 8);
            p1->f32_0000 = x60;
            p1->f32_0004 = x61;
            p1->f32_0008 = x62;
            p1->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x60), fin(x63)), vumul(fin(x61), fin(x64))), vumul(fin(x62), fin(x65))));
        }
        x66 = fin(g::f32_001e0fb0);
        x67 = fin(g::f32_001e0fb4);
        x68 = fin(g::f32_001e0fb8);
        p21 = fr + 32;
        x69 = fin(at<float>(p21));
        x70 = fin(at<float>(p21 + 4));
        x71 = fin(at<float>(p21 + 8));
        at<float>(fr + 64) = vusub(vumul(x67, x71), vumul(x70, x68));
        at<float>(fr + 68) = vusub(vumul(x68, x69), vumul(x71, x66));
        at<float>(fr + 72) = vusub(vumul(x66, x70), vumul(x69, x67));
        at<float>(fr + 76) = vusub(x58, x58);
        x72 = fin(at<float>(fr + 64));
        x73 = fin(at<float>(fr + 68));
        x74 = fin(at<float>(fr + 72));
        x75 = at<float>(fr + 76);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x72, x72)), vumul(1.0f, vumul(x73, x73))), vumul(1.0f, vumul(x74, x74)));
        x76 = vursqrt(1.0f, x1);
        at<float>(fr + 64) = vumul(x72, x76);
        at<float>(fr + 68) = vumul(x73, x76);
        at<float>(fr + 72) = vumul(x74, x76);
        at<float>(fr + 76) = x75;
        q2 = at<q128>(fr + 64);
        if (p3 != 0)
        {
            p3->q_0000 = q2;
            x77 = p3->f32_0000;
            x78 = p3->f32_0004;
            x79 = p3->f32_0008;
            x80 = at<float>(n13);
            x81 = at<float>(n13 + 4);
            x82 = at<float>(n13 + 8);
            p3->f32_0000 = x77;
            p3->f32_0004 = x78;
            p3->f32_0008 = x79;
            p3->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x77), fin(x80)), vumul(fin(x78), fin(x81))), vumul(fin(x79), fin(x82))));
        }
        if (p2 == 0)
            w1 = q2.hi;
        else
        {
            p22 = fr + 64;
            x83 = at<float>(p22 + 4);
            x84 = at<float>(p22 + 8);
            x85 = at<float>(p22 + 12);
            p2->f32_0000 = vumul(fin(at<float>(p22)), -1.0f);
            p2->f32_0004 = vumul(fin(x83), -1.0f);
            p2->f32_0008 = vumul(fin(x84), -1.0f);
            p2->f32_000c = x85;
            x86 = p2->f32_0000;
            x87 = p2->f32_0004;
            x88 = p2->f32_0008;
            x89 = at<float>(n12);
            x90 = at<float>(n12 + 4);
            x91 = at<float>(n12 + 8);
            p2->f32_0000 = x86;
            p2->f32_0004 = x87;
            p2->f32_0008 = x88;
            p2->f32_000c = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x86), fin(x89)), vumul(fin(x87), fin(x90))), vumul(fin(x88), fin(x91))));
            w1 = q2.hi;
            x46 = -1.0f;
        }
    }
L_111a708:;
    vu.set(31, x1);
    vu.set(73, x2);
    vu.set(74, x3);
    vu.set(75, x4);
    vu.hset(2, w1);
    r_f0 = x46;
    return n11;
}

// GetCollisionEdgePointerOtherSideDBData (0x111a738)
int32_t GetCollisionEdgePointerOtherSideDBData(gptr<S5090> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a764u);
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a844u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        uint32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->p_0000;
        const uint32_t p6 = (uint32_t)p2->p_0008 * 12 + n5;
        int32_t n7 = at<int32_t>(p6 + 4);
        int32_t n8{};
        if (n7 == -1)
            n8 = 0;
        else
        {
            p1->i32_0000 = n6;
            const int32_t n9 = at<int32_t>(p6 + 8);
            uint32_t n10 = n9 << 24;
            if (n9 < 0)
            {
                n10 = n10 | n7;
                n7 = INT32_MIN;
            }
            p1->i32_0004 = n10 | n7;
            n8 = 1;
        }
        if (n8 == 0)
            return 0;
        return 1;
    }
    const uint32_t n12 = p2->p_0004;
    const uint32_t p7 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111a7a8u);
    const int32_t n13 = p2->p_0000;
    const uint32_t p8 = ((uint32_t)p2->p_0008 << 2) + (at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p7 + 388) + 32) + 8) + (n12 >> 24 & 0x7fu) * 144 + 20) + (n12 & 0xffffffu) * 20 + 8);
    int32_t n14{};
    if ((at<uint16_t>(p8) & 0x8000u) != 0)
        n14 = 0;
    else
    {
        p1->i32_0000 = n13;
        p1->i32_0004 = at<uint16_t>(p8 + 2) | 0x80000000u;
        n14 = 1;
    }
    if (n14 != 0)
        return 1;
    return 0;
}

// GetCollisionDBNext3 (0x111ad90)
int32_t GetCollisionDBNext3(gptr<S5098> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111adbcu);
    int32_t n8{};
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111aebcu);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->p_0000;
        uint32_t p6 = n5;
        uint32_t p7 = p1;
        int32_t n7 = 2;
        n8 = 0;
        for (;;)
        {
            int32_t n9{};
            if (at<int32_t>(p6) != 0)
                n9 = p7;
            else
            {
                const int32_t n10 = at<int32_t>(p6 + 4);
                int32_t n11{};
                if (n10 == -1)
                    n11 = 0;
                else
                {
                    at<int32_t>(p7) = n6;
                    const int32_t n12 = at<int32_t>(p6 + 8);
                    if (n12 >= 0)
                        at<int32_t>(p7 + 4) = n12 << 24 | n10;
                    else
                        at<int32_t>(p7 + 4) = (n12 & 0x7fffffffu) << 24 | n10 | 0x80000000u;
                    n11 = 1;
                }
                if (n11 == 0)
                    n9 = p7;
                else
                {
                    n9 = p7 + 8;
                    n8 += 1;
                }
            }
            if (n7 - 1 == -1)
                break;
            p6 += 12;
            p7 = n9;
            n7 -= 1;
        }
        return n8;
    }
    const uint32_t n13 = p2->p_0004;
    const uint32_t p8 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111ae00u);
    const int32_t n14 = p2->p_0000;
    uint32_t p9 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p8 + 388) + 32) + 8) + (n13 >> 24 & 0x7fu) * 144 + 20) + (n13 & 0xffffffu) * 20 + 8;
    uint32_t p10 = p1;
    int32_t n15 = 2;
    n8 = 0;
    for (;;)
    {
        const uint32_t n16 = at<uint16_t>(p9);
        int32_t n17{};
        if ((n16 & 0x7fffu) != 0)
            n17 = p10;
        else
        {
            int32_t n18{};
            if ((n16 & 0x8000u) != 0)
                n18 = 0;
            else
            {
                at<int32_t>(p10) = n14;
                at<int32_t>(p10 + 4) = at<uint16_t>(p9 + 2) | 0x80000000u;
                n18 = 1;
            }
            if (n18 == 0)
                n17 = p10;
            else
            {
                n17 = p10 + 8;
                n8 += 1;
            }
        }
        if (n15 - 1 == -1)
            break;
        p9 += 4;
        p10 = n17;
        n15 -= 1;
    }
    return n8;
}

// GetCollisionDBNext3Direct (0x111afe0)
int32_t GetCollisionDBNext3Direct(gptr<S5099> p1, gptr<S5100> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b00cu);
    int32_t n8{};
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->i32_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b104u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if (p2->i32_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        const int32_t n6 = p2->i32_0000;
        uint32_t p6 = n5;
        uint32_t p7 = p1;
        int32_t n7 = 2;
        n8 = 0;
        for (;;)
        {
            const int32_t n9 = at<int32_t>(p6 + 4);
            int32_t n10{};
            if (n9 == -1)
                n10 = 0;
            else
            {
                at<int32_t>(p7) = n6;
                const int32_t n11 = at<int32_t>(p6 + 8);
                if (n11 >= 0)
                    at<int32_t>(p7 + 4) = n11 << 24 | n9;
                else
                    at<int32_t>(p7 + 4) = (n11 & 0x7fffffffu) << 24 | n9 | 0x80000000u;
                n10 = 1;
            }
            if (n10 == 0)
                at<int32_t>(p7) = 0;
            else
                n8 = 1;
            if (n7 - 1 == -1)
                break;
            p6 += 12;
            p7 += 8;
            n7 -= 1;
        }
        return n8;
    }
    const uint32_t n12 = p2->i32_0004;
    const uint32_t p8 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111b050u);
    const int32_t n13 = p2->i32_0000;
    uint32_t p9 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p8 + 388) + 32) + 8) + (n12 >> 24 & 0x7fu) * 144 + 20) + (n12 & 0xffffffu) * 20 + 8;
    uint32_t p10 = p1;
    int32_t n14 = 2;
    n8 = 0;
    for (;;)
    {
        int32_t n15{};
        if ((at<uint16_t>(p9) & 0x8000u) != 0)
            n15 = 0;
        else
        {
            at<int32_t>(p10) = n13;
            at<int32_t>(p10 + 4) = at<uint16_t>(p9 + 2) | 0x80000000u;
            n15 = 1;
        }
        if (n15 == 0)
            at<int32_t>(p10) = 0;
        else
            n8 = 1;
        if (n14 - 1 == -1)
            break;
        p9 += 4;
        p10 += 8;
        n14 -= 1;
    }
    return n8;
}

// GetCollisionDBEdgeInfo (0x111b228)
void GetCollisionDBEdgeInfo(gptr<S5105> p1, gptr<S1105> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const uint32_t n1 = p2->u8_0007;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b254u);
    if (at<uint8_t>(at<int32_t>(at<int32_t>(at<int32_t>(p3 + 388) + 32) + 8) + (n1 & 0x7fu) * 144 + 8) == 0)
    {
        const uint32_t n2 = p2->p_0004;
        const int32_t n3 = n2 & 0xffffffu;
        const int32_t n4 = n2 >> 24 & 0x7fu;
        const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b334u);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        int32_t n5{};
        if ((int32_t)p2->p_0004 >= 0)
            n5 = at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + 24;
        else
            n5 = at<int32_t>(at<int32_t>(p5 + 8) + n4 * 144 + 20) + n3 * 52 + 12;
        uint32_t p6 = p1;
        int32_t n6 = 0;
        for (;;)
        {
            at<int32_t>(p6) = p2->p_0000;
            const int32_t n7 = p2->p_0004;
            at<int32_t>(p6 + 8) = n6;
            at<int32_t>(p6 + 4) = n7;
            at<int32_t>(p6 + 12) = at<int32_t>(n5);
            if (n6 + 1 >= 3)
                break;
            p6 += 16;
            n6 += 1;
            n5 += 12;
        }
        return;
    }
    const uint32_t n8 = p2->p_0004;
    const uint32_t p7 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b298u);
    uint32_t p8 = p1;
    int32_t n9 = 0;
    int32_t n10 = at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p7 + 388) + 32) + 8) + (n8 >> 24 & 0x7fu) * 144 + 20) + (n8 & 0xffffffu) * 20 + 8;
    for (;;)
    {
        at<int32_t>(p8) = p2->p_0000;
        const int32_t n11 = p2->p_0004;
        at<int32_t>(p8 + 8) = n9;
        at<int32_t>(p8 + 4) = n11;
        at<int32_t>(p8 + 12) = at<uint16_t>(n10) & 0x7fffu;
        if (n9 + 1 >= 3)
            break;
        p8 += 16;
        n9 += 1;
        n10 += 4;
    }
}

// GetGeometryPointerWithCollisionDBDataGlobalPoint (0x111b410)
float GetGeometryPointerWithCollisionDBDataGlobalPoint(gptr<S3889> p1, gptr<S1105> p2, gptr<S3890> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(39);
    const uint32_t fr = sp - 160;
    const float x2 = fin(x1);
    const uint32_t n1 = p2->p_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b478u);
    float x3{}, x4{}, x5{}, x6{};
    int32_t n5{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        const uint32_t p5 = at<int32_t>(p4 + 372);
        const uint32_t p6 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        const uint32_t n4 = at<int32_t>(p6 + 8);
        slot::manager_sub_01116108(p6, fr + 48, 0, p5 + 40, at<int32_t>(p5 + 36), at<int32_t>(p4 + 348), n4, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n4 + 84)) << 6), fr, xd, nd, 0x111b500u);
        x3 = vu.get(35);
        x4 = vu.get(41);
        x5 = vu.get(42);
        x6 = vu.get(43);
        n5 = at<int32_t>(fr + 52);
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p4, n3, n2, fr, xd, nd, 0x111b4b4u);
        x3 = vu.get(35);
        x4 = vu.get(41);
        x5 = vu.get(42);
        x6 = vu.get(43);
        n5 = at<int32_t>(fr + 52);
    }
    const float x7 = fin(x3);
    const float x8 = at<float>(n5 + 4);
    const float x9 = at<float>(n5 + 8);
    const float x10 = at<float>(n5 + 12);
    const uint32_t p7 = at<int32_t>(fr + 48);
    const float x11 = fin(at<float>(p7));
    const float x12 = fin(at<float>(p7 + 4));
    const float x13 = fin(at<float>(p7 + 8));
    const float x14 = fin(at<float>(p7 + 12));
    const uint32_t p8 = fr;
    at<float>(p8) = vusub(fin(at<float>(n5)), x11);
    at<float>(p8 + 4) = vusub(fin(x8), x12);
    at<float>(p8 + 8) = vusub(fin(x9), x13);
    at<float>(p8 + 12) = vusub(fin(x10), x14);
    const uint32_t p9 = at<int32_t>(fr + 56);
    const float x15 = at<float>(p9 + 4);
    const float x16 = at<float>(p9 + 8);
    const float x17 = at<float>(p9 + 12);
    const uint32_t p10 = fr + 16;
    at<float>(p10) = vusub(fin(at<float>(p9)), x11);
    at<float>(p10 + 4) = vusub(fin(x15), x12);
    at<float>(p10 + 8) = vusub(fin(x16), x13);
    at<float>(p10 + 12) = vusub(fin(x17), x14);
    const uint32_t p11 = at<int32_t>(fr + 48);
    const float x18 = p3->f32_0004;
    const float x19 = p3->f32_0008;
    const float x20 = p3->f32_000c;
    const float x21 = at<float>(p11 + 4);
    const float x22 = at<float>(p11 + 8);
    const float x23 = at<float>(p11 + 12);
    at<float>(fr + 32) = vusub(fin(p3->f32_0000), fin(at<float>(p11)));
    at<float>(fr + 36) = vusub(fin(x18), fin(x21));
    at<float>(fr + 40) = vusub(fin(x19), fin(x22));
    at<float>(fr + 44) = vusub(fin(x20), fin(x23));
    const uint32_t p12 = fr;
    const float x24 = fin(at<float>(p12));
    float x25 = at<float>(p12 + 4);
    const float x26 = fin(x25);
    float x27 = at<float>(p12 + 8);
    const float x28 = fin(x27);
    float x29 = at<float>(p12 + 12);
    const uint32_t p13 = fr + 16;
    const float x30 = fin(at<float>(p13));
    const float x31 = fin(at<float>(p13 + 4));
    const float x32 = fin(at<float>(p13 + 8));
    const float x33 = fin(at<float>(fr + 32));
    const float x34 = fin(at<float>(fr + 36));
    const float x35 = fin(at<float>(fr + 40));
    const float x36 = at<float>(fr + 44);
    const float x37 = vusub(vumul(x26, x32), vumul(x31, x28));
    const float x38 = vusub(vumul(x28, x30), vumul(x32, x24));
    const float x39 = vusub(vumul(x24, x31), vumul(x30, x26));
    const float x40 = vusub(vumul(x38, x32), vumul(x31, x39));
    const float x41 = vusub(vumul(x39, x30), vumul(x32, x37));
    const float x42 = vusub(vumul(x37, x31), vumul(x30, x38));
    const float x43 = vusub(x2, x2);
    const float x44 = vuadd(0.0f, 1.0f);
    const float x45 = vuadd(0.0f, 1.0f);
    const float x46 = vusub(vumul(x38, x28), vumul(x26, x39));
    const float x47 = vusub(vumul(x39, x24), vumul(x28, x37));
    const float x48 = vusub(vumul(x37, x26), vumul(x24, x38));
    const float x49 = vuadd(0.0f, 1.0f);
    const float x50 = vuadd(0.0f, 1.0f);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x5) | sx64(asint(x6)) << 32;
    at<float>(fr + 64) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x40, x33)), vumul(x44, vumul(x41, x34))), vumul(x44, vumul(x42, x35)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x40, x24)), vumul(x45, vumul(x41, x26))), vumul(x45, vumul(x42, x28)))) | 0))));
    at<float>(fr + 68) = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x46, x33)), vumul(x49, vumul(x47, x34))), vumul(x49, vumul(x48, x35)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x46, x30)), vumul(x50, vumul(x47, x31))), vumul(x50, vumul(x48, x32)))) | 0))));
    float x51 = at<float>(fr + 64);
    const float x52 = at<float>(fr + 68);
    p1->f32_0008 = x51;
    p1->f32_000c = x52;
    p1->i32_0000 = p2->p_0000;
    p1->i32_0004 = p2->p_0004;
    float x53{};
    if ((int32_t)p2->p_0004 >= 0)
    {
        p1->i32_0030 = 3;
        x53 = vusub(x7, x7);
    }
    else
    {
        const int32_t n6 = p2->p_0000;
        vu.hset(2, w1);
        const uint32_t p14 = slot::GetLayoutClass(n6, fr, x51, nd, 0x111b638u);
        p1->i32_0030 = 2;
        const uint32_t p15 = ((p2->u8_0007 & 0x7fu) << 6) + at<int32_t>(p14 + 356);
        const float x54 = fin(p3->f32_0000);
        const float x55 = fin(p3->f32_0004);
        const float x56 = fin(p3->f32_0008);
        x53 = p3->f32_000c;
        const float x57 = fin(x53);
        x4 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p15 + 4)), x54), vumul(fin(at<float>(p15 + 20)), x55)), vumul(fin(at<float>(p15 + 36)), x56)), vumul(fin(at<float>(p15 + 52)), x57));
        x5 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p15 + 8)), x54), vumul(fin(at<float>(p15 + 24)), x55)), vumul(fin(at<float>(p15 + 40)), x56)), vumul(fin(at<float>(p15 + 56)), x57));
        x6 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p15 + 12)), x54), vumul(fin(at<float>(p15 + 28)), x55)), vumul(fin(at<float>(p15 + 44)), x56)), vumul(fin(at<float>(p15 + 60)), x57));
        p1->f32_0010 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p15)), x54), vumul(fin(at<float>(p15 + 16)), x55)), vumul(fin(at<float>(p15 + 32)), x56)), vumul(fin(at<float>(p15 + 48)), x57));
        p1->f32_0014 = x4;
        p1->f32_0018 = x5;
        p1->f32_001c = x6;
        x29 = p1->f32_001c;
        x25 = vumul(fin(p1->f32_0014), fin(at<float>(p14 + 164)));
        x27 = vumul(fin(p1->f32_0018), fin(at<float>(p14 + 168)));
        p1->f32_0010 = vumul(fin(p1->f32_0010), fin(at<float>(p14 + 160)));
        p1->f32_0014 = x25;
        p1->f32_0018 = x27;
        p1->f32_001c = x29;
    }
    vu.set(21, x25);
    vu.set(22, x27);
    vu.set(23, x29);
    vu.set(31, x36);
    vu.set(35, x53);
    vu.set(39, vusub(x43, x43));
    vu.set(41, x4);
    vu.set(42, x5);
    vu.set(43, x6);
    vu.hset(2, w1);
    return x51;
}

// GetGeometryPointerWithCollisionEdgeGlobalPoint (0x111b6d8)
float GetGeometryPointerWithCollisionEdgeGlobalPoint(gptr<S5112> p1, gptr<S1105> p2, gptr<S5113> p3, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n2{}, nd{}, p4{}, p5{}, n6{}, p6{}, n7{}, p7{}, p8{}, p9{};
    int32_t n3{}, n4{}, n5{}, n8{}, n9{}, n10{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    n2 = p2->p_0004;
    n3 = n2 & 0xffffffu;
    n4 = n2 >> 24 & 0x7fu;
    n5 = p2->p_0008;
    p4 = slot::GetLayoutClass(p2->p_0000, fr, xd, nd, 0x111b740u);
    if ((int32_t)p2->p_0004 >= 0)
    {
        p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        n6 = at<int32_t>(p5 + 8);
        p6 = at<int32_t>(p4 + 372);
        n7 = at<int32_t>(n4 * 144 + n6 + 84);
        slot::manager_sub_01116108(n7, fr + 16, 0, p6 + 40, at<int32_t>(p6 + 36), at<int32_t>(p4 + 348), n6, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n3 << 2) + n7) << 6), fr, xd, nd, 0x111b7c4u);
        p7 = n5 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 16, 0, p4, n4, n3, fr, xd, nd, 0x111b760u);
        p7 = n5 << 2;
    }
    n8 = at<int32_t>(p7 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 16 + p7);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 16 + (n8 << 2));
    p8 = at<int32_t>(fr);
    p9 = at<int32_t>(fr + 4);
    x1 = fin(at<float>(p8)) - fin(at<float>(p9));
    x2 = fin(at<float>(p8 + 4)) - fin(at<float>(p9 + 4));
    x3 = fin(at<float>(p8 + 8)) - fin(at<float>(p9 + 8));
    x4 = x1 >= 0.0f ? x1 : -x1;
    if (x2 >= 0.0f)
    {
        if (x2 >= x4)
            goto L_111b8d0;
    }
    else if (-x2 >= x4)
        goto L_111b8d0;
    x5 = x1 >= 0.0f ? x1 : -x1;
    if (x3 >= 0.0f)
    {
        if (x3 >= x5)
            goto L_111b8d0;
        x6 = p3->f32_0000;
    }
    else
    {
        if (-x3 >= x5)
            goto L_111b8d0;
        x6 = p3->f32_0000;
    }
    n9 = p2->p_0000;
    x7 = fdiv(fin(x6) - fin(at<float>(p9)), x1);
    goto L_111b998;
L_111b8d0:;
    x8 = x2 >= 0.0f ? x2 : -x2;
    if (x1 >= 0.0f)
    {
        if (x1 >= x8)
        {
            x9 = p3->f32_0008;
            goto L_111b980;
        }
    }
    else if (-x1 >= x8)
    {
        x9 = p3->f32_0008;
        goto L_111b980;
    }
    x10 = x2 >= 0.0f ? x2 : -x2;
    if (x3 >= 0.0f)
    {
        if (x3 >= x10)
        {
            x9 = p3->f32_0008;
            goto L_111b980;
        }
        x11 = p3->f32_0004;
    }
    else
    {
        if (-x3 >= x10)
        {
            x9 = p3->f32_0008;
            goto L_111b980;
        }
        x11 = p3->f32_0004;
    }
    n9 = p2->p_0000;
    x7 = fdiv(fin(x11) - fin(at<float>(p9 + 4)), x2);
    goto L_111b998;
L_111b980:;
    n9 = p2->p_0000;
    x7 = fdiv(fin(x9) - fin(at<float>(p9 + 8)), x3);
L_111b998:;
    p1->i32_0000 = n9;
    p1->i32_0004 = p2->p_0004;
    n10 = p2->p_0008;
    p1->i32_0010 = n1;
    p1->i32_0030 = 4;
    p1->i32_0008 = n10;
    p1->f32_000c = x7;
    return x7;
}

// manager_sub_0111F190 (0x111f190)
int32_t manager_sub_0111F190(int32_t n1, gptr<S5127> p1, int32_t n2, int32_t n3, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{}, n5{}, n6{}, p3{}, p4{}, p5{}, n8{}, n9{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{};
    int32_t n4{}, n7{}, n10{}, n11{}, n12{}, n13{};
    uint64_t w1{};
    q128 q1{};
    n4 = slot::ClipCollisionDB(n1, n2, n3, p2, fr, x1, nd, 0x111f1c8u);
    x2 = vu.get(31);
    x3 = vu.get(73);
    x4 = vu.get(74);
    x5 = vu.get(75);
    w1 = vu.hget(2);
    if (n4 != 0)
    {
        n5 = p2->p_0004;
        n6 = n5 & 0xffffffu;
        n7 = n5 >> 24 & 0x7fu;
        p3 = slot::GetLayoutClass(p2->p_0000, fr, x1, nd, 0x111f1f0u);
        if ((int32_t)p2->p_0004 >= 0)
        {
            p4 = at<int32_t>(p3 + 372);
            p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
            n8 = at<int32_t>(p5 + 8);
            n9 = at<int32_t>((n6 << 2) + at<int32_t>(n7 * 144 + n8 + 84));
            p6 = at<int32_t>(p4 + 108) + (n9 << 4);
            if (at<uint8_t>(at<int32_t>(p4 + 96) + n9) != 0)
            {
                n10 = p6;
                goto L_111f3f8;
            }
            n11 = at<int32_t>(p5 + 24);
            p7 = at<int32_t>(p3 + 372);
            slot::manager_sub_01116108(n11, fr + 32, fr + 48, p7 + 40, at<int32_t>(p7 + 36), at<int32_t>(p3 + 348), n8, at<int32_t>(p5 + 20), n11 + (n9 << 6), fr, xd, nd, 0x111f360u);
            p8 = at<int32_t>(fr + 32);
            x6 = at<float>(p8 + 12);
            p9 = at<int32_t>(fr + 36);
            x7 = fin(at<float>(p9));
            x8 = fin(at<float>(p9 + 4));
            x9 = fin(at<float>(p9 + 8));
            x10 = fin(at<float>(p9 + 12));
            x11 = vusub(fin(at<float>(p8)), x7);
            x3 = vusub(fin(at<float>(p8 + 4)), x8);
            x4 = vusub(fin(at<float>(p8 + 8)), x9);
            p10 = at<int32_t>(fr + 40);
            x12 = vusub(x7, fin(at<float>(p10)));
            x13 = vusub(x8, fin(at<float>(p10 + 4)));
            x14 = vusub(x9, fin(at<float>(p10 + 8)));
            x15 = vusub(x10, fin(at<float>(p10 + 12)));
            x16 = vusub(vumul(x3, x14), vumul(x13, x4));
            x17 = vusub(vumul(x4, x12), vumul(x14, x11));
            x18 = vusub(vumul(x11, x13), vumul(x12, x3));
            x2 = vuadd(vuadd(vumul(1.0f, vumul(x16, x16)), vumul(1.0f, vumul(x17, x17))), vumul(1.0f, vumul(x18, x18)));
            x19 = vursqrt(1.0f, x2);
            at<float>(p6) = vumul(x16, x19);
            at<float>(p6 + 4) = vumul(x17, x19);
            at<float>(p6 + 8) = vumul(x18, x19);
            at<float>(p6 + 12) = vusub(x15, x15);
            p11 = at<int32_t>(fr + 32);
            x20 = at<float>(p6);
            x21 = at<float>(p6 + 4);
            x22 = at<float>(p6 + 8);
            x23 = at<float>(p11);
            x24 = at<float>(p11 + 4);
            x25 = at<float>(p11 + 8);
            at<float>(p6) = x20;
            at<float>(p6 + 4) = x21;
            at<float>(p6 + 8) = x22;
            at<float>(p6 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x20), fin(x23)), vumul(fin(x21), fin(x24))), vumul(fin(x22), fin(x25))));
            n12 = p4 + 88;
            n13 = n9;
            n10 = p6;
            x5 = vusub(fin(x6), x10);
        }
        else
        {
            p12 = at<int32_t>(at<int32_t>(p3 + 372) + 36) + n7 * 96;
            p13 = at<int32_t>(p12 + 68) + (n6 << 4);
            if (at<uint8_t>(at<int32_t>(p12 + 56) + n6) != 0)
            {
                n10 = p13;
                goto L_111f3f8;
            }
            slot::manager_sub_01114C70(fr, fr + 16, p3, n7, n6, fr, xd, nd, 0x111f24cu);
            p14 = at<int32_t>(fr);
            x26 = at<float>(p14 + 12);
            p15 = at<int32_t>(fr + 4);
            x27 = fin(at<float>(p15));
            x28 = fin(at<float>(p15 + 4));
            x29 = fin(at<float>(p15 + 8));
            x30 = fin(at<float>(p15 + 12));
            x31 = vusub(fin(at<float>(p14)), x27);
            x3 = vusub(fin(at<float>(p14 + 4)), x28);
            x4 = vusub(fin(at<float>(p14 + 8)), x29);
            p16 = at<int32_t>(fr + 8);
            x32 = vusub(x27, fin(at<float>(p16)));
            x33 = vusub(x28, fin(at<float>(p16 + 4)));
            x34 = vusub(x29, fin(at<float>(p16 + 8)));
            x35 = vusub(x30, fin(at<float>(p16 + 12)));
            x36 = vusub(vumul(x3, x34), vumul(x33, x4));
            x37 = vusub(vumul(x4, x32), vumul(x34, x31));
            x38 = vusub(vumul(x31, x33), vumul(x32, x3));
            x2 = vuadd(vuadd(vumul(1.0f, vumul(x36, x36)), vumul(1.0f, vumul(x37, x37))), vumul(1.0f, vumul(x38, x38)));
            x39 = vursqrt(1.0f, x2);
            at<float>(p13) = vumul(x36, x39);
            at<float>(p13 + 4) = vumul(x37, x39);
            at<float>(p13 + 8) = vumul(x38, x39);
            at<float>(p13 + 12) = vusub(x35, x35);
            p17 = at<int32_t>(fr);
            x40 = at<float>(p13);
            x41 = at<float>(p13 + 4);
            x42 = at<float>(p13 + 8);
            x43 = at<float>(p17);
            x44 = at<float>(p17 + 4);
            x45 = at<float>(p17 + 8);
            at<float>(p13) = x40;
            at<float>(p13 + 4) = x41;
            at<float>(p13 + 8) = x42;
            at<float>(p13 + 12) = vusub(vusub(1.0f, 1.0f), vuadd(vuadd(vumul(fin(x40), fin(x43)), vumul(fin(x41), fin(x44))), vumul(fin(x42), fin(x45))));
            n12 = p12 + 48;
            n13 = n6;
            n10 = p13;
            x5 = vusub(fin(x26), x30);
        }
        slot::EntryModifiedManager(n12, n13, x1, nd, 0x111f3f8u);
L_111f3f8:;
        q1 = at<q128>(n10);
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    vu.set(31, x2);
    vu.set(73, x3);
    vu.set(74, x4);
    vu.set(75, x5);
    vu.hset(2, w1);
    r_f0 = x1;
    return n4;
}

// manager_sub_0111F430 (0x111f430)
int32_t manager_sub_0111F430(int32_t n1, int32_t n2, gptr<S5130> p1, gptr<S5131> p2, gptr<S5132> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 208;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{};
    uint32_t n3{}, nd{}, p4{}, p5{}, n7{}, p6{}, n8{}, p7{}, p8{}, p9{}, p10{};
    int32_t n4{}, n5{}, n6{}, n9{}, n10{}, n11{}, n12{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w2{}, w3{};
    x2 = fin(x1);
    at<int32_t>(fr + 112) = n1;
    n3 = p2->i32_0004;
    n4 = n3 & 0xffffffu;
    n5 = n3 >> 24 & 0x7fu;
    n6 = p2->i32_0008;
    p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x111f49cu);
    if (p2->i32_0004 >= 0)
    {
        p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        n7 = at<int32_t>(p5 + 8);
        p6 = at<int32_t>(p4 + 372);
        n8 = at<int32_t>(n5 * 144 + n7 + 84);
        slot::manager_sub_01116108(n8, fr + 48, 0, p6 + 40, at<int32_t>(p6 + 36), at<int32_t>(p4 + 348), n7, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n4 << 2) + n8) << 6), fr, xd, nd, 0x111f524u);
        p7 = n6 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p4, n5, n4, fr, xd, nd, 0x111f4bcu);
        p7 = n6 << 2;
    }
    q1 = p1->q_0000;
    n9 = at<int32_t>(p7 + 18437272);
    p8 = at<int32_t>(fr + 48 + p7);
    at<int32_t>(fr) = p8;
    p9 = at<int32_t>(fr + 48 + (n9 << 2));
    at<q128>(fr + 16) = q1;
    at<int32_t>(fr + 4) = p9;
    x3 = at<float>(p9 + 4);
    x4 = at<float>(p9 + 8);
    x5 = at<float>(p9 + 12);
    x6 = at<float>(p8 + 4);
    x7 = at<float>(p8 + 8);
    at<float>(fr + 64) = vusub(fin(at<float>(p9)), fin(at<float>(p8)));
    at<float>(fr + 68) = vusub(fin(x3), fin(x6));
    at<float>(fr + 72) = vusub(fin(x4), fin(x7));
    at<float>(fr + 76) = x5;
    x8 = fin(at<float>(fr + 64));
    x9 = fin(at<float>(fr + 68));
    x10 = fin(at<float>(fr + 72));
    x11 = fin(g::f32_001e0fb0);
    x12 = fin(g::f32_001e0fb4);
    x13 = fin(g::f32_001e0fb8);
    at<float>(fr + 80) = vusub(vumul(x9, x13), vumul(x12, x10));
    at<float>(fr + 84) = vusub(vumul(x10, x11), vumul(x13, x8));
    at<float>(fr + 88) = vusub(vumul(x8, x12), vumul(x11, x9));
    at<float>(fr + 92) = vusub(x2, x2);
    x14 = fin(at<float>(fr + 80));
    x15 = fin(at<float>(fr + 84));
    x16 = fin(at<float>(fr + 88));
    x17 = at<float>(fr + 92);
    x18 = vuadd(vuadd(vumul(1.0f, vumul(x14, x14)), vumul(1.0f, vumul(x15, x15))), vumul(1.0f, vumul(x16, x16)));
    x19 = vursqrt(1.0f, x18);
    x20 = vumul(x15, x19);
    x21 = vumul(x16, x19);
    at<float>(fr + 80) = vumul(x14, x19);
    at<float>(fr + 84) = x20;
    at<float>(fr + 88) = x21;
    at<float>(fr + 92) = x17;
    vu.hset(6, q1.hi);
    vu.set(21, x20);
    vu.set(22, x21);
    vu.set(23, x17);
    CompletePlaneD(fr + 80, p8);
    x22 = at<float>(fr + 76);
    x23 = p3->f32_000c;
    x24 = vuadd(fin(at<float>(fr + 68)), fin(p3->f32_0004));
    x25 = vuadd(fin(at<float>(fr + 72)), fin(p3->f32_0008));
    at<float>(fr + 96) = vuadd(fin(at<float>(fr + 64)), fin(p3->f32_0000));
    at<float>(fr + 100) = x24;
    at<float>(fr + 104) = x25;
    at<float>(fr + 108) = x22;
    vu.set(27, x23);
    n10 = slot::manager_sub_0116A0D4(fr + 16, fr + 80, n2, fr + 16, p8, p8, fr + 96, fr + 64, x26, nd, 0x111f5fcu);
    if (n10 != 0)
    {
        q2 = at<q128>(fr + 80);
        w2 = q2.lo;
        w3 = q2.hi;
    }
    else
    {
        n11 = slot::manager_sub_0116A0D4(fr + 16, fr + 80, n2, fr + 16, p8, p8, p3, fr + 96, x26, nd, 0x111f628u);
        q3 = at<q128>(fr + 80);
        if (n11 == 0)
        {
            n12 = 0;
            goto L_111f638;
        }
        w2 = q3.lo;
        w3 = q3.hi;
    }
    at<q128>(fr + 32) = q128{w2, w3};
    n12 = 1;
L_111f638:;
    q4 = at<q128>(fr + 16);
    if (n12 != 0)
    {
        q5 = at<q128>(fr + 32);
        p10 = at<int32_t>(fr + 112);
        at<q128>(p10) = q4;
        at<q128>(p10 + 16) = q5;
        w1 = q5.hi;
    }
    vu.set(21, x24);
    vu.set(22, x25);
    vu.set(23, x22);
    vu.set(31, x18);
    vu.hset(2, q4.hi);
    vu.hset(3, w1);
    vu.hset(6, q1.hi);
    r_f0 = x26;
    return n12;
}

// manager_sub_011202B8 (0x11202b8)
int32_t manager_sub_011202B8(gptr<S5135> p1)
{
    int32_t n1 = p1->i32_0004;
    int32_t n2 = n1 * 96 + 144;
    if (n1 > 0)
    {
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t p2 = n3 + p1->i32_0008;
            const int32_t n4 = at<int32_t>(p2);
            const int32_t n5 = at<int32_t>(p2 + 16);
            const int32_t n6 = n4 << 4;
            const int32_t n7 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n8 = n5 << 4;
            const int32_t n9 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n10 = GetSizeOfModifiedManagerWork(n5);
            const int32_t n11 = GetSizeOfModifiedManagerWork(n5);
            n2 = n2 + (n7 + n6) + (n9 + n6) + (n10 + n8) + (n11 + n8);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 144;
        }
    }
    const int32_t n12 = p1->p_000c;
    const int32_t n13 = p1->p_0010;
    const int32_t n14 = n12 << 4;
    const int32_t n15 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n16 = n13 << 4;
    const int32_t n17 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n18 = GetSizeOfModifiedManagerWork(n13);
    const int32_t n19 = GetSizeOfModifiedManagerWork(n13);
    return n2 + (n15 + n14) + (n17 + n14) + (n18 + n16) + (n19 + n16);
}

// RelocateCollisionWork (0x11203e0)
int32_t RelocateCollisionWork(gptr<S4475> p1, gptr<S5135> p2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    int32_t n1 = p2->i32_0004;
    SetLayoutClassCollisionWorkAdr(p1->p_0088, p1);
    RelocateTwoWayLinkHeader((uint32_t)p1 + 16);
    p1->i32_0024 = (uint32_t)p1 + 144;
    int32_t n2 = (uint32_t)p1 + 144 + n1 * 96;
    if (n1 > 0)
    {
        at<int32_t>(fr) = 0;
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t n4 = at<int32_t>(fr);
            const int32_t n5 = p1->i32_0024;
            const uint32_t p3 = n4 + p2->i32_0008;
            at<int32_t>(fr) = n4 + 144;
            const int32_t n6 = at<int32_t>(p3);
            const int32_t n7 = at<int32_t>(p3 + 16);
            const int32_t n8 = n6 << 4;
            const int32_t n9 = RelocateModifiedManager(n5 + n3, n6, n2);
            const int32_t n10 = n7 << 4;
            at<int32_t>(n3 + p1->i32_0024 + 20) = n9;
            const int32_t n11 = GetSizeOfModifiedManagerWork(n6);
            const int32_t n12 = n2 + (n11 + n8);
            const int32_t n13 = RelocateModifiedManager(p1->i32_0024 + n3 + 24, n6, n12);
            at<int32_t>(n3 + p1->i32_0024 + 44) = n13;
            const int32_t n14 = GetSizeOfModifiedManagerWork(n6);
            const int32_t n15 = n12 + (n14 + n8);
            const int32_t n16 = RelocateModifiedManager(p1->i32_0024 + n3 + 48, n7, n15);
            at<int32_t>(n3 + p1->i32_0024 + 68) = n16;
            const int32_t n17 = GetSizeOfModifiedManagerWork(n7);
            const int32_t n18 = n15 + (n17 + n10);
            const int32_t n19 = RelocateModifiedManager(p1->i32_0024 + n3 + 72, n7, n18);
            at<int32_t>(n3 + p1->i32_0024 + 92) = n19;
            const int32_t n20 = GetSizeOfModifiedManagerWork(n7);
            n2 = n18 + (n20 + n10);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 96;
        }
    }
    const int32_t n21 = p2->p_000c;
    const int32_t n22 = p2->p_0010;
    const int32_t n23 = n21 << 4;
    const int32_t n24 = RelocateModifiedManager((uint32_t)p1 + 40, n21, n2);
    p1->i32_003c = n24;
    const int32_t n25 = GetSizeOfModifiedManagerWork(n21);
    const int32_t n26 = n2 + (n25 + n23);
    const int32_t n27 = RelocateModifiedManager((uint32_t)p1 + 64, n21, n26);
    p1->i32_0054 = n27;
    const int32_t n28 = GetSizeOfModifiedManagerWork(n21);
    const int32_t n29 = n26 + (n28 + n23);
    const int32_t n30 = RelocateModifiedManager((uint32_t)p1 + 88, n22, n29);
    p1->i32_006c = n30;
    const int32_t n31 = GetSizeOfModifiedManagerWork(n22);
    const int32_t n32 = RelocateModifiedManager((uint32_t)p1 + 112, n22, n29 + (n31 + (n22 << 4)));
    p1->i32_0084 = n32;
    const int32_t n33 = GetSizeOfModifiedManagerWork(n22);
    return n33;
}

// InitCollisionWork (0x1120618)
uint32_t InitCollisionWork(int32_t n1, gptr<S5135> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    at<int32_t>(fr + 4) = n3;
    at<int32_t>(fr) = n2;
    uint32_t nd{}, p2{};
    float xd{};
    uint64_t w1{};
    if (n3 == 0)
    {
        tick(8);
        const int32_t n4 = manager_sub_011202B8(p1);
        const int32_t n5 = slot::iosMallocAlign(n1, n4, 16, 0, 0, 0, 0, 0, fr, xd, nd, 0x1120690u);
        w1 = vu.hget(2);
        p2 = n5;
    }
    else
    {
        tick(8);
        const int32_t n6 = manager_sub_011202B8(p1);
        const int32_t n7 = slot::iosMallocInGarbagePtn(n6, 16, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x112066cu);
        w1 = vu.hget(2);
        p2 = n7;
    }
    const int32_t n8 = at<int32_t>(fr);
    if (p2 != 0)
    {
        at<int32_t>(p2 + 136) = n8;
        slot::InitTwoWayLink(p2 + 16, 0, xd, nd, 0x11206c0u);
        tick(8);
        RelocateCollisionWork(p2, p1, fr);
        at<int32_t>(fr + 8) = p1->i32_0004;
        at<int32_t>(fr + 12) = p1->p_0010;
        at<int32_t>(fr + 16) = p1->p_000c;
        int32_t n9 = at<int32_t>(fr + 8);
        if (n9 > 0)
        {
            at<int32_t>(fr + 20) = 0;
            uint32_t n10 = 0;
            int32_t n11 = 0;
            int32_t n12 = 0;
            int32_t n13 = 0;
            for (;;)
            {
                tick(32);
                const int32_t n14 = at<int32_t>(p2 + 36);
                const uint32_t p3 = n10 + p1->i32_0008;
                const int32_t n15 = at<int32_t>(p3);
                const int32_t n16 = at<int32_t>(p3 + 16);
                vu.hset(2, w1);
                tick(8);
                InitModifiedManager(n14 + n11, n15);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n12 + 24, n15);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + n13 + 48, n16);
                tick(8);
                InitModifiedManager(at<int32_t>(p2 + 36) + at<int32_t>(fr + 20) + 72, n16);
                at<int32_t>(fr + 20) = at<int32_t>(fr + 20) + 96;
                if (n9 - 1 == 0)
                    break;
                n10 += 144;
                n11 += 96;
                n12 += 96;
                n13 += 96;
                n9 -= 1;
            }
        }
        tick(8);
        InitModifiedManager(p2 + 40, at<int32_t>(fr + 16));
        tick(8);
        InitModifiedManager(p2 + 64, at<int32_t>(fr + 16));
        tick(8);
        InitModifiedManager(p2 + 88, at<int32_t>(fr + 12));
        tick(8);
        InitModifiedManager(p2 + 112, at<int32_t>(fr + 12));
        at<int32_t>(p2 + 32) = INT32_MIN;
        int32_t n17 = at<int32_t>(p2 + 36);
        q128 q1 = g::q_001e0f90;
        at<q128>(p2) = q1;
        int32_t n18 = at<int32_t>(fr + 8);
        int32_t n19{};
        if (n18 <= 0)
        {
            n19 = at<int32_t>(fr + 16);
            w1 = q1.hi;
        }
        else
        {
            w1 = q1.hi;
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                slot::FlushModifiedManager(n17, fr, xd, nd, 0x1120804u);
                slot::FlushModifiedManager(n17 + 48, fr, xd, nd, 0x112080cu);
                slot::FlushModifiedManager(n17 + 72, fr, xd, nd, 0x1120814u);
                slot::FlushModifiedManager(n17 + 24, fr, xd, nd, 0x112081cu);
                w1 = vu.hget(2);
                if (n18 - 1 == 0)
                    break;
                n17 += 96;
                n18 -= 1;
            }
            n19 = at<int32_t>(fr + 16);
        }
        int32_t n20{};
        if (n19 == 0)
            n20 = at<int32_t>(fr + 12);
        else
        {
            vu.hset(2, w1);
            slot::FlushModifiedManager(p2 + 40, fr, xd, nd, 0x1120838u);
            slot::FlushModifiedManager(p2 + 64, fr, xd, nd, 0x1120840u);
            w1 = vu.hget(2);
            n20 = at<int32_t>(fr + 12);
        }
        if (n20 == 0)
            at<int32_t>(p2 + 28) = 0;
        else
        {
            vu.hset(2, w1);
            slot::FlushModifiedManager(p2 + 88, fr, xd, nd, 0x1120854u);
            slot::FlushModifiedManager(p2 + 112, fr, xd, nd, 0x112085cu);
            w1 = vu.hget(2);
            at<int32_t>(p2 + 28) = 0;
        }
        if (at<int32_t>(fr + 4) != 0)
        {
            const int32_t n21 = at<int32_t>(fr);
            vu.hset(2, w1);
            tick(8);
            iosMallocSetExecGarbageCallback(p2, g::a_01129ac8, n21, fr, xd);
            w1 = vu.hget(2);
        }
        vu.hset(2, w1);
        return p2;
    }
    tick(8);
    vschedSetNextFrameForceGarbage();
    vu.hset(2, w1);
    return p2;
}

// GetCollisionWorkSize (0x11208b0)
int32_t GetCollisionWorkSize(gptr<S1105> p1)
{
    int32_t n1 = p1->p_0004;
    int32_t n2 = n1 * 96 + 144;
    if (n1 > 0)
    {
        uint32_t n3 = 0;
        for (;;)
        {
            const uint32_t p2 = n3 + (uint32_t)p1->p_0008;
            const int32_t n4 = at<int32_t>(p2);
            const int32_t n5 = at<int32_t>(p2 + 16);
            const int32_t n6 = n4 << 4;
            const int32_t n7 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n8 = n5 << 4;
            const int32_t n9 = GetSizeOfModifiedManagerWork(n4);
            const int32_t n10 = GetSizeOfModifiedManagerWork(n5);
            const int32_t n11 = GetSizeOfModifiedManagerWork(n5);
            n2 = n2 + (n7 + n6) + (n9 + n6) + (n10 + n8) + (n11 + n8);
            if (n1 - 1 == 0)
                break;
            n1 -= 1;
            n3 += 144;
        }
    }
    const int32_t n12 = p1->p_000c;
    const int32_t n13 = p1->p_0010;
    const int32_t n14 = n12 << 4;
    const int32_t n15 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n16 = n13 << 4;
    const int32_t n17 = GetSizeOfModifiedManagerWork(n12);
    const int32_t n18 = GetSizeOfModifiedManagerWork(n13);
    const int32_t n19 = GetSizeOfModifiedManagerWork(n13);
    return n2 + (n15 + n14) + (n17 + n14) + (n18 + n16) + (n19 + n16) + 51;
}

// GetCollisionCameraAttributeShareArrayNumber (0x11209d8)
int32_t GetCollisionCameraAttributeShareArrayNumber(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{}, n3{}, n4{};
    gptr<S5143> p2{};
    uint32_t p3{}, nd{}, p4{};
    float xd{};
    n1 = CheckLegalCollisionGP(p1);
    if (n1 == 0)
        return -1;
    p2 = GetGeometryPointerCollisionDB(p1);
    p3 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1120a08u);
    p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    if (at<int32_t>(p4) < 5)
        n3 = -1;
    else
    {
        if (at<int32_t>(p4 + 68) == 0)
        {
            n3 = -1;
            goto L_1120a48;
        }
        n4 = p2->i32_0000;
        if (n4 == 0)
            n3 = 1;
        else
        {
            slot::GetLayoutClass(n4, fr, xd, nd, 0x1120a40u);
            n3 = 1;
        }
    }
L_1120a48:;
    return n3 >= 0 ? n3 : 1;
}

// GetCollisionCameraAttributeShareArray (0x1120a70)
void GetCollisionCameraAttributeShareArray(gptr<S5142> p1, gptr<S5143> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S5143> p3 = GetGeometryPointerCollisionDB(p2);
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p3->i32_0000, fr, xd, nd, 0x1120aa8u);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    int32_t n1{};
    if (at<int32_t>(p5) < 5 || at<int32_t>(p5 + 68) == 0)
        n1 = -1;
    else
    {
        const int32_t n2 = p3->i32_0000;
        int32_t n3{};
        if (n2 == 0)
            n3 = -1;
        else
        {
            const uint32_t n4 = p3->i32_0004;
            const int32_t n5 = n4 & 0xffffffu;
            const int32_t n6 = n4 >> 24 & 0x7fu;
            const uint32_t p6 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1120af0u);
            const uint32_t p7 = at<int32_t>(at<int32_t>(p6 + 388) + 32);
            if (p3->i32_0004 >= 0)
                n3 = at<uint16_t>((at<int32_t>((n5 << 2) + at<int32_t>(n6 * 144 + at<int32_t>(p7 + 8) + 84)) << 1) + at<int32_t>(p7 + 84));
            else
                n3 = at<uint16_t>((n5 << 1) + at<int32_t>(at<int32_t>(p7 + 8) + n6 * 144 + 52));
        }
        if (p1 == 0)
            n1 = 1;
        else
        {
            p1->u64_0000 = sx64(n3 << 15);
            p1->f32_0008 = 1.0f;
            n1 = 1;
        }
    }
    if (n1 >= 0)
        return;
    const gptr<S5143> p8 = GetGeometryPointerCollisionDB(p2);
    const uint32_t p9 = slot::GetLayoutClass(p8->i32_0000, fr, xd, nd, 0x1120ba0u);
    const uint32_t n7 = p8->i32_0004;
    const uint32_t p10 = at<int32_t>(at<int32_t>(p9 + 388) + 32);
    const int32_t n8 = n7 >> 24 & 0x7fu;
    const int32_t n9 = n7 & 0xffffffu;
    const uint32_t p11 = slot::GetLayoutClass(p8->i32_0000, fr, xd, nd, 0x1120bc8u);
    const uint32_t p12 = at<int32_t>(at<int32_t>(p11 + 388) + 32);
    int32_t n10{};
    if (p8->i32_0004 >= 0)
        n10 = at<int32_t>((at<int32_t>((n9 << 2) + at<int32_t>(n8 * 144 + at<int32_t>(p12 + 8) + 84)) << 6) + at<int32_t>(p12 + 24) + 60);
    else
    {
        const uint32_t p13 = at<int32_t>(p12 + 8) + n8 * 144;
        if (at<uint8_t>(p13 + 8) == 0)
            n10 = at<int32_t>(n9 * 52 + at<int32_t>(p13 + 20) + 48);
        else
            n10 = at<uint16_t>(n9 * 20 + at<int32_t>(p13 + 20));
    }
    const uint64_t w1 = at<uint64_t>(at<int32_t>(p10 + 52) + (n10 << 4));
    p1->f32_0008 = 1.0f;
    p1->u64_0000 = w1 & 0x1f8000ull;
}

// DebugDispCollisionDBEdge (0x1121838)
void DebugDispCollisionDBEdge(gptr<S5150> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float xd{};
    const int32_t n2 = slot::dyn(linkjal<0x112185cu>(), p1, n1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1121864u);
    if (at<int32_t>(n2) == 0)
        return;
    uint32_t nd{};
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x112187cu);
    slot::glEnable(3, xd, nd, 0x1121884u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x112188cu);
    tick(8);
    glBegin(2, fr, xd);
    tick(8);
    glBlendFunc(5, 6);
    tick(8);
    glZOffset(1.0799999f);
    slot::glEnd(fr, xd, nd, 0x11218bcu);
    tick(8);
    glColor4f(0.0f, 1.0f, 0.0f, 1.0f, xd);
    tick(8);
    glBegin(8, fr, xd);
    slot::glEnable(7, xd, nd, 0x11218e4u);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x11218f8u);
    const uint32_t n3 = p1->i32_0004;
    const int32_t n4 = n3 & 0xffffffu;
    const int32_t n5 = n3 >> 24 & 0x7fu;
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1121920u);
    uint32_t p5{};
    if (p1->i32_0004 >= 0)
    {
        const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
        const uint32_t n6 = at<int32_t>(p3 + 8);
        const uint32_t p4 = at<int32_t>(p2 + 372);
        const uint32_t n7 = at<int32_t>(n5 * 144 + n6 + 84);
        slot::manager_sub_01116108(n7, fr + 16, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p2 + 348), n6, at<int32_t>(p3 + 20), at<int32_t>(p3 + 24) + (at<int32_t>((n4 << 2) + n7) << 6), fr, xd, nd, 0x11219a4u);
        p5 = n1 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 16, 0, p2, n5, n4, fr, xd, nd, 0x1121940u);
        p5 = n1 << 2;
    }
    const int32_t n8 = at<int32_t>(p5 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 16 + p5);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 16 + (n8 << 2));
    tick(8);
    float x1{};
    glBegin(1, fr, x1);
    tick(8);
    const float x2 = glVertex4fv(at<int32_t>(fr), x1, fr);
    tick(8);
    glVertex4fv(at<int32_t>(fr + 4), x2, fr);
    slot::glEnd(fr, xd, nd, 0x11219f0u);
    tick(8);
    glBegin(8, fr, xd);
    tick(8);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1121a0cu);
    tick(8);
    glBegin(8, fr, xd);
    tick(8);
    glZOffset(1.0f);
    slot::glEnable(8, xd, nd, 0x1121a2cu);
    tick(8);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1121a40u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1121a48u);
    slot::glEnable(3, xd, nd, 0x1121a50u);
}

// DebugDispCollisionDBEdgeAngle (0x1121a78)
int32_t DebugDispCollisionDBEdgeAngle(gptr<S5151> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    tick(8);
    DebugDispCollisionDBEdge(p1, n1, fr);
    const uint32_t n2 = p1->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1121ad4u);
    uint32_t p5{};
    if (p1->i32_0004 >= 0)
    {
        const uint32_t p3 = at<int32_t>(p2 + 372);
        const uint32_t p4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p4 + 8);
        slot::manager_sub_01116108(p4, fr + 96, 0, p3 + 40, at<int32_t>(p3 + 36), at<int32_t>(p2 + 348), n5, at<int32_t>(p4 + 20), at<int32_t>(p4 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), fr, xd, nd, 0x1121b58u);
        p5 = n1 << 2;
    }
    else
    {
        slot::manager_sub_01114C70(fr + 96, 0, p2, n4, n3, fr, xd, nd, 0x1121b10u);
        p5 = n1 << 2;
    }
    const int32_t n6 = at<int32_t>(p5 + 18437272);
    at<int32_t>(fr) = at<int32_t>(fr + 96 + p5);
    at<int32_t>(fr + 4) = at<int32_t>(fr + 96 + (n6 << 2));
    const uint32_t p6 = at<int32_t>(fr);
    const uint32_t p7 = at<int32_t>(fr + 4);
    const float x2 = at<float>(p6 + 4);
    const float x3 = at<float>(p6 + 8);
    const float x4 = at<float>(p6 + 12);
    const float x5 = at<float>(p7 + 4);
    const float x6 = at<float>(p7 + 8);
    const float x7 = at<float>(p7 + 12);
    const float x8 = vusub(1.0f, 0.5f);
    at<float>(fr + 16) = vuadd(vumul(fin(at<float>(p6)), 0.5f), vumul(fin(at<float>(p7)), x8));
    at<float>(fr + 20) = vuadd(vumul(fin(x2), 0.5f), vumul(fin(x5), x8));
    at<float>(fr + 24) = vuadd(vumul(fin(x3), 0.5f), vumul(fin(x6), x8));
    at<float>(fr + 28) = vuadd(vumul(fin(x4), 0.5f), vumul(fin(x7), x8));
    tick(8);
    int32_t n7 = iosInitKPrintfContext3D(fr + 32, fr + 16, 0, 1, 1.0f, 1.0f, 1.0f, 1.0f, fr, xd);
    const int32_t n8 = toint(x1);
    if (n7 == 0)
    {
        r_f0 = asfloat((uint32_t)n8);
        return n7;
    }
    float x9{};
    n7 = slot::kprintfContextCentering(fr + 32, g::a_011954c0, sx64(n8), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x9, nd, 0x1121c00u);
    r_f0 = x9;
    return n7;
}

// DebugDispCollisionEdge (0x1121c28)
void DebugDispCollisionEdge(uint32_t p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float xd{};
    const int32_t n2 = slot::dyn(linkjal<0x1121c54u>(), p1, n1, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1121c5cu);
    if (at<int32_t>(n2) == 0)
        return;
    slot::dyn(linkjal<0x1121c68u>(), slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1121c70u);
    slot::dyn(linkjal<0x1121c84u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1121c8cu);
    uint32_t nd{};
    if (n1 > 0)
    {
        int32_t n3 = p1;
        int32_t n4 = n1;
        const int32_t n5 = 1966080;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n3) != 0)
            {
                int32_t n6{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
                float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
                slot::dyn(linkjal<0x1121cacu>(), n5, n6, n7, n8, n9, n10, n11, n12, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1121cb4u);
                slot::dyn(linkjal<0x1121cc8u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1121cd0u);
                slot::manager_sub_011214D0(n3, 0, -1, 0.59999996f, 0.79999995f, 1.0f, 1.0f, 0.7f, 0.5f, 0.19999999f, fr, xd, nd, 0x1121d24u);
            }
            if (n4 - 1 == 0)
                break;
            n3 += 16;
            n4 -= 1;
        }
    }
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x1121d38u);
    slot::glEnable(3, xd, nd, 0x1121d40u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1121d48u);
    tick(8);
    glBegin(2, fr, xd);
    tick(8);
    glBlendFunc(5, 6);
    tick(8);
    glZOffset(1.0799999f);
    slot::glEnd(fr, xd, nd, 0x1121d78u);
    tick(8);
    glColor4f(0.0f, 1.0f, 0.0f, 1.0f, xd);
    tick(8);
    glBegin(8, fr, xd);
    slot::glEnable(7, xd, nd, 0x1121da0u);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x1121db4u);
    if (n1 > 0)
    {
        uint32_t n13 = at<int32_t>(p1 + 4);
        for (;;)
        {
            tick(32);
            const int32_t n14 = n13 & 0xffffffu;
            const int32_t n15 = n13 >> 24 & 0x7fu;
            const int32_t n16 = at<int32_t>(p1 + 8);
            const uint32_t p2 = slot::GetLayoutClass(at<int32_t>(p1), fr, xd, nd, 0x1121df0u);
            uint32_t n18{};
            if (at<int32_t>(p1 + 4) >= 0)
            {
                const uint32_t p3 = at<int32_t>(p2 + 372);
                const uint32_t p4 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
                const uint32_t n17 = at<int32_t>(p4 + 8);
                slot::manager_sub_01116108(p4, fr + 16, 0, p3 + 40, at<int32_t>(p3 + 36), at<int32_t>(p2 + 348), n17, at<int32_t>(p4 + 20), at<int32_t>(p4 + 24) + (at<int32_t>((n14 << 2) + at<int32_t>(n15 * 144 + n17 + 84)) << 6), fr, xd, nd, 0x1121e78u);
                n18 = n16 << 2;
            }
            else
            {
                slot::manager_sub_01114C70(fr + 16, 0, p2, n15, n14, fr, xd, nd, 0x1121e30u);
                n18 = n16 << 2;
            }
            const int32_t n19 = at<int32_t>(n18 + g::a_01195498);
            at<int32_t>(fr) = at<int32_t>(fr + 16 + n18);
            at<int32_t>(fr + 4) = at<int32_t>(fr + 16 + (n19 << 2));
            tick(8);
            float x9{};
            glBegin(1, fr, x9);
            tick(8);
            const float x10 = glVertex4fv(at<int32_t>(fr), x9, fr);
            tick(8);
            glVertex4fv(at<int32_t>(fr + 4), x10, fr);
            slot::glEnd(fr, xd, nd, 0x1121ec8u);
            if (n1 - 1 == 0)
                break;
            n13 = at<int32_t>(p1 + 16 + 4);
            p1 += 16;
            n1 -= 1;
        }
    }
    tick(8);
    glBegin(8, fr, xd);
    tick(8);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1121eecu);
    tick(8);
    glBegin(8, fr, xd);
    tick(8);
    glZOffset(1.0f);
    slot::glEnable(8, xd, nd, 0x1121f0cu);
    tick(8);
    glBlendFunc(5, 6);
    slot::glEnd(fr, xd, nd, 0x1121f20u);
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1121f28u);
    slot::glEnable(3, xd, nd, 0x1121f30u);
}

// DebugDispManualEdgeCollisionDB (0x1122760)
float DebugDispManualEdgeCollisionDB(gptr<S1105> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 192;
    tick(8);
    GetCollisionDBEdgeInfo(fr, p1, fr);
    uint32_t n3 = 0;
    int32_t n4 = 0;
    for (;;)
    {
        tick(32);
        const uint32_t p2 = n3 + fr;
        float x1{};
        if (at<int32_t>(fr + 12 + n3) != 0)
        {
            const uint32_t n5 = at<int32_t>(p2 + 4);
            const int32_t n6 = at<int32_t>(p2);
            const int32_t n7 = n5 & 0xffffffu;
            const int32_t n8 = n5 >> 24 & 0x7fu;
            const int32_t n9 = at<int32_t>(p2 + 8);
            vu.hset(2, w1);
            vu.hset(3, w2);
            uint32_t nd{};
            float xd{};
            const uint32_t p3 = slot::GetLayoutClass(n6, fr, xd, nd, 0x11227f0u);
            if (at<int32_t>(p2 + 4) >= 0)
            {
                const uint32_t p4 = at<int32_t>(p3 + 372);
                const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
                const uint32_t n10 = at<int32_t>(p5 + 8);
                slot::manager_sub_01116108(p5, fr + 96, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n10, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n7 << 2) + at<int32_t>(n8 * 144 + n10 + 84)) << 6), fr, xd, nd, 0x1122878u);
            }
            else
                slot::manager_sub_01114C70(fr + 96, 0, p3, n8, n7, fr, xd, nd, 0x112282cu);
            const uint32_t n11 = n9 << 2;
            const uint32_t p6 = at<int32_t>(fr + 96 + n11);
            const int32_t n12 = at<int32_t>(n11 + g::a_01195498);
            at<int32_t>(fr + 80) = p6;
            const uint32_t p7 = at<int32_t>(fr + 96 + (n12 << 2));
            at<int32_t>(fr + 84) = p7;
            q128 q1 = at<q128>(p6);
            at<q128>(fr + 48) = q1;
            q128 q2 = at<q128>(p7);
            at<q128>(fr + 64) = q2;
            vu.hset(2, q1.hi);
            vu.hset(3, q2.hi);
            slot::dyn(linkjal<0x11228c8u>(), fr + 48, 2, g::a_001e0f00, n1, n2, p7, p6, slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x1, 0x11228d0u);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
        }
        if (n4 + 1 >= 3)
            return x1;
        n3 = n4 + 1 << 4;
        n4 += 1;
    }
}

// DebugDispCollisionFinderKeep (0x1122910)
int32_t DebugDispCollisionFinderKeep(gptr<S5153> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0004;
    const int32_t n2 = p1->i32_0000;
    const int32_t n3 = n1 < n2 ? n1 : n2;
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x17ull, w1, w2, w3, w4, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x1122958u);
    tick(8);
    glBegin(8, fr, xd);
    slot::glEnable(7, xd, nd, 0x1122968u);
    tick(8);
    glBlendFunc(5, 1);
    slot::glEnd(fr, xd, nd, 0x112297cu);
    slot::glEnable(3, xd, nd, 0x1122984u);
    slot::dyn(linkjal<0x1122984u>(), slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x112298cu);
    slot::dyn(linkjal<0x11229a0u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11229a8u);
    if (n3 > 0)
    {
        int32_t n4 = 0;
        uint32_t n5 = p1->i32_000c;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = (n4 << 3) + n5;
            if (at<int32_t>(p2) != 0)
            {
                at<float>(fr) = 0.7f;
                at<float>(fr + 8) = 0.099999994f;
                at<float>(fr + 16) = x1;
                slot::manager_sub_01120CB8(p2, 0.5f, 0.7f, 0.5f, 0.5f, 0.7f, fr, xd, nd, 0x1122a20u);
            }
            if (n4 + 1 >= n3)
                break;
            n4 += 1;
            n5 = p1->i32_000c;
        }
    }
    float x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x16{}, x14{}, x17{};
    int32_t n6{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
    const int32_t n13 = slot::iosDlPopLayer(sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), sx64(n11), sx64(n12), x9, x10, x11, x12, x13, x14, x15, x16, fr + 96, x17, nd, 0x0u);
    r_f0 = x17;
    return n13;
}

// GetRayVolumeUncollisionPoint (0x1122a58)
int32_t GetRayVolumeUncollisionPoint(int32_t n1, gptr<S5155> p1, gptr<S5156> p2, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(73);
    float x3 = vu.get(74);
    float x4 = vu.get(75);
    const uint32_t fr = sp - 704;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{};
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, xd{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{};
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{}, p28{}, p29{}, p30{}, p31{}, p32{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{};
    q128 q2{}, q3{}, q4{}, q1{};
    at<int32_t>(fr + 544) = n1;
    at<int32_t>(fr + 548) = n2;
    n7 = asint(x1);
    at<int32_t>(fr + 552) = n3;
    at<int32_t>(fr + 556) = n4;
    at<int32_t>(fr + 560) = n5;
    at<int32_t>(fr + 564) = n6;
    x5 = p2->f32_0004;
    x6 = p2->f32_0008;
    x7 = p2->f32_000c;
    x8 = p1->f32_0004;
    x9 = p1->f32_0008;
    at<float>(fr + 224) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 228) = vusub(fin(x5), fin(x8));
    at<float>(fr + 232) = vusub(fin(x6), fin(x9));
    at<float>(fr + 236) = x7;
    x10 = fin(at<float>(fr + 224));
    x11 = fin(at<float>(fr + 228));
    x12 = fin(at<float>(fr + 232));
    x13 = at<float>(fr + 236);
    x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
    x15 = vursqrt(1.0f, x14);
    at<float>(fr + 224) = vumul(x10, x15);
    at<float>(fr + 228) = vumul(x11, x15);
    at<float>(fr + 232) = vumul(x12, x15);
    at<float>(fr + 236) = x13;
    vu.set(31, x14);
    slot::iosGetArbitraryUpVectorElement(fr + 240, fr + 224, fr, xd, nd, 0x1122b00u);
    slot::GetQuaternionByAxisDirZY(fr + 256, fr + 224, fr + 240, fr, xd, nd, 0x1122b14u);
    x16 = vu.get(31);
    w2 = vu.hget(2);
    x17 = vuadd(0.0f, 1.0f);
    x18 = vuadd(0.0f, 1.0f);
    x19 = vuadd(0.0f, 1.0f);
    x20 = fin(at<float>(fr + 268));
    x21 = vumul(fin(at<float>(fr + 260)), x19);
    x22 = vumul(fin(at<float>(fr + 264)), x17);
    x23 = vumul(fin(at<float>(fr + 256)), x18);
    x24 = vuadd(x21, vumul(0.0f, 0.0f));
    x25 = vuadd(x22, vumul(0.0f, 0.0f));
    x26 = vuadd(x23, vumul(0.0f, 0.0f));
    x27 = vuadd(x21, vumul(x24, x17));
    x28 = vuadd(x22, vumul(x25, x18));
    x29 = vuadd(x23, vumul(x26, x19));
    x30 = vumul(x24, x27);
    x31 = vumul(x25, x28);
    x32 = vumul(x26, x29);
    x33 = vumul(x25, x29);
    x34 = vumul(x26, x27);
    x35 = vumul(x24, x28);
    at<float>(fr + 160) = vusub(x17, vuadd(vumul(x31, x19), vumul(x30, x17)));
    at<float>(fr + 164) = vusub(x34, vumul(x28, x20));
    at<float>(fr + 168) = vuadd(vumul(vuadd(x33, vumul(x27, x20)), x18), vumul(0.0f, 0.0f));
    at<float>(fr + 172) = 0.0f;
    at<float>(fr + 176) = vuadd(vumul(vuadd(x34, vumul(x28, x20)), x19), vumul(0.0f, 0.0f));
    at<float>(fr + 180) = vusub(x18, vuadd(vumul(x32, x17), vumul(x31, x18)));
    at<float>(fr + 184) = vusub(x35, vumul(x29, x20));
    at<float>(fr + 188) = 0.0f;
    at<float>(fr + 192) = vusub(x33, vumul(x27, x20));
    at<float>(fr + 196) = vuadd(vumul(vuadd(x35, vumul(x29, x20)), x17), vumul(0.0f, 0.0f));
    at<float>(fr + 200) = vusub(x19, vuadd(vumul(x30, x18), vumul(x32, x19)));
    at<float>(fr + 204) = 0.0f;
    at<float>(fr + 208) = 0.0f;
    at<float>(fr + 212) = 0.0f;
    at<float>(fr + 216) = 0.0f;
    at<float>(fr + 220) = 1.0f;
    n8 = g::a_011954d0;
    n9 = 0;
    for (;;)
    {
        tick(32);
        x36 = fin(at<float>(n8));
        x37 = fin(at<float>(n8 + 4));
        x38 = fin(at<float>(n8 + 8));
        x39 = fin(at<float>(n8 + 12));
        p3 = fr + 160;
        x40 = at<float>(p3 + 4);
        x41 = at<float>(p3 + 8);
        x42 = at<float>(p3 + 12);
        x43 = at<float>(fr + 180);
        x44 = at<float>(fr + 184);
        x45 = at<float>(fr + 188);
        x46 = at<float>(fr + 196);
        x47 = at<float>(fr + 200);
        x48 = at<float>(fr + 204);
        x49 = at<float>(fr + 212);
        x50 = at<float>(fr + 216);
        x51 = at<float>(fr + 220);
        p4 = fr + 16;
        at<float>(p4) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p3)), x36), vumul(fin(at<float>(fr + 176)), x37)), vumul(fin(at<float>(fr + 192)), x38)), vumul(fin(at<float>(fr + 208)), x39));
        at<float>(p4 + 4) = vuadd(vuadd(vuadd(vumul(fin(x40), x36), vumul(fin(x43), x37)), vumul(fin(x46), x38)), vumul(fin(x49), x39));
        at<float>(p4 + 8) = vuadd(vuadd(vuadd(vumul(fin(x41), x36), vumul(fin(x44), x37)), vumul(fin(x47), x38)), vumul(fin(x50), x39));
        at<float>(p4 + 12) = vuadd(vuadd(vuadd(vumul(fin(x42), x36), vumul(fin(x45), x37)), vumul(fin(x48), x38)), vumul(fin(x51), x39));
        p5 = fr + 16;
        x52 = at<float>(p5 + 4);
        x53 = at<float>(p5 + 8);
        x54 = at<float>(p5 + 12);
        x55 = fin(asfloat((uint32_t)n7));
        p6 = fr + 16;
        at<float>(p6) = vumul(fin(at<float>(p5)), x55);
        at<float>(p6 + 4) = vumul(fin(x52), x55);
        at<float>(p6 + 8) = vumul(fin(x53), x55);
        at<float>(p6 + 12) = x54;
        x56 = p1->f32_0004;
        x57 = p1->f32_0008;
        x58 = p1->f32_000c;
        p7 = fr + 16;
        x59 = at<float>(p7 + 4);
        x60 = at<float>(p7 + 8);
        p8 = fr + 32;
        at<float>(p8) = vuadd(fin(p1->f32_0000), fin(at<float>(p7)));
        at<float>(p8 + 4) = vuadd(fin(x56), fin(x59));
        at<float>(p8 + 8) = vuadd(fin(x57), fin(x60));
        at<float>(p8 + 12) = x58;
        x61 = p2->f32_0004;
        x62 = p2->f32_0008;
        x63 = p2->f32_000c;
        p9 = fr + 16;
        x64 = at<float>(p9 + 4);
        x65 = at<float>(p9 + 8);
        p10 = fr + 48;
        at<float>(p10) = vuadd(fin(p2->f32_0000), fin(at<float>(p9)));
        at<float>(p10 + 4) = vuadd(fin(x61), fin(x64));
        at<float>(p10 + 8) = vuadd(fin(x62), fin(x65));
        at<float>(p10 + 12) = x63;
        n10 = at<int32_t>(fr + 552);
        n11 = at<int32_t>(fr + 556);
        n12 = at<int32_t>(fr + 560);
        n13 = at<int32_t>(fr + 564);
        n14 = at<int32_t>(sp);
        at<int32_t>(fr) = at<int32_t>(sp + 8);
        vu.hset(2, w2);
        vu.hset(3, w1);
        vu.set(31, x16);
        vu.set(73, x2);
        vu.set(74, x3);
        vu.set(75, x4);
        n15 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 32, fr + 48, n10, n11, n12, n13, n14, fr, x66, nd, 0x1122c3cu);
        x67 = vu.get(31);
        x68 = vu.get(73);
        x69 = vu.get(74);
        x70 = vu.get(75);
        w3 = vu.hget(2);
        w4 = vu.hget(3);
        at<int32_t>(fr + 568) = n15;
        if (at<int32_t>(fr + 568) != 0)
            break;
        if (n9 + 1 < 4)
        {
            n8 += 16;
            n9 += 1;
            w2 = w3;
            w1 = w4;
            x16 = x67;
            x2 = x68;
            x3 = x69;
            x4 = x70;
            continue;
        }
        n16 = at<int32_t>(fr + 568);
L_1122c58:;
        if (n16 != 0)
        {
            x71 = p1->f32_0004;
            x72 = p1->f32_0008;
            x73 = p1->f32_000c;
            x74 = at<float>(fr + 52);
            x75 = at<float>(fr + 56);
            at<float>(fr + 320) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 48)));
            at<float>(fr + 324) = vusub(fin(x71), fin(x74));
            at<float>(fr + 328) = vusub(fin(x72), fin(x75));
            at<float>(fr + 332) = x73;
            x76 = at<float>(fr + 324);
            x77 = at<float>(fr + 328);
            x78 = at<float>(fr + 332);
            x79 = at<float>(fr + 68);
            x80 = at<float>(fr + 72);
            at<float>(fr + 320) = vusub(fin(at<float>(fr + 320)), fin(at<float>(fr + 64)));
            at<float>(fr + 324) = vusub(fin(x76), fin(x79));
            at<float>(fr + 328) = vusub(fin(x77), fin(x80));
            at<float>(fr + 332) = x78;
            x81 = fin(at<float>(fr + 320));
            x82 = fin(at<float>(fr + 324));
            x83 = fin(at<float>(fr + 328));
            x84 = at<float>(fr + 332);
            x85 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x81, x81)), vumul(1.0f, vumul(x82, x82))), vumul(1.0f, vumul(x83, x83))));
            at<float>(fr + 320) = vumul(x81, x85);
            at<float>(fr + 324) = vumul(x82, x85);
            at<float>(fr + 328) = vumul(x83, x85);
            at<float>(fr + 332) = x84;
            x86 = p2->f32_0004;
            x87 = p2->f32_0008;
            x88 = p2->f32_000c;
            x89 = p1->f32_0004;
            x90 = p1->f32_0008;
            at<float>(fr + 304) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
            at<float>(fr + 308) = vusub(fin(x86), fin(x89));
            at<float>(fr + 312) = vusub(fin(x87), fin(x90));
            at<float>(fr + 316) = x88;
            x91 = fin(at<float>(fr + 304));
            x92 = fin(at<float>(fr + 308));
            x93 = fin(at<float>(fr + 312));
            x94 = at<float>(fr + 316);
            x95 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x91, x91)), vumul(1.0f, vumul(x92, x92))), vumul(1.0f, vumul(x93, x93))));
            at<float>(fr + 352) = vumul(x91, x95);
            at<float>(fr + 356) = vumul(x92, x95);
            at<float>(fr + 360) = vumul(x93, x95);
            at<float>(fr + 364) = x94;
            p11 = at<int32_t>(fr + 548);
            x96 = p2->f32_0004;
            x97 = p2->f32_0008;
            x98 = p2->f32_000c;
            x99 = at<float>(p11 + 4);
            x100 = at<float>(p11 + 8);
            at<float>(fr + 368) = vusub(fin(p2->f32_0000), fin(at<float>(p11)));
            at<float>(fr + 372) = vusub(fin(x96), fin(x99));
            at<float>(fr + 376) = vusub(fin(x97), fin(x100));
            at<float>(fr + 380) = x98;
            x101 = at<float>(fr + 372);
            x102 = at<float>(fr + 376);
            x103 = at<float>(fr + 380);
            x104 = at<float>(fr + 68);
            x105 = at<float>(fr + 72);
            at<float>(fr + 336) = vuadd(fin(at<float>(fr + 368)), fin(at<float>(fr + 64)));
            at<float>(fr + 340) = vuadd(fin(x101), fin(x104));
            at<float>(fr + 344) = vuadd(fin(x102), fin(x105));
            at<float>(fr + 348) = x103;
            x106 = fin(at<float>(fr + 336));
            x107 = fin(at<float>(fr + 340));
            x108 = fin(at<float>(fr + 344));
            x109 = at<float>(fr + 348);
            x110 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x106, x106)), vumul(1.0f, vumul(x107, x107))), vumul(1.0f, vumul(x108, x108))));
            at<float>(fr + 336) = vumul(x106, x110);
            at<float>(fr + 340) = vumul(x107, x110);
            at<float>(fr + 344) = vumul(x108, x110);
            at<float>(fr + 348) = x109;
            x111 = at<float>(fr + 352);
            x112 = at<float>(fr + 336);
            x113 = vuadd(0.0f, 1.0f);
            x114 = vumul(fin(at<float>(fr + 356)), fin(at<float>(fr + 340)));
            x115 = vumul(fin(at<float>(fr + 360)), fin(at<float>(fr + 344)));
            w5 = (uint64_t)(uint32_t)asint(x115) | sx64(asint(at<float>(fr + 348))) << 32;
            vu.hset(2, w5);
            slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x111), fin(x112))), vumul(x113, x114)), vumul(x113, x115))) | 0)), fr, x116, nd, 0x1122d64u);
            p12 = at<int32_t>(fr + 548);
            x117 = p1->f32_0004;
            x118 = p1->f32_0008;
            x119 = p1->f32_000c;
            x120 = at<float>(p12 + 4);
            x121 = at<float>(p12 + 8);
            at<float>(fr + 288) = vusub(fin(p1->f32_0000), fin(at<float>(p12)));
            at<float>(fr + 292) = vusub(fin(x117), fin(x120));
            at<float>(fr + 296) = vusub(fin(x118), fin(x121));
            at<float>(fr + 300) = x119;
            x122 = fin(at<float>(fr + 288));
            x123 = fin(at<float>(fr + 292));
            x124 = fin(at<float>(fr + 296));
            x125 = at<float>(fr + 300);
            x126 = vuadd(vuadd(vumul(1.0f, vumul(x122, x122)), vumul(1.0f, vumul(x123, x123))), vumul(1.0f, vumul(x124, x124)));
            x127 = vursqrt(1.0f, x126);
            at<float>(fr + 288) = vumul(x122, x127);
            at<float>(fr + 292) = vumul(x123, x127);
            at<float>(fr + 296) = vumul(x124, x127);
            at<float>(fr + 300) = x125;
            if (0.01f >= fin(x116))
            {
                q2 = g::q_001e0fb0;
                at<q128>(fr + 272) = q2;
                w5 = q2.hi;
            }
            else
            {
                x128 = fin(at<float>(fr + 288));
                x129 = fin(at<float>(fr + 292));
                x130 = fin(at<float>(fr + 296));
                x131 = fin(at<float>(fr + 320));
                x132 = fin(at<float>(fr + 324));
                x133 = fin(at<float>(fr + 328));
                at<float>(fr + 272) = vusub(vumul(x129, x133), vumul(x132, x130));
                at<float>(fr + 276) = vusub(vumul(x130, x131), vumul(x133, x128));
                at<float>(fr + 280) = vusub(vumul(x128, x132), vumul(x131, x129));
                at<float>(fr + 284) = vusub(x126, x126);
                x134 = fin(at<float>(fr + 272));
                x135 = fin(at<float>(fr + 276));
                x136 = fin(at<float>(fr + 280));
                x137 = at<float>(fr + 284);
                x126 = vuadd(vuadd(vumul(1.0f, vumul(x134, x134)), vumul(1.0f, vumul(x135, x135))), vumul(1.0f, vumul(x136, x136)));
                x138 = vursqrt(1.0f, x126);
                at<float>(fr + 272) = vumul(x134, x138);
                at<float>(fr + 276) = vumul(x135, x138);
                at<float>(fr + 280) = vumul(x136, x138);
                at<float>(fr + 284) = x137;
            }
            vu.hset(2, w5);
            tick(8);
            CompletePlaneD(fr + 272, p1);
            at<int32_t>(fr + 572) = 0;
            p13 = fr + 304;
            x139 = at<float>(p13 + 4);
            x140 = at<float>(p13 + 8);
            x141 = at<float>(p13 + 12);
            at<float>(fr + 400) = vumul(fin(at<float>(p13)), -1.0f);
            at<float>(fr + 404) = vumul(fin(x139), -1.0f);
            at<float>(fr + 408) = vumul(fin(x140), -1.0f);
            at<float>(fr + 412) = x141;
            at<float>(fr + 28) = 1.0f;
            while (at<int32_t>(fr + 572) < 2)
            {
                tick(32);
                at<float>(fr + 412) = 1.0f;
                x142 = at<float>(fr + 404);
                x143 = at<float>(fr + 408);
                x144 = at<float>(fr + 412);
                x145 = at<float>(fr + 20);
                x146 = at<float>(fr + 24);
                p14 = fr + 416;
                at<float>(p14) = vuadd(fin(at<float>(fr + 400)), fin(at<float>(fr + 16)));
                at<float>(p14 + 4) = vuadd(fin(x142), fin(x145));
                at<float>(p14 + 8) = vuadd(fin(x143), fin(x146));
                at<float>(p14 + 12) = x144;
                x147 = x116;
                w6 = sx64(fr + 432);
                n17 = 0;
                x148 = 0.0f;
                x149 = x116;
                for (;;)
                {
                    tick(32);
                    at<q128>(fr + 576) = q128{w6, w4};
                    vu.hset(2, w5);
                    vu.hset(3, w4);
                    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 496, (int16_t)(0 - toint(fdiv(fin(x147) * 32768.0f, 3.1415925f))), fr + 272, fr, xd, nd, 0x1122f7cu);
                    q3 = at<q128>(fr + 576);
                    x150 = vuadd(0.0f, 1.0f);
                    x151 = vuadd(0.0f, 1.0f);
                    x152 = vuadd(0.0f, 1.0f);
                    p15 = fr + 496;
                    x153 = fin(at<float>(p15 + 12));
                    x154 = vumul(fin(at<float>(p15 + 4)), x152);
                    x155 = vumul(fin(at<float>(p15 + 8)), x150);
                    x156 = vumul(fin(at<float>(p15)), x151);
                    x157 = vuadd(x154, vumul(0.0f, 0.0f));
                    x158 = vuadd(x155, vumul(0.0f, 0.0f));
                    x159 = vuadd(x156, vumul(0.0f, 0.0f));
                    x160 = vuadd(x154, vumul(x157, x150));
                    x161 = vuadd(x155, vumul(x158, x151));
                    x162 = vuadd(x156, vumul(x159, x152));
                    x163 = vumul(x157, x160);
                    x164 = vumul(x158, x161);
                    x165 = vumul(x159, x162);
                    x166 = vumul(x158, x162);
                    x167 = vumul(x159, x160);
                    x168 = vumul(x157, x161);
                    p16 = (uint32_t)q3.lo;
                    at<float>(p16) = vusub(x150, vuadd(vumul(x164, x152), vumul(x163, x150)));
                    at<float>(p16 + 4) = vusub(x167, vumul(x161, x153));
                    at<float>(p16 + 8) = vuadd(vumul(vuadd(x166, vumul(x160, x153)), x151), vumul(0.0f, 0.0f));
                    at<float>(p16 + 12) = 0.0f;
                    at<float>((uint32_t)q3.lo + 16) = vuadd(vumul(vuadd(x167, vumul(x161, x153)), x152), vumul(0.0f, 0.0f));
                    at<float>((uint32_t)q3.lo + 20) = vusub(x151, vuadd(vumul(x165, x150), vumul(x164, x151)));
                    at<float>((uint32_t)q3.lo + 24) = vusub(x168, vumul(x162, x153));
                    at<float>((uint32_t)q3.lo + 28) = 0.0f;
                    at<float>((uint32_t)q3.lo + 32) = vusub(x166, vumul(x160, x153));
                    at<float>((uint32_t)q3.lo + 36) = vuadd(vumul(vuadd(x168, vumul(x162, x153)), x150), vumul(0.0f, 0.0f));
                    at<float>((uint32_t)q3.lo + 40) = vusub(x152, vuadd(vumul(x163, x151), vumul(x165, x152)));
                    at<float>((uint32_t)q3.lo + 44) = 0.0f;
                    x169 = p2->f32_0004;
                    x170 = p2->f32_0008;
                    at<float>((uint32_t)q3.lo + 48) = p2->f32_0000;
                    at<float>((uint32_t)q3.lo + 52) = x169;
                    at<float>((uint32_t)q3.lo + 56) = x170;
                    at<float>((uint32_t)q3.lo + 60) = 1.0f;
                    p17 = fr + 416;
                    x171 = fin(at<float>(p17));
                    x172 = fin(at<float>(p17 + 4));
                    x173 = fin(at<float>(p17 + 8));
                    x174 = fin(at<float>(p17 + 12));
                    p18 = fr + 432;
                    x175 = at<float>(p18 + 4);
                    x176 = at<float>(p18 + 8);
                    x177 = at<float>(p18 + 12);
                    x178 = at<float>(fr + 432 + 20);
                    x179 = at<float>(fr + 432 + 24);
                    x180 = at<float>(fr + 432 + 28);
                    x181 = at<float>(fr + 432 + 36);
                    x182 = at<float>(fr + 432 + 40);
                    x183 = at<float>(fr + 432 + 44);
                    x184 = at<float>(fr + 432 + 52);
                    x185 = at<float>(fr + 432 + 56);
                    x186 = at<float>(fr + 432 + 60);
                    p19 = fr + 512;
                    at<float>(p19) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p18)), x171), vumul(fin(at<float>(fr + 432 + 16)), x172)), vumul(fin(at<float>(fr + 432 + 32)), x173)), vumul(fin(at<float>(fr + 432 + 48)), x174));
                    at<float>(p19 + 4) = vuadd(vuadd(vuadd(vumul(fin(x175), x171), vumul(fin(x178), x172)), vumul(fin(x181), x173)), vumul(fin(x184), x174));
                    at<float>(p19 + 8) = vuadd(vuadd(vuadd(vumul(fin(x176), x171), vumul(fin(x179), x172)), vumul(fin(x182), x173)), vumul(fin(x185), x174));
                    at<float>(p19 + 12) = vuadd(vuadd(vuadd(vumul(fin(x177), x171), vumul(fin(x180), x172)), vumul(fin(x183), x173)), vumul(fin(x186), x174));
                    x187 = fin(at<float>(fr + 16));
                    x188 = fin(at<float>(fr + 20));
                    x189 = fin(at<float>(fr + 24));
                    x190 = fin(at<float>(fr + 28));
                    p20 = fr + 432;
                    x191 = at<float>(p20 + 4);
                    x192 = at<float>(p20 + 8);
                    x193 = at<float>(p20 + 12);
                    x194 = at<float>(fr + 432 + 20);
                    x195 = at<float>(fr + 432 + 24);
                    x196 = at<float>(fr + 432 + 28);
                    x197 = at<float>(fr + 432 + 36);
                    x198 = at<float>(fr + 432 + 40);
                    x199 = at<float>(fr + 432 + 44);
                    x200 = at<float>(fr + 432 + 52);
                    x201 = at<float>(fr + 432 + 56);
                    x202 = at<float>(fr + 432 + 60);
                    p21 = fr + 528;
                    at<float>(p21) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p20)), x187), vumul(fin(at<float>(fr + 432 + 16)), x188)), vumul(fin(at<float>(fr + 432 + 32)), x189)), vumul(fin(at<float>(fr + 432 + 48)), x190));
                    at<float>(p21 + 4) = vuadd(vuadd(vuadd(vumul(fin(x191), x187), vumul(fin(x194), x188)), vumul(fin(x197), x189)), vumul(fin(x200), x190));
                    at<float>(p21 + 8) = vuadd(vuadd(vuadd(vumul(fin(x192), x187), vumul(fin(x195), x188)), vumul(fin(x198), x189)), vumul(fin(x201), x190));
                    at<float>(p21 + 12) = vuadd(vuadd(vuadd(vumul(fin(x193), x187), vumul(fin(x196), x188)), vumul(fin(x199), x189)), vumul(fin(x202), x190));
                    n18 = at<int32_t>(fr + 552);
                    n19 = at<int32_t>(sp + 8);
                    n20 = at<int32_t>(fr + 556);
                    n21 = at<int32_t>(fr + 560);
                    n22 = at<int32_t>(fr + 564);
                    n23 = at<int32_t>(sp);
                    at<q128>(fr + 576) = q128{sx64(fr + 432), q3.hi};
                    at<int32_t>(fr) = n19;
                    vu.hset(3, q3.hi);
                    vu.set(31, x126);
                    vu.set(73, x68);
                    vu.set(74, x69);
                    vu.set(75, x70);
                    n24 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 512, fr + 528, n18, n20, n21, n22, n23, fr, xd, nd, 0x1123088u);
                    x126 = vu.get(31);
                    x68 = vu.get(73);
                    x69 = vu.get(74);
                    x70 = vu.get(75);
                    w5 = vu.hget(2);
                    q4 = at<q128>(fr + 576);
                    if (n24 == 0)
                        x149 = x147;
                    else
                    {
                        if (n17 == 0)
                            break;
                        x148 = x147;
                    }
                    x203 = fin(x149);
                    if (n17 + 1 >= 7)
                    {
                        vu.hset(3, q4.hi);
                        slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 512, (int16_t)(0 - toint(fdiv(x203 * 32768.0f, 3.1415925f))), fr + 272, fr, xd, nd, 0x11231fcu);
                        x204 = fin(at<float>(fr + 400));
                        x205 = fin(at<float>(fr + 404));
                        x206 = fin(at<float>(fr + 408));
                        x207 = fin(at<float>(fr + 412));
                        x68 = p2->f32_0004;
                        x69 = p2->f32_0008;
                        x208 = vuadd(0.0f, 1.0f);
                        x209 = vuadd(0.0f, 1.0f);
                        x210 = vuadd(0.0f, 1.0f);
                        x211 = fin(at<float>(fr + 524));
                        x212 = vumul(fin(at<float>(fr + 516)), x210);
                        x213 = vumul(fin(at<float>(fr + 520)), x208);
                        x214 = vumul(fin(at<float>(fr + 512)), x209);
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
                        at<float>(fr + 384) = vuadd(vuadd(vuadd(vumul(vusub(x208, vuadd(vumul(x222, x210), vumul(x221, x208))), x204), vumul(vuadd(vumul(vuadd(x225, vumul(x219, x211)), x210), vumul(0.0f, 0.0f)), x205)), vumul(vusub(x224, vumul(x218, x211)), x206)), vumul(fin(p2->f32_0000), x207));
                        at<float>(fr + 388) = vuadd(vuadd(vuadd(vumul(vusub(x225, vumul(x219, x211)), x204), vumul(vusub(x209, vuadd(vumul(x223, x208), vumul(x222, x209))), x205)), vumul(vuadd(vumul(vuadd(x226, vumul(x220, x211)), x208), vumul(0.0f, 0.0f)), x206)), vumul(fin(x68), x207));
                        at<float>(fr + 392) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x224, vumul(x218, x211)), x209), vumul(0.0f, 0.0f)), x204), vumul(vusub(x226, vumul(x220, x211)), x205)), vumul(vusub(x210, vuadd(vumul(x221, x209), vumul(x223, x210))), x206)), vumul(fin(x69), x207));
                        at<float>(fr + 396) = vuadd(vuadd(vuadd(vumul(0.0f, x204), vumul(0.0f, x205)), vumul(0.0f, x206)), vumul(1.0f, x207));
                        x70 = 1.0f;
                        w4 = q4.hi;
                        goto L_1123290;
                    }
                    x147 = (fin(x148) + x203) * 0.5f;
                    w6 = q4.lo;
                    w4 = q4.hi;
                    n17 += 1;
                }
                n25 = at<int32_t>(fr + 552);
                n26 = at<int32_t>(fr + 556);
                n27 = at<int32_t>(fr + 560);
                n28 = at<int32_t>(fr + 564);
                n29 = at<int32_t>(sp);
                at<int32_t>(fr) = at<int32_t>(sp + 8);
                vu.hset(3, q4.hi);
                n30 = slot::ClipCollisionDirectCallBack(fr + 80, fr + 528, fr + 512, n25, n26, n27, n28, n29, fr, x66, nd, 0x11230d8u);
                x67 = vu.get(31);
                x68 = vu.get(73);
                x69 = vu.get(74);
                x70 = vu.get(75);
                w5 = vu.hget(2);
                w4 = vu.hget(3);
                if (n30 == 0)
                    goto L_112333c;
                p22 = fr + 528;
                x227 = vusub(fin(at<float>(fr + 144)), fin(at<float>(p22)));
                x228 = vusub(fin(at<float>(fr + 148)), fin(at<float>(p22 + 4)));
                x229 = vusub(fin(at<float>(fr + 152)), fin(at<float>(p22 + 8)));
                x230 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x227, x227)), vumul(1.0f, vumul(x228, x228))), vumul(1.0f, vumul(x229, x229))));
                p23 = fr + 528;
                x231 = vusub(fin(at<float>(fr + 512)), fin(at<float>(p23)));
                x232 = vusub(fin(at<float>(fr + 516)), fin(at<float>(p23 + 4)));
                x233 = vusub(fin(at<float>(fr + 520)), fin(at<float>(p23 + 8)));
                x126 = vuadd(vuadd(vumul(1.0f, vumul(x231, x231)), vumul(1.0f, vumul(x232, x232))), vumul(1.0f, vumul(x233, x233)));
                x234 = 0.19999999f >= x230 ? 0.0f : x230 - 0.19999999f;
                x235 = fdiv(x234, vusqrt(x126));
                p24 = fr + 400;
                x236 = at<float>(p24 + 4);
                x237 = at<float>(p24 + 8);
                x238 = at<float>(p24 + 12);
                p25 = fr + 400;
                at<float>(p25) = vumul(fin(at<float>(p24)), x235);
                at<float>(p25 + 4) = vumul(fin(x236), x235);
                at<float>(p25 + 8) = vumul(fin(x237), x235);
                at<float>(p25 + 12) = x238;
                at<int32_t>(fr + 572) = at<int32_t>(fr + 572) + 1;
            }
L_1123290:;
            p26 = fr + 384;
            x239 = at<float>(p26 + 4);
            x240 = at<float>(p26 + 8);
            x241 = at<float>(p26 + 12);
            x242 = p2->f32_0004;
            x243 = p2->f32_0008;
            p27 = fr + 416;
            at<float>(p27) = vusub(fin(at<float>(p26)), fin(p2->f32_0000));
            at<float>(p27 + 4) = vusub(fin(x239), fin(x242));
            at<float>(p27 + 8) = vusub(fin(x240), fin(x243));
            at<float>(p27 + 12) = x241;
            x244 = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
            x245 = vusub(fin(p2->f32_0004), fin(p1->f32_0004));
            x246 = vusub(fin(p2->f32_0008), fin(p1->f32_0008));
            p28 = fr + 416;
            x247 = fin(at<float>(p28));
            x248 = fin(at<float>(p28 + 4));
            x249 = fin(at<float>(p28 + 8));
            x67 = vuadd(vuadd(vumul(1.0f, vumul(x247, x247)), vumul(1.0f, vumul(x248, x248))), vumul(1.0f, vumul(x249, x249)));
            x66 = fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x244, x244)), vumul(1.0f, vumul(x245, x245))), vumul(1.0f, vumul(x246, x246)))), vusqrt(x67));
            p29 = fr + 416;
            x250 = at<float>(p29 + 4);
            x251 = at<float>(p29 + 8);
            x252 = at<float>(p29 + 12);
            p30 = fr + 416;
            at<float>(p30) = vumul(fin(at<float>(p29)), x66);
            at<float>(p30 + 4) = vumul(fin(x250), x66);
            at<float>(p30 + 8) = vumul(fin(x251), x66);
            at<float>(p30 + 12) = x252;
            p31 = at<int32_t>(fr + 544);
            x253 = p2->f32_0004;
            x254 = p2->f32_0008;
            x255 = p2->f32_000c;
            p32 = fr + 416;
            x256 = at<float>(p32 + 4);
            x257 = at<float>(p32 + 8);
            at<float>(p31) = vuadd(fin(p2->f32_0000), fin(at<float>(p32)));
            at<float>(p31 + 4) = vuadd(fin(x253), fin(x256));
            at<float>(p31 + 8) = vuadd(fin(x254), fin(x257));
            at<float>(p31 + 12) = x255;
            n31 = at<int32_t>(fr + 568);
            goto L_1123340;
        }
        q1 = p1->q_0000;
        at<q128>(at<int32_t>(fr + 544)) = q1;
        w5 = q1.hi;
L_112333c:;
        n31 = at<int32_t>(fr + 568);
L_1123340:;
        vu.set(31, x67);
        vu.set(73, x68);
        vu.set(74, x69);
        vu.set(75, x70);
        vu.hset(2, w5);
        vu.hset(3, w4);
        r_f0 = x66;
        return n31;
    }
    tick(8);
    n32 = GetGeometryPointerCollisionDB(fr + 80);
    slot::manager_sub_01118B88(fr + 272, n32, fr + 144, 0, fr, x66, nd, 0x1122e50u);
    x67 = vu.get(31);
    x258 = at<float>(fr + 276);
    x259 = at<float>(fr + 280);
    x260 = at<float>(fr + 284);
    x261 = at<float>(fr + 148);
    x262 = at<float>(fr + 152);
    at<float>(fr + 64) = vusub(fin(at<float>(fr + 272)), fin(at<float>(fr + 144)));
    at<float>(fr + 68) = vusub(fin(x258), fin(x261));
    at<float>(fr + 72) = vusub(fin(x259), fin(x262));
    at<float>(fr + 76) = x260;
    n16 = at<int32_t>(fr + 568);
    goto L_1122c58;
}

// manager_sub_01123380 (0x1123380)
int32_t manager_sub_01123380(gptr<S5157> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11233a4u);
    const uint32_t n1 = p1->i32_0004;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    const int32_t n2 = n1 >> 24 & 0x7fu;
    const int32_t n3 = n1 & 0xffffffu;
    const uint32_t p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11233ccu);
    const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    int32_t n4{};
    if (p1->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n2 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
    else
    {
        const uint32_t p6 = at<int32_t>(p5 + 8) + n2 * 144;
        if (at<uint8_t>(p6 + 8) == 0)
            n4 = at<int32_t>(n3 * 52 + at<int32_t>(p6 + 20) + 48);
        else
            n4 = at<uint16_t>(n3 * 20 + at<int32_t>(p6 + 20));
    }
    const uint64_t w1 = at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4));
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x200000000ull)
    {
        if (w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull)
            return 0;
        if (w2 != 0x380000000ull && w3 != 0x4000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// CollisionPlaneJudgeCallbackParticle (0x1123520)
int32_t CollisionPlaneJudgeCallbackParticle(gptr<S5158> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1123544u);
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    const uint32_t p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112356cu);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    int32_t n4{};
    if (p1->i32_0004 >= 0)
    {
        n4 = at<int32_t>((at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
        return (int32_t)(0ull < (at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4)) & 0xf80000000ull ^ 0x380000000ull));
    }
    const uint32_t p6 = at<int32_t>(p5 + 8) + n3;
    if (at<uint8_t>(p6 + 8) == 0)
    {
        n4 = at<int32_t>(n2 * 52 + at<int32_t>(p6 + 20) + 48);
        return (int32_t)(0ull < (at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4)) & 0xf80000000ull ^ 0x380000000ull));
    }
    n4 = at<uint16_t>(n2 * 20 + at<int32_t>(p6 + 20));
    return (int32_t)(0ull < (at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4)) & 0xf80000000ull ^ 0x380000000ull));
}

// CollisionPlaneJudgeCallbackArrow (0x1123650)
int32_t CollisionPlaneJudgeCallbackArrow(gptr<S5159> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{}, n1{}, p3{}, p4{}, p5{}, p6{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    uint64_t w1{}, w2{}, w3{};
    p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1123674u);
    n1 = p1->i32_0004;
    p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    n2 = n1 >> 24 & 0x7fu;
    n3 = n1 & 0xffffffu;
    p4 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112369cu);
    p5 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
    if (p1->i32_0004 >= 0)
        n4 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n2 * 144 + at<int32_t>(p5 + 8) + 84)) << 6) + at<int32_t>(p5 + 24) + 60);
    else
    {
        p6 = at<int32_t>(p5 + 8) + n2 * 144;
        if (at<uint8_t>(p6 + 8) == 0)
            n4 = at<int32_t>(n3 * 52 + at<int32_t>(p6 + 20) + 48);
        else
            n4 = at<uint16_t>(n3 * 20 + at<int32_t>(p6 + 20));
    }
    w1 = at<uint64_t>(at<int32_t>(p3 + 52) + (n4 << 4));
    w2 = w1 & 0xf80000000ull;
    w3 = w1 & 0x7c000000ull;
    if (w2 == 0x380000000ull)
        return 0;
    if (w3 != 0x30000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull && w3 != 0x6c000000ull)
    {
        if (w3 == 0x24000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x300000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x500000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x200000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0xb80000000ull || w2 == 0x80000000ull)
        {
            n5 = 0;
            goto L_112382c;
        }
        if (w2 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
        {
            n5 = 1;
            goto L_112382c;
        }
    }
    n5 = 0;
L_112382c:;
    return n5;
}

// ClipEdgeLinkDBFinder (0x1123d90)
int32_t ClipEdgeLinkDBFinder(gptr<S5129> p1, int32_t n1, gptr<S5163> p2, gptr<S5164> p3, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 112;
    int32_t n2 = p3->i32_0020;
    const gptr<S5131> p4 = p3->p_0024;
    uint32_t n3{};
    if (n2 == 0)
        n3 = 0;
    else
    {
        lib::memset(fr + 16, 0, 16);
        w1 = vu.hget(2);
        q128 q1 = p2->q_0000;
        at<float>(fr + 20) = x1;
        at<q128>(fr) = q1;
        if (n2 <= 0)
        {
            n3 = 0;
            w2 = q1.hi;
        }
        else
        {
            int32_t n4 = p4;
            uint64_t w3 = q1.hi;
            int32_t n5 = p4;
            int32_t n6 = 0;
            for (;;)
            {
                vu.hset(2, w1);
                vu.hset(3, w3);
                float xd{};
                const int32_t n7 = manager_sub_0111F430(p1, n1, fr, n5, fr + 16, fr, xd);
                const uint64_t w4 = vu.hget(2);
                w2 = vu.hget(3);
                if (n7 == 0)
                    w1 = w4;
                else
                {
                    q128 q2 = p1->q_0000;
                    at<q128>(fr) = q2;
                    w1 = q2.hi;
                    n6 += 1;
                }
                if (n2 - 1 == 0)
                {
                    n3 = n6;
                    break;
                }
                w3 = w2;
                n5 = n4 + 20;
                n4 += 20;
                n2 -= 1;
            }
        }
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return (int32_t)(n3 != 0);
}

// ConstructorCollisionPoint (0x1123e68)
void ConstructorCollisionPoint(gptr<S5165> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    lib::memset(fr, 0, 80);
    at<float>(fr + 76) = 1.0f;
    at<float>(fr + 12) = 1.0f;
    at<float>(fr + 28) = 1.0f;
    uint32_t p2 = fr;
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
        if (p2 + 32 == fr + 64)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
}

// ConstructorCollisionDynamics (0x1123ef8)
float ConstructorCollisionDynamics(gptr<S5166> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    lib::memset(fr, 0, 48);
    const uint64_t w1 = at<uint64_t>(fr);
    const uint64_t w2 = at<uint64_t>(fr + 8);
    const uint64_t w3 = at<uint64_t>(fr + 16);
    const uint64_t w4 = at<uint64_t>(fr + 24);
    const uint64_t w5 = at<uint64_t>(fr + 32);
    const uint64_t w6 = at<uint64_t>(fr + 40);
    at<float>(fr + 20) = 1.0f;
    p1->u64_0028 = w6;
    p1->u64_0000 = w1;
    p1->u64_0008 = w2;
    p1->u64_0010 = w3;
    p1->u64_0018 = w4;
    p1->u64_0020 = w5;
    at<float>(fr + 12) = 1.0f;
    return 1.0f;
}

// CopyCollisionPoint (0x1123f68)
void CopyCollisionPoint(uint32_t p1, gptr<S5174> p2)
{
    const slot::Vu vu = slot::vufile();
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer(p1, p2, xd, nd, 0x1123f84u);
    q128 q1 = p2->q_0040;
    at<q128>(p1 + 64) = q1;
    vu.hset(2, q1.hi);
}

// CopyCollisionDynamics (0x1123fa0)
void CopyCollisionDynamics(gptr<S1105> p1, gptr<S5175> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    q128 q2 = p2->q_0010;
    p1->q_0010 = q2;
    p1->p_0020 = p2->i32_0020;
    p1->p_0024 = p2->i32_0024;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// FilterCopyCollisionDynamics (0x1123fd0)
void FilterCopyCollisionDynamics(gptr<S5176> p1, gptr<S5177> p2)
{
    const slot::Vu vu = slot::vufile();
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    const float x1 = fin(p2->f32_0010);
    const float x2 = fin(p2->f32_0014);
    const float x3 = fin(p2->f32_0018);
    const float x4 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x5 = fdiv(1.0f, vusqrt(x4));
    const float x6 = p2->f32_0014;
    const float x7 = p2->f32_0018;
    const float x8 = p2->f32_001c;
    p1->f32_0010 = vumul(fin(p2->f32_0010), x5);
    p1->f32_0014 = vumul(fin(x6), x5);
    p1->f32_0018 = vumul(fin(x7), x5);
    p1->f32_001c = vumul(fin(x8), x5);
    p1->i32_0020 = p2->i32_0020;
    p1->i32_0024 = p2->i32_0024;
    vu.set(31, x4);
    vu.hset(3, q1.hi);
}

// ConvertFromCollisionPointToDynamics (0x1124048)
void ConvertFromCollisionPointToDynamics(gptr<S5183> p1, gptr<S5184> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p2->q_0040;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
    const int32_t n1 = GetGeometryPointerSurfacePlane(p2, fr);
    q128 q2 = at<q128>(n1);
    p1->q_0010 = q2;
    p1->i32_0020 = p2->i32_0000;
    p1->i32_0024 = p2->i32_0004;
    vu.hset(3, q2.hi);
}

// DebugDispCollisionDB (0x11240b0)
float DebugDispCollisionDB(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(linkjal<0x11240c4u>(), n1, n2, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x11240ccu);
    slot::dyn(linkjal<0x11240e0u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x11240e8u);
    uint32_t nd{};
    float x1{};
    slot::manager_sub_011214D0(n1, n2, -1, 0.59999996f, 0.79999995f, 1.0f, 1.0f, 0.7f, 0.5f, 0.19999999f, sp, x1, nd, 0x0u);
    return x1;
}

// DebugDispCollisionDBShine (0x1124150)
float DebugDispCollisionDBShine(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float xd{};
    slot::dyn(linkjal<0x1124164u>(), n1, 0, 0, 0, 0, 0, 0, 0, x1, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x112416cu);
    slot::dyn(linkjal<0x1124180u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1124188u);
    uint32_t nd{};
    float x2{};
    slot::manager_sub_011214D0(n1, 0, -1, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, 1.0f, x1, sp, x2, nd, 0x0u);
    return x2;
}

// dispVuCollisionDB (0x11241c8)
void dispVuCollisionDB(gptr<S5191> p1, gptr<S5192> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    const int32_t n3 = n1 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1124208u);
    int32_t n5{};
    if (p1->i32_0004 >= 0)
    {
        const uint32_t p4 = at<int32_t>(p3 + 372);
        const uint32_t p5 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t n4 = at<int32_t>(p5 + 8);
        slot::manager_sub_01116108(p5, fr, 0, p4 + 40, at<int32_t>(p4 + 36), at<int32_t>(p3 + 348), n4, at<int32_t>(p5 + 20), at<int32_t>(p5 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 * 144 + n4 + 84)) << 6), fr, xd, nd, 0x1124290u);
        n5 = at<int32_t>(fr);
    }
    else
    {
        slot::manager_sub_01114C70(fr, 0, p3, n3, n2, fr, xd, nd, 0x1124244u);
        n5 = at<int32_t>(fr);
    }
    const uint32_t p6 = at<int32_t>(fr + 4);
    const uint32_t p7 = at<int32_t>(fr + 8);
    p2->q_0000 = at<q128>(n5);
    q128 q1 = at<q128>(p6);
    p2->q_0010 = q1;
    q128 q2 = at<q128>(p7);
    p2->q_0020 = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// DebugDispManualEdgeCollisionFinder (0x11242d0)
int32_t DebugDispManualEdgeCollisionFinder(gptr<S5193> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n3 = p1->i32_0004;
    int32_t n4 = p1->i32_0000;
    int32_t n5 = 0;
    for (;;)
    {
        tick(32);
        const bool b1 = n5 < (n3 >= n4 ? n4 : n3);
        if (!b1)
            return (int32_t)(b1);
        const uint32_t n6 = p1->i32_000c;
        const uint32_t p2 = (n5 << 3) + n6;
        if (at<int32_t>(p2) == 0)
            n5 += 1;
        else
        {
            tick(8);
            DebugDispManualEdgeCollisionDB(p2, n1, n2, fr);
            n3 = p1->i32_0004;
            n4 = p1->i32_0000;
            n5 += 1;
        }
    }
}

// ReleaseCollisionWork (0x11244d0)
float ReleaseCollisionWork(gptr<S5203> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    slot::iosFree(p1->i32_0000, n1, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x11244e8u);
    p1->i32_0000 = 0;
    return x1;
}

// Check_InVariableXZSurfJudgeFunc_LowerSurface (0x1124540)
int32_t Check_InVariableXZSurfJudgeFunc_LowerSurface(gptr<S5210> p1, int32_t n1, uint32_t p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1124570u);
    q128 q1 = at<q128>(p2);
    const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
    const uint32_t p5 = at<int32_t>(p4 + 60);
    at<q128>(fr + 80) = q1;
    at<float>(fr + 84) = fin(at<float>(fr + 84)) + -1e+03f;
    if (p1 != 0)
        p1->f32_0000 = g::f32_01195510;
    vu.hset(4, q1.hi);
    const int32_t n2 = slot::ClipCollisionDirectCallBackOneObj(fr, p2, fr + 80, n1, 0, 0, g::a_011292b0, 0, fr, xd, nd, 0x11245d0u);
    if (n2 == 0)
        return 0;
    tick(8);
    const gptr<S5143> p6 = GetGeometryPointerCollisionDB(fr);
    tick(8);
    const int32_t n4 = manager_sub_011292F0(p6, fr);
    if (at<int32_t>(p4) >= 4)
    {
        const uint32_t n5 = at<int32_t>(p4 + 64);
        if (at<int16_t>((n4 << 1) + n5) != at<uint16_t>(p5 + 2))
            return 0;
    }
    else if (n4 != at<uint16_t>(p5))
        return 0;
    const float x1 = at<float>(fr + 68);
    if (p1 != 0)
        p1->f32_0000 = fin(at<float>(p2 + 4)) - fin(x1);
    return 1;
}

// ClipCollisionFinderWithVariableKeepCB (0x1124888)
int32_t ClipCollisionFinderWithVariableKeepCB(gptr<S5128> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 224;
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{};
    uint64_t w2{};
    gptr<S1105> p4{};
    uint32_t p5{}, nd{};
    float x9{}, xd{};
    q1 = p2->q_0000;
    p1->q_0000 = q1;
    at<int32_t>(fr + 112) = n2;
    at<int32_t>(fr + 116) = n3;
    n6 = p3->p_0000;
    n7 = p3->p_0004;
    n8 = n7 < n6 ? n7 : n6;
    at<int32_t>(fr + 120) = 0;
    if (n8 == 0)
        w2 = q1.hi;
    else
    {
        n9 = n8 - 1;
        p4 = p3->p_000c;
        at<int32_t>(fr + 124) = 0;
        if (n9 == -1)
            w2 = q1.hi;
        else
        {
            p5 = p4;
            w2 = q1.hi;
            n10 = p2;
            n11 = p3;
            n12 = n4;
            n13 = n5;
            x9 = 0.0f;
            for (;;)
            {
                tick(32);
                n14 = at<int32_t>(p5);
                n15 = at<int32_t>(fr + 116);
                if (n14 != 0)
                {
                    if (n15 != 0)
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        n16 = slot::dyn(n15, p5, n5, n10, n11, n2, n3, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x112492cu);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n16 == 0)
                            goto L_1124a28;
                    }
                    n17 = at<int32_t>(fr + 112);
                    if (at<int32_t>(fr + 124) != n14)
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        slot::dyn(n17, n14, n5, n10, n11, n2, n3, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, x9, 0x112494cu);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        at<int32_t>(fr + 124) = n14;
                    }
                    if (0.0f >= fin(x9))
                    {
                        vu.hset(2, w2);
                        vu.hset(3, w1);
                        tick(8);
                        n18 = manager_sub_0111F190(fr + 16, fr, n1, p1, p5, fr, xd);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                    }
                    else
                    {
                        q2 = p1->q_0000;
                        at<q128>(fr + 96) = q2;
                        vu.hset(2, q2.hi);
                        vu.hset(3, w1);
                        n19 = slot::manager_sub_0111C078(fr + 16, fr, n1, fr + 96, p5, x9, fr, xd, nd, 0x1124984u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                        if (n19 != 1)
                            n18 = 0;
                        else
                        {
                            q3 = at<q128>(fr + 80);
                            at<q128>(fr + 96) = q3;
                            w2 = q3.hi;
                            n18 = 1;
                        }
                        if (n19 == 0)
                        {
                            vu.hset(2, w2);
                            n20 = slot::manager_sub_0111C810(fr + 16, fr, n1, fr + 96, p5, x9, fr, xd, nd, 0x11249c4u);
                            w2 = vu.hget(2);
                            w1 = vu.hget(3);
                            n18 = n20 != 0 ? 1 : n18;
                        }
                    }
                    if (n18 == 0)
                        goto L_1124a28;
                    at<int32_t>(fr + 120) = n18;
                    q4 = at<q128>(fr + 80);
                    q5 = at<q128>(fr);
                    p1->q_0000 = q4;
                    p1->q_0010 = q5;
                    at<int32_t>((uint32_t)p1 + 32) = at<int32_t>(p5);
                    at<int32_t>((uint32_t)p1 + 32 + 4) = at<int32_t>(p5 + 4);
                    if (n4 == 0)
                    {
                        w2 = q5.hi;
                        w1 = q4.hi;
                    }
                    else
                    {
                        n21 = at<int32_t>(fr + 120);
                        vu.hset(2, q5.hi);
                        vu.hset(3, q4.hi);
                        slot::dyn(n4, p5, n21, n5, n11, n2, n3, n12, n13, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1124a24u);
                        w2 = vu.hget(2);
                        w1 = vu.hget(3);
                    }
                }
L_1124a28:;
                if (n9 - 1 == -1)
                    break;
                p5 += 8;
                n9 -= 1;
            }
        }
    }
    n22 = at<int32_t>(fr + 120);
    vu.hset(2, w2);
    vu.hset(3, w1);
    return n22;
}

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
                        n12 = manager_sub_01117B58(fr, n1, n2, n9, fr);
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
    int32_t n8{}, n9{}, n10{}, n11{}, n18{}, n14{}, n15{}, n16{}, n17{}, n12{}, n13{}, n19{};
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
                        tick(8);
                        n11 = manager_sub_01117340(fr + 112, fr + 80, fr + 96, n9, n3, 0, g::a_011293e0, fr + 192, fr);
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
            n18 = slot::isysGroupForNext(n8, xd, nd, 0x112787cu);
            if (n18 == 0)
                goto L_1127888;
            n9 = at<int32_t>(n18);
            n8 = n18;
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
            n14 = (uint32_t)w12;
            n15 = (uint32_t)w6;
            n16 = (uint32_t)w13;
            n17 = (uint32_t)w7;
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
        slot::isysGroupForExit(n9, 0, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x1127898u);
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
        n19 = 0;
    else
    {
        at<float>(at<int32_t>(fr + 196)) = x31;
        n19 = 1;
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
    return n19;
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
    const int32_t n1 = CheckLegalCollisionGP(p3);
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

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::manager_sub_01113C60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113c60u); e.si(2, nb::manager_sub_01113C60(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01113C60_0x1113c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113C60(m, c, r); }
void lift_d1::manager_sub_01113D00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d00u); float r1; e.si(2, nb::manager_sub_01113D00(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01113D00_0x1113d00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113D00(m, c, r); }
void lift_d1::manager_sub_01113D18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1113d18u); e.sf(0, nb::manager_sub_01113D18(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void manager_sub_01113D18_0x1113d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01113D18(m, c, r); }
void lift_d1::InitSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114018u); e.sf(0, nb::InitSpriteObj(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitSpriteObj_0x1114018(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitSpriteObj(m, c, r); }
void lift_d1::GetSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114170u); e.si(2, nb::GetSpriteClass(e.i(4))); }
void GetSpriteClass_0x1114170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSpriteClass(m, c, r); }
void a6ad::FlushSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114190u); e.si(2, nb::FlushSpriteObj(e.i(4))); }
void FlushSpriteObj_0x1114190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::FlushSpriteObj(m, c, r); }
void lift_d1::DeleteScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11141c0u); e.si(2, nb::DeleteScriptSpriteObj(e.i(4), e.i(29))); }
void DeleteScriptSpriteObj_0x11141c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DeleteScriptSpriteObj(m, c, r); }
void lift_d1::GetScriptSpriteClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114238u); e.si(2, nb::GetScriptSpriteClass(e.i(4))); }
void GetScriptSpriteClass_0x1114238(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetScriptSpriteClass(m, c, r); }
void a6ad::GetSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114258u); e.si(2, nb::GetSpriteObjWorkSize(e.i(4))); }
void GetSpriteObjWorkSize_0x1114258(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetSpriteObjWorkSize(m, c, r); }
void a6ad::GetScriptSpriteObjWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114278u); e.si(2, nb::GetScriptSpriteObjWorkSize(e.i(4))); }
void GetScriptSpriteObjWorkSize_0x1114278(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetScriptSpriteObjWorkSize(m, c, r); }
void lift_d1::CreateScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11142b8u); float r1; e.si(2, nb::CreateScriptSpriteObj(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CreateScriptSpriteObj_0x11142b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CreateScriptSpriteObj(m, c, r); }
void a6ad::ExecScriptSpriteObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a0u); nb::ExecScriptSpriteObj(); }
void ExecScriptSpriteObj_0x11143a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ExecScriptSpriteObj(m, c, r); }
void lift_d1::manager_sub_011143A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11143a8u); e.si(2, nb::manager_sub_011143A8(e.i(4), e.i(29))); }
void manager_sub_011143A8_0x11143a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011143A8(m, c, r); }
void lift_d1::manager_sub_01114478(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114478u); float r1; e.si(2, nb::manager_sub_01114478(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01114478_0x1114478(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01114478(m, c, r); }
void lift_d1::GetSubLinkClass(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114490u); e.si(2, nb::GetSubLinkClass(e.i(4))); }
void GetSubLinkClass_0x1114490(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSubLinkClass(m, c, r); }
void CreateSubLinkObj_0x11144b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11144b0u); e.si(2, nb::CreateSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(10), e.i(11), e.i(29))); }
void lift_d1::SetSubLinkObjDeleteFuncInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145a0u); nb::SetSubLinkObjDeleteFuncInfo(e.i(4), e.i(5), e.i(6), e.i(7)); }
void SetSubLinkObjDeleteFuncInfo_0x11145a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetSubLinkObjDeleteFuncInfo(m, c, r); }
void a6ad::DeleteSubLinkObjLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11145f0u); e.si(2, nb::DeleteSubLinkObjLink(e.i(4))); }
void DeleteSubLinkObjLink_0x11145f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DeleteSubLinkObjLink(m, c, r); }
void lift_d1::manager_sub_01114700(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114700u); e.si(2, nb::manager_sub_01114700(e.i(4), e.i(29))); }
void manager_sub_01114700_0x1114700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01114700(m, c, r); }
void InitSubLinkObj_0x1114778(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114778u); e.si(2, nb::InitSubLinkObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void lift_d1::ViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114858u); e.sf(0, nb::ViewIntervalClip(e.i(4), e.i(5), e.f(12), e.i(29))); }
void ViewIntervalClip_0x1114858(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ViewIntervalClip(m, c, r); }
void lift_d1::InitViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114af0u); e.sf(0, nb::InitViewIntervalClip(e.i(4))); }
void InitViewIntervalClip_0x1114af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitViewIntervalClip(m, c, r); }
void lift_d1::FlushRequestViewIntervalClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b10u); nb::FlushRequestViewIntervalClip(e.i(4)); }
void FlushRequestViewIntervalClip_0x1114b10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushRequestViewIntervalClip(m, c, r); }
void a6ad::getMicroCodeAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114b38u); e.si(2, nb::getMicroCodeAddress(e.i(4))); }
void getMicroCodeAddress_0x1114b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMicroCodeAddress(m, c, r); }
void transMicroCodeWithFlush_0x1114bc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114bc0u); e.sl(2, nb::transMicroCodeWithFlush(e.i(4))); }
void a6ad::resetMicroCodeManager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1114c30u); e.si(2, nb::resetMicroCodeManager()); }
void resetMicroCodeManager_0x1114c30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::resetMicroCodeManager(m, c, r); }
void lift_d1::manager_sub_01115158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1115158u); e.si(2, nb::manager_sub_01115158(e.i(4), e.i(5), e.i(6), e.i(29))); }
void manager_sub_01115158_0x1115158(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01115158(m, c, r); }
void lift_d1::manager_sub_01116698(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1116698u); e.si(2, nb::manager_sub_01116698(e.i(4), e.i(5))); }
void manager_sub_01116698_0x1116698(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01116698(m, c, r); }
void lift_d1::manager_sub_01117340(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117340u); e.si(2, nb::manager_sub_01117340(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void manager_sub_01117340_0x1117340(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01117340(m, c, r); }
void lift_d1::manager_sub_01117798(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117798u); e.si(2, nb::manager_sub_01117798(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01117798_0x1117798(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01117798(m, c, r); }
void lift_d1::manager_sub_01117B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1117b58u); e.si(2, nb::manager_sub_01117B58(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void manager_sub_01117B58_0x1117b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01117B58(m, c, r); }
void AddCollisionDB_0x11186a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11186a8u); e.sf(0, nb::AddCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetCollisionDB_0x1118920(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118920u); e.sf(0, nb::GetCollisionDB(e.i(4), e.i(5), e.i(7), e.i(8), e.f(12), e.i(29))); }
void GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc_0x1118f48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1118f48u); float r1; e.si(2, nb::GetLayoutObjCollisionDBWithTargetAttributeJudgeFunc(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::manager_sub_01119568(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119568u); float r1; e.si(2, nb::manager_sub_01119568(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_01119568_0x1119568(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01119568(m, c, r); }
void lift_d1::GetCollisionDBPlaneNormalZQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119800u); float r1; e.si(2, nb::GetCollisionDBPlaneNormalZQuaternion(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBPlaneNormalZQuaternion_0x1119800(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBPlaneNormalZQuaternion(m, c, r); }
void a8ad::GetCollisionEdgeHangQuaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119c08u); float r1; e.si(2, nb::GetCollisionEdgeHangQuaternion(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionEdgeHangQuaternion_0x1119c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetCollisionEdgeHangQuaternion(m, c, r); }
void lift_d1::GetCollisionEdgePointerGlobalVerticalPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1119de0u); float r1; e.si(2, nb::GetCollisionEdgePointerGlobalVerticalPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionEdgePointerGlobalVerticalPlane_0x1119de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerGlobalVerticalPlane(m, c, r); }
void lift_d1::GetCollisionEdgePointerHVPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111a2d8u); float r1; e.si(2, nb::GetCollisionEdgePointerHVPlane(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionEdgePointerHVPlane_0x111a2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerHVPlane(m, c, r); }
void lift_d1::GetCollisionEdgePointerOtherSideDBData(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111a738u); e.si(2, nb::GetCollisionEdgePointerOtherSideDBData(e.i(4), e.i(5), e.i(29))); }
void GetCollisionEdgePointerOtherSideDBData_0x111a738(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgePointerOtherSideDBData(m, c, r); }
void lift_d1::GetCollisionDBNext3(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111ad90u); e.si(2, nb::GetCollisionDBNext3(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3_0x111ad90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3(m, c, r); }
void lift_d1::GetCollisionDBNext3Direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111afe0u); e.si(2, nb::GetCollisionDBNext3Direct(e.i(4), e.i(5), e.i(29))); }
void GetCollisionDBNext3Direct_0x111afe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBNext3Direct(m, c, r); }
void lift_d1::GetCollisionDBEdgeInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b228u); nb::GetCollisionDBEdgeInfo(e.i(4), e.i(5), e.i(29)); }
void GetCollisionDBEdgeInfo_0x111b228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBEdgeInfo(m, c, r); }
void lift_d1::GetGeometryPointerWithCollisionDBDataGlobalPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b410u); e.sf(0, nb::GetGeometryPointerWithCollisionDBDataGlobalPoint(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GetGeometryPointerWithCollisionDBDataGlobalPoint_0x111b410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerWithCollisionDBDataGlobalPoint(m, c, r); }
void lift_d1::GetGeometryPointerWithCollisionEdgeGlobalPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111b6d8u); e.sf(0, nb::GetGeometryPointerWithCollisionEdgeGlobalPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GetGeometryPointerWithCollisionEdgeGlobalPoint_0x111b6d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetGeometryPointerWithCollisionEdgeGlobalPoint(m, c, r); }
void a8ad::manager_sub_0111F190(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111f190u); float r1; e.si(2, nb::manager_sub_0111F190(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0111F190_0x111f190(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::manager_sub_0111F190(m, c, r); }
void lift_d1::manager_sub_0111F430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x111f430u); float r1; e.si(2, nb::manager_sub_0111F430(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_0111F430_0x111f430(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_0111F430(m, c, r); }
void lift_d1::manager_sub_011202B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11202b8u); e.si(2, nb::manager_sub_011202B8(e.i(4))); }
void manager_sub_011202B8_0x11202b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011202B8(m, c, r); }
void lift_d1::RelocateCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11203e0u); e.si(2, nb::RelocateCollisionWork(e.i(4), e.i(5), e.i(29))); }
void RelocateCollisionWork_0x11203e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::RelocateCollisionWork(m, c, r); }
void lift_d1::InitCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120618u); e.si(2, nb::InitCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void InitCollisionWork_0x1120618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionWork(m, c, r); }
void lift_d1::GetCollisionWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11208b0u); e.si(2, nb::GetCollisionWorkSize(e.i(4))); }
void GetCollisionWorkSize_0x11208b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionWorkSize(m, c, r); }
void lift_d1::GetCollisionCameraAttributeShareArrayNumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11209d8u); e.si(2, nb::GetCollisionCameraAttributeShareArrayNumber(e.i(4), e.i(29))); }
void GetCollisionCameraAttributeShareArrayNumber_0x11209d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionCameraAttributeShareArrayNumber(m, c, r); }
void lift_d1::GetCollisionCameraAttributeShareArray(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1120a70u); nb::GetCollisionCameraAttributeShareArray(e.i(4), e.i(5), e.i(29)); }
void GetCollisionCameraAttributeShareArray_0x1120a70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionCameraAttributeShareArray(m, c, r); }
void DebugDispCollisionDBEdge_0x1121838(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1121838u); nb::DebugDispCollisionDBEdge(e.i(4), e.i(5), e.i(29)); }
void DebugDispCollisionDBEdgeAngle_0x1121a78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1121a78u); float r1; e.si(2, nb::DebugDispCollisionDBEdgeAngle(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void DebugDispCollisionEdge_0x1121c28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1121c28u); nb::DebugDispCollisionEdge(e.i(4), e.i(5), e.i(29)); }
void DebugDispManualEdgeCollisionDB_0x1122760(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1122760u); e.sf(0, nb::DebugDispManualEdgeCollisionDB(e.i(4), e.i(5), e.i(6), e.i(29))); }
void DebugDispCollisionFinderKeep_0x1122910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1122910u); float r1; e.si(2, nb::DebugDispCollisionFinderKeep(e.i(4), e.l(8), e.l(9), e.l(10), e.l(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29), r1)); e.sf(0, r1); }
void GetRayVolumeUncollisionPoint_0x1122a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1122a58u); float r1; e.si(2, nb::GetRayVolumeUncollisionPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void a7ad::manager_sub_01123380(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123380u); e.si(2, nb::manager_sub_01123380(e.i(4), e.i(29))); }
void manager_sub_01123380_0x1123380(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::manager_sub_01123380(m, c, r); }
void a7ad::CollisionPlaneJudgeCallbackParticle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123520u); e.si(2, nb::CollisionPlaneJudgeCallbackParticle(e.i(4), e.i(29))); }
void CollisionPlaneJudgeCallbackParticle_0x1123520(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CollisionPlaneJudgeCallbackParticle(m, c, r); }
void lift_d1::CollisionPlaneJudgeCallbackArrow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123650u); e.si(2, nb::CollisionPlaneJudgeCallbackArrow(e.i(4), e.i(29))); }
void CollisionPlaneJudgeCallbackArrow_0x1123650(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CollisionPlaneJudgeCallbackArrow(m, c, r); }
void lift_d1::ClipEdgeLinkDBFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123d90u); e.si(2, nb::ClipEdgeLinkDBFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void ClipEdgeLinkDBFinder_0x1123d90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipEdgeLinkDBFinder(m, c, r); }
void lift_d1::ConstructorCollisionPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123e68u); nb::ConstructorCollisionPoint(e.i(4), e.i(29)); }
void ConstructorCollisionPoint_0x1123e68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConstructorCollisionPoint(m, c, r); }
void lift_d1::ConstructorCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123ef8u); e.sf(0, nb::ConstructorCollisionDynamics(e.i(4), e.i(29))); }
void ConstructorCollisionDynamics_0x1123ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConstructorCollisionDynamics(m, c, r); }
void lift_d1::CopyCollisionPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123f68u); nb::CopyCollisionPoint(e.i(4), e.i(5)); }
void CopyCollisionPoint_0x1123f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionPoint(m, c, r); }
void lift_d1::CopyCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123fa0u); nb::CopyCollisionDynamics(e.i(4), e.i(5)); }
void CopyCollisionDynamics_0x1123fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CopyCollisionDynamics(m, c, r); }
void lift_d1::FilterCopyCollisionDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1123fd0u); nb::FilterCopyCollisionDynamics(e.i(4), e.i(5)); }
void FilterCopyCollisionDynamics_0x1123fd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FilterCopyCollisionDynamics(m, c, r); }
void lift_d1::ConvertFromCollisionPointToDynamics(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124048u); nb::ConvertFromCollisionPointToDynamics(e.i(4), e.i(5), e.i(29)); }
void ConvertFromCollisionPointToDynamics_0x1124048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ConvertFromCollisionPointToDynamics(m, c, r); }
void a6ad::ResetCollisionDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240a0u); e.si(2, nb::ResetCollisionDebug()); }
void ResetCollisionDebug_0x11240a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ResetCollisionDebug(m, c, r); }
void DebugDispCollisionDB_0x11240b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11240b0u); e.sf(0, nb::DebugDispCollisionDB(e.i(4), e.i(5), e.i(29))); }
void DebugDispCollisionDBShine_0x1124150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124150u); e.sf(0, nb::DebugDispCollisionDBShine(e.i(4), e.f(12), e.i(29))); }
void a8ad::dispVuCollisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11241c8u); nb::dispVuCollisionDB(e.i(4), e.i(5), e.i(29)); }
void dispVuCollisionDB_0x11241c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::dispVuCollisionDB(m, c, r); }
void DebugDispManualEdgeCollisionFinder_0x11242d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11242d0u); e.si(2, nb::DebugDispManualEdgeCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ReleaseCollisionWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11244d0u); e.sf(0, nb::ReleaseCollisionWork(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReleaseCollisionWork_0x11244d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionWork(m, c, r); }
void Check_InVariableXZSurfJudgeFunc_LowerSurface_0x1124540(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124540u); e.si(2, nb::Check_InVariableXZSurfJudgeFunc_LowerSurface(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::ClipCollisionFinderWithVariableKeepCB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1124888u); e.si(2, nb::ClipCollisionFinderWithVariableKeepCB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void ClipCollisionFinderWithVariableKeepCB_0x1124888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ClipCollisionFinderWithVariableKeepCB(m, c, r); }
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
#endif
