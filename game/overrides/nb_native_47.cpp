// nb_native_47.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// gamecore_sub_013FBBB0 (0x13fbbb0)
uint64_t gamecore_sub_013FBBB0(gptr<S1105> p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{}, p3{}, p4{}, p5{}, p6{}, p7{}, n22{}, p8{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13fbbf8u);
    w1 = vu.hget(2);
    n8 = slot::CheckSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13fbc04u);
    if (n8 == 0)
    {
        w2 = sx64(n8);
        vu.hset(2, w1);
        r_f0 = x1;
        return w2;
    }
    n9 = slot::GetCollisionDBAttributeAdr(p1, fr, xd, nd, 0x13fbc14u);
    w3 = at<uint64_t>(n9);
    n10 = slot::getGameHardMode(x1, nd, 0x13fbc1cu);
    if (n10 == 0)
    {
        w2 = w3 & 0x100000000000000ull;
        n11 = w2 != 0ull ? 1 : 0;
    }
    else
    {
        w2 = w3 & 0x100000000000000ull;
        n11 = w2 != 0ull ? 0 : 1;
    }
    if (n11 != 0)
    {
        vu.hset(2, w1);
        r_f0 = x1;
        return w2;
    }
    w4 = w3 & 0xc0000000000000ull;
    if (w4 == 0ull)
    {
        w5 = w3 & 0xf80000000ull;
        if (w5 == 0ull)
        {
            w2 = 0xc0000000000000ull;
            vu.hset(2, w1);
            r_f0 = x1;
            return w2;
        }
        if (w5 == 0xd80000000ull)
            n12 = 0;
        else if (w5 == 0xe00000000ull)
            n12 = 1;
        else if (w5 == 0xe80000000ull)
            n12 = 2;
        else if (w5 == 0xf00000000ull)
            n12 = 3;
        else if (w5 == 0xf80000000ull)
            n12 = 4;
        else
        {
            slot::dyn(linkjal<0x13fbd70u>(), g::a_0146b990, 684, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fbd78u);
            n12 = -1;
        }
        tick(8);
        n13 = SCRGetBossWeakPointIndexFromColAttr(w3 & 0xf80000000ull, n7, fr);
        tick(8);
        n14 = chkBossTrigTurnOff(n12, 0, 0, 0, 0, 0, 0, fr, x1);
        w1 = vu.hget(2);
        if (n14 != 0)
        {
            w2 = sx64(n14);
            vu.hset(2, w1);
            r_f0 = x1;
            return w2;
        }
        x2 = 1.0f;
    }
    else
    {
        tick(8);
        n13 = SCRGetBossWeakPointIndexFromColAttr(w4, n7, fr);
        tick(8);
        n15 = SCRGetBossWork(n7, fr);
        tick(8);
        x2 = GetBossPartsDamagePerParts(n15, n13);
        x3 = fin(x2);
        if (0.0f < x3)
        {
            x4 = fin(g::f32_01466c30);
            x2 = x4 + (1.0f - x4) * x3;
        }
        x5 = fin(x2);
        if (x5 < 0.0f)
            x2 = 0.0f;
        else if (1.0f < x5)
            x2 = 1.0f;
        if (fin(x2) == 0.0f)
        {
            n16 = -1;
            x1 = 0.0f;
            goto L_13fc110;
        }
        x1 = 0.0f;
    }
    if (n13 == -1)
        n16 = -1;
    else
    {
        tick(8);
        x6 = SCRGetBossWeakPointAngleFromIndex(n7, n13, fr);
        slot::GetCollisionDBSurfBoundary(fr, p1, fr, xd, nd, 0x13fbdccu);
        p3 = fr;
        x7 = at<float>(p3 + 4);
        x8 = at<float>(p3 + 8);
        x9 = at<float>(p3 + 12);
        x10 = at<float>(p2 + 4);
        x11 = at<float>(p2 + 8);
        at<float>(fr + 16) = vx::sub(at<float>(p3), at<float>(p2));
        at<float>(fr + 20) = vx::sub(x7, x10);
        at<float>(fr + 24) = vx::sub(x8, x11);
        at<float>(fr + 28) = x9;
        x12 = at<float>(fr + 16);
        x13 = at<float>(fr + 20);
        x14 = at<float>(fr + 24);
        x15 = at<float>(fr + 28);
        x16 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x12, x12)), vx::mul(1.0f, vx::mul(x13, x13))), vx::mul(1.0f, vx::mul(x14, x14))));
        at<float>(fr + 32) = vx::mul(x12, x16);
        at<float>(fr + 36) = vx::mul(x13, x16);
        at<float>(fr + 40) = vx::mul(x14, x16);
        at<float>(fr + 44) = x15;
        x17 = vx::add(0.0f, 1.0f);
        x18 = vx::mul(at<float>(fr + 36), at<float>(p2 + 180));
        x19 = vx::mul(at<float>(fr + 40), at<float>(p2 + 184));
        w1 = (uint64_t)(uint32_t)asint(x19) | sx64(asint(at<float>(p2 + 188))) << 32;
        x20 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 32), at<float>(p2 + 176))), vx::mul(x17, x18)), vx::mul(x17, x19))) | 0));
        x21 = fin(x20);
        if (x21 < 0.0f)
            x22 = 0.0f;
        else
            x22 = 1.0f >= x21 ? x20 : 1.0f;
        x23 = fin(x22) - fin(g::f32_01466c28);
        if (x23 < 0.0f)
        {
            x24 = g::f32_01466c28;
            x23 = 0.0f;
        }
        else
        {
            if (1.0f < x23)
                x23 = 1.0f;
            x24 = g::f32_01466c28;
        }
        x25 = fdiv(x23, 1.0f - fin(x24));
        if (x25 < 0.0f)
            x25 = 0.0f;
        else if (1.0f < x25)
            x25 = 1.0f;
        g::f32_01466c44 = fin(x2) * fin(g::f32_01466c20) * x25;
        vu.hset(2, w1);
        n17 = slot::iosGetCosf(fin(x6) * 0.5f * 0.017453292f, x1, nd, 0x13fbf0cu);
        if (fin(x1) > x21)
        {
            w2 = sx64(n17);
            vu.hset(2, w1);
            r_f0 = x1;
            return w2;
        }
        x1 = at<float>(p2 + 192);
        if (x21 < fin(x1))
        {
            w2 = sx64(n17);
            vu.hset(2, w1);
            r_f0 = x1;
            return w2;
        }
        x26 = at<float>(p2 + 16);
        at<float>(p2 + 192) = x20;
        p4 = p2 + 176;
        x27 = at<float>(p4 + 4);
        x28 = at<float>(p4 + 8);
        x29 = at<float>(p4 + 12);
        at<float>(fr + 128) = vx::mul(at<float>(p4), x26);
        at<float>(fr + 132) = vx::mul(x27, x26);
        at<float>(fr + 136) = vx::mul(x28, x26);
        at<float>(fr + 140) = vx::mul(x29, x26);
        x30 = at<float>(p2 + 4);
        x31 = at<float>(p2 + 8);
        x32 = at<float>(p2 + 12);
        x33 = at<float>(fr + 132);
        x34 = at<float>(fr + 136);
        x35 = at<float>(fr + 140);
        at<float>(fr + 128) = vx::add(at<float>(p2), at<float>(fr + 128));
        at<float>(fr + 132) = vx::add(x30, x33);
        at<float>(fr + 136) = vx::add(x31, x34);
        at<float>(fr + 140) = vx::add(x32, x35);
        p5 = fr;
        x36 = vx::sub(at<float>(p5), at<float>(p2));
        x37 = vx::sub(at<float>(p5 + 4), at<float>(p2 + 4));
        x38 = vx::sub(at<float>(p5 + 8), at<float>(p2 + 8));
        x39 = vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x36, x36)), vx::mul(1.0f, vx::mul(x37, x37))), vx::mul(1.0f, vx::mul(x38, x38))));
        x1 = at<float>(p2 + 16);
        if (fin(x1) < x39)
        {
            w2 = sx64(asint(x39));
            vu.hset(2, w1);
            r_f0 = x1;
            return w2;
        }
        tick(8);
        n18 = ClipCollisionDBDoubleSide(fr + 48, p2, fr + 128, p1, fr, x1);
        w1 = vu.hget(2);
        if (n18 == 0)
        {
            w2 = sx64(n18);
            vu.hset(2, w1);
            r_f0 = x1;
            return w2;
        }
        n19 = slot::GetCollisionDBPlane(p1, fr, xd, nd, 0x13fbfb8u);
        p6 = fr + 16;
        x40 = at<float>(p6);
        x41 = at<float>(p6 + 4);
        x42 = at<float>(p6 + 8);
        x43 = at<float>(p6 + 12);
        x44 = vx::mul(x41, x41);
        x45 = vx::mul(x42, x42);
        x46 = at<float>(n19);
        x47 = at<float>(n19 + 4);
        x48 = at<float>(n19 + 8);
        x49 = at<float>(n19 + 12);
        p7 = p2 + 176;
        x50 = at<float>(p7 + 12);
        x51 = vx::add(0.0f, 1.0f);
        x52 = vx::mul(x47, at<float>(p7 + 4));
        x53 = vx::mul(x48, at<float>(p7 + 8));
        x54 = vx::add(vx::add(0.0f, vx::mul(x46, at<float>(p7))), vx::mul(x51, x52));
        x55 = vx::add(x54, vx::mul(x51, x53));
        w1 = (uint64_t)(uint32_t)asint(x53) | sx64(asint(x50)) << 32;
        at<int32_t>(p2 + 20) = 1;
        w6 = w3 & 0xc0000000000000ull;
        at<float>(p2 + 16) = asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x40, x40), x44), x45)) | 0));
        at<float>(p2 + 24) = asfloat((uint32_t)(asint(x55) | 0));
        at<float>(p2 + 28) = x2;
        at<uint64_t>(p2 + 32) = w3;
        at<int32_t>(p2 + 40) = n13;
        if (w6 == 0ull)
        {
            w7 = w3 & 0xf80000000ull;
            if (w7 == 0ull)
            {
                vu.set(20, x46);
                vu.set(21, x47);
                vu.set(22, x48);
                vu.set(23, x49);
                vu.set(24, x55);
                vu.set(25, x52);
                vu.set(26, x53);
                vu.set(27, x50);
                vu.set(28, x51);
                vu.set(29, x44);
                vu.set(30, x45);
                vu.set(31, x43);
                vu.set(128, x54);
                vu.hset(2, w1);
                slot::dyn(linkjal<0x13fc0bcu>(), g::a_0146b9d8, 702, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fc0c4u);
                n20 = -1;
                w1 = vu.hget(2);
            }
            else
            {
                if (w7 == 0xd80000000ull)
                    n21 = 0;
                else if (w7 == 0xe00000000ull)
                    n21 = 1;
                else if (w7 == 0xe80000000ull)
                    n21 = 2;
                else if (w7 == 0xf00000000ull)
                    n21 = 3;
                else if (w7 == 0xf80000000ull)
                    n21 = 4;
                else
                {
                    vu.set(20, x46);
                    vu.set(21, x47);
                    vu.set(22, x48);
                    vu.set(23, x49);
                    vu.set(24, x55);
                    vu.set(25, x52);
                    vu.set(26, x53);
                    vu.set(27, x50);
                    vu.set(28, x51);
                    vu.set(29, x44);
                    vu.set(30, x45);
                    vu.set(31, x43);
                    vu.set(128, x54);
                    vu.hset(2, w1);
                    slot::dyn(linkjal<0x13fc0a4u>(), g::a_0146b990, 684, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fc0acu);
                    w1 = vu.hget(2);
                    n21 = -1;
                }
                n20 = n21 + 3;
            }
            n22 = (int32_t)(n20 < 3);
        }
        else
        {
            n20 = (uint32_t)(w6 >> 54) - 1;
            n22 = (int32_t)(n20 < 3);
        }
        at<int32_t>(p2 + 52) = n20;
        at<int32_t>(p2 + 48) = n22 ^ 1;
        vu.hset(2, w1);
        tick(8);
        p8 = SCRGetBossPartsDamageFromIndex(n7, n13, fr);
        at<float>(p2 + 56) = at<float>(p8 + 52);
        at<float>(p2 + 60) = at<float>(p8 + 56);
        slot::CopyGeometryPointer(p2 + 64, fr + 48, x1, nd, 0x13fc0fcu);
        n16 = p1->p_0000;
        at<int32_t>(p2 + 144) = n16;
        at<int32_t>(p2 + 148) = p1->p_0004;
    }
L_13fc110:;
    w2 = sx64(n16);
    vu.hset(2, w1);
    r_f0 = x1;
    return w2;
}

// gamecore_sub_013FC148 (0x13fc148)
void gamecore_sub_013FC148(int32_t n1, gptr<S8338> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 304;
    uint32_t p2 = g::a_0146ba20;
    uint32_t p3 = fr;
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        const uint64_t w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == g::a_0146bae0)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
    tick(8);
    sprWeaponGetMarkerPos(fr + 208);
    q128 q1 = p1->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    tick(8);
    const int32_t n2 = getSelectWeapon();
    float x1{};
    if (n2 == 2)
        x1 = 1e+02f;
    else
    {
        tick(8);
        x1 = GetAmbientBrightnessOfLayoutObject(n1, fr);
    }
    if (fin(x1) < 0.0f)
        x1 = 0.0f;
    const uint32_t p4 = fr + 208;
    const float x2 = at<float>(p4 + 4);
    const float x3 = at<float>(p4 + 8);
    const float x4 = at<float>(p4 + 12);
    const float x5 = p1->f32_0004;
    const float x6 = p1->f32_0008;
    at<float>(fr + 176) = vusub(fin(at<float>(p4)), fin(p1->f32_0000));
    at<float>(fr + 180) = vusub(fin(x2), fin(x5));
    at<float>(fr + 184) = vusub(fin(x3), fin(x6));
    at<float>(fr + 188) = x4;
    const float x7 = fin(g::f32_01466c04);
    float x8 = fdiv(fin(x1) - x7, fin(g::f32_01466c08) - x7);
    at<float>(fr + 188) = 1.0f;
    if (x8 < 0.0f)
        x8 = 0.0f;
    else if (1.0f < x8)
        x8 = 1.0f;
    const int32_t n3 = at<int32_t>(linked<0x13fc268u, 0x13fc270u>());
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::get_main_particle_effect_lod_from_sheet(n3, xd, nd, 0x13fc27cu);
    const int32_t n5 = slot::get_sub_particle_effect_lod_from_sheet(n3, xd, nd, 0x13fc288u);
    const uint32_t p5 = slot::get_top_particle_effect_from_lod(n4, xd, nd, 0x13fc294u);
    const uint32_t p6 = slot::get_top_particle_effect_from_lod(n5, xd, nd, 0x13fc2a0u);
    const float x9 = fin(at<float>(p6 + 36)) * fin(at<float>(p6 + 60));
    at<float>(fr + 16) = x9 + (fin(at<float>(p5 + 36)) * fin(at<float>(p5 + 60)) - x9) * x8;
    const uint32_t p7 = fr + 176;
    const float x10 = fin(at<float>(p7));
    const float x11 = fin(at<float>(p7 + 4));
    const float x12 = fin(at<float>(p7 + 8));
    const float x13 = at<float>(p7 + 12);
    const float x14 = vuadd(vuadd(vumul(1.0f, vumul(x10, x10)), vumul(1.0f, vumul(x11, x11))), vumul(1.0f, vumul(x12, x12)));
    const float x15 = vursqrt(1.0f, x14);
    const uint32_t p8 = fr + 176;
    at<float>(p8) = vumul(x10, x15);
    at<float>(p8 + 4) = vumul(x11, x15);
    at<float>(p8 + 8) = vumul(x12, x15);
    at<float>(p8 + 12) = x13;
    vu.set(31, x14);
    tick(8);
    GetCollisionDBGroupCallBack(g::a_014658a8, g::a_013fbbb0, fr, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    if (at<int32_t>(fr + 20) != 0)
    {
        float x16{};
        slot::GetCollisionDBSurfBoundary(fr + 128, fr + 144, fr, x16, nd, 0x13fc31cu);
        tick(8);
        ConvertGeometryPointerZNormalMode(fr + 64, fr + 64, x16, fr);
        tick(8);
        boot_weakpoint_effect(fr + 48, 1.0f, at<float>(fr + 56), at<float>(fr + 60), fr);
        tick(8);
        boot_weakpoint_hit_effect(fr + 48, fr);
        const float x17 = g::f32_014657c8;
        const float x18 = g::f32_01466c80;
        const float x19 = g::f32_01466c84;
        const int32_t n6 = at<int32_t>(linked<0x13fc36cu, 0x13fc378u>());
        at<int32_t>(fr + 244) = n6;
        at<int32_t>(fr + 240) = n6;
        at<un64>(fr + 224) = at<un64>(fr + 240);
        if ((float)asint(x19) < fin(x17) - (float)asint(x18))
        {
            tick(8);
            shockRequest(at<int32_t>(fr + 224), fr);
            g::f32_01466c80 = asfloat((uint32_t)toint(g::f32_014657c8));
        }
    }
    const float x20 = fin(g::f32_01466c0c) * 0.01745329f;
    tick(8);
    gamecore_sub_013FB9D8(fr, fdiv((1.0f - (fin(at<float>(fr + 192)) + 1.0f) * 0.5f) * 3.1415925f - x20, fin(g::f32_01466c10) * 0.01745329f - x20), x1, fr);
}

// gamecore_sub_013FC450 (0x13fc450)
uint64_t gamecore_sub_013FC450(gptr<S1105> p1, uint32_t p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p3{}, n19{}, p4{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    uint64_t w2{}, w1{}, w3{}, w4{}, w5{}, w6{};
    n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13fc488u);
    n8 = slot::CheckSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x13fc494u);
    if (n8 == 0)
    {
        r_f0 = x1;
        return sx64(n8);
    }
    n9 = slot::GetCollisionDBAttributeAdr(p1, fr, xd, nd, 0x13fc4a4u);
    w2 = at<uint64_t>(n9);
    n10 = slot::getGameHardMode(x1, nd, 0x13fc4acu);
    if (n10 == 0)
    {
        w1 = w2 & 0x100000000000000ull;
        n11 = w1 != 0ull ? 1 : 0;
    }
    else
    {
        w1 = w2 & 0x100000000000000ull;
        n11 = w1 != 0ull ? 0 : 1;
    }
    if (n11 != 0)
    {
        r_f0 = x1;
        return w1;
    }
    w3 = w2 & 0xc0000000000000ull;
    if (w3 == 0ull)
    {
        w4 = w2 & 0xf80000000ull;
        if (w4 == 0ull)
        {
            r_f0 = x1;
            return 0xc0000000000000ull;
        }
        if (w4 == 0xd80000000ull)
            n12 = 0;
        else if (w4 == 0xe00000000ull)
            n12 = 1;
        else if (w4 == 0xe80000000ull)
            n12 = 2;
        else if (w4 == 0xf00000000ull)
            n12 = 3;
        else if (w4 == 0xf80000000ull)
            n12 = 4;
        else
        {
            slot::dyn(linkjal<0x13fc600u>(), g::a_0146b990, 684, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fc608u);
            n12 = -1;
        }
        tick(8);
        n13 = SCRGetBossWeakPointIndexFromColAttr(w2 & 0xf80000000ull, n7, fr);
        tick(8);
        n14 = chkBossTrigTurnOff(n12, 0, 0, 0, 0, 0, 0, fr, x1);
        if (n14 != 0)
        {
            r_f0 = x1;
            return sx64(n14);
        }
        x2 = 1.0f;
    }
    else
    {
        tick(8);
        n13 = SCRGetBossWeakPointIndexFromColAttr(w3, n7, fr);
        tick(8);
        n15 = SCRGetBossWork(n7, fr);
        tick(8);
        x2 = GetBossPartsDamagePerParts(n15, n13);
        x3 = fin(x2);
        if (0.0f < x3)
        {
            x4 = fin(g::f32_01466c30);
            x2 = x4 + (1.0f - x4) * x3;
        }
        x5 = fin(x2);
        if (x5 < 0.0f)
            x2 = 0.0f;
        else if (1.0f < x5)
            x2 = 1.0f;
        if (fin(x2) == 0.0f)
        {
            n16 = -1;
            x1 = 0.0f;
            goto L_13fc7b4;
        }
        x1 = 0.0f;
    }
    if (n13 == -1)
        n16 = -1;
    else
    {
        slot::GetCollisionDBSurfBoundary(fr, p1, fr, xd, nd, 0x13fc64cu);
        at<float>(fr + 12) = 1.0f;
        p3 = fr;
        x6 = at<float>(p3);
        x7 = at<float>(p3 + 4);
        x8 = at<float>(p3 + 8);
        x9 = at<float>(p3 + 12);
        x10 = at<float>(p2);
        x11 = at<float>(p2 + 4);
        x12 = at<float>(p2 + 8);
        x13 = at<float>(p2 + 12);
        x14 = vx::sub(x6, x10);
        x15 = vx::sub(x7, x11);
        x16 = vx::sub(x8, x12);
        x17 = vx::mul(x14, x14);
        x18 = vx::mul(x15, x15);
        x19 = vx::mul(x16, x16);
        x20 = vx::add(vx::mul(1.0f, x17), vx::mul(1.0f, x18));
        x21 = vx::add(x20, vx::mul(1.0f, x19));
        x22 = vx::sqrt(x21);
        x1 = at<float>(p2 + 16);
        if (x22 >= fin(x1))
        {
            r_f0 = x1;
            return sx64(asint(x22));
        }
        w5 = w2 & 0xc0000000000000ull;
        at<int32_t>(p2 + 20) = 1;
        at<float>(p2 + 16) = x22;
        at<float>(p2 + 28) = x2;
        at<int32_t>(p2 + 24) = 0;
        at<uint64_t>(p2 + 32) = w2;
        at<int32_t>(p2 + 40) = n13;
        if (w5 == 0ull)
        {
            w6 = w2 & 0xf80000000ull;
            if (w6 == 0ull)
            {
                vu.set(132, x22);
                vu.set(20, x6);
                vu.set(21, x7);
                vu.set(22, x8);
                vu.set(23, x9);
                vu.set(24, x10);
                vu.set(25, x11);
                vu.set(26, x12);
                vu.set(27, x13);
                vu.set(28, x17);
                vu.set(29, x18);
                vu.set(30, x19);
                vu.set(31, x21);
                vu.set(131, x20);
                slot::dyn(linkjal<0x13fc75cu>(), g::a_0146b9d8, 702, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fc764u);
                n17 = -1;
            }
            else
            {
                if (w6 == 0xd80000000ull)
                    n18 = 0;
                else if (w6 == 0xe00000000ull)
                    n18 = 1;
                else if (w6 == 0xe80000000ull)
                    n18 = 2;
                else if (w6 == 0xf00000000ull)
                    n18 = 3;
                else if (w6 == 0xf80000000ull)
                    n18 = 4;
                else
                {
                    vu.set(132, x22);
                    vu.set(20, x6);
                    vu.set(21, x7);
                    vu.set(22, x8);
                    vu.set(23, x9);
                    vu.set(24, x10);
                    vu.set(25, x11);
                    vu.set(26, x12);
                    vu.set(27, x13);
                    vu.set(28, x17);
                    vu.set(29, x18);
                    vu.set(30, x19);
                    vu.set(31, x21);
                    vu.set(131, x20);
                    slot::dyn(linkjal<0x13fc744u>(), g::a_0146b990, 684, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13fc74cu);
                    n18 = -1;
                }
                n17 = n18 + 3;
            }
            n19 = (int32_t)(n17 < 3);
        }
        else
        {
            n17 = (uint32_t)(w5 >> 54) - 1;
            n19 = (int32_t)(n17 < 3);
        }
        at<int32_t>(p2 + 52) = n17;
        at<int32_t>(p2 + 48) = n19 ^ 1;
        tick(8);
        p4 = SCRGetBossPartsDamageFromIndex(n7, n13, fr);
        at<float>(p2 + 56) = at<float>(p4 + 52);
        at<float>(p2 + 60) = at<float>(p4 + 56);
        tick(8);
        x1 = GetGeometryPointerWithCollisionDBDataGlobalPoint(p2 + 64, p1, fr, fr);
        n16 = p1->p_0000;
        at<int32_t>(p2 + 144) = n16;
        at<int32_t>(p2 + 148) = p1->p_0004;
    }
L_13fc7b4:;
    r_f0 = x1;
    return sx64(n16);
}

// gamecore_sub_013FC7E0 (0x13fc7e0)
void gamecore_sub_013FC7E0(gptr<S8342> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 464;
    tick(8);
    lib::memset(fr + 208, 0, 208);
    at<float>(fr + 224) = g::f32_01466cf8;
    uint32_t p2 = fr + 208;
    uint32_t p3 = fr;
    uint64_t w3{};
    for (;;)
    {
        tick(32);
        const uint64_t w1 = at<uint64_t>(p2 + 8);
        const uint64_t w2 = at<uint64_t>(p2 + 16);
        w3 = at<uint64_t>(p2 + 24);
        at<uint64_t>(p3) = at<uint64_t>(p2);
        at<uint64_t>(p3 + 8) = w1;
        at<uint64_t>(p3 + 16) = w2;
        at<uint64_t>(p3 + 24) = w3;
        if (p2 + 32 == fr + 400)
            break;
        p2 += 32;
        p3 += 32;
    }
    q128 q1 = p1->q_0000;
    const uint64_t w4 = at<uint64_t>(p2 + 32);
    const uint64_t w5 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = w4;
    at<uint64_t>(p3 + 40) = w5;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    tick(8);
    GetCollisionDBGroupCallBack(g::a_014658a8, g::a_013fc450, fr, (uint32_t)w3, (uint32_t)w4, (uint32_t)w5, 0, 0, fr);
    uint32_t nd{};
    float xd{};
    if (at<int32_t>(fr + 20) == 0)
    {
        const float x1 = fin(g::f32_01466cf4);
        float x2 = fdiv(0.0f - x1, fin(g::f32_01466cf8) - x1);
        if (x2 < 0.0f)
            x2 = 0.0f;
        else if (1.0f < x2)
            x2 = 1.0f;
        if (g::i32_01466d00 != 0)
        {
            slot::SetGeometryPointerGlobalState(g::i32_01466d04 + 208, 18843536, 18843552, xd, nd, 0x13fc9d8u);
            slot::set_npe_blend_ratio_particle_emitter(g::i32_01466d00, 1.0f - (1.0f - x2) * 0.0f, fr, xd, nd, 0x13fc9ecu);
        }
        return;
    }
    const float x3 = fin(g::f32_01466cf4);
    float x4 = fdiv(fin(at<float>(fr + 16)) - x3, fin(g::f32_01466cf8) - x3);
    const float x5 = at<float>(fr + 28);
    if (x4 < 0.0f)
        x4 = 0.0f;
    else if (1.0f < x4)
        x4 = 1.0f;
    float x6 = 1.0f - x4;
    const float x7 = x6 * fin(x5);
    if (g::i32_01466d00 != 0)
    {
        slot::SetGeometryPointerGlobalState(g::i32_01466d04 + 208, 18843536, 18843552, xd, nd, 0x13fc918u);
        slot::set_npe_blend_ratio_particle_emitter(g::i32_01466d00, 1.0f - x7, fr, x6, nd, 0x13fc92cu);
    }
    tick(8);
    ConvertGeometryPointerZNormalMode(fr + 64, fr + 64, x6, fr);
    tick(8);
    boot_weakpoint_effect(fr + 48, x7, at<float>(fr + 56), at<float>(fr + 60), fr);
}

// gamecore_sub_013FCA10 (0x13fca10)
int32_t gamecore_sub_013FCA10(gptr<S8343> p1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, xd{};
    int32_t n1{}, n2{}, n3{};
    uint32_t p2{}, nd{};
    x1 = g::f32_01466d08;
    x2 = fin(p1->f32_0008);
    x3 = p1->f32_0004;
    x4 = fin(x3);
    n1 = at<int32_t>(linked<0x13fca34u, 0x13fca5cu>());
    at<int32_t>(fr + 16) = at<int32_t>(linked<0x13fca2cu, 0x13fca58u>());
    at<int32_t>(fr + 20) = n1;
    at<un64>(fr) = at<un64>(fr + 16);
    x5 = x2 + (x4 - x2) * fin(x1);
    x6 = x5 - x4;
    p1->f32_0008 = x5;
    if (x6 >= 0.0f)
    {
        if (x6 >= 0.01f)
        {
            n2 = 0;
            goto L_13fcad0;
        }
        p1->f32_0008 = x3;
    }
    else
    {
        if (-0.01f >= x6)
        {
            n2 = 0;
            goto L_13fcad0;
        }
        p1->f32_0008 = x3;
    }
    n2 = 1;
L_13fcad0:;
    p2 = (uint32_t)p1 + 96;
    n3 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p2) != 0)
        {
            slot::CopyGeometryPointer(at<int32_t>(p2 + 4) + 208, (uint32_t)p1 + 16, xd, nd, 0x13fcb04u);
            slot::set_npe_blend_ratio_particle_emitter(at<int32_t>(p2), 1.0f - fin(p1->f32_0008), fr, xd, nd, 0x13fcb18u);
        }
        if (n3 - 1 < 0)
            return n2;
        p2 += 8;
        n3 -= 1;
    }
}

