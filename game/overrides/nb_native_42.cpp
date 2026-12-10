// nb_native_42.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GetWeaponRange (0x14075b8)
float GetWeaponRange(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n1{};
    float x1{}, x2{};
    uint32_t nd{};
    n1 = g::i32_01466e70;
    if ((uint32_t)(n1 - 1) >= 7u)
        x1 = 0.0f;
    else
    {
        switch (n1 - 1)
        {
        case 0: case 1: case 2:
        {
            return 5e+02f;
        }
        case 3: case 5: case 6:
        {
            slot::getPlayerMaxGripRatio(fr, x2, nd, 0x1407608u);
            x1 = fin(x2) * fin(at<float>(at<int32_t>(linked<0x1407608u, 0x140760cu>()) + 4));
            goto L_1407634;
        }
        case 4:
        {
            x1 = at<float>(at<int32_t>(linked<0x1407620u, 0x1407624u>()) + 4);
            goto L_1407634;
        }
        default: __builtin_unreachable();
        }
    }
L_1407634:;
    return x1;
}

// gamecore_sub_01407640 (0x1407640)
void gamecore_sub_01407640(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x5 = vu.get(27);
    const uint32_t fr = sp - 224;
    const int32_t n6 = g::i32_01466eb4;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::texSearchMopByName(g::a_0146bfd0, n2, n3, n4, n5, fr, xd, nd, 0x14076b8u);
    at<int32_t>(fr + 64) = n7;
    const float x6 = fin(g::f32_014657b8) * 0.19999999f;
    if (g::i32_01466eb4 == g::i32_01466eb0)
        return;
    float x7 = x6 - (float)toint(x6);
    slot::iosDlPushLayer(sx64((uint32_t)p1->p_0058 + 1), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1407704u);
    slot::texTransRequest(at<int32_t>(fr + 64), 0, 0, fr, xd, nd, 0x1407714u);
    gsRegBegin();
    slot::gsReg(8ull, 0ull, xd, nd, 0x1407728u);
    slot::gsRegEnd(fr, xd, nd, 0x1407730u);
    slot::glDisable(9, xd, nd, 0x1407738u);
    slot::glDisable(1, xd, nd, 0x1407740u);
    if (n1 == 0 || fin(x4) != 1.0f)
        slot::glDisable(7, xd, nd, 0x1407778u);
    else
        slot::glEnable(7, xd, nd, 0x1407764u);
    slot::glEnable(0, xd, nd, 0x1407784u);
    slot::glEnable(3, xd, nd, 0x140778cu);
    slot::glBegin(2, fr, xd, nd, 0x1407794u);
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<float>(fr + 12) = x4;
    glBlendFunc(5, 6);
    glColor4fv(fr, xd);
    if (g::i32_01466ebc == 0)
    {
        const float x8 = p1->f32_0030;
        const float x9 = p1->f32_0044;
        const float x10 = p1->f32_0040;
        const float x11 = p1->f32_0028;
        const float x12 = p1->f32_002c;
        const float x13 = fin(p1->f32_0018);
        glTexCoord2f(0.0f, x7);
        slot::glVertex2f(x13 * (fin(x11) * fin(x10) * 0.099999994f) + fin(p1->f32_0048) + fin(p1->f32_0050), x13 * (fin(-x8) * fin(x9) * 0.099999994f + fin(x12) * -0.066999994f) + fin(p1->f32_004c) + fin(p1->f32_0054), fr, xd, nd, 0x1407850u);
        x5 = vu.get(27);
    }
    const float x14 = p1->f32_0030;
    int32_t n8 = n6 - 1 < 0 ? 1439 : n6 - 1;
    float x15 = p1->f32_0028;
    if (n8 != g::i32_01466eb0)
    {
        float x16 = -x14;
        int32_t n9 = 0;
        for (;;)
        {
            const uint32_t p2 = n8 << 3;
            lib::memset(fr + 32, 0, 16);
            const int32_t n10 = at<int16_t>(18843696 + p2 + 2);
            const int32_t n11 = at<int16_t>(p2 + 18843700);
            at<int32_t>(fr + 32) = at<int16_t>(p2 + 18843696);
            at<int32_t>(fr + 36) = n10;
            at<int32_t>(fr + 40) = n11;
            const uint64_t w1 = at<uint64_t>(fr + 40);
            const int32_t n12 = g::i32_01466ebc;
            at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
            at<uint64_t>(fr + 24) = w1;
            const float x17 = fin(at<float>(fr + 12));
            const float x18 = n12 == 0 ? x17 - 0.01f : x17 - 0.0006944444f;
            at<float>(fr + 12) = x18;
            if (x18 < 0.0f)
                at<float>(fr + 12) = 0.0f;
            glColor4fv(fr, xd);
            const uint32_t n13 = at<int32_t>(fr + 16);
            if ((n13 & 0x8000u) != 0)
                at<int32_t>(fr + 16) = n13 | 0xffff0000u;
            const uint32_t n14 = at<int32_t>(fr + 20);
            if ((n14 & 0x8000u) != 0)
                at<int32_t>(fr + 20) = n14 | 0xffff0000u;
            const uint32_t n15 = at<int32_t>(fr + 24);
            if ((n15 & 0x8000u) != 0)
                at<int32_t>(fr + 24) = n15 | 0xffff0000u;
            const uint32_t p3 = fr + 16;
            const float x19 = at<float>(p3 + 4);
            const float x20 = at<float>(p3 + 8);
            const uint32_t p4 = fr + 32;
            at<float>(p4) = vumul(vuitof(asint(at<float>(p3))), 0.00024414062f);
            at<float>(p4 + 4) = vumul(vuitof(asint(x19)), 0.0625f);
            at<float>(p4 + 8) = vumul(vuitof(asint(x20)), 0.00024414062f);
            at<float>(p4 + 12) = x5;
            const float x21 = at<float>(fr + 40);
            const float x22 = fin(x21);
            const float x23 = p1->f32_0044;
            const float x24 = at<float>(fr + 32);
            const float x25 = fin(x24);
            const float x26 = p1->f32_0040;
            const float x27 = at<float>(fr + 36);
            float x28 = fin(x15) - x25;
            const float x29 = fin(p1->f32_0018);
            if (x28 < 0.0f)
                x28 = -x28;
            const float x30 = fin(x16) - x22;
            const float x31 = x30 >= 0.0f ? x28 + x30 : x28 - x30;
            x7 += x31;
            glTexCoord2f(0.0f, x7);
            slot::glVertex2f(x29 * (x25 * fin(x26) * 0.099999994f) + fin(p1->f32_0048) + fin(p1->f32_0050), x29 * (x22 * fin(x23) * 0.099999994f + fin(x27) * -0.066999994f) + fin(p1->f32_004c) + fin(p1->f32_0054), fr, xd, nd, 0x1407a30u);
            x5 = vu.get(27);
            if ((uint16_t)(at<uint16_t>(p2 + 18843696 + 6) & 1) != 0)
            {
                slot::glEnd(fr, xd, nd, 0x1407a50u);
                x5 = vu.get(27);
                slot::glBegin(2, fr, xd, nd, 0x1407a58u);
            }
            n8 = n8 - 1 < 0 ? 1439 : n8 - 1;
            const int32_t n16 = g::i32_01466ebc == 0 ? int32_t((int32_t)(n9 + 1 < 101)) : int32_t((int32_t)(n9 + 1 < 1441));
            const float x32 = at<float>(fr + 12);
            if (n16 == 0)
                break;
            const int32_t n17 = g::i32_01466eb0;
            if (fin(x32) <= 0.0f || n8 == n17)
                break;
            x15 = x24;
            x16 = x21;
            n9 += 1;
        }
    }
    slot::glEnd(fr, xd, nd, 0x1407aacu);
    const float x33 = vu.get(27);
    slot::glDisable(7, xd, nd, 0x1407ab4u);
    slot::glEnable(1, xd, nd, 0x1407abcu);
    if (g::i32_01466ebc != 0)
    {
        const int32_t n18 = g::i32_01466eb4;
        slot::glEnable(3, xd, nd, 0x1407ae4u);
        slot::glBegin(7, fr, xd, nd, 0x1407aecu);
        lib::memset(fr + 32, 0, 16);
        const uint32_t p5 = (n18 - 1 < 0 ? 1439 : n18 - 1) << 3;
        const int32_t n19 = at<int16_t>(p5 + 18843698);
        at<int32_t>(fr + 32) = at<int16_t>(p5 + 18843696);
        at<int32_t>(fr + 36) = n19;
        const int32_t n20 = at<int16_t>(p5 + 18843700);
        at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
        at<int32_t>(fr + 40) = n20;
        const uint32_t n21 = at<int32_t>(fr + 16);
        const uint64_t w2 = g::u64_0146bfe8;
        const uint64_t w3 = at<uint64_t>(fr + 40);
        at<uint64_t>(fr + 48) = g::u64_0146bfe0;
        at<uint64_t>(fr + 24) = w3;
        at<uint64_t>(fr + 56) = w2;
        if ((n21 & 0x8000u) != 0)
            at<int32_t>(fr + 16) = n21 | 0xffff0000u;
        const uint32_t n22 = at<int32_t>(fr + 20);
        if ((n22 & 0x8000u) != 0)
            at<int32_t>(fr + 20) = n22 | 0xffff0000u;
        const uint32_t n23 = at<int32_t>(fr + 24);
        if ((n23 & 0x8000u) != 0)
            at<int32_t>(fr + 24) = n23 | 0xffff0000u;
        const uint32_t p6 = fr + 16;
        const float x34 = at<float>(p6 + 4);
        const float x35 = at<float>(p6 + 8);
        const uint32_t p7 = fr + 32;
        at<float>(p7) = vumul(vuitof(asint(at<float>(p6))), 0.00024414062f);
        at<float>(p7 + 4) = vumul(vuitof(asint(x34)), 0.0625f);
        at<float>(p7 + 8) = vumul(vuitof(asint(x35)), 0.00024414062f);
        at<float>(p7 + 12) = x33;
        const float x36 = fin(p1->f32_0018);
        const float x37 = x36 * (fin(at<float>(fr + 32)) * fin(p1->f32_0040) * 0.099999994f);
        const float x38 = x36 * (fin(at<float>(fr + 40)) * fin(p1->f32_0044) * 0.099999994f + fin(at<float>(fr + 36)) * -0.066999994f);
        glColor4fv(fr + 48, xd);
        slot::glVertex2f(x37 + fin(p1->f32_0048) + fin(p1->f32_0050) - 2.0f, x38 + fin(p1->f32_004c) + fin(p1->f32_0054) - 2.0f, fr, xd, nd, 0x1407c40u);
        slot::glVertex2f(x37 + fin(p1->f32_0048) + fin(p1->f32_0050) + 2.0f, x38 + fin(p1->f32_004c) + fin(p1->f32_0054) + 2.0f, fr, xd, nd, 0x1407c6cu);
        slot::glEnd(fr, xd, nd, 0x1407c74u);
    }
    slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1407c7cu);
    slot::texAnimationOne(at<int32_t>(fr + 64), p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1407c94u);
}

// gamecore_sub_01407CE0 (0x1407ce0)
void gamecore_sub_01407CE0(gptr<S7201> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(27);
    const uint32_t fr = sp - 64;
    uint32_t n2{}, p2{}, p3{}, n9{}, p4{}, p5{}, n11{};
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n10{}, n12{};
    n2 = (uint16_t)n1;
    x2 = g::f32_014657c8;
    x3 = getAreaSize();
    x4 = fdiv(1.0f, fin(x3));
    if (fin(g::f32_01466ed0) == 0.0f)
        g::f32_01466ed0 = x2;
    if (n2 != 0)
        x5 = p1->f32_0000;
    else
    {
        if (fin(x2) - fin(at<float>(g::a_01466ed0)) < 5.0f)
            return;
        x5 = p1->f32_0000;
    }
    x6 = p1->f32_0008;
    at<float>(fr + 20) = p1->f32_0004;
    at<float>(fr + 24) = fin(x6) * x4;
    at<float>(fr + 16) = fin(-x5) * x4;
    x7 = at<float>(fr + 20);
    x8 = at<float>(fr + 24);
    p2 = fr;
    at<float>(p2) = asfloat((uint32_t)toint(vumul(fin(at<float>(fr + 16)), 4096.0f)));
    at<float>(p2 + 4) = asfloat((uint32_t)toint(vumul(fin(x7), 16.0f)));
    at<float>(p2 + 8) = asfloat((uint32_t)toint(vumul(fin(x8), 4096.0f)));
    at<float>(p2 + 12) = x1;
    n3 = at<uint16_t>(fr);
    p3 = g::i32_01466eb8 << 3;
    n4 = at<uint16_t>(fr + 4);
    n5 = at<uint16_t>(fr + 8);
    n6 = at<int16_t>(p3 + 18843696);
    at<int32_t>(fr) = n3;
    at<int32_t>(fr + 4) = n4;
    at<int32_t>(fr + 8) = n5;
    if (n6 == n3)
    {
        if (at<int16_t>(p3 + 18843698) != n4)
            goto L_1407df8;
        if (at<int16_t>(p3 + 18843700) != n5)
        {
            n7 = at<uint16_t>(fr + 8);
            goto L_1407dfc;
        }
        if (n2 == 0)
            return;
    }
L_1407df8:;
    n7 = at<uint16_t>(fr + 8);
L_1407dfc:;
    n8 = g::i32_01466eb4;
    n9 = n8 << 3;
    n10 = at<uint16_t>(fr + 4);
    p4 = 18843696 + n9;
    p5 = n9 + 18843696;
    at<int16_t>(p5) = at<uint16_t>(fr);
    at<int16_t>(p4 + 2) = n10;
    at<int16_t>(p4 + 4) = n7;
    g::i32_01466eb8 = n8;
    n11 = at<uint16_t>(p5 + 6);
    g::i32_01466eb4 = n8 + 1;
    at<int16_t>(p5 + 6) = n11 & 0xfffeu | n2 & 1;
    if (n8 + 1 >= 1440)
        g::i32_01466eb4 = 0;
    n12 = g::i32_01466eb4;
    if (n12 != at<int32_t>(g::a_01466eb0))
        g::f32_01466ed0 = x2;
    else
    {
        at<int32_t>(g::a_01466eb0) = n12 + 1;
        g::f32_01466ed0 = x2;
    }
}

// gamecore_sub_01407E88 (0x1407e88)
void gamecore_sub_01407E88(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 192;
    int32_t n1{}, n2{}, n3{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t p2{}, n4{}, p3{}, p4{}, p5{}, n8{}, p6{}, p7{}, nd{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, xd{};
    q128 q1{};
    tick(8);
    n1 = getWorldLayoutHead();
    if (n1 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    tick(8);
    n2 = stagemanager_getNbWorldLayoutDatas();
    at<int32_t>(fr + 48) = 0;
    if (n2 != 0)
    {
        p2 = n1;
        n3 = n2 - 1;
        for (;;)
        {
            tick(32);
            n4 = at<int32_t>(p2 + 28);
            n5 = n4 & 0x3ffffu;
            p3 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n5));
            if (p3 != 0 && p3 != g::i32_001e0ed4)
                p4 = at<int32_t>(p3 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            n6 = n4 & 0x3ffffu;
            if (p4 != 0)
            {
                p5 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 28 - n6));
                if (p5 == 0)
                    n7 = 0;
                else
                    n7 = p5 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p5 + 12));
                n8 = at<int32_t>(p4 + 8);
                n9 = n8 & 0x3ffffu;
                p6 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 8 - n9));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    p7 = at<int32_t>(p6 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    p7 = 0;
                n10 = at<int32_t>(fr + 48);
                n11 = at<int32_t>(p7 + 12);
                vu.hset(2, w1);
                tick(8);
                stagemanager_getCenterFromAreaId(fr, n10);
                if (n7 - 1 == -1)
                {
                    n12 = at<int32_t>(fr + 48);
                    goto L_14081fc;
                }
                n13 = n7 - 1;
                for (;;)
                {
                    tick(32);
                    n14 = at<uint16_t>(p4);
                    vu.hset(2, w1);
                    tick(8);
                    n15 = nico_checkTreeAllFruitsAlreadyTaken(n14, 0);
                    if (n15 == 0)
                    {
                        x1 = fin(p1->f32_0040);
                        at<q128>(fr + 16) = at<q128>(fr);
                        n16 = at<int16_t>(p4 + 2);
                        n17 = at<int16_t>(p4 + 12);
                        x2 = at<float>(fr + 16);
                        at<int32_t>(fr + 20) = 0;
                        x3 = at<float>(fr + 24);
                        x4 = p1->f32_0018;
                        x5 = fin(x4);
                        n18 = p1->p_0058;
                        at<float>(fr + 16) = -(fin(x2) - (float)n16 - (float)n17);
                        at<float>(fr + 24) = -(fin(x3) - (float)at<int16_t>(p4 + 6) - (float)at<int16_t>(p4 + 14));
                        at<q128>(fr + 32) = at<q128>(fr + 16);
                        x6 = at<float>(fr + 40);
                        x7 = at<float>(fr + 32);
                        x8 = fin(at<float>(fr + 36)) * -0.066999994f;
                        at<float>(fr + 36) = x8;
                        at<float>(fr + 32) = fdiv(fin(x7), 6e+02f) * x1 * 0.099999994f * x5;
                        at<float>(fr + 40) = -(fdiv(fin(x6), 6e+02f) * x1 * 0.099999994f + x8) * x5 * 0.8571428f;
                        q1 = at<q128>(fr + 32);
                        at<q128>(fr + 16) = q1;
                        x9 = at<float>(fr + 16);
                        x10 = at<float>(fr + 24);
                        if (n11 == 0)
                            w1 = q1.hi;
                        else
                        {
                            vu.hset(2, q1.hi);
                            n19 = slot::spriteCreateObject(g::a_001e0c88, n11, 0, 0, 0, 0, 0, fr, xd, nd, 0x1408140u);
                            slot::spriteSetColor(n19, 128, 128, 128, 128, xd, nd, 0x140815cu);
                            slot::spriteSetScale(n19, x4, x4, xd, nd, 0x140816cu);
                            slot::spriteSetBlendMode(n19, 1ull, 0, 1, xd, nd, 0x1408180u);
                            slot::spriteSetPosition(n19, x9, x10, xd, nd, 0x1408190u);
                            slot::spriteSetRotation(n19, 0.0f, xd, nd, 0x140819cu);
                            slot::spriteDrawSprite(n19, 0xffffffull, n18 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x14081e0u);
                            tick(8);
                            spriteDeleteObject(n19, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                            w1 = vu.hget(2);
                        }
                    }
                    if (n13 - 1 == -1)
                        break;
                    p4 += 16;
                    n13 -= 1;
                }
            }
            n12 = at<int32_t>(fr + 48);
L_14081fc:;
            at<int32_t>(fr + 48) = n12 + 1;
            if (n3 - 1 == -1)
                break;
            p2 += 156;
            n3 -= 1;
        }
    }
    vu.hset(2, w1);
}

// gamecore_sub_01408258 (0x1408258)
uint64_t gamecore_sub_01408258(gptr<S8395> p1, gptr<S8396> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    const float x1 = p1->f32_0008;
    const float x2 = p1->f32_0000;
    const float x3 = p1->f32_0004;
    at<float>(fr + 28) = 1.0f;
    at<float>(fr + 20) = x3;
    at<float>(fr + 24) = -x1;
    at<float>(fr + 16) = -x2;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = w1;
    const float x4 = fin(p2->f32_0040);
    at<q128>(fr + 16) = at<q128>(fr);
    const float x5 = at<float>(fr + 24);
    const float x6 = at<float>(fr + 16);
    const float x7 = p2->f32_0018;
    const float x8 = fin(x7);
    const float x9 = fin(at<float>(fr + 20)) * -0.066999994f;
    const int32_t n6 = p2->i32_0058;
    const int32_t n7 = p2->p_0074;
    at<float>(fr + 20) = x9;
    at<float>(fr + 16) = fdiv(fin(x6), 6e+02f) * x4 * 0.099999994f * x8;
    float x10 = -(fdiv(fin(x5), 6e+02f) * x4 * 0.099999994f + x9) * x8 * 0.8571428f;
    at<float>(fr + 24) = x10;
    q128 q1 = at<q128>(fr + 16);
    at<q128>(fr) = q1;
    const float x11 = at<float>(fr);
    const float x12 = at<float>(fr + 8);
    uint64_t w2{}, w3{};
    if (n7 == 0)
    {
        w2 = q1.hi;
        w3 = q1.lo;
        vu.hset(2, w2);
        r_f0 = x10;
        return w3;
    }
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::spriteCreateObject(g::a_001e0c88, n7, n1, n2, n3, n4, n5, fr, xd, nd, 0x1408380u);
    slot::spriteSetColor(n8, 128, 128, 128, 128, xd, nd, 0x140839cu);
    slot::spriteSetScale(n8, x7, x7, xd, nd, 0x14083acu);
    slot::spriteSetBlendMode(n8, 1ull, 0, 1, xd, nd, 0x14083c0u);
    slot::spriteSetPosition(n8, x11, x12, xd, nd, 0x14083d0u);
    slot::spriteSetRotation(n8, 0.0f, xd, nd, 0x14083dcu);
    slot::spriteDrawSprite(n8, 0xffffffull, n6 - 24, -1, fin(p2->f32_0048) + fin(p2->f32_0050), fin(p2->f32_004c) + fin(p2->f32_0054), 1.0f, 1.0f, 0.0f, p2->f32_0014, fr, xd, nd, 0x140841cu);
    tick(8);
    const int32_t n9 = spriteDeleteObject(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x10);
    w2 = vu.hget(2);
    w3 = sx64(n9);
    vu.hset(2, w2);
    r_f0 = x10;
    return w3;
}

// gamecore_sub_01408450 (0x1408450)
void gamecore_sub_01408450(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(27);
    const uint32_t fr = sp - 176;
    const int32_t n1 = linked<0x1408454u, 0x1408460u>();
    const uint32_t p2 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p2 + 12);
    const int32_t n3 = at<int32_t>(p2 + 16);
    if (n2 <= 0)
    {
        vu.set(27, x1);
        return;
    }
    uint32_t p3 = n3;
    for (;;)
    {
        tick(32);
        if (at<int8_t>(p3 + 3) != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n4 = slot::_gameFlagChk(at<int32_t>(p3 + 4), xd, nd, 0x14084e4u);
            if (n4 != 0)
            {
                at<float>(fr + 32) = -at<float>(p3 + 8);
                at<float>(fr + 36) = at<float>(p3 + 12);
                const float x2 = at<float>(p3 + 16);
                const uint64_t w1 = at<uint64_t>(fr + 32);
                at<float>(fr + 44) = 1.0f;
                at<uint64_t>(fr + 16) = w1;
                at<float>(fr + 40) = -x2;
                at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
                tick(8);
                YattsukeGetSeamlessAreaCenter(fr, at<int8_t>(p3));
                const uint32_t p4 = fr + 16;
                const float x3 = at<float>(p4 + 4);
                const float x4 = at<float>(p4 + 8);
                const float x5 = at<float>(p4 + 12);
                const uint32_t p5 = fr;
                const float x6 = at<float>(p5 + 4);
                const float x7 = at<float>(p5 + 8);
                x1 = at<float>(p5 + 12);
                const uint32_t p6 = fr + 16;
                at<float>(p6) = vuadd(fin(at<float>(p4)), fin(at<float>(p5)));
                at<float>(p6 + 4) = vuadd(fin(x3), fin(x6));
                at<float>(p6 + 8) = vuadd(fin(x4), fin(x7));
                at<float>(p6 + 12) = x5;
                tick(8);
                getPosOnMap(fr + 16, fr + 48, fr + 52);
                const float x8 = at<float>(fr + 52);
                const float x9 = p1->f32_0044;
                const float x10 = at<float>(fr + 48);
                const float x11 = p1->f32_0040;
                const float x12 = at<float>(fr + 20);
                const float x13 = p1->f32_0018;
                const float x14 = fin(x13);
                const int32_t n5 = p1->p_0058;
                const int32_t n6 = p1->p_0064;
                if (n6 != 0)
                {
                    vu.set(27, x1);
                    const int32_t n7 = slot::spriteCreateObject(g::a_001e0c88, n6, 0, 0, 0, 0, 0, fr, xd, nd, 0x14085b8u);
                    x1 = vu.get(27);
                    slot::spriteSetColor(n7, 128, 128, 128, 128, xd, nd, 0x14085d4u);
                    slot::spriteSetScale(n7, x13, x13, xd, nd, 0x14085e4u);
                    slot::spriteSetBlendMode(n7, 1ull, 0, 1, xd, nd, 0x14085f8u);
                    slot::spriteSetPosition(n7, fin(x10) * fin(x11) * 0.099999994f * x14, (fin(-x8) * fin(x9) * 0.099999994f + fin(x12) * -0.066999994f) * x14, xd, nd, 0x1408608u);
                    slot::spriteSetRotation(n7, 0.0f, xd, nd, 0x1408614u);
                    slot::spriteDrawSprite(n7, 0xffffffull, n5 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x1408654u);
                    tick(8);
                    spriteDeleteObject(n7, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                }
            }
        }
        if (n2 - 1 == 0)
        {
            vu.set(27, x1);
            return;
        }
        p3 += 68;
        n2 -= 1;
    }
}