// gamecore_sub_013FCB50 (0x13fcb50)
int32_t gamecore_sub_013FCB50(gptr<S8343> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    const int32_t n1 = p1->i32_0000;
    p1->f32_000c = g::f32_014657c8;
    uint32_t nd{};
    float xd{};
    if (n1 != 0)
    {
        do
        {
            tick(32);
            tick(8);
            const int32_t n2 = gamecore_sub_013FCA10(p1, fr);
            if (n2 == 0)
            {
                const float x1 = g::f32_014657c8;
                p1->f32_000c = x1;
            }
            else if (fin(p1->f32_0004) != 0.0f)
            {
                const float x2 = g::f32_014657c8;
                if (fin(g::f32_01466d0c) < fin(x2) - fin(p1->f32_000c))
                    p1->i32_0004 = 0;
            }
            else
                p1->i32_0000 = 0;
            slot::scrRun(fr, xd, nd, 0x13fcbecu);
        } while (p1->i32_0000 != 0);
    }
    const int32_t n3 = at<int32_t>(linked<0x13fcbfcu, 0x13fcc08u>());
    at<int32_t>(fr + 16) = at<int32_t>(linked<0x13fcbf8u, 0x13fcc00u>());
    at<int32_t>(fr + 20) = n3;
    at<un64>(fr) = at<un64>(fr + 16);
    int32_t n4 = (uint32_t)p1 + 96;
    int32_t n5 = fr;
    int32_t n6 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(n4) != 0)
        {
            const int32_t n7 = slot::get_particle_effect_id_from_sheet(at<int32_t>(n5), xd, nd, 0x13fcc44u);
            const int32_t n8 = slot::is_loop_particle(n7, fr, xd, nd, 0x13fcc4cu);
            if (n8 != 0)
            {
                slot::get_particle_effect_id_from_sheet(at<int32_t>(n5), xd, nd, 0x13fcc5cu);
                slot::end_particle_emitter(at<int32_t>(n4), 0, fr, xd, nd, 0x13fcc6cu);
            }
        }
        if (n6 - 1 < 0)
            break;
        n4 += 8;
        n5 += 4;
        n6 -= 1;
    }
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    const float x3 = g::f32_014657c8;
    p1->f32_000c = x3;
    int32_t n9 = 1;
    uint32_t p2 = (uint32_t)p1 + 96;
    for (;;)
    {
        tick(32);
        at<int32_t>(p2) = 0;
        at<int32_t>(p2 + 4) = 0;
        if (n9 - 1 < 0)
        {
            r_f0 = x3;
            return g::a_01465650;
        }
        n9 -= 1;
        p2 += 8;
    }
}

// gamecore_sub_013FCCE0 (0x13fcce0)
void gamecore_sub_013FCCE0(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465900, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13fcd20u);
    if (n8 == 0)
        return;
    const uint32_t p2 = slot::GetCharacterClass(n8, xd, nd, 0x13fcd30u);
    const int32_t n9 = at<int32_t>(linked<0x13fcd34u, 0x13fcd38u>());
    const int32_t n10 = slot::get_main_particle_effect_lod_from_sheet(n9, xd, nd, 0x13fcd44u);
    const int32_t n11 = slot::get_sub_particle_effect_lod_from_sheet(n9, xd, nd, 0x13fcd50u);
    const uint32_t p3 = slot::get_top_particle_effect_from_lod(n10, xd, nd, 0x13fcd5cu);
    const uint32_t p4 = slot::get_top_particle_effect_from_lod(n11, xd, nd, 0x13fcd68u);
    const float x2 = at<float>(p3 + 36);
    const float x3 = at<float>(p3 + 60);
    const float x4 = fin(at<float>(p4 + 36)) * fin(at<float>(p4 + 60));
    q128 q1 = at<q128>(n1);
    at<q128>(fr + 16) = q1;
    const float x5 = x4 + (fin(x2) * fin(x3) - x4) * fin(x1);
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = at<float>(fr + 28);
    const float x10 = vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8)));
    const float x11 = vursqrt(1.0f, x10);
    at<float>(fr + 16) = vumul(x6, x11);
    at<float>(fr + 20) = vumul(x7, x11);
    at<float>(fr + 24) = vumul(x8, x11);
    at<float>(fr + 28) = x9;
    const float x12 = at<float>(fr + 20);
    const float x13 = at<float>(fr + 24);
    const float x14 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x5);
    at<float>(fr + 20) = vumul(fin(x12), x5);
    at<float>(fr + 24) = vumul(fin(x13), x5);
    at<float>(fr + 28) = x14;
    const float x15 = at<float>(fr + 20);
    const float x16 = at<float>(fr + 24);
    const float x17 = at<float>(fr + 28);
    const float x18 = p1->f32_0004;
    const float x19 = p1->f32_0008;
    at<float>(fr + 16) = vuadd(fin(at<float>(fr + 16)), fin(p1->f32_0000));
    at<float>(fr + 20) = vuadd(fin(x15), fin(x18));
    at<float>(fr + 24) = vuadd(fin(x16), fin(x19));
    at<float>(fr + 28) = x17;
    at<float>(fr + 28) = 1.0f;
    vu.hset(2, q1.hi);
    const int32_t n12 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13fcdf4u);
    const int32_t n13 = at<int16_t>(p2 + 880);
    const int32_t n14 = at<int32_t>(p2 + 3640);
    at<int32_t>(fr) = n12;
    vu.set(31, x10);
    const int32_t n15 = slot::ClipCollisionDirectCallBack(18843584, p1, fr + 16, n14 + (n13 << 2), g::a_013ff3a0, 0, 0, g::a_013ff3b0, fr, xd, nd, 0x13fce38u);
    if (n15 == 0)
        return;
    tick(8);
    const uint64_t w1 = charrootdyn_getCollisionAttribute(18843584, fr);
    g::u64_01466c78 = w1;
    tick(8);
    const int32_t n16 = GetGeometryPointerSurfacePlane(18843584, fr);
    q128 q2 = at<q128>(n16);
    const float x20 = fin(g::f32_01466d10);
    at<q128>(fr + 32) = q2;
    const float x21 = at<float>(fr + 36);
    const float x22 = at<float>(fr + 40);
    const float x23 = at<float>(fr + 44);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 32)), x20);
    at<float>(fr + 52) = vumul(fin(x21), x20);
    at<float>(fr + 56) = vumul(fin(x22), x20);
    at<float>(fr + 60) = x23;
    const float x24 = g::f32_011f8804;
    const float x25 = g::f32_011f8808;
    const float x26 = g::f32_011f880c;
    const float x27 = at<float>(fr + 52);
    const float x28 = at<float>(fr + 56);
    g::f32_011f8800 = vuadd(fin(g::f32_011f8800), fin(at<float>(fr + 48)));
    g::f32_011f8804 = vuadd(fin(x24), fin(x27));
    g::f32_011f8808 = vuadd(fin(x25), fin(x28));
    g::f32_011f880c = x26;
    vu.hset(3, q2.hi);
    slot::GetQuaternionByAxisDirZY(fr + 64, fr + 32, g::a_01466bd0, fr, xd, nd, 0x13fceacu);
    float x29 = vu.get(31);
    slot::SetGeometryPointerGlobalState(18843584, fr + 64, 18843648, xd, nd, 0x13fcec0u);
    uint64_t w2 = vu.hget(2);
    uint64_t w3 = vu.hget(3);
    if (g::i32_011f87b0 != 0)
    {
        const float x30 = g::f32_011f87b4;
        if (fin(x30) <= 1.0f)
            g::f32_011f87b4 = 1.0f;
        return;
    }
    const int32_t n17 = at<int32_t>(linked<0x13fced0u, 0x13fcedcu>());
    at<int32_t>(fr + 96) = at<int32_t>(linked<0x13fceccu, 0x13fced4u>());
    at<int32_t>(fr + 100) = n17;
    g::i32_011f87b0 = 1;
    at<un64>(fr + 80) = at<un64>(fr + 96);
    g::f32_011f87b4 = 1.0f;
    uint32_t p5 = 18843664;
    int32_t n18 = fr + 80;
    int32_t n19 = 1;
    for (;;)
    {
        tick(32);
        if (at<int32_t>(p5) == 0)
        {
            const int32_t n20 = at<int32_t>(n18);
            vu.hset(2, w2);
            vu.hset(3, w3);
            const int32_t n21 = slot::get_particle_effect_id_from_sheet(n20, xd, nd, 0x13fcf24u);
            vu.set(31, x29);
            const int32_t n22 = slot::boot_particle_emitter(n21, 18843584, g::a_013ff398, 18843568, fr, xd, nd, 0x13fcf38u);
            x29 = vu.get(31);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
            at<int32_t>(p5) = n22;
            const int32_t n23 = slot::get_particle_emitter_from_emitter_id(n22, xd, nd, 0x13fcf44u);
            at<int32_t>(p5 + 4) = n23;
        }
        if (n19 - 1 < 0)
            break;
        p5 += 8;
        n18 += 4;
        n19 -= 1;
    }
    tick(8);
    gcCreateScriptObj(g::a_013fcb50, 18843568, g::a_001e0c88, 8192, 0, 8, fr, xd);
}

// gamecore_sub_013FCFC8 (0x13fcfc8)
void gamecore_sub_013FCFC8(int32_t n1, gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    tick(8);
    const int32_t n2 = bossStatGetActiveBoss();
    if (n2 == 0)
        return;
    tick(8);
    const int32_t n3 = getSelectWeapon();
    float x1{};
    if (n3 == 2)
        x1 = 1e+02f;
    else
    {
        tick(8);
        x1 = GetAmbientBrightnessOfLayoutObject(n1, fr);
    }
    if (fin(x1) < 0.0f)
        x1 = 0.0f;
    const float x2 = fin(x1);
    tick(8);
    bossStatGetBossCloudPos(fr + 16, n2);
    const float x3 = at<float>(fr + 20);
    const float x4 = at<float>(fr + 24);
    const float x5 = at<float>(fr + 28);
    const float x6 = p1->f32_0004;
    const float x7 = p1->f32_0008;
    at<float>(fr + 16) = vusub(fin(at<float>(fr + 16)), fin(p1->f32_0000));
    at<float>(fr + 20) = vusub(fin(x3), fin(x6));
    at<float>(fr + 24) = vusub(fin(x4), fin(x7));
    at<float>(fr + 28) = x5;
    const float x8 = fin(at<float>(fr + 16));
    const float x9 = fin(at<float>(fr + 20));
    const float x10 = fin(at<float>(fr + 24));
    const float x11 = at<float>(fr + 28);
    const float x12 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x8, x8)), vumul(1.0f, vumul(x9, x9))), vumul(1.0f, vumul(x10, x10))));
    at<float>(fr + 16) = vumul(x8, x12);
    at<float>(fr + 20) = vumul(x9, x12);
    at<float>(fr + 24) = vumul(x10, x12);
    at<float>(fr + 28) = x11;
    tick(8);
    sprWeaponGetMarkerPos(fr + 48);
    const float x13 = at<float>(fr + 52);
    const float x14 = at<float>(fr + 56);
    const float x15 = at<float>(fr + 60);
    const float x16 = p1->f32_0004;
    const float x17 = p1->f32_0008;
    const uint32_t p2 = fr;
    at<float>(p2) = vusub(fin(at<float>(fr + 48)), fin(p1->f32_0000));
    at<float>(p2 + 4) = vusub(fin(x13), fin(x16));
    at<float>(p2 + 8) = vusub(fin(x14), fin(x17));
    at<float>(p2 + 12) = x15;
    const uint32_t p3 = fr;
    const float x18 = fin(at<float>(p3));
    const float x19 = fin(at<float>(p3 + 4));
    const float x20 = fin(at<float>(p3 + 8));
    const float x21 = at<float>(p3 + 12);
    const float x22 = vuadd(vuadd(vumul(1.0f, vumul(x18, x18)), vumul(1.0f, vumul(x19, x19))), vumul(1.0f, vumul(x20, x20)));
    const float x23 = vursqrt(1.0f, x22);
    const uint32_t p4 = fr;
    at<float>(p4) = vumul(x18, x23);
    at<float>(p4 + 4) = vumul(x19, x23);
    at<float>(p4 + 8) = vumul(x20, x23);
    at<float>(p4 + 12) = x21;
    vu.set(31, x22);
    uint32_t nd{};
    float xd{};
    slot::GetQuaternionByAxisDirZY(fr + 32, fr, g::a_01466bd0, fr, xd, nd, 0x13fd0e0u);
    const uint32_t p5 = fr;
    const float x24 = vuadd(0.0f, 1.0f);
    const float x25 = vumul(fin(at<float>(p5 + 4)), fin(at<float>(fr + 20)));
    float x26 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p5)), fin(at<float>(fr + 16)))), vumul(x24, x25)), vumul(x24, vumul(fin(at<float>(p5 + 8)), fin(at<float>(fr + 24)))))) | 0));
    const float x27 = fin(x26);
    const uint32_t p6 = fr;
    const float x28 = vuadd(0.0f, 1.0f);
    const float x29 = vumul(fin(at<float>(p6 + 4)), fin(at<float>(fr + 20)));
    const float x30 = vumul(fin(at<float>(p6 + 8)), fin(at<float>(fr + 24)));
    const uint64_t w1 = (uint64_t)(uint32_t)asint(x30) | sx64(asint(at<float>(fr + 28))) << 32;
    const float x31 = fin(g::f32_01466bf0) * 0.01745329f;
    float x32 = fdiv((1.0f - (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p6)), fin(at<float>(fr + 16)))), vumul(x28, x29)), vumul(x28, x30))) | 0))) + 1.0f) * 0.5f) * 3.1415925f - x31, fin(g::f32_01466bf4) * 0.01745329f - x31);
    if (x32 < 0.0f)
        x32 = 0.0f;
    else if (1.0f < x32)
        x32 = 1.0f;
    const float x33 = fin(g::f32_01466be0);
    float x34 = fdiv(x2 - x33, fin(g::f32_01466be4) - x33);
    if (x34 < 0.0f)
        x34 = 0.0f;
    else if (1.0f < x34)
        x34 = 1.0f;
    const float x35 = fin(g::f32_01466be8);
    float x36 = fdiv(x2 - x35, fin(g::f32_01466bec) - x35);
    const int32_t n4 = linkhi<0x13fd230u>();
    uint32_t n5{};
    if (x36 < 0.0f)
    {
        n5 = n4;
        x36 = 0.0f;
    }
    else if (1.0f >= x36)
        n5 = n4;
    else
    {
        n5 = linkhi<0x13fd24cu>();
        x36 = 1.0f;
    }
    const int32_t n6 = at<int32_t>(n5 + linklo<0x13fd250u>());
    vu.hset(2, w1);
    const int32_t n7 = slot::get_main_particle_effect_lod_from_sheet(n6, xd, nd, 0x13fd25cu);
    const int32_t n8 = slot::get_sub_particle_effect_lod_from_sheet(n6, xd, nd, 0x13fd268u);
    slot::get_top_particle_effect_from_lod(n7, xd, nd, 0x13fd274u);
    slot::get_top_particle_effect_from_lod(n8, xd, nd, 0x13fd27cu);
    if (x27 < 0.0f)
        x26 = 0.0f;
    else if (1.0f < x27)
        x26 = 1.0f;
    float x37 = fin(x26) - fin(g::f32_01466c28);
    float x38{};
    if (x37 < 0.0f)
    {
        x38 = g::f32_01466c28;
        x37 = 0.0f;
    }
    else
    {
        if (1.0f < x37)
            x37 = 1.0f;
        x38 = g::f32_01466c28;
    }
    float x39 = fdiv(x37, 1.0f - fin(x38));
    if (x39 < 0.0f)
        x39 = 0.0f;
    else if (1.0f < x39)
        x39 = 1.0f;
    const float x40 = fin(g::f32_01466c70);
    const float x41 = g::f32_01466c74;
    g::f32_01466c44 = fin(g::f32_01466c20) * x39;
    vu.hset(2, w1);
    tick(8);
    gamecore_sub_013FACE0(fdiv(x32 - x40, fin(x41) - x40), x36);
    tick(8);
    gamecore_sub_013FB270(fr + 32, p1, 0, x32 * fin(g::f32_01466bf8), x34, x36, fr);
    if (x32 >= 0.01f)
        g::f32_01466d28 = 1.0f;
    else
    {
        tick(8);
        gamecore_sub_013FCCE0(p1, fr, 0, 0, 0, 0, 0, 0, x36, fr);
        if (0.01f > fin(g::f32_01466d28))
            g::f32_01466d28 = x32;
        else if (fin(g::f32_01466c34) >= x36)
            g::f32_01466d28 = x32;
        else
        {
            const float x42 = g::f32_014657c8;
            const float x43 = g::f32_01466c88;
            const float x44 = g::f32_01466c8c;
            const int32_t n9 = at<int32_t>(linked<0x13fd3f4u, 0x13fd400u>());
            at<int32_t>(fr + 84) = n9;
            at<int32_t>(fr + 80) = n9;
            at<un64>(fr + 64) = at<un64>(fr + 80);
            if ((float)asint(x44) >= fin(x42) - (float)asint(x43))
                g::f32_01466d28 = x32;
            else
            {
                tick(8);
                shockRequest(at<int32_t>(fr + 68), fr);
                g::f32_01466c88 = asfloat((uint32_t)toint(g::f32_014657c8));
                g::f32_01466d28 = x32;
            }
        }
    }
}

// nico_swordstart (0x13fd488)
void nico_swordstart(uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(41);
    float x4 = vu.get(42);
    float x5 = vu.get(43);
    const uint32_t fr = sp - 272;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n11{}, n12{}, n10{}, n7{}, n13{}, n9{}, n8{}, n14{}, n15{}, n16{}, n23{}, n24{}, n22{}, n17{}, n19{}, n20{}, n18{}, n21{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{};
    q128 q1{}, q2{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x13fd4ccu);
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13fd4e0u);
    w1 = g::u64_0146bb10;
    at<uint64_t>(fr + 40) = g::u64_0146bb18;
    at<uint64_t>(fr + 32) = w1;
    tick(8);
    lib::memset(fr + 48, 0, 16);
    w2 = vu.hget(2);
    w3 = vu.hget(3);
    w4 = g::u64_0146bb20;
    at<uint64_t>(fr + 72) = g::u64_0146bb28;
    at<uint64_t>(fr + 64) = w4;
    at<float>(fr + 60) = 1.0f;
    at<int32_t>(fr + 144) = p1 + 192;
    for (;;)
    {
        tick(32);
        n2 = g::i32_014657fc;
        g::u64_01466c78 = 0ull;
        if (n2 == 0)
        {
            vu.hset(2, w2);
            vu.hset(3, w3);
            vu.set(31, x1);
            vu.set(35, x2);
            vu.set(41, x3);
            vu.set(42, x4);
            vu.set(43, x5);
            tick(8);
            nico_weaponUpdateGeometry(p1, fr);
            x1 = vu.get(31);
            x2 = vu.get(35);
            x3 = vu.get(41);
            x4 = vu.get(42);
            x5 = vu.get(43);
            slot::FlushCollisionWork(n1, fr, xd, nd, 0x13fd57cu);
            w2 = vu.hget(2);
            w3 = vu.hget(3);
        }
        vu.hset(2, w2);
        vu.hset(3, w3);
        tick(8);
        n3 = isSeamlessStage();
        if (n3 == 0)
        {
            w5 = w2;
            w6 = w3;
            x6 = x1;
            x7 = x2;
            x8 = x3;
            x9 = x4;
            x10 = x5;
        }
        else
        {
            p2 = at<int32_t>(p1 + 344);
            x11 = fin(at<float>(fr + 64));
            x12 = fin(at<float>(fr + 68));
            x13 = fin(at<float>(fr + 72));
            x14 = fin(at<float>(fr + 76));
            x15 = at<float>(p2 + 4);
            x16 = at<float>(p2 + 8);
            x17 = at<float>(p2 + 12);
            x18 = at<float>(p2 + 20);
            x19 = at<float>(p2 + 24);
            x20 = at<float>(p2 + 28);
            x21 = at<float>(p2 + 36);
            x22 = at<float>(p2 + 40);
            x23 = at<float>(p2 + 44);
            x24 = at<float>(p2 + 52);
            x25 = at<float>(p2 + 56);
            x26 = at<float>(p2 + 60);
            g::f32_011f87a0 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p2)), x11), vumul(fin(at<float>(p2 + 16)), x12)), vumul(fin(at<float>(p2 + 32)), x13)), vumul(fin(at<float>(p2 + 48)), x14));
            g::f32_011f87a4 = vuadd(vuadd(vuadd(vumul(fin(x15), x11), vumul(fin(x18), x12)), vumul(fin(x21), x13)), vumul(fin(x24), x14));
            g::f32_011f87a8 = vuadd(vuadd(vuadd(vumul(fin(x16), x11), vumul(fin(x19), x12)), vumul(fin(x22), x13)), vumul(fin(x25), x14));
            g::f32_011f87ac = vuadd(vuadd(vuadd(vumul(fin(x17), x11), vumul(fin(x20), x12)), vumul(fin(x23), x13)), vumul(fin(x26), x14));
            tick(8);
            GetQuaternionFromMatrix(18843536, at<int32_t>(p1 + 344), fr);
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 80, -32768, g::a_001e0fa0, fr, xd, nd, 0x13fd5e0u);
            p3 = 18843536;
            x27 = fin(at<float>(p3));
            x28 = fin(at<float>(p3 + 4));
            x29 = fin(at<float>(p3 + 8));
            x30 = fin(at<float>(p3 + 12));
            x31 = fin(at<float>(fr + 80));
            x32 = fin(at<float>(fr + 84));
            x33 = fin(at<float>(fr + 88));
            x34 = fin(at<float>(fr + 92));
            p4 = 18843536;
            at<float>(p4) = vuadd(vuadd(vumul(x31, x30), vumul(x27, x34)), vusub(vumul(x32, x29), vumul(x28, x33)));
            at<float>(p4 + 4) = vuadd(vuadd(vumul(x32, x30), vumul(x28, x34)), vusub(vumul(x33, x27), vumul(x29, x31)));
            at<float>(p4 + 8) = vuadd(vuadd(vumul(x33, x30), vumul(x29, x34)), vusub(vumul(x31, x28), vumul(x27, x32)));
            at<float>(p4 + 12) = vusub(vumul(x30, x34), vuadd(vuadd(vumul(x27, x31), vumul(x28, x32)), vumul(x29, x33)));
            slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 96, -32768, g::a_001e0fc0, fr, xd, nd, 0x13fd62cu);
            p5 = 18843536;
            x35 = fin(at<float>(p5));
            x36 = fin(at<float>(p5 + 4));
            x37 = fin(at<float>(p5 + 8));
            x38 = fin(at<float>(p5 + 12));
            x39 = fin(at<float>(fr + 96));
            x40 = fin(at<float>(fr + 100));
            x41 = fin(at<float>(fr + 104));
            x42 = fin(at<float>(fr + 108));
            p6 = 18843536;
            at<float>(p6) = vuadd(vuadd(vumul(x39, x38), vumul(x35, x42)), vusub(vumul(x40, x37), vumul(x36, x41)));
            at<float>(p6 + 4) = vuadd(vuadd(vumul(x40, x38), vumul(x36, x42)), vusub(vumul(x41, x35), vumul(x37, x39)));
            at<float>(p6 + 8) = vuadd(vuadd(vumul(x41, x38), vumul(x37, x42)), vusub(vumul(x39, x36), vumul(x35, x40)));
            at<float>(p6 + 12) = vusub(vumul(x38, x42), vuadd(vuadd(vumul(x35, x39), vumul(x36, x40)), vumul(x37, x41)));
            tick(8);
            SetGeometryPointerNodePosState(18843472, n1, 0, g::a_001e0f40, g::a_001e0fd0);
            w7 = vu.hget(2);
            w8 = vu.hget(3);
            if (g::i32_01466c94 != 0 || g::i32_01466c90 != 0)
            {
                q1 = at<q128>(fr + 16);
                q2 = g::q_014659b0;
                at<q128>(fr + 112) = q1;
                at<q128>(fr + 128) = q2;
                x43 = at<float>(fr + 136);
                x44 = at<float>(fr + 132);
                at<float>(fr + 120) = fin(at<float>(fr + 120)) + fin(at<float>(fr + 116));
                at<float>(fr + 136) = fin(x43) + fin(x44);
                p7 = fr + 112;
                x45 = fin(at<float>(p7));
                x46 = fin(at<float>(p7 + 4));
                x47 = fin(at<float>(p7 + 8));
                x48 = at<float>(p7 + 12);
                x49 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x45, x45)), vumul(1.0f, vumul(x46, x46))), vumul(1.0f, vumul(x47, x47))));
                p8 = fr + 112;
                at<float>(p8) = vumul(x45, x49);
                at<float>(p8 + 4) = vumul(x46, x49);
                at<float>(p8 + 8) = vumul(x47, x49);
                at<float>(p8 + 12) = x48;
                p9 = fr + 128;
                x50 = fin(at<float>(p9));
                x51 = fin(at<float>(p9 + 4));
                x52 = fin(at<float>(p9 + 8));
                x53 = at<float>(p9 + 12);
                x1 = vuadd(vuadd(vumul(1.0f, vumul(x50, x50)), vumul(1.0f, vumul(x51, x51))), vumul(1.0f, vumul(x52, x52)));
                x54 = vursqrt(1.0f, x1);
                p10 = fr + 128;
                at<float>(p10) = vumul(x50, x54);
                at<float>(p10 + 4) = vumul(x51, x54);
                at<float>(p10 + 8) = vumul(x52, x54);
                at<float>(p10 + 12) = x53;
                x55 = at<float>(fr + 120);
                x56 = at<float>(fr + 112);
                vu.hset(2, q1.hi);
                vu.hset(3, q2.hi);
                slot::iosGetATan2fExact(x55, x56, fr, x57, nd, 0x13fd728u);
                slot::iosGetCosf(fin(x57) * 8.0f, x58, nd, 0x13fd738u);
                slot::iosGetATan2fExact(-at<float>(fr + 136), at<float>(fr + 128), fr, x59, nd, 0x13fd754u);
                slot::iosGetSinf(x59, x60, nd, 0x13fd75cu);
                at<float>(fr + 56) = ((fin(x58) + 1.0f) * 0.5f + (fin(x60) + 1.0f) * 0.5f) * 0.5f * 0.54999995f * fin(g::f32_01466c2c) + -0.54999995f;
                p11 = at<int32_t>(p1 + 344);
                w7 = q1.hi;
                w8 = q2.hi;
            }
            else
                p11 = at<int32_t>(p1 + 344);
            p12 = fr + 48;
            x61 = fin(at<float>(p12));
            x62 = fin(at<float>(p12 + 4));
            x63 = fin(at<float>(p12 + 8));
            x64 = at<float>(p12 + 12);
            x65 = fin(x64);
            x66 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 4)), x61), vumul(fin(at<float>(p11 + 20)), x62)), vumul(fin(at<float>(p11 + 36)), x63)), vumul(fin(at<float>(p11 + 52)), x65));
            x67 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 8)), x61), vumul(fin(at<float>(p11 + 24)), x62)), vumul(fin(at<float>(p11 + 40)), x63)), vumul(fin(at<float>(p11 + 56)), x65));
            x68 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11 + 12)), x61), vumul(fin(at<float>(p11 + 28)), x62)), vumul(fin(at<float>(p11 + 44)), x63)), vumul(fin(at<float>(p11 + 60)), x65));
            p13 = fr;
            at<float>(p13) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p11)), x61), vumul(fin(at<float>(p11 + 16)), x62)), vumul(fin(at<float>(p11 + 32)), x63)), vumul(fin(at<float>(p11 + 48)), x65));
            at<float>(p13 + 4) = x66;
            at<float>(p13 + 8) = x67;
            at<float>(p13 + 12) = x68;
            n4 = at<int32_t>(p1 + 344);
            vu.hset(2, w7);
            vu.hset(3, w8);
            vu.set(35, x64);
            vu.set(41, x66);
            vu.set(42, x67);
            vu.set(43, x68);
            slot::iosApplyRotMatrix(fr + 16, n4, fr + 32, xd, nd, 0x13fd7dcu);
            x7 = vu.get(35);
            x8 = vu.get(41);
            x9 = vu.get(42);
            x10 = vu.get(43);
            if (g::i32_01466c94 == 0)
            {
                if (g::i32_01466c90 == 0)
                {
                    g::i32_01466c44 = 0;
                    g::i32_01466c40 = 0;
                }
                else
                {
                    n5 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13fd814u);
                    w7 = vu.hget(2);
                    w8 = vu.hget(3);
                    tick(8);
                    n6 = isWeaponTargetMarker(n5, fr);
                    if (n6 != 0)
                    {
                        vu.set(31, x1);
                        tick(8);
                        gamecore_sub_013FC148(n1, fr, fr);
                        x1 = vu.get(31);
                        x7 = vu.get(35);
                        x8 = vu.get(41);
                        x9 = vu.get(42);
                        x10 = vu.get(43);
                        w7 = vu.hget(2);
                        w8 = vu.hget(3);
                        goto L_13fd84c;
                    }
                }
            }
            else
            {
                vu.set(31, x1);
                tick(8);
                gamecore_sub_013FCFC8(n1, fr, fr);
                x1 = vu.get(31);
                x7 = vu.get(35);
                x8 = vu.get(41);
                x9 = vu.get(42);
                x10 = vu.get(43);
                w7 = vu.hget(2);
                w8 = vu.hget(3);
            }