// gamecore_sub_014086A8 (0x14086a8)
void gamecore_sub_014086A8(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const uint32_t p2 = getSeamlessStageEnv();
    if (p2 != 0)
    {
        if ((uint32_t)p1->p_0058 == 0xffffffffu)
            return;
        const int32_t n1 = at<int32_t>(p2 + 36);
        if (n1 == 0)
            return;
        uint32_t nd{};
        float xd{};
        const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x14086fcu);
        if (n2 != 0)
        {
            tick(8);
            GetCharacterClassControlFrontDirection(fr, n2);
            float x1{};
            slot::iosGetATan2fExact(-at<float>(fr), at<float>(fr + 8), fr, x1, nd, 0x140871cu);
            const float x2 = fin(x1) + 3.1415925f;
            const float x3 = fin(p1->f32_0018);
            int32_t n3 = p1->p_0058;
            const int32_t n4 = p1->p_006c;
            const float x4 = fin(p1->f32_0034) * x3;
            const float x5 = (fin(p1->f32_003c) + fin(p1->f32_0038) * -0.066999994f) * x3;
            if (n4 != 0)
            {
                const int32_t n5 = slot::spriteCreateObject(g::a_001e0c88, n4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1408774u);
                slot::spriteSetColor(n5, 128, 128, 128, 128, xd, nd, 0x1408790u);
                slot::spriteSetScale(n5, 1.0f, 1.0f, xd, nd, 0x14087a4u);
                slot::spriteSetBlendMode(n5, 1ull, 0, 1, xd, nd, 0x14087b8u);
                slot::spriteSetPosition(n5, x4, x5, xd, nd, 0x14087c8u);
                slot::spriteSetRotation(n5, x2, xd, nd, 0x14087d4u);
                slot::spriteDrawSprite(n5, 0xffffffull, n3 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x1408818u);
                tick(8);
                spriteDeleteObject(n5, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                n3 = p1->p_0058;
            }
            const int32_t n6 = p1->p_0068;
            if (n6 != 0)
            {
                int32_t n11{}, n10{}, n7{}, n9{}, n8{};
                const int32_t n12 = slot::spriteCreateObject(g::a_001e0c88, n6, n7, n8, n9, n10, n11, fr, xd, nd, 0x140883cu);
                slot::spriteSetColor(n12, 128, 128, 128, 128, xd, nd, 0x1408858u);
                slot::spriteSetScale(n12, 1.0f, 1.0f, xd, nd, 0x140886cu);
                slot::spriteSetBlendMode(n12, 1ull, 0, 1, xd, nd, 0x1408880u);
                slot::spriteSetPosition(n12, x4, x5, xd, nd, 0x1408890u);
                slot::spriteSetRotation(n12, x2, xd, nd, 0x140889cu);
                slot::spriteDrawSprite(n12, 0xffffffull, n3 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x14088e0u);
                tick(8);
                spriteDeleteObject(n12, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
            }
        }
    }
}

// gamecore_sub_01408910 (0x1408910)
void gamecore_sub_01408910(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    const int32_t n2 = linked<0x140891cu, 0x140892cu>();
    at<int32_t>(fr + 80) = n1;
    const int32_t n3 = g::i32_001e0ed4;
    at<int32_t>(fr + 88) = fr;
    at<int32_t>(fr + 84) = 0;
    const uint32_t p2 = n3 == n2 ? 0 : n2;
    const int32_t n4 = at<int32_t>(p2 + 16);
    const int32_t n5 = bossStatGetActiveBoss();
    int32_t n6 = at<int32_t>(p2 + 12);
    if (n5 != 0)
    {
        const int32_t n7 = bossStatBootChk();
        at<int32_t>(fr + 84) = (int32_t)(0 < n7);
    }
    const int32_t n8 = fr - (((uint32_t)((n6 << 2) + 15) >> 4) << 4);
    at<int32_t>(fr + 92) = n8;
    uint32_t nd{};
    float xd{};
    if (n6 > 0)
    {
        int32_t n9 = n4;
        int32_t n10 = n6;
        int32_t n11 = n4 + 24;
        int32_t n12 = n8;
        for (;;)
        {
            int32_t n14{};
            if (at<int32_t>(fr + 84) == 0 || n5 != n9)
            {
                const uint32_t n13 = slot::_gameFlagChk(at<int32_t>(n11), xd, nd, 0x14089dcu);
                n14 = (int32_t)(n13 != 0);
            }
            else
                n14 = 0;
            at<int32_t>(n12) = n14;
            if (n10 - 1 == 0)
                break;
            n9 += 236;
            n10 -= 1;
            n11 += 236;
            n12 += 4;
        }
    }
    if (n6 <= 0)
        return;
    int32_t n15 = at<int32_t>(fr + 92);
    int32_t n16 = n4 + 20;
    for (;;)
    {
        const uint32_t p3 = at<int32_t>(fr + 80);
        if (at<int32_t>(n15) != 0)
        {
            const uint32_t p4 = at<int32_t>(p3 + 4) + at<int32_t>(n16) * 68;
            if (((uint32_t)at<int32_t>(p4 + 8) >> 4 & 0x3ffu) != 0)
            {
                int32_t n17 = 0;
                uint32_t n18 = 0;
                uint32_t n19 = at<int32_t>(p4 + 4);
                for (;;)
                {
                    const uint32_t p5 = n18 + n19;
                    const uint32_t p6 = at<int32_t>(p5);
                    slot::SpriteMenuSetSpriteObjectParam(fr, p5, n8, xd, nd, 0x1408a7cu);
                    const float x1 = p1->f32_0018;
                    const float x2 = fin(x1);
                    slot::spriteDrawSprite(fr, sx64(at<int32_t>(p4 + 36)), (uint32_t)p1->p_0058 - 24, at<int32_t>(p6 + 112), fdiv(fin(p1->f32_0050), x2) - fin(p1->f32_0034), fdiv(fin(p1->f32_0054), x2) - (fin(p1->f32_003c) + fin(p1->f32_0038) * -0.066999994f), x1, x1, at<float>(p4 + 48), p1->f32_0014, n8, xd, nd, 0x1408ae4u);
                    if (!(n17 + 1 < (int32_t)((uint32_t)at<int32_t>(p4 + 8) >> 4 & 0x3ffu)))
                        break;
                    n17 += 1;
                    n18 += 28;
                    n19 = at<int32_t>(p4 + 4);
                }
            }
        }
        if (n6 - 1 == 0)
            break;
        n15 += 4;
        n16 += 236;
        n6 -= 1;
    }
}

// gamecore_sub_01408B48 (0x1408b48)
void gamecore_sub_01408B48(gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 160;
    const int32_t n1 = linked<0x1408b4cu, 0x1408b58u>();
    const uint32_t p2 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p2 + 12);
    const int32_t n3 = at<int32_t>(p2 + 16);
    if (n2 <= 0)
    {
        vu.hset(2, w1);
        return;
    }
    uint32_t p3 = n3;
    for (;;)
    {
        tick(32);
        const int32_t n4 = at<int32_t>(p3 + 24);
        vu.hset(2, w1);
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::_gameFlagChk(n4, xd, nd, 0x1408be0u);
        if (n5 == 0)
        {
            tick(8);
            lib::memset(fr + 16, 0, 16);
            const float x1 = fin(p1->f32_0040);
            at<float>(fr + 16) = at<float>(p3 + 68);
            const float x2 = fin(p1->f32_0018);
            at<float>(fr + 20) = at<float>(p3 + 72);
            const uint64_t w2 = at<uint64_t>(fr + 16);
            at<float>(fr + 24) = at<float>(p3 + 76);
            at<uint64_t>(fr) = w2;
            const int32_t n6 = p1->p_0058;
            at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
            const int32_t n7 = at<int32_t>(p3 + 20);
            const int32_t n8 = p1->p_0070;
            at<q128>(fr + 16) = at<q128>(fr);
            const float x3 = at<float>(fr + 24);
            const float x4 = at<float>(fr + 16);
            const int32_t n9 = (n7 - 1 < 0 ? n7 + 2 : n7 - 1) >> 2;
            const float x5 = fin(at<float>(fr + 20)) * -0.066999994f;
            at<float>(fr + 20) = x5;
            at<float>(fr + 16) = fdiv(fin(x4), 6e+02f) * x1 * 0.099999994f * x2;
            at<float>(fr + 24) = -(fdiv(fin(x3), 6e+02f) * x1 * 0.099999994f + x5) * x2 * 0.8571428f;
            q128 q1 = at<q128>(fr + 16);
            at<q128>(fr) = q1;
            const float x6 = at<float>(fr);
            const float x7 = at<float>(fr + 8);
            if (n8 == 0)
                w1 = q1.hi;
            else
            {
                vu.hset(2, q1.hi);
                const int32_t n10 = slot::spriteCreateObject(g::a_001e0c88, n8, 0, 0, 0, 0, 0, fr, xd, nd, 0x1408d0cu);
                slot::spriteSetColor(n10, 128, 128, 128, 128, xd, nd, 0x1408d28u);
                const float x8 = x2 * 0.25f;
                slot::spriteSetScale(n10, x8, x8, xd, nd, 0x1408d38u);
                slot::spriteSetBlendMode(n10, 1ull, 0, 1, xd, nd, 0x1408d4cu);
                tick(8);
                spriteSetTextureCoordinateST(n10, (float)(n7 - 1 - (n9 << 2)) * 0.25f + 0.01f, (float)n9 * 0.25f + 0.01f, 0.22999999f, 0.22999999f);
                slot::spriteSetPosition(n10, x6, x7, xd, nd, 0x1408d84u);
                slot::spriteSetRotation(n10, 0.0f, xd, nd, 0x1408d90u);
                slot::spriteDrawSprite(n10, 0xffffffull, n6 - 24, -1, fin(p1->f32_0048) + fin(p1->f32_0050), fin(p1->f32_004c) + fin(p1->f32_0054), 1.0f, 1.0f, 0.0f, p1->f32_0014, fr, xd, nd, 0x1408dd4u);
                tick(8);
                spriteDeleteObject(n10, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                w1 = vu.hget(2);
            }
        }
        if (n2 - 1 == 0)
        {
            vu.hset(2, w1);
            return;
        }
        p3 += 236;
        n2 -= 1;
    }
}

// gamecore_sub_01408E30 (0x1408e30)
void gamecore_sub_01408E30(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    tick(8);
    gamecore_sub_01408910(n1, p1, fr);
    tick(8);
    gamecore_sub_01408450(p1, fr);
    tick(8);
    gamecore_sub_01408B48(p1, fr);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::getGameClearCnt(xd, nd, 0x1408e68u);
    if (n2 > 0)
    {
        tick(8);
        const int32_t n3 = _omakeSelectFlagChk(26);
        if (n3 != 0)
        {
            tick(8);
            gamecore_sub_01407E88(p1, fr);
        }
        tick(8);
        const int32_t n4 = _omakeSelectFlagChk(27);
        if (n4 != 0)
        {
            tick(8);
            getSmallAnimalSaveTypePos(g::a_01408258, p1, 0, 0, 0, 0, 0, 0, fr);
        }
    }
    tick(8);
    int32_t n6{}, n7{}, n5{}, n8{};
    gamecore_sub_01407640(p1, 1, n5, n6, n7, n8, fdiv(fin(g::f32_01466ec0), 255.0f), fdiv(fin(g::f32_01466ec4), 255.0f), fdiv(fin(g::f32_01466ec8), 255.0f), fin(p1->f32_0014) * fin(g::f32_01466ecc) * 0.0078125f, fr);
    if (g::i32_01466ebc == 0)
    {
        tick(8);
        gamecore_sub_014086A8(p1, fr);
    }
    slot::texAnimationOne(p1->p_0064, p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1408f38u);
    slot::texAnimationOne(p1->p_006c, p1->f32_005c, g::f32_014657c0, fr, xd, nd, 0x1408f48u);
    float x1{};
    slot::texAnimationOne(p1->p_0068, p1->f32_005c, g::f32_014657c0, fr, x1, nd, 0x1408f58u);
    p1->f32_005c = x1;
}

// gamecore_sub_01408F70 (0x1408f70)
void gamecore_sub_01408F70(gptr<S1105> p1, gptr<S8397> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n6 = slot::MakeStrHashValue(g::a_0146c000, p2, n1, n2, n3, n4, n5, fr, xd, nd, 0x1408fb4u);
    const uint32_t p3 = SpriteMenuGetLayerByHash(p1, n6);
    const int32_t n7 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c000, 0, 0, 0, 0, 0, fr);
    slot::SpriteMenuSetSpriteObjectParam(18855216, n7, fr, xd, nd, 0x1408fe8u);
    const int32_t n8 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c008, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    slot::SpriteMenuSetSpriteObjectParam(18855296, n8, fr, xd, nd, 0x1409014u);
    const int32_t n9 = slot::getDrawScreenWidth(xd, nd, 0x140901cu);
    p2->f32_0040 = (float)n9;
    const int32_t n10 = slot::getDrawScreenHeight(xd, nd, 0x140902cu);
    const float x1 = (float)(n10 - 12);
    const float x2 = p2->f32_0030;
    const float x3 = p2->f32_0018;
    const float x4 = fin(x3);
    const float x5 = fin(p2->f32_0028) * fin(p2->f32_0040) * 0.099999994f;
    const float x6 = p2->f32_002c;
    const float x7 = x4 - 1.0f;
    p2->f32_0044 = x1;
    float x8 = p2->f32_0050;
    const float x9 = x7 * 2.5e+02f;
    const float x10 = at<float>(p3 + 12);
    p2->i32_0058 = 25;
    const float x11 = fin(-x2) * x1 * 0.099999994f;
    p2->f32_0014 = x10;
    const float x12 = -x5 * x4;
    p2->f32_0034 = x5;
    p2->f32_0038 = x6;
    p2->f32_003c = x11;
    p2->f32_0048 = x12;
    const float x13 = x9 - x12 + 4.0f;
    p2->f32_004c = -(x11 + fin(x6) * -0.066999994f) * x4;
    if (x13 < fin(x8))
    {
        p2->f32_0050 = x13;
        x8 = x13;
    }
    const float x14 = fin(-p2->f32_0048) - x9 - 4.0f;
    if (fin(x8) < x14)
        p2->f32_0050 = x14;
    const float x15 = p2->f32_004c;
    const float x16 = x7 * 216.0f;
    const float x17 = p2->f32_0054;
    float x18 = x16 - fin(x15) + 4.0f;
    float x19{};
    if (x18 >= fin(x17))
    {
        x19 = -x15;
        x18 = x17;
    }
    else
    {
        p2->f32_0054 = x18;
        x19 = -x15;
    }
    const float x20 = fin(x19) - x16 - 4.0f;
    if (fin(x18) < x20)
        p2->f32_0054 = x20;
    g::f32_011fb570 = x3;
    const uint64_t w1 = g::u64_011fb5c8;
    g::f32_011fb574 = fin(p2->f32_0018) * 0.8571428f;
    g::f32_011fb560 = fin(p2->f32_0048) + fin(p2->f32_0050);
    const float x21 = p2->f32_0054;
    const float x22 = p2->f32_004c;
    g::u64_011fb5c8 = w1 & 0xfff9ffffffffffffull & 0xffe7ffffffffffffull;
    g::f32_011fb564 = fin(x22) + fin(x21);
    spriteSetTextureCoordinateST(18855296, 0.0f, 0.0f, 16.0f, 16.0f);
    g::f32_011fb5c0 = fin(p2->f32_0018) * 16.0f;
    g::f32_011fb5c4 = fin(p2->f32_0018) * 16.0f * 0.8571428f;
    g::f32_011fb5b0 = fin(p2->f32_0048) + fin(p2->f32_0050);
    g::f32_011fb5b4 = fin(p2->f32_004c) + fin(p2->f32_0054);
    const int32_t n11 = slot::MakeStrHashValue(g::a_0146c000, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1409238u);
    const uint32_t p4 = SpriteMenuGetLayerByHash(p1, n11);
    const uint32_t p5 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c008, 0, 0, 0, 0, 0, fr);
    const int32_t n12 = SpriteMenuGetProgressiveOffset(p4);
    slot::spriteDrawSprite(18855296, sx64(at<int32_t>(p4 + 36)), (uint32_t)at<int32_t>(p4 + 8) >> 14 & 0xfu, at<int32_t>(p5 + 112), at<float>(p4 + 28), fin(at<float>(p4 + 32)) + (float)n12, at<float>(p4 + 40), at<float>(p4 + 44), at<float>(p4 + 48), at<float>(p4 + 12), fr, xd, nd, 0x14092a4u);
    const uint32_t p6 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c000, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    const float x23 = at<float>(p4 + 28);
    const int32_t n13 = SpriteMenuGetProgressiveOffset(p4);
    slot::spriteDrawSprite(18855216, sx64(at<int32_t>(p4 + 36)), (uint32_t)at<int32_t>(p4 + 8) >> 14 & 0xfu, at<int32_t>(p6 + 112), x23, fin(at<float>(p4 + 32)) + (float)n13, at<float>(p4 + 40), at<float>(p4 + 44), at<float>(p4 + 48), at<float>(p4 + 12), fr + 80, xd, nd, 0x0u);
}

// gamecore_sub_01409330 (0x1409330)
void gamecore_sub_01409330(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{};
    int32_t n6{}, n7{}, n8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    bool b1{};
    n6 = slot::SCRGetFirstObj(g::a_01465900, p1, n1, n2, n3, n4, n5, fr, xd, nd, 0x140935cu);
    x1 = at<float>(p1 + 24);
    x2 = fin(x1);
    if (n6 == 0)
        return;
    p2 = slot::GetLayoutClass(n6, fr, xd, nd, 0x140936cu);
    if (p2 == 0)
        return;
    tick(8);
    getPosOnMap(at<int32_t>(p2 + 308), p1 + 40, p1 + 48);
    n7 = at<int32_t>(p1 + 28);
    at<float>(p1 + 44) = at<float>(at<int32_t>(p2 + 308) + 4);
    if (n7 != 3)
    {
        if (n7 != 2)
        {
            if (n7 != 1)
            {
                n8 = at<int32_t>(p1);
                if ((uint32_t)(n8 - 3) >= 2u)
                {
                    at<float>(p1 + 24) = x1;
                    return;
                }
                x3 = fdiv((float)g::u8_0118d6d7, 127.5f) - 1.0f;
                x4 = fdiv((float)g::u8_0118d6d5, 127.5f) - 1.0f;
                x5 = x4 + x4;
                x6 = fdiv((float)g::u8_0118d6d4, 127.5f) - 1.0f;
                x7 = x6 + x6;
                if (x3 >= 0.0f)
                    x8 = 0.59999996f < x3 ? 0.0f - x3 : 0.0f;
                else
                    x8 = x3 < -0.59999996f ? 0.0f - x3 : 0.0f;
                if (x7 >= 0.0f)
                {
                    if (0.59999996f >= x7)
                        goto L_14095ec;
                    x9 = at<float>(p1 + 80);
                }
                else
                {
                    if (x7 >= -0.59999996f)
                        goto L_14095ec;
                    x9 = at<float>(p1 + 80);
                }
                at<float>(p1 + 80) = fin(x9) - x7;
L_14095ec:;
                if (x5 >= 0.0f)
                {
                    if (0.59999996f >= x5)
                        goto L_1409644;
                    x10 = at<float>(p1 + 84);
                }
                else
                {
                    if (x5 >= -0.59999996f)
                        goto L_1409644;
                    x10 = at<float>(p1 + 84);
                }
                at<float>(p1 + 84) = fin(x10) - x5;
L_1409644:;
                if (0.099999994f >= x8)
                {
                    if (x8 < -0.099999994f)
                    {
                        if (1.3f >= x2)
                            goto L_14096d4;
                        x1 = x2 - (1.3f - x2) * x8 * 0.099999994f;
                    }
                }
                else if (x2 < 2.25f)
                    x1 = x2 + (2.25f - x2) * x8 * 0.099999994f;
L_14096d4:;
                if (fin(x1) < 1.3f)
                    x1 = 1.3f;
                if (2.25f < fin(x1))
                {
                    x11 = 2.25f;
                    goto L_14096f4;
                }
                x11 = x1;
                goto L_14096f4;
            }
            if (x2 < 2.25f)
                x1 = x2 + (2.25f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.59999996f;
            b1 = 2.2489998f <= fin(x1);
            x11 = 2.25f;
        }
        else
        {
            if (1.3f < x2)
                x1 = x2 + (1.3f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.59999996f;
            b1 = fin(x1) <= 1.3009999f;
            x11 = 1.3f;
        }
    }
    else
    {
        if (1.3f < x2)
            x1 = x2 + (1.3f - x2) * fin(g::f32_014657c0) * 3e+01f * 0.29999998f;
        b1 = fin(x1) <= 1.3009999f;
        x11 = 1.3f;
    }
    if (!b1)
    {
        at<float>(p1 + 24) = x1;
        return;
    }
    at<int32_t>(p1 + 28) = 0;
L_14096f4:;
    at<float>(p1 + 24) = x11;
}

// gamecore_sub_01409718 (0x1409718)
int32_t gamecore_sub_01409718(gptr<S1105> p1, gptr<S4944> p2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t n1{}, n2{}, nd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    float xd{};
    tick(8);
    n1 = SpriteMenuGetPadEvent(p1);
    n2 = p2->i32_0000;
    if (n2 >= 6u)
        return 0;
    switch (n2)
    {
    case 0:
    {
        n3 = 0;
        goto L_1409884;
    }
    case 1:
    {
        tick(8);
        PauseMenuStart((uint32_t)p2 + 12, (uint32_t)p2 + 8, 0, 0, fr);
        p2->i32_0000 = 2;
        n3 = 0;
        goto L_1409884;
    }
    case 2:
    {
        tick(8);
        n4 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
        if (n4 != 0)
            return 0;
        p2->i32_0000 = 3;
        n3 = 0;
        goto L_1409884;
    }
    case 3:
    {
        if ((n1 & 0x80u) != 0)
            n5 = 1;
        else
        {
            if ((n1 & 0x100u) == 0)
                goto L_14097bc;
            n5 = 2;
        }
        p2->i32_001c = n5;
L_14097bc:;
        if (p2->i32_000c == 0)
            return 0;
        tick(8);
        SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
        n6 = slot::getGameClearCnt(xd, nd, 0x14097dcu);
        if (n6 > 0)
        {
            tick(8);
            n7 = GetNumOmakeItem(fr);
            if (n7 > 0)
            {
                g::i32_011fb5d0 = 0;
                tick(8);
                gcCreateScriptObj(g::a_0140af80, 18855376, g::a_001e0c88, 4096, 0, 8, fr, xd);
                p2->i32_0000 = 4;
                n3 = 0;
                goto L_1409884;
            }
        }
        p2->i32_0000 = 5;
        n3 = 0;
        goto L_1409884;
    }
    case 4:
    {
        if (g::i32_011fb5d0 == 0)
            return 0;
        n8 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140985cu);
        tick(8);
        n9 = getCurWeapon(n8, fr);
        tick(8);
        n10 = chkPossessWeapon(n9);
        if (n10 != 0)
        {
            p2->i32_0000 = 0;
            goto L_1409880;
        }
        tick(8);
        SCRPlayerGetWeapon(1, 0, 0, 0, 0, 0, 0, fr);
        goto L_140987c;
    }
    case 5:
    {
        goto L_140987c;
    }
    default: __builtin_unreachable();
    }
L_140987c:;
    p2->i32_0000 = 0;
L_1409880:;
    n3 = 1;
L_1409884:;
    return n3;
}

// gamecore_sub_014098A0 (0x14098a0)
void gamecore_sub_014098A0(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    tick(8);
    const uint32_t p2 = GetSpriteMenuClass(p1);
    const float x1 = fin(g::f32_014657b8);
    tick(8);
    fsEffectCreateSetScript(p1, at<int32_t>(linked<0x14098e4u, 0x14098e8u>()), fr);
    tick(8);
    const int32_t n1 = z2c::get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_game_camera(n1, xd, nd, 0x1409910u);
    slot::begin_pause_rise_game_camera(n2, n1, fr, xd, nd, 0x140991cu);
    tick(8);
    float x2{};
    z2c::get_begin_interp_finish_time_camera_pause_rise(x2);
    const float x3 = fin(x2);
    const float x4 = x3 * 0.5f;
    if (fin(g::f32_014657b8) - x1 < x4)
    {
        float x5 = g::f32_014657b8;
        for (;;)
        {
            tick(32);
            tick(8);
            feedbackBlur2(sx64(toint(fdiv((fin(x5) - x1) * 64.0f, x4))), fr);
            slot::scrRun(fr, xd, nd, 0x1409990u);
            if (fin(g::f32_014657b8) - x1 >= x4)
                break;
            x5 = g::f32_014657b8;
        }
    }
    at<float>(fr + 24) = 2.25f;
    at<float>(fr + 20) = 1.0f;
    at<int32_t>(fr + 16) = 1;
    at<int32_t>(fr + 28) = 3;
    at<int32_t>(fr) = 1;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 12) = 0;
    at<int32_t>(fr + 8) = 0;
    int32_t n6{}, n5{}, n3{}, n4{};
    const int32_t n7 = slot::texSearchMopByName(g::a_0146c038, n3, n4, n5, n6, fr, xd, nd, 0x14099ecu);
    at<int32_t>(fr + 96) = n7;
    const int32_t n8 = slot::texSearchMopByName(g::a_0146c040, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14099fcu);
    at<int32_t>(fr + 100) = n8;
    const int32_t n9 = slot::texSearchMopByName(g::a_0146c050, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409a0cu);
    at<int32_t>(fr + 104) = n9;
    const int32_t n10 = slot::texSearchMopByName(g::a_0146c060, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409a1cu);
    at<int32_t>(fr + 108) = n10;
    const int32_t n11 = slot::texSearchMopByName(g::a_0146c078, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409a2cu);
    at<int32_t>(fr + 112) = n11;
    const int32_t n12 = slot::texSearchMopByName(g::a_0146c088, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409a3cu);
    const float x6 = g::f32_014657b8;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 92) = x6;
    at<float>(fr + 84) = 0.0f;
    at<int32_t>(fr + 116) = n12;
    tick(8);
    SpriteMenuSetDispFlag(p1, 0, 1);
    if (fin(g::f32_014657b8) - x1 < x3 + 0.099999994f)
    {
        float x7{};
        do
        {
            tick(32);
            x7 = x3 + 0.099999994f;
            tick(8);
            int32_t n16{}, n14{}, n13{}, n17{}, n15{};
            gamecore_sub_01409330(fr, n13, n14, n15, n16, n17, fr);
            slot::dyn(at<int32_t>(p2 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409ac4u);
            tick(8);
            gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
            tick(8);
            gamecore_sub_01408E30(p2, fr, fr);
            tick(8);
            feedbackBlur2(sx64(toint(fdiv((x7 - (fin(g::f32_014657b8) - x1)) * 64.0f, x7))), fr);
            slot::scrRun(fr, xd, nd, 0x1409b24u);
        } while (fin(g::f32_014657b8) - x1 < x7);
    }
    tick(8);
    float x10{}, x12{}, x11{}, x14{}, x15{}, x8{}, x13{}, x9{};
    int32_t n19{}, n20{}, n18{}, n21{};
    SetLayoutDisplayFlag(0, sx64(n18), sx64(n19), sx64(n20), sx64(n21), x8, x9, x10, x11, x12, x13, x14, x15, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        int32_t n24{}, n25{}, n23{}, n26{}, n22{};
        gamecore_sub_01409330(fr, n22, n23, n24, n25, n26, fr);
        tick(8);
        const int32_t n27 = gamecore_sub_01409718(p1, fr, fr);
        if (n27 != 0)
            break;
        slot::dyn(at<int32_t>(p2 + 40), p1, (int32_t)(at<int32_t>(fr + 16) != 0), 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409b64u);
        tick(8);
        gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        gamecore_sub_01408E30(p2, fr, fr);
        slot::scrRun(fr, xd, nd, 0x1409b8cu);
    }
    tick(8);
    SetLayoutDisplayFlag(1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    gamecore_sub_01409330(fr, 0, 0, 0, 0, 0, fr);
    tick(8);
    gamecore_sub_01409718(p1, fr, fr);
    slot::dyn(at<int32_t>(p2 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409c08u);
    tick(8);
    gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    gamecore_sub_01408E30(p2, fr, fr);
    tick(8);
    feedbackBlur2(0x40ull, fr);
    slot::scrRun(fr, xd, nd, 0x1409c44u);
    tick(8);
    const int32_t n28 = _SCRSetupLWSIgnorePauseSetStackSize(at<int32_t>(linked<0x1409c44u, 0x1409c4cu>()), 0, g::a_001e0fd0, g::a_001e0f40, p1, 4096, fr);
    tick(8);
    _SCRStartLWSIgnorePause(n28, -1, 3, 0, 0.0f, fr);
    tick(8);
    const int32_t n29 = z2c::get_main_cameraman();
    const int32_t n30 = slot::get_game_camera(n29, xd, nd, 0x1409c94u);
    tick(8);
    z2c::request_end_pause_rise_game_camera(n30, n29);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n31 = SpriteMenuIsFadeCheckSelectLayer(p1, xd);
        if (n31 == 0)
            break;
        tick(8);
        gamecore_sub_01409330(fr, 0, 0, 0, 0, 0, fr);
        tick(8);
        gamecore_sub_01409718(p1, fr, fr);
        slot::dyn(at<int32_t>(p2 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1409ce4u);
        tick(8);
        gamecore_sub_01408F70(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        tick(8);
        gamecore_sub_01408E30(p2, fr, fr);
        tick(8);
        feedbackBlur2(0x40ull, fr);
        slot::scrRun(fr, xd, nd, 0x1409d20u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n32 = z2c::is_end_pause_rise_game_camera(n30);
        if (n32 != 0)
            break;
        tick(8);
        feedbackBlur2(0x3cull, fr);
        slot::scrRun(fr, xd, nd, 0x1409d54u);
    }
    if (at<int32_t>(fr + 8) == 0)
    {
        tick(8);
        scriptIntrSignal(at<int32_t>(linked<0x1409d90u, 0x1409d98u>()), 0, 0, 0, 0, 0, 0, fr);
        return;
    }
    tick(8);
    scriptIntrSignal(at<int32_t>(linked<0x1409d78u, 0x1409d80u>()), 0, 0, 0, 0, 0, 0, fr);
}

// gamecore_sub_01409DD0 (0x1409dd0)
void gamecore_sub_01409DD0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{};
    int32_t n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{};
    uint64_t w1{}, w2{};
    n5 = slot::texSearchMopByName(g::a_0146c078, n1, n2, n3, n4, fr, xd, nd, 0x1409e30u);
    n6 = linked<0x1409e3cu, 0x1409e44u>();
    n7 = at<int32_t>((g::i32_001e0ed4 == n6 ? 0 : n6) + 16);
    n8 = slot::MakeStrHashValue(g::a_0146c000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409e60u);
    tick(8);
    n9 = SpriteMenuGetLayerNoByHash(p1, n8);
    tick(8);
    x2 = SpriteMenuGetFadeByLayer(p1, n9);
    n10 = g::i32_01466ee0;
    x3 = fin(x2) * fin(x1);
    if (n10 != 99 && n10 != 0 && n10 != 23)
    {
        n11 = linked<0x1409e98u, 0x1409ea0u>();
        p2 = g::i32_001e0ed4 == n11 ? 0 : n11;
        n12 = at<int32_t>(p2 + 12);
        n13 = at<int32_t>(p2 + 16);
        if (n12 > 0)
        {
            p3 = n13;
            n14 = 0;
            while (at<int8_t>(p3 + 1) != g::i32_01466ee0)
            {
                tick(32);
                if (n14 + 1 >= n12)
                    goto L_140a07c;
                p3 += 68;
                n14 += 1;
            }
            at<float>(fr + 32) = -at<float>(p3 + 8);
            at<float>(fr + 36) = at<float>(p3 + 12);
            x4 = at<float>(p3 + 16);
            w1 = at<uint64_t>(fr + 32);
            at<float>(fr + 44) = 1.0f;
            at<uint64_t>(fr + 16) = w1;
            at<float>(fr + 40) = -x4;
            at<uint64_t>(fr + 24) = at<uint64_t>(fr + 40);
            tick(8);
            YattsukeGetSeamlessAreaCenter(fr, at<int8_t>(p3));
            x5 = at<float>(fr + 20);
            x6 = at<float>(fr + 24);
            x7 = at<float>(fr + 28);
            p4 = fr;
            x8 = at<float>(p4 + 4);
            x9 = at<float>(p4 + 8);
            at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p4)));
            at<float>(fr + 20) = vuadd(fin(x5), fin(x8));
            at<float>(fr + 24) = vuadd(fin(x6), fin(x9));
            at<float>(fr + 28) = x7;
            tick(8);
            getPosOnMap(fr + 16, fr + 48, fr + 52);
            x10 = at<float>(fr + 52);
            x11 = g::f32_01466edc;
            x12 = fin(g::f32_01466ee8);
            at<float>(fr + 48) = (fin(g::f32_01466ed8) + fin(at<float>(fr + 48)) * 512.0f * 0.099999994f) * x12;
            at<float>(fr + 52) = (fin(x11) - fin(x10) * 512.0f * 0.099999994f) * x12 + 32.0f;
            n15 = slot::texSearchMopByName(g::a_0146c040, 0, 0, 0, 0, fr, xd, nd, 0x1409fb4u);
            x13 = at<float>(fr + 48);
            x14 = at<float>(fr + 52);
            if (n15 != 0)
            {
                n16 = slot::spriteCreateObject(g::a_001e0c88, n15, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1409fd0u);
                slot::spriteSetColor(n16, 128, 128, 128, 128, xd, nd, 0x1409fecu);
                x15 = g::f32_01466ee8;
                slot::spriteSetScale(n16, x15, x15, xd, nd, 0x1409ffcu);
                slot::spriteSetBlendMode(n16, 1ull, 0, 1, xd, nd, 0x140a010u);
                slot::spriteSetPosition(n16, x13, x14, xd, nd, 0x140a020u);
                slot::spriteSetRotation(n16, 0.0f, xd, nd, 0x140a02cu);
                slot::spriteDrawSprite(n16, 0xffffffull, 4, -1, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, x3, fr, xd, nd, 0x140a05cu);
                tick(8);
                spriteDeleteObject(n16, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                goto L_140a080;
            }
        }
    }
L_140a07c:;
L_140a080:;
    if (g::i32_01466ee4 <= 0)
        return;
    p5 = n7;
    n17 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        lib::memset(fr + 16, 0, 16);
        at<float>(fr + 16) = at<float>(p5 + 68);
        at<float>(fr + 20) = at<float>(p5 + 72);
        w2 = at<uint64_t>(fr + 16);
        at<float>(fr + 24) = at<float>(p5 + 76);
        at<uint64_t>(fr) = w2;
        at<uint64_t>(fr + 8) = at<uint64_t>(fr + 24);
        n18 = at<int32_t>(p5 + 20);
        tick(8);
        getPosOnMap(fr, fr + 56, fr + 60);
        x16 = fin(at<float>(g::a_01466ee8));
        n19 = (n18 - 1 < 0 ? n18 + 2 : n18 - 1) >> 2;
        x17 = (fin(g::f32_01466ed8) - fin(at<float>(fr + 56)) * 512.0f * 0.099999994f) * x16;
        x18 = (fin(g::f32_01466edc) + fin(at<float>(fr + 60)) * 512.0f * 0.099999994f) * x16 + 32.0f;
        at<float>(fr + 56) = x17;
        at<float>(fr + 60) = x18;
        if (n5 != 0)
        {
            n20 = slot::spriteCreateObject(g::a_001e0c88, n5, 0, 0, 0, 0, 0, fr, xd, nd, 0x140a1a4u);
            slot::spriteSetColor(n20, 128, 128, 128, 128, xd, nd, 0x140a1c0u);
            x19 = fin(at<float>(g::a_01466ee8)) * 0.25f;
            slot::spriteSetScale(n20, x19, x19, xd, nd, 0x140a1d4u);
            slot::spriteSetBlendMode(n20, 1ull, 0, 1, xd, nd, 0x140a1e8u);
            tick(8);
            spriteSetTextureCoordinateST(n20, (float)(n18 - 1 - (n19 << 2)) * 0.25f, (float)n19 * 0.25f, 0.25f, 0.25f);
            slot::spriteSetPosition(n20, x17, x18, xd, nd, 0x140a214u);
            slot::spriteSetRotation(n20, 0.0f, xd, nd, 0x140a220u);
            slot::spriteDrawSprite(n20, 0xffffffull, 3, -1, 0.0f, 0.0f, 1.0f, 1.0f, 0.0f, x3, fr, xd, nd, 0x140a254u);
            tick(8);
            spriteDeleteObject(n20, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
        }
        if (n17 + 1 >= g::i32_01466ee4)
            return;
        p5 += 236;
        n17 += 1;
    }
}

// gamecore_sub_0140A2C0 (0x140a2c0)
void gamecore_sub_0140A2C0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146c000, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140a2f8u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n7);
    const int32_t n8 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c000, 0, 0, 0, 0, 0, fr);
    slot::SpriteMenuSetSpriteObjectParam(18855216, n8, fr, xd, nd, 0x140a324u);
    const int32_t n9 = SpriteMenuGetPartsParamByHashStr(p1, g::a_0146c000, g::a_0146c008, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    slot::SpriteMenuSetSpriteObjectParam(18855296, n9, fr, xd, nd, 0x140a34cu);
    slot::spriteSetPosition(18855216, g::f32_01466ed8, g::f32_01466edc, xd, nd, 0x140a368u);
    slot::spriteSetPosition(18855296, 0.0f, 0.0f, xd, nd, 0x140a378u);
    at<float>(p2 + 28) = 0.0f;
    at<float>(p2 + 32) = fdiv(32.0f, fin(g::f32_01466ee8));
    at<float>(p2 + 40) = g::f32_01466ee8;
    at<float>(p2 + 44) = g::f32_01466ee8;
    g::u64_011fb5c8 = g::u64_011fb5c8 & 0xfff9ffffffffffffull & 0xffe7ffffffffffffull;
    spriteSetTextureCoordinateST(18855296, 0.0f, 0.0f, 16.0f, 16.0f);
}

// gamecore_sub_0140A428 (0x140a428)
void gamecore_sub_0140A428(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146c000, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140a474u);
    const uint32_t p2 = SpriteMenuGetLayerByHash(p1, n7);
    const uint32_t p3 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c008, 0, 0, 0, 0, 0, fr);
    const int32_t n8 = SpriteMenuGetProgressiveOffset(p2);
    slot::spriteDrawSprite(18855296, sx64(at<int32_t>(p2 + 36)), (uint32_t)at<int32_t>(p2 + 8) >> 14 & 0xfu, at<int32_t>(p3 + 112), at<float>(p2 + 28), fin(at<float>(p2 + 32)) + (float)n8, at<float>(p2 + 40), at<float>(p2 + 44), at<float>(p2 + 48), at<float>(p2 + 12), fr, xd, nd, 0x140a4e8u);
    const uint32_t p4 = SpriteMenuGetPartsDefByHashStr(p1, g::a_0146c000, g::a_0146c000, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    const int32_t n9 = SpriteMenuGetProgressiveOffset(p2);
    slot::spriteDrawSprite(18855216, sx64(at<int32_t>(p2 + 36)), (uint32_t)at<int32_t>(p2 + 8) >> 14 & 0xfu, at<int32_t>(p4 + 112), at<float>(p2 + 28), fin(at<float>(p2 + 32)) + (float)n9, at<float>(p2 + 40), at<float>(p2 + 44), at<float>(p2 + 48), at<float>(p2 + 12), fr, xd, nd, 0x140a548u);
    int32_t n10 = g::a_01466ef0;
    int32_t n11 = 0;
    for (;;)
    {
        int32_t n16{}, n12{}, n13{}, n17{}, n14{}, n15{};
        const int32_t n18 = slot::MakeStrHashValue(at<int32_t>(n10), n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x140a564u);
        const uint32_t p5 = SpriteMenuGetLayerByHash(p1, n18);
        const uint32_t n19 = at<int32_t>(p5 + 8);
        at<float>(p5 + 28) = g::f32_01466ed8;
        at<float>(p5 + 32) = fin(g::f32_01466edc) + fdiv(32.0f, fin(at<float>(g::a_01466ee8)));
        at<float>(p5 + 40) = at<float>(g::a_01466ee8);
        at<float>(p5 + 44) = at<float>(g::a_01466ee8);
        if ((n19 >> 4 & 0x3ffu) != 0)
        {
            int32_t n20 = 0;
            uint32_t n21 = at<int32_t>(p5 + 4);
            uint32_t n22 = 0;
            for (;;)
            {
                const uint32_t p6 = n21 + n22;
                const uint32_t p7 = at<int32_t>(p6);
                slot::SpriteMenuSetSpriteObjectParam(fr, p6, fr, xd, nd, 0x140a5f0u);
                slot::spriteSetPosition(fr, at<float>(p7 + 28), fin(at<float>(p7 + 32)) * 1.1666666f, xd, nd, 0x140a604u);
                const int32_t n23 = SpriteMenuGetProgressiveOffset(p5);
                slot::spriteDrawSprite(fr, sx64(at<int32_t>(p5 + 36)), (uint32_t)at<int32_t>(p5 + 8) >> 14 & 0xfu, at<int32_t>(p7 + 112), at<float>(p5 + 28), fin(at<float>(p5 + 32)) + (float)n23, at<float>(p5 + 40), at<float>(p5 + 44), at<float>(p5 + 48), at<float>(p5 + 12), fr, xd, nd, 0x140a64cu);
                if (!(n20 + 1 < (int32_t)((uint32_t)at<int32_t>(p5 + 8) >> 4 & 0x3ffu)))
                    break;
                n20 += 1;
                n21 = at<int32_t>(p5 + 4);
                n22 += 28;
            }
        }
        if ((uint32_t)(n11 + 1) >= 16u)
            return;
        n10 += 4;
        n11 += 1;
    }
}

// gamecore_sub_0140A6A8 (0x140a6a8)
float gamecore_sub_0140A6A8(gptr<S1105> p1, uint64_t w1, uint64_t w2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    gamecore_sub_0140A2C0(p1, (uint32_t)w2, n1, n2, n3, n4, n5, fr);
    float xd{};
    slot::dyn(at<int32_t>((uint32_t)w1 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x140a704u);
    tick(8);
    gamecore_sub_0140A428(p1, (uint32_t)w2, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    uint32_t nd{};
    slot::iosDlPushLayer(0x1aull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x140a71cu);
    const float x1 = (1.0999999f - fin(g::f32_01466ee8)) * 1e+01f;
    uint64_t w3{};
    if (0.0f >= x1)
        w3 = w2;
    else
    {
        tick(8);
        gamecore_sub_01409DD0(p1, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr);
    }
    int32_t n6{}, n10{}, n7{}, n8{}, n9{};
    float x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{};
    slot::iosDlPopLayer(w1, w3, sx64(n6), sx64(n7), sx64(n8), sx64(n9), sx64(n10), x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x140a76cu);
    const float x9 = fin(at<float>(g::a_01466ee8));
    at<float>(g::a_01466ee8) = x9 + x9 * fin(at<float>((uint32_t)w2 + 32)) * 3e+01f * fin(g::f32_014657c0);
    at<float>((uint32_t)w2 + 32) = fin(at<float>((uint32_t)w2 + 32)) * fin(at<float>((uint32_t)w2 + 36));
    if (4.0f < fin(at<float>(g::a_01466ee8)))
        at<float>(g::a_01466ee8) = 4.0f;
    if (n1 != 0)
    {
        const int32_t n11 = toint(fin(at<float>(g::a_01466ee8)) * 5.0f);
        const int32_t n12 = slot::MakeStrHashValue(g::a_0146c000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140a7ecu);
        tick(8);
        const int32_t n13 = SpriteMenuGetLayerNoByHash(p1, n12);
        tick(8);
        const float x10 = SpriteMenuGetFadeByLayer(p1, n13);
        slot::screenBlur(0x1cull, 512, 512, n11 < 17 ? n11 : 16, 0, 0, toint(fin(x10) * 128.0f * 64.0f * 0.0078125f), 0.0f, (fin(at<float>(g::a_01466ee8)) - 1.0f) * 0.14999999f + 1.0f, fr, xd, nd, 0x140a87cu);
    }
    float x11{};
    slot::scrRun(fr + 64, x11, nd, 0x0u);
    return x11;
}

// gamecore_sub_0140A8A8 (0x140a8a8)
void gamecore_sub_0140A8A8(gptr<S1105> p1, uint64_t w1, uint64_t w2, gptr<S8403> p2, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    tick(8);
    const int32_t n1 = z2c::get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_game_camera(n1, xd, nd, 0x140a8f4u);
    if (p2->i32_0000 != 2)
    {
        do
        {
            tick(32);
            tick(8);
            int32_t n6{}, n5{}, n3{}, n4{};
            gamecore_sub_0140A6A8(p1, w1, w2, 1, n3, n4, n5, n6, fr);
        } while (p2->i32_0000 != 2);
    }
    tick(8);
    const int32_t n7 = gStatSaveDataGameFlagChk(27);
    if (n7 == 0)
    {
        at<float>((uint32_t)w2 + 36) = 1.1999999f;
        slot::begin_pause_rise_game_camera(n2, n1, fr, xd, nd, 0x140a9e4u);
        tick(8);
        float x1{};
        z2c::get_begin_interp_finish_time_camera_pause_rise(x1);
        const float x2 = fin(g::f32_014657b8);
        const float x3 = fin(x1) * 0.5f;
        if (x2 - x2 < x3)
        {
            do
            {
                tick(32);
                tick(8);
                gamecore_sub_0140A6A8(p1, w1, w2, 1, 0, 0, 0, 0, fr);
            } while (fin(g::f32_014657b8) - x2 < x3);
        }
        tick(8);
        SetLayoutDisplayFlag(1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
        tick(8);
        z2c::request_end_pause_rise_game_camera(n2, n1);
        for (;;)
        {
            tick(32);
            tick(8);
            const int32_t n8 = SpriteMenuIsFadeCheckAllLayer(p1);
            if (n8 == 0)
            {
                tick(8);
                const int32_t n9 = z2c::is_end_pause_rise_game_camera(n2);
                if (n9 != 0)
                    return;
            }
            tick(8);
            gamecore_sub_0140A6A8(p1, w1, w2, 1, 0, 0, 0, 0, fr);
            tick(8);
            feedbackBlur2(0x50ull, fr);
        }
    }
    const float x4 = fin(g::f32_014657b8);
    tick(8);
    fadeOut(0, 0, 1.0f, fr);
    float x5 = g::f32_014657b8;
    while (fin(x5) - x4 < 1.0f)
    {
        tick(32);
        tick(8);
        gamecore_sub_0140A6A8(p1, w1, w2, 1, 0, 0, 0, 0, fr);
        x5 = g::f32_014657b8;
    }
    tick(8);
    setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
    SetLayoutDisplayFlag(1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr + 80);
}

// gamecore_sub_0140AAF0 (0x140aaf0)
void gamecore_sub_0140AAF0(gptr<S1105> p1, gptr<S4912> p2, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    tick(8);
    const uint32_t p3 = GetSpriteMenuClass(p1);
    tick(8);
    fsEffectCreateSetScript(p1, at<int32_t>(linked<0x140ab38u, 0x140ab3cu>()), fr);
    at<int32_t>(fr + 16) = 1;
    at<float>(fr + 24) = 2.25f;
    at<int32_t>(fr) = 1;
    at<int32_t>(fr + 4) = 0;
    at<int32_t>(fr + 12) = 0;
    at<int32_t>(fr + 28) = 0;
    at<float>(fr + 20) = 1.0f;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::texSearchMopByName(g::a_0146c038, 0, 0, 0, 0, fr, xd, nd, 0x140ab88u);
    at<int32_t>(fr + 96) = n1;
    const int32_t n2 = slot::texSearchMopByName(g::a_0146c040, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140ab98u);
    at<int32_t>(fr + 100) = n2;
    const int32_t n3 = slot::texSearchMopByName(g::a_0146c078, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140aba8u);
    const float x1 = g::f32_014657b8;
    g::f32_01466ee8 = 1.0f;
    at<int32_t>(fr + 112) = n3;
    at<float>(fr + 32) = 0.0f;
    at<float>(fr + 92) = x1;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 80) = 0.0f;
    tick(8);
    SpriteMenuSetDispFlag(p1, 0, 1);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n4 = SpriteMenuGetLayerStatus(p1, 0);
        if (n4 == 3)
            break;
        int32_t n5 = 0;
        int32_t n6 = g::a_01466ef0;
        for (;;)
        {
            tick(32);
            int32_t n8{};
            if (n5 >= g::i32_01466ee4)
            {
                const int32_t n7 = slot::MakeStrHashValue(at<int32_t>(n6), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140ac30u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n7, 1);
                n8 = (int32_t)((uint32_t)(n5 + 1) < 16u);
            }
            else
            {
                const int32_t n9 = slot::MakeStrHashValue(at<int32_t>(n6), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140ac10u);
                tick(8);
                SpriteMenuSetDispFlagByHash(p1, n9, 0);
                n8 = (int32_t)((uint32_t)(n5 + 1) < 16u);
            }
            if (n8 == 0)
                break;
            n5 += 1;
            n6 += 4;
        }
        tick(8);
        gamecore_sub_0140A2C0(p1, fr, 0, 0, 0, 0, 0, fr);
        slot::dyn(at<int32_t>(p3 + 40), p1, 0, 0, 0, 0, 0, 0, 0, g::f32_014657c0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x140ac78u);
        tick(8);
        gamecore_sub_0140A428(p1, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        slot::scrRun(fr, xd, nd, 0x140ac90u);
    }
    tick(8);
    SetLayoutDisplayFlag(0, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    if (p2->p_0004->i32_0000 != 0)
    {
        do
        {
            tick(32);
            int32_t n10 = 0;
            int32_t n11 = g::a_01466ef0;
            for (;;)
            {
                tick(32);
                int32_t n13{};
                if (n10 >= g::i32_01466ee4)
                {
                    const int32_t n12 = slot::MakeStrHashValue(at<int32_t>(n11), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140ad08u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n12, 1);
                    n13 = (int32_t)((uint32_t)(n10 + 1) < 16u);
                }
                else
                {
                    const int32_t n14 = slot::MakeStrHashValue(at<int32_t>(n11), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140ace8u);
                    tick(8);
                    SpriteMenuSetDispFlagByHash(p1, n14, 0);
                    n13 = (int32_t)((uint32_t)(n10 + 1) < 16u);
                }
                if (n13 == 0)
                    break;
                n10 += 1;
                n11 += 4;
            }
            tick(8);
            gamecore_sub_0140A6A8(p1, sx64(p3), sx64(fr), 0, 0, 0, 0, 0, fr);
        } while (p2->p_0004->i32_0000 != 0);
    }
    at<float>(fr + 32) = 0.0009999999f;
    at<float>(fr + 36) = 1.0029999f;
    if (p2->p_0008->i32_0000 != 0)
    {
        tick(8);
        SpriteMenuSetLayerPriorityAllLayer(p1, 2);
        tick(8);
        gamecore_sub_0140A8A8(p1, sx64(p3), sx64(fr), p2->p_0008, fr);
        return;
    }
    tick(8);
    SetLayoutDisplayFlag(1, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
    tick(8);
    SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n15 = SpriteMenuIsFadeCheckAllLayer(p1);
        if (n15 == 0)
            break;
        tick(8);
        gamecore_sub_0140A6A8(p1, sx64(p3), sx64(fr), 0, 0, 0, 0, 0, fr);
    }
}

// mapLogReset (0x140aea8)
void mapLogReset(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140aebcu);
    if (n7 == 0)
        return;
    const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x140aeccu);
    if (p1 == 0)
        return;
    gamecore_sub_01407CE0(at<int32_t>(p1 + 308), 1, sp);
}

// createPauseMenuMap (0x140aef8)
void createPauseMenuMap(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_01466ed4;
    g::i32_01466eb8 = 0;
    g::i32_01466eb0 = 0;
    g::i32_01466eb4 = 0;
    if (n1 != 0)
        return;
    tick(8);
    float xd{};
    const int32_t n2 = gcCreateScriptObj(g::a_0140b170, 0, g::a_001e0c88, 4096, 0, 8, fr, xd);
    g::i32_01466ed4 = n2;
}

// st_pausemenu_load_omake_chara (0x140af80)
int32_t st_pausemenu_load_omake_chara(gptr<S1105> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const float x1 = gStatLoadPlayerAccessories(fr);
    p1->p_0000 = 1;
    r_f0 = x1;
    return 1;
}

// mapScript (0x140afd8)
int32_t mapScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x140aff0u);
    tick(8);
    ScrSpriteParamSetup(fr, n1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    if (at<int32_t>(fr + 8) != 0)
    {
        tick(8);
        gamecore_sub_0140AAF0(n2, fr, fr);
    }
    else
    {
        tick(8);
        PauseSeamlessStageManager(1);
        tick(8);
        gamecore_sub_014098A0(n2, fr);
        tick(8);
        PauseSeamlessStageManager(0);
    }
    tick(8);
    const int32_t n3 = ScrSpriteParamEnd(fr, 1, fr);
    return n3;
}

// PauseMapStart (0x140b058)
int32_t PauseMapStart(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n4 = _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x140b05cu, 0x140b068u>()), 0, 0, n1, 0, 0, n2, n3, sp, x1);
    r_f0 = x1;
    return n4;
}

// execPause (0x140b088)
float execPause(int32_t n1, int32_t n2, uint32_t sp)
{
    float x1{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x140b08cu, 0x140b098u>()), 0, 0, g::a_01466f30, 0, 0, n1, n2, sp, x1);
    return x1;
}

// LoadWaitScript (0x140b0e8)
int32_t LoadWaitScript(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const int32_t n3 = at<int32_t>(linked<0x140b0ecu, 0x140b0fcu>());
    g::i32_01466f34 = 1;
    g::i32_01466f38 = 0;
    tick(8);
    float x1{};
    _SCRStartSpriteMenuAnim(n3, 0, 0, g::a_01466f38, g::a_01466f34, g::a_01466f3c, n1, n2, fr, x1);
    int32_t n4 = g::i32_01466f38;
    if (n4 != 0)
    {
        r_f0 = x1;
        return n4;
    }
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        slot::scrRun(fr, x1, nd, 0x140b150u);
        n4 = g::i32_01466f38;
        if (n4 != 0)
        {
            r_f0 = x1;
            return n4;
        }
    }
}

// gamecore_sub_0140B170 (0x140b170)
void gamecore_sub_0140B170(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x140b188u);
        if (n7 != 0)
        {
            const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x140b198u);
            if (p1 != 0)
            {
                tick(8);
                gamecore_sub_01407CE0(at<int32_t>(p1 + 308), 0, fr);
            }
        }
        slot::scrRun(fr, xd, nd, 0x140b1b0u);
    }
}

// gamecore_sub_0140B1B8 (0x140b1b8)
void gamecore_sub_0140B1B8(gptr<S8404> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p2{};
    float xd{}, x1{}, x2{};
    int32_t n1{}, n2{}, n3{}, n4{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x140b1e0u);
    for (;;)
    {
        tick(32);
        n2 = slot::isysGetThisSubThread(xd, nd, 0x140b1f8u);
        tick(8);
        SCRExecBossPreProcess(p1->p_0000, fr, xd);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x140b20cu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x140b21cu);
        if (p2 != 0)
        {
            if (at<int32_t>(p2) != 3)
            {
                n3 = p1->i32_41e0;
                goto L_140b2b8;
            }
            tick(8);
            w1 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
            if (w1 != 0x160ull)
            {
                tick(8);
                w2 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
                if (w2 != 0x180ull)
                {
                    tick(8);
                    w3 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
                    if (w3 != 0x170ull)
                    {
                        tick(8);
                        w4 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
                        if (w4 != 0x190ull)
                        {
                            n3 = p1->i32_41e0;
                            goto L_140b2b8;
                        }
                    }
                }
            }
            n4 = at<int32_t>(p2 + 96);
            if ((uint32_t)(n4 - 1) < 2u)
                n3 = p1->i32_41e0;
            else
            {
                n3 = p1->i32_41e0;
                if (n4 != 4)
                    goto L_140b2b8;
            }
            p1->i32_41e4 = 0;
            p1->i32_41e0 = n3 + 1;
        }
        n3 = p1->i32_41e0;
L_140b2b8:;
        if (n3 <= 0)
            x1 = p1->f32_41e8;
        else
        {
            p1->f32_41e4 = fin(p1->f32_41e4) + fin(g::f32_014657d0);
            x1 = p1->f32_41e8;
        }
        x2 = g::f32_0146c1b0;
        if (fin(x1) < fin(p1->f32_41e4))
        {
            p1->i32_41e0 = 0;
            p1->f32_41e4 = x2;
        }
        slot::isysGetThisSubThread(xd, nd, 0x140b2f4u);
        slot::SCRExecBossPostProcess(xd, nd, 0x140b2fcu);
        slot::scrRunM(1, fr, xd, nd, 0x140b304u);
    }
}

// gamecore_sub_0140B428 (0x140b428)
int32_t gamecore_sub_0140B428(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140b448u);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x140b454u);
    int32_t n2 = at<int32_t>(p2 + 4364);
    tick(8);
    const int32_t n3 = equipmentInvisibilityCloak();
    int32_t n6{};
    if (n3 != 0)
    {
        const int32_t n4 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140b4b8u);
        tick(8);
        const int32_t n5 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, at<int32_t>(p1 + 16844), n4 + 16432, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n5 == 0)
        {
            tick(8);
            GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), n4 + 16432, fr);
            tick(8);
            n6 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140b508u, 0x140b50cu>()), fr);
            return n6;
        }
        n2 = n4 + 16432;
    }
    else
    {
        tick(8);
        const int32_t n7 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, at<int32_t>(p1 + 16844), n2, 0, 0, 0, 0, fr);
        if (n7 == 0)
        {
            tick(8);
            GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), n2, fr);
            tick(8);
            n6 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140b494u, 0x140b498u>()), fr);
            return n6;
        }
    }
    tick(8);
    n6 = gamecore_sub_0140C268(n1, n2, at<int32_t>(linked<0x140b4e4u, 0x140b4ecu>()), fr);
    return n6;
}

// SCRFuncYamoriBSendFallKey (0x140b538)
uint64_t SCRFuncYamoriBSendFallKey(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 96;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{};
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{};
    int32_t n2{};
    x2 = fin(x1);
    p1 = slot::GetCharacterClass(n1, xd, nd, 0x140b54cu);
    x3 = vuadd(0.0f, 1.0f);
    x4 = vuadd(0.0f, 1.0f);
    x5 = vuadd(0.0f, 1.0f);
    x6 = fin(at<float>(p1 + 1148));
    x7 = vumul(fin(at<float>(p1 + 1140)), x5);
    x8 = vumul(fin(at<float>(p1 + 1144)), x3);
    x9 = vumul(fin(at<float>(p1 + 1136)), x4);
    x10 = vuadd(x7, vumul(0.0f, 0.0f));
    x11 = vuadd(x8, vumul(0.0f, 0.0f));
    x12 = vuadd(x9, vumul(0.0f, 0.0f));
    x13 = vuadd(x7, vumul(x10, x3));
    x14 = vuadd(x8, vumul(x11, x4));
    x15 = vuadd(x9, vumul(x12, x5));
    x16 = vumul(x10, x13);
    x17 = vumul(x11, x14);
    x18 = vumul(x12, x15);
    x19 = vumul(x11, x15);
    x20 = vumul(x12, x13);
    x21 = vumul(x10, x14);
    at<float>(fr + 16) = vusub(x3, vuadd(vumul(x17, x5), vumul(x16, x3)));
    at<float>(fr + 20) = vusub(x20, vumul(x14, x6));
    at<float>(fr + 24) = vuadd(vumul(vuadd(x19, vumul(x13, x6)), x4), vumul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vuadd(vumul(vuadd(x20, vumul(x14, x6)), x5), vumul(0.0f, 0.0f));
    at<float>(fr + 36) = vusub(x4, vuadd(vumul(x18, x3), vumul(x17, x4)));
    at<float>(fr + 40) = vusub(x21, vumul(x15, x6));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vusub(x19, vumul(x13, x6));
    at<float>(fr + 52) = vuadd(vumul(vuadd(x21, vumul(x15, x6)), x3), vumul(0.0f, 0.0f));
    at<float>(fr + 56) = vusub(x5, vuadd(vumul(x16, x4), vumul(x18, x5)));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = 0.0f;
    at<float>(fr + 68) = 0.0f;
    at<float>(fr + 72) = 0.0f;
    at<float>(fr + 76) = 1.0f;
    x22 = vusub(0.0f, 1.0f);
    x23 = vumul(fin(at<float>(fr + 64)), x22);
    x24 = vumul(fin(at<float>(fr + 68)), x22);
    x25 = vumul(fin(at<float>(fr + 72)), x22);
    x26 = vusub(x2, x2);
    q1 = at<q128>(fr + 16);
    q2 = at<q128>(fr + 32);
    q3 = at<q128>(fr + 48);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w8 = q3.lo >> 32 | w1 >> 32 << 32;
    w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w10 = q3.hi >> 32 | w2 >> 32 << 32;
    x27 = asfloat((uint32_t)w3);
    x28 = asfloat((uint32_t)(w3 >> 32));
    x29 = asfloat((uint32_t)w7);
    x30 = asfloat((uint32_t)(w7 >> 32));
    x31 = asfloat((uint32_t)w4);
    x32 = asfloat((uint32_t)(w4 >> 32));
    x33 = asfloat((uint32_t)w8);
    x34 = asfloat((uint32_t)(w8 >> 32));
    x35 = asfloat((uint32_t)w5);
    x36 = asfloat((uint32_t)(w5 >> 32));
    x37 = asfloat((uint32_t)w9);
    x38 = asfloat((uint32_t)(w9 >> 32));
    x39 = vuadd(vuadd(vuadd(vumul(fin(x30), x23), vumul(fin(x34), x24)), vumul(fin(x38), x25)), vumul(1.0f, x26));
    at<float>(fr + 16) = x27;
    at<float>(fr + 20) = x28;
    at<float>(fr + 24) = x29;
    at<float>(fr + 28) = x30;
    at<float>(fr + 32) = x31;
    at<float>(fr + 36) = x32;
    at<float>(fr + 40) = x33;
    at<float>(fr + 44) = x34;
    at<float>(fr + 48) = x35;
    at<float>(fr + 52) = x36;
    at<float>(fr + 56) = x37;
    at<float>(fr + 60) = x38;
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x27), x23), vumul(fin(x31), x24)), vumul(fin(x35), x25)), vumul(0.0f, x26));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x28), x23), vumul(fin(x32), x24)), vumul(fin(x36), x25)), vumul(0.0f, x26));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x29), x23), vumul(fin(x33), x24)), vumul(fin(x37), x25)), vumul(0.0f, x26));
    at<float>(fr + 76) = vuadd(vusub(x39, x39), 1.0f);
    x40 = fin(g::f32_001e0fb0);
    x41 = fin(g::f32_001e0fb4);
    x42 = fin(g::f32_001e0fb8);
    x43 = fin(g::f32_001e0fbc);
    x44 = at<float>(fr + 20);
    x45 = at<float>(fr + 24);
    x46 = at<float>(fr + 28);
    x47 = at<float>(fr + 36);
    x48 = at<float>(fr + 40);
    x49 = at<float>(fr + 44);
    x50 = at<float>(fr + 52);
    x51 = at<float>(fr + 56);
    x52 = at<float>(fr + 60);
    x53 = at<float>(fr + 68);
    x54 = at<float>(fr + 72);
    x55 = at<float>(fr + 76);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x40), vumul(fin(at<float>(fr + 32)), x41)), vumul(fin(at<float>(fr + 48)), x42)), vumul(fin(at<float>(fr + 64)), x43));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x44), x40), vumul(fin(x47), x41)), vumul(fin(x50), x42)), vumul(fin(x53), x43));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x45), x40), vumul(fin(x48), x41)), vumul(fin(x51), x42)), vumul(fin(x54), x43));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x46), x40), vumul(fin(x49), x41)), vumul(fin(x52), x42)), vumul(fin(x55), x43));
    at<int32_t>(fr + 4) = 0;
    x56 = fin(at<float>(fr));
    x57 = fin(at<float>(fr + 4));
    x58 = fin(at<float>(fr + 8));
    x59 = at<float>(fr + 12);
    x60 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x56, x56)), vumul(1.0f, vumul(x57, x57))), vumul(1.0f, vumul(x58, x58))));
    at<float>(fr) = vumul(x56, x60);
    at<float>(fr + 4) = vumul(x57, x60);
    at<float>(fr + 8) = vumul(x58, x60);
    at<float>(fr + 12) = x59;
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    x61 = SCRGetXZAngle(fr, fr);
    x62 = fin(x61) * 57.295776f;
    if (fabs_(x62) > 22.5f)
    {
        if (22.5f > x62 || x62 > 67.5f)
        {
            if (x62 > -22.5f || -67.5f > x62)
            {
                if (67.5f > x62 || x62 > 112.5f)
                {
                    if (x62 > -67.5f || -112.5f > x62)
                    {
                        if (112.5f > x62 || x62 > 157.5f)
                        {
                            if (x62 > -112.5f || -157.5f > x62)
                            {
                                p2 = slot::GetCharacterClass(n1, xd, nd, 0x140b858u);
                                if ((at<uint64_t>(p2 + 1680) & 0x1e00000ull) != 0x600000ull)
                                {
                                    w11 = slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x140b86cu, 0x140b894u>()) + 4), fr, x63, nd, 0x140b8a0u);
                                    goto L_140b8a4;
                                }
                                p3 = at<int32_t>(linked<0x140b870u, 0x140b878u>());
                            }
                            else
                                p3 = at<int32_t>(linked<0x140b840u, 0x140b84cu>());
                        }
                        else
                            p3 = at<int32_t>(linked<0x140b808u, 0x140b814u>());
                    }
                    else
                        p3 = at<int32_t>(linked<0x140b7ccu, 0x140b7d8u>());
                }
                else
                    p3 = at<int32_t>(linked<0x140b794u, 0x140b7a0u>());
            }
            else
                p3 = at<int32_t>(linked<0x140b75cu, 0x140b768u>());
        }
        else
            p3 = at<int32_t>(linked<0x140b724u, 0x140b730u>());
    }
    else
    {
        p4 = slot::GetCharacterClass(n1, xd, nd, 0x140b6d0u);
        if ((at<uint64_t>(p4 + 1680) & 0x1e00000ull) != 0x600000ull)
            p3 = at<int32_t>(linked<0x140b6e4u, 0x140b700u>());
        else
            p3 = at<int32_t>(linked<0x140b6e8u, 0x140b6f4u>());
    }
    n2 = at<int32_t>(p3 + 4);
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    w11 = slot::CharaCtrlSetScriptCtrlStatus(n1, n2, fr, x63, nd, 0x140b884u);
L_140b8a4:;
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w8);
    vu.hset(15, w10);
    r_f0 = x63;
    return w11;
}