L_13fd84c:;
            vu.hset(2, w7);
            vu.hset(3, w8);
            n13 = slot::SCRGetFirstObj(g::a_01465908, n7, n8, n9, n10, n11, n12, fr, xd, nd, 0x13fd854u);
            n14 = slot::CheckSCRCharaAIWorkPtr(n13, fr, xd, nd, 0x13fd85cu);
            if (n14 == 0)
            {
                n15 = g::i32_01466d00;
                if (n15 != 0)
                    slot::set_npe_blend_ratio_particle_emitter(n15, 1.0f, fr, xd, nd, 0x13fd894u);
                n16 = at<int32_t>(p1 + 292);
            }
            else
            {
                vu.set(31, x1);
                tick(8);
                gamecore_sub_013FC7E0(fr, fr);
                x1 = vu.get(31);
                x7 = vu.get(35);
                x8 = vu.get(41);
                x9 = vu.get(42);
                x10 = vu.get(43);
                n16 = at<int32_t>(p1 + 292);
            }
            if (n16 == 0)
                p14 = 0;
            else
            {
                n23 = slot::GetGeometryPointerObject(at<int32_t>(fr + 144), xd, nd, 0x13fd8a8u);
                p14 = slot::GetLayoutClass(n23, fr, xd, nd, 0x13fd8b0u);
            }
            if (p14 == 0 || (at<uint64_t>(at<int32_t>(p14 + 324) + 608) & 0x30ull) == 0ull)
            {
                tick(8);
                n24 = _omakeSelectFlagChk(7);
                if (n24 == 0)
                {
                    slot::SetLayoutObjAccessSwitch(n1, 1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13fd8f8u);
                    w5 = vu.hget(2);
                    w6 = vu.hget(3);
                    x6 = x1;
                    goto L_13fd8f8;
                }
            }
            slot::SetLayoutObjAccessSwitch(n1, 0, n17, n18, n19, n20, n21, n22, fr, xd, nd, 0x13fd8e4u);
            w5 = vu.hget(2);
            w6 = vu.hget(3);
            x6 = x1;
        }
L_13fd8f8:;
        vu.hset(2, w5);
        vu.hset(3, w6);
        vu.set(31, x6);
        vu.set(35, x7);
        vu.set(41, x8);
        vu.set(42, x9);
        vu.set(43, x10);
        slot::scrRun(fr, xd, nd, 0x13fd900u);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(41);
        x4 = vu.get(42);
        x5 = vu.get(43);
        w2 = vu.hget(2);
        w3 = vu.hget(3);
    }
}

// CancelSwordEffect (0x13fd908)
int32_t CancelSwordEffect(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n16{}, n12{}, n13{}, n17{}, n18{}, n14{}, n15{};
    float xd{};
    n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13fd924u);
    if (n7 == 0)
        return 21364736;
    if (g::i32_01466c90 != 0)
        n8 = 1;
    else
    {
        if (g::i32_01466c94 == 0)
            goto L_13fd9a4;
        n8 = 0;
    }
    tick(8);
    gamecore_sub_013FB7C8(n8, fr);
    n9 = g::i32_01466c4c;
    if (n9 == 0)
        n10 = g::i32_01466c50;
    else
    {
        slot::seStop(n9, fr, xd, nd, 0x13fd970u);
        g::i32_01466c4c = 0;
        n10 = g::i32_01466c50;
    }
    if (n10 == 0)
        n11 = g::i32_01466c54;
    else
    {
        slot::seStop(n10, fr, xd, nd, 0x13fd988u);
        g::i32_01466c50 = 0;
        n11 = g::i32_01466c54;
    }
    if (n11 != 0)
    {
        slot::seStop(n11, fr, xd, nd, 0x13fd9a0u);
        g::i32_01466c54 = 0;
    }
L_13fd9a4:;
    n18 = slot::SCRGetFirstObj(g::a_01465900, n12, n13, n14, n15, n16, n17, fr, xd, nd, 0x13fd9acu);
    tick(8);
    nico_playerEndHoistSword(n18, fr);
    g::i32_01466d2c = 0;
    return 21364736;
}

// gamecore_sub_013FD9D0 (0x13fd9d0)
int32_t gamecore_sub_013FD9D0(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{};
    uint32_t nd{};
    float xd{};
    tick(8);
    n1 = getSelectWeapon();
    if (n1 < 4 && n1 > 0)
    {
        if (g::i32_01466d2c == 0)
        {
            if (g::i32_01466c90 == 0)
            {
                if (g::i32_01466c94 != 0)
                    goto L_13fdaf0;
                tick(8);
                n2 = bossStatBootChk();
                if (n2 <= 0)
                {
                    n3 = g::i32_01466c94;
                    if (n3 != 0)
                        goto L_13fdaec;
                    tick(8);
                    gamecore_sub_013FB018(0, fr);
                    n4 = at<int32_t>(linked<0x13fdaccu, 0x13fdad4u>());
                    g::i32_01466c94 = 1;
                    tick(8);
                    gamecore_sub_013FAB78(n4, 0, 18843472, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                }
                else
                {
                    if (g::i32_01466c90 != 0)
                        goto L_13fdaec;
                    tick(8);
                    gamecore_sub_013FB018(1, fr);
                    n5 = at<int32_t>(linked<0x13fda6cu, 0x13fda74u>());
                    n6 = at<int32_t>(linked<0x13fda70u, 0x13fda7cu>());
                    g::i32_01466c90 = 1;
                    tick(8);
                    gamecore_sub_013FAB78(n5, n6, 18843472, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
                    g::f32_01466d18 = 1.0f;
                    g::i32_01466d14 = 0;
                    g::i32_01466d1c = 0;
                    g::i32_01466d20 = 0;
                }
            }
L_13fdaec:;
L_13fdaf0:;
            g::i32_01466d24 = 0;
            n7 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13fdafcu);
            tick(8);
            nico_playerBeginHoistSword(n7, fr);
        }
        g::i32_01466d2c = 1;
        return 1;
    }
    g::i32_01466d2c = 0;
    return 21364736;
}

// DispWithTorchBlur (0x13fe740)
int32_t DispWithTorchBlur(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 592;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{}, x186{}, x187{}, x188{}, x189{}, x190{}, x191{}, x192{}, x193{}, x194{}, x195{}, x196{}, x197{}, x198{}, x199{}, x200{}, x201{}, x202{}, x203{}, x204{}, x205{}, x206{}, x207{}, x208{}, x209{}, x210{}, x211{}, x212{}, x213{}, x214{}, x215{}, x216{}, x217{}, x218{}, x219{}, x220{}, x221{}, x222{}, x223{}, x224{}, x225{}, x226{}, x227{}, x228{}, x229{}, x230{}, x231{}, x232{}, x233{}, x234{}, x235{}, x236{}, x237{}, x238{}, x239{}, x240{}, x241{}, x242{}, x243{}, x244{}, x245{}, x246{}, x247{}, x248{}, x249{}, x250{}, x251{}, x252{}, x253{}, x254{}, x255{}, x256{}, x257{}, x258{}, x259{}, x260{}, x261{}, x262{}, x263{}, x264{}, x265{}, x266{}, x267{}, x268{}, x269{}, x270{}, x271{}, x272{}, x273{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{}, w7{}, w8{}, w9{}, w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{}, w19{}, w20{}, w21{};
    slot::DispLayoutObjModel(n1, n2, fr, xd, nd, 0x13fe798u);
    x1 = fin(vu.get(115));
    p1 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13fe7a0u);
    p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13fe7acu);
    tick(8);
    n3 = GetResetCameraFlagForDisplay();
    if (n3 != 0)
        return n3;
    slot::glEnable(0, xd, nd, 0x13fe7d0u);
    slot::glEnable(20, xd, nd, 0x13fe7d8u);
    slot::glDisable(2, xd, nd, 0x13fe7e0u);
    slot::glEnable(3, xd, nd, 0x13fe7e8u);
    slot::glDisable(8, xd, nd, 0x13fe7f0u);
    slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x13fe808u);
    p3 = at<int32_t>(p1 + 360);
    x2 = vusub(0.0f, 1.0f);
    x3 = vumul(fin(at<float>(p3 + 48)), x2);
    x4 = vumul(fin(at<float>(p3 + 52)), x2);
    x5 = vumul(fin(at<float>(p3 + 56)), x2);
    x6 = vusub(x1, x1);
    q1 = at<q128>(p3);
    q2 = at<q128>(p3 + 16);
    q3 = at<q128>(p3 + 32);
    w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    w7 = q3.lo >> 32 | w1 >> 32 << 32;
    w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    w9 = q3.hi >> 32 | w2 >> 32 << 32;
    x7 = asfloat((uint32_t)w3);
    x8 = asfloat((uint32_t)(w3 >> 32));
    x9 = asfloat((uint32_t)w6);
    x10 = asfloat((uint32_t)(w6 >> 32));
    x11 = asfloat((uint32_t)w4);
    x12 = asfloat((uint32_t)(w4 >> 32));
    x13 = asfloat((uint32_t)w7);
    x14 = asfloat((uint32_t)(w7 >> 32));
    x15 = asfloat((uint32_t)w5);
    x16 = asfloat((uint32_t)(w5 >> 32));
    x17 = asfloat((uint32_t)w8);
    x18 = asfloat((uint32_t)(w8 >> 32));
    x19 = vuadd(vuadd(vuadd(vumul(fin(x10), x3), vumul(fin(x14), x4)), vumul(fin(x18), x5)), vumul(1.0f, x6));
    at<float>(fr) = x7;
    at<float>(fr + 4) = x8;
    at<float>(fr + 8) = x9;
    at<float>(fr + 12) = x10;
    at<float>(fr + 16) = x11;
    at<float>(fr + 20) = x12;
    at<float>(fr + 24) = x13;
    at<float>(fr + 28) = x14;
    at<float>(fr + 32) = x15;
    at<float>(fr + 36) = x16;
    at<float>(fr + 40) = x17;
    at<float>(fr + 44) = x18;
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x11), x4)), vumul(fin(x15), x5)), vumul(0.0f, x6));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x12), x4)), vumul(fin(x16), x5)), vumul(0.0f, x6));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x13), x4)), vumul(fin(x17), x5)), vumul(0.0f, x6));
    at<float>(fr + 60) = vuadd(vusub(x19, x19), 1.0f);
    p4 = at<int32_t>(p2 + 364);
    x20 = fin(at<float>(p4));
    x21 = fin(at<float>(p4 + 4));
    x22 = fin(at<float>(p4 + 8));
    x23 = fin(at<float>(p4 + 12));
    x24 = fin(at<float>(p4 + 16));
    x25 = fin(at<float>(p4 + 20));
    x26 = fin(at<float>(p4 + 24));
    x27 = fin(at<float>(p4 + 28));
    x28 = fin(at<float>(p4 + 32));
    x29 = fin(at<float>(p4 + 36));
    x30 = fin(at<float>(p4 + 40));
    x31 = fin(at<float>(p4 + 44));
    x32 = fin(at<float>(p4 + 48));
    x33 = fin(at<float>(p4 + 52));
    x34 = fin(at<float>(p4 + 56));
    x35 = fin(at<float>(p4 + 60));
    x36 = fin(at<float>(fr));
    x37 = fin(at<float>(fr + 4));
    x38 = fin(at<float>(fr + 8));
    x39 = fin(at<float>(fr + 12));
    x40 = fin(at<float>(fr + 16));
    x41 = fin(at<float>(fr + 20));
    x42 = fin(at<float>(fr + 24));
    x43 = fin(at<float>(fr + 28));
    x44 = fin(at<float>(fr + 32));
    x45 = fin(at<float>(fr + 36));
    x46 = fin(at<float>(fr + 40));
    x47 = fin(at<float>(fr + 44));
    x48 = fin(at<float>(fr + 48));
    x49 = fin(at<float>(fr + 52));
    x50 = fin(at<float>(fr + 56));
    x51 = fin(at<float>(fr + 60));
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(x20, x36), vumul(x24, x37)), vumul(x28, x38)), vumul(x32, x39));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(x21, x36), vumul(x25, x37)), vumul(x29, x38)), vumul(x33, x39));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(x22, x36), vumul(x26, x37)), vumul(x30, x38)), vumul(x34, x39));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(x23, x36), vumul(x27, x37)), vumul(x31, x38)), vumul(x35, x39));
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(x20, x40), vumul(x24, x41)), vumul(x28, x42)), vumul(x32, x43));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(x21, x40), vumul(x25, x41)), vumul(x29, x42)), vumul(x33, x43));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(x22, x40), vumul(x26, x41)), vumul(x30, x42)), vumul(x34, x43));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(x23, x40), vumul(x27, x41)), vumul(x31, x42)), vumul(x35, x43));
    at<float>(fr + 32) = vuadd(vuadd(vuadd(vumul(x20, x44), vumul(x24, x45)), vumul(x28, x46)), vumul(x32, x47));
    at<float>(fr + 36) = vuadd(vuadd(vuadd(vumul(x21, x44), vumul(x25, x45)), vumul(x29, x46)), vumul(x33, x47));
    at<float>(fr + 40) = vuadd(vuadd(vuadd(vumul(x22, x44), vumul(x26, x45)), vumul(x30, x46)), vumul(x34, x47));
    at<float>(fr + 44) = vuadd(vuadd(vuadd(vumul(x23, x44), vumul(x27, x45)), vumul(x31, x46)), vumul(x35, x47));
    at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(x20, x48), vumul(x24, x49)), vumul(x28, x50)), vumul(x32, x51));
    at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(x21, x48), vumul(x25, x49)), vumul(x29, x50)), vumul(x33, x51));
    at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(x22, x48), vumul(x26, x49)), vumul(x30, x50)), vumul(x34, x51));
    at<float>(fr + 60) = vuadd(vuadd(vuadd(vumul(x23, x48), vumul(x27, x49)), vumul(x31, x50)), vumul(x35, x51));
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    slot::iosScaleMatrixV(fr, fr, p1 + 144, xd, nd, 0x13fe904u);
    slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13fe90cu);
    w10 = vu.hget(3);
    at<float>(fr + 136) = 0.049999997f;
    at<int32_t>(fr + 128) = 0;
    at<int32_t>(fr + 132) = 0;
    at<float>(fr + 140) = 1.0f;
    at<float>(fr + 152) = -0.79999995f;
    at<float>(fr + 156) = 1.0f;
    at<int32_t>(fr + 144) = 0;
    at<int32_t>(fr + 148) = 0;
    slot::gamecore_sub_013FDB28(fr, xd, nd, 0x13fe938u);
    tick(8);
    glZOffset(1.05f);
    p5 = at<int32_t>(p1 + 348);
    x52 = fin(at<float>(fr + 128));
    x53 = fin(at<float>(fr + 132));
    x54 = fin(at<float>(fr + 136));
    x55 = fin(at<float>(fr + 140));
    x56 = at<float>(p5 + 4);
    x57 = at<float>(p5 + 8);
    x58 = at<float>(p5 + 12);
    x59 = at<float>(p5 + 20);
    x60 = at<float>(p5 + 24);
    x61 = at<float>(p5 + 28);
    x62 = at<float>(p5 + 36);
    x63 = at<float>(p5 + 40);
    x64 = at<float>(p5 + 44);
    x65 = at<float>(p5 + 52);
    x66 = at<float>(p5 + 56);
    x67 = at<float>(p5 + 60);
    at<float>(fr + 96) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x52), vumul(fin(at<float>(p5 + 16)), x53)), vumul(fin(at<float>(p5 + 32)), x54)), vumul(fin(at<float>(p5 + 48)), x55));
    at<float>(fr + 100) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
    at<float>(fr + 104) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
    at<float>(fr + 108) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
    p6 = at<int32_t>(p1 + 348);
    x68 = fin(at<float>(fr + 144));
    x69 = fin(at<float>(fr + 148));
    x70 = fin(at<float>(fr + 152));
    x71 = fin(at<float>(fr + 156));
    x72 = at<float>(p6 + 4);
    x73 = at<float>(p6 + 8);
    x74 = at<float>(p6 + 12);
    x75 = at<float>(p6 + 20);
    x76 = at<float>(p6 + 24);
    x77 = at<float>(p6 + 28);
    x78 = at<float>(p6 + 36);
    x79 = at<float>(p6 + 40);
    x80 = at<float>(p6 + 44);
    x81 = at<float>(p6 + 52);
    x82 = at<float>(p6 + 56);
    x83 = at<float>(p6 + 60);
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x68), vumul(fin(at<float>(p6 + 16)), x69)), vumul(fin(at<float>(p6 + 32)), x70)), vumul(fin(at<float>(p6 + 48)), x71));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x72), x68), vumul(fin(x75), x69)), vumul(fin(x78), x70)), vumul(fin(x81), x71));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x73), x68), vumul(fin(x76), x69)), vumul(fin(x79), x70)), vumul(fin(x82), x71));
    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(fin(x74), x68), vumul(fin(x77), x69)), vumul(fin(x80), x70)), vumul(fin(x83), x71));
    x84 = fin(at<float>(fr + 128));
    x85 = fin(at<float>(fr + 132));
    x86 = fin(at<float>(fr + 136));
    x87 = fin(at<float>(fr + 140));
    x88 = at<float>(fr + 4);
    x89 = at<float>(fr + 8);
    x90 = at<float>(fr + 12);
    x91 = at<float>(fr + 20);
    x92 = at<float>(fr + 24);
    x93 = at<float>(fr + 28);
    x94 = at<float>(fr + 36);
    x95 = at<float>(fr + 40);
    x96 = at<float>(fr + 44);
    x97 = at<float>(fr + 52);
    x98 = at<float>(fr + 56);
    x99 = at<float>(fr + 60);
    at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x84), vumul(fin(at<float>(fr + 16)), x85)), vumul(fin(at<float>(fr + 32)), x86)), vumul(fin(at<float>(fr + 48)), x87));
    at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x88), x84), vumul(fin(x91), x85)), vumul(fin(x94), x86)), vumul(fin(x97), x87));
    at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x89), x84), vumul(fin(x92), x85)), vumul(fin(x95), x86)), vumul(fin(x98), x87));
    at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x90), x84), vumul(fin(x93), x85)), vumul(fin(x96), x86)), vumul(fin(x99), x87));
    x100 = fin(at<float>(fr + 144));
    x101 = fin(at<float>(fr + 148));
    x102 = fin(at<float>(fr + 152));
    x103 = fin(at<float>(fr + 156));
    x104 = at<float>(fr + 4);
    x105 = at<float>(fr + 8);
    x106 = at<float>(fr + 12);
    x107 = at<float>(fr + 20);
    x108 = at<float>(fr + 24);
    x109 = at<float>(fr + 28);
    x110 = at<float>(fr + 36);
    x111 = at<float>(fr + 40);
    x112 = at<float>(fr + 44);
    x113 = at<float>(fr + 52);
    x114 = at<float>(fr + 56);
    x115 = at<float>(fr + 60);
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x100), vumul(fin(at<float>(fr + 16)), x101)), vumul(fin(at<float>(fr + 32)), x102)), vumul(fin(at<float>(fr + 48)), x103));
    at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x104), x100), vumul(fin(x107), x101)), vumul(fin(x110), x102)), vumul(fin(x113), x103));
    at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x105), x100), vumul(fin(x108), x101)), vumul(fin(x111), x102)), vumul(fin(x114), x103));
    at<float>(fr + 92) = vuadd(vuadd(vuadd(vumul(fin(x106), x100), vumul(fin(x109), x101)), vumul(fin(x112), x102)), vumul(fin(x115), x103));
    x116 = at<float>(fr + 116);
    x117 = at<float>(fr + 120);
    x118 = at<float>(fr + 124);
    x119 = at<float>(fr + 100);
    x120 = at<float>(fr + 104);
    at<float>(fr + 176) = vusub(fin(at<float>(fr + 112)), fin(at<float>(fr + 96)));
    at<float>(fr + 180) = vusub(fin(x116), fin(x119));
    at<float>(fr + 184) = vusub(fin(x117), fin(x120));
    at<float>(fr + 188) = x118;
    x121 = fin(at<float>(fr + 176));
    x122 = fin(at<float>(fr + 180));
    x123 = fin(at<float>(fr + 184));
    x124 = at<float>(fr + 188);
    x125 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x121, x121)), vumul(1.0f, vumul(x122, x122))), vumul(1.0f, vumul(x123, x123))));
    at<float>(fr + 176) = vumul(x121, x125);
    at<float>(fr + 180) = vumul(x122, x125);
    at<float>(fr + 184) = vumul(x123, x125);
    at<float>(fr + 188) = x124;
    x126 = at<float>(fr + 84);
    x127 = at<float>(fr + 88);
    x128 = at<float>(fr + 92);
    x129 = at<float>(fr + 68);
    x130 = at<float>(fr + 72);
    at<float>(fr + 192) = vusub(fin(at<float>(fr + 80)), fin(at<float>(fr + 64)));
    at<float>(fr + 196) = vusub(fin(x126), fin(x129));
    at<float>(fr + 200) = vusub(fin(x127), fin(x130));
    at<float>(fr + 204) = x128;
    x131 = fin(at<float>(fr + 192));
    x132 = fin(at<float>(fr + 196));
    x133 = fin(at<float>(fr + 200));
    x134 = at<float>(fr + 204);
    x135 = vuadd(vuadd(vumul(1.0f, vumul(x131, x131)), vumul(1.0f, vumul(x132, x132))), vumul(1.0f, vumul(x133, x133)));
    x136 = vursqrt(1.0f, x135);
    at<float>(fr + 192) = vumul(x131, x136);
    at<float>(fr + 196) = vumul(x132, x136);
    at<float>(fr + 200) = vumul(x133, x136);
    at<float>(fr + 204) = x134;
    x137 = at<float>(fr + 176);
    x138 = at<float>(fr + 192);
    x139 = vuadd(0.0f, 1.0f);
    x140 = vumul(fin(at<float>(fr + 180)), fin(at<float>(fr + 196)));
    x141 = vumul(fin(at<float>(fr + 184)), fin(at<float>(fr + 200)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x141) | sx64(asint(at<float>(fr + 204))) << 32);
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x137), fin(x138))), vumul(x139, x140)), vumul(x139, x141))) | 0)), fr, x142, nd, 0x13feaa8u);
    x143 = fin(at<float>(fr + 176));
    x144 = fin(at<float>(fr + 180));
    x145 = fin(at<float>(fr + 184));
    x146 = fin(at<float>(fr + 192));
    x147 = fin(at<float>(fr + 196));
    x148 = fin(at<float>(fr + 200));
    at<float>(fr + 160) = vusub(vumul(x144, x148), vumul(x147, x145));
    at<float>(fr + 164) = vusub(vumul(x145, x146), vumul(x148, x143));
    at<float>(fr + 168) = vusub(vumul(x143, x147), vumul(x146, x144));
    at<float>(fr + 172) = vusub(x135, x135);
    x149 = at<float>(fr + 68);
    x150 = at<float>(fr + 72);
    x151 = at<float>(fr + 76);
    x152 = at<float>(fr + 100);
    x153 = at<float>(fr + 104);
    x154 = vusub(1.0f, 0.5f);
    at<float>(fr + 208) = vuadd(vumul(fin(at<float>(fr + 64)), 0.5f), vumul(fin(at<float>(fr + 96)), x154));
    at<float>(fr + 212) = vuadd(vumul(fin(x149), 0.5f), vumul(fin(x152), x154));
    at<float>(fr + 216) = vuadd(vumul(fin(x150), 0.5f), vumul(fin(x153), x154));
    at<float>(fr + 220) = x151;
    x155 = at<float>(fr + 84);
    x156 = at<float>(fr + 88);
    x157 = at<float>(fr + 92);
    x158 = at<float>(fr + 116);
    x159 = at<float>(fr + 120);
    x160 = vusub(1.0f, 0.5f);
    at<float>(fr + 224) = vuadd(vumul(fin(at<float>(fr + 80)), 0.5f), vumul(fin(at<float>(fr + 112)), x160));
    at<float>(fr + 228) = vuadd(vumul(fin(x155), 0.5f), vumul(fin(x158), x160));
    at<float>(fr + 232) = vuadd(vumul(fin(x156), 0.5f), vumul(fin(x159), x160));
    at<float>(fr + 236) = x157;
    x161 = at<float>(fr + 100);
    x162 = at<float>(fr + 104);
    x163 = at<float>(fr + 108);
    x164 = at<float>(fr + 68);
    x165 = at<float>(fr + 72);
    at<float>(fr + 240) = vusub(fin(at<float>(fr + 96)), fin(at<float>(fr + 64)));
    at<float>(fr + 244) = vusub(fin(x161), fin(x164));
    at<float>(fr + 248) = vusub(fin(x162), fin(x165));
    at<float>(fr + 252) = x163;
    x166 = fin(at<float>(fr + 240));
    x167 = fin(at<float>(fr + 244));
    x168 = fin(at<float>(fr + 248));
    x169 = at<float>(fr + 252);
    x170 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x166, x166)), vumul(1.0f, vumul(x167, x167))), vumul(1.0f, vumul(x168, x168))));
    at<float>(fr + 240) = vumul(x166, x170);
    at<float>(fr + 244) = vumul(x167, x170);
    at<float>(fr + 248) = vumul(x168, x170);
    at<float>(fr + 252) = x169;
    tick(8);
    CompletePlaneD(fr + 240, fr + 208);
    x171 = at<float>(fr + 116);
    x172 = at<float>(fr + 120);
    x173 = at<float>(fr + 124);
    x174 = at<float>(fr + 84);
    x175 = at<float>(fr + 88);
    at<float>(fr + 256) = vusub(fin(at<float>(fr + 112)), fin(at<float>(fr + 80)));
    at<float>(fr + 260) = vusub(fin(x171), fin(x174));
    at<float>(fr + 264) = vusub(fin(x172), fin(x175));
    at<float>(fr + 268) = x173;
    x176 = fin(at<float>(fr + 256));
    x177 = fin(at<float>(fr + 260));
    x178 = fin(at<float>(fr + 264));
    x179 = at<float>(fr + 268);
    x180 = vuadd(vuadd(vumul(1.0f, vumul(x176, x176)), vumul(1.0f, vumul(x177, x177))), vumul(1.0f, vumul(x178, x178)));
    x181 = vursqrt(1.0f, x180);
    at<float>(fr + 256) = vumul(x176, x181);
    at<float>(fr + 260) = vumul(x177, x181);
    at<float>(fr + 264) = vumul(x178, x181);
    at<float>(fr + 268) = x179;
    x182 = fin(at<float>(fr + 256));
    x183 = fin(at<float>(fr + 260));
    x184 = fin(at<float>(fr + 264));
    x185 = fin(at<float>(fr + 160));
    x186 = fin(at<float>(fr + 164));
    x187 = fin(at<float>(fr + 168));
    at<float>(fr + 256) = vusub(vumul(x183, x187), vumul(x186, x184));
    at<float>(fr + 260) = vusub(vumul(x184, x185), vumul(x187, x182));
    at<float>(fr + 264) = vusub(vumul(x182, x186), vumul(x185, x183));
    at<float>(fr + 268) = vusub(x180, x180);
    x188 = vuadd(0.0f, 1.0f);
    x189 = vumul(fin(at<float>(fr + 244)), fin(at<float>(fr + 260)));
    x190 = vumul(fin(at<float>(fr + 248)), fin(at<float>(fr + 264)));
    w11 = (uint64_t)(uint32_t)asint(x190) | sx64(asint(at<float>(fr + 268))) << 32;
    x191 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 240)), fin(at<float>(fr + 256)))), vumul(x188, x189)), vumul(x188, x190))) | 0)));
    if (x191 >= 0.0f)
    {
        if (0.0009999999f >= x191)
            goto L_13ff084;
    }
    else if (x191 >= -0.0009999999f)
        goto L_13ff084;
    vu.hset(2, w11);
    tick(8);
    x192 = GetPointDistanceFromPlane(fr + 240, fr + 224);
    x193 = fdiv(fin(-x192), x191);
    p7 = fr + 256;
    x194 = at<float>(p7 + 4);
    x195 = at<float>(p7 + 8);
    x196 = at<float>(p7 + 12);
    p8 = fr + 256;
    at<float>(p8) = vumul(fin(at<float>(p7)), x193);
    at<float>(p8 + 4) = vumul(fin(x194), x193);
    at<float>(p8 + 8) = vumul(fin(x195), x193);
    at<float>(p8 + 12) = vumul(fin(x196), x193);
    p9 = fr + 224;
    x197 = at<float>(p9 + 4);
    x198 = at<float>(p9 + 8);
    x199 = at<float>(p9 + 12);
    p10 = fr + 256;
    x200 = at<float>(p10 + 4);
    x201 = at<float>(p10 + 8);
    at<float>(fr + 272) = vuadd(fin(at<float>(p9)), fin(at<float>(p10)));
    at<float>(fr + 276) = vuadd(fin(x197), fin(x200));
    at<float>(fr + 280) = vuadd(fin(x198), fin(x201));
    at<float>(fr + 284) = x199;
    tick(8);
    lib::memset(fr + 288, 0, 16);
    w12 = vu.hget(2);
    w13 = vu.hget(3);
    w14 = vu.hget(8);
    w15 = vu.hget(9);
    w16 = vu.hget(10);
    w17 = vu.hget(11);
    w18 = vu.hget(12);
    w19 = vu.hget(13);
    w20 = vu.hget(14);
    w21 = vu.hget(15);
    at<float>(fr + 300) = 1.0f;
    tick(8);
    SetQuaternionByAxisRotateV(fr + 304, (int16_t)(0 - toint(fdiv(fin(x142) * 0.099999994f * 32768.0f, 3.1415925f))), fr + 160, fr, xd);
    p11 = fr + 96;
    x202 = at<float>(p11 + 4);
    x203 = at<float>(p11 + 8);
    x204 = at<float>(p11 + 12);
    x205 = at<float>(fr + 276);
    x206 = at<float>(fr + 280);
    at<float>(fr + 384) = vusub(fin(at<float>(p11)), fin(at<float>(fr + 272)));
    at<float>(fr + 388) = vusub(fin(x202), fin(x205));
    at<float>(fr + 392) = vusub(fin(x203), fin(x206));
    at<float>(fr + 396) = x204;
    p12 = fr + 112;
    x207 = at<float>(p12 + 4);
    x208 = at<float>(p12 + 8);
    x209 = at<float>(p12 + 12);
    x210 = at<float>(fr + 276);
    x211 = at<float>(fr + 280);
    at<float>(fr + 400) = vusub(fin(at<float>(p12)), fin(at<float>(fr + 272)));
    at<float>(fr + 404) = vusub(fin(x207), fin(x210));
    at<float>(fr + 408) = vusub(fin(x208), fin(x211));
    at<float>(fr + 412) = x209;
    tick(8);
    iosgluGetViewCoordPosition(fr + 352, fr + 96, xd);
    tick(8);
    n4 = getDrawScreenWidth();
    at<float>(fr + 352) = fdiv((fin(at<float>(fr + 352)) + 256.0f) * 256.0f, (float)n4);
    tick(8);
    n5 = getDrawScreenHeight();
    at<float>(fr + 356) = fdiv((fin(at<float>(fr + 356)) + 224.0f) * 256.0f, (float)n5);
    tick(8);
    iosgluGetViewCoordPosition(fr + 368, fr + 112, xd);
    tick(8);
    n6 = getDrawScreenWidth();
    at<float>(fr + 368) = fdiv((fin(at<float>(fr + 368)) + 256.0f) * 256.0f, (float)n6);
    tick(8);
    n7 = getDrawScreenHeight();
    at<float>(fr + 372) = fdiv((fin(at<float>(fr + 372)) + 224.0f) * 256.0f, (float)n7);
    n8 = 0;
    for (;;)
    {
        tick(32);
        x212 = fin(at<float>(fr + 384));
        x213 = fin(at<float>(fr + 388));
        x214 = fin(at<float>(fr + 392));
        x215 = fin(at<float>(fr + 396));
        p13 = fr + 272;
        x216 = at<float>(p13 + 4);
        x217 = at<float>(p13 + 8);
        x218 = vuadd(0.0f, 1.0f);
        x219 = vuadd(0.0f, 1.0f);
        x220 = vuadd(0.0f, 1.0f);
        p14 = fr + 288;
        x221 = fin(at<float>(p14 + 12));
        x222 = vumul(fin(at<float>(p14 + 4)), x220);
        x223 = vumul(fin(at<float>(p14 + 8)), x218);
        x224 = vumul(fin(at<float>(p14)), x219);
        x225 = vuadd(x222, vumul(0.0f, 0.0f));
        x226 = vuadd(x223, vumul(0.0f, 0.0f));
        x227 = vuadd(x224, vumul(0.0f, 0.0f));
        x228 = vuadd(x222, vumul(x225, x218));
        x229 = vuadd(x223, vumul(x226, x219));
        x230 = vuadd(x224, vumul(x227, x220));
        x231 = vumul(x225, x228);
        x232 = vumul(x226, x229);
        x233 = vumul(x227, x230);
        x234 = vumul(x226, x230);
        x235 = vumul(x227, x228);
        x236 = vumul(x225, x229);
        p15 = fr + 416;
        at<float>(p15) = vuadd(vuadd(vuadd(vumul(vusub(x218, vuadd(vumul(x232, x220), vumul(x231, x218))), x212), vumul(vuadd(vumul(vuadd(x235, vumul(x229, x221)), x220), vumul(0.0f, 0.0f)), x213)), vumul(vusub(x234, vumul(x228, x221)), x214)), vumul(fin(at<float>(p13)), x215));
        at<float>(p15 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x235, vumul(x229, x221)), x212), vumul(vusub(x219, vuadd(vumul(x233, x218), vumul(x232, x219))), x213)), vumul(vuadd(vumul(vuadd(x236, vumul(x230, x221)), x218), vumul(0.0f, 0.0f)), x214)), vumul(fin(x216), x215));
        at<float>(p15 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x234, vumul(x228, x221)), x219), vumul(0.0f, 0.0f)), x212), vumul(vusub(x236, vumul(x230, x221)), x213)), vumul(vusub(x220, vuadd(vumul(x231, x219), vumul(x233, x220))), x214)), vumul(fin(x217), x215));
        at<float>(p15 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x212), vumul(0.0f, x213)), vumul(0.0f, x214)), vumul(1.0f, x215));
        p16 = fr + 400;
        x237 = fin(at<float>(p16));
        x238 = fin(at<float>(p16 + 4));
        x239 = fin(at<float>(p16 + 8));
        x240 = fin(at<float>(p16 + 12));
        p17 = fr + 272;
        x241 = at<float>(p17 + 4);
        x242 = at<float>(p17 + 8);
        x243 = vuadd(0.0f, 1.0f);
        x244 = vuadd(0.0f, 1.0f);
        x245 = vuadd(0.0f, 1.0f);
        p18 = fr + 288;
        x246 = fin(at<float>(p18 + 12));
        x247 = vumul(fin(at<float>(p18 + 4)), x245);
        x248 = vumul(fin(at<float>(p18 + 8)), x243);
        x249 = vumul(fin(at<float>(p18)), x244);
        x250 = vuadd(x247, vumul(0.0f, 0.0f));
        x251 = vuadd(x248, vumul(0.0f, 0.0f));
        x252 = vuadd(x249, vumul(0.0f, 0.0f));
        x253 = vuadd(x247, vumul(x250, x243));
        x254 = vuadd(x248, vumul(x251, x244));
        x255 = vuadd(x249, vumul(x252, x245));
        x256 = vumul(x250, x253);
        x257 = vumul(x251, x254);
        x258 = vumul(x252, x255);
        x259 = vumul(x251, x255);
        x260 = vumul(x252, x253);
        x261 = vumul(x250, x254);
        p19 = fr + 432;
        at<float>(p19) = vuadd(vuadd(vuadd(vumul(vusub(x243, vuadd(vumul(x257, x245), vumul(x256, x243))), x237), vumul(vuadd(vumul(vuadd(x260, vumul(x254, x246)), x245), vumul(0.0f, 0.0f)), x238)), vumul(vusub(x259, vumul(x253, x246)), x239)), vumul(fin(at<float>(p17)), x240));
        at<float>(p19 + 4) = vuadd(vuadd(vuadd(vumul(vusub(x260, vumul(x254, x246)), x237), vumul(vusub(x244, vuadd(vumul(x258, x243), vumul(x257, x244))), x238)), vumul(vuadd(vumul(vuadd(x261, vumul(x255, x246)), x243), vumul(0.0f, 0.0f)), x239)), vumul(fin(x241), x240));
        at<float>(p19 + 8) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x259, vumul(x253, x246)), x244), vumul(0.0f, 0.0f)), x237), vumul(vusub(x261, vumul(x255, x246)), x238)), vumul(vusub(x245, vuadd(vumul(x256, x244), vumul(x258, x245))), x239)), vumul(fin(x242), x240));
        at<float>(p19 + 12) = vuadd(vuadd(vuadd(vumul(0.0f, x237), vumul(0.0f, x238)), vumul(0.0f, x239)), vumul(1.0f, x240));
        p20 = fr + 304;
        x262 = fin(at<float>(p20));
        x263 = fin(at<float>(p20 + 4));
        x264 = fin(at<float>(p20 + 8));
        x265 = fin(at<float>(p20 + 12));
        p21 = fr + 288;
        x266 = fin(at<float>(p21));
        x267 = fin(at<float>(p21 + 4));
        x268 = fin(at<float>(p21 + 8));
        x269 = fin(at<float>(p21 + 12));
        p22 = fr + 288;
        at<float>(p22) = vuadd(vuadd(vumul(x266, x265), vumul(x262, x269)), vusub(vumul(x267, x264), vumul(x263, x268)));
        at<float>(p22 + 4) = vuadd(vuadd(vumul(x267, x265), vumul(x263, x269)), vusub(vumul(x268, x262), vumul(x264, x266)));
        at<float>(p22 + 8) = vuadd(vuadd(vumul(x268, x265), vumul(x264, x269)), vusub(vumul(x266, x263), vumul(x262, x267)));
        at<float>(p22 + 12) = vusub(vumul(x265, x269), vuadd(vuadd(vumul(x262, x266), vumul(x263, x267)), vumul(x264, x268)));
        if (n8 > 0)
        {
            x270 = (float)(9 - n8) * 0.099999994f * 1.5999999f;
            x271 = (float)(10 - n8) * 0.099999994f * 1.5999999f;
            if (x270 > 1.0f)
                x270 = 1.0f;
            x272 = x270 * 0.79999995f;
            if (x271 > 1.0f)
                x271 = 1.0f;
            x273 = x271 * 0.79999995f;
            vu.hset(2, w12);
            vu.hset(3, w13);
            vu.hset(8, w14);
            vu.hset(9, w15);
            vu.hset(10, w16);
            vu.hset(11, w17);
            vu.hset(12, w18);
            vu.hset(13, w19);
            vu.hset(14, w20);
            vu.hset(15, w21);
            tick(8);
            glBegin(5, fr, xd);
            tick(8);
            glColor4f(0.5f, 0.5f, 0.5f, x272 * 0.29999998f, xd);
            tick(8);
            glTexCoord2f(at<float>(fr + 368), at<float>(fr + 372));
            slot::glVertex3fv(fr + 432, fr, xd, nd, 0x13fefdcu);
            tick(8);
            glColor4f(0.5f, 0.5f, 0.5f, x272, xd);
            tick(8);
            glTexCoord2f(at<float>(fr + 352), at<float>(fr + 356));
            slot::glVertex3fv(fr + 416, fr, xd, nd, 0x13ff008u);
            tick(8);
            glColor4f(0.5f, 0.5f, 0.5f, x273 * 0.29999998f, xd);
            tick(8);
            glTexCoord2f(at<float>(fr + 368), at<float>(fr + 372));
            slot::glVertex3fv(fr + 336, fr, xd, nd, 0x13ff034u);
            tick(8);
            glColor4f(0.5f, 0.5f, 0.5f, x273, xd);
            tick(8);
            glTexCoord2f(at<float>(fr + 352), at<float>(fr + 356));
            slot::glVertex3fv(fr + 320, fr, xd, nd, 0x13ff060u);
            slot::glEnd(fr, xd, nd, 0x13ff068u);
            w14 = vu.hget(8);
            w15 = vu.hget(9);
            w16 = vu.hget(10);
            w17 = vu.hget(11);
            w18 = vu.hget(12);
            w19 = vu.hget(13);
            w20 = vu.hget(14);
            w21 = vu.hget(15);
        }
        q4 = at<q128>(fr + 416);
        q5 = at<q128>(fr + 432);
        at<q128>(fr + 320) = q4;
        at<q128>(fr + 336) = q5;
        if (n8 + 1 >= 10)
        {
            w11 = q4.hi;
            w10 = q5.hi;
            break;
        }
        n8 += 1;
        w12 = q4.hi;
        w13 = q5.hi;
    }
L_13ff084:;
    vu.hset(2, w11);
    vu.hset(3, w10);
    tick(8);
    glZOffset(1.0f);
    slot::glDisable(0, xd, nd, 0x13ff09cu);
    slot::glDisable(20, xd, nd, 0x13ff0a4u);
    slot::glEnable(2, xd, nd, 0x13ff0acu);
    slot::glEnable(3, xd, nd, 0x13ff0b4u);
    slot::glDisable(8, xd, nd, 0x13ff0bcu);
    n3 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13ff0c4u);
    return n3;
}

// CheckSwordIndicateAimPoint (0x13ff118)
int32_t CheckSwordIndicateAimPoint(int32_t n1)
{
    const int32_t n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 != 1)
        return 0;
    return g::i32_01466d24;
}

// gamecore_sub_013FF298 (0x13ff298)
int32_t gamecore_sub_013FF298(gptr<S8374> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    const int32_t n1 = g::i32_01466cf0;
    g::i32_01466cf0 = n1 - 1;
    if (n1 - 1 > 0)
        return n1 - 1;
    const int32_t n3 = g::i32_01466c4c;
    uint32_t nd{};
    float xd{};
    if (n3 != 0)
    {
        slot::seStop(n3, fr, xd, nd, 0x13ff2dcu);
        g::i32_01466c4c = 0;
    }
    const int32_t n4 = g::i32_01466c50;
    int32_t n5{};
    if (n4 == 0)
        n5 = g::i32_01466c54;
    else
    {
        slot::seStop(n4, fr, xd, nd, 0x13ff2f4u);
        g::i32_01466c50 = 0;
        n5 = g::i32_01466c54;
    }
    if (n5 != 0)
    {
        slot::seStop(n5, fr, xd, nd, 0x13ff30cu);
        g::i32_01466c54 = 0;
    }
    g::f32_01466c38 = 1.0f;
    g::i32_01466c90 = 0;
    g::i32_01466c94 = 0;
    g::i32_01466bc0 = 0;
    return 21364736;
}

// gamecore_sub_013FF3B0 (0x13ff3b0)
int32_t gamecore_sub_013FF3B0(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13ff3c0u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if ((w1 & 0x23800000000000ull) != 0ull)
        return 1;
    if (w3 != 0x4000000ull && w3 != 0x64000000ull && w3 != 0x68000000ull && w3 != 0x6c000000ull)
    {
        if (w3 == 0x24000000ull || w2 == 0x380000000ull || w2 == 0x200000000ull || w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull || w2 == 0x280000000ull)
            return 0;
        if ((w1 & 0x3c0000000000ull) != 0x80000000000ull)
            return 1;
    }
    return 0;
}

// checkChangeWeaponTypeSwordToOther (0x13ff4a8)
int32_t checkChangeWeaponTypeSwordToOther(int32_t n1, int32_t n2)
{
    const bool b1 = n1 < 4;
    int32_t n3{};
    if (n2 == n1)
        n3 = (int32_t)(b1);
    else
    {
        const bool b2 = n2 < 4;
        n3 = (int32_t)(b2);
        if (b1 && n1 > 0)
        {
            if (!b2 || n2 <= 0)
                return fadeout_weakpoint_effect();
            return n3;
        }
        if (n3 == 0 || n2 <= 0)
            return n3;
        n3 = cancel_fadeout_weakpoint_effect();
    }
    return n3;
}

// SCRDirectionalArrowBegin (0x13ff508)
int32_t SCRDirectionalArrowBegin(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013fd9d0);
}

// SCRDirectionalArrowEnd (0x13ff528)
int32_t SCRDirectionalArrowEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013ff548);
}

// gamecore_sub_013FF548 (0x13ff548)
int32_t gamecore_sub_013FF548(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    return CancelSwordEffect(n1, n2, n3, n4, n5, n6, sp);
}

// gamecore_sub_013FF580 (0x13ff580)
int32_t gamecore_sub_013FF580(gptr<S4923> p1, gptr<S8376> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 9;
            goto L_13ff690;
        }
        n7 = 9;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146bb70, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ff5c0u);
        n9 = slot::MakeStrHashValue(g::a_0146bb88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff5d0u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 9;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff5f0u);
            n12 = slot::MakeStrHashValue(g::a_0146bba0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff600u);
            n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 == n13)
                n7 = 3;
            else
            {
                n14 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff620u);
                n15 = slot::MakeStrHashValue(g::a_0146bbb8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff630u);
                n16 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
                if (n2 == n16)
                    n7 = 4;
                else
                {
                    n17 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff650u);
                    n18 = slot::MakeStrHashValue(g::a_0146bbd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ff660u);
                    n7 = SpriteMenuGetMenuIdByHash(p1, n17, n18);
                    if (n2 != n7)
                        return n7;
                    n7 = 16;
                }
            }
        }
    }
    p2->i32_0004 = n7;
L_13ff690:;
    return n7;
}

// gamecore_sub_013FF6B0 (0x13ff6b0)
int32_t gamecore_sub_013FF6B0(gptr<S1105> p1, gptr<S4975> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n1{}, n3{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n14{}, n11{}, n16{}, n12{}, n13{}, n15{}, n21{}, n17{}, n19{}, n20{}, n18{}, n23{}, n22{}, n24{};
    uint32_t n4{}, nd{}, p3{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    tick(8);
    n1 = SpriteMenuIsFadeCheckAllLayer(p1);
    if (n1 != 0)
        return 0;
    if ((g::i32_0118d688 & 0x800u) != 0)
        p2->i32_0004 = 9;
    n3 = p2->i32_0004;
    if ((uint32_t)(n3 - 3) >= 14u)
        n4 = p2->i32_000c;
    else
    {
        switch (n3 - 3)
        {
        case 0:
        {
            n5 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff764u);
            tick(8);
            n6 = SpriteMenuGetLayerNoByHash(p1, n5);
            tick(8);
            SpriteMenuSetDispFlag(p1, n6, 0);
            tick(8);
            gamecore_sub_014022B0(0, 0.0f, fr);
            return 1;
        }
        case 1:
        {
            n7 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ff79cu);
            tick(8);
            n8 = SpriteMenuGetLayerNoByHash(p1, n7);
            tick(8);
            SpriteMenuSetDispFlag(p1, n8, 0);
            tick(8);
            gamecore_sub_01402328(0, 0.0f, fr);
            return 1;
        }
        case 2: case 3: case 4: case 5: case 7: case 8: case 9: case 11: case 12:
        {
            goto L_13ff814;
        }
        case 6:
        {
            goto L_13ff834;
        }
        case 10:
        {
            tick(8);
            n9 = SpriteMenuIsFadeCheckAllLayer(p1);
            if (n9 != 0)
            {
                n4 = p2->i32_000c;
                goto L_13ff818;
            }
            tick(8);
            SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
            return 1;
        }
        case 13:
        {
            at<int32_t>(fr) = 0;
            tick(8);
            p3 = GetSpriteMenuClass(p1);
            tick(8);
            OptionMenuStart(fr, 0, 0, 0, fr, xd);
            if (at<int32_t>(fr) == 0)
            {
                do
                {
                    tick(32);
                    slot::dyn(at<int32_t>(p3 + 44), p1, n10, n11, n12, n13, n14, n15, n16, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x13ff7fcu);
                    slot::scrRun(fr, xd, nd, 0x13ff804u);
                } while (at<int32_t>(fr) == 0);
            }
            p2->i32_0004 = 2;
            goto L_13ff814;
        }
        default: __builtin_unreachable();
        }
L_13ff814:;
        n4 = p2->i32_000c;
    }
L_13ff818:;
    if ((n4 & 4) == 0)
        return 0;
    p2->i32_000c = n4 & 0xfffffffbu;
L_13ff834:;
    n23 = slot::MakeStrHashValue(g::a_0146bb70, n17, n18, n19, n20, n21, n22, fr, xd, nd, 0x13ff83cu);
    tick(8);
    n24 = SpriteMenuGetLayerNoByHash(p1, n23);
    tick(8);
    SpriteMenuSetDispFlag(p1, n24, 0);
    return 1;
}

// gamecore_sub_013FF880 (0x13ff880)
int32_t gamecore_sub_013FF880(int32_t n1, gptr<S8377> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{}, n10{}, n13{}, n14{}, n15{}, n16{};
    uint32_t nd{}, n12{};
    float xd{};
    n8 = p1->i32_0004;
    if (n8 == 10)
    {
        n9 = slot::MakeStrHashValue(g::a_0146bc00, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ff91cu);
        tick(8);
        n10 = SpriteMenuGetLayerNoByHash(n1, n9);
        tick(8);
        SpriteMenuSetDispFlag(n1, n10, 0);
        tick(8);
        gamecore_sub_014023A0(0, 0.0f, fr);
        return 1;
    }
    if (n8 >= 11)
    {
        if (n8 == 11)
            goto L_13ff964;
        n12 = p1->i32_000c;
    }
    else
    {
        if (n8 == 2)
        {
            n13 = slot::MakeStrHashValue(g::a_0146bc00, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ff8e0u);
            tick(8);
            n14 = SpriteMenuGetLayerNoByHash(n1, n13);
            tick(8);
            SpriteMenuSetDispFlag(n1, n14, 0);
            tick(8);
            timeAttackPauseScriptBegin(0, 0.0f, fr);
            return 1;
        }
        n12 = p1->i32_000c;
    }
    if ((n12 & 0x10u) == 0)
        return 0;
    p1->i32_000c = n12 & 0xffffffefu;
L_13ff964:;
    n15 = slot::MakeStrHashValue(g::a_0146bc00, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13ff96cu);
    tick(8);
    n16 = SpriteMenuGetLayerNoByHash(n1, n15);
    tick(8);
    SpriteMenuSetDispFlag(n1, n16, 0);
    return 1;
}

// gamecore_sub_013FF9A8 (0x13ff9a8)
int32_t gamecore_sub_013FF9A8(gptr<S4927> p1, gptr<S6640> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    if (p2->i32_0010 != 0)
    {
        const float x1 = getDemoBarFade();
        if (fin(x1) == 1.0f)
        {
            const float x2 = getFadeValue();
            if (fin(x2) == 0.0f)
                p2->f32_0018 = fin(p2->f32_0018) + fin(g::f32_014657d0);
        }
        const float x3 = p2->f32_0014;
        const int32_t n7 = toint(fin(p2->f32_0018) * 1e+02f);
        const int32_t n8 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffa54u);
        const int32_t n9 = slot::MakeStrHashValue(g::a_0146bc88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffa64u);
        const uint32_t p3 = SpriteMenuGetPartsDefByHash(p1, n8, n9);
        at<int32_t>(p3 + 12) = n7;
        const int32_t n10 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffa84u);
        const int32_t n11 = slot::MakeStrHashValue(g::a_0146bca8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffa94u);
        const uint32_t p4 = SpriteMenuGetPartsDefByHash(p1, n10, n11);
        at<int32_t>(p4 + 12) = toint(fin(x3) * 1e+02f) - n7;
    }
    const uint32_t n12 = p2->i32_000c;
    if ((n12 & 0x20u) == 0)
        return 0;
    p2->i32_000c = n12 & 0xffffffdfu;
    const int32_t n14 = slot::MakeStrHashValue(g::a_0146bc70, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13ffaccu);
    const int32_t n15 = SpriteMenuGetLayerNoByHash(p1, n14);
    SpriteMenuSetDispFlag(p1, n15, 0);
    return 1;
}

// timeAttackInScript (0x13ffb18)
int32_t timeAttackInScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, n26{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x10{}, x12{}, x11{}, x8{}, x6{}, x9{}, x7{}, x19{}, x15{}, x18{}, x13{}, x20{}, x16{}, x14{}, x17{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n20{}, n23{}, n22{}, n24{}, n25{}, n27{}, n30{}, n34{}, n29{}, n31{}, n32{}, n35{}, n33{}, n36{}, n28{}, n37{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13ffb54u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    tick(8);
    p2 = time_attack_get_boss_status();
    n3 = slot::getGameHardMode(xd, nd, 0x13ffb88u);
    x1 = n3 == 0 ? at<float>(p2 + 196) : at<float>(p2 + 200);
    x2 = fin(x1);
    n4 = slot::MakeStrHashValue(g::a_0146bb40, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffbacu);
    tick(8);
    n5 = SpriteMenuGetLayerNoByHash(n2, n4);
    tick(8);
    SpriteMenuSetDispFlag(n2, n5, 1);
    n6 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffbd0u);
    tick(8);
    n7 = SpriteMenuGetLayerNoByHash(n2, n6);
    tick(8);
    SpriteMenuSetLayer(n2, n7);
    n8 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffbf0u);
    n9 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffc00u);
    tick(8);
    n10 = SpriteMenuGetMenuIdByHash(n2, n8, n9);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n10);
    n11 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffc24u);
    n12 = slot::MakeStrHashValue(g::a_0146bcc0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffc34u);
    tick(8);
    p3 = SpriteMenuGetPartsDefByHash(n2, n11, n12);
    at<float>(p3 + 12) = asfloat((uint32_t)toint(x2 * 1e+02f));
    n13 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffc58u);
    n14 = slot::MakeStrHashValue(g::a_0146bce0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffc68u);
    tick(8);
    p4 = SpriteMenuGetPartsDefByHash(n2, n13, n14);
    tick(8);
    x3 = time_attack_get_best_time();
    at<float>(p4 + 12) = asfloat((uint32_t)toint(fin(x3) * 1e+02f));
    n15 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffc94u);
    n16 = slot::MakeStrHashValue(g::a_0146bcf8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffca4u);
    tick(8);
    p5 = SpriteMenuGetPartsDefByHash(n2, n15, n16);
    at<int32_t>(p5 + 12) = at<int32_t>(p2 + 20) - 1;
    tick(8);
    x4 = time_attack_get_best_time();
    if (fin(x4) != 0.0f)
    {
        tick(8);
        x5 = time_attack_get_best_time();
        if (fin(x5) <= x2)
        {
            n17 = slot::MakeStrHashValue(g::a_0146bd18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffcf4u);
            tick(8);
            n18 = SpriteMenuGetLayerNoByHash(n2, n17);
            tick(8);
            SpriteMenuSetDispFlag(n2, n18, 1);
        }
    }
    n19 = at<int32_t>(p1 + 40);
    for (;;)
    {
        tick(32);
        slot::dyn(n19, n2, 1, g::a_01402458, g::a_01466d30, n20, n21, n22, n23, g::f32_014657c0, x6, x7, x8, x9, x10, x11, x12, fr, xd, 0x13ffd48u);
        n24 = g::i32_01466d34;
        if (n24 == 8 || n24 == 13)
        {
            tick(8);
            n25 = SpriteMenuIsFadeCheckAllLayer(n2);
            if (n25 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(n2, 0, 0.0f);
                n27 = 1;
                goto L_13ffdc4;
            }
            n26 = g::i32_01466d3c;
        }
        else
            n26 = g::i32_01466d3c;
        if ((n26 & 2) == 0)
            n27 = 0;
        else
        {
            g::i32_01466d3c = n26 & 0xfffffffdu;
            n35 = slot::MakeStrHashValue(g::a_0146bb40, n29, n30, n31, n32, n33, n34, fr, xd, nd, 0x13ffd98u);
            tick(8);
            n36 = SpriteMenuGetLayerNoByHash(n2, n35);
            tick(8);
            SpriteMenuSetDispFlag(n2, n36, 0);
            n27 = 1;
        }
L_13ffdc4:;
        if (n27 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n28, n29, n30, n31, n32, n33, n34, x13, x14, x15, x16, x17, x18, x19, x20, fr, xd, 0x13ffdd8u);
        slot::scrRun(fr, xd, nd, 0x13ffde0u);
        n19 = at<int32_t>(p1 + 40);
    }
    tick(8);
    n37 = ScrSpriteParamEnd(fr, 1, fr);
    return n37;
}