// SCRFuncYamoriBProgramRotForWindAttack (0x140bf38)
uint64_t SCRFuncYamoriBProgramRotForWindAttack(int32_t n1, gptr<S8409> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 304;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140bf74u);
    const uint32_t p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140bf80u);
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x140bf8cu);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140bf98u);
    const uint32_t n3 = p1->i32_0000;
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n4));
    int32_t n5{};
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n5 = at<int32_t>(p5 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n5 = 0;
    if (!(n5 != at<int32_t>(n2 + 448)))
    {
        tick(8);
        analyzeMotionProperty(n1, n5, fr + 208, 0, 0, 1.0f, at<float>(n2 + 448 + 12), fr, xd);
        const uint32_t p6 = at<int32_t>(p4 + 316);
        const uint32_t p7 = at<int32_t>(p4 + 308);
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
        at<float>(fr + 16) = vusub(x5, vuadd(vumul(x19, x7), vumul(x18, x5)));
        at<float>(fr + 20) = vusub(x22, vumul(x16, x8));
        at<float>(fr + 24) = vuadd(vumul(vuadd(x21, vumul(x15, x8)), x6), vumul(0.0f, 0.0f));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vuadd(vumul(vuadd(x22, vumul(x16, x8)), x7), vumul(0.0f, 0.0f));
        at<float>(fr + 36) = vusub(x6, vuadd(vumul(x20, x5), vumul(x19, x6)));
        at<float>(fr + 40) = vusub(x23, vumul(x17, x8));
        at<float>(fr + 44) = 0.0f;
        at<float>(fr + 48) = vusub(x21, vumul(x15, x8));
        at<float>(fr + 52) = vuadd(vumul(vuadd(x23, vumul(x17, x8)), x5), vumul(0.0f, 0.0f));
        at<float>(fr + 56) = vusub(x7, vuadd(vumul(x18, x6), vumul(x20, x7)));
        at<float>(fr + 60) = 0.0f;
        const float x24 = at<float>(p7 + 4);
        const float x25 = at<float>(p7 + 8);
        at<float>(fr + 64) = at<float>(p7);
        at<float>(fr + 68) = x24;
        at<float>(fr + 72) = x25;
        at<float>(fr + 76) = 1.0f;
        const float x26 = vusub(0.0f, 1.0f);
        const float x27 = vumul(fin(at<float>(fr + 64)), x26);
        const float x28 = vumul(fin(at<float>(fr + 68)), x26);
        const float x29 = vumul(fin(at<float>(fr + 72)), x26);
        const float x30 = vusub(x4, x4);
        q128 q1 = at<q128>(fr + 16);
        q128 q2 = at<q128>(fr + 32);
        q128 q3 = at<q128>(fr + 48);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
        const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
        const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
        const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
        const float x31 = asfloat((uint32_t)w3);
        const float x32 = asfloat((uint32_t)(w3 >> 32));
        const float x33 = asfloat((uint32_t)w6);
        const float x34 = asfloat((uint32_t)(w6 >> 32));
        const float x35 = asfloat((uint32_t)w4);
        const float x36 = asfloat((uint32_t)(w4 >> 32));
        const float x37 = asfloat((uint32_t)w7);
        const float x38 = asfloat((uint32_t)(w7 >> 32));
        const float x39 = asfloat((uint32_t)w5);
        const float x40 = asfloat((uint32_t)(w5 >> 32));
        const float x41 = asfloat((uint32_t)w8);
        const float x42 = asfloat((uint32_t)(w8 >> 32));
        const float x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
        at<float>(fr + 16) = x31;
        at<float>(fr + 20) = x32;
        at<float>(fr + 24) = x33;
        at<float>(fr + 28) = x34;
        at<float>(fr + 32) = x35;
        at<float>(fr + 36) = x36;
        at<float>(fr + 40) = x37;
        at<float>(fr + 44) = x38;
        at<float>(fr + 48) = x39;
        at<float>(fr + 52) = x40;
        at<float>(fr + 56) = x41;
        at<float>(fr + 60) = x42;
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
        at<float>(fr + 76) = vuadd(vusub(x43, x43), 1.0f);
        const float x44 = fin(at<float>(p2 + 16880));
        const float x45 = fin(at<float>(p2 + 16884));
        const float x46 = fin(at<float>(p2 + 16888));
        const float x47 = fin(at<float>(p2 + 16892));
        const float x48 = at<float>(fr + 20);
        const float x49 = at<float>(fr + 24);
        const float x50 = at<float>(fr + 28);
        const float x51 = at<float>(fr + 36);
        const float x52 = at<float>(fr + 40);
        const float x53 = at<float>(fr + 44);
        const float x54 = at<float>(fr + 52);
        const float x55 = at<float>(fr + 56);
        const float x56 = at<float>(fr + 60);
        const float x57 = at<float>(fr + 68);
        const float x58 = at<float>(fr + 72);
        const float x59 = at<float>(fr + 76);
        at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x44), vumul(fin(at<float>(fr + 32)), x45)), vumul(fin(at<float>(fr + 48)), x46)), vumul(fin(at<float>(fr + 64)), x47));
        at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x48), x44), vumul(fin(x51), x45)), vumul(fin(x54), x46)), vumul(fin(x57), x47));
        at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x49), x44), vumul(fin(x52), x45)), vumul(fin(x55), x46)), vumul(fin(x58), x47));
        at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x50), x44), vumul(fin(x53), x45)), vumul(fin(x56), x46)), vumul(fin(x59), x47));
        at<int32_t>(fr + 84) = 0;
        const float x60 = fin(at<float>(fr + 80));
        const float x61 = fin(at<float>(fr + 84));
        const float x62 = fin(at<float>(fr + 88));
        const float x63 = at<float>(fr + 208);
        vu.hset(8, w6);
        vu.hset(9, w7);
        vu.hset(10, w8);
        vu.hset(11, w9);
        vu.hset(12, w4);
        vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
        vu.hset(14, w7);
        vu.hset(15, w9);
        tick(8);
        setAttainMotScaleSlowLegCtrlWork(p3 + 15632, fdiv(vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x60, x60)), vumul(1.0f, vumul(x61, x61))), vumul(1.0f, vumul(x62, x62)))) - fin(x2), fin(x63)));
        vu.set(115, x30);
        tick(8);
        _sendProgramRotInput(n1, p3 + 15632, p2 + 16880, fin(x1) * 0.017453292f, fr);
    }
    tick(8);
    const int32_t n6 = equipmentInvisibilityCloak();
    if (n6 != 0)
        return sx64(n6);
    slot::GetMotionNodeQuaternionPos(fr + 192, fr + 176, n1, at<int32_t>(at<int32_t>(linked<0x140c1c8u, 0x140c1d0u>()) + 8), 1, fr, xd, nd, 0x140c1ecu);
    const int32_t n7 = at<int32_t>(at<int32_t>(p3 + 16508) + 308);
    at<int32_t>(fr) = 0;
    const int32_t n8 = slot::ClipCollisionDirectCallBack(fr + 96, fr + 176, n7, g::a_01465880, 0, 0, 0, g::a_0136dfe0, fr, xd, nd, 0x140c220u);
    if (n8 != 0)
        return sx64(n8);
    tick(8);
    const uint64_t w10 = updateAimIKWork(n1, at<int32_t>(at<int32_t>(p3 + 16508) + 308));
    return w10;
}

// gamecore_sub_0140C268 (0x140c268)
int32_t gamecore_sub_0140C268(int32_t n1, gptr<S8410> p1, gptr<S7521> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    uint32_t nd{};
    float xd{};
    const uint32_t p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c29cu);
    tick(8);
    SCRGetCharNodePos(fr + 32, n1, p2, fr, xd);
    uint64_t w1 = vu.hget(2);
    float x1{};
    if (at<int32_t>(p3 + 16848) == 0)
        x1 = 0.0f;
    else
        x1 = at<int32_t>(p3 + 16852) == 0 ? at<float>(p3 + 16856) : at<float>(p3 + 16860);
    const float x2 = fin(x1);
    if (x2 != 0.0f)
    {
        const float x3 = x2 + x2;
        float x4{};
        slot::iosGetRandom(x4, nd, 0x140c2f8u);
        at<float>(fr) = x3 * fin(x4) - x2;
        float x5{};
        slot::iosGetRandom(x5, nd, 0x140c308u);
        at<float>(fr + 4) = x3 * fin(x5) - x2;
        float x6{};
        slot::iosGetRandom(x6, nd, 0x140c318u);
        at<float>(fr + 12) = 1.0f;
        at<float>(fr + 8) = x3 * fin(x6) - x2;
        const uint32_t p4 = fr;
        const float x7 = at<float>(p4 + 4);
        const float x8 = at<float>(p4 + 8);
        const float x9 = at<float>(p4 + 12);
        const float x10 = p1->f32_0004;
        const float x11 = p1->f32_0008;
        const uint32_t p5 = fr;
        at<float>(p5) = vuadd(fin(at<float>(p4)), fin(p1->f32_0000));
        at<float>(p5 + 4) = vuadd(fin(x7), fin(x10));
        at<float>(p5 + 8) = vuadd(fin(x8), fin(x11));
        at<float>(p5 + 12) = x9;
    }
    else
    {
        q128 q1 = p1->q_0000;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    const uint32_t p6 = fr;
    const uint32_t p7 = fr + 32;
    const float x12 = vusub(fin(at<float>(p6)), fin(at<float>(p7)));
    const float x13 = vusub(fin(at<float>(p6 + 4)), fin(at<float>(p7 + 4)));
    const float x14 = vusub(fin(at<float>(p6 + 8)), fin(at<float>(p7 + 8)));
    const float x15 = vudiv(1.0f, vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x12, x12), vumul(x13, x13)), vumul(x14, x14)))));
    const float x16 = vusub(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(x12, x15);
    at<float>(fr + 52) = vumul(x13, x15);
    at<float>(fr + 56) = vumul(x14, x15);
    at<float>(fr + 60) = x16;
    vu.hset(2, w1);
    vu.set(31, x16);
    slot::GetQuaternionByAxisDirZY(fr + 16, fr + 48, fr + 48, fr, xd, nd, 0x140c390u);
    tick(8);
    const int32_t n2 = SCRSetupMissile1(n1, fr + 32, fr + 16, 4, fr);
    return n2;
}

// SCRFuncYamoriAdjustment (0x140c3d0)
int32_t SCRFuncYamoriAdjustment(int32_t n1, gptr<S8411> p1, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(15));
    float x2 = vu.get(115);
    const uint32_t fr = sp - 208;
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    const uint64_t w10 = g::u64_0146c230;
    at<uint64_t>(fr + 8) = g::u64_0146c238;
    at<uint64_t>(fr) = w10;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140c414u);
    const uint32_t p3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x140c420u);
    const uint32_t n2 = p1->i32_0000;
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    int32_t n5 = at<int32_t>(p3);
    if (n5 == n4)
    {
        const uint32_t p5 = at<int32_t>(p2 + 316);
        const float x5 = fin(at<float>(p5));
        const float x6 = fin(at<float>(p5 + 4));
        const float x7 = fin(at<float>(p5 + 8));
        const float x8 = fin(at<float>(p5 + 12));
        const float x9 = vuadd(1.0f, 1.0f);
        at<float>(fr + 64) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
        at<float>(fr + 68) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
        at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
        at<float>(fr + 76) = vusub(1.0f, 1.0f);
        at<int32_t>(fr + 68) = 0;
        const float x10 = fin(at<float>(fr + 64));
        const float x11 = fin(at<float>(fr + 68));
        const float x12 = fin(at<float>(fr + 72));
        const float x13 = at<float>(fr + 76);
        const float x14 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12))));
        at<float>(fr + 64) = vumul(x10, x14);
        at<float>(fr + 68) = vumul(x11, x14);
        at<float>(fr + 72) = vumul(x12, x14);
        at<float>(fr + 76) = x13;
        const uint32_t p6 = at<int32_t>(p2 + 308);
        const uint32_t p7 = fr;
        const float x15 = at<float>(p7 + 4);
        const float x16 = at<float>(p7 + 8);
        const float x17 = at<float>(p7 + 12);
        const float x18 = at<float>(p6 + 4);
        const float x19 = at<float>(p6 + 8);
        const float x20 = at<float>(p6 + 12);
        at<float>(fr + 16) = vusub(fin(at<float>(p7)), fin(at<float>(p6)));
        at<float>(fr + 20) = vusub(fin(x15), fin(x18));
        at<float>(fr + 24) = vusub(fin(x16), fin(x19));
        at<float>(fr + 28) = vusub(fin(x17), fin(x20));
        at<int32_t>(fr + 20) = 0;
        const float x21 = fin(at<float>(fr + 16));
        const float x22 = fin(at<float>(fr + 20));
        const float x23 = fin(at<float>(fr + 24));
        const float x24 = at<float>(fr + 28);
        const float x25 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x21, x21)), vumul(1.0f, vumul(x22, x22))), vumul(1.0f, vumul(x23, x23))));
        at<float>(fr + 16) = vumul(x21, x25);
        at<float>(fr + 20) = vumul(x22, x25);
        at<float>(fr + 24) = vumul(x23, x25);
        at<float>(fr + 28) = x24;
        at<float>(fr + 32) = 0.0f;
        at<float>(fr + 36) = 0.0f;
        at<float>(fr + 40) = 0.0f;
        at<float>(fr + 44) = 1.0f;
        at<float>(fr + 48) = 0.0f;
        at<float>(fr + 52) = 0.0f;
        at<float>(fr + 56) = 0.0f;
        at<float>(fr + 60) = 1.0f;
        const float x26 = at<float>(fr + 24);
        const float x27 = at<float>(fr + 16);
        at<float>(fr + 48) = x26;
        at<float>(fr + 40) = x27;
        at<float>(fr + 32) = -x26;
        at<float>(fr + 56) = -x27;
        const float x28 = vuadd(0.0f, 1.0f);
        const float x29 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 36)));
        const float x30 = vuadd(0.0f, 1.0f);
        const float x31 = vumul(fin(at<float>(fr + 68)), fin(at<float>(fr + 52)));
        uint64_t w11{};
        if (!(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 48)))), vumul(x30, x31)), vumul(x30, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 56)))))) | 0))) < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 64)), fin(at<float>(fr + 32)))), vumul(x28, x29)), vumul(x28, vumul(fin(at<float>(fr + 72)), fin(at<float>(fr + 40)))))) | 0)))))
        {
            q128 q1 = at<q128>(fr + 48);
            w11 = q1.lo;
            w1 = q1.hi;
        }
        else
        {
            q128 q2 = at<q128>(fr + 32);
            w11 = q2.lo;
            w1 = q2.hi;
        }
        at<q128>(fr + 80) = q128{w11, w1};
        const float x32 = fin(at<float>(p3 + 44));
        const uint32_t p8 = at<int32_t>(p3);
        const float x33 = fin(at<float>(p3 + 8)) * x32;
        const float x34 = at<float>(p8 + 92);
        if (x4 < x33)
            n5 = p8;
        else
        {
            const uint32_t p9 = at<int32_t>(p2 + 316);
            const float x35 = vuadd(0.0f, 1.0f);
            const float x36 = vuadd(0.0f, 1.0f);
            const float x37 = vuadd(0.0f, 1.0f);
            const float x38 = fin(at<float>(p9 + 12));
            const float x39 = vumul(fin(at<float>(p9 + 4)), x37);
            const float x40 = vumul(fin(at<float>(p9 + 8)), x35);
            const float x41 = vumul(fin(at<float>(p9)), x36);
            const float x42 = vuadd(x39, vumul(0.0f, 0.0f));
            const float x43 = vuadd(x40, vumul(0.0f, 0.0f));
            const float x44 = vuadd(x41, vumul(0.0f, 0.0f));
            const float x45 = vuadd(x39, vumul(x42, x35));
            const float x46 = vuadd(x40, vumul(x43, x36));
            const float x47 = vuadd(x41, vumul(x44, x37));
            const float x48 = vumul(x42, x45);
            const float x49 = vumul(x43, x46);
            const float x50 = vumul(x44, x47);
            const float x51 = vumul(x43, x47);
            const float x52 = vumul(x44, x45);
            const float x53 = vumul(x42, x46);
            at<float>(fr + 96) = vusub(x35, vuadd(vumul(x49, x37), vumul(x48, x35)));
            at<float>(fr + 100) = vusub(x52, vumul(x46, x38));
            at<float>(fr + 104) = vuadd(vumul(vuadd(x51, vumul(x45, x38)), x36), vumul(0.0f, 0.0f));
            at<float>(fr + 108) = 0.0f;
            at<float>(fr + 112) = vuadd(vumul(vuadd(x52, vumul(x46, x38)), x37), vumul(0.0f, 0.0f));
            at<float>(fr + 116) = vusub(x36, vuadd(vumul(x50, x35), vumul(x49, x36)));
            at<float>(fr + 120) = vusub(x53, vumul(x47, x38));
            at<float>(fr + 124) = 0.0f;
            at<float>(fr + 128) = vusub(x51, vumul(x45, x38));
            at<float>(fr + 132) = vuadd(vumul(vuadd(x53, vumul(x47, x38)), x35), vumul(0.0f, 0.0f));
            at<float>(fr + 136) = vusub(x37, vuadd(vumul(x48, x36), vumul(x50, x37)));
            at<float>(fr + 140) = 0.0f;
            at<float>(fr + 144) = 0.0f;
            at<float>(fr + 148) = 0.0f;
            at<float>(fr + 152) = 0.0f;
            at<float>(fr + 156) = 1.0f;
            const float x54 = vusub(0.0f, 1.0f);
            const float x55 = vumul(fin(at<float>(fr + 144)), x54);
            const float x56 = vumul(fin(at<float>(fr + 148)), x54);
            const float x57 = vumul(fin(at<float>(fr + 152)), x54);
            const float x58 = vusub(x3, x3);
            q128 q3 = at<q128>(fr + 96);
            q128 q4 = at<q128>(fr + 112);
            q128 q5 = at<q128>(fr + 128);
            const uint64_t w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w13 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w14 = (uint64_t)(uint32_t)q3.lo | q4.lo << 32;
            w6 = q3.lo >> 32 | q4.lo >> 32 << 32;
            const uint64_t w15 = (uint64_t)(uint32_t)q3.hi | q4.hi << 32;
            w7 = q3.hi >> 32 | q4.hi >> 32 << 32;
            w2 = (uint64_t)(uint32_t)q5.lo | w12 << 32;
            w3 = q5.lo >> 32 | w12 >> 32 << 32;
            w4 = (uint64_t)(uint32_t)q5.hi | w13 << 32;
            w5 = q5.hi >> 32 | w13 >> 32 << 32;
            const float x59 = asfloat((uint32_t)w14);
            const float x60 = asfloat((uint32_t)(w14 >> 32));
            const float x61 = asfloat((uint32_t)w2);
            const float x62 = asfloat((uint32_t)(w2 >> 32));
            const float x63 = asfloat((uint32_t)w6);
            const float x64 = asfloat((uint32_t)(w6 >> 32));
            const float x65 = asfloat((uint32_t)w3);
            const float x66 = asfloat((uint32_t)(w3 >> 32));
            const float x67 = asfloat((uint32_t)w15);
            const float x68 = asfloat((uint32_t)(w15 >> 32));
            const float x69 = asfloat((uint32_t)w4);
            const float x70 = asfloat((uint32_t)(w4 >> 32));
            const float x71 = vuadd(vuadd(vuadd(vumul(fin(x62), x55), vumul(fin(x66), x56)), vumul(fin(x70), x57)), vumul(1.0f, x58));
            at<float>(fr + 96) = x59;
            at<float>(fr + 100) = x60;
            at<float>(fr + 104) = x61;
            at<float>(fr + 108) = x62;
            at<float>(fr + 112) = x63;
            at<float>(fr + 116) = x64;
            at<float>(fr + 120) = x65;
            at<float>(fr + 124) = x66;
            at<float>(fr + 128) = x67;
            at<float>(fr + 132) = x68;
            at<float>(fr + 136) = x69;
            at<float>(fr + 140) = x70;
            at<float>(fr + 144) = vuadd(vuadd(vuadd(vumul(fin(x59), x55), vumul(fin(x63), x56)), vumul(fin(x67), x57)), vumul(0.0f, x58));
            at<float>(fr + 148) = vuadd(vuadd(vuadd(vumul(fin(x60), x55), vumul(fin(x64), x56)), vumul(fin(x68), x57)), vumul(0.0f, x58));
            at<float>(fr + 152) = vuadd(vuadd(vuadd(vumul(fin(x61), x55), vumul(fin(x65), x56)), vumul(fin(x69), x57)), vumul(0.0f, x58));
            at<float>(fr + 156) = vuadd(vusub(x71, x71), 1.0f);
            const float x72 = fin(at<float>(fr + 80));
            const float x73 = fin(at<float>(fr + 84));
            const float x74 = fin(at<float>(fr + 88));
            const float x75 = fin(at<float>(fr + 92));
            const float x76 = at<float>(fr + 100);
            const float x77 = at<float>(fr + 104);
            const float x78 = at<float>(fr + 108);
            const float x79 = at<float>(fr + 116);
            const float x80 = at<float>(fr + 120);
            const float x81 = at<float>(fr + 124);
            const float x82 = at<float>(fr + 132);
            const float x83 = at<float>(fr + 136);
            const float x84 = at<float>(fr + 140);
            const float x85 = at<float>(fr + 148);
            const float x86 = at<float>(fr + 152);
            const float x87 = at<float>(fr + 156);
            at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 96)), x72), vumul(fin(at<float>(fr + 112)), x73)), vumul(fin(at<float>(fr + 128)), x74)), vumul(fin(at<float>(fr + 144)), x75));
            at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x76), x72), vumul(fin(x79), x73)), vumul(fin(x82), x74)), vumul(fin(x85), x75));
            at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x77), x72), vumul(fin(x80), x73)), vumul(fin(x83), x74)), vumul(fin(x86), x75));
            at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x78), x72), vumul(fin(x81), x73)), vumul(fin(x84), x74)), vumul(fin(x87), x75));
            const float x88 = at<float>(fr + 80);
            const float x89 = at<float>(fr + 88);
            vu.hset(2, w1);
            vu.hset(8, w2);
            vu.hset(9, w3);
            vu.hset(10, w4);
            vu.hset(11, w5);
            vu.hset(12, w6);
            vu.hset(13, w7);
            vu.hset(14, w3);
            vu.hset(15, w5);
            float x90{};
            n5 = slot::iosGetATan2fExact(x88, x89, fr, x90, nd, 0x140c72cu);
            const float x91 = fin(x90);
            if (0.017453292f >= fin(fabs_(x90)))
            {
                w8 = w3;
                w9 = w5;
            }
            else
            {
                float x92 = fdiv(fdiv(x91, fdiv((x4 - x33) * x32, (float)asint(x34))), (float)asint(at<float>(at<int32_t>(p3) + 116)) * 0.017453292f);
                if (1.0f >= x92)
                {
                    if (x92 < -1.0f)
                        x92 = -1.0f;
                }
                else
                    x92 = 1.0f;
                if (0.0f >= x91)
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x140c7b0u, 0x140c7e4u>()) + 4), fr, xd, nd, 0x140c7f0u);
                    n5 = slot::SCRCharaTurnDirectInput(n1, x92, fr, xd, nd, 0x140c7fcu);
                    w8 = w3;
                    w9 = w5;
                }
                else
                {
                    slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(at<int32_t>(linked<0x140c7b4u, 0x140c7bcu>()) + 4), fr, xd, nd, 0x140c7c8u);
                    n5 = slot::SCRCharaTurnDirectInput(n1, x92, fr, xd, nd, 0x140c7d4u);
                    w8 = w3;
                    w9 = w5;
                }
            }
        }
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
    return n5;
}

// SCRYamori2BeginStand (0x140c820)
int32_t SCRYamori2BeginStand(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140dad8);
}

// SCRYamoriBReadyToBreeze (0x140c840)
int32_t SCRYamoriBReadyToBreeze(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140b428);
}

// SCRYamoriBReadyToBreeze2 (0x140c860)
int32_t SCRYamoriBReadyToBreeze2(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0140dae0);
}

// SCRFuncYamoriBDamageCheckInit (0x140c880)
int32_t SCRFuncYamoriBDamageCheckInit(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c890u);
    int32_t n3 = 3;
    int32_t n4 = n2 + 16828;
    for (;;)
    {
        at<float>(n4) = -1.0f;
        if (n3 - 1 < 0)
        {
            r_f0 = -1.0f;
            return n4 - 4;
        }
        n3 -= 1;
        n4 -= 4;
    }
}