// timeAttackPauseScript (0x13ffe28)
uint64_t timeAttackPauseScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x13ffe4cu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n3 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffe80u);
    tick(8);
    const int32_t n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    const int32_t n5 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffea4u);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146bb70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x13ffec4u);
    const int32_t n8 = slot::MakeStrHashValue(g::a_0146bb88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13ffed4u);
    tick(8);
    const int32_t n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n10{}, n13{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_013ff580, g::a_01466d30, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x13fff34u);
        tick(8);
        const int32_t n14 = gamecore_sub_013FF6B0(n2, g::a_01466d30, fr);
        if (n14 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13fff0cu);
        slot::scrRun(fr, xd, nd, 0x13fff14u);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    const int32_t n15 = g::i32_01466d34;
    const bool b1 = n15 < 3;
    if (b1)
        return sx64((int32_t)(b1));
    const bool b2 = n15 < 5;
    if (b2)
        return sx64((int32_t)(b2));
    if (n15 != 9)
        return 9ull;
    tick(8);
    const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x13fff7cu, 0x13fff84u>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// timeAttackRetryScript (0x13fffa8)
uint64_t timeAttackRetryScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n18{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n27{}, n23{}, n24{}, n26{}, n25{}, n22{};
    uint64_t w1{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x13fffe0u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400010u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400034u);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400054u);
    n8 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400064u);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402560, g::a_01466d30, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14000a4u);
        n14 = g::i32_01466d34;
        if (n14 == 2)
        {
            n15 = slot::MakeStrHashValue(g::a_0146bbe8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14000e0u);
            tick(8);
            n16 = SpriteMenuGetLayerNoByHash(n2, n15);
            tick(8);
            SpriteMenuSetDispFlag(n2, n16, 0);
            tick(8);
            timeAttackPauseScriptBegin(0, 0.0f, fr);
            n17 = 1;
        }
        else
        {
            if (n14 != 8)
            {
                n18 = g::i32_01466d3c;
                if ((n18 & 8) == 0)
                {
                    n17 = 0;
                    n19 = 8;
                    goto L_140015c;
                }
                g::i32_01466d3c = n18 & 0xfffffff7u;
                n20 = slot::MakeStrHashValue(g::a_0146bbe8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140012cu);
            }
            else
                n20 = slot::MakeStrHashValue(g::a_0146bbe8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14000c8u);
            tick(8);
            n21 = SpriteMenuGetLayerNoByHash(n2, n20);
            tick(8);
            SpriteMenuSetDispFlag(n2, n21, 0);
            n17 = 1;
        }
L_140015c:;
        if (n17 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n22, n23, n24, n25, n26, n27, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1400170u);
        slot::scrRun(fr, xd, nd, 0x1400178u);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    if (g::i32_01466d34 != 8)
        return 8ull;
    tick(8);
    w1 = scriptIntrSignal(at<int32_t>(linked<0x1400198u, 0x14001a0u>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// timeAttackEndScript (0x14001d0)
uint64_t timeAttackEndScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x14001f4u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n3 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400228u);
    tick(8);
    const int32_t n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    const int32_t n5 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140024cu);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140026cu);
    const int32_t n8 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140027cu);
    tick(8);
    const int32_t n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n10{}, n13{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402640, g::a_01466d30, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14002dcu);
        tick(8);
        const int32_t n14 = gamecore_sub_013FF880(n2, g::a_01466d30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n14 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x14002b4u);
        slot::scrRun(fr, xd, nd, 0x14002bcu);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    if (g::i32_01466d34 != 11)
        return 0xbull;
    tick(8);
    const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x140030cu, 0x1400314u>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// timeAttackOverBGScript (0x1400338)
int32_t timeAttackOverBGScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n12{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n8{}, n10{}, n11{}, n13{}, n14{}, n15{}, n17{}, n16{}, n19{}, n20{}, n18{}, n21{}, n22{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1400364u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    n3 = g::i32_01466d38;
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n4 = slot::MakeStrHashValue(g::a_0146bc58, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400398u);
    tick(8);
    n5 = SpriteMenuGetLayerNoByHash(n2, n4);
    tick(8);
    SpriteMenuSetDispFlag(n2, n5, 1);
    for (;;)
    {
        tick(32);
        g::i32_01466d38 = 1;
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, g::a_01466d30, n6, n7, n8, n9, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14003dcu);
        n10 = g::i32_01466d34;
        if (n10 == 8)
            n11 = slot::MakeStrHashValue(g::a_0146bc58, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400408u);
        else if (n10 == 11)
            n11 = slot::MakeStrHashValue(g::a_0146bc58, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400420u);
        else
        {
            n12 = g::i32_01466d3c;
            if ((n12 & 0x80u) == 0)
            {
                n13 = 0;
                n14 = 11;
                goto L_140047c;
            }
            g::i32_01466d3c = n12 & 0xffffff7fu;
            n11 = slot::MakeStrHashValue(g::a_0146bc58, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140044cu);
        }
        tick(8);
        n15 = SpriteMenuGetLayerNoByHash(n2, n11);
        tick(8);
        SpriteMenuSetDispFlag(n2, n15, 0);
        n13 = 1;
L_140047c:;
        if (n13 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n14, n16, n17, n18, n19, n20, n21, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1400490u);
        slot::scrRun(fr, xd, nd, 0x1400498u);
    }
    g::i32_01466d38 = n3;
    tick(8);
    n22 = ScrSpriteParamEnd(fr, 1, fr);
    return n22;
}

// timeAttackOverAlertScript (0x14004d0)
int32_t timeAttackOverAlertScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n18{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n27{}, n23{}, n24{}, n26{}, n25{}, n22{}, n28{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1400508u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400538u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140055cu);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140057cu);
    n8 = slot::MakeStrHashValue(g::a_0146bba0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140058cu);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402730, g::a_01466d30, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14005ccu);
        n14 = g::i32_01466d34;
        if (n14 == 4)
        {
            n15 = slot::MakeStrHashValue(g::a_0146bc10, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400608u);
            tick(8);
            n16 = SpriteMenuGetLayerNoByHash(n2, n15);
            tick(8);
            SpriteMenuSetDispFlag(n2, n16, 0);
            g::i32_01466d48 = 0;
            tick(8);
            gamecore_sub_01402328(0, 0.0f, fr);
            n17 = 1;
        }
        else
        {
            if (n14 != 8)
            {
                n18 = g::i32_01466d3c;
                if ((n18 & 0x40u) == 0)
                {
                    n17 = 0;
                    n19 = 8;
                    goto L_1400684;
                }
                g::i32_01466d3c = n18 & 0xffffffbfu;
                n20 = slot::MakeStrHashValue(g::a_0146bc10, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400654u);
            }
            else
                n20 = slot::MakeStrHashValue(g::a_0146bc10, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14005f0u);
            tick(8);
            n21 = SpriteMenuGetLayerNoByHash(n2, n20);
            tick(8);
            SpriteMenuSetDispFlag(n2, n21, 0);
            n17 = 1;
        }
L_1400684:;
        if (n17 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n22, n23, n24, n25, n26, n27, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1400698u);
        slot::scrRun(fr, xd, nd, 0x14006a0u);
    }
    tick(8);
    n28 = ScrSpriteParamEnd(fr, 1, fr);
    return n28;
}

// timeAttackTimeScript (0x14006d8)
int32_t timeAttackTimeScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x14006fcu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    at<int32_t>(fr + 16) = 0;
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n3 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400734u);
    const int32_t n4 = slot::MakeStrHashValue(g::a_0146bc88, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400744u);
    tick(8);
    const uint32_t p2 = SpriteMenuGetPartsDefByHash(n2, n3, n4);
    at<int32_t>(p2 + 12) = 0;
    const int32_t n5 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400760u);
    const int32_t n6 = slot::MakeStrHashValue(g::a_0146bca8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400770u);
    tick(8);
    const uint32_t p3 = SpriteMenuGetPartsDefByHash(n2, n5, n6);
    at<float>(p3 + 12) = asfloat((uint32_t)toint(fin(g::f32_01466d44) * 1e+02f));
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146bc70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14007a0u);
    tick(8);
    const int32_t n8 = SpriteMenuGetLayerNoByHash(n2, n7);
    tick(8);
    SpriteMenuSetDispFlag(n2, n8, 1);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n10{}, n9{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, g::a_01466d30, n9, n10, n11, n12, g::f32_014657d0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14007fcu);
        tick(8);
        const int32_t n13 = gamecore_sub_013FF9A8(n2, g::a_01466d30, fr + 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n13 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x14007d4u);
        slot::scrRun(fr, xd, nd, 0x14007dcu);
    }
    tick(8);
    const int32_t n14 = ScrSpriteParamEnd(fr, 1, fr);
    return n14;
}

// SetItemMenuDisp (0x1400840)
int32_t SetItemMenuDisp(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    const int32_t n7 = linked<0x1400844u, 0x140084cu>();
    const uint32_t p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    const int32_t n8 = at<int32_t>(p2 + 12);
    const int32_t n9 = at<int32_t>(p2 + 16);
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::MakeStrHashValue(g::a_0146bd38, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x14008a0u);
    int32_t n13{};
    if (n8 > 0)
    {
        uint32_t p3 = n9;
        int32_t n11 = 0;
        for (;;)
        {
            const int32_t n12 = slot::getGameHardMode(xd, nd, 0x14008b8u);
            n13 = n12 == 0 ? int32_t(at<int32_t>(p3 + 4)) : int32_t(at<int32_t>(p3 + 8));
            const int32_t n14 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14008d4u);
            if (n13 != n14)
            {
                const int32_t n15 = at<int32_t>(p3 + 24);
                const int32_t n16 = SpriteMenuGetMenuIdByHash(p1, n10, n13);
                const int32_t n17 = _omakeGetFlagChk(n15);
                const int32_t n18 = SpriteMenuGetLayerNoByHash(p1, n10);
                SpriteMenuSetMenuDispFlag(p1, n18, n16, n17);
                const int32_t n19 = slot::getGameHardMode(xd, nd, 0x1400924u);
                const int32_t n20 = n19 == 0 ? int32_t(at<int32_t>(p3 + 12)) : int32_t(at<int32_t>(p3 + 16));
                SpriteMenuSetPartsDefValueByHash(p1, n10, n20, n11);
            }
            if (n11 + 1 >= n8)
                break;
            p3 += 32;
            n11 += 1;
        }
    }
    const int32_t n26 = linked<0x1400960u, 0x1400968u>();
    const uint32_t p4 = g::i32_001e0ed4 == n26 ? 0 : n26;
    int32_t n27 = at<int32_t>(p4 + 12);
    const int32_t n28 = at<int32_t>(p4 + 16);
    int32_t n24{}, n22{}, n25{}, n23{}, n21{};
    const int32_t n29 = slot::MakeStrHashValue(g::a_0146bd38, n13, n21, n22, n23, n24, n25, fr, xd, nd, 0x1400984u);
    if (n27 <= 0)
        return n29;
    uint32_t p5 = n28 + 24;
    for (;;)
    {
        const int32_t n30 = slot::getGameHardMode(xd, nd, 0x14009a0u);
        const int32_t n31 = n30 == 0 ? int32_t(at<int32_t>(p5 - 20)) : int32_t(at<int32_t>(p5 - 16));
        int32_t n32 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14009bcu);
        if (n31 != n32)
        {
            const int32_t n33 = _omakeSelectFlagChk(at<int32_t>(p5));
            n32 = SpriteMenuSetCheckBoxByHash(p1, n29, n31, n33);
        }
        if (n27 - 1 == 0)
            return n32;
        p5 += 32;
        n27 -= 1;
    }
}

// SelectOmakeItem (0x1400a20)
int32_t SelectOmakeItem(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n24{}, n25{}, n26{}, n22{}, n19{}, n27{}, n20{}, n23{}, n21{}, n28{}, n29{}, n30{}, n31{};
    uint32_t p2{}, nd{}, p3{}, n17{}, p4{}, p5{};
    float xd{};
    n7 = linked<0x1400a24u, 0x1400a2cu>();
    p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    n8 = at<int32_t>(p2 + 12);
    n9 = at<int32_t>(p2 + 16);
    n10 = slot::MakeStrHashValue(g::a_0146bd38, linkhi<0x1400a24u>(), n2, n3, n4, n5, n6, fr, xd, nd, 0x1400a80u);
    if (n8 > 0)
    {
        p3 = n9;
        for (;;)
        {
            n11 = slot::getGameHardMode(xd, nd, 0x1400aa0u);
            n12 = n11 == 0 ? int32_t(at<int32_t>(p3 + 4)) : int32_t(at<int32_t>(p3 + 8));
            n13 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400abcu);
            if (n12 != n13)
            {
                n14 = SpriteMenuGetMenuIdByHash(p1, n10, n12);
                if (n1 != n14)
                    goto L_1400b24;
                n15 = at<int32_t>(p3 + 24);
                n16 = _omakeSelectFlagChk(n15);
                if (n16 == 0)
                    _omakeSelectFlagSet(n15, fr);
                else
                {
                    n17 = at<int32_t>(p3 + 28);
                    n18 = getSelectWeapon();
                    if ((n17 >> 18 & 0xfffu) != n18)
                    {
                        _omakeSelectFlagCls(n15, fr);
                        goto L_1400b28;
                    }
                }
            }
L_1400b24:;
L_1400b28:;
            if (n8 - 1 == 0)
                break;
            p3 += 32;
            n8 -= 1;
        }
    }
    n24 = linked<0x1400b34u, 0x1400b3cu>();
    p4 = g::i32_001e0ed4 == n24 ? 0 : n24;
    n25 = at<int32_t>(p4 + 12);
    n26 = at<int32_t>(p4 + 16);
    n27 = slot::MakeStrHashValue(g::a_0146bd38, n12, n19, n20, n21, n22, n23, fr, xd, nd, 0x1400b58u);
    if (n25 <= 0)
        return n27;
    p5 = n26 + 24;
    for (;;)
    {
        n28 = slot::getGameHardMode(xd, nd, 0x1400b78u);
        n29 = n28 == 0 ? int32_t(at<int32_t>(p5 - 20)) : int32_t(at<int32_t>(p5 - 16));
        n30 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400b94u);
        if (n29 != n30)
        {
            n31 = _omakeSelectFlagChk(at<int32_t>(p5));
            n30 = SpriteMenuSetCheckBoxByHash(p1, n27, n29, n31);
        }
        if (n25 - 1 == 0)
            return n30;
        p5 += 32;
        n25 -= 1;
    }
}

// gamecore_sub_01400BF8 (0x1400bf8)
int32_t gamecore_sub_01400BF8(int32_t n1, gptr<S8378> p1, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{}, n27{}, n28{}, n29{}, n30{}, n31{}, n32{};
    uint32_t nd{};
    float xd{};
    n8 = p1->i32_0004;
    if (n8 == 14)
    {
        if ((n2 & 1) != 0)
            return SelectOmakeItem(n1, n3, n3, n4, n5, n6, n7, sp);
        n9 = n2 & 2;
        if (n9 != 0)
        {
            n10 = slot::MakeStrHashValue(g::a_0146bd38, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1400c8cu);
            tick(8);
            n11 = SpriteMenuGetLayerNoByHash(n1, n10);
            tick(8);
            SpriteMenuSetDispFlag(n1, n11, 0);
            n12 = slot::MakeStrHashValue(g::a_0146bd48, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400cb0u);
            tick(8);
            n13 = SpriteMenuGetLayerNoByHash(n1, n12);
            tick(8);
            SpriteMenuSetLayer(n1, n13);
            n14 = slot::MakeStrHashValue(g::a_0146bd48, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400cd0u);
            n15 = slot::MakeStrHashValue(g::a_0146bda0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400ce0u);
            tick(8);
            n16 = SpriteMenuGetMenuIdByHash(n1, n14, n15);
            tick(8);
            SpriteMenuSetSelectMenuId(n1, n16);
            p1->i32_0004 = 15;
            g::i32_011f8820 = 0;
            return gcCreateScriptObj(g::a_0140af80, 18843680, g::a_001e0c88, 4096, 0, 8, sp, xd);
        }
    }
    else
    {
        n9 = n2 & 1;
        if (n8 != 16)
        {
            if (n9 == 0)
            {
                if ((n2 & 2) == 0)
                {
                    n9 = 9;
                    goto L_1400e8c;
                }
                n9 = 9;
            }
            else
            {
                n17 = at<int32_t>((p1->i32_001c << 2) + 21392784);
                n18 = slot::MakeStrHashValue(n17, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1400d7cu);
                n19 = slot::MakeStrHashValue(g::a_0146bdc0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400d8cu);
                tick(8);
                n20 = SpriteMenuGetMenuIdByHash(n1, n18, n19);
                if (n3 == n20)
                    n9 = 9;
                else
                {
                    n21 = slot::MakeStrHashValue(n17, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400dacu);
                    n22 = slot::MakeStrHashValue(g::a_0146bdd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400dbcu);
                    tick(8);
                    n23 = SpriteMenuGetMenuIdByHash(n1, n21, n22);
                    if (n3 == n23)
                        n9 = 3;
                    else
                    {
                        n24 = slot::MakeStrHashValue(n17, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400ddcu);
                        n25 = slot::MakeStrHashValue(g::a_0146bdf0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400decu);
                        tick(8);
                        n26 = SpriteMenuGetMenuIdByHash(n1, n24, n25);
                        if (n3 != n26)
                        {
                            n27 = p1->i32_001c;
                            if (n27 != 0)
                            {
                                n28 = slot::MakeStrHashValue(n17, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400e20u);
                                n29 = slot::MakeStrHashValue(g::a_0146bda0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400e30u);
                                tick(8);
                                n30 = SpriteMenuGetMenuIdByHash(n1, n28, n29);
                                if (n3 == n30)
                                {
                                    n9 = 14;
                                    goto L_1400e88;
                                }
                            }
                            n31 = slot::MakeStrHashValue(n17, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400e50u);
                            n32 = slot::MakeStrHashValue(g::a_0146bbd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1400e60u);
                            tick(8);
                            n9 = SpriteMenuGetMenuIdByHash(n1, n31, n32);
                            if (n3 != n9)
                                return n9;
                            n9 = 16;
                        }
                        else
                            n9 = 4;
                    }
                }
            }
L_1400e88:;
            p1->i32_0004 = n9;
        }
    }
L_1400e8c:;
    return n9;
}

// gamecore_sub_01400EB0 (0x1400eb0)
int32_t gamecore_sub_01400EB0(gptr<S1105> p1, gptr<S4975> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1{}, n2{}, n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n17{}, n16{}, n19{}, n20{}, n18{}, n21{}, n15{}, n24{}, n26{}, n27{}, n25{}, n28{}, n23{}, n22{}, n29{};
    uint32_t n5{}, nd{}, p3{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    n1 = at<int32_t>((p2->i32_001c << 2) + 21392784);
    tick(8);
    n2 = SpriteMenuIsFadeCheckAllLayer(p1);
    if (n2 != 0)
        return 0;
    n4 = p2->i32_0004;
    if (n4 != 14 && (g::i32_0118d688 & 0x800u) != 0)
    {
        p2->i32_0004 = 9;
        n4 = 9;
    }
    if ((uint32_t)(n4 - 3) >= 14u)
        n5 = p2->i32_000c;
    else
    {
        switch (n4 - 3)
        {
        case 0:
        {
            n6 = slot::MakeStrHashValue(n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400f78u);
            tick(8);
            n7 = SpriteMenuGetLayerNoByHash(p1, n6);
            tick(8);
            SpriteMenuSetDispFlag(p1, n7, 0);
            tick(8);
            gamecore_sub_01402998(0, 0.0f, fr);
            return 1;
        }
        case 1:
        {
            n8 = slot::MakeStrHashValue(n1, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400fb0u);
            tick(8);
            n9 = SpriteMenuGetLayerNoByHash(p1, n8);
            tick(8);
            SpriteMenuSetDispFlag(p1, n9, 0);
            p2->i32_0018 = 0;
            tick(8);
            gamecore_sub_01402A10(0, 0.0f, fr);
            return 1;
        }
        case 2: case 3: case 4: case 5: case 7: case 8: case 9:
        {
            goto L_14010a4;
        }
        case 6:
        {
            goto L_14010c0;
        }
        case 10:
        {
            tick(8);
            n10 = SpriteMenuIsFadeCheckAllLayer(p1);
            if (n10 != 0)
            {
                n5 = p2->i32_000c;
                goto L_14010a8;
            }
            tick(8);
            SpriteMenuSetDispFlagAll(p1, 0, 0.0f);
            return 1;
        }
        case 11:
        {
            n11 = slot::MakeStrHashValue(g::a_0146bd38, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1400ff0u);
            tick(8);
            n12 = SpriteMenuGetLayerNoByHash(p1, n11);
            tick(8);
            SpriteMenuSetDispFlag(p1, n12, 1);
            n13 = slot::MakeStrHashValue(g::a_0146bd38, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401014u);
            tick(8);
            n14 = SpriteMenuGetLayerNoByHash(p1, n13);
            tick(8);
            SpriteMenuSetLayer(p1, n14);
            tick(8);
            SetItemMenuDisp(p1, 0, 0, 0, 0, 0, 0, fr);
            n5 = p2->i32_000c;
            goto L_14010a8;
        }
        case 12:
        {
            if (g::i32_011f8820 == 0)
                goto L_14010a4;
            p2->i32_0004 = 2;
            goto L_14010a4;
        }
        case 13:
        {
            at<int32_t>(fr) = 0;
            tick(8);
            p3 = GetSpriteMenuClass(p1);
            tick(8);
            OptionMenuStart(fr, 0, 0, 0, fr, xd);
            if (at<int32_t>(fr) == 0)
            {
                do
                {
                    tick(32);
                    slot::dyn(at<int32_t>(p3 + 44), p1, n15, n16, n17, n18, n19, n20, n21, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x140108cu);
                    slot::scrRun(fr, xd, nd, 0x1401094u);
                } while (at<int32_t>(fr) == 0);
            }
            p2->i32_0004 = 2;
            goto L_14010a4;
        }
        default: __builtin_unreachable();
        }
L_14010a4:;
        n5 = p2->i32_000c;
    }
L_14010a8:;
    if ((n5 & 4) == 0)
        return 0;
    p2->i32_000c = n5 & 0xfffffffbu;
L_14010c0:;
    n28 = slot::MakeStrHashValue(n1, n22, n23, n24, n25, n26, n27, fr, xd, nd, 0x14010c8u);
    tick(8);
    n29 = SpriteMenuGetLayerNoByHash(p1, n28);
    tick(8);
    SpriteMenuSetDispFlag(p1, n29, 0);
    return 1;
}

// gamecore_sub_01401110 (0x1401110)
int32_t gamecore_sub_01401110(int32_t n1, gptr<S8379> p1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{}, n10{}, n13{}, n14{}, n15{}, n16{};
    uint32_t nd{}, n12{};
    float xd{};
    n8 = p1->i32_0004;
    if (n8 == 10)
    {
        n9 = slot::MakeStrHashValue(g::a_0146be18, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x14011acu);
        tick(8);
        n10 = SpriteMenuGetLayerNoByHash(n1, n9);
        tick(8);
        SpriteMenuSetDispFlag(n1, n10, 0);
        tick(8);
        gamecore_sub_01402A88(0, 0.0f, fr);
        return 1;
    }
    if (n8 >= 11)
    {
        if (n8 == 11)
            goto L_14011f4;
        n12 = p1->i32_000c;
    }
    else
    {
        if (n8 == 2)
        {
            n13 = slot::MakeStrHashValue(g::a_0146be18, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1401170u);
            tick(8);
            n14 = SpriteMenuGetLayerNoByHash(n1, n13);
            tick(8);
            SpriteMenuSetDispFlag(n1, n14, 0);
            tick(8);
            ReplayPauseScriptBegin(0, 0.0f, fr);
            return 1;
        }
        n12 = p1->i32_000c;
    }
    if ((n12 & 0x10u) == 0)
        return 0;
    p1->i32_000c = n12 & 0xffffffefu;
L_14011f4:;
    n15 = slot::MakeStrHashValue(g::a_0146be18, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x14011fcu);
    tick(8);
    n16 = SpriteMenuGetLayerNoByHash(n1, n15);
    tick(8);
    SpriteMenuSetDispFlag(n1, n16, 0);
    return 1;
}

// ReplayInScript (0x1401238)
int32_t ReplayInScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, n17{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n18{}, n24{}, n22{}, n26{}, n20{}, n25{}, n23{}, n21{}, n27{}, n19{}, n28{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1401280u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14012b0u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14012d4u);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14012f4u);
    n8 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401304u);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    n10 = at<int32_t>(p1 + 40);
    for (;;)
    {
        tick(32);
        slot::dyn(n10, n2, 1, g::a_01402b08, g::a_01466d50, n11, n12, n13, n14, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x1401348u);
        n15 = g::i32_01466d54;
        if (n15 == 8 || n15 == 13)
        {
            tick(8);
            n16 = SpriteMenuIsFadeCheckAllLayer(n2);
            if (n16 == 0)
            {
                tick(8);
                SpriteMenuSetDispFlagAll(n2, 0, 0.0f);
                n18 = 1;
                goto L_14013c4;
            }
            n17 = g::i32_01466d5c;
        }
        else
            n17 = g::i32_01466d5c;
        if ((n17 & 2) == 0)
            n18 = 0;
        else
        {
            g::i32_01466d5c = n17 & 0xfffffffdu;
            n26 = slot::MakeStrHashValue(g::a_0146bd70, n20, n21, n22, n23, n24, n25, fr, xd, nd, 0x1401398u);
            tick(8);
            n27 = SpriteMenuGetLayerNoByHash(n2, n26);
            tick(8);
            SpriteMenuSetDispFlag(n2, n27, 0);
            n18 = 1;
        }
L_14013c4:;
        if (n18 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n20, n21, n22, n23, n24, n25, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x14013d8u);
        slot::scrRun(fr, xd, nd, 0x14013e0u);
        n10 = at<int32_t>(p1 + 40);
    }
    tick(8);
    n28 = ScrSpriteParamEnd(fr, 1, fr);
    return n28;
}

// ReplayPauseScript (0x1401420)
uint64_t ReplayPauseScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1401444u);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    const int32_t n3 = at<int32_t>((g::i32_01466d6c << 2) + 21392784);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    g::i32_01466d50 = n2;
    const int32_t n4 = slot::MakeStrHashValue(n3, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401488u);
    tick(8);
    const int32_t n5 = SpriteMenuGetLayerNoByHash(n2, n4);
    tick(8);
    SpriteMenuSetDispFlag(n2, n5, 1);
    const int32_t n6 = slot::MakeStrHashValue(n3, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14014acu);
    tick(8);
    const int32_t n7 = SpriteMenuGetLayerNoByHash(n2, n6);
    tick(8);
    SpriteMenuSetLayer(n2, n7);
    const int32_t n8 = slot::MakeStrHashValue(n3, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14014ccu);
    const int32_t n9 = slot::MakeStrHashValue(g::a_0146bdc0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14014dcu);
    tick(8);
    const int32_t n10 = SpriteMenuGetMenuIdByHash(n2, n8, n9);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n10);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n13{}, n14{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01400bf8, g::a_01466d50, n11, n12, n13, n14, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x140153cu);
        tick(8);
        const int32_t n15 = gamecore_sub_01400EB0(n2, g::a_01466d50, fr);
        if (n15 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1401514u);
        slot::scrRun(fr, xd, nd, 0x140151cu);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    const int32_t n16 = g::i32_01466d54;
    const bool b1 = n16 < 3;
    if (b1)
        return sx64((int32_t)(b1));
    const bool b2 = n16 < 5;
    if (b2)
        return sx64((int32_t)(b2));
    if (n16 != 9)
        return 9ull;
    tick(8);
    const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x1401584u, 0x140158cu>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// ReplayRetryScript (0x14015b0)
uint64_t ReplayRetryScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n18{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n27{}, n23{}, n24{}, n26{}, n25{}, n22{};
    uint64_t w1{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x14015e8u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401618u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140163cu);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x140165cu);
    n8 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140166cu);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402c10, g::a_01466d50, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14016acu);
        n14 = g::i32_01466d54;
        if (n14 == 2)
        {
            n15 = slot::MakeStrHashValue(g::a_0146be08, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14016e8u);
            tick(8);
            n16 = SpriteMenuGetLayerNoByHash(n2, n15);
            tick(8);
            SpriteMenuSetDispFlag(n2, n16, 0);
            tick(8);
            ReplayPauseScriptBegin(0, 0.0f, fr);
            n17 = 1;
        }
        else
        {
            if (n14 != 8)
            {
                n18 = g::i32_01466d5c;
                if ((n18 & 8) == 0)
                {
                    n17 = 0;
                    n19 = 8;
                    goto L_1401764;
                }
                g::i32_01466d5c = n18 & 0xfffffff7u;
                n20 = slot::MakeStrHashValue(g::a_0146be08, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401734u);
            }
            else
                n20 = slot::MakeStrHashValue(g::a_0146be08, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14016d0u);
            tick(8);
            n21 = SpriteMenuGetLayerNoByHash(n2, n20);
            tick(8);
            SpriteMenuSetDispFlag(n2, n21, 0);
            n17 = 1;
        }