// SCRFuncYamoriBDamageCheckMain (0x140c8c8)
int32_t SCRFuncYamoriBDamageCheckMain(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{}, xd{}, x3{}, x4{};
    uint32_t nd{}, p1{}, p2{}, p3{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint64_t w1{};
    x2 = fin(x1);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140c8f0u);
    n2 = nico_GetCharacterAttackedFlag(n1, fr);
    if (n2 != 0)
    {
        w1 = nico_GetCharacterAttackedGPAttr(n1, 0x3f0ull, fr);
        p2 = slot::GetDamageClass(n1, fr, xd, nd, 0x140c918u);
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x140c924u);
        if ((at<uint64_t>(p3 + 1680) & 0x1e00000ull) != 0ull)
            n3 = at<int32_t>(p2 + 96);
        else
        {
            n4 = 3;
            n5 = p1 + 16828;
            for (;;)
            {
                at<float>(n5) = -1.0f;
                if (n4 - 1 < 0)
                    break;
                n4 -= 1;
                n5 -= 4;
            }
            n3 = at<int32_t>(p2 + 96);
        }
        if (n3 != 3)
        {
            if (w1 == 0x130ull)
                at<int32_t>(p1 + 16820) = 0;
            else if (w1 >= 0x131ull)
            {
                if (w1 == 0x140ull)
                    at<int32_t>(p1 + 16824) = 0;
                else
                {
                    if (w1 != 0x150ull)
                        goto L_140c9d0;
                    at<int32_t>(p1 + 16828) = 0;
                }
            }
            else
            {
                if (w1 != 0x120ull)
                    goto L_140c9d0;
                at<int32_t>(p1 + 16816) = 0;
            }
        }
    }
L_140c9d0:;
    n6 = p1 + 16816;
    n7 = 3;
    for (;;)
    {
        x3 = fin(at<float>(n6));
        if (0.0f <= x3)
        {
            x4 = x3 + fin(g::f32_014657d0);
            at<float>(n6) = x4;
            if (x2 < x4)
                at<float>(n6) = -1.0f;
        }
        if (n7 - 1 < 0)
            return n6 + 4;
        n6 += 4;
        n7 -= 1;
    }
}

// SCRConditionYamoriBDamageCheckFrontR (0x140ca40)
int32_t SCRConditionYamoriBDamageCheckFrontR(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ca50u);
    if (0.0f <= fin(at<float>(p1 + 16816)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckBackR (0x140ca78)
int32_t SCRConditionYamoriBDamageCheckBackR(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ca88u);
    if (0.0f <= fin(at<float>(p1 + 16820)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckFrontL (0x140cab0)
int32_t SCRConditionYamoriBDamageCheckFrontL(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cac0u);
    if (0.0f <= fin(at<float>(p1 + 16824)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionYamoriBDamageCheckBackL (0x140cae8)
int32_t SCRConditionYamoriBDamageCheckBackL(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140caf8u);
    if (0.0f <= fin(at<float>(p1 + 16828)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRFuncYamoriBSendKLeftStandUpLey (0x140cb20)
uint64_t SCRFuncYamoriBSendKLeftStandUpLey(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 128;
    const float x2 = fin(x1);
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140cb3cu);
    const uint64_t w1 = g::u64_0146c1c0;
    at<uint64_t>(fr + 8) = g::u64_0146c1c8;
    at<uint64_t>(fr) = w1;
    at<float>(fr + 4) = at<float>(at<int32_t>(p2 + 308) + 4);
    const uint32_t p3 = at<int32_t>(p2 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 316);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vuadd(0.0f, 1.0f);
    const float x5 = vuadd(0.0f, 1.0f);
    const float x6 = fin(at<float>(p4 + 12));
    const float x7 = vumul(fin(at<float>(p4 + 4)), x5);
    const float x8 = vumul(fin(at<float>(p4 + 8)), x3);
    const float x9 = vumul(fin(at<float>(p4)), x4);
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
    const float x22 = at<float>(p3 + 4);
    const float x23 = at<float>(p3 + 8);
    at<float>(fr + 80) = at<float>(p3);
    at<float>(fr + 84) = x22;
    at<float>(fr + 88) = x23;
    at<float>(fr + 92) = 1.0f;
    const float x24 = vusub(0.0f, 1.0f);
    const float x25 = vumul(fin(at<float>(fr + 80)), x24);
    const float x26 = vumul(fin(at<float>(fr + 84)), x24);
    const float x27 = vumul(fin(at<float>(fr + 88)), x24);
    const float x28 = vusub(x2, x2);
    q128 q1 = at<q128>(fr + 32);
    q128 q2 = at<q128>(fr + 48);
    q128 q3 = at<q128>(fr + 64);
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w4 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w7 = q1.hi >> 32 | q2.hi >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.lo | w2 << 32;
    const uint64_t w9 = q3.lo >> 32 | w2 >> 32 << 32;
    const uint64_t w10 = (uint64_t)(uint32_t)q3.hi | w3 << 32;
    const uint64_t w11 = q3.hi >> 32 | w3 >> 32 << 32;
    const float x29 = asfloat((uint32_t)w4);
    const float x30 = asfloat((uint32_t)(w4 >> 32));
    const float x31 = asfloat((uint32_t)w8);
    const float x32 = asfloat((uint32_t)(w8 >> 32));
    const float x33 = asfloat((uint32_t)w5);
    const float x34 = asfloat((uint32_t)(w5 >> 32));
    const float x35 = asfloat((uint32_t)w9);
    const float x36 = asfloat((uint32_t)(w9 >> 32));
    const float x37 = asfloat((uint32_t)w6);
    const float x38 = asfloat((uint32_t)(w6 >> 32));
    const float x39 = asfloat((uint32_t)w10);
    const float x40 = asfloat((uint32_t)(w10 >> 32));
    const float x41 = vuadd(vuadd(vuadd(vumul(fin(x32), x25), vumul(fin(x36), x26)), vumul(fin(x40), x27)), vumul(1.0f, x28));
    at<float>(fr + 32) = x29;
    at<float>(fr + 36) = x30;
    at<float>(fr + 40) = x31;
    at<float>(fr + 44) = x32;
    at<float>(fr + 48) = x33;
    at<float>(fr + 52) = x34;
    at<float>(fr + 56) = x35;
    at<float>(fr + 60) = x36;
    at<float>(fr + 64) = x37;
    at<float>(fr + 68) = x38;
    at<float>(fr + 72) = x39;
    at<float>(fr + 76) = x40;
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(x29), x25), vumul(fin(x33), x26)), vumul(fin(x37), x27)), vumul(0.0f, x28));
    at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x30), x25), vumul(fin(x34), x26)), vumul(fin(x38), x27)), vumul(0.0f, x28));
    at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x31), x25), vumul(fin(x35), x26)), vumul(fin(x39), x27)), vumul(0.0f, x28));
    at<float>(fr + 92) = vuadd(vusub(x41, x41), 1.0f);
    const float x42 = fin(at<float>(fr));
    const float x43 = fin(at<float>(fr + 4));
    const float x44 = fin(at<float>(fr + 8));
    const float x45 = fin(at<float>(fr + 12));
    const float x46 = at<float>(fr + 36);
    const float x47 = at<float>(fr + 40);
    const float x48 = at<float>(fr + 44);
    const float x49 = at<float>(fr + 52);
    const float x50 = at<float>(fr + 56);
    const float x51 = at<float>(fr + 60);
    const float x52 = at<float>(fr + 68);
    const float x53 = at<float>(fr + 72);
    const float x54 = at<float>(fr + 76);
    const float x55 = at<float>(fr + 84);
    const float x56 = at<float>(fr + 88);
    const float x57 = at<float>(fr + 92);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x42), vumul(fin(at<float>(fr + 48)), x43)), vumul(fin(at<float>(fr + 64)), x44)), vumul(fin(at<float>(fr + 80)), x45));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x49), x43)), vumul(fin(x52), x44)), vumul(fin(x55), x45));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x50), x43)), vumul(fin(x53), x44)), vumul(fin(x56), x45));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x51), x43)), vumul(fin(x54), x44)), vumul(fin(x57), x45));
    uint64_t w12{};
    float x58{};
    if (fin(at<float>(fr + 24)) >= 0.0f)
    {
        w12 = sx64(fr + 32);
        x58 = 0.0f;
    }
    else
    {
        const uint32_t n2 = at<int32_t>(p1);
        const int32_t n3 = n2 & 0x3ffffu;
        const uint32_t p5 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
        uint32_t p6{};
        if (p5 != 0 && p5 != g::i32_001e0ed4)
            p6 = at<int32_t>(p5 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
        else
            p6 = 0;
        if (p6 == 0)
        {
            w12 = sx64(p6);
            x58 = 0.0f;
        }
        else
        {
            const int32_t n4 = at<int32_t>(p6 + 4);
            vu.hset(8, w8);
            vu.hset(9, w9);
            vu.hset(10, w10);
            vu.hset(11, w11);
            vu.hset(12, w5);
            vu.hset(13, w7);
            vu.hset(14, w9);
            vu.hset(15, w11);
            w12 = slot::CharaCtrlSetScriptCtrlStatus(n1, n4, fr, x58, nd, 0x140cd10u);
        }
    }
    vu.hset(8, w8);
    vu.hset(9, w9);
    vu.hset(10, w10);
    vu.hset(11, w11);
    vu.hset(12, w5);
    vu.hset(13, w7);
    vu.hset(14, w9);
    vu.hset(15, w11);
    r_f0 = x58;
    return w12;
}

// SCRFuncYamoriBSetCalcPosOffset (0x140cd28)
uint32_t SCRFuncYamoriBSetCalcPosOffset(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd3cu);
    at<float>(p1 + 16836) = x1;
    return p1;
}

// SCRFuncYamoriBSetAttainPointForAttack (0x140cd50)
uint64_t SCRFuncYamoriBSetAttainPointForAttack(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140cd74u);
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140cd80u);
    slot::gamecore_sub_0140B8B0(n1, fr, 1, n2, fr, xd, nd, 0x140cd98u);
    tick(8);
    setAttainmentPos(n3, fr);
    q128 q1 = at<q128>(fr);
    at<int32_t>(p1 + 16840) = 0;
    at<q128>(p1 + 16880) = q1;
    vu.hset(2, q1.hi);
    return q1.lo;
}

// SCRFuncYamoriBSetAttainPointForWindAttack (0x140cdd0)
uint64_t SCRFuncYamoriBSetAttainPointForWindAttack(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 224;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{};
    float xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint64_t w1{};
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140ce04u);
    n2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140ce10u);
    n3 = at<int32_t>(p1 + 16840);
    if (n3 != 0)
        return sx64(n3);
    tick(8);
    n4 = getPassageNum(n2);
    if (n4 < 4)
    {
        tick(8);
        n5 = getPassageNum(n2);
        if (n5 >= 2)
        {
            n6 = slot::getPassageWork(n2, 0, xd, nd, 0x140ce54u);
            n7 = slot::getPassageWork(n2, 1, xd, nd, 0x140ce64u);
            tick(8);
            n8 = getPathColiGroup(n2);
            at<int32_t>(fr) = 0;
            n9 = slot::ClipCollisionDirectCallBack(fr + 16, n6, n7, n8, 0, 0, 0, g::a_014336a0, fr, xd, nd, 0x140ce9cu);
            if (n9 != 0)
            {
                x2 = g::f32_001e0fb4;
                x3 = g::f32_001e0fb8;
                x4 = g::f32_001e0fbc;
                at<float>(fr + 96) = vumul(fin(g::f32_001e0fb0), -1.0f);
                at<float>(fr + 100) = vumul(fin(x2), -1.0f);
                at<float>(fr + 104) = vumul(fin(x3), -1.0f);
                at<float>(fr + 108) = vumul(fin(x4), -1.0f);
                n10 = 1;
                goto L_140cf30;
            }
        }
    }
    tick(8);
    n11 = getPassageNum(n2);
    if (n11 != 1)
        n10 = 0;
    else
    {
        p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140ceecu);
        p3 = at<int32_t>(p2 + 308);
        x5 = at<float>(p1 + 16884);
        x6 = at<float>(p1 + 16888);
        x7 = at<float>(p1 + 16892);
        x8 = at<float>(p3 + 4);
        x9 = at<float>(p3 + 8);
        x10 = at<float>(p3 + 12);
        at<float>(fr + 96) = vusub(fin(at<float>(p1 + 16880)), fin(at<float>(p3)));
        at<float>(fr + 100) = vusub(fin(x5), fin(x8));
        at<float>(fr + 104) = vusub(fin(x6), fin(x9));
        at<float>(fr + 108) = vusub(fin(x7), fin(x10));
        x11 = fin(at<float>(fr + 96));
        x12 = fin(at<float>(fr + 100));
        x13 = fin(at<float>(fr + 104));
        x14 = at<float>(fr + 108);
        x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
        at<float>(fr + 96) = vumul(x11, x15);
        at<float>(fr + 100) = vumul(x12, x15);
        at<float>(fr + 104) = vumul(x13, x15);
        at<float>(fr + 108) = x14;
        n10 = 1;
    }
L_140cf30:;
    if (n10 == 0)
        w1 = sx64(fr + 112);
    else
    {
        x16 = fin(-x1);
        x17 = at<float>(fr + 100);
        x18 = at<float>(fr + 104);
        x19 = at<float>(fr + 108);
        at<float>(fr + 112) = vumul(fin(at<float>(fr + 96)), x16);
        at<float>(fr + 116) = vumul(fin(x17), x16);
        at<float>(fr + 120) = vumul(fin(x18), x16);
        at<float>(fr + 124) = x19;
        x20 = at<float>(p1 + 16884);
        x21 = at<float>(p1 + 16888);
        x22 = at<float>(p1 + 16892);
        x23 = at<float>(fr + 116);
        x24 = at<float>(fr + 120);
        at<float>(fr + 128) = vuadd(fin(at<float>(p1 + 16880)), fin(at<float>(fr + 112)));
        at<float>(fr + 132) = vuadd(fin(x20), fin(x23));
        at<float>(fr + 136) = vuadd(fin(x21), fin(x24));
        at<float>(fr + 140) = x22;
        at<float>(fr + 108) = 1.0f;
        at<float>(fr + 140) = 1.0f;
        tick(8);
        n12 = getPathColiGroup(n2);
        at<int32_t>(fr) = 0;
        n13 = slot::ClipCollisionDirectCallBack(fr + 16, p1 + 16880, fr + 128, n12, 0, 0, 0, g::a_014336a0, fr, xd, nd, 0x140cfb0u);
        if (n13 != 0)
            return sx64(n13);
        p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140cfc8u);
        p5 = at<int32_t>(p4 + 308);
        x25 = vusub(fin(at<float>(p1 + 16880)), fin(at<float>(p5)));
        x26 = vusub(fin(at<float>(p1 + 16884)), fin(at<float>(p5 + 4)));
        x27 = vusub(fin(at<float>(p1 + 16888)), fin(at<float>(p5 + 8)));
        if (vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x25, x25)), vumul(1.0f, vumul(x26, x26))), vumul(1.0f, vumul(x27, x27)))) < fin(x1) * 3.0f)
            at<int32_t>(p1 + 16840) = 1;
        w1 = setAttainmentPosAndDir(n2, fr + 128, fr + 96);
    }
    return w1;
}

// SCRConditionYamoriBChangeAttainPointForAttack (0x140d048)
int32_t SCRConditionYamoriBChangeAttainPointForAttack(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d068u);
    slot::gamecore_sub_0140B8B0(n1, fr, 1, n2, fr, xd, nd, 0x140d080u);
    tick(8);
    const uint32_t n4 = lib::memcmp(fr, n3 + 16880, 16);
    return (int32_t)(n4 != 0);
}

// SCRFuncYamoriBSetBreathVolume (0x140d0b0)
uint32_t SCRFuncYamoriBSetBreathVolume(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d0c4u);
    at<int32_t>(p1 + 16844) = n2;
    return p1;
}

// SCRFuncYamoriBGounrdAttackMain (0x140d0d8)
int32_t SCRFuncYamoriBGounrdAttackMain(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140d0ecu);
    if (at<int32_t>(p1 + 292) == 0)
        return p1;
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x140d100u);
    const uint64_t w1 = at<uint64_t>(p2 + 1680) & 0x1e00000ull;
    const uint32_t p3 = at<int32_t>(p2 + 4364);
    if (w1 == 0xc00000ull || w1 == 0xa00000ull)
    {
        at<int32_t>(p3 + 56) = 0;
        return p3;
    }
    at<float>(p3 + 56) = 1.0f;
    return p3;
}

// SCRFuncYamoriBSetRandomRadius (0x140d150)
uint32_t SCRFuncYamoriBSetRandomRadius(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d16cu);
    at<float>(p1 + 16856) = x1;
    at<float>(p1 + 16860) = x2;
    at<int32_t>(p1 + 16848) = 1;
    at<int32_t>(p1 + 16852) = 0;
    return p1;
}

// SCRFuncYamoriBSetRandomRadius2 (0x140d198)
uint32_t SCRFuncYamoriBSetRandomRadius2(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1b4u);
    at<float>(p1 + 16856) = x1;
    at<float>(p1 + 16860) = x2;
    at<int32_t>(p1 + 16852) = 1;
    at<int32_t>(p1 + 16848) = 1;
    return p1;
}

// SCRFuncYamoriBUnsetRandom (0x140d1e0)
uint32_t SCRFuncYamoriBUnsetRandom(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d1f0u);
    at<int32_t>(p1 + 16852) = 0;
    at<int32_t>(p1 + 16848) = 0;
    return p1;
}

// SCRFuncYamoriBSetAttackPosAndGazePosInit (0x140d208)
uint32_t SCRFuncYamoriBSetAttackPosAndGazePosInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d218u);
    at<int32_t>(p1 + 16832) = 0;
    return p1;
}

// SCRFuncYamoriBSetAttackPosAndGazePosMain (0x140d228)
int32_t SCRFuncYamoriBSetAttackPosAndGazePosMain(int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 240;
    const float x4 = fin(x2);
    const int32_t n4 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d27cu);
    const uint32_t p2 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d288u);
    const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x140d294u);
    const uint64_t w1 = g::u64_0146c1f8;
    at<uint64_t>(fr + 16) = g::u64_0146c1f0;
    at<uint64_t>(fr + 24) = w1;
    slot::gamecore_sub_0140B8B0(n1, fr + 32, n2, n3, fr, xd, nd, 0x140d2c8u);
    const uint32_t p4 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x5 = at<float>(fr + 20);
    const float x6 = at<float>(fr + 24);
    const float x7 = at<float>(fr + 28);
    const float x8 = at<float>(p4 + 4);
    const float x9 = at<float>(p4 + 8);
    const float x10 = at<float>(p4 + 12);
    at<float>(fr + 128) = vusub(fin(at<float>(fr + 16)), fin(at<float>(p4)));
    at<float>(fr + 132) = vusub(fin(x5), fin(x8));
    at<float>(fr + 136) = vusub(fin(x6), fin(x9));
    at<float>(fr + 140) = vusub(fin(x7), fin(x10));
    at<int32_t>(fr + 132) = 0;
    const float x11 = fin(at<float>(fr + 128));
    const float x12 = fin(at<float>(fr + 132));
    const float x13 = fin(at<float>(fr + 136));
    const float x14 = at<float>(fr + 140);
    const float x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    at<float>(fr + 128) = vumul(x11, x15);
    at<float>(fr + 132) = vumul(x12, x15);
    at<float>(fr + 136) = vumul(x13, x15);
    at<float>(fr + 140) = x14;
    const float x16 = at<float>(fr + 132);
    const float x17 = at<float>(fr + 136);
    const float x18 = at<float>(fr + 140);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x4);
    at<float>(fr + 132) = vumul(fin(x16), x4);
    at<float>(fr + 136) = vumul(fin(x17), x4);
    at<float>(fr + 140) = x18;
    const uint32_t p5 = at<int32_t>(at<int32_t>(p2 + 16508) + 308);
    const float x19 = at<float>(fr + 132);
    const float x20 = at<float>(fr + 136);
    const float x21 = at<float>(fr + 140);
    const float x22 = at<float>(p5 + 4);
    const float x23 = at<float>(p5 + 8);
    at<float>(fr + 128) = vuadd(fin(at<float>(fr + 128)), fin(at<float>(p5)));
    at<float>(fr + 132) = vuadd(fin(x19), fin(x22));
    at<float>(fr + 136) = vuadd(fin(x20), fin(x23));
    at<float>(fr + 140) = x21;
    const float x24 = at<float>(fr + 132);
    at<float>(fr + 140) = 1.0f;
    at<float>(fr + 132) = fin(x24) + fin(x3);
    const uint32_t p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x140d35cu);
    const int32_t n5 = at<int32_t>(p6 + 308);
    at<int32_t>(fr) = 0;
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 48, n5, fr + 128, g::a_01465880, 0, 0, 0, g::a_0136dfe0, fr, xd, nd, 0x140d38cu);
    if (n6 == 0)
    {
        tick(8);
        setPosGazeCtrlWork(p2 + 15552, fr + 128);
        at<int32_t>(p1 + 16852) = 1;
    }
    else
    {
        tick(8);
        setPosGazeCtrlWork(p2 + 15552, fr + 32);
        at<int32_t>(p1 + 16852) = 0;
    }
    const int32_t n7 = linkhi<0x140d3c4u>();
    if (at<int32_t>(p2 + 15632) == 0)
    {
        if (at<int32_t>(linked<0x140d3c4u, 0x140d474u>()) != at<int32_t>(p3 + 1872))
        {
            at<int32_t>(p1 + 16832) = 0;
            return n7;
        }
        return n7;
    }
    float x25 = at<float>(p1 + 16832);
    if (fin(x25) <= 0.0f)
    {
        const uint32_t n8 = at<int32_t>(n4);
        const int32_t n9 = n8 & 0x3ffffu;
        const uint32_t p7 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n4 - n9));
        uint32_t p8{};
        if (p7 != 0 && !(p7 == at<int32_t>(linked<0x140d408u, 0x140d40cu>())))
            p8 = at<int32_t>(p7 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
        else
            p8 = 0;
        if (p8 == 0)
            at<float>(p1 + 16832) = x1;
        else
        {
            slot::CharaCtrlSetScriptCtrlStatus(n1, at<int32_t>(p8 + 4), fr, xd, nd, 0x140d450u);
            at<float>(p1 + 16832) = x1;
        }
        x25 = x1;
    }
    at<float>(p1 + 16832) = fin(x25) - fin(g::f32_014657d0);
    return 21364736;
}

// SCRFuncYamoriBSetBellyDamageParam (0x140d4b8)
uint32_t SCRFuncYamoriBSetBellyDamageParam(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4ccu);
    at<float>(p1 + 16872) = x1;
    return p1;
}

// SCRFuncYamoriBSetBellyDamageInitWork (0x140d4e0)
uint32_t SCRFuncYamoriBSetBellyDamageInitWork(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d4f0u);
    const float x1 = g::f32_0146c2b4;
    at<int32_t>(p1 + 16864) = 0;
    at<float>(p1 + 16868) = x1;
    r_f0 = x1;
    return p1;
}

// SCRConditionYamoriBLessBellyDamageProgress (0x140d510)
int32_t SCRConditionYamoriBLessBellyDamageProgress(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d524u);
    const float x2 = at<float>(p1 + 16868);
    int32_t n2{};
    if (fin(x2) <= fin(x1))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionYamoriBBellyDamageCheck (0x140d548)
int32_t SCRConditionYamoriBBellyDamageCheck(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d55cu);
    return (int32_t)(at<int32_t>(p1 + 16864) < n2) ^ 1;
}

// SCRFuncYamoriBSetAttainPos (0x140d578)
uint64_t SCRFuncYamoriBSetAttainPos(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d59cu);
    const uint64_t w1 = g::u64_0146c208;
    at<uint64_t>(fr) = g::u64_0146c200;
    at<uint64_t>(fr + 8) = w1;
    slot::gamecore_sub_0140B8B0(n1, fr + 16, 1, n2, fr, xd, nd, 0x140d5d0u);
    const float x1 = at<float>(fr + 20);
    const float x2 = at<float>(fr + 24);
    const float x3 = at<float>(fr + 28);
    const float x4 = at<float>(fr + 4);
    const float x5 = at<float>(fr + 8);
    const float x6 = at<float>(fr + 12);
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(at<float>(fr)));
    at<float>(fr + 36) = vusub(fin(x1), fin(x4));
    at<float>(fr + 40) = vusub(fin(x2), fin(x5));
    at<float>(fr + 44) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 36) = 0;
    const float x7 = fin(at<float>(fr + 32));
    const float x8 = fin(at<float>(fr + 36));
    const float x9 = fin(at<float>(fr + 40));
    const float x10 = at<float>(fr + 44);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr + 32) = vumul(x7, x11);
    at<float>(fr + 36) = vumul(x8, x11);
    at<float>(fr + 40) = vumul(x9, x11);
    at<float>(fr + 44) = x10;
    at<float>(fr + 44) = 1.0f;
    tick(8);
    const uint64_t w2 = setAttainmentPosAndDirAndLock(n3, fr, fr + 32);
    return w2;
}

// SCRFuncYamoriBSetAttainPosForGroundAttack (0x140d640)
uint64_t SCRFuncYamoriBSetAttainPosForGroundAttack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x140d658u);
    const uint64_t w1 = g::u64_0146c210;
    at<uint64_t>(fr + 8) = g::u64_0146c218;
    at<uint64_t>(fr) = w1;
    const float x1 = at<float>(p1 + 16436);
    const float x2 = at<float>(p1 + 16440);
    const float x3 = at<float>(p1 + 16444);
    const float x4 = at<float>(fr + 4);
    const float x5 = at<float>(fr + 8);
    const float x6 = at<float>(fr + 12);
    at<float>(fr + 16) = vusub(fin(at<float>(p1 + 16432)), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x1), fin(x4));
    at<float>(fr + 24) = vusub(fin(x2), fin(x5));
    at<float>(fr + 28) = vusub(fin(x3), fin(x6));
    at<int32_t>(fr + 20) = 0;
    const float x7 = fin(at<float>(fr + 16));
    const float x8 = fin(at<float>(fr + 20));
    const float x9 = fin(at<float>(fr + 24));
    const float x10 = at<float>(fr + 28);
    const float x11 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    at<float>(fr + 16) = vumul(x7, x11);
    at<float>(fr + 20) = vumul(x8, x11);
    at<float>(fr + 24) = vumul(x9, x11);
    at<float>(fr + 28) = x10;
    at<float>(fr + 28) = 1.0f;
    setPosGazeCtrlWork(p1 + 15552, p1 + 16432);
    const uint64_t w2 = setAttainmentPosAndDirAndLock(p1, fr, fr + 16);
    return w2;
}

// SCRFuncYamoriBAimInit (0x140d6f0)
uint64_t SCRFuncYamoriBAimInit(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140d70cu);
    const uint64_t w1 = g::u64_0146c220;
    at<uint64_t>(fr + 8) = g::u64_0146c228;
    at<uint64_t>(fr) = w1;
    const float x3 = at<float>(p1 + 16884);
    const float x4 = at<float>(p1 + 16888);
    const float x5 = at<float>(p1 + 16892);
    const float x6 = at<float>(fr + 4);
    const float x7 = at<float>(fr + 8);
    at<float>(fr + 16) = vusub(fin(at<float>(p1 + 16880)), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    at<int32_t>(fr + 20) = 0;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr + 16) = vumul(x8, x12);
    at<float>(fr + 20) = vumul(x9, x12);
    at<float>(fr + 24) = vumul(x10, x12);
    at<float>(fr + 28) = x11;
    const float x13 = at<float>(fr + 20);
    const float x14 = at<float>(fr + 24);
    const float x15 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x2);
    at<float>(fr + 20) = vumul(fin(x13), x2);
    at<float>(fr + 24) = vumul(fin(x14), x2);
    at<float>(fr + 28) = x15;
    const float x16 = at<float>(fr + 20);
    const float x17 = at<float>(fr + 24);
    const float x18 = at<float>(fr + 28);
    const float x19 = at<float>(p1 + 16884);
    const float x20 = at<float>(p1 + 16888);
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(p1 + 16880)));
    at<float>(fr + 20) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 24) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 28) = x18;
    at<float>(fr + 28) = 1.0f;
    const uint64_t w2 = updateAimIKWork(n1, fr + 16);
    return w2;
}

// nico_yamoriArmRightTexEnd (0x140d7b0)
int32_t nico_yamoriArmRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d7c0u);
    return bootTexAlphaAnim(n1, g::a_01467100, 0.0f, -0.049999997f, sp);
}

// nico_yamoriArmRightTexStart (0x140d7e8)
int32_t nico_yamoriArmRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d7f8u);
    return bootTexAlphaAnim(n1, g::a_01467100, 1.0f, 0.049999997f, sp);
}

// nico_yamoriArmLeftTexEnd (0x140d828)
int32_t nico_yamoriArmLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d838u);
    return bootTexAlphaAnim(n1, g::a_01467118, 0.0f, -0.049999997f, sp);
}

// nico_yamoriArmLeftTexStart (0x140d860)
int32_t nico_yamoriArmLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d870u);
    return bootTexAlphaAnim(n1, g::a_01467118, 1.0f, 0.049999997f, sp);
}

// nico_yamoriLegRightTexEnd (0x140d8a0)
int32_t nico_yamoriLegRightTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d8b0u);
    return bootTexAlphaAnim(n1, g::a_01467130, 0.0f, -0.049999997f, sp);
}

// nico_yamoriLegRightTexStart (0x140d8d8)
int32_t nico_yamoriLegRightTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d8e8u);
    return bootTexAlphaAnim(n1, g::a_01467130, 1.0f, 0.049999997f, sp);
}

// nico_yamoriLegLeftTexEnd (0x140d918)
int32_t nico_yamoriLegLeftTexEnd(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d928u);
    return bootTexAlphaAnim(n1, g::a_01467148, 0.0f, -0.049999997f, sp);
}