L_1401764:;
        if (n17 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n22, n23, n24, n25, n26, n27, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1401778u);
        slot::scrRun(fr, xd, nd, 0x1401780u);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    if (g::i32_01466d54 != 8)
        return 8ull;
    tick(8);
    w1 = scriptIntrSignal(at<int32_t>(linked<0x14017a0u, 0x14017a8u>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// ReplayEndScript (0x14017d8)
uint64_t ReplayEndScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x14017fcu);
    tick(8);
    const uint32_t p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    const int32_t n3 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401830u);
    tick(8);
    const int32_t n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    const int32_t n5 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401854u);
    tick(8);
    const int32_t n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    const int32_t n7 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401874u);
    const int32_t n8 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401884u);
    tick(8);
    const int32_t n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        int32_t n11{}, n12{}, n10{}, n13{};
        float x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{};
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402cf0, g::a_01466d50, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14018e4u);
        tick(8);
        const int32_t n14 = gamecore_sub_01401110(n2, g::a_01466d50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
        if (n14 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x14018bcu);
        slot::scrRun(fr, xd, nd, 0x14018c4u);
    }
    tick(8);
    ScrSpriteParamEnd(fr, 1, fr);
    if (g::i32_01466d54 != 11)
        return 0xbull;
    tick(8);
    const uint64_t w1 = scriptIntrSignal(at<int32_t>(linked<0x1401914u, 0x140191cu>()), 0, 0, 0, 0, 0, 0, fr);
    return w1;
}

// ReplayOverBGScript (0x1401940)
int32_t ReplayOverBGScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n12{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n9{}, n8{}, n10{}, n11{}, n13{}, n14{}, n15{}, n17{}, n16{}, n19{}, n20{}, n18{}, n21{}, n22{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x140196cu);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    n3 = g::i32_01466d58;
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n4 = slot::MakeStrHashValue(g::a_0146be78, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14019a0u);
    tick(8);
    n5 = SpriteMenuGetLayerNoByHash(n2, n4);
    tick(8);
    SpriteMenuSetDispFlag(n2, n5, 1);
    for (;;)
    {
        tick(32);
        g::i32_01466d58 = 1;
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, 0, g::a_01466d50, n6, n7, n8, n9, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x14019e4u);
        n10 = g::i32_01466d54;
        if (n10 == 8)
            n11 = slot::MakeStrHashValue(g::a_0146be78, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401a10u);
        else if (n10 == 11)
            n11 = slot::MakeStrHashValue(g::a_0146be78, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401a28u);
        else
        {
            n12 = g::i32_01466d5c;
            if ((n12 & 0x80u) == 0)
            {
                n13 = 0;
                n14 = 11;
                goto L_1401a84;
            }
            g::i32_01466d5c = n12 & 0xffffff7fu;
            n11 = slot::MakeStrHashValue(g::a_0146be78, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401a54u);
        }
        tick(8);
        n15 = SpriteMenuGetLayerNoByHash(n2, n11);
        tick(8);
        SpriteMenuSetDispFlag(n2, n15, 0);
        n13 = 1;
L_1401a84:;
        if (n13 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n14, n16, n17, n18, n19, n20, n21, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1401a98u);
        slot::scrRun(fr, xd, nd, 0x1401aa0u);
    }
    g::i32_01466d58 = n3;
    tick(8);
    n22 = ScrSpriteParamEnd(fr, 1, fr);
    return n22;
}

// ReplayOverAlertScript (0x1401ad8)
int32_t ReplayOverAlertScript(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p1{}, n18{};
    float xd{}, x4{}, x6{}, x1{}, x3{}, x7{}, x2{}, x5{}, x12{}, x11{}, x15{}, x13{}, x9{}, x10{}, x14{}, x8{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n11{}, n12{}, n10{}, n13{}, n14{}, n15{}, n16{}, n17{}, n19{}, n20{}, n21{}, n27{}, n23{}, n24{}, n26{}, n25{}, n22{}, n28{};
    n2 = slot::isysGetThisSubThread(xd, nd, 0x1401b10u);
    tick(8);
    p1 = GetSpriteMenuClass(n2);
    tick(8);
    ScrSpriteParamSetup(fr, n1, 0, 0, 0, 0, 0, 0, fr);
    n3 = slot::MakeStrHashValue(g::a_0146be28, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401b40u);
    tick(8);
    n4 = SpriteMenuGetLayerNoByHash(n2, n3);
    tick(8);
    SpriteMenuSetDispFlag(n2, n4, 1);
    n5 = slot::MakeStrHashValue(g::a_0146be28, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401b64u);
    tick(8);
    n6 = SpriteMenuGetLayerNoByHash(n2, n5);
    tick(8);
    SpriteMenuSetLayer(n2, n6);
    n7 = slot::MakeStrHashValue(g::a_0146be28, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1401b84u);
    n8 = slot::MakeStrHashValue(g::a_0146bdd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401b94u);
    tick(8);
    n9 = SpriteMenuGetMenuIdByHash(n2, n7, n8);
    tick(8);
    SpriteMenuSetSelectMenuId(n2, n9);
    for (;;)
    {
        tick(32);
        slot::dyn(at<int32_t>(p1 + 40), n2, 1, g::a_01402de0, g::a_01466d50, n10, n11, n12, n13, g::f32_014657c0, x1, x2, x3, x4, x5, x6, x7, fr, xd, 0x1401bd4u);
        n14 = g::i32_01466d54;
        if (n14 == 4)
        {
            n15 = slot::MakeStrHashValue(g::a_0146be28, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401c10u);
            tick(8);
            n16 = SpriteMenuGetLayerNoByHash(n2, n15);
            tick(8);
            SpriteMenuSetDispFlag(n2, n16, 0);
            g::i32_01466d68 = 0;
            tick(8);
            gamecore_sub_01402A10(0, 0.0f, fr);
            n17 = 1;
        }
        else
        {
            if (n14 != 8)
            {
                n18 = g::i32_01466d5c;
                if ((n18 & 0x40u) == 0)
                {
                    n17 = 0;
                    n19 = 8;
                    goto L_1401c8c;
                }
                g::i32_01466d5c = n18 & 0xffffffbfu;
                n20 = slot::MakeStrHashValue(g::a_0146be28, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401c5cu);
            }
            else
                n20 = slot::MakeStrHashValue(g::a_0146be28, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1401bf8u);
            tick(8);
            n21 = SpriteMenuGetLayerNoByHash(n2, n20);
            tick(8);
            SpriteMenuSetDispFlag(n2, n21, 0);
            n17 = 1;
        }
L_1401c8c:;
        if (n17 != 0)
            break;
        slot::dyn(at<int32_t>(p1 + 44), n2, n19, n22, n23, n24, n25, n26, n27, x8, x9, x10, x11, x12, x13, x14, x15, fr, xd, 0x1401ca0u);
        slot::scrRun(fr, xd, nd, 0x1401ca8u);
    }
    tick(8);
    n28 = ScrSpriteParamEnd(fr, 1, fr);
    return n28;
}

// ReplayPauseScriptBegin (0x1401ce0)
float ReplayPauseScriptBegin(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n2 = linked<0x1401d04u, 0x1401d0cu>();
    const int32_t n3 = g::i32_001e0ed4;
    const uint32_t n4 = g::i32_01466d5c;
    g::i32_01466d54 = 2;
    g::i32_01466d58 = 0;
    g::i32_01466d5c = n4 & 0xfffffffbu;
    const uint32_t p1 = n3 == n2 ? 0 : n2;
    int32_t n5 = at<int32_t>(p1 + 12);
    const int32_t n6 = at<int32_t>(p1 + 16);
    uint32_t n7{};
    if (n5 <= 0)
        n7 = 0;
    else
    {
        uint32_t p2 = n6 + 24;
        int32_t n8 = 0;
        for (;;)
        {
            tick(32);
            uint32_t nd{};
            float xd{};
            const int32_t n9 = slot::getGameHardMode(xd, nd, 0x1401d60u);
            const int32_t n10 = n9 == 0 ? int32_t(at<int32_t>(p2 - 20)) : int32_t(at<int32_t>(p2 - 16));
            const int32_t n11 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1401d7cu);
            if (n10 != n11)
            {
                tick(8);
                const int32_t n12 = _omakeGetFlagChk(at<int32_t>(p2));
                n8 = n12 != 0 ? n8 + 1 : n8;
            }
            if (n5 - 1 == 0)
            {
                n7 = n8;
                break;
            }
            p2 += 32;
            n5 -= 1;
        }
    }
    g::i32_01466d6c = (int32_t)(n7 != 0);
    if (g::i32_01466d9c == 0)
        return x1;
    const int32_t n13 = at<int32_t>(linked<0x1401db8u, 0x1401dc0u>());
    g::i32_01466d9c = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(n13, 0, 0, g::a_01466d9c, 0, 0, g::a_01466d9c, n1, fr + 64, x2);
    return x2;
}

// timeAttackInScriptBegin (0x1401e28)
int32_t timeAttackInScriptBegin(int32_t n1, uint32_t sp)
{
    const int32_t n2 = g::i32_01466d70;
    const int32_t n3 = g::i32_01466d3c & 0xfffffffdu;
    g::i32_01466d34 = 1;
    g::i32_01466d3c = n3;
    g::i32_01466d38 = 0;
    if (n2 == 0)
        return n3;
    g::i32_01466d70 = 0;
    const int32_t n4 = at<int32_t>(linked<0x1401e6cu, 0x1401e78u>());
    float xd{};
    return _SCRStartSpriteMenuAnim(n4, 0, 0, g::a_01466d70, 0, 0, g::a_01466d70, n1, sp, xd);
}

// timeAttackPauseScriptBegin (0x1401ea0)
float timeAttackPauseScriptBegin(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d74;
    g::i32_01466d34 = 2;
    g::i32_01466d3c = n2 & 0xfffffffbu;
    g::i32_01466d38 = 0;
    if (n3 == 0)
        return x1;
    g::i32_01466d74 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1401ee4u, 0x1401ef0u>()), 0, 0, g::a_01466d74, 0, 0, g::a_01466d74, n1, sp, x2);
    return x2;
}

// timeAttackTimeScriptBegin (0x1401f18)
void timeAttackTimeScriptBegin(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d88;
    g::f32_01466d44 = x1;
    g::i32_01466d3c = n2 & 0xffffffdfu;
    g::i32_01466d40 = 0;
    g::i32_01466d48 = 0;
    if (n3 == 0)
        return;
    g::i32_01466d88 = 0;
    float xd{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1401f5cu, 0x1401f68u>()), 0, 0, g::a_01466d88, 0, 0, g::a_01466d88, n1, sp, xd);
}

// timeAttackGameOverScriptBegin (0x1401f90)
void timeAttackGameOverScriptBegin(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d80;
    g::i32_01466d38 = 1;
    g::i32_01466d3c = n2 & 0xffffff7fu;
    g::i32_01466d34 = 7;
    int32_t n4{};
    float xd{};
    if (n3 == 0)
        n4 = g::a_01466d80;
    else
    {
        g::i32_01466d80 = 0;
        tick(8);
        _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1401fe4u, 0x1401ff0u>()), 0, 0, g::a_01466d80, 0, 0, g::a_01466d80, n1, fr, xd);
    }
    const uint32_t n5 = g::i32_01466d3c;
    g::i32_01466d38 = 1;
    g::i32_01466d34 = 7;
    const int32_t n6 = g::i32_01466d84;
    g::i32_01466d3c = n5 & 0xffffffbfu;
    if (n6 == 0)
        return;
    g::i32_01466d84 = 0;
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402030u, 0x140203cu>()), 0, 0, g::a_01466d84, 0, 0, n4, n1, fr + 32, xd);
}

// GetTimeAttackNextPhase (0x1402078)
int32_t GetTimeAttackNextPhase()
{
    const int32_t n1 = g::i32_01466d34;
    if (n1 == 9)
        return 2;
    int32_t n3{}, n2{};
    if (n1 >= 10)
    {
        if (n1 == 11)
            return 3;
        n3 = 13;
        n2 = 4;
    }
    else
    {
        n3 = 8;
        n2 = 1;
    }
    if (n1 != n3)
        return 0;
    return n2;
}

// ReplayInScriptBegin (0x1402100)
int32_t ReplayInScriptBegin(int32_t n1, uint32_t sp)
{
    const int32_t n2 = g::i32_01466d98;
    const int32_t n3 = g::i32_01466d5c & 0xfffffffdu;
    g::i32_01466d54 = 1;
    g::i32_01466d5c = n3;
    g::i32_01466d58 = 0;
    if (n2 == 0)
        return n3;
    g::i32_01466d98 = 0;
    const int32_t n4 = at<int32_t>(linked<0x1402144u, 0x1402150u>());
    float xd{};
    return _SCRStartSpriteMenuAnim(n4, 0, 0, g::a_01466d98, 0, 0, g::a_01466d98, n1, sp, xd);
}

// GetReplayNextPhase (0x1402178)
int32_t GetReplayNextPhase()
{
    const int32_t n1 = g::i32_01466d54;
    if (n1 == 9)
        return 2;
    int32_t n3{}, n2{};
    if (n1 >= 10)
    {
        if (n1 == 11)
            return 3;
        n3 = 13;
        n2 = 4;
    }
    else
    {
        n3 = 8;
        n2 = 1;
    }
    if (n1 != n3)
        return 0;
    return n2;
}

// ReplayGameOverScriptBegin (0x14021c8)
void ReplayGameOverScriptBegin(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n2 = g::i32_01466d5c;
    const int32_t n3 = g::i32_01466da8;
    g::i32_01466d58 = 1;
    g::i32_01466d5c = n2 & 0xffffff7fu;
    g::i32_01466d54 = 7;
    int32_t n4{};
    float xd{};
    if (n3 == 0)
        n4 = g::a_01466da8;
    else
    {
        g::i32_01466da8 = 0;
        tick(8);
        _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x140221cu, 0x1402228u>()), 0, 0, g::a_01466da8, 0, 0, g::a_01466da8, n1, fr, xd);
    }
    const uint32_t n5 = g::i32_01466d5c;
    g::i32_01466d58 = 1;
    g::i32_01466d54 = 7;
    const int32_t n6 = g::i32_01466dac;
    g::i32_01466d5c = n5 & 0xffffffbfu;
    if (n6 == 0)
        return;
    g::i32_01466dac = 0;
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402268u, 0x1402274u>()), 0, 0, g::a_01466dac, 0, 0, n4, n1, fr + 32, xd);
}

// gamecore_sub_014022B0 (0x14022b0)
float gamecore_sub_014022B0(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d78;
    g::i32_01466d34 = 3;
    g::i32_01466d3c = n2 & 0xfffffff7u;
    if (n3 == 0)
        return x1;
    g::i32_01466d78 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x14022f0u, 0x14022fcu>()), 0, 0, g::a_01466d78, 0, 0, g::a_01466d78, n1, sp, x2);
    return x2;
}

// gamecore_sub_01402328 (0x1402328)
float gamecore_sub_01402328(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d3c;
    const int32_t n3 = g::i32_01466d7c;
    g::i32_01466d34 = 4;
    g::i32_01466d3c = n2 & 0xffffffefu;
    if (n3 == 0)
        return x1;
    g::i32_01466d7c = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402368u, 0x1402374u>()), 0, 0, g::a_01466d7c, 0, 0, g::a_01466d7c, n1, sp, x2);
    return x2;
}

// gamecore_sub_014023A0 (0x14023a0)
float gamecore_sub_014023A0(int32_t n1, float x1, uint32_t sp)
{
    const int32_t n2 = g::i32_01466d84;
    g::i32_01466d3c = g::i32_01466d3c & 0xffffffbfu;
    g::i32_01466d38 = 1;
    g::i32_01466d34 = 7;
    if (n2 == 0)
        return x1;
    g::i32_01466d84 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x14023e8u, 0x14023f4u>()), 0, 0, g::a_01466d84, 0, 0, g::a_01466d84, n1, sp, x2);
    return x2;
}

// CloseTimeAttackMenu (0x1402420)
int32_t CloseTimeAttackMenu(uint32_t n1)
{
    if (n1 != 1)
    {
        const int32_t n2 = g::i32_01466d3c | n1;
        g::i32_01466d3c = n2;
        return n2;
    }
    const int32_t n3 = g::i32_01466d3c | 0xfeu;
    g::i32_01466d3c = n3;
    return n3;
}

// gamecore_sub_01402458 (0x1402458)
int32_t gamecore_sub_01402458(gptr<S4923> p1, gptr<S8380> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{};
    float xd{};
    n7 = n1 & 2;
    n8 = n1 & 1;
    if (n8 == 0)
    {
        if (n7 == 0)
            goto L_140253c;
        n9 = slot::MakeStrHashValue(g::a_0146bb40, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402518u);
        n10 = SpriteMenuGetLayerNoByHash(p1, n9);
        SpriteMenuSetDispFlag(p1, n10, 0);
        n7 = 13;
    }
    else
    {
        n11 = slot::MakeStrHashValue(g::a_0146bb40, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x140249cu);
        n12 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14024acu);
        n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
        if (n2 != n13)
        {
            n14 = slot::MakeStrHashValue(g::a_0146bb40, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14024d8u);
            n15 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14024e8u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
            if (n2 != n7)
                return n7;
            n7 = 13;
        }
        else
            n7 = 8;
    }
    p2->i32_0004 = n7;
L_140253c:;
    return n7;
}

// gamecore_sub_01402560 (0x1402560)
int32_t gamecore_sub_01402560(gptr<S4923> p1, gptr<S8381> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{};
    float xd{};
    n7 = n1 & 1;
    if (n7 == 0)
    {
        if ((n1 & 2) == 0)
        {
            n8 = 2;
            goto L_140261c;
        }
        n8 = 2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(g::a_0146bbe8, n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x14025a4u);
        n10 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14025b4u);
        n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n2 != n11)
        {
            n12 = slot::MakeStrHashValue(g::a_0146bbe8, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14025e0u);
            n13 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14025f0u);
            n8 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n2 != n8)
                return n8;
            n8 = 2;
        }
        else
            n8 = 8;
    }
    p2->i32_0004 = n8;
L_140261c:;
    return n8;
}

// gamecore_sub_01402640 (0x1402640)
int32_t gamecore_sub_01402640(gptr<S4923> p1, gptr<S8382> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 1;
            goto L_1402710;
        }
        n7 = p2->i32_0008 != 1 ? 2 : 10;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146bc00, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402680u);
        n9 = slot::MakeStrHashValue(g::a_0146bb50, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402690u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 11;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146bc00, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14026b0u);
            n12 = slot::MakeStrHashValue(g::a_0146bb60, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14026c0u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 != n7)
                return n7;
            n7 = p2->i32_0008 != 1 ? 2 : 10;
        }
    }
    p2->i32_0004 = n7;
L_1402710:;
    return n7;
}

// gamecore_sub_01402730 (0x1402730)
int32_t gamecore_sub_01402730(int32_t n1, gptr<S4923> p1, gptr<S8383> p2, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = n2 & 1;
    if (n8 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n9 = slot::MakeStrHashValue(g::a_0146bc10, n8, n3, n4, n5, n6, n7, fr, xd, nd, 0x1402770u);
        const int32_t n10 = slot::MakeStrHashValue(g::a_0146bba0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402780u);
        const int32_t n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n3 != n11)
        {
            const int32_t n12 = slot::MakeStrHashValue(g::a_0146bc10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14027a8u);
            const int32_t n13 = slot::MakeStrHashValue(g::a_0146bbb8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x14027b8u);
            n1 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n3 != n1)
            {
                r_f0 = 0.0f;
                return n1;
            }
            n1 = 4;
        }
        else
            n1 = 8;
        p2->i32_0004 = n1;
    }
    r_f0 = x1;
    return n1;
}

// GetNumOmakeItem (0x14027f8)
int32_t GetNumOmakeItem(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = linked<0x14027fcu, 0x1402808u>();
    const uint32_t p1 = g::i32_001e0ed4 == n1 ? 0 : n1;
    int32_t n2 = at<int32_t>(p1 + 12);
    const int32_t n3 = at<int32_t>(p1 + 16);
    if (n2 <= 0)
        return 0;
    uint32_t p2 = n3 + 24;
    int32_t n4 = 0;
    for (;;)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n5 = slot::getGameHardMode(xd, nd, 0x1402850u);
        const int32_t n6 = n5 == 0 ? int32_t(at<int32_t>(p2 - 20)) : int32_t(at<int32_t>(p2 - 16));
        const int32_t n7 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140286cu);
        if (n6 != n7)
        {
            const int32_t n8 = _omakeGetFlagChk(at<int32_t>(p2));
            n4 = n8 != 0 ? n4 + 1 : n4;
        }
        if (n2 - 1 == 0)
            return n4;
        p2 += 32;
        n2 -= 1;
    }
}

// CheckSelectDisp (0x14028b8)
int32_t CheckSelectDisp(gptr<S4923> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n7 = linked<0x14028bcu, 0x14028ccu>();
    const uint32_t p2 = g::i32_001e0ed4 == n7 ? 0 : n7;
    int32_t n8 = at<int32_t>(p2 + 12);
    const int32_t n9 = at<int32_t>(p2 + 16);
    uint32_t nd{};
    float xd{};
    const int32_t n10 = slot::MakeStrHashValue(g::a_0146bd38, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402908u);
    if (n8 <= 0)
        return n10;
    uint32_t p3 = n9 + 24;
    for (;;)
    {
        const int32_t n11 = slot::getGameHardMode(xd, nd, 0x1402928u);
        const int32_t n12 = n11 == 0 ? int32_t(at<int32_t>(p3 - 20)) : int32_t(at<int32_t>(p3 - 16));
        int32_t n13 = slot::MakeStrHashValue(g::a_0146bd30, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402944u);
        if (n12 != n13)
        {
            const int32_t n14 = _omakeSelectFlagChk(at<int32_t>(p3));
            n13 = SpriteMenuSetCheckBoxByHash(p1, n10, n12, n14);
        }
        if (n8 - 1 == 0)
            return n13;
        p3 += 32;
        n8 -= 1;
    }
}

// gamecore_sub_01402998 (0x1402998)
float gamecore_sub_01402998(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d5c;
    const int32_t n3 = g::i32_01466da0;
    g::i32_01466d54 = 3;
    g::i32_01466d5c = n2 & 0xfffffff7u;
    if (n3 == 0)
        return x1;
    g::i32_01466da0 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x14029d8u, 0x14029e4u>()), 0, 0, g::a_01466da0, 0, 0, g::a_01466da0, n1, sp, x2);
    return x2;
}

// gamecore_sub_01402A10 (0x1402a10)
float gamecore_sub_01402A10(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t n2 = g::i32_01466d5c;
    const int32_t n3 = g::i32_01466da4;
    g::i32_01466d54 = 4;
    g::i32_01466d5c = n2 & 0xffffffefu;
    if (n3 == 0)
        return x1;
    g::i32_01466da4 = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402a50u, 0x1402a5cu>()), 0, 0, g::a_01466da4, 0, 0, g::a_01466da4, n1, sp, x2);
    return x2;
}

// gamecore_sub_01402A88 (0x1402a88)
float gamecore_sub_01402A88(int32_t n1, float x1, uint32_t sp)
{
    const int32_t n2 = g::i32_01466dac;
    g::i32_01466d5c = g::i32_01466d5c & 0xffffffbfu;
    g::i32_01466d58 = 1;
    g::i32_01466d54 = 7;
    if (n2 == 0)
        return x1;
    g::i32_01466dac = 0;
    float x2{};
    _SCRStartSpriteMenuAnim(at<int32_t>(linked<0x1402ad0u, 0x1402adcu>()), 0, 0, g::a_01466dac, 0, 0, g::a_01466dac, n1, sp, x2);
    return x2;
}

// gamecore_sub_01402B08 (0x1402b08)
int32_t gamecore_sub_01402B08(gptr<S4923> p1, gptr<S8384> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    uint32_t nd{};
    float xd{};
    n7 = n1 & 2;
    n8 = n1 & 1;
    if (n8 == 0)
    {
        if (n7 == 0)
            goto L_1402bec;
        n9 = slot::MakeStrHashValue(g::a_0146bd70, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402bc8u);
        n10 = SpriteMenuGetLayerNoByHash(p1, n9);
        SpriteMenuSetDispFlag(p1, n10, 0);
        n7 = 13;
    }
    else
    {
        n11 = slot::MakeStrHashValue(g::a_0146bd70, n8, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402b4cu);
        n12 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402b5cu);
        n13 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
        if (n2 != n13)
        {
            n14 = slot::MakeStrHashValue(g::a_0146bd70, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402b88u);
            n15 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402b98u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n14, n15);
            if (n2 != n7)
                return n7;
            n7 = 13;
        }
        else
            n7 = 8;
    }
    p2->i32_0004 = n7;
L_1402bec:;
    return n7;
}

// gamecore_sub_01402C10 (0x1402c10)
int32_t gamecore_sub_01402C10(gptr<S4923> p1, gptr<S8385> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{};
    float xd{};
    n7 = n1 & 1;
    if (n7 == 0)
    {
        if ((n1 & 2) == 0)
        {
            n8 = 2;
            goto L_1402ccc;
        }
        n8 = 2;
    }
    else
    {
        n9 = slot::MakeStrHashValue(g::a_0146be08, n7, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402c54u);
        n10 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402c64u);
        n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n2 != n11)
        {
            n12 = slot::MakeStrHashValue(g::a_0146be08, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402c90u);
            n13 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402ca0u);
            n8 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n2 != n8)
                return n8;
            n8 = 2;
        }
        else
            n8 = 8;
    }
    p2->i32_0004 = n8;
L_1402ccc:;
    return n8;
}

// gamecore_sub_01402CF0 (0x1402cf0)
int32_t gamecore_sub_01402CF0(gptr<S4923> p1, gptr<S8386> p2, uint32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    uint32_t nd{};
    float xd{};
    if ((n1 & 1) == 0)
    {
        if ((n1 & 2) == 0)
        {
            n7 = 1;
            goto L_1402dc0;
        }
        n7 = p2->i32_0008 != 1 ? 2 : 10;
    }
    else
    {
        n8 = slot::MakeStrHashValue(g::a_0146be18, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1402d30u);
        n9 = slot::MakeStrHashValue(g::a_0146bd80, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402d40u);
        n10 = SpriteMenuGetMenuIdByHash(p1, n8, n9);
        if (n2 == n10)
            n7 = 11;
        else
        {
            n11 = slot::MakeStrHashValue(g::a_0146be18, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402d60u);
            n12 = slot::MakeStrHashValue(g::a_0146bd90, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402d70u);
            n7 = SpriteMenuGetMenuIdByHash(p1, n11, n12);
            if (n2 != n7)
                return n7;
            n7 = p2->i32_0008 != 1 ? 2 : 10;
        }
    }
    p2->i32_0004 = n7;
L_1402dc0:;
    return n7;
}

// gamecore_sub_01402DE0 (0x1402de0)
int32_t gamecore_sub_01402DE0(int32_t n1, gptr<S4923> p1, gptr<S8387> p2, uint32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n8 = n2 & 1;
    if (n8 != 0)
    {
        uint32_t nd{};
        float xd{};
        const int32_t n9 = slot::MakeStrHashValue(g::a_0146be28, n8, n3, n4, n5, n6, n7, fr, xd, nd, 0x1402e20u);
        const int32_t n10 = slot::MakeStrHashValue(g::a_0146bdd8, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402e30u);
        const int32_t n11 = SpriteMenuGetMenuIdByHash(p1, n9, n10);
        if (n3 != n11)
        {
            const int32_t n12 = slot::MakeStrHashValue(g::a_0146be28, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402e58u);
            const int32_t n13 = slot::MakeStrHashValue(g::a_0146bdf0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402e68u);
            n1 = SpriteMenuGetMenuIdByHash(p1, n12, n13);
            if (n3 != n1)
            {
                r_f0 = 0.0f;
                return n1;
            }
            n1 = 4;
        }
        else
            n1 = 8;
        p2->i32_0004 = n1;
    }
    r_f0 = x1;
    return n1;
}

// gamecore_sub_01402EA8 (0x1402ea8)
void gamecore_sub_01402EA8(gptr<S7141> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const int32_t n1 = opflowChkLoadStart();
    g::i32_01466db0 = 1;
    int32_t n2{};
    if (n1 != 1)
    {
        if (n1 == 2)
            n2 = 2;
        else
        {
            tick(8);
            fadeOut(1, 0, 0.39999998f, fr);
        }
    }
    else
    {
        tick(8);
        fadeOut(1, 0, 0.39999998f, fr);
        tick(8);
        setNowLoadingMessageDisplayFlag(1, 0, 0, 0, 0, 0, fr);
    }
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, 0, 0, 0, 0, fr, xd, nd, 0x1402f48u);
    tick(8);
    SetCharacterObjDemoMotionMode(n3, 0, 0, 1e+01f, fr);
    const int32_t n4 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402f64u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n4, xd, nd, 0x1402f6cu);
    at<int32_t>(p2 + 4612) = 0;
    const int32_t n5 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1402f78u);
    tick(8);
    SetCharacterObjDemoMotionMode(n5, 0, 0, 1e+01f, fr);
    const int32_t n6 = slot::SCRGetFirstObj(g::a_01465904, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1402f94u);
    const uint32_t p3 = slot::GetScriptCharacterClass(n6, xd, nd, 0x1402f9cu);
    at<int32_t>(p3 + 4612) = 0;
    slot::isysRequestDeleteObj(p1->i32_0004, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1402fa8u);
    tick(8);
    FinishDemoCameraOrient(p1->i32_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    demoManEnd(at<int32_t>(at<int32_t>(linked<0x1402fb0u, 0x1402fb4u>()) + 8), fr);
    opflowTitleDmoeEnd();
}

// demo_title (0x1402fe0)
int32_t demo_title(uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t n1{}, nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, n13{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, n24{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n11{}, n9{}, n10{}, n7{}, n8{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n25{}, n26{}, n27{};
    float xd{}, x1{}, x2{};
    n1 = linkhi<0x1402fe8u>();
    n2 = at<int32_t>(at<int32_t>(linked<0x1402fe8u, 0x140301cu>()) + 8);
    n3 = slot::isysGetThisSubThread(xd, nd, 0x1403028u);
    n4 = slot::iosCreatePartition(g::a_001e0c88, 59, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x140303cu);
    p1 = slot::GetScriptLayoutClass(n3, fr, xd, nd, 0x1403048u);
    at<int32_t>(p1 + 724) = n4;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n3, 1);
    p2 = slot::GetScriptLayoutClass(n3, fr, xd, nd, 0x1403060u);
    tick(8);
    p3 = _SCRMallocAlign(n4, 8, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    g::i32_01466db0 = 0;
    tick(8);
    demoManBootRequest(n2, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n5 = demoManBootChk(n2, fr);
        if (n5 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x14030a0u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        n6 = opflowChkTitleDemoStart();
        if (n6 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x14030c0u);
    }
    if (g::i32_014657fc != 0)
    {
        do
        {
            tick(32);
            slot::scrRun(fr, xd, nd, 0x14030e8u);
        } while (g::i32_014657fc != 0);
    }
    p4 = n1 + linklo<0x1403104u>();
    tick(8);
    fadeIn(0, 0, n7, n8, n9, n10, n11, 1.0f, fr);
    tick(8);
    n12 = get_main_cameraman_camera_obj();
    p5 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1403124u);
    p6 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p4) + 8), fr, xd, nd, 0x1403134u);
    if (at<int32_t>(p6 + 732) == 0)
        x1 = 1.0f;
    else
    {
        p7 = slot::GetScriptLayoutClass(at<int32_t>(at<int32_t>(p4) + 8), fr, xd, nd, 0x140314cu);
        p8 = at<int32_t>(p7 + 732);
        n13 = at<int32_t>(p8);
        n14 = n13 & 0x3ffffu;
        p9 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p8 - n14));
        if (p9 != 0 && p9 != g::i32_001e0ed4)
            p10 = at<int32_t>(p9 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p9 + 8) + 12);
        else
            p10 = 0;
        x1 = at<float>(p10 + 16);
    }
    p11 = n1 + linklo<0x14031b0u>();
    tick(8);
    n15 = PlayDemoCameraOrient(n12, at<int32_t>(linked<0x14031bcu, 0x14031c0u>()) + 4, at<int32_t>(p5 + 308), n3, at<int32_t>(at<int32_t>(p11) + 8), x1, fr);
    at<int32_t>(p3) = n15;
    tick(8);
    n16 = get_main_cameraman();
    n17 = slot::get_game_camera(n16, xd, nd, 0x1403208u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n17);
    n18 = slot::SCRGetFirstObj(g::a_01465900, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1403218u);
    p12 = slot::GetScriptCharacterClass(n18, xd, nd, 0x1403224u);
    at<int32_t>(p12 + 4612) = 1;
    p13 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1403230u);
    tick(8);
    SetCharacterObjDemoMotionMode(n18, at<int32_t>(linked<0x1403230u, 0x1403234u>()) + 4, at<int32_t>(p13 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n18, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1403260u);
    n19 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1403268u);
    p14 = slot::GetScriptCharacterClass(n19, xd, nd, 0x1403274u);
    at<int32_t>(p14 + 4612) = 1;
    p15 = slot::GetLayoutClass(n3, fr, xd, nd, 0x1403280u);
    tick(8);
    SetCharacterObjDemoMotionMode(n19, at<int32_t>(linked<0x1403280u, 0x1403284u>()) + 4, at<int32_t>(p15 + 308), 0.0f, fr);
    slot::isysAddGroupWithLinkParam(n19, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x14032b0u);
    p16 = slot::GetLayoutClass(n3, fr, xd, nd, 0x14032b8u);
    tick(8);
    n20 = _SCRStartLwsDemoOrient(at<int32_t>(p3), at<int32_t>(linked<0x14032b8u, 0x14032bcu>()) + 4, at<int32_t>(p16 + 308), n3, fr);
    n21 = at<int32_t>(p3);
    at<int32_t>(p3 + 4) = n20;
    tick(8);
    demoManStart(at<int32_t>(at<int32_t>(p11) + 8), n21, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n3, g::a_01402ea8, p3, fr);
    n22 = at<int32_t>(linked<0x14032fcu, 0x1403300u>());
    at<int32_t>(fr) = 1;
    tick(8);
    _SCRStartSpriteMenuAnim(n22, n3, 0, 0, fr, 0, 0, 0, fr, xd);
    g::i32_011f8824 = 0;
    n23 = at<int32_t>(fr);
    x2 = 0.0f;
    for (;;)
    {
        tick(32);
        n24 = g::i32_0118d680;
        if (n23 != 0)
        {
            if ((n24 & 0x5040u) != 0)
                x2 = 3e+01f;
            if (0.0f < x2)
                x2 = x2 - fin(g::f32_014657d0);
            tick(8);
            n25 = opflowChkAbort();
            g::i32_011f8824 = n25;
            if (n25 != 0)
                break;
            tick(8);
            n26 = CheckDemoCameraOrientFinished(at<int32_t>(p3));
            if (n26 == 0 || x2 > 0.0f)
                goto L_1403388;
L_140339c:;
            tick(8);
            gamecore_sub_01402EA8(p3, fr);
            at<int32_t>(fr) = 0;
            tick(8);
            n27 = SetScriptObjDeleteCallBackFunc(n3, 0, 0, fr);
            return n27;
        }
L_1403388:;
        slot::scrRun(fr, xd, nd, 0x1403390u);
        n23 = at<int32_t>(fr);
    }
    goto L_140339c;
}

// title_newfile (0x1403908)
uint64_t title_newfile(uint32_t sp)
{
    g::i32_01466db4 = 0;
    g::i32_01466dc0 = 0;
    tick(8);
    setGameHardMode(0);
    const int32_t n1 = at<int32_t>(linked<0x1403928u, 0x1403930u>());
    return scriptIntrSignal(n1, 0, 0, 0, 0, 0, 0, sp);
}

// title_newfile_hard (0x1403940)
uint64_t title_newfile_hard(uint32_t sp)
{
    g::i32_01466db4 = 0;
    g::i32_01466dc0 = 0;
    tick(8);
    setGameHardMode(1);
    const int32_t n1 = at<int32_t>(linked<0x1403960u, 0x1403968u>());
    return scriptIntrSignal(n1, 0, 0, 0, 0, 0, 0, sp);
}

// title_loadfile (0x1403978)
int32_t title_loadfile(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const int32_t n1 = spriteMenuObjPadChangeHorse(fr);
    g::i32_01465bd4 = n1;
    g::i32_01466db8 = 1;
    return bootMemoryCardLoadScriptNoBlock(g::a_01403a60, g::a_01357718, sp);
}

// title_options (0x14039b8)
int32_t title_options(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    const uint32_t p2 = GetSpriteMenuClass(p1);
    tick(8);
    PauseGame(1, sx64(0));
    at<int32_t>(fr) = 0;
    at<int32_t>(fr + 4) = 0;
    tick(8);
    float xd{};
    OptionMenuStart(fr, fr + 4, 0, 0, fr, xd);
    if (at<int32_t>(fr) == 0)
    {
        do
        {
            tick(32);
            tick(8);
            const int32_t n1 = SpriteMenuGetSelectLayer(p1);
            uint32_t nd{};
            slot::gamecore_sub_014033F0(at<float>(n1 * 68 + at<int32_t>(p2 + 4) + 12), fr, xd, nd, 0x1403a24u);
            slot::dyn(at<int32_t>(p2 + 44), p1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1403a30u);
            slot::scrRun(fr, xd, nd, 0x1403a38u);
        } while (at<int32_t>(fr) == 0);
    }
    tick(8);
    const int32_t n2 = ReleaseGame(1);
    return n2;
}

// gamecore_sub_01403A60 (0x1403a60)
uint64_t gamecore_sub_01403A60(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    if (n1 == 0)
    {
        g::i32_01466db8 = 0;
        return 0x1460000ull;
    }
    const int32_t n8 = at<int32_t>(linked<0x1403a6cu, 0x1403a74u>());
    g::i32_01466dbc = 1;
    g::i32_01466db4 = 0;
    return scriptIntrSignal(n8, n2, n3, n4, n5, n6, n7, sp);
}

// nico_tortoiseBossStart (0x1403ab0)
void nico_tortoiseBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1403ad0u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16931, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1403aecu);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1403af8u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1403b0cu);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1403b14u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 16880, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x1403b64u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    at<int32_t>(p3 + 16832) = 0;
    at<int32_t>(p3 + 16836) = 0;
    at<int32_t>(p3 + 16840) = 0;
    at<int32_t>(p3 + 16844) = 0;
    at<int32_t>(p3 + 16848) = 0;
    at<int32_t>(p3 + 16852) = 0;
    at<int32_t>(p3 + 16856) = 0;
    at<int32_t>(p3 + 16860) = 0;
    at<int32_t>(p3 + 16864) = 0;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_01404880, 0, fr);
    isysJumpSubThread(g::a_01404820, p3);
}

// gamecore_sub_01403BD0 (0x1403bd0)
int32_t gamecore_sub_01403BD0(int32_t n1, gptr<S7521> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{};
    uint64_t w1{};
    int32_t n2{}, n3{};
    q128 q1{};
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1403bfcu);
    tick(8);
    lib::memset(fr, 0, 16);
    w1 = vu.hget(2);
    at<float>(fr + 12) = 1.0f;
    n2 = at<int32_t>(p2 + 16836);
    if (n2 == 1)
        x1 = 2.5f;
    else if (n2 >= 2)
    {
        if (n2 != 2)
            goto L_1403ca4;
        x1 = 1.5f;
    }
    else
    {
        if (n2 != 0)
            goto L_1403ca4;
        x1 = 3.5f;
    }
    slot::iosGetRandom(x2, nd, 0x1403c88u);
    at<float>(fr) = fin(x2) * x1;
    slot::iosGetRandom(x3, nd, 0x1403c94u);
    at<float>(fr + 8) = fin(x3) * x1;
    n2 = at<int32_t>(p2 + 16836);
L_1403ca4:;
    if (n2 == 3)
    {
        p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1403da8u);
        q1 = at<q128>(at<int32_t>(at<int32_t>(p3 + 16508) + 308));
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    else
    {
        slot::iosGetRandom(x4, nd, 0x1403cb4u);
        x5 = fin(x4) * 3.1415925f;
        tick(8);
        iosRotMatrixY(fr + 16, x5 + x5, fr, xd);
        p4 = fr;
        x6 = fin(at<float>(p4));
        x7 = fin(at<float>(p4 + 4));
        x8 = fin(at<float>(p4 + 8));
        x9 = fin(at<float>(p4 + 12));
        x10 = at<float>(fr + 20);
        x11 = at<float>(fr + 24);
        x12 = at<float>(fr + 28);
        x13 = at<float>(fr + 36);
        x14 = at<float>(fr + 40);
        x15 = at<float>(fr + 44);
        x16 = at<float>(fr + 52);
        x17 = at<float>(fr + 56);
        x18 = at<float>(fr + 60);
        x19 = at<float>(fr + 68);
        x20 = at<float>(fr + 72);
        x21 = at<float>(fr + 76);
        p5 = fr;
        at<float>(p5) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x6), vumul(fin(at<float>(fr + 32)), x7)), vumul(fin(at<float>(fr + 48)), x8)), vumul(fin(at<float>(fr + 64)), x9));
        at<float>(p5 + 4) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x13), x7)), vumul(fin(x16), x8)), vumul(fin(x19), x9));
        at<float>(p5 + 8) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x14), x7)), vumul(fin(x17), x8)), vumul(fin(x20), x9));
        at<float>(p5 + 12) = vuadd(vuadd(vuadd(vumul(fin(x12), x6), vumul(fin(x15), x7)), vumul(fin(x18), x8)), vumul(fin(x21), x9));
        p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1403d04u);
        p7 = at<int32_t>(p6 + 308);
        p8 = at<int32_t>(at<int32_t>(p2 + 16524) + 308);
        x22 = at<float>(p7 + 4);
        x23 = at<float>(p7 + 8);
        x24 = at<float>(p7 + 12);
        x25 = at<float>(p8 + 4);
        x26 = at<float>(p8 + 8);
        x27 = at<float>(p8 + 12);
        at<float>(fr + 80) = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
        at<float>(fr + 84) = vusub(fin(x22), fin(x25));
        at<float>(fr + 88) = vusub(fin(x23), fin(x26));
        at<float>(fr + 92) = vusub(fin(x24), fin(x27));
        at<int32_t>(fr + 84) = 0;
        x28 = fin(at<float>(fr + 80));
        x29 = fin(at<float>(fr + 84));
        x30 = fin(at<float>(fr + 88));
        x31 = at<float>(fr + 92);
        x32 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x28, x28)), vumul(1.0f, vumul(x29, x29))), vumul(1.0f, vumul(x30, x30))));
        at<float>(fr + 80) = vumul(x28, x32);
        at<float>(fr + 84) = vumul(x29, x32);
        at<float>(fr + 88) = vumul(x30, x32);
        at<float>(fr + 92) = x31;
        x33 = at<float>(fr + 84);
        x34 = at<float>(fr + 88);
        x35 = at<float>(fr + 92);
        at<float>(fr + 80) = vumul(fin(at<float>(fr + 80)), 5.0f);
        at<float>(fr + 84) = vumul(fin(x33), 5.0f);
        at<float>(fr + 88) = vumul(fin(x34), 5.0f);
        at<float>(fr + 92) = vumul(fin(x35), 5.0f);
        p9 = at<int32_t>(at<int32_t>(p2 + 16524) + 308);
        x36 = at<float>(fr + 84);
        x37 = at<float>(fr + 88);
        x38 = at<float>(fr + 92);
        x39 = at<float>(p9 + 4);
        x40 = at<float>(p9 + 8);
        at<float>(fr + 80) = vuadd(fin(at<float>(fr + 80)), fin(at<float>(p9)));
        at<float>(fr + 84) = vuadd(fin(x36), fin(x39));
        at<float>(fr + 88) = vuadd(fin(x37), fin(x40));
        at<float>(fr + 92) = x38;
        p10 = fr;
        x41 = at<float>(p10 + 4);
        x42 = at<float>(p10 + 8);
        x43 = at<float>(p10 + 12);
        x44 = at<float>(fr + 84);
        x45 = at<float>(fr + 88);
        p11 = fr;
        at<float>(p11) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 80)));
        at<float>(p11 + 4) = vuadd(fin(x41), fin(x44));
        at<float>(p11 + 8) = vuadd(fin(x42), fin(x45));
        at<float>(p11 + 12) = x43;
        at<float>(fr + 12) = 1.0f;
    }
    vu.hset(2, w1);
    tick(8);
    SCRGetCharNodePos(fr + 96, n1, p1, fr, xd);
    p12 = fr;
    x46 = vusub(fin(at<float>(p12)), fin(at<float>(fr + 96)));
    x47 = vusub(fin(at<float>(p12 + 4)), fin(at<float>(fr + 100)));
    x48 = vusub(fin(at<float>(p12 + 8)), fin(at<float>(fr + 104)));
    x49 = vudiv(1.0f, vuadd(0.0f, vusqrt(vuadd(vuadd(vumul(x46, x46), vumul(x47, x47)), vumul(x48, x48)))));
    x50 = vusub(1.0f, 1.0f);
    at<float>(fr + 112) = vumul(x46, x49);
    at<float>(fr + 116) = vumul(x47, x49);
    at<float>(fr + 120) = vumul(x48, x49);
    at<float>(fr + 124) = x50;
    vu.set(31, x50);
    slot::GetQuaternionByAxisDirZY(fr + 80, fr + 112, fr + 112, fr, xd, nd, 0x1403e1cu);
    tick(8);
    n3 = SCRSetupMissile1(n1, fr + 96, fr + 80, 0, fr);
    return n3;
}

// nico_kameBodyExpression (0x1403e58)
int32_t nico_kameBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1403e80u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const uint32_t n3 = at<int32_t>(at<int32_t>(linked<0x1403e84u, 0x1403e88u>()) + 4);
    const int32_t n4 = at<int32_t>(p1 + 856);
    const int32_t n5 = at<int32_t>(p1 + 744);
    const float x1 = fin(getexpressiondatapoint(n2, n3 >> 18 & 0xfffu));
    const uint32_t n6 = at<int32_t>(at<int32_t>(linked<0x1403eacu, 0x1403eb0u>()) + 4);
    const float x2 = fin(getexpressiondatapoint(n2, n6 >> 18 & 0xfffu));
    const uint32_t n7 = at<int32_t>(at<int32_t>(linked<0x1403eccu, 0x1403ed0u>()) + 4);
    const float x3 = fin(getexpressiondatapoint(n2, n7 >> 18 & 0xfffu));
    const uint32_t n8 = at<int32_t>(at<int32_t>(linked<0x1403eecu, 0x1403ef0u>()) + 4);
    const float x4 = fin(getexpressiondatapoint(n2, n8 >> 18 & 0xfffu));
    const float x5 = x2 + x1;
    const float x6 = x4 + x3;
    const float x7 = x2 + x4 - (x1 + x3);
    float x8{};
    const int32_t n9 = _setRootXYZHPB(n4, n5, p1 + 1136, p1 + 64, p1 + 144, x7 * -0.19999999f, (x5 * 0.5f + (x6 + x6)) * 0.19999999f - 1.0f, (x5 - x6) * 0.19999999f, 0.0f, x5 * 1.5999999f - x6 * 1.4f, -x7, sp, x8);
    r_f0 = x8;
    return n9;
}

// SCRFuncKameRockLWSLoad (0x1403fd0)
uint64_t SCRFuncKameRockLWSLoad(int32_t n1, int32_t n2, int32_t n3, gptr<S8388> p1, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 432;
    float x5{}, x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x17{}, x18{}, x19{}, x15{}, x12{}, x13{}, x14{}, x16{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    uint32_t nd{}, p2{}, p3{}, n4{}, p4{}, p5{}, n7{}, p6{}, n10{}, n20{}, p7{};
    int32_t n5{}, n6{}, n8{}, n9{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n21{}, n22{}, n23{}, n24{}, n25{};
    uint64_t w2{}, w3{}, w4{}, w5{}, w6{}, w7{};
    bool b1{}, b2{};
    q128 q1{}, q2{}, q4{}, q3{}, q5{}, q6{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x2);
    p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x140403cu);
    p3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1404048u);
    n4 = p1->i32_0000;
    n5 = n4 & 0x3ffffu;
    p4 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n5));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        p5 = at<int32_t>(p4 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        p5 = 0;
    w2 = g::u64_0146bee0;
    at<uint64_t>(fr + 104) = g::u64_0146bee8;
    at<uint64_t>(fr + 96) = w2;
    b1 = at<int32_t>(p2 + 16840) < n2;
    n6 = (int32_t)(b1);
    if (!b1)
        w3 = sx64(n6);
    else if (p5 == 0)
        w3 = sx64(n6);
    else
    {
        n7 = at<int32_t>(p5 + 4);
        n8 = n7 & 0x3ffffu;
        p6 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 4 - n8));
        if (p6 == 0)
            n9 = 1966080;
        else
        {
            n10 = n7 >> 18;
            if (p6 != g::i32_001e0ed4)
            {
                n9 = (n10 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
                n11 = at<int32_t>(p6 + 16) + n9;
                goto L_140413c;
            }
            n9 = n10;
        }
        n11 = 0;
L_140413c:;
        if (n11 == 0)
        {
            w3 = sx64(n9);
            vu.hset(2, w1);
            return w3;
        }
        n12 = slot::getPlayerColCont2(at<int32_t>(p3 + 16504), fr, xd, nd, 0x140414cu);
        tick(8);
        n13 = ColCont2_IsColStatus(n12, 0x1e00000ull, 0x200000ull);
        if (n13 == 0)
        {
            q1 = at<q128>(fr + 96);
            w4 = q1.lo;
            w1 = q1.hi;
            n14 = n3 + 5;
        }
        else
        {
            q2 = at<q128>(at<int32_t>(at<int32_t>(p3 + 16508) + 308));
            w4 = q2.lo;
            w1 = q2.hi;
            n14 = n3 + 1;
        }
        at<q128>(fr + 80) = q128{w4, w1};
        at<q128>(fr + 64) = q128{w4, w1};
        n15 = at<int32_t>(p2 + 16840);
        b2 = n15 < n2;
        if (!b2)
        {
            w3 = sx64((int32_t)(b2));
            vu.hset(2, w1);
            return w3;
        }
        n16 = (int32_t)(n15 < 0);
        n17 = 0;
        for (;;)
        {
            tick(32);
            n18 = n15 - (((n16 != 0 ? n15 + 3 : n15) >> 2) << 2);
            x8 = (float)n15 * 3.5f;
            if (n18 == 1)
            {
                vu.hset(2, w1);
                slot::iosGetRandom(x9, nd, 0x1404258u);
                x10 = x8 + (float)n14;
                x11 = fin(at<float>(fr + 80)) - x10 * fin(x9);
            }
            else
            {
                if (n18 < 2)
                {
                    if (n18 == 0)
                    {
                        vu.hset(2, w1);
                        slot::iosGetRandom(x17, nd, 0x1404220u);
                        x18 = x8 + (float)n14;
                        at<float>(fr + 64) = fin(at<float>(fr + 80)) - x18 * fin(x17);
                        slot::iosGetRandom(x19, nd, 0x1404238u);
                        x15 = fin(at<float>(fr + 88)) - x18 * fin(x19);
                        goto L_14042dc;
                    }
                    q4 = at<q128>(fr + 64);
                    w5 = q4.lo;
                    w6 = q4.hi;
                    goto L_14042e8;
                }
                if (n18 == 2)
                {
                    vu.hset(2, w1);
                    slot::iosGetRandom(x12, nd, 0x1404280u);
                    x13 = x8 + (float)n14;
                    at<float>(fr + 64) = fin(at<float>(fr + 80)) + x13 * fin(x12);
                    slot::iosGetRandom(x14, nd, 0x1404298u);
                    x15 = fin(at<float>(fr + 88)) - x13 * fin(x14);
                    goto L_14042dc;
                }
                if (n18 != 3)
                {
                    q3 = at<q128>(fr + 64);
                    w5 = q3.lo;
                    w6 = q3.hi;
                    goto L_14042e8;
                }
                vu.hset(2, w1);
                slot::iosGetRandom(x16, nd, 0x14042b8u);
                x10 = x8 + (float)n14;
                x11 = fin(at<float>(fr + 80)) + x10 * fin(x16);
            }
            at<float>(fr + 64) = x11;
            slot::iosGetRandom(x20, nd, 0x14042d0u);
            x15 = fin(at<float>(fr + 88)) + x10 * fin(x20);
L_14042dc:;
            at<float>(fr + 72) = x15;
            q5 = at<q128>(fr + 64);
            w5 = q5.lo;
            w6 = q5.hi;
L_14042e8:;
            at<q128>(fr + 128) = q128{w5, w6};
            at<q128>(fr + 112) = q128{w5, w6};
            at<float>(fr + 132) = -3e+01f;
            at<float>(fr + 116) = 7e+01f;
            vu.hset(2, w6);
            n19 = slot::SCRGetCollision(fr, fr + 112, fr + 128, g::a_01465898, fr, xd, nd, 0x1404324u);
            if (n19 == 0)
            {
                q6 = at<q128>(fr + 96);
                at<q128>(fr + 80) = q6;
                at<q128>(fr + 64) = q6;
                if (n17 + 1 >= 11)
                {
                    w1 = q6.hi;
                    w3 = q6.lo;
                    break;
                }
                w1 = q6.hi;
                n17 += 1;
            }
            else
            {
                slot::iosGetRandom(x21, nd, 0x1404334u);
                x22 = at<float>(fr + 84);
                at<float>(fr + 208) = x3;
                at<float>(fr + 212) = x3;
                at<float>(fr + 216) = x3;
                at<float>(fr + 220) = 1.0f;
                at<float>(fr + 68) = x6 + (fin(x22) + x7 * fin(x21));
                at<float>(fr + 272) = at<float>(p5 + 48);
                at<float>(fr + 276) = at<float>(p5 + 52);
                x23 = at<float>(p5 + 56);
                at<float>(fr + 284) = 1.0f;
                at<float>(fr + 280) = x23;
                w7 = at<uint64_t>(fr + 280);
                at<uint64_t>(fr + 256) = at<uint64_t>(fr + 272);
                at<uint64_t>(fr + 264) = w7;
                at<float>(fr + 224) = -at<float>(p5 + 24);
                at<float>(fr + 228) = at<float>(p5 + 28);
                x24 = at<float>(p5 + 32);
                at<float>(fr + 236) = 1.0f;
                at<float>(fr + 232) = -x24;
                slot::GetQuaternionByDegEulerYXZ(fr + 240, at<float>(p5 + 36), -at<float>(p5 + 40), at<float>(p5 + 44), fr, xd, nd, 0x14043c0u);
                at<int32_t>(fr + 148) = fr + 224;
                at<int32_t>(fr + 156) = fr + 256;
                at<int32_t>(fr + 144) = 0;
                at<int32_t>(fr + 152) = fr + 240;
                at<int32_t>(fr + 176) = 0;
                at<int32_t>(fr + 160) = at<int32_t>(p5 + 8);
                n20 = at<int32_t>(p5 + 60);
                n21 = n20 & 0x3ffffu;
                p7 = n21 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p5 + 60 - n21));
                if (p7 != 0 && p7 != g::i32_001e0ed4)
                    n22 = at<int32_t>(p7 + 16) + (n20 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p7 + 8) + 12);
                else
                    n22 = 0;
                at<int32_t>(fr + 164) = n22;
                at<float>(fr + 168) = at<float>(p5 + 64);
                n23 = at<int32_t>(p5 + 68);
                at<int32_t>(fr + 180) = 0;
                at<int32_t>(fr + 172) = n23;
                at<int32_t>(fr + 184) = 0;
                at<int32_t>(fr + 188) = 1;
                n24 = at<int32_t>(p5 + 20);
                at<int32_t>(fr + 196) = 0;
                at<int32_t>(fr + 192) = n24;
                at<int32_t>(fr + 200) = 0;
                slot::iosGetRandom(x25, nd, 0x1404478u);
                at<float>(fr + 208) = fin(at<float>(fr + 208)) + x5 * fin(x25);
                slot::iosGetRandom(x26, nd, 0x140448cu);
                at<float>(fr + 212) = fin(at<float>(fr + 212)) + x5 * fin(x26);
                slot::iosGetRandom(x27, nd, 0x14044a0u);
                x28 = x5 * fin(x27);
                x29 = at<float>(fr + 216);
                at<int32_t>(fr + 156) = fr + 208;
                at<int32_t>(fr + 148) = fr + 64;
                at<float>(fr + 216) = fin(x29) + x28;
                at<int32_t>(fr + 144) = g::a_001e0fd0;
                tick(8);
                n25 = loadObj(n11, fr + 144, g::a_001e0c88, g::a_014658d0, 1, 4, x28, fr);
                w1 = vu.hget(2);
                if (n25 != 0)
                {
                    at<int32_t>(p2 + 16840) = at<int32_t>(p2 + 16840) + 1;
                    slot::isysAddGroupWithLinkParam(n25, g::a_01465954, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1404518u);
                    w1 = vu.hget(2);
                    n15 = at<int32_t>(p2 + 16840);
                    goto L_1404538;
                }
            }
            n15 = at<int32_t>(p2 + 16840);