// nico_yamoriLegLeftTexStart (0x140d950)
int32_t nico_yamoriLegLeftTexStart(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d960u);
    return bootTexAlphaAnim(n1, g::a_01467148, 1.0f, 0.049999997f, sp);
}

// nico_yamoriAllTexEnd (0x140d990)
int32_t nico_yamoriAllTexEnd(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140d9a8u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467100, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467118, 0.0f, -0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467130, 0.0f, -0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01467148, 0.0f, -0.049999997f, sp);
}

// nico_yamoriAllTexStart (0x140da30)
int32_t nico_yamoriAllTexStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x140da48u);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467100, 1.0f, 0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467118, 1.0f, 0.049999997f, fr);
    tick(8);
    bootTexAlphaAnim(n1, g::a_01467130, 1.0f, 0.049999997f, fr);
    return bootTexAlphaAnim(n1, g::a_01467148, 1.0f, 0.049999997f, sp);
}

// gamecore_sub_0140DAE0 (0x140dae0)
int32_t gamecore_sub_0140DAE0(int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140dafcu);
    tick(8);
    const int32_t n2 = getAimIKWork(n1);
    q128 q1 = at<q128>(n2);
    at<q128>(fr + 96) = q1;
    const int32_t n3 = at<int32_t>(p1 + 16844);
    vu.hset(3, q1.hi);
    tick(8);
    const int32_t n4 = CheckPositionInsideOfJudgeVolumeObject(fr, n1, n3, fr + 96, 0, 0, 0, 0, fr);
    int32_t n5{};
    if (n4 == 0)
    {
        tick(8);
        GetVolumeClippedTargetPos(fr + 96, n1, at<int32_t>(p1 + 16844), fr + 96, fr);
        tick(8);
        n5 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db60u, 0x140db64u>()), fr);
        return n5;
    }
    tick(8);
    n5 = gamecore_sub_0140C268(n1, fr + 96, at<int32_t>(linked<0x140db38u, 0x140db40u>()), fr);
    return n5;
}

// gamecore_sub_0140DB90 (0x140db90)
float gamecore_sub_0140DB90(gptr<S8412> p1, gptr<S3552> p2, int32_t n1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n4 = (uint32_t)p1->p_0004 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n4));
    int32_t n5{};
    if (p3 == 0)
        n5 = 0;
    else
        n5 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
    const uint32_t n6 = at<int32_t>((uint32_t)p1 + 4);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p4 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 + 4 - n7));
    int32_t n8{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n8 = at<int32_t>(p4 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n8 = 0;
    p2->i32_0000 = n5;
    float x1{};
    if (n5 == 0)
    {
        x1 = 0.0f;
        return x1 * 0.03333333f;
    }
    uint32_t p5 = n8;
    int32_t n9 = n5 - 1;
    const int32_t n10 = n6;
    const int32_t n11 = p2;
    x1 = 0.0f;
    for (;;)
    {
        const uint32_t n12 = at<int32_t>(p5 + 4);
        const int32_t n13 = n12 & 0x3ffffu;
        const uint32_t p6 = n13 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n13));
        const int32_t n14 = g::i32_001e0ed4;
        int32_t n15{};
        if (p6 != 0 && p6 != n14)
            n15 = at<int32_t>(p6 + 16) + (n12 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
        else
            n15 = 0;
        const uint32_t p7 = z2c::getAnimObjResource(n15 + 4, n10, n11, n1, n2, n3, fr);
        x1 = x1 + (float)at<int16_t>(p7 + 4);
        if (n9 - 1 == -1)
            return x1 * 0.03333333f;
        p5 += 48;
        n9 -= 1;
    }
}

// gamecore_sub_0140DD30 (0x140dd30)
float gamecore_sub_0140DD30(gptr<S8413> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140dd50u);
    p1->i32_0014 = p2;
    const uint32_t p3 = at<int32_t>(p2 + 732);
    const uint32_t n2 = at<int32_t>(p3);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 - n3));
    int32_t n4{};
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        n4 = at<int32_t>(p4 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        n4 = 0;
    p1->i32_0018 = n4;
    const int32_t n5 = slot::stagemanager_getStageNumberWithStageDataStrptr(n4 + 12, xd, nd, 0x140ddc0u);
    slot::sheetMgrLoadSegmentIndex(linked<0x140ddc0u, 0x140ddc8u>(), n5, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140ddd8u);
    uint32_t p5{};
    if ((uint32_t)(at<int32_t>(fr) - 57007) < 2u)
        p5 = p1->i32_0018;
    else
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x140de00u);
        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
        p5 = p1->i32_0018;
    }
    p1->i32_0020 = n5;
    const uint32_t n6 = at<int32_t>(p5 + 8);
    const int32_t n7 = n6 & 0x3ffffu;
    const uint32_t p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n7));
    int32_t n8{};
    if (p6 != 0 && p6 != g::i32_001e0ed4)
        n8 = at<int32_t>(p6 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    else
        n8 = 0;
    p1->i32_001c = n8;
    tick(8);
    const float x1 = gamecore_sub_0140DB90(n8, (uint32_t)p1 + 80, slot::reg(9), slot::reg(10), slot::reg(11), fr);
    p1->i32_0024 = 0;
    p1->f32_0040 = x1;
    p1->f32_0028 = x1;
    return x1;
}

// demo_common (0x140deb0)
int32_t demo_common(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, n11{}, p5{}, n13{}, p6{}, p7{}, n20{}, p8{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{};
    int32_t n1{}, n2{}, n3{}, n4{}, n10{}, n12{}, n7{}, n14{}, n15{}, n9{}, n8{}, n16{}, n17{}, n18{}, n6{}, n5{}, n19{}, n21{}, n22{}, n23{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x140ded0u);
    n2 = slot::iosCreatePartition(g::a_001e0c88, 135, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140dee4u);
    p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140def0u);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140df08u);
    tick(8);
    p3 = _SCRMallocAlign(n2, 84, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    tick(8);
    lib::memset(p3, 0, 84);
    if (at<int32_t>(p3 + 4) == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x140df48u);
        } while (at<int32_t>(p3 + 4) == 0);
    }
    tick(8);
    x1 = gamecore_sub_0140DD30(p3, n1, fr);
    n3 = at<int32_t>(p3 + 12);
    at<int32_t>(p3 + 8) = 1;
    if (n3 == 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, x1, nd, 0x140df78u);
        } while (at<int32_t>(p3 + 12) == 0);
    }
    n4 = at<int32_t>(p3 + 16);
    at<int32_t>(p3) = 0;
    if (n4 != 0)
    {
        r_f0 = x1;
        return n4;
    }
    p4 = at<int32_t>(p3 + 72);
    n10 = 0;
    for (;;)
    {
        tick(32);
        x2 = at<float>(p3 + 60);
        x3 = at<float>(p4 + 60);
        n11 = at<int32_t>(p3);
        at<float>(p3 + 60) = x3;
        x4 = fdiv(fin(x3) - fin(x2), 3e+01f);
        at<int32_t>(p3 + 76) = at<int32_t>(p4 + 64);
        if (n11 < 6u)
        {
            switch (n11)
            {
            case 0:
            {
                n12 = slot::stagemanager_getStageNumberWithStageDataStrptr(at<int32_t>(p3 + 28) + 16, xd, nd, 0x140dffcu);
                at<int32_t>(p3 + 44) = n12;
                if (n12 <= 0)
                {
                    x5 = at<float>(p3 + 36);
                    at<int32_t>(p3) = 6;
                    goto L_140e1d0;
                }
                slot::sheetMgrLoadSegmentIndex(linked<0x140e004u, 0x140e00cu>(), n12, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140e018u);
                at<int32_t>(p3) = 1;
                goto L_140e1cc;
            }
            case 1:
            {
                if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
                {
                    x5 = at<float>(p3 + 36);
                    x6 = at<float>(p3 + 40);
                    if (fin(x6) > fin(x5) + 1.0f)
                    {
                        x7 = at<float>(p3 + 52);
                        goto L_140e1d8;
                    }
                    tick(8);
                    PauseGame(1, sx64(n7));
                    if ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u)
                    {
                        do
                        {
                            tick(32);
                            tick(8);
                            z2c::ischedStop();
                            slot::DelayThread(1000000, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140e154u);
                            tick(8);
                            z2c::ischedRestart();
                        } while ((uint32_t)(at<int32_t>(fr) - 57007) >= 2u);
                    }
                    tick(8);
                    ReleaseGame(1);
                    x5 = at<float>(p3 + 36);
                    goto L_140e1d0;
                }
                p5 = at<int32_t>(p3 + 28);
                n13 = at<int32_t>(p5 + 8);
                n14 = n13 & 0x3ffffu;
                p6 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 8 - n14));
                if (p6 != 0 && p6 != g::i32_001e0ed4)
                    n15 = at<int32_t>(p6 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                else
                    n15 = 0;
                tick(8);
                x8 = gamecore_sub_0140DB90(n15, fr + 4, n7, n8, n9, fr);
                n16 = at<int32_t>(p3 + 80);
                x9 = at<float>(p3 + 64);
                at<float>(p3 + 48) = x8;
                n17 = at<int32_t>(p3 + 68);
                n18 = at<int32_t>(fr + 4);
                x5 = at<float>(p3 + 36);
                at<int32_t>(p3) = 2;
                at<int32_t>(p3 + 68) = n17 + 1;
                at<int32_t>(p3 + 80) = n16 + n18;
                at<float>(p3 + 64) = fin(x9) + fin(x8);
                goto L_140e1d0;
            }
            case 2:
            {
                goto L_140e1cc;
            }
            case 3:
            {
                at<int32_t>(p3) = 4;
                n10 = 0;
                goto L_140e1cc;
            }
            case 4:
            {
                if (n10 < 3)
                {
                    n10 += 1;
                    goto L_140e1cc;
                }
                x5 = at<float>(p3 + 36);
                at<int32_t>(p3) = 5;
                n10 += 1;
                goto L_140e1d0;
            }
            case 5:
            {
                slot::sheetMgrUnloadSegmentIndex(linked<0x140e1b0u, 0x140e1b8u>(), at<int32_t>(p3 + 44), 0, n5, n6, n7, n8, n9, fr, xd, nd, 0x140e1c4u);
                at<int32_t>(p3 + 44) = 0;
                at<int32_t>(p3) = 0;
                goto L_140e1cc;
            }
            default: __builtin_unreachable();
            }
        }
L_140e1cc:;
        x5 = at<float>(p3 + 36);
L_140e1d0:;
        x7 = at<float>(p3 + 52);
        x6 = at<float>(p3 + 40);
L_140e1d8:;
        x10 = fin(x6);
        x11 = fin(x5) + x4;
        x12 = at<float>(p3 + 56);
        at<float>(p3 + 36) = x11;
        at<float>(p3 + 52) = fin(x7) + x4;
        at<float>(p3 + 56) = fin(x12) + fin(g::f32_014657d0);
        if (x10 <= x11)
        {
            n19 = at<int32_t>(p3);
            if (n19 == 2)
            {
                p7 = at<int32_t>(p3 + 28);
                n20 = at<int32_t>(p7 + 8);
                n21 = n20 & 0x3ffffu;
                p8 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 8 - n21));
                if (p8 != 0 && p8 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p8 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
                else
                    n22 = 0;
                x13 = at<float>(p3 + 36);
                n23 = at<int32_t>(p3 + 32);
                x14 = at<float>(p3 + 48);
                at<int32_t>(p3 + 32) = at<int32_t>(p3 + 44);
                at<int32_t>(p3 + 44) = n23;
                at<int32_t>(p3 + 28) = n22;
                at<float>(p3 + 36) = fin(x13) - x10;
                at<float>(p3 + 40) = x14;
                at<int32_t>(p3) = 3;
            }
            else if (n19 == 6)
                at<int32_t>(p3 + 16) = 1;
        }
        slot::scrRun(fr, x1, nd, 0x140e2c4u);
        n4 = at<int32_t>(p3 + 16);
        if (n4 != 0)
        {
            r_f0 = x1;
            return n4;
        }
        p4 = at<int32_t>(p3 + 72);
    }
}

// demoManBootRequest (0x140e2f0)
void demoManBootRequest(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e304u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    SetDisplayModelNearClippingSwitch(0);
    at<int32_t>(p2 + 4) = 1;
}

// demoManBootChk (0x140e328)
int32_t demoManBootChk(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e338u);
    return at<int32_t>(at<int32_t>(p1 + 728) + 8);
}

// demoManStart (0x140e350)
void demoManStart(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e364u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    at<int32_t>(p2 + 72) = n2;
    at<int32_t>(p2 + 12) = 1;
    at<int32_t>(p2 + 52) = 0;
    at<int32_t>(p2 + 56) = 0;
    at<int32_t>(p2 + 60) = 0;
    at<int32_t>(p2 + 68) = 0;
}

// demoManChkStart (0x140e398)
int32_t demoManChkStart(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e3a8u);
    return (int32_t)(at<int32_t>(at<int32_t>(p1 + 728) + 68) != 0);
}

// demoManEnd (0x140e3c0)
void demoManEnd(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e3d4u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const int32_t n2 = at<int32_t>(p2 + 32);
    if (n2 > 0)
    {
        tick(8);
        createScriptObj(g::a_0140e598, n2, g::a_001e0c88, 4096, 0, 1, 0, 0, fr, xd);
    }
    const int32_t n3 = at<int32_t>(p2 + 44);
    if (n3 > 0)
    {
        tick(8);
        createScriptObj(g::a_0140e598, n3, g::a_001e0c88, 4096, 0, 1, 0, 0, fr, xd);
    }
    at<int32_t>(p2 + 16) = 1;
    tick(8);
    CancelCaptionSubThreadAll(fr);
    SetDisplayModelNearClippingSwitch(1);
}

// demoManChkLoadFinish (0x140e468)
int32_t demoManChkLoadFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e478u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    if (at<int32_t>(p2 + 76) < at<int32_t>(p2 + 80) - 1)
        return 1;
    return (int32_t)((at<int32_t>(p2) ^ 6) == 0);
}

// demoManSkip (0x140e4b0)
void demoManSkip(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4c4u);
    tick(8);
    z2c::SkipCutDemoCameraOrient(n2);
    tick(8);
    CancelCaptionSubThreadAll(fr);
}

// IsForwardTime__DemoMan (0x140e4e8)
int32_t IsForwardTime__DemoMan(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e4fcu);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    int32_t n2{};
    if (at<int32_t>(p2 + 44) <= 0)
        n2 = 1;
    else if (fin(at<float>(p2 + 52)) > x2)
        n2 = 0;
    else
    {
        if (x2 <= fin(at<float>(p2 + 64)))
            return 1;
        n2 = 0;
    }
    return n2;
}

// ForwardTime__DemoMan (0x140e540)
void ForwardTime__DemoMan(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x140e554u);
    const uint32_t p2 = at<int32_t>(p1 + 728);
    const float x3 = at<float>(p2 + 52);
    const float x4 = at<float>(p2 + 36);
    at<float>(p2 + 56) = x1;
    at<float>(p2 + 52) = x1;
    at<float>(p2 + 60) = x2 * 3e+01f;
    at<float>(p2 + 36) = fin(x4) + (x2 - fin(x3));
}

// gamecore_sub_0140E598 (0x140e598)
int32_t gamecore_sub_0140E598(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::sheetMgrUnloadSegmentIndex(linked<0x140e5a4u, 0x140e5a8u>(), n1, 0, n2, n3, n4, n5, n6, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n7;
}

// player_collision_check_direct_water_surface_plus (0x140e5c0)
int32_t player_collision_check_direct_water_surface_plus(int32_t n1, gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, int32_t n3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 288;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 176, xd, nd, 0x140e608u);
    if (n2 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n2;
        at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
    }
    if (n3 == 1)
    {
        const int32_t n4 = slot::get_cur_camera_target(p3, xd, nd, 0x140e640u);
        if (n4 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 176) << 2) + 180) = n4;
            at<int32_t>(fr + 176) = at<int32_t>(fr + 176) + 1;
        }
    }
    tick(8);
    const int32_t n5 = get_player_collision_group_cameraman(p3);
    at<int32_t>(fr) = fr + 176;
    const int32_t n6 = slot::ClipCollisionDirectCallBack(fr + 16, p1, p2, n5, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140e6a4u);
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p3);
    tick(8);
    const int32_t n8 = GetWaterSurfacePositionY(fr + 208, p1, n7, 0, 0, 0, 0, p1->f32_0004, p2->f32_0004, fr, xd);
    uint64_t w1 = vu.hget(2);
    if (n8 == 1)
    {
        tick(8);
        ConstructorCollisionPoint(fr + 96, fr);
        q128 q1 = p1->q_0000;
        const float x1 = at<float>(fr + 208);
        at<q128>(fr + 160) = q1;
        at<float>(fr + 164) = x1;
        w1 = q1.hi;
    }
    if (n6 != 1)
    {
        if (n8 == 1)
        {
            vu.hset(2, w1);
            tick(8);
            CopyCollisionPoint(n1, fr + 96);
            w1 = vu.hget(2);
        }
    }
    else if (n8 != n6 || fin(at<float>(fr + 164)) <= fin(at<float>(fr + 84)))
    {
        vu.hset(2, w1);
        tick(8);
        CopyCollisionPoint(n1, fr + 16);
        w1 = vu.hget(2);
    }
    else
    {
        vu.hset(2, w1);
        tick(8);
        CopyCollisionPoint(n1, fr + 96);
        w1 = vu.hget(2);
    }
    int32_t n9{};
    if (n6 == 1)
    {
        n9 = 1;
        vu.hset(2, w1);
        return n9;
    }
    if (n8 != 1)
    {
        n9 = 0;
        vu.hset(2, w1);
        return n9;
    }
    n9 = 1;
    vu.hset(2, w1);
    return n9;
}

// get_camera_collision_data (0x140e788)
void get_camera_collision_data(gptr<S1105> p1, int32_t n1, gptr<S5167> p2, gptr<S5168> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    int32_t n6{}, n7{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n8{}, n9{}, n10{}, n11{}, n12{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{};
    float xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x12{}, x11{}, x16{}, x14{}, x15{}, x17{}, x18{}, x13{};
    uint64_t w1{}, w2{}, w3{};
    at<q128>(fr + 32) = p2->q_0000;
    n6 = at<int32_t>(sp + 8);
    q1 = p3->q_0000;
    at<int32_t>(fr + 200) = n2;
    p1->p_0000 = 0;
    at<int32_t>(fr + 196) = n1;
    p1->p_0004 = 0;
    at<int32_t>(fr + 204) = n3;
    p1->p_0008 = 0;
    p1->p_000c = 0;
    at<int32_t>(fr + 208) = n4;
    at<q128>(fr + 48) = q1;
    at<int32_t>(fr + 212) = n5;
    at<float>(fr + 16) = 0.099999994f;
    at<float>(fr + 20) = 0.39999998f;
    vu.hset(2, q1.hi);
    tick(8);
    ConstructorCollisionDynamics((uint32_t)p1 + 16, fr);
    n7 = slot::ClipCollisionFinderWithVariableKeep4DCB((uint32_t)p1 + 16, fr + 32, fr + 48, at<int32_t>(fr + 200), g::a_0140fad8, 0, 0, fr + 16, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x140e868u);
    w1 = vu.hget(2);
    p1->p_0000 = n7;
    if (n7 == 1)
    {
        tick(8);
        FilterCopyCollisionDynamics((uint32_t)p1 + 16, (uint32_t)p1 + 16);
        n13 = at<int32_t>(fr + 196);
        if (n6 != 1)
        {
            tick(8);
            n14 = z2c::is_leave_camera_dist_to_look_at(at<int32_t>(fr + 196));
            q2 = at<q128>(fr + 48);
            if (n14 != 1)
            {
                at<q128>(fr + 80) = q2;
                at<int32_t>(fr + 216) = 1;
                at<int32_t>(fr + 220) = 0;
                w2 = q2.hi;
                n15 = 0;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(fr + 192) = 0;
                    p4 = (uint32_t)p1 + 32;
                    x3 = at<float>(p4 + 4);
                    x4 = at<float>(p4 + 8);
                    x5 = at<float>(p4 + 12);
                    p5 = fr + 64;
                    at<float>(p5) = vumul(fin(at<float>(p4)), 0.01f);
                    at<float>(p5 + 4) = vumul(fin(x3), 0.01f);
                    at<float>(p5 + 8) = vumul(fin(x4), 0.01f);
                    at<float>(p5 + 12) = x5;
                    p6 = (uint32_t)p1 + 16;
                    x6 = at<float>(p6 + 4);
                    x7 = at<float>(p6 + 8);
                    x8 = at<float>(p6 + 12);
                    p7 = fr + 64;
                    x9 = at<float>(p7 + 4);
                    x10 = at<float>(p7 + 8);
                    p8 = fr + 144;
                    at<float>(p8) = vuadd(fin(at<float>(p6)), fin(at<float>(p7)));
                    at<float>(p8 + 4) = vuadd(fin(x6), fin(x9));
                    at<float>(p8 + 8) = vuadd(fin(x7), fin(x10));
                    at<float>(p8 + 12) = x8;
                    n16 = at<int32_t>(fr + 208);
                    vu.hset(2, w2);
                    tick(8);
                    n17 = gamecore_sub_0140FCB0(fr + 192, fr + 160, (uint32_t)p1 + 16, n16, fr + 80, fr);
                    n18 = at<int32_t>(fr + 204);
                    if (n17 != 0)
                    {
                        n19 = at<int32_t>(fr + 192);
                        if (n15 == 0 || (uint32_t)p1->p_0008 == n19)
                        {
                            p1->p_0008 = n19;
                            tick(8);
                            n20 = gamecore_sub_0140EBD0(fr + 160, fr + 144, fr + 160, n18, x1, fr);
                            w3 = vu.hget(2);
                            n21 = at<int32_t>(fr + 200);
                            if (n20 != 1)
                                break;
                            n22 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 96, fr + 144, fr + 160, n21, g::a_0140fad8, 0, 0, fr + 16, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x140ea20u);
                            at<int32_t>(fr + 220) = n22;
                            if (n22 != n20)
                            {
                                q3 = at<q128>(fr + 160);
                                p1->q_0010 = q3;
                                w3 = q3.hi;
                                goto L_140ea70;
                            }
                            tick(8);
                            FilterCopyCollisionDynamics((uint32_t)p1 + 16, fr + 96);
                            q4 = at<q128>(fr + 160);
                            at<q128>(fr + 80) = q4;
                            if (n15 + 1 < 2)
                            {
                                w2 = q4.hi;
                                n15 += 1;
                                continue;
                            }
                            w3 = q4.hi;
                            goto L_140ea70;
                        }
                    }
                    tick(8);
                    gamecore_sub_0140FB20(p1, at<int32_t>(fr + 196), at<int32_t>(fr + 208), at<int32_t>(fr + 212), at<int32_t>(sp + 16), x2, 0.099999994f, 0.39999998f, fr);
                    w3 = vu.hget(2);
                    at<int32_t>(fr + 216) = 0;
L_140ea70:;
                    n23 = at<int32_t>(fr + 216);
L_140ea74:;
                    if (n23 != 1)
                    {
                        w1 = w3;
                        vu.hset(2, w1);
                        return;
                    }
                    if (at<int32_t>(fr + 220) != n23)
                    {
                        q5 = p1->q_0010;
                        at<q128>(fr + 176) = q5;
                        w3 = q5.hi;
                    }
                    else
                    {
                        p9 = (uint32_t)p1 + 32;
                        x19 = at<float>(p9 + 4);
                        x20 = at<float>(p9 + 8);
                        x21 = at<float>(p9 + 12);
                        at<float>(fr + 64) = vumul(fin(at<float>(p9)), 0.01f);
                        at<float>(fr + 68) = vumul(fin(x19), 0.01f);
                        at<float>(fr + 72) = vumul(fin(x20), 0.01f);
                        at<float>(fr + 76) = x21;
                        p10 = (uint32_t)p1 + 16;
                        x22 = at<float>(p10 + 4);
                        x23 = at<float>(p10 + 8);
                        x24 = at<float>(p10 + 12);
                        x25 = at<float>(fr + 68);
                        x26 = at<float>(fr + 72);
                        at<float>(fr + 176) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 64)));
                        at<float>(fr + 180) = vuadd(fin(x22), fin(x25));
                        at<float>(fr + 184) = vuadd(fin(x23), fin(x26));
                        at<float>(fr + 188) = x24;
                    }
                    n24 = at<int32_t>(fr + 200);
                    vu.hset(2, w3);
                    n25 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 96, fr + 176, fr + 48, n24, g::a_0140fad8, 0, 0, fr + 16, x11, x12, x13, x14, x15, x16, x17, x18, fr, xd, nd, 0x140eb04u);
                    w1 = vu.hget(2);
                    if (n25 != 1)
                    {
                        q6 = at<q128>(fr + 48);
                        p1->q_0010 = q6;
                        w1 = q6.hi;
                        goto L_140eb88;
                    }
                    tick(8);
                    FilterCopyCollisionDynamics((uint32_t)p1 + 16, fr + 96);
                    vu.hset(2, w1);
                    return;
                }
                if (n15 == 0)
                {
                    at<int32_t>(fr + 216) = 0;
                    goto L_140ea70;
                }
                n23 = at<int32_t>(fr + 216);
                goto L_140ea74;
            }
            n26 = at<int32_t>(fr + 208);
            vu.hset(2, q2.hi);
            tick(8);
            gamecore_sub_0140FCB0((uint32_t)p1 + 8, fr + 64, (uint32_t)p1 + 16, n26, fr + 48, fr);
            w1 = vu.hget(2);
            vu.hset(2, w1);
            return;
        }
        tick(8);
        gamecore_sub_0140FB20(p1, n13, at<int32_t>(fr + 208), at<int32_t>(fr + 212), at<int32_t>(sp + 16), x2, 0.099999994f, 0.39999998f, fr);
        w1 = vu.hget(2);
        vu.hset(2, w1);
        return;
    }
    if (n6 != 1)
    {
        vu.hset(2, w1);
        return;
    }
    tick(8);
    n8 = z2c::CAM_get_target_riding_obj(at<int32_t>(fr + 196) + 572);
    n9 = at<int32_t>(fr + 196);
    n10 = at<int32_t>(fr + 208);
    n11 = at<int32_t>(fr + 212);
    n12 = at<int32_t>(sp + 16);
    at<int32_t>(fr) = n6;
    tick(8);
    CAM_get_warp_position((uint32_t)p1 + 16, (uint32_t)p1 + 16, fr + 48, n10, n11, n12, n8, n9 + 6164, 0.099999994f, 0.39999998f, fr);
    w1 = vu.hget(2);
    p1->p_000c = n6;
    p1->p_0000 = n6;
    p1->p_0008 = n6;
L_140eb88:;
    vu.hset(2, w1);
}

// gamecore_sub_0140EBD0 (0x140ebd0)
int32_t gamecore_sub_0140EBD0(gptr<S8416> p1, gptr<S8417> p2, gptr<S8418> p3, gptr<S8419> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(35);
    const uint32_t fr = sp - 144;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    q128 q1{}, q2{}, q3{};
    uint64_t w1{}, w2{};
    int32_t n1{}, n2{}, n3{}, n4{};
    x3 = fin(x1) - 0.01f;
    if (x3 < 0.0f)
        x3 = 0.0f;
    x4 = x3 * x3;
    x5 = vusub(fin(p4->f32_0000), fin(p2->f32_0000));
    x6 = vusub(fin(p4->f32_0004), fin(p2->f32_0004));
    x7 = vusub(fin(p4->f32_0008), fin(p2->f32_0008));
    x8 = vumul(x6, x6);
    if (x4 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), vumul(x7, x7))) | 0))))
    {
        q1 = p2->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
        n1 = 0;
    }
    else
    {
        x9 = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
        x10 = vusub(fin(p4->f32_0004), fin(p3->f32_0004));
        x11 = vusub(fin(p4->f32_0008), fin(p3->f32_0008));
        x12 = vumul(x10, x10);
        x13 = vumul(x11, x11);
        w2 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(vusub(fin(p4->f32_000c), fin(p3->f32_000c)))) << 32;
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x9, x9), x12), x13)) | 0))) > x4)
        {
            vu.hset(2, w2);
            x14 = gamecore_sub_0140FE00(p2, p3, 0);
            x15 = gamecore_sub_0140FE20(p2, p3, p4, 0);
            x16 = gamecore_sub_0140FE50(p3, p4, 0);
            x17 = gamecore_sub_0140FE00(p2, p3, 1);
            x18 = gamecore_sub_0140FE20(p2, p3, p4, 1);
            x19 = gamecore_sub_0140FE50(p3, p4, 1);
            x20 = gamecore_sub_0140FE00(p2, p3, 2);
            x21 = gamecore_sub_0140FE20(p2, p3, p4, 2);
            x22 = gamecore_sub_0140FE50(p3, p4, 2);
            GAMEUTIL_get_answer_of_2jihouteishiki(fr, fr + 4, fin(x14) + fin(x17) + fin(x20), fin(x15) + fin(x18) + fin(x21), fin(x16) + fin(x19) + fin(x22) - x4);
            n2 = gamecore_sub_0140FE70(at<float>(fr));
            if (n2 == 0)
            {
                n3 = gamecore_sub_0140FE70(at<float>(fr + 4));
                x23 = n3 != 0 ? at<float>(fr + 4) : -1.0f;
            }
            else
                x23 = at<float>(fr);
            x24 = fin(x23);
            n4 = gamecore_sub_0140FE70(x23);
            if (n4 == 1)
            {
                x25 = p2->f32_0004;
                x26 = p2->f32_0008;
                x27 = p2->f32_000c;
                x28 = p3->f32_0004;
                x29 = p3->f32_0008;
                x2 = vusub(1.0f, x24);
                p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x24), vumul(fin(p3->f32_0000), x2));
                p1->f32_0004 = vuadd(vumul(fin(x25), x24), vumul(fin(x28), x2));
                p1->f32_0008 = vuadd(vumul(fin(x26), x24), vumul(fin(x29), x2));
                p1->f32_000c = x27;
                n1 = 1;
                goto L_140ee04;
            }
            q2 = p2->q_0000;
            w1 = q2.lo;
            w2 = q2.hi;
            n1 = 0;
        }
        else
        {
            q3 = p3->q_0000;
            w1 = q3.lo;
            w2 = q3.hi;
            n1 = 1;
        }
    }
    p1->q_0000 = q128{w1, w2};
L_140ee04:;
    vu.set(35, x2);
    vu.hset(2, w2);
    return n1;
}

// player_collision_check_direct (0x140f0c8)
int32_t player_collision_check_direct(int32_t n1, int32_t n2, int32_t n3, gptr<S1105> p1, int32_t n4, int32_t n5, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f110u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(p1, xd, nd, 0x140f148u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n6;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const int32_t n7 = get_player_collision_group_cameraman(p1);
    at<int32_t>(fr) = fr + 16;
    const int32_t n8 = slot::ClipCollisionDirectCallBack(n1, n2, n3, n7, g::a_011288d0, 0, 0, g::a_013b54c8, fr, xd, nd, 0x140f1a8u);
    return n8;
}

// is_hit_cam_opt_leave_collision_attribute (0x140f1d0)
int32_t is_hit_cam_opt_leave_collision_attribute(gptr<S8426> p1, int32_t n1, gptr<S8427> p2, gptr<S1105> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(n1 + 4);
    const float x5 = at<float>(n1 + 8);
    at<float>(fr + 128) = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 132) = vusub(fin(x1), fin(x4));
    at<float>(fr + 136) = vusub(fin(x2), fin(x5));
    at<float>(fr + 140) = x3;
    const float x6 = fin(at<float>(fr + 128));
    const float x7 = fin(at<float>(fr + 132));
    const float x8 = fin(at<float>(fr + 136));
    const float x9 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    const float x10 = fdiv(0.5f, vusqrt(x9));
    const float x11 = at<float>(fr + 132);
    const float x12 = at<float>(fr + 136);
    const float x13 = at<float>(fr + 140);
    at<float>(fr + 128) = vumul(fin(at<float>(fr + 128)), x10);
    at<float>(fr + 132) = vumul(fin(x11), x10);
    at<float>(fr + 136) = vumul(fin(x12), x10);
    at<float>(fr + 140) = x13;
    const float x14 = at<float>(n1 + 4);
    const float x15 = at<float>(n1 + 8);
    const float x16 = at<float>(n1 + 12);
    const float x17 = at<float>(fr + 132);
    const float x18 = at<float>(fr + 136);
    at<float>(fr + 96) = vusub(fin(at<float>(n1)), fin(at<float>(fr + 128)));
    at<float>(fr + 100) = vusub(fin(x14), fin(x17));
    at<float>(fr + 104) = vusub(fin(x15), fin(x18));
    at<float>(fr + 108) = x16;
    const float x19 = p2->f32_000c;
    const float x20 = vuadd(fin(p2->f32_0004), fin(at<float>(fr + 132)));
    const float x21 = vuadd(fin(p2->f32_0008), fin(at<float>(fr + 136)));
    at<float>(fr + 112) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 128)));
    at<float>(fr + 116) = x20;
    at<float>(fr + 120) = x21;
    at<float>(fr + 124) = x19;
    tick(8);
    const int32_t n2 = get_player_collision_group_cameraman(p3);
    at<int32_t>(fr) = 0;
    vu.set(21, x20);
    vu.set(22, x21);
    vu.set(23, x19);
    vu.set(31, x9);
    uint32_t nd{};
    float xd{};
    int32_t n3 = slot::ClipCollisionDirectCallBack(fr + 16, fr + 96, fr + 112, n2, g::a_0140fab8, 0, 0, g::a_01123c60, fr, xd, nd, 0x140f2acu);
    uint64_t w1 = vu.hget(3);
    if (n3 != 1)
    {
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    q128 q1 = at<q128>(fr + 80);
    p1->q_0000 = q1;
    w1 = q1.hi;
    vu.hset(3, w1);
    return n3;
}

// create_camera_collisionDB (0x140f2d8)
void create_camera_collisionDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 16, xd, nd, 0x140f340u);
    if (n4 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n4;
        at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
    }
    if (n5 == 1)
    {
        const int32_t n8 = slot::get_cur_camera_target(n2, xd, nd, 0x140f378u);
        if (n8 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 16) << 2) + 20) = n8;
            at<int32_t>(fr + 16) = at<int32_t>(fr + 16) + 1;
        }
    }
    tick(8);
    const float x4 = z2c::get_camera_collision_data_base_filter_radius(x1, x2, x3);
    at<int32_t>(fr) = fr + 16;
    slot::GetCollisionDBCallBack(n1, n3, n6, n7, g::a_011288d0, 0, 0, g::a_01123850, x4, fr, xd, nd, 0x140f3e0u);
}

// camera_collision_check_with_keep (0x140f448)
int32_t camera_collision_check_with_keep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 176;
    at<int32_t>(fr + 64) = n6;
    at<float>(fr + 16) = 0.099999994f;
    at<float>(fr + 20) = 0.39999998f;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::get_camera_move_collision_group(n5, xd, nd, 0x140f4c4u);
    tick(8);
    const int32_t n8 = z2c::CAM_get_target_riding_obj(n2 + 572);
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 32, xd, nd, 0x140f4e0u);
    if (n8 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n8;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    const int32_t n9 = slot::get_cur_camera_target(n5, xd, nd, 0x140f50cu);
    if (n9 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 32) << 2) + 36) = n9;
        at<int32_t>(fr + 32) = at<int32_t>(fr + 32) + 1;
    }
    tick(8);
    const float x1 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, 0.099999994f, 0.39999998f);
    at<int32_t>(fr) = fr + 32;
    slot::GetCollisionDBCallBack(n2 + 6144, n7, n3, n4, g::a_011288d0, 0, 0, g::a_01123850, x1, fr, xd, nd, 0x140f578u);
    int32_t n10{};
    float x2{};
    if (at<int32_t>(fr + 64) != 1)
    {
        n10 = slot::ClipCollisionFinderWithVariableKeepCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5e0u);
        r_f0 = x2;
        return n10;
    }
    n10 = slot::ClipCollisionFinderWithVariableKeep4DCB(n1, n3, n4, n2 + 6144, g::a_0140fad8, 0, 0, fr + 16, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x2, nd, 0x140f5b0u);
    r_f0 = x2;
    return n10;
}

// check_camera_position_float_by_collision (0x140f618)
int32_t check_camera_position_float_by_collision(gptr<S8434> p1, gptr<S1105> p2, int32_t n1, gptr<S1105> p3, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 208;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_camera_move_collision_group(n2, xd, nd, 0x140f678u);
    at<float>(fr + 64) = x1;
    at<float>(fr + 68) = x2;
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 80, xd, nd, 0x140f690u);
    if (n3 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n3;
        at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
    }
    if (n4 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(n2, xd, nd, 0x140f6c8u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 80) << 2) + 84) = n6;
            at<int32_t>(fr + 80) = at<int32_t>(fr + 80) + 1;
        }
    }
    tick(8);
    const float x3 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, x1, x2);
    at<int32_t>(fr) = fr + 80;
    slot::GetCollisionDBCallBack(n1, n5, p3, p3, g::a_011288d0, 0, 0, g::a_01123850, x3, fr, xd, nd, 0x140f73cu);
    const int32_t n7 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 16, p3, p3, n1, g::a_0140fad8, 0, 0, fr + 64, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140f764u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    int32_t n8{};
    if (n7 != 1)
    {
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        w2 = q1.hi;
        n8 = 0;
    }
    else
    {
        q128 q2 = at<q128>(fr + 16);
        p1->q_0000 = q2;
        if (p2 == 0)
            w1 = q2.hi;
        else
        {
            vu.hset(2, q2.hi);
            tick(8);
            CopyCollisionDynamics(p2, fr + 16);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
        }
        n8 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    return n8;
}

// get_camera_position_float_by_hit_collision (0x140f7d0)
void get_camera_position_float_by_hit_collision(gptr<S8435> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::get_camera_move_collision_group(n2, xd, nd, 0x140f82cu);
    at<float>(fr + 96) = x1;
    at<float>(fr + 100) = x2;
    const float x3 = p2->f32_0004;
    const float x4 = p2->f32_0008;
    const float x5 = p2->f32_000c;
    const float x6 = p3->f32_0004;
    const float x7 = p3->f32_0008;
    at<float>(fr + 32) = vusub(fin(p2->f32_0000), fin(p3->f32_0000));
    at<float>(fr + 36) = vusub(fin(x3), fin(x6));
    at<float>(fr + 40) = vusub(fin(x4), fin(x7));
    at<float>(fr + 44) = x5;
    const float x8 = fin(at<float>(fr + 32));
    const float x9 = fin(at<float>(fr + 36));
    const float x10 = fin(at<float>(fr + 40));
    const float x11 = vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10)));
    const float x12 = fdiv(0.01f, vusqrt(x11));
    const float x13 = at<float>(fr + 36);
    const float x14 = at<float>(fr + 40);
    const float x15 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x12);
    at<float>(fr + 36) = vumul(fin(x13), x12);
    at<float>(fr + 40) = vumul(fin(x14), x12);
    at<float>(fr + 44) = x15;
    const float x16 = p3->f32_0004;
    const float x17 = p3->f32_0008;
    const float x18 = p3->f32_000c;
    const float x19 = at<float>(fr + 36);
    const float x20 = at<float>(fr + 40);
    at<float>(fr + 16) = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 32)));
    at<float>(fr + 20) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 24) = vuadd(fin(x17), fin(x20));
    at<float>(fr + 28) = x18;
    slot::ConstructorCollisionObjectJudgeCallbackData(fr + 112, xd, nd, 0x140f8bcu);
    if (n3 != 0)
    {
        at<int32_t>(fr + (at<int32_t>(fr + 112) << 2) + 116) = n3;
        at<int32_t>(fr + 112) = at<int32_t>(fr + 112) + 1;
    }
    if (n4 == 1)
    {
        const int32_t n6 = slot::get_cur_camera_target(n2, xd, nd, 0x140f8f4u);
        if (n6 != 0)
        {
            at<int32_t>(fr + (at<int32_t>(fr + 112) << 2) + 116) = n6;
            at<int32_t>(fr + 112) = at<int32_t>(fr + 112) + 1;
        }
    }
    tick(8);
    const float x21 = z2c::get_camera_collision_data_base_filter_radius(0.099999994f, x1, x2);
    at<int32_t>(fr) = fr + 112;
    vu.set(31, x11);
    slot::GetCollisionDBCallBack(n1, n5, fr + 16, fr + 16, g::a_011288d0, 0, 0, g::a_01123850, x21, fr, xd, nd, 0x140f968u);
    const int32_t n7 = slot::ClipCollisionFinderWithVariableKeepCB(fr + 48, fr + 16, fr + 16, n1, g::a_0140fad8, 0, 0, fr + 96, slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x140f990u);
    uint64_t w1{}, w2{};
    if (n7 != 1)
    {
        q128 q1 = at<q128>(fr + 16);
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr + 48);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(3, w2);
}

// gamecore_sub_0140FA58 (0x140fa58)
int32_t gamecore_sub_0140FA58(int32_t n1, int32_t n2)
{
    const int32_t n3 = GAMEUTIL_is_horse_obj(n1);
    if (n3 == 1)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n4 = slot::CollisionObjectJudgeCallbackExceptPluralObj(n1, n2, xd, nd, 0x140fa94u);
        if (n4 == n3)
            return n4;
    }
    return 0;
}

// gamecore_sub_0140FAD8 (0x140fad8)
int32_t gamecore_sub_0140FAD8(int32_t n1, gptr<S8443> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    float x1 = p1->f32_0004;
    const float x2 = p1->f32_0000;
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1)
    {
        r_f0 = x1;
        return n2;
    }
    x1 = x2;
    r_f0 = x1;
    return n2;
}

// gamecore_sub_0140FB20 (0x140fb20)
void gamecore_sub_0140FB20(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, gptr<S1105> p3, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const float x4 = fin(x1);
    tick(8);
    const int32_t n3 = GAMEUTIL_is_boss_obj(p1->i32_0030, 1, fr);
    const float x5 = n3 == 1 ? x3 : x2;
    tick(8);
    z2c::CAM_add_plane_offset_in_position(fr + 16, (uint32_t)p1 + 16, (uint32_t)p1 + 32, fin(-x5) * 1.0009999f);
    const float x6 = at<float>(fr + 20);
    const float x7 = at<float>(fr + 24);
    const float x8 = at<float>(fr + 28);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(p2->f32_0000));
    at<float>(fr + 36) = vusub(fin(x6), fin(x9));
    at<float>(fr + 40) = vusub(fin(x7), fin(x10));
    at<float>(fr + 44) = x8;
    const float x11 = fin(at<float>(fr + 32));
    const float x12 = fin(at<float>(fr + 36));
    const float x13 = fin(at<float>(fr + 40));
    const float x14 = at<float>(fr + 44);
    const float x15 = vumul(x12, x12);
    const float x16 = vumul(x13, x13);
    const float x17 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x11, x11), x15), x16)) | 0));
    if (x4 * x4 < fin(x17))
    {
        const float x18 = fdiv(x4, fsqrt(x17));
        const float x19 = at<float>(fr + 36);
        const float x20 = at<float>(fr + 40);
        const float x21 = at<float>(fr + 44);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x18);
        at<float>(fr + 36) = vumul(fin(x19), x18);
        at<float>(fr + 40) = vumul(fin(x20), x18);
        at<float>(fr + 44) = x21;
        const float x22 = p2->f32_0004;
        const float x23 = p2->f32_0008;
        const float x24 = p2->f32_000c;
        const float x25 = at<float>(fr + 36);
        const float x26 = at<float>(fr + 40);
        at<float>(fr + 16) = vuadd(fin(p2->f32_0000), fin(at<float>(fr + 32)));
        at<float>(fr + 20) = vuadd(fin(x22), fin(x25));
        at<float>(fr + 24) = vuadd(fin(x23), fin(x26));
        at<float>(fr + 28) = x24;
    }
    vu.hset(2, (uint64_t)(uint32_t)asint(x16) | sx64(asint(x14)) << 32);
    tick(8);
    const int32_t n4 = z2c::CAM_get_target_riding_obj(n1 + 572);
    at<int32_t>(fr) = 1;
    tick(8);
    CAM_get_warp_position((uint32_t)p1 + 16, (uint32_t)p1 + 16, fr + 16, p2, p3, n2, n4, n1 + 6164, x2, x3, fr);
    p1->p_0008 = 1;
    p1->p_000c = 1;
}

// gamecore_sub_0140FCB0 (0x140fcb0)
int32_t gamecore_sub_0140FCB0(gptr<S8444> p1, int32_t n1, gptr<S8445> p2, int32_t n2, gptr<S5482> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    p1->i32_0000 = 0;
    q128 q1 = p2->q_0010;
    at<q128>(fr) = q1;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) - 0.01f;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCrossPositionPlaneLine(n1, fr, n2, p3, fr, xd, nd, 0x140fd28u);
    int32_t n5{};
    if (n3 != 1)
    {
        const float x1 = at<float>(fr + 4);
        const float x2 = at<float>(fr + 8);
        const float x3 = at<float>(fr + 12);
        at<float>(fr + 32) = vumul(fin(at<float>(fr)), 1e+04f);
        at<float>(fr + 36) = vumul(fin(x1), 1e+04f);
        at<float>(fr + 40) = vumul(fin(x2), 1e+04f);
        at<float>(fr + 44) = x3;
        const float x4 = p3->f32_0004;
        const float x5 = p3->f32_0008;
        const float x6 = p3->f32_000c;
        const float x7 = at<float>(fr + 36);
        const float x8 = at<float>(fr + 40);
        at<float>(fr + 32) = vuadd(fin(p3->f32_0000), fin(at<float>(fr + 32)));
        at<float>(fr + 36) = vuadd(fin(x4), fin(x7));
        at<float>(fr + 40) = vuadd(fin(x5), fin(x8));
        at<float>(fr + 44) = x6;
        const uint32_t n4 = slot::GetCrossPositionPlaneLine(fr + 16, fr, p3, fr + 32, fr, xd, nd, 0x140fd84u);
        if (n4 != 1)
            return 0;
        const float x9 = at<float>(fr + 20);
        const float x10 = at<float>(fr + 24);
        const float x11 = at<float>(fr + 28);
        const float x12 = p3->f32_0004;
        const float x13 = p3->f32_0008;
        at<float>(fr + 32) = vusub(fin(at<float>(fr + 16)), fin(p3->f32_0000));
        at<float>(fr + 36) = vusub(fin(x9), fin(x12));
        at<float>(fr + 40) = vusub(fin(x10), fin(x13));
        at<float>(fr + 44) = x11;
        const float x14 = at<float>(fr + 20);
        const float x15 = at<float>(fr + 24);
        const float x16 = at<float>(fr + 28);
        const float x17 = at<float>(fr + 36);
        const float x18 = at<float>(fr + 40);
        at<float>(fr + 48) = vuadd(fin(at<float>(fr + 16)), fin(at<float>(fr + 32)));
        at<float>(fr + 52) = vuadd(fin(x14), fin(x17));
        at<float>(fr + 56) = vuadd(fin(x15), fin(x18));
        at<float>(fr + 60) = x16;
        const uint32_t n6 = slot::GetCrossPositionPlaneLine(n1, fr, n2, fr + 48, fr, xd, nd, 0x140fdc4u);
        n5 = (int32_t)((n6 ^ n4) == 0);
    }
    else
    {
        p1->i32_0000 = 1;
        n5 = 1;
    }
    return n5;
}

// gamecore_sub_01410240 (0x1410240)
void gamecore_sub_01410240(gptr<S1105> p1, gptr<S1105> p2, gptr<S1105> p3, int32_t n1, int32_t n2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float xd{}, x2{}, x3{}, x4{};
    gptr<S1105> p4{};
    int32_t n3{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t n5{};
    at<float>(fr + 24) = 0.0f;
    at<float>(fr + 28) = 0.0f;
    tick(8);
    gamecore_sub_01410B48(fr, p1, p2, fr);
    tick(8);
    GAMEUTIL_get_yaw_pitch_by_direction(fr + 16, fr + 20, fr, fr, xd);
    if ((uint32_t)p2->p_0000->i32_00a8 == 1)
        at<float>(fr + 20) = 0.0f;
    tick(8);
    gamecore_sub_01410C78(fr + 24, fr + 28, p1, p2, p3, fr);
    tick(8);
    z2c::GAMEUTIL_increase_yaw(0, at<float>(fr + 16), at<float>(fr + 24), x2);
    p1->f32_0030 = x2;
    p4 = p2->p_0000;
    tick(8);
    n3 = GAMEUTIL_increase_pitch_limit_clip(0, 0, at<float>(fr + 20), at<float>(fr + 28), fin(p4->f32_00ac) * 0.017453292f, fin(p4->f32_00b0) * 0.017453292f, fr, x3);
    p1->f32_0034 = x3;
    tick(8);
    z2c::get_upper_limit_clip_default_pitch_camera_target_approach(n3, (uint32_t)p2 + 1696, x3, x4);
    p1->f32_0034 = x4;
    tick(8);
    gamecore_sub_01410D58(p1, p2, n1, n2, p1->f32_0030, x4, x1, fr);
    n4 = p2->p_0000->i32_00d0;
    if (n4 != 1)
    {
        n5 = p1->i32_0378;
        n6 = (int32_t)((n5 ^ 1) != 0);
    }
    else
    {
        tick(8);
        n7 = z2c::get_yaw_pitch_camera_target_lost_angle((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p2 + 1632, p2, fr, p1->f32_0030, p1->f32_0034);
        if (n7 != n4)
        {
            n8 = p1->i32_0378;
            if (n8 == n4)
                n6 = 0;
            else
            {
                tick(8);
                n9 = is_must_reach_normal_default_angle(p2, fr);
                if (n9 == n4)
                {
                    tick(8);
                    n10 = begin_and_update_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 48, (uint32_t)p1 + 52, (uint32_t)p1 + 912, p2, 0, 0, 0, 0.0f, p1->f32_0030, p1->f32_0034, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    if (n10 == n9)
                    {
                        n6 = 3;
                        goto L_141040c;
                    }
                    n6 = 1;
                    goto L_141040c;
                }
                n6 = 1;
            }
        }
        else
            n6 = 2;
    }
L_141040c:;
    if (n6 != 3)
    {
        tick(8);
        z2c::end_get_yaw_pitch_camera_target_visible_angle_manager((uint32_t)p1 + 912);
    }
    tick(8);
    GAMEUTIL_doit_status_manager(p1, n6, 0, 0.0f, x1);
}

// get_base_default_direction (0x1410460)
int32_t get_base_default_direction(gptr<S1105> p1, gptr<S8453> p2, int32_t n1, int32_t n2, gptr<S8456> p3, int32_t n3, int32_t n4, gptr<S1105> p4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    const uint32_t fr = sp - 192;
    int32_t n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    uint32_t n7{}, nd{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{};
    float xd{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{};
    n5 = at<int32_t>(sp);
    n6 = p4->p_00a4;
    n7 = p4->i32_008c;
    n8 = p4->p_0090;
    n9 = p4->i32_009c;
    n10 = p4->p_0098;
    if (p2 != 0)
        p2->i32_0000 = 0;
    if (p3 != 0)
        p3->i32_0000 = 0;
    if (n7 != 1)
    {
        if (n7 != 2)
        {
            if (n7 != 3)
            {
                tick(8);
                n11 = gamecore_sub_01410E20(n8, n5, n10, n2, p3, n3, n4, p4, fr);
                if (n11 == 0)
                    n12 = 0;
                else
                {
                    if (n7 < 9u)
                    {
                        switch (n7)
                        {
                        case 0:
                        {
                            n13 = slot::GetCharacterClass(n11, xd, nd, 0x1410658u);
                            if (n13 == 0)
                            {
                                n12 = 0;
                                goto L_141088c;
                            }
                            tick(8);
                            GetCharacterClassControlFrontDirection(p1, n13);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 1: case 2: case 3:
                        {
                            goto L_1410888;
                        }
                        case 4:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionX(p1, n11, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 5:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionY(p1, n11, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 6:
                        {
                            tick(8);
                            GAMEUTIL_get_local_directionZ(p1, n11, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 7:
                        {
                            tick(8);
                            nico_playerSightOnDirection(p1, n11, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            n12 = 1;
                            goto L_1410890;
                        }
                        case 8:
                        {
                            tick(8);
                            GAMEUTIL_get_local_quaternion(fr, n11, fr);
                            p5 = fr;
                            x5 = fin(at<float>(p5));
                            x6 = fin(at<float>(p5 + 4));
                            x7 = fin(at<float>(p5 + 8));
                            x8 = fin(at<float>(p5 + 12));
                            x9 = vumul(x7, x7);
                            x10 = vuadd(1.0f, 1.0f);
                            at<float>(fr + 16) = vumul(vuadd(vumul(x6, x5), vumul(x8, x7)), x10);
                            at<float>(fr + 20) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), x9), x10), 1.0f);
                            at<float>(fr + 24) = vumul(vusub(vuadd(0.0f, vumul(x7, x6)), vumul(x5, x8)), x10);
                            at<float>(fr + 28) = vusub(1.0f, 1.0f);
                            vu.set(21, vumul(x6, x6));
                            vu.set(22, x9);
                            vu.set(23, x10);
                            tick(8);
                            iosGetInverseVectorXYZ(fr + 16, fr + 16);
                            p6 = fr;
                            x11 = fin(at<float>(p6));
                            x12 = fin(at<float>(p6 + 4));
                            x13 = fin(at<float>(p6 + 8));
                            x14 = fin(at<float>(p6 + 12));
                            x15 = vumul(x12, x12);
                            x16 = vumul(x11, x14);
                            x17 = vuadd(1.0f, 1.0f);
                            at<float>(fr + 32) = vumul(vusub(vumul(x13, x11), vumul(x14, x12)), x17);
                            at<float>(fr + 36) = vumul(vuadd(vumul(x13, x12), x16), x17);
                            at<float>(fr + 40) = vuadd(vumul(vusub(vusub(0.0f, vumul(x11, x11)), x15), x17), 1.0f);
                            at<float>(fr + 44) = vusub(1.0f, 1.0f);
                            vu.set(21, x15);
                            vu.set(22, vumul(x13, x13));
                            vu.set(23, x17);
                            vu.set(31, x16);
                            tick(8);
                            GAMEUTIL_get_yaw_pitch_by_direction(fr + 80, fr + 84, fr + 16, fr, xd);
                            x18 = at<float>(fr + 84);
                            if (fin(x18) < 0.0f)
                                x18 = -x18;
                            tick(8);
                            x19 = GAMEUTIL_get_dist_ratio(x18, 0.8726646f, 1.3962634f);
                            x20 = fin(x19);
                            if (0.0f >= x20)
                            {
                                x21 = at<float>(fr + 84);
                                n12 = 1;
                            }
                            else
                            {
                                x22 = fin((float)(1.0 - (double)x19));
                                p7 = fr + 16;
                                x23 = at<float>(p7 + 4);
                                x24 = at<float>(p7 + 8);
                                x25 = at<float>(p7 + 12);
                                at<float>(fr + 48) = vumul(fin(at<float>(p7)), x22);
                                at<float>(fr + 52) = vumul(fin(x23), x22);
                                at<float>(fr + 56) = vumul(fin(x24), x22);
                                at<float>(fr + 60) = x25;
                                p8 = fr + 32;
                                x26 = at<float>(p8 + 4);
                                x27 = at<float>(p8 + 8);
                                x28 = at<float>(p8 + 12);
                                at<float>(fr + 64) = vumul(fin(at<float>(p8)), x20);
                                at<float>(fr + 68) = vumul(fin(x26), x20);
                                at<float>(fr + 72) = vumul(fin(x27), x20);
                                at<float>(fr + 76) = x28;
                                x29 = at<float>(fr + 60);
                                x30 = vuadd(fin(at<float>(fr + 52)), fin(at<float>(fr + 68)));
                                x31 = vuadd(fin(at<float>(fr + 56)), fin(at<float>(fr + 72)));
                                at<float>(fr + 48) = vuadd(fin(at<float>(fr + 48)), fin(at<float>(fr + 64)));
                                at<float>(fr + 52) = x30;
                                at<float>(fr + 56) = x31;
                                at<float>(fr + 60) = x29;
                                at<float>(fr + 52) = 0.0f;
                                vu.set(21, x30);
                                vu.set(22, x31);
                                vu.set(23, x29);
                                tick(8);
                                n14 = GAMEUTIL_check_and_get_normalize_vector(fr + 48, 0, fr + 48, xd);
                                if (n14 != 1)
                                    n12 = 0;
                                else
                                {
                                    tick(8);
                                    x32 = GAMEUTIL_get_yaw_by_direction(fr + 48, fr);
                                    at<float>(fr + 80) = x32;
                                    n12 = 1;
                                }
                                x21 = at<float>(fr + 84);
                            }
                            if (1.4835298f < fin(x21))
                            {
                                at<float>(fr + 84) = 1.4835298f;
                                x21 = 1.4835298f;
                            }
                            if (fin(x21) >= -1.4835298f)
                                x33 = at<float>(fr + 80);
                            else
                            {
                                at<float>(fr + 84) = -1.4835298f;
                                x33 = at<float>(fr + 80);
                                x21 = -1.4835298f;
                            }
                            tick(8);
                            GAMEUTIL_get_direction_by_yaw_pitch(p1, x33, x21, fr);
                            x1 = vu.get(21);
                            x2 = vu.get(22);
                            x3 = vu.get(23);
                            x4 = vu.get(31);
                            goto L_1410890;
                        }
                        default: __builtin_unreachable();
                        }
                    }
L_1410888:;
                    trap(0x1410888u);
                    n12 = 1;
                }
            }
            else
            {
                tick(8);
                n15 = gamecore_sub_014108C8(fr, n8, n10, n5, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n15 != 1)
                {
                    n12 = 0;
                    goto L_1410890;
                }
                tick(8);
                n16 = gamecore_sub_014108C8(fr + 16, n9, n6, n5, fr);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n16 != n15)
                {
                    n12 = 0;
                    goto L_1410890;
                }
                x34 = at<float>(fr + 28);
                p9 = fr;
                x35 = vusub(fin(at<float>(fr + 20)), fin(at<float>(p9 + 4)));
                x36 = vusub(fin(at<float>(fr + 24)), fin(at<float>(p9 + 8)));
                p1->f32_0000 = vusub(fin(at<float>(fr + 16)), fin(at<float>(p9)));
                p1->f32_0004 = x35;
                p1->f32_0008 = x36;
                p1->f32_000c = x34;
                vu.set(21, x35);
                vu.set(22, x36);
                vu.set(23, x34);
                tick(8);
                n17 = GAMEUTIL_check_and_get_normalize_vector(p1, 0, p1, xd);
                x1 = vu.get(21);
                x2 = vu.get(22);
                x3 = vu.get(23);
                x4 = vu.get(31);
                if (n17 != n16)
                {
                    n12 = 0;
                    goto L_1410890;
                }
                n12 = 1;
            }
        }
        else
        {
            tick(8);
            n18 = gamecore_sub_01410E20(n8, n5, n1, n2, p3, n3, n4, p4, fr);
            n19 = slot::GetSkeletonFocusNode(n10, fr, xd, nd, 0x1410534u);
            tick(8);
            n20 = GAMEUTIL_get_node_quaternion_posi_by_id_extend(fr, fr + 16, n18, n19, 1, 1, fr);
            x1 = vu.get(21);
            x2 = vu.get(22);
            x3 = vu.get(23);
            x4 = vu.get(31);
            if (n20 != 1)
            {
                n12 = 0;
                goto L_1410890;
            }
            p10 = fr;
            x37 = fin(at<float>(p10));
            x38 = fin(at<float>(p10 + 4));
            x39 = fin(at<float>(p10 + 8));
            x40 = fin(at<float>(p10 + 12));
            x1 = vumul(x38, x38);
            x4 = vumul(x37, x40);
            x3 = vuadd(1.0f, 1.0f);
            p1->f32_0000 = vumul(vusub(vumul(x39, x37), vumul(x40, x38)), x3);
            p1->f32_0004 = vumul(vuadd(vumul(x39, x38), x4), x3);
            p1->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x37, x37)), x1), x3), 1.0f);
            p1->f32_000c = vusub(1.0f, 1.0f);
            n12 = 1;
            x2 = vumul(x39, x39);
        }
    }
    else
    {
        tick(8);
        n21 = z2c::get_place_status_camera_place_status(n5 + 4720);
        p11 = n21 == 2 ? n5 + 5056 : n5 + 5184;
        if (at<int32_t>(p11 + 8) == 0)
            n12 = 0;
        else
        {
            x3 = at<float>(p11 + 44);
            x1 = vumul(fin(at<float>(p11 + 36)), -1.0f);
            x2 = vumul(fin(at<float>(p11 + 40)), -1.0f);
            p1->f32_0000 = vumul(fin(at<float>(p11 + 32)), -1.0f);
            p1->f32_0004 = x1;
            p1->f32_0008 = x2;
            p1->f32_000c = x3;
            p1->p_000c = 0;
            n12 = 1;
        }
    }
L_141088c:;
L_1410890:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    return n12;
}