L_1404538:;
            n16 = (int32_t)(n15 < 0);
            if (n15 >= n2)
            {
                w3 = sx64(n16);
                break;
            }
        }
    }
    vu.hset(2, w1);
    return w3;
}

// SCRConditionKameBattleAreaEscape (0x1404590)
int32_t SCRConditionKameBattleAreaEscape(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x14045acu);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p2 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    int32_t n5{};
    if (p2 == 0)
        n5 = 0;
    else
        n5 = p2 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p2 + 16));
    int32_t n8{};
    if (n5 == 0)
    {
        const int32_t n6 = n3 & 0x3ffffu;
        const uint32_t n7 = n6 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n6));
        n8 = (int32_t)(n7 == 0);
    }
    else
    {
        const int32_t n9 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404608u);
        const int32_t n10 = slot::ColCont2_IsParentObj(n9, n5, fr, xd, nd, 0x1404614u);
        n8 = n10 != 0 ? 1 : 0;
    }
    if (n8 == 0)
        return 0;
    const int32_t n12 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404658u);
    const int32_t n13 = ColCont2_IsColStatus(n12, 0x3f800000000000ull, 0x1000000000000ull);
    if (n13 != 0)
        return 0;
    const int32_t n14 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404680u);
    const int32_t n15 = ColCont2_IsColStatus(n14, 0x3f800000000000ull, 0x1800000000000ull);
    if (n15 != 0)
        return 0;
    const int32_t n16 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14046a8u);
    const int32_t n17 = ColCont2_IsColStatus(n16, 0x3f800000000000ull, 0x2000000000000ull);
    if (n17 != 0)
        return 0;
    const int32_t n18 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14046d0u);
    const int32_t n19 = ColCont2_IsColStatus(n18, 0x3f800000000000ull, 0x2800000000000ull);
    if (n19 != 0)
        return 0;
    const int32_t n20 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14046f8u);
    const int32_t n21 = ColCont2_IsColStatus(n20, 0x3f800000000000ull, 0x3000000000000ull);
    if (n21 != 0)
        return 0;
    const int32_t n22 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404720u);
    const int32_t n23 = ColCont2_IsColStatus(n22, 0x3f800000000000ull, 0x3800000000000ull);
    if (n23 != 0)
        return 0;
    const int32_t n24 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404748u);
    const int32_t n25 = ColCont2_IsColStatus(n24, 0x3f800000000000ull, 0x4000000000000ull);
    if (n25 != 0)
        return 0;
    const int32_t n26 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404770u);
    const int32_t n27 = ColCont2_IsColStatus(n26, 0x3f800000000000ull, 0x4800000000000ull);
    if (n27 != 0)
        return 0;
    const int32_t n28 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1404798u);
    const int32_t n29 = ColCont2_IsColStatus(n28, 0x3f800000000000ull, 0xa800000000000ull);
    if (n29 != 0)
        return 0;
    const int32_t n30 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14047c0u);
    const int32_t n31 = ColCont2_IsColStatus(n30, 0x3f800000000000ull, 0xb000000000000ull);
    if (n31 != 0)
        return 0;
    const int32_t n32 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x14047e8u);
    const int32_t n33 = ColCont2_IsColStatus(n32, 0x1e00000ull, 0x200000ull);
    if (n33 != 0)
        return 0;
    return 1;
}

// gamecore_sub_01404820 (0x1404820)
void gamecore_sub_01404820(uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1404838u);
    for (;;)
    {
        tick(32);
        const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1404840u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(p1), fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1404854u);
        tick(8);
        updateScriptDataSystem(n1, fr);
        at<uint64_t>(p1 + 16824) = 0ull;
        slot::isysGetThisSubThread(xd, nd, 0x1404864u);
        slot::SCRExecBossPostProcess(xd, nd, 0x140486cu);
        slot::scrRunM(1, fr, xd, nd, 0x1404874u);
    }
}

// gamecore_sub_01404880 (0x1404880)
int32_t gamecore_sub_01404880(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465954, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x14048a4u);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            tick(8);
            float xd{};
            unloadObj(n8, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd);
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x14048ccu);
            if (n9 == 0)
            {
                n7 = n9;
                break;
            }
            n8 = at<int32_t>(n9);
            n7 = n9;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n7;
    }
    float x2{};
    const int32_t n10 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// SCRTortoiseShoot (0x1404910)
int32_t SCRTortoiseShoot(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01405330);
}

// SCRTortoisePulseCharge (0x1404930)
int32_t SCRTortoisePulseCharge(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_01405368);
}

// SCRTortoisePulseChargeStop (0x1404950)
int32_t SCRTortoisePulseChargeStop(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_014053c8);
}

// SCRFuncTortoiseGeyserDamagedMain (0x1404970)
int32_t SCRFuncTortoiseGeyserDamagedMain(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404984u);
    const int32_t n3 = at<int32_t>(n2) & 0x3ffffu;
    const uint32_t p2 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n3));
    const uint32_t p3 = p2 == 0 || p2 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 16));
    at<int32_t>(p1 + 16816) = 0;
    const int32_t n4 = at<int32_t>(p3 + 8);
    return GetScriptAnimationSubObjectWithTypeFiltering(n4, 2, g::a_014051d8, p1, slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr + 16);
}

// SCRConditionTortoiseGeyserDamaged (0x14049f0)
int32_t SCRConditionTortoiseGeyserDamaged(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404a00u);
    return at<int32_t>(p1 + 16816);
}

// SCRConditionTortoiseGeyserHitColAttr (0x1404a10)
int32_t SCRConditionTortoiseGeyserHitColAttr(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404a2cu);
    return (int32_t)((w2 ^ w1 & at<uint64_t>(p1 + 16824)) < 1ull);
}

// SCRFuncKameFallPatienceCunterInit (0x1404a58)
int32_t SCRFuncKameFallPatienceCunterInit(int32_t n1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{};
    float xd{}, x3{};
    int32_t n2{};
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1404a78u);
    at<float>(p1 + 16832) = x1;
    n2 = slot::_gameFlagChk(279, xd, nd, 0x1404a88u);
    if (n2 == 0)
    {
        n2 = slot::_gameFlagChk(280, xd, nd, 0x1404a98u);
        if (n2 != 0)
        {
            x3 = at<float>(p1 + 16832);
            goto L_1404ac4;
        }
        n2 = slot::_gameFlagChk(281, xd, nd, 0x1404aa8u);
        if (n2 == 0)
        {
            n2 = slot::_gameFlagChk(282, xd, nd, 0x1404ab8u);
            if (n2 == 0)
                return n2;
        }
    }
    x3 = at<float>(p1 + 16832);
L_1404ac4:;
    at<float>(p1 + 16832) = fin(x3) + fin(x2);
    return n2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void gamecore_sub_013FBBB0_0x13fbbb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fbbb0u); float r1; e.sl(2, nb::gamecore_sub_013FBBB0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013FC148_0x13fc148(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc148u); nb::gamecore_sub_013FC148(e.i(4), e.i(5), e.i(29)); }
void lift_d1::gamecore_sub_013FC450(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc450u); float r1; e.sl(2, nb::gamecore_sub_013FC450(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013FC450_0x13fc450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FC450(m, c, r); }
void lift_d1::gamecore_sub_013FC7E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fc7e0u); nb::gamecore_sub_013FC7E0(e.i(4), e.i(29)); }
void gamecore_sub_013FC7E0_0x13fc7e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FC7E0(m, c, r); }
void gamecore_sub_013FCA10_0x13fca10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fca10u); e.si(2, nb::gamecore_sub_013FCA10(e.i(4), e.i(29))); }
void gamecore_sub_013FCB50_0x13fcb50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fcb50u); float r1; e.si(2, nb::gamecore_sub_013FCB50(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013FCCE0_0x13fcce0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fcce0u); nb::gamecore_sub_013FCCE0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29)); }
void lift_d1::gamecore_sub_013FCFC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fcfc8u); nb::gamecore_sub_013FCFC8(e.i(4), e.i(5), e.i(29)); }
void gamecore_sub_013FCFC8_0x13fcfc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FCFC8(m, c, r); }
void lift_d1::nico_swordstart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd488u); nb::nico_swordstart(e.i(29)); }
void nico_swordstart_0x13fd488(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_swordstart(m, c, r); }
void lift_d1::CancelSwordEffect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd908u); e.si(2, nb::CancelSwordEffect(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CancelSwordEffect_0x13fd908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CancelSwordEffect(m, c, r); }
void lift_d1::gamecore_sub_013FD9D0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fd9d0u); e.si(2, nb::gamecore_sub_013FD9D0(e.i(29))); }
void gamecore_sub_013FD9D0_0x13fd9d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FD9D0(m, c, r); }
void DispWithTorchBlur_0x13fe740(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fe740u); e.si(2, nb::DispWithTorchBlur(e.i(4), e.i(5), e.i(29))); }
void lift_d1::CheckSwordIndicateAimPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff118u); e.si(2, nb::CheckSwordIndicateAimPoint(e.i(4))); }
void CheckSwordIndicateAimPoint_0x13ff118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckSwordIndicateAimPoint(m, c, r); }
void lift_d1::GetSwordFlareHitPlaneAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff148u); e.sl(2, nb::GetSwordFlareHitPlaneAttribute()); }
void GetSwordFlareHitPlaneAttribute_0x13ff148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetSwordFlareHitPlaneAttribute(m, c, r); }
void a6ad::getMinAmbient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff158u); e.si(2, nb::getMinAmbient()); }
void getMinAmbient_0x13ff158(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbient(m, c, r); }
void a6ad::getMaxAmbient(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff168u); e.si(2, nb::getMaxAmbient()); }
void getMaxAmbient_0x13ff168(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbient(m, c, r); }
void a6ad::getMinAmbientLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff178u); e.si(2, nb::getMinAmbientLine()); }
void getMinAmbientLine_0x13ff178(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientLine(m, c, r); }
void a6ad::getMaxAmbientLine(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff188u); e.si(2, nb::getMaxAmbientLine()); }
void getMaxAmbientLine_0x13ff188(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientLine(m, c, r); }
void a6ad::getMinAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff198u); e.si(2, nb::getMinAngle()); }
void getMinAngle_0x13ff198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAngle(m, c, r); }
void a6ad::getMaxAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1a8u); e.si(2, nb::getMaxAngle()); }
void getMaxAngle_0x13ff1a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAngle(m, c, r); }
void a6ad::getMaxLineAngle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1b8u); e.si(2, nb::getMaxLineAngle()); }
void getMaxLineAngle_0x13ff1b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxLineAngle(m, c, r); }
void a6ad::getMinAmbientWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1c8u); e.si(2, nb::getMinAmbientWeak()); }
void getMinAmbientWeak_0x13ff1c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientWeak(m, c, r); }
void a6ad::getMaxAmbientWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1d8u); e.si(2, nb::getMaxAmbientWeak()); }
void getMaxAmbientWeak_0x13ff1d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientWeak(m, c, r); }
void a6ad::getMinAmbientLineWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1e8u); e.si(2, nb::getMinAmbientLineWeak()); }
void getMinAmbientLineWeak_0x13ff1e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAmbientLineWeak(m, c, r); }
void a6ad::getMaxAmbientLineWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff1f8u); e.si(2, nb::getMaxAmbientLineWeak()); }
void getMaxAmbientLineWeak_0x13ff1f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAmbientLineWeak(m, c, r); }
void a6ad::getMinAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff208u); e.si(2, nb::getMinAngleWeak()); }
void getMinAngleWeak_0x13ff208(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMinAngleWeak(m, c, r); }
void a6ad::getMaxAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff218u); e.si(2, nb::getMaxAngleWeak()); }
void getMaxAngleWeak_0x13ff218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxAngleWeak(m, c, r); }
void a6ad::getMaxLineAngleWeak(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff228u); e.si(2, nb::getMaxLineAngleWeak()); }
void getMaxLineAngleWeak_0x13ff228(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxLineAngleWeak(m, c, r); }
void a6ad::getMaxFogMulVal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff238u); e.si(2, nb::getMaxFogMulVal()); }
void getMaxFogMulVal_0x13ff238(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getMaxFogMulVal(m, c, r); }
void a6ad::getFogChangeSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff248u); e.si(2, nb::getFogChangeSpeed()); }
void getFogChangeSpeed_0x13ff248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFogChangeSpeed(m, c, r); }
void a6ad::getSwordLineWidthMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff258u); e.si(2, nb::getSwordLineWidthMax()); }
void getSwordLineWidthMax_0x13ff258(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLineWidthMax(m, c, r); }
void a6ad::getSwordLineChangeSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff268u); e.si(2, nb::getSwordLineChangeSpeed()); }
void getSwordLineChangeSpeed_0x13ff268(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLineChangeSpeed(m, c, r); }
void a6ad::getSwordLlineChangeThreshold(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff278u); e.si(2, nb::getSwordLlineChangeThreshold()); }
void getSwordLlineChangeThreshold_0x13ff278(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordLlineChangeThreshold(m, c, r); }
void a6ad::getBossHPRatioBase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff288u); e.si(2, nb::getBossHPRatioBase()); }
void getBossHPRatioBase_0x13ff288(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getBossHPRatioBase(m, c, r); }
void gamecore_sub_013FF298_0x13ff298(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff298u); e.si(2, nb::gamecore_sub_013FF298(e.i(4), e.i(29))); }
void a6ad::getSwordGlowDistMin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff348u); e.si(2, nb::getSwordGlowDistMin()); }
void getSwordGlowDistMin_0x13ff348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordGlowDistMin(m, c, r); }
void a6ad::getSwordGlowDistMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff358u); e.si(2, nb::getSwordGlowDistMax()); }
void getSwordGlowDistMax_0x13ff358(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSwordGlowDistMax(m, c, r); }
void a6ad::getCollisionGlowSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff368u); e.si(2, nb::getCollisionGlowSpeed()); }
void getCollisionGlowSpeed_0x13ff368(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionGlowSpeed(m, c, r); }
void a6ad::getCollisionGlowTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff378u); e.si(2, nb::getCollisionGlowTime()); }
void getCollisionGlowTime_0x13ff378(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionGlowTime(m, c, r); }
void a6ad::getCollisionPosOffset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff388u); e.si(2, nb::getCollisionPosOffset()); }
void getCollisionPosOffset_0x13ff388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionPosOffset(m, c, r); }
void a6ad::gamecore_sub_013FF398(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff398u); nb::gamecore_sub_013FF398(e.i(4)); }
void gamecore_sub_013FF398_0x13ff398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013FF398(m, c, r); }
void a6ad::gamecore_sub_013FF3A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff3a0u); e.si(2, nb::gamecore_sub_013FF3A0(e.i(4), e.i(5))); }
void gamecore_sub_013FF3A0_0x13ff3a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_013FF3A0(m, c, r); }
void a7ad::gamecore_sub_013FF3B0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff3b0u); e.si(2, nb::gamecore_sub_013FF3B0(e.i(4), e.i(29))); }
void gamecore_sub_013FF3B0_0x13ff3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF3B0(m, c, r); }
void lift_d1::checkChangeWeaponTypeSwordToOther(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff4a8u); e.si(2, nb::checkChangeWeaponTypeSwordToOther(e.i(4), e.i(5))); }
void checkChangeWeaponTypeSwordToOther_0x13ff4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::checkChangeWeaponTypeSwordToOther(m, c, r); }
void lift_d1::SCRDirectionalArrowBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff508u); e.si(2, nb::SCRDirectionalArrowBegin(e.i(4))); }
void SCRDirectionalArrowBegin_0x13ff508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDirectionalArrowBegin(m, c, r); }
void lift_d1::SCRDirectionalArrowEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff528u); e.si(2, nb::SCRDirectionalArrowEnd(e.i(4))); }
void SCRDirectionalArrowEnd_0x13ff528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRDirectionalArrowEnd(m, c, r); }
void lift_d1::gamecore_sub_013FF548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff548u); e.si(2, nb::gamecore_sub_013FF548(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF548_0x13ff548(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_013FF548(m, c, r); }
void a6ad::timeAttackTimeScriptEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff560u); e.sf(0, nb::timeAttackTimeScriptEnd()); }
void timeAttackTimeScriptEnd_0x13ff560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::timeAttackTimeScriptEnd(m, c, r); }
void a7ad::gamecore_sub_013FF580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff580u); e.si(2, nb::gamecore_sub_013FF580(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF580_0x13ff580(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF580(m, c, r); }
void gamecore_sub_013FF6B0_0x13ff6b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff6b0u); e.si(2, nb::gamecore_sub_013FF6B0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_013FF880_0x13ff880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff880u); e.si(2, nb::gamecore_sub_013FF880(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a7ad::gamecore_sub_013FF9A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ff9a8u); e.si(2, nb::gamecore_sub_013FF9A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_013FF9A8_0x13ff9a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013FF9A8(m, c, r); }
void timeAttackInScript_0x13ffb18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ffb18u); e.si(2, nb::timeAttackInScript(e.i(4), e.i(29))); }
void timeAttackPauseScript_0x13ffe28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13ffe28u); e.sl(2, nb::timeAttackPauseScript(e.i(4), e.i(29))); }
void timeAttackRetryScript_0x13fffa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13fffa8u); e.sl(2, nb::timeAttackRetryScript(e.i(4), e.i(29))); }
void timeAttackEndScript_0x14001d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14001d0u); e.sl(2, nb::timeAttackEndScript(e.i(4), e.i(29))); }
void timeAttackOverBGScript_0x1400338(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400338u); e.si(2, nb::timeAttackOverBGScript(e.i(4), e.i(29))); }
void timeAttackOverAlertScript_0x14004d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14004d0u); e.si(2, nb::timeAttackOverAlertScript(e.i(4), e.i(29))); }
void timeAttackTimeScript_0x14006d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14006d8u); e.si(2, nb::timeAttackTimeScript(e.i(4), e.i(29))); }
void SetItemMenuDisp_0x1400840(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400840u); e.si(2, nb::SetItemMenuDisp(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a10ad::SelectOmakeItem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400a20u); e.si(2, nb::SelectOmakeItem(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SelectOmakeItem_0x1400a20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a10ad::SelectOmakeItem(m, c, r); }
void gamecore_sub_01400BF8_0x1400bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400bf8u); e.si(2, nb::gamecore_sub_01400BF8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01400EB0_0x1400eb0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1400eb0u); e.si(2, nb::gamecore_sub_01400EB0(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_01401110_0x1401110(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401110u); e.si(2, nb::gamecore_sub_01401110(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void ReplayInScript_0x1401238(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401238u); e.si(2, nb::ReplayInScript(e.i(4), e.i(29))); }
void ReplayPauseScript_0x1401420(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401420u); e.sl(2, nb::ReplayPauseScript(e.i(4), e.i(29))); }
void ReplayRetryScript_0x14015b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14015b0u); e.sl(2, nb::ReplayRetryScript(e.i(4), e.i(29))); }
void ReplayEndScript_0x14017d8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14017d8u); e.sl(2, nb::ReplayEndScript(e.i(4), e.i(29))); }
void ReplayOverBGScript_0x1401940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401940u); e.si(2, nb::ReplayOverBGScript(e.i(4), e.i(29))); }
void ReplayOverAlertScript_0x1401ad8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401ad8u); e.si(2, nb::ReplayOverAlertScript(e.i(4), e.i(29))); }
void ReplayPauseScriptBegin_0x1401ce0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401ce0u); e.sf(0, nb::ReplayPauseScriptBegin(e.i(11), e.f(0), e.i(29))); }
void timeAttackInScriptBegin_0x1401e28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401e28u); e.si(2, nb::timeAttackInScriptBegin(e.i(11), e.i(29))); }
void timeAttackPauseScriptBegin_0x1401ea0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401ea0u); e.sf(0, nb::timeAttackPauseScriptBegin(e.i(11), e.f(0), e.i(29))); }
void timeAttackTimeScriptBegin_0x1401f18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401f18u); nb::timeAttackTimeScriptBegin(e.i(11), e.f(12), e.i(29)); }
void timeAttackGameOverScriptBegin_0x1401f90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1401f90u); nb::timeAttackGameOverScriptBegin(e.i(11), e.i(29)); }
void a6ad::GetTimeAttackNextPhase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402078u); e.si(2, nb::GetTimeAttackNextPhase()); }
void GetTimeAttackNextPhase_0x1402078(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackNextPhase(m, c, r); }
void a6ad::GetTimeAttackTimer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020c8u); float r1; e.si(2, nb::GetTimeAttackTimer(r1)); e.sf(0, r1); }
void GetTimeAttackTimer_0x14020c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackTimer(m, c, r); }
void a6ad::SetTimeAttackTimeFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020d8u); e.si(2, nb::SetTimeAttackTimeFlag(e.i(4))); }
void SetTimeAttackTimeFlag_0x14020d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetTimeAttackTimeFlag(m, c, r); }
void a6ad::GetTimeAttackTimeLimit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14020e8u); e.sf(0, nb::GetTimeAttackTimeLimit()); }
void GetTimeAttackTimeLimit_0x14020e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetTimeAttackTimeLimit(m, c, r); }
void ReplayInScriptBegin_0x1402100(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402100u); e.si(2, nb::ReplayInScriptBegin(e.i(11), e.i(29))); }
void a6ad::GetReplayNextPhase(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402178u); e.si(2, nb::GetReplayNextPhase()); }
void GetReplayNextPhase_0x1402178(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetReplayNextPhase(m, c, r); }
void ReplayGameOverScriptBegin_0x14021c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14021c8u); nb::ReplayGameOverScriptBegin(e.i(11), e.i(29)); }
void gamecore_sub_014022B0_0x14022b0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14022b0u); e.sf(0, nb::gamecore_sub_014022B0(e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_01402328_0x1402328(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402328u); e.sf(0, nb::gamecore_sub_01402328(e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_014023A0_0x14023a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14023a0u); e.sf(0, nb::gamecore_sub_014023A0(e.i(11), e.f(0), e.i(29))); }
void a6ad::CloseTimeAttackMenu(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402420u); e.si(2, nb::CloseTimeAttackMenu(e.i(4))); }
void CloseTimeAttackMenu_0x1402420(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CloseTimeAttackMenu(m, c, r); }
void a7ad::gamecore_sub_01402458(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402458u); e.si(2, nb::gamecore_sub_01402458(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402458_0x1402458(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402458(m, c, r); }
void a7ad::gamecore_sub_01402560(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402560u); e.si(2, nb::gamecore_sub_01402560(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402560_0x1402560(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402560(m, c, r); }
void a7ad::gamecore_sub_01402640(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402640u); e.si(2, nb::gamecore_sub_01402640(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402640_0x1402640(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402640(m, c, r); }
void a7ad::gamecore_sub_01402730(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402730u); float r1; e.si(2, nb::gamecore_sub_01402730(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01402730_0x1402730(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402730(m, c, r); }
void GetNumOmakeItem_0x14027f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14027f8u); e.si(2, nb::GetNumOmakeItem(e.i(29))); }
void a7ad::CheckSelectDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14028b8u); e.si(2, nb::CheckSelectDisp(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void CheckSelectDisp_0x14028b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CheckSelectDisp(m, c, r); }
void gamecore_sub_01402998_0x1402998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402998u); e.sf(0, nb::gamecore_sub_01402998(e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_01402A10_0x1402a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402a10u); e.sf(0, nb::gamecore_sub_01402A10(e.i(11), e.f(0), e.i(29))); }
void gamecore_sub_01402A88_0x1402a88(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402a88u); e.sf(0, nb::gamecore_sub_01402A88(e.i(11), e.f(0), e.i(29))); }
void a7ad::gamecore_sub_01402B08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402b08u); e.si(2, nb::gamecore_sub_01402B08(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402B08_0x1402b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402B08(m, c, r); }
void a7ad::gamecore_sub_01402C10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402c10u); e.si(2, nb::gamecore_sub_01402C10(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402C10_0x1402c10(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402C10(m, c, r); }
void a7ad::gamecore_sub_01402CF0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402cf0u); e.si(2, nb::gamecore_sub_01402CF0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01402CF0_0x1402cf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402CF0(m, c, r); }
void a7ad::gamecore_sub_01402DE0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402de0u); float r1; e.si(2, nb::gamecore_sub_01402DE0(e.i(2), e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01402DE0_0x1402de0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01402DE0(m, c, r); }
void lift_d1::gamecore_sub_01402EA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402ea8u); nb::gamecore_sub_01402EA8(e.i(5), e.i(29)); }
void gamecore_sub_01402EA8_0x1402ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01402EA8(m, c, r); }
void lift_d1::demo_title(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1402fe0u); e.si(2, nb::demo_title(e.i(29))); }
void demo_title_0x1402fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_title(m, c, r); }
void lift_d1::title_newfile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403908u); e.sl(2, nb::title_newfile(e.i(29))); }
void title_newfile_0x1403908(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::title_newfile(m, c, r); }
void title_newfile_hard_0x1403940(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403940u); e.sl(2, nb::title_newfile_hard(e.i(29))); }
void lift_d1::title_loadfile(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403978u); e.si(2, nb::title_loadfile(e.i(29))); }
void title_loadfile_0x1403978(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::title_loadfile(m, c, r); }
void title_options_0x14039b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14039b8u); e.si(2, nb::title_options(e.i(4), e.i(29))); }
void lift_d1::gamecore_sub_01403A60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403a60u); e.sl(2, nb::gamecore_sub_01403A60(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void gamecore_sub_01403A60_0x1403a60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01403A60(m, c, r); }
void lift_d1::nico_tortoiseBossStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403ab0u); nb::nico_tortoiseBossStart(e.i(29)); }
void nico_tortoiseBossStart_0x1403ab0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_tortoiseBossStart(m, c, r); }
void lift_d1::gamecore_sub_01403BD0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403bd0u); e.si(2, nb::gamecore_sub_01403BD0(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01403BD0_0x1403bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01403BD0(m, c, r); }
void lift_d1::nico_kameBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403e58u); float r1; e.si(2, nb::nico_kameBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_kameBodyExpression_0x1403e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kameBodyExpression(m, c, r); }
void SCRFuncKameRockLWSLoad_0x1403fd0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1403fd0u); e.sl(2, nb::SCRFuncKameRockLWSLoad(e.i(4), e.i(5), e.i(6), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void lift_d1::SCRConditionKameBattleAreaEscape(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404590u); e.si(2, nb::SCRConditionKameBattleAreaEscape(e.i(4), e.i(11), e.i(29))); }
void SCRConditionKameBattleAreaEscape_0x1404590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionKameBattleAreaEscape(m, c, r); }
void lift_d1::gamecore_sub_01404820(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404820u); nb::gamecore_sub_01404820(e.i(4), e.i(29)); }
void gamecore_sub_01404820_0x1404820(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01404820(m, c, r); }
void lift_d1::gamecore_sub_01404880(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404880u); float r1; e.si(2, nb::gamecore_sub_01404880(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01404880_0x1404880(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01404880(m, c, r); }
void lift_d1::SCRTortoiseShoot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404910u); e.si(2, nb::SCRTortoiseShoot(e.i(4))); }
void SCRTortoiseShoot_0x1404910(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRTortoiseShoot(m, c, r); }
void lift_d1::SCRTortoisePulseCharge(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404930u); e.si(2, nb::SCRTortoisePulseCharge(e.i(4))); }
void SCRTortoisePulseCharge_0x1404930(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRTortoisePulseCharge(m, c, r); }
void a6ad::SCRTortoisePulseChargeStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404950u); e.si(2, nb::SCRTortoisePulseChargeStop(e.i(4))); }
void SCRTortoisePulseChargeStop_0x1404950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRTortoisePulseChargeStop(m, c, r); }
void lift_d1::SCRFuncTortoiseGeyserDamagedMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404970u); e.si(2, nb::SCRFuncTortoiseGeyserDamagedMain(e.i(4), e.i(9), e.i(29))); }
void SCRFuncTortoiseGeyserDamagedMain_0x1404970(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncTortoiseGeyserDamagedMain(m, c, r); }
void lift_d1::SCRConditionTortoiseGeyserDamaged(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x14049f0u); e.si(2, nb::SCRConditionTortoiseGeyserDamaged(e.i(4), e.i(29))); }
void SCRConditionTortoiseGeyserDamaged_0x14049f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTortoiseGeyserDamaged(m, c, r); }
void lift_d1::SCRConditionTortoiseGeyserHitColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404a10u); e.si(2, nb::SCRConditionTortoiseGeyserHitColAttr(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SCRConditionTortoiseGeyserHitColAttr_0x1404a10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionTortoiseGeyserHitColAttr(m, c, r); }
void SCRFuncKameFallPatienceCunterInit_0x1404a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1404a58u); e.si(2, nb::SCRFuncKameFallPatienceCunterInit(e.i(4), e.f(12), e.f(13), e.i(29))); }
#endif