// gamecore_sub_014108C8 (0x14108c8)
int32_t gamecore_sub_014108C8(gptr<S8459> p1, int32_t n1, int32_t n2, gptr<S4229> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{};
    q128 q1{};
    if (n1 != 105)
    {
        n3 = slot::GetSkeletonFocusNode(n2, fr, xd, nd, 0x1410930u);
        if ((uint32_t)(n1 - 100) >= 6u)
            n4 = 0;
        else
        {
            switch (n1 - 100)
            {
            case 0: case 5:
            {
                n4 = 0;
                goto L_14109cc;
            }
            case 1:
            {
                n4 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x1410968u);
                goto L_14109cc;
            }
            case 2:
            {
                tick(8);
                n5 = z2c::get_place_status_camera_place_status((uint32_t)p2 + 4720);
                if (n5 != 2)
                {
                    n6 = slot::CAM_get_target_obj((uint32_t)p2 + 572, xd, nd, 0x14109a0u);
                    tick(8);
                    n4 = GAMEUTIL_get_parent_object(n6, fr);
                    goto L_14109cc;
                }
                tick(8);
                n4 = z2c::get_manage_obj_camera_place_status((uint32_t)p2 + 4720);
                goto L_14109cc;
            }
            case 3:
            {
                tick(8);
                n4 = z2c::get_manage_obj_camera_place_status((uint32_t)p2 + 4720);
                goto L_14109cc;
            }
            case 4:
            {
                tick(8);
                n4 = GAMEUTIL_get_boss_obj(0, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                goto L_14109cc;
            }
            default: __builtin_unreachable();
            }
        }
L_14109cc:;
        return GAMEUTIL_get_node_posi_by_id(p1, n4, n3, fr + 48);
    }
    q1 = p2->q_0070;
    p1->q_0000 = q1;
    vu.hset(3, q1.hi);
    return 1;
}

// is_must_reach_normal_default_angle (0x1410a38)
int32_t is_must_reach_normal_default_angle(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = z2c::CAM_get_ground_contact_obj((uint32_t)p1 + 572);
    const int32_t n2 = GAMEUTIL_is_boss_obj(n1, 1, fr);
    if (n2 == 1 || (uint32_t)p1->p_0000->p_0004 == 2)
        return 1;
    return 0;
}

// gamecore_sub_01410A90 (0x1410a90)
void gamecore_sub_01410A90(gptr<S1105> p1)
{
    p1->i32_0378 = 1;
    GAMEUTIL_reset_status_manager((uint32_t)p1 + 892, 1);
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::sprWeaponGetMarkerPos(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14075a0u); nb::sprWeaponGetMarkerPos(e.i(4)); }
void sprWeaponGetMarkerPos_0x14075a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::sprWeaponGetMarkerPos(m, c, r); }
void lift_d1::GetWeaponRange(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14075b8u); e.sf(0, nb::GetWeaponRange(e.i(29))); }
void GetWeaponRange_0x14075b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetWeaponRange(m, c, r); }
void lift_d1::gamecore_sub_01407640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407640u); nb::gamecore_sub_01407640(e.i(4), e.i(5), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29)); }
void gamecore_sub_01407640_0x1407640(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01407640(m, c, r); }
void lift_d1::gamecore_sub_01407CE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407ce0u); nb::gamecore_sub_01407CE0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01407CE0_0x1407ce0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01407CE0(m, c, r); }
void gamecore_sub_01407E88_0x1407e88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1407e88u); nb::gamecore_sub_01407E88(e.i(4), e.i(29)); }
void gamecore_sub_01408258_0x1408258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408258u); float r1; e.sl(2, nb::gamecore_sub_01408258(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::gamecore_sub_01408450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408450u); nb::gamecore_sub_01408450(e.i(4), e.i(29)); }
void gamecore_sub_01408450_0x1408450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408450(m, c, r); }
void lift_d1::gamecore_sub_014086A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14086a8u); nb::gamecore_sub_014086A8(e.i(4), e.i(29)); }
void gamecore_sub_014086A8_0x14086a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014086A8(m, c, r); }
void lift_d1::gamecore_sub_01408910(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408910u); nb::gamecore_sub_01408910(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_01408910_0x1408910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408910(m, c, r); }
void lift_d1::gamecore_sub_01408B48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408b48u); nb::gamecore_sub_01408B48(e.i(4), e.i(29)); }
void gamecore_sub_01408B48_0x1408b48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408B48(m, c, r); }
void lift_d1::gamecore_sub_01408E30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408e30u); nb::gamecore_sub_01408E30(e.i(5), e.i(6), e.i(29)); }
void gamecore_sub_01408E30_0x1408e30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408E30(m, c, r); }
void lift_d1::gamecore_sub_01408F70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1408f70u); nb::gamecore_sub_01408F70(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01408F70_0x1408f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01408F70(m, c, r); }
void lift_d1::gamecore_sub_01409330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1409330u); nb::gamecore_sub_01409330(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_01409330_0x1409330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01409330(m, c, r); }
void lift_d1::gamecore_sub_01409718(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1409718u); e.si(2, nb::gamecore_sub_01409718(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01409718_0x1409718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01409718(m, c, r); }
void lift_d1::gamecore_sub_014098A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14098a0u); nb::gamecore_sub_014098A0(e.i(4), e.i(29)); }
void gamecore_sub_014098A0_0x14098a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014098A0(m, c, r); }
void lift_d1::gamecore_sub_01409DD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1409dd0u); nb::gamecore_sub_01409DD0(e.i(4), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void gamecore_sub_01409DD0_0x1409dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01409DD0(m, c, r); }
void lift_d1::gamecore_sub_0140A2C0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a2c0u); nb::gamecore_sub_0140A2C0(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0140A2C0_0x140a2c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A2C0(m, c, r); }
void lift_d1::gamecore_sub_0140A428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a428u); nb::gamecore_sub_0140A428(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0140A428_0x140a428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A428(m, c, r); }
void lift_d1::gamecore_sub_0140A6A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a6a8u); e.sf(0, nb::gamecore_sub_0140A6A8(e.i(4), e.l(5), e.l(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0140A6A8_0x140a6a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A6A8(m, c, r); }
void lift_d1::gamecore_sub_0140A8A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140a8a8u); nb::gamecore_sub_0140A8A8(e.i(4), e.l(5), e.l(6), e.i(7), e.i(29)); }
void gamecore_sub_0140A8A8_0x140a8a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140A8A8(m, c, r); }
void lift_d1::gamecore_sub_0140AAF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140aaf0u); nb::gamecore_sub_0140AAF0(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_0140AAF0_0x140aaf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140AAF0(m, c, r); }
void a6ad::SetMapLogDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae28u); e.si(2, nb::SetMapLogDispMode(e.i(4))); }
void SetMapLogDispMode_0x140ae28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetMapLogDispMode(m, c, r); }
void lift_d1::getSprLogWorkAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae40u); e.si(2, nb::getSprLogWorkAddress()); }
void getSprLogWorkAddress_0x140ae40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogWorkAddress(m, c, r); }
void lift_d1::getSprLogStatusAddress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae58u); e.si(2, nb::getSprLogStatusAddress()); }
void getSprLogStatusAddress_0x140ae58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSprLogStatusAddress(m, c, r); }
void a6ad::getLogLineColorR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae68u); e.si(2, nb::getLogLineColorR()); }
void getLogLineColorR_0x140ae68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorR(m, c, r); }
void a6ad::getLogLineColorG(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae78u); e.si(2, nb::getLogLineColorG()); }
void getLogLineColorG_0x140ae78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorG(m, c, r); }
void a6ad::getLogLineColorB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae88u); e.si(2, nb::getLogLineColorB()); }
void getLogLineColorB_0x140ae88(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorB(m, c, r); }
void a6ad::getLogLineColorA(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ae98u); e.si(2, nb::getLogLineColorA()); }
void getLogLineColorA_0x140ae98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getLogLineColorA(m, c, r); }
void lift_d1::mapLogReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140aea8u); nb::mapLogReset(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void mapLogReset_0x140aea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mapLogReset(m, c, r); }
void lift_d1::createPauseMenuMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140aef8u); nb::createPauseMenuMap(e.i(29)); }
void createPauseMenuMap_0x140aef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::createPauseMenuMap(m, c, r); }
void lift_d1::initPauseMenuMap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140af68u); nb::initPauseMenuMap(); }
void initPauseMenuMap_0x140af68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initPauseMenuMap(m, c, r); }
void st_pausemenu_load_omake_chara_0x140af80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140af80u); float r1; e.si(2, nb::st_pausemenu_load_omake_chara(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::setLoadMapOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140afb0u); nb::setLoadMapOffset(e.i(4), e.i(5), e.f(12), e.f(13)); }
void setLoadMapOffset_0x140afb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setLoadMapOffset(m, c, r); }
void lift_d1::mapScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140afd8u); e.si(2, nb::mapScript(e.i(4), e.i(29))); }
void mapScript_0x140afd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::mapScript(m, c, r); }
void PauseMapStart_0x140b058(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b058u); float r1; e.si(2, nb::PauseMapStart(e.i(4), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::execPause(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b088u); e.sf(0, nb::execPause(e.i(10), e.i(11), e.i(29))); }
void execPause_0x140b088(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::execPause(m, c, r); }
void lift_d1::isInLoadWait(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0c0u); e.si(2, nb::isInLoadWait()); }
void isInLoadWait_0x140b0c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::isInLoadWait(m, c, r); }
void lift_d1::LoadWaitCancel(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0d0u); nb::LoadWaitCancel(e.i(4)); }
void LoadWaitCancel_0x140b0d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoadWaitCancel(m, c, r); }
void lift_d1::LoadWaitScript(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b0e8u); float r1; e.si(2, nb::LoadWaitScript(e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void LoadWaitScript_0x140b0e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::LoadWaitScript(m, c, r); }
void lift_d1::gamecore_sub_0140B170(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b170u); nb::gamecore_sub_0140B170(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void gamecore_sub_0140B170_0x140b170(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140B170(m, c, r); }
void gamecore_sub_0140B1B8_0x140b1b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b1b8u); nb::gamecore_sub_0140B1B8(e.i(4), e.i(29)); }
void gamecore_sub_0140B428_0x140b428(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b428u); e.si(2, nb::gamecore_sub_0140B428(e.i(4), e.i(29))); }
void a11ad::SCRFuncYamoriBSendFallKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140b538u); float r1; e.sl(2, nb::SCRFuncYamoriBSendFallKey(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBSendFallKey_0x140b538(uint8_t *m, R5900Context *c, PS2Runtime *r) { a11ad::SCRFuncYamoriBSendFallKey(m, c, r); }
void SCRFuncYamoriBProgramRotForWindAttack_0x140bf38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140bf38u); e.sl(2, nb::SCRFuncYamoriBProgramRotForWindAttack(e.i(4), e.i(10), e.f(12), e.f(14), e.i(29))); }
void gamecore_sub_0140C268_0x140c268(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c268u); e.si(2, nb::gamecore_sub_0140C268(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SCRFuncYamoriAdjustment_0x140c3d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c3d0u); e.si(2, nb::SCRFuncYamoriAdjustment(e.i(4), e.i(10), e.f(12), e.i(29))); }
void a6ad::SCRYamori2BeginStand(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c820u); e.si(2, nb::SCRYamori2BeginStand(e.i(4))); }
void SCRYamori2BeginStand_0x140c820(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamori2BeginStand(m, c, r); }
void a6ad::SCRYamoriBReadyToBreeze(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c840u); e.si(2, nb::SCRYamoriBReadyToBreeze(e.i(4))); }
void SCRYamoriBReadyToBreeze_0x140c840(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamoriBReadyToBreeze(m, c, r); }
void a6ad::SCRYamoriBReadyToBreeze2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c860u); e.si(2, nb::SCRYamoriBReadyToBreeze2(e.i(4))); }
void SCRYamoriBReadyToBreeze2_0x140c860(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRYamoriBReadyToBreeze2(m, c, r); }
void a7ad::SCRFuncYamoriBDamageCheckInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c880u); float r1; e.si(2, nb::SCRFuncYamoriBDamageCheckInit(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBDamageCheckInit_0x140c880(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBDamageCheckInit(m, c, r); }
void SCRFuncYamoriBDamageCheckMain_0x140c8c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140c8c8u); e.si(2, nb::SCRFuncYamoriBDamageCheckMain(e.i(4), e.f(12), e.i(29))); }
void a7ad::SCRConditionYamoriBDamageCheckFrontR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ca40u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckFrontR(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckFrontR_0x140ca40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckFrontR(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckBackR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ca78u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckBackR(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckBackR_0x140ca78(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckBackR(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckFrontL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cab0u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckFrontL(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckFrontL_0x140cab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckFrontL(m, c, r); }
void a7ad::SCRConditionYamoriBDamageCheckBackL(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cae8u); float r1; e.si(2, nb::SCRConditionYamoriBDamageCheckBackL(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBDamageCheckBackL_0x140cae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBDamageCheckBackL(m, c, r); }
void SCRFuncYamoriBSendKLeftStandUpLey_0x140cb20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cb20u); float r1; e.sl(2, nb::SCRFuncYamoriBSendKLeftStandUpLey(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void a7ad::SCRFuncYamoriBSetCalcPosOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cd28u); e.si(2, nb::SCRFuncYamoriBSetCalcPosOffset(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetCalcPosOffset_0x140cd28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetCalcPosOffset(m, c, r); }
void SCRFuncYamoriBSetAttainPointForAttack_0x140cd50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cd50u); e.sl(2, nb::SCRFuncYamoriBSetAttainPointForAttack(e.i(4), e.i(6), e.i(29))); }
void SCRFuncYamoriBSetAttainPointForWindAttack_0x140cdd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140cdd0u); e.sl(2, nb::SCRFuncYamoriBSetAttainPointForWindAttack(e.i(4), e.f(12), e.i(29))); }
void SCRConditionYamoriBChangeAttainPointForAttack_0x140d048(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d048u); e.si(2, nb::SCRConditionYamoriBChangeAttainPointForAttack(e.i(4), e.i(6), e.i(29))); }
void a7ad::SCRFuncYamoriBSetBreathVolume(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d0b0u); e.si(2, nb::SCRFuncYamoriBSetBreathVolume(e.i(4), e.i(10), e.i(29))); }
void SCRFuncYamoriBSetBreathVolume_0x140d0b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBreathVolume(m, c, r); }
void a7ad::SCRFuncYamoriBGounrdAttackMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d0d8u); e.si(2, nb::SCRFuncYamoriBGounrdAttackMain(e.i(4), e.i(29))); }
void SCRFuncYamoriBGounrdAttackMain_0x140d0d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBGounrdAttackMain(m, c, r); }
void a7ad::SCRFuncYamoriBSetRandomRadius(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d150u); e.si(2, nb::SCRFuncYamoriBSetRandomRadius(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncYamoriBSetRandomRadius_0x140d150(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetRandomRadius(m, c, r); }
void a7ad::SCRFuncYamoriBSetRandomRadius2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d198u); e.si(2, nb::SCRFuncYamoriBSetRandomRadius2(e.i(4), e.f(12), e.f(13), e.i(29))); }
void SCRFuncYamoriBSetRandomRadius2_0x140d198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetRandomRadius2(m, c, r); }
void a7ad::SCRFuncYamoriBUnsetRandom(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d1e0u); e.si(2, nb::SCRFuncYamoriBUnsetRandom(e.i(4), e.i(29))); }
void SCRFuncYamoriBUnsetRandom_0x140d1e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBUnsetRandom(m, c, r); }
void a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d208u); e.si(2, nb::SCRFuncYamoriBSetAttackPosAndGazePosInit(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttackPosAndGazePosInit_0x140d208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetAttackPosAndGazePosInit(m, c, r); }
void SCRFuncYamoriBSetAttackPosAndGazePosMain_0x140d228(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d228u); e.si(2, nb::SCRFuncYamoriBSetAttackPosAndGazePosMain(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.i(29))); }
void a7ad::SCRFuncYamoriBSetBellyDamageParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4b8u); e.si(2, nb::SCRFuncYamoriBSetBellyDamageParam(e.i(4), e.f(12), e.i(29))); }
void SCRFuncYamoriBSetBellyDamageParam_0x140d4b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBellyDamageParam(m, c, r); }
void a7ad::SCRFuncYamoriBSetBellyDamageInitWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d4e0u); float r1; e.si(2, nb::SCRFuncYamoriBSetBellyDamageInitWork(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncYamoriBSetBellyDamageInitWork_0x140d4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetBellyDamageInitWork(m, c, r); }
void a7ad::SCRConditionYamoriBLessBellyDamageProgress(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d510u); float r1; e.si(2, nb::SCRConditionYamoriBLessBellyDamageProgress(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionYamoriBLessBellyDamageProgress_0x140d510(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBLessBellyDamageProgress(m, c, r); }
void a7ad::SCRConditionYamoriBBellyDamageCheck(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d548u); e.si(2, nb::SCRConditionYamoriBBellyDamageCheck(e.i(4), e.i(5), e.i(29))); }
void SCRConditionYamoriBBellyDamageCheck_0x140d548(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionYamoriBBellyDamageCheck(m, c, r); }
void SCRFuncYamoriBSetAttainPos_0x140d578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d578u); e.sl(2, nb::SCRFuncYamoriBSetAttainPos(e.i(4), e.i(6), e.i(29))); }
void a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d640u); e.sl(2, nb::SCRFuncYamoriBSetAttainPosForGroundAttack(e.i(4), e.i(29))); }
void SCRFuncYamoriBSetAttainPosForGroundAttack_0x140d640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBSetAttainPosForGroundAttack(m, c, r); }
void a7ad::SCRFuncYamoriBAimInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d6f0u); e.sl(2, nb::SCRFuncYamoriBAimInit(e.i(4), e.f(13), e.i(29))); }
void SCRFuncYamoriBAimInit_0x140d6f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncYamoriBAimInit(m, c, r); }
void nico_yamoriArmRightTexEnd_0x140d7b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d7b0u); e.si(2, nb::nico_yamoriArmRightTexEnd(e.i(29))); }
void nico_yamoriArmRightTexStart_0x140d7e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d7e8u); e.si(2, nb::nico_yamoriArmRightTexStart(e.i(29))); }
void nico_yamoriArmLeftTexEnd_0x140d828(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d828u); e.si(2, nb::nico_yamoriArmLeftTexEnd(e.i(29))); }
void nico_yamoriArmLeftTexStart_0x140d860(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d860u); e.si(2, nb::nico_yamoriArmLeftTexStart(e.i(29))); }
void nico_yamoriLegRightTexEnd_0x140d8a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d8a0u); e.si(2, nb::nico_yamoriLegRightTexEnd(e.i(29))); }
void nico_yamoriLegRightTexStart_0x140d8d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d8d8u); e.si(2, nb::nico_yamoriLegRightTexStart(e.i(29))); }
void nico_yamoriLegLeftTexEnd_0x140d918(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d918u); e.si(2, nb::nico_yamoriLegLeftTexEnd(e.i(29))); }
void nico_yamoriLegLeftTexStart_0x140d950(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d950u); e.si(2, nb::nico_yamoriLegLeftTexStart(e.i(29))); }
void nico_yamoriAllTexEnd_0x140d990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140d990u); e.si(2, nb::nico_yamoriAllTexEnd(e.i(29))); }
void nico_yamoriAllTexStart_0x140da30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140da30u); e.si(2, nb::nico_yamoriAllTexStart(e.i(29))); }
void gamecore_sub_0140DAE0_0x140dae0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dae0u); e.si(2, nb::gamecore_sub_0140DAE0(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_0140DB90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140db90u); e.sf(0, nb::gamecore_sub_0140DB90(e.i(4), e.i(5), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_0140DB90_0x140db90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140DB90(m, c, r); }
void lift_d1::gamecore_sub_0140DD30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140dd30u); e.sf(0, nb::gamecore_sub_0140DD30(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0140DD30_0x140dd30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140DD30(m, c, r); }
void lift_d1::demo_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140deb0u); float r1; e.si(2, nb::demo_common(e.i(29), r1)); e.sf(0, r1); }
void demo_common_0x140deb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_common(m, c, r); }
void lift_d1::demoManBootRequest(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e2f0u); nb::demoManBootRequest(e.i(4), e.i(29)); }
void demoManBootRequest_0x140e2f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootRequest(m, c, r); }
void lift_d1::demoManBootChk(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e328u); e.si(2, nb::demoManBootChk(e.i(4), e.i(29))); }
void demoManBootChk_0x140e328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManBootChk(m, c, r); }
void lift_d1::demoManStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e350u); nb::demoManStart(e.i(4), e.i(5), e.i(29)); }
void demoManStart_0x140e350(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManStart(m, c, r); }
void lift_d1::demoManChkStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e398u); e.si(2, nb::demoManChkStart(e.i(4), e.i(29))); }
void demoManChkStart_0x140e398(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManChkStart(m, c, r); }
void lift_d1::demoManEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e3c0u); nb::demoManEnd(e.i(4), e.i(29)); }
void demoManEnd_0x140e3c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demoManEnd(m, c, r); }
void a7ad::demoManChkLoadFinish(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e468u); e.si(2, nb::demoManChkLoadFinish(e.i(4), e.i(29))); }
void demoManChkLoadFinish_0x140e468(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::demoManChkLoadFinish(m, c, r); }
void demoManSkip_0x140e4b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4b0u); nb::demoManSkip(e.i(4), e.i(5), e.i(29)); }
void a7ad::IsForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e4e8u); e.si(2, nb::IsForwardTime__DemoMan(e.i(4), e.f(12), e.i(29))); }
void IsForwardTime__DemoMan_0x140e4e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsForwardTime__DemoMan(m, c, r); }
void a7ad::ForwardTime__DemoMan(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e540u); nb::ForwardTime__DemoMan(e.i(4), e.f(12), e.i(29)); }
void ForwardTime__DemoMan_0x140e540(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::ForwardTime__DemoMan(m, c, r); }
void lift_d1::gamecore_sub_0140E598(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e598u); float r1; e.si(2, nb::gamecore_sub_0140E598(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140E598_0x140e598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140E598(m, c, r); }
void lift_d1::player_collision_check_direct_water_surface_plus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e5c0u); e.si(2, nb::player_collision_check_direct_water_surface_plus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_water_surface_plus_0x140e5c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct_water_surface_plus(m, c, r); }
void lift_d1::get_camera_collision_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140e788u); nb::get_camera_collision_data(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.i(29)); }
void get_camera_collision_data_0x140e788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_collision_data(m, c, r); }
void lift_d1::gamecore_sub_0140EBD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140ebd0u); e.si(2, nb::gamecore_sub_0140EBD0(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void gamecore_sub_0140EBD0_0x140ebd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140EBD0(m, c, r); }
void lift_d1::player_collision_check_direct(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f0c8u); e.si(2, nb::player_collision_check_direct(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void player_collision_check_direct_0x140f0c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::player_collision_check_direct(m, c, r); }
void lift_d1::is_hit_cam_opt_leave_collision_attribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f1d0u); e.si(2, nb::is_hit_cam_opt_leave_collision_attribute(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void is_hit_cam_opt_leave_collision_attribute_0x140f1d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_hit_cam_opt_leave_collision_attribute(m, c, r); }
void lift_d1::create_camera_collisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f2d8u); nb::create_camera_collisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.f(14), e.i(29)); }
void create_camera_collisionDB_0x140f2d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::create_camera_collisionDB(m, c, r); }
void lift_d1::camera_collision_check_with_keep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f448u); float r1; e.si(2, nb::camera_collision_check_with_keep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void camera_collision_check_with_keep_0x140f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::camera_collision_check_with_keep(m, c, r); }
void lift_d1::check_camera_position_float_by_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f618u); e.si(2, nb::check_camera_position_float_by_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29))); }
void check_camera_position_float_by_collision_0x140f618(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::check_camera_position_float_by_collision(m, c, r); }
void lift_d1::get_camera_position_float_by_hit_collision(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140f7d0u); nb::get_camera_position_float_by_hit_collision(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.f(12), e.f(13), e.i(29)); }
void get_camera_position_float_by_hit_collision_0x140f7d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_camera_position_float_by_hit_collision(m, c, r); }
void lift_d1::gamecore_sub_0140FA58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fa58u); e.si(2, nb::gamecore_sub_0140FA58(e.i(4), e.i(5))); }
void gamecore_sub_0140FA58_0x140fa58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FA58(m, c, r); }
void lift_d1::gamecore_sub_0140FAD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fad8u); float r1; e.si(2, nb::gamecore_sub_0140FAD8(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0140FAD8_0x140fad8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FAD8(m, c, r); }
void lift_d1::gamecore_sub_0140FB20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fb20u); nb::gamecore_sub_0140FB20(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), e.i(29)); }
void gamecore_sub_0140FB20_0x140fb20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FB20(m, c, r); }
void lift_d1::gamecore_sub_0140FCB0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fcb0u); e.si(2, nb::gamecore_sub_0140FCB0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29))); }
void gamecore_sub_0140FCB0_0x140fcb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FCB0(m, c, r); }
void lift_d1::gamecore_sub_0140FE00(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe00u); e.sf(0, nb::gamecore_sub_0140FE00(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE00_0x140fe00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE00(m, c, r); }
void lift_d1::gamecore_sub_0140FE20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe20u); e.sf(0, nb::gamecore_sub_0140FE20(e.i(4), e.i(5), e.i(6), e.i(7))); }
void gamecore_sub_0140FE20_0x140fe20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE20(m, c, r); }
void lift_d1::gamecore_sub_0140FE50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe50u); e.sf(0, nb::gamecore_sub_0140FE50(e.i(4), e.i(5), e.i(6))); }
void gamecore_sub_0140FE50_0x140fe50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE50(m, c, r); }
void lift_d1::gamecore_sub_0140FE70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x140fe70u); e.si(2, nb::gamecore_sub_0140FE70(e.f(12))); }
void gamecore_sub_0140FE70_0x140fe70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0140FE70(m, c, r); }
void lift_d1::gamecore_sub_01410240(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410240u); nb::gamecore_sub_01410240(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void gamecore_sub_01410240_0x1410240(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410240(m, c, r); }
void lift_d1::get_base_default_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410460u); e.si(2, nb::get_base_default_direction(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void get_base_default_direction_0x1410460(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_base_default_direction(m, c, r); }
void lift_d1::gamecore_sub_014108C8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14108c8u); e.si(2, nb::gamecore_sub_014108C8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gamecore_sub_014108C8_0x14108c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_014108C8(m, c, r); }
void lift_d1::is_must_reach_normal_default_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a38u); e.si(2, nb::is_must_reach_normal_default_angle(e.i(4), e.i(29))); }
void is_must_reach_normal_default_angle_0x1410a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_must_reach_normal_default_angle(m, c, r); }
void lift_d1::gamecore_sub_01410A90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1410a90u); nb::gamecore_sub_01410A90(e.i(4)); }
void gamecore_sub_01410A90_0x1410a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01410A90(m, c, r); }
#endif
