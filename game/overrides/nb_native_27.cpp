// nb_native_27.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// DebugDispMotionTurnRequest (0x1341970)
int32_t DebugDispMotionTurnRequest(gptr<S6453> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = p1->i32_0c54;
    const int32_t n2 = n1 >= 6 || n1 <= 0 ? 0 : 1;
    const bool b1 = (uint32_t)(g::i32_014653f8 - 1) < 2u;
    const int32_t n3 = (int32_t)(b1);
    if (!b1 || n2 == 0)
        return n3;
    at<int32_t>(n1 * 48 + 21386384) = p1->i32_0134;
    const int32_t n4 = p1->i16_0370;
    if (n4 == 2 || n4 == 4 || n4 == 3)
    {
        const int32_t n5 = p1->i32_0c54;
        float xd{};
        return createScriptObj(g::a_0133ec80, n5 * 48 + g::a_01465470, g::a_001e0c88, 4096, 0, 1, 0, 0, 0.0f, fr + 16, xd);
    }
    return 3;
}

// setFreezeBossFlag (0x1341a58)
int32_t setFreezeBossFlag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1341a80u);
    int32_t n8{};
    if (n7 == 0)
        n8 = 0;
    else
    {
        n8 = at<int32_t>(n7);
        for (;;)
        {
            tick(32);
            float xd{};
            const uint32_t p1 = slot::GetCharacterClass(n8, xd, nd, 0x1341a98u);
            at<int8_t>(p1 + 692) = g::u8_01465590;
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x1341aacu);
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
    const int32_t n10 = slot::isysGroupForExit__pfc0(n8, 0, fr + 32, x2, nd, 0x0u);
    r_f0 = x2;
    return n10;
}

// gamecore_sub_01341AF8 (0x1341af8)
void gamecore_sub_01341AF8(int32_t n1, int32_t n2, float x1, float x2, float x3, uint32_t sp)
{
    tick(8);
    const int32_t n3 = GAMEUTIL_get_riding_horse_object(n1);
    DEBUG_disp_collision_attribute_info_extend(n3 != 0 ? n3 : n1, n2, x1, x2, x3, sp);
}

// camdebug_for_new_camera (0x1341b68)
uint64_t camdebug_for_new_camera(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1341b7cu);
    g::u64_01465720 = w1;
    tick(8);
    gamecore_sub_0133F0E0(fr);
    float x1{};
    const uint64_t w2 = slot::iosGetTCountExtension(x1, nd, 0x1341b90u);
    g::u64_01465728 = w2;
    r_f0 = x1;
    return w2;
}

// camdebug_for_monitortest (0x1341ba8)
int32_t camdebug_for_monitortest(uint32_t sp)
{
    tick(8);
    const int32_t n1 = get_main_cameraman();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_cur_camera_target(n1, xd, nd, 0x1341bc0u);
    int32_t n3 = g::i32_0118e618 & 2;
    if (n3 == 0)
        return n3;
    n3 = g::i32_0118e620 & 0x40u;
    if (n3 == 0)
        return n3;
    return DebugSetHorsePositionWithTargetOfs(n2, g::a_01467ad0, sp, xd);
}

// createDebugSubThreads (0x1341c28)
int32_t createDebugSubThreads(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x1{};
    gcCreateScriptObj(g::a_0133f998, 0, g::a_001e0c88, 8192, 0, 8, slot::freg(0), fr, x1);
    tick(8);
    float xd{};
    gcCreateScriptObj(g::a_01341e80, 0, g::a_001e0c88, 4096, 0, 8, x1, fr, xd);
    return DEBUG_set_update_position_method_pointer(g::a_01340fc0);
}

// gamecore_sub_01341CA8 (0x1341ca8)
int32_t gamecore_sub_01341CA8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x1341cb8u);
    const uint64_t w1 = at<uint64_t>(n2);
    const uint64_t w2 = w1 & 0xf80000000ull;
    const uint64_t w3 = w1 & 0x7c000000ull;
    if (w2 != 0x200000000ull)
    {
        if (w2 == 0xb80000000ull || w2 == 0x300000000ull || w2 == 0x500000000ull)
            return 0;
        if (w2 != 0x380000000ull && w3 != 0x4000000ull && w3 != 0x34000000ull && w3 != 0x64000000ull && w3 != 0x6c000000ull && w3 != 0x24000000ull && w3 != 0x68000000ull)
            return 1;
    }
    return 0;
}

// DebugGetCameraWithPursue2 (0x1341d60)
void DebugGetCameraWithPursue2(gptr<S6446> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n5 = slot::GetCharacterClass(n2, xd, nd, 0x1341d9cu);
    uint64_t w1{};
    if (n5 == 0)
    {
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1341e38u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(n1) = q1;
        p1->q_0000 = q1;
        p1->f32_0008 = fin(p1->f32_0008) + 5.0f;
        w1 = q1.hi;
        vu.hset(2, w1);
        return;
    }
    const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1341dacu);
    slot::gamecore_sub_013402E0(p1, n1, n2, n3, n4, fr, xd, nd, 0x1341dccu);
    w1 = vu.hget(2);
    const int32_t n6 = g::i32_01465608;
    g::i32_01465608 = n6 + 1;
    if (n6 >= 11)
    {
        g::i32_01465608 = 0;
        g::i32_0146560c = 0;
    }
    const uint64_t w3 = slot::iosGetTCountExtension(xd, nd, 0x1341dfcu);
    tick(8);
    const float x1 = iosGetSecondFromTCount(w3 - w2, slot::reg(14));
    g::f32_0146560c = fin(g::f32_0146560c) + fin(x1) * 6e+01f * 1e+02f;
    vu.hset(2, w1);
}

// GAMEUTIL_get_boss_interest_position (0x1341ee8)
int32_t GAMEUTIL_get_boss_interest_position(gptr<S2687> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{}, p2{};
    float xd{}, x2{}, x3{}, x4{};
    int32_t n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{};
    uint64_t w1{};
    q128 q1{};
    n8 = slot::isysGroupForFirst(g::a_01465908, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1341f28u);
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        n9 = at<int32_t>(n8);
        n10 = n9;
    }
    if (n9 != 0)
        slot::isysGroupForExit__pfc0(n9, 0, fr, xd, nd, 0x1341f48u);
    n11 = slot::isysGroupForFirst__pfc0(g::a_01465900, 0, fr, xd, nd, 0x1341f58u);
    w1 = vu.hget(3);
    if (n11 == 0)
    {
        n12 = 0;
        n13 = 0;
    }
    else
    {
        n12 = at<int32_t>(n11);
        n13 = n12;
    }
    if (n12 != 0)
    {
        slot::isysGroupForExit__pfc0(n12, 0, fr, xd, nd, 0x1341f78u);
        w1 = vu.hget(3);
    }
    tick(8);
    n14 = nico_playerIsActingSightOn(n13, fr);
    if (n14 != 1)
        x2 = x1;
    else
    {
        tick(8);
        n15 = gamecore_sub_013446C8(p1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), x1, fr, x2);
        w1 = vu.hget(3);
        if (n15 == n14)
        {
            vu.hset(3, w1);
            r_f0 = x2;
            return n15;
        }
    }
    if (g::i32_01465628 != 0)
    {
        if (n10 != 0)
        {
            tick(8);
            n16 = bossStatBootChk();
            n17 = (int32_t)(0 < n16);
            if (n17 == 1)
            {
                tick(8);
                n18 = get_interest_type_camera_lws_animation();
                if (n18 == 0)
                {
                    p2 = slot::GetCharacterClass(n10, xd, nd, 0x1342048u);
                    n19 = slot::GetSkeletonFocusNode(at<int32_t>(p2 + 1872) + 16, fr, xd, nd, 0x1342054u);
                    tick(8);
                    n15 = GAMEUTIL_get_node_posi_by_id(p1, n10, n19, x2, fr, x3);
                    w1 = vu.hget(3);
                    if (n15 == n17)
                    {
                        x2 = x3;
                        vu.hset(3, w1);
                        r_f0 = x2;
                        return n15;
                    }
                    x2 = x3;
                }
                else
                {
                    tick(8);
                    n20 = get_interest_type_camera_lws_animation_data(fr, n18, n10, fr, x4);
                    w1 = vu.hget(3);
                    if (n20 != n17)
                        x2 = x4;
                    else
                    {
                        tick(8);
                        n21 = GAMEUTIL_get_node_quaternion_posi_by_id(fr + 144, fr + 160, n10, at<int32_t>(fr + 84), x4, fr, x2);
                        w1 = vu.hget(3);
                        if (n21 == n17)
                        {
                            tick(8);
                            x2 = GetOffsetPositionQuaternion(p1, fr + 160, fr + 112, fr + 144, fr);
                            n15 = 1;
                            goto L_13420c4;
                        }
                    }
                }
            }
        }
        if (n1 == 1)
        {
            tick(8);
            n22 = bossStatGetActiveBoss();
            if (n22 != 0)
            {
                tick(8);
                bossStatGetBossCloudPos(p1, n22);
                x2 = xadd(p1->f32_0004, 1.4e+02f);
                p1->f32_0004 = x2;
                n15 = 1;
                goto L_13420c4;
            }
        }
        n23 = g::a_001e0fd0;
        n15 = 0;
    }
    else
    {
        n23 = g::a_01465630;
        n15 = 1;
    }
    q1 = at<q128>(n23);
    p1->q_0000 = q1;
    w1 = q1.hi;
L_13420c4:;
    vu.hset(3, w1);
    r_f0 = x2;
    return n15;
}

// GAMEUTIL_doit_look_at_vs_offset_vec (0x13420e8)
float GAMEUTIL_doit_look_at_vs_offset_vec(gptr<S6470> p1, gptr<S1839> p2, int32_t n1, gptr<S1839> p3, gptr<S1840> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{};
    uint64_t w1{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t nd{}, p5{}, p6{}, p7{}, p8{}, p9{};
    at<float>(fr + 64) = 0.0f;
    x2 = p1->f32_0000;
    iosGetExceptAxisVector(fr, p2, p4, xd);
    iosGetExceptAxisVector(fr + 16, p3, p4, xd);
    w1 = vu.hget(2);
    n2 = GAMEUTIL_check_and_get_normalize_vector(fr, fr + 64, fr, xd);
    if (n2 != 1)
    {
        n3 = p1->i32_0018;
        x3 = 0.0f;
    }
    else
    {
        n4 = GAMEUTIL_check_and_get_normalize_vector(fr + 16, 0, fr + 16, xd);
        x4 = vu.get(31);
        if (n4 != n2)
        {
            n3 = p1->i32_0018;
            x3 = 0.0f;
        }
        else
        {
            x5 = p1->f32_0000;
            x6 = at<float>(fr);
            x7 = at<float>(fr + 16);
            x8 = vx::add(0.0f, 1.0f);
            x9 = vx::mul(at<float>(fr + 4), at<float>(fr + 20));
            x10 = vx::mul(at<float>(fr + 8), at<float>(fr + 24));
            w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(at<float>(fr + 28))) << 32;
            vu.hset(2, w1);
            slot::iosGetACosfExact(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(x6, x7)), vx::mul(x8, x9)), vx::mul(x8, x10))) | 0)), fr, x3, nd, 0x13421c4u);
            x11 = p1->f32_0040;
            if (!xle(x3, x11))
            {
                x12 = p1->f32_0044;
                if (!xle(x12, x3))
                    x2 = GAMEUTIL_get_interp_value(p1->f32_004c, p1->f32_0048, fdiv(xsub(x3, x11), xsub(x12, x11)));
                else
                    x2 = p1->f32_004c;
            }
            else
                x2 = p1->f32_0048;
            if (xle(x3, p1->f32_0050))
                x13 = p1->f32_003c;
            else
            {
                if (!xeq(x5, 0.0f))
                {
                    if (xlt(x5, 0.0f))
                        x2 = -x2;
                    p1->i32_0014 = 0;
                    goto L_13422d8;
                }
                x13 = p1->f32_003c;
            }
            p5 = fr;
            x14 = at<float>(p5);
            x15 = at<float>(p5 + 4);
            x16 = at<float>(p5 + 8);
            p6 = fr + 16;
            x17 = at<float>(p6);
            x18 = at<float>(p6 + 4);
            x19 = at<float>(p6 + 8);
            at<float>(fr + 32) = vx::sub(vx::mul(x15, x19), vx::mul(x18, x16));
            at<float>(fr + 36) = vx::sub(vx::mul(x16, x17), vx::mul(x19, x14));
            at<float>(fr + 40) = vx::sub(vx::mul(x14, x18), vx::mul(x17, x15));
            at<float>(fr + 44) = vx::sub(x4, x4);
            x20 = vx::add(0.0f, 1.0f);
            x21 = vx::mul(at<float>(fr + 36), p4->f32_0004);
            x22 = vx::mul(at<float>(fr + 40), p4->f32_0008);
            w1 = (uint64_t)(uint32_t)asint(x22) | sx64(asint(p4->f32_000c)) << 32;
            if (xlt(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 32), p4->f32_0000)), vx::mul(x20, x21)), vx::mul(x20, x22))) | 0)), 0.0f))
                x2 = -x2;
            if (xlt(xmul(x5, x2), 0.0f))
            {
                if (!xlt(x3, x13))
                {
                    p1->i32_0014 = 1;
                    goto L_13422d8;
                }
                x2 = p1->f32_0048;
                if (xlt(x5, 0.0f))
                    x2 = -x2;
            }
            p1->i32_0014 = 1;
L_13422d8:;
            n3 = p1->i32_0018;
        }
    }
    if (n3 != 1)
    {
        vu.hset(2, w1);
        GAMEUTIL_doit_interp_ratio_cntrl((uint32_t)p1 + 28, -x1);
    }
    else
    {
        vu.hset(2, w1);
        GAMEUTIL_doit_interp_ratio_cntrl((uint32_t)p1 + 28, x1);
    }
    x23 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 28);
    if (!xlt(0.0f, x23) || n1 == 0)
        p1->f32_000c = 1.0f;
    else
    {
        GAMEUTIL_get_local_directionZ(fr + 32, n1, fr);
        x24 = vx::add(0.0f, 1.0f);
        x25 = vx::mul(at<float>(fr + 36), p4->f32_0004);
        x26 = vx::mul(at<float>(fr + 40), p4->f32_0008);
        w1 = (uint64_t)(uint32_t)asint(x26) | sx64(asint(p4->f32_000c)) << 32;
        x27 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 32), p4->f32_0000)), vx::mul(x24, x25)), vx::mul(x24, x26))) | 0));
        x28 = p4->f32_0004;
        x29 = p4->f32_0008;
        x30 = p4->f32_000c;
        at<float>(fr + 48) = vx::mul(p4->f32_0000, x27);
        at<float>(fr + 52) = vx::mul(x28, x27);
        at<float>(fr + 56) = vx::mul(x29, x27);
        at<float>(fr + 60) = x30;
        x31 = at<float>(fr + 36);
        x32 = at<float>(fr + 40);
        x33 = at<float>(fr + 44);
        x34 = at<float>(fr + 52);
        x35 = at<float>(fr + 56);
        at<float>(fr + 32) = vx::sub(at<float>(fr + 32), at<float>(fr + 48));
        at<float>(fr + 36) = vx::sub(x31, x34);
        at<float>(fr + 40) = vx::sub(x32, x35);
        at<float>(fr + 44) = x33;
        vu.hset(2, w1);
        n5 = GAMEUTIL_check_and_get_normalize_vector(fr + 32, 0, fr + 32, xd);
        if (n5 != 1)
        {
            x36 = p1->f32_0000;
            goto L_13424a8;
        }
        p7 = fr;
        x37 = vx::add(0.0f, 1.0f);
        x38 = vx::mul(at<float>(fr + 36), at<float>(p7 + 4));
        if (!xlt(asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 32), at<float>(p7))), vx::mul(x37, x38)), vx::mul(x37, vx::mul(at<float>(fr + 40), at<float>(p7 + 8))))) | 0)), 0.0f))
        {
            p8 = fr;
            x39 = vx::add(0.0f, 1.0f);
            x40 = vx::mul(at<float>(fr + 36), at<float>(p8 + 4));
            x41 = vx::mul(at<float>(fr + 40), at<float>(p8 + 8));
            w1 = (uint64_t)(uint32_t)asint(x41) | sx64(asint(at<float>(p8 + 12))) << 32;
            x42 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 32), at<float>(p8))), vx::mul(x39, x40)), vx::mul(x39, x41))) | 0));
        }
        else
        {
            p9 = fr;
            x43 = vx::add(0.0f, 1.0f);
            x44 = vx::mul(at<float>(fr + 36), at<float>(p9 + 4));
            x45 = vx::mul(at<float>(fr + 40), at<float>(p9 + 8));
            w1 = (uint64_t)(uint32_t)asint(x45) | sx64(asint(at<float>(p9 + 12))) << 32;
            x42 = -asfloat((uint32_t)(asint(vx::add(vx::add(vx::add(0.0f, vx::mul(at<float>(fr + 32), at<float>(p9))), vx::mul(x43, x44)), vx::mul(x43, x45))) | 0));
        }
        vu.hset(2, w1);
        slot::iosGetACosfExact(x42, fr, x46, nd, 0x134242cu);
        x47 = fdiv(xsub(1.5707963f, x46), 1.5707963f);
        p1->f32_000c = x47;
        x48 = GAMEUTIL_get_dist_ratio(x47, 0.099999994f, 0.79999995f);
        p1->f32_000c = x48;
        x49 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 28);
        x50 = GAMEUTIL_get_interp_value(p1->f32_000c, 1.0f, x49);
        p1->f32_000c = x50;
    }
    x36 = p1->f32_0000;
L_13424a8:;
    if (xeq(x36, x2))
        n6 = 0;
    else
        n6 = xle(xmul(x36, x2), 0.0f) ? 1 : 0;
    if (n6 == 0)
        p1->i32_0010 = 0;
    else
        p1->i32_0010 = 1;
    x51 = at<float>(fr + 64);
    p1->f32_0008 = x3;
    p1->f32_0000 = x2;
    p1->f32_0004 = x51;
    vu.hset(2, w1);
    return x2;
}

// GAMEUTIL_set_col_plane_info (0x1342528)
void GAMEUTIL_set_col_plane_info(gptr<S6471> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    p1->i32_0000 = n1;
    uint64_t w1{}, w2{};
    if (n1 == 0)
    {
        p1->i32_0000 = 0;
        p1->i32_0004 = 0;
        p1->i32_0008 = 0;
        p1->u64_0010 = 0ull;
        p1->q_0020 = g::q_001e0fb0;
        q128 q1 = g::q_001e0fd0;
        p1->q_0030 = q1;
        q128 q2 = g::q_001e0fd0;
        p1->i32_0050 = 0;
        p1->q_0040 = q2;
        w1 = q2.hi;
        w2 = q1.hi;
    }
    else
    {
        const int32_t n2 = GAMEUTIL_get_parent_object(n1, fr);
        int32_t n3{};
        uint32_t nd{};
        float xd{};
        if (n2 == 0)
            n3 = n1;
        else
        {
            const uint32_t p2 = slot::GetCharacterClass(n2, xd, nd, 0x1342570u);
            const int32_t n4 = p2 == 0 ? int32_t(-1000000) : int32_t(at<int16_t>(p2 + 880));
            n3 = n4 != 3 ? n1 : n2;
        }
        const int32_t n5 = GAMEUTIL_get_parent_collision_attribute((uint32_t)p1 + 16, n3, fr);
        p1->i32_0008 = n5;
        if (n5 != 1)
        {
            p1->i32_0008 = 0;
            at<uint64_t>((uint32_t)p1 + 16) = 0ull;
            p1->q_0020 = g::q_001e0fb0;
            q128 q3 = g::q_001e0fd0;
            p1->q_0030 = q3;
            q128 q4 = g::q_001e0fd0;
            p1->i32_0050 = 0;
            p1->q_0040 = q4;
            w1 = q3.hi;
            w2 = q4.hi;
        }
        else
        {
            const int32_t n6 = slot::GetLayoutClass(n3, fr, xd, nd, 0x13425b4u);
            p1->i32_0050 = n6 + 192;
            const int32_t n7 = GetGeometryPointerSurfacePlane(n6 + 192, fr);
            q128 q5 = at<q128>(n7);
            const int32_t n8 = p1->i32_0050;
            p1->q_0020 = q5;
            vu.hset(3, q5.hi);
            slot::GetGeometryPointerPosition((uint32_t)p1 + 48, n8, fr, xd, nd, 0x13425d8u);
            w2 = vu.hget(3);
            const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13425e0u);
            q128 q6 = at<q128>(at<int32_t>(p3 + 308));
            p1->q_0040 = q6;
            w1 = q6.hi;
        }
        p1->i32_0004 = 1;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// GAMEUTIL_disp_col_plane_info_debug (0x1342688)
float GAMEUTIL_disp_col_plane_info_debug(gptr<S6472> p1, float x1, float x2, float x3, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const float x4 = fin(x3);
    const float x5 = fin(x2);
    const int32_t n1 = toint(x1);
    tick(8);
    kColor(0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
    uint32_t nd{};
    float xd{};
    if (p1->i32_0008 != 1)
    {
        slot::kPrintf(toint(x1), toint(x2), g::a_01467ba8, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1342830u);
        return x5 + x4;
    }
    const float x7 = x5 + x4;
    slot::kPrintf(n1, toint(x2), g::a_01467b48, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1342720u);
    const float x8 = p1->f32_0020;
    const float x9 = x7 + x4;
    const float x10 = p1->f32_0024;
    const float x11 = p1->f32_0028;
    const float x12 = x9 + x4;
    slot::kPrintf(n1, toint(x7), g::a_01467b58, asbits((double)x8), asbits((double)x10), asbits((double)x11), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1342780u);
    const float x13 = p1->f32_0030;
    const float x14 = p1->f32_0034;
    const float x15 = p1->f32_0038;
    slot::kPrintf(n1, toint(x9), g::a_01467b70, asbits((double)x13), asbits((double)x14), asbits((double)x15), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13427c0u);
    if (p1->i32_0050 == 0)
    {
        slot::kPrintf(n1, toint(x12), g::a_01467b98, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1342808u);
        return x12 + x4;
    }
    slot::kPrintf(n1, toint(x12), g::a_01467b88, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13427e4u);
    return x12 + x4;
}

// GAMEUTIL_doit_col_plane_info_filter (0x1342868)
void GAMEUTIL_doit_col_plane_info_filter(gptr<S6473> p1, gptr<S6474> p2, float x1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x2 = vu.get(21);
    float x3 = vu.get(22);
    float x4 = vu.get(23);
    float x5 = vu.get(31);
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    float x6{}, x7{}, xd{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{};
    q128 q1{}, q2{}, q3{}, q4{};
    uint32_t p3{}, nd{}, p4{};
    uint64_t w3{};
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    n1 = p2->i32_0004;
    if (n1 != 1)
    {
        p1->i32_0000 = 0;
        p1->i32_0004 = 0;
        p1->i32_0008 = 0;
        p1->u64_0010 = 0ull;
        x6 = p1->f32_0070;
        x7 = p1->f32_0074;
        p1->q_0020 = g::q_001e0fb0;
        q1 = g::q_001e0fd0;
        p1->q_0030 = q1;
        q2 = g::q_001e0fd0;
        p1->i32_006c = 0;
        p1->q_0040 = q2;
        p1->i32_0050 = 0;
        p1->i32_0060 = 0;
        p1->i32_0064 = 0;
        p1->i32_0068 = 0;
        vu.hset(2, q1.hi);
        vu.hset(3, q2.hi);
        GAMEUTIL_set_parameter_col_plane_info_filter(p1, x6, x7);
        return;
    }
    n2 = p2->i32_0000;
    if (n2 == 0)
        n3 = 0;
    else
    {
        p3 = slot::GetCharacterClass(n2, xd, nd, 0x13428b4u);
        p4 = at<int32_t>(p3 + 1400);
        if (p4 == 0)
        {
            n4 = p2->i32_0008;
            n3 = p4;
            goto L_13428d8;
        }
        if (((uint32_t)at<int32_t>(p4 + 108) >> 8 & 1) == n1)
        {
            p1->i32_0068 = p4;
            n3 = p4;
        }
        else
            n3 = p4;
    }
    n4 = p2->i32_0008;
L_13428d8:;
    if (n4 == 0)
    {
        x8 = p1->f32_006c;
        x9 = p1->f32_0074;
        x10 = xadd(x8, x1);
        p1->f32_006c = x10;
        if (xle(x9, x10))
            p1->i32_0008 = 0;
        p1->i32_0050 = 0;
    }
    else
    {
        if (p1->i32_0008 == 0)
            w3 = p2->u64_0010;
        else
        {
            x11 = p1->f32_0070;
            if (xle(x11, 0.0f))
                w3 = p2->u64_0010;
            else
            {
                x2 = p1->f32_0034;
                x3 = p1->f32_0038;
                x4 = p1->f32_003c;
                x12 = vx::sub(p1->f32_0030, p2->f32_0030);
                x13 = vx::sub(x2, p2->f32_0034);
                x14 = vx::sub(x3, p2->f32_0038);
                x5 = vx::sub(x4, p2->f32_003c);
                x15 = vx::mul(x13, x13);
                x16 = vx::mul(x14, x14);
                w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(x5)) << 32;
                x17 = asfloat((uint32_t)(asint(vx::add(vx::add(vx::mul(x12, x12), x15), x16)) | 0));
                p1->f32_0064 = x17;
                if (!xle(xmul(x11, x11), x17))
                {
                    n5 = p1->i32_0068;
                    if (n5 == 0)
                        goto L_134297c;
                    if (n5 == n3)
                    {
                        p1->i32_006c = 0;
                        goto L_1342980;
                    }
                }
                w3 = p2->u64_0010;
            }
        }
        p1->u64_0010 = w3;
        p1->q_0020 = p2->q_0020;
        q3 = p2->q_0030;
        p1->q_0030 = q3;
        q4 = p2->q_0040;
        p1->i32_0060 = 1;
        p1->q_0040 = q4;
        p1->i32_0068 = 0;
        w1 = q4.hi;
        w2 = q3.hi;
L_134297c:;
        p1->i32_006c = 0;
L_1342980:;
        p1->i32_0008 = 1;
        p1->i32_0050 = p2->i32_0050;
    }
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x4);
    vu.set(31, x5);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// convert_from_slide_bar_value_to_ratio (0x1342a48)
int32_t convert_from_slide_bar_value_to_ratio(int32_t n1, float x1, float x2, float &r_f0)
{
    if (n1 == 8)
    {
        r_f0 = 1.0f;
        return 8;
    }
    if (n1 >= 8)
    {
        const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        r_f0 = GAMEUTIL_get_interp_value(x2, 1.0f, x3);
        return 8;
    }
    const float x4 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
    r_f0 = GAMEUTIL_get_interp_value(1.0f, x1, x4);
    return 8;
}

// GAMEUTIL_get_sight_on_angle_vel_ratio_float (0x1342ba0)
float GAMEUTIL_get_sight_on_angle_vel_ratio_float()
{
    const int32_t n1 = g::i32_01465618;
    float x1{};
    if (n1 == 8)
        x1 = 1.0f;
    else
    {
        if (n1 < 8)
        {
            const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
            x1 = GAMEUTIL_get_interp_value(1.0f, 0.5f, x3);
            return x1;
        }
        const float x2 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        x1 = GAMEUTIL_get_interp_value(2.0f, 1.0f, x2);
    }
    return x1;
}

// GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float (0x1342cd0)
float GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float()
{
    const int32_t n1 = g::i32_01465624;
    float x1{};
    if (n1 == 8)
        x1 = 1.0f;
    else
    {
        if (n1 < 8)
        {
            const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
            x1 = GAMEUTIL_get_interp_value(1.0f, 0.5f, x3);
            return x1;
        }
        const float x2 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        x1 = GAMEUTIL_get_interp_value(2.0f, 1.0f, x2);
    }
    return x1;
}

// GAMEUTIL_get_first_obj (0x1342d80)
int32_t GAMEUTIL_get_first_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n8 = slot::isysGroupForFirst(n1, 0, n2, n3, n4, n5, n6, n7, fr, x1, nd, 0x1342d98u);
    int32_t n9{}, n10{};
    if (n8 == 0)
    {
        n9 = 0;
        n10 = 0;
    }
    else
    {
        n9 = at<int32_t>(n8);
        n10 = n9;
    }
    if (n9 == 0)
    {
        r_f0 = x1;
        return n10;
    }
    slot::isysGroupForExit__pfc0(n9, 0, fr, x1, nd, 0x1342db8u);
    r_f0 = x1;
    return n10;
}

// GAMEUTIL_get_camera_target_look_at_position (0x1342dd0)
void GAMEUTIL_get_camera_target_look_at_position(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n2, x1, nd, 0x1342df0u);
    float xd{};
    if (p1 == 0)
    {
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1342e20u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(n1) = q1;
        vu.hset(2, q1.hi);
        return;
    }
    GAMEUTIL_get_node_posi_by_id(n1, n2, at<int32_t>(p1 + 4592), x1, sp, xd);
}

// GAMEUTIL_get_obj_from_stagelayout_sheet (0x1342e40)
int32_t GAMEUTIL_get_obj_from_stagelayout_sheet(gptr<S6477> p1)
{
    const uint32_t n1 = p1->i32_0000;
    const int32_t n2 = n1 & 0x3ffffu;
    const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p1 - n2));
    uint32_t p3{};
    if (p2 == 0)
    {
        p3 = 0;
        return at<int32_t>(p3 + 72);
    }
    if (p2 == g::i32_001e0ed4)
    {
        p3 = 0;
        return at<int32_t>(p3 + 72);
    }
    p3 = at<int32_t>(p2 + 16) + (n1 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    return at<int32_t>(p3 + 72);
}

// GAMEUTIL_get_object_scale (0x1342ea0)
void GAMEUTIL_get_object_scale(gptr<S6478> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 16;
    uint32_t nd{}, p2{};
    float xd{};
    q128 q1{}, q2{};
    if (n1 != 0)
    {
        p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1342ec0u);
        if (p2 != 0)
        {
            q1 = at<q128>(p2 + 144);
            p1->q_0000 = q1;
            w1 = q1.hi;
            goto L_1342ee8;
        }
    }
    q2 = g::q_001e0fe0;
    p1->q_0000 = q2;
    w2 = q2.hi;
L_1342ee8:;
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// GAMEUTIL_is_push_or_down_1p_button (0x1342ef8)
int32_t GAMEUTIL_is_push_or_down_1p_button(int32_t n1, uint32_t n2)
{
    uint32_t n3{}, n4{};
    if (n1 != 1)
    {
        if (n1 != 2)
        {
            if (n1 != 3)
            {
                if ((g::i32_0118d680 & 1 << (n2 & 0x1fu)) == 0)
                    return 0;
                return 1;
            }
            n3 = g::i32_0118d690;
            n4 = 1 << (n2 & 0x1fu);
        }
        else
        {
            n3 = g::i32_0118d68c;
            n4 = 1 << (n2 & 0x1fu);
        }
    }
    else
    {
        n3 = g::i32_0118d688;
        n4 = 1 << (n2 & 0x1fu);
    }
    if ((n3 & n4) != 0)
        return 1;
    return 0;
}

// GAMEUTIL_get_1p_left_analog_input (0x1342f80)
float GAMEUTIL_get_1p_left_analog_input(int32_t n1, int32_t n2, uint32_t sp)
{
    return GAMEUTIL_get_1p_left_analog_input_extend(n1, n2, 1, 0.39999998f, sp);
}

// GAMEUTIL_get_1p_left_analog_input_extend (0x1342fa8)
float GAMEUTIL_get_1p_left_analog_input_extend(gptr<S6485> p1, gptr<S6486> p2, int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    float x2{};
    if (n1 != 1)
    {
        iosPadGetXZInputLwithThresholdIndepAxis(fr, g::a_0118d680, x1);
        x2 = at<float>(fr);
    }
    else
    {
        iosPadGetXZInputLwithThreshold(fr, g::a_0118d680, x1);
        x2 = at<float>(fr);
    }
    const float x3 = at<float>(fr + 8);
    p1->f32_0000 = x2;
    p2->f32_0000 = x3;
    return x2;
}

// GAMEUTIL_get_1p_right_analog_input (0x1343010)
void GAMEUTIL_get_1p_right_analog_input(gptr<S6487> p1, gptr<S1253> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    iosPadGetXZInputR(fr, g::a_0118d680);
    const float x1 = at<float>(fr + 8);
    p1->f32_0000 = at<float>(fr);
    p2->f32_0000 = x1;
}

// GAMEUTIL_is_overtake_aim_position (0x1343060)
int32_t GAMEUTIL_is_overtake_aim_position(gptr<S6488> p1, gptr<S6489> p2, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    const float x8 = at<float>(n1 + 12);
    const float x9 = p1->f32_0004;
    const float x10 = p1->f32_0008;
    at<float>(fr + 16) = vusub(fin(at<float>(n1)), fin(p1->f32_0000));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    if (n2 != 0)
    {
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 20) = 0.0f;
    }
    const uint32_t p3 = fr;
    const uint32_t p4 = fr + 16;
    const float x11 = at<float>(p4 + 12);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vumul(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
    const float x14 = vumul(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
    int32_t n3{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p3)), fin(at<float>(p4)))), vumul(x12, x13)), vumul(x12, x14))) | 0))) <= 0.0f)
    {
        n3 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
        r_f0 = 0.0f;
        return n3;
    }
    n3 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
    r_f0 = 0.0f;
    return n3;
}

// GAMEUTIL_is_advance_near_dir_to_aim_position (0x13430e0)
int32_t GAMEUTIL_is_advance_near_dir_to_aim_position(gptr<S6490> p1, gptr<S6491> p2, int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = p1->f32_0004;
    const float x5 = p1->f32_0008;
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(p1->f32_0000));
    at<float>(fr + 4) = vusub(fin(x1), fin(x4));
    at<float>(fr + 8) = vusub(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    const float x6 = at<float>(n1 + 4);
    const float x7 = at<float>(n1 + 8);
    const float x8 = at<float>(n1 + 12);
    const float x9 = p2->f32_0004;
    const float x10 = p2->f32_0008;
    at<float>(fr + 16) = vusub(fin(at<float>(n1)), fin(p2->f32_0000));
    at<float>(fr + 20) = vusub(fin(x6), fin(x9));
    at<float>(fr + 24) = vusub(fin(x7), fin(x10));
    at<float>(fr + 28) = x8;
    if (n2 != 0)
    {
        at<float>(fr + 4) = 0.0f;
        at<float>(fr + 20) = 0.0f;
    }
    const uint32_t p3 = fr;
    const uint32_t p4 = fr + 16;
    const float x11 = at<float>(p4 + 12);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vumul(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
    const float x14 = vumul(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
    int32_t n3{};
    if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(p3)), fin(at<float>(p4)))), vumul(x12, x13)), vumul(x12, x14))) | 0))) <= 0.0f)
    {
        n3 = 1;
        vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
        r_f0 = 0.0f;
        return n3;
    }
    n3 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x14) | sx64(asint(x11)) << 32);
    r_f0 = 0.0f;
    return n3;
}

// GAMEUTIL_get_character_type (0x1343160)
int32_t GAMEUTIL_get_character_type(int32_t n1)
{
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343174u);
        if (p1 != 0)
            return at<int16_t>(p1 + 880);
    }
    return -1000000;
}

// GAMEUTIL_get_object_move_noise (0x13431a0)
float GAMEUTIL_get_object_move_noise(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = 0;
    const int32_t n2 = GAMEUTIL_is_horse_obj_contact_ground(fr, n1);
    float x1{};
    if (n2 != 1)
        x1 = 0.5f;
    else
    {
        const int32_t n3 = GAMEUTIL_get_horse_move_status(0, at<int32_t>(fr));
        if (n3 == n2)
            return 0.29999998f;
        x1 = 1.0f;
    }
    return x1;
}

// GAMEUTIL_get_object_move_noise_square (0x1343218)
float GAMEUTIL_get_object_move_noise_square(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    at<int32_t>(fr) = 0;
    const int32_t n2 = GAMEUTIL_is_horse_obj_contact_ground(fr, n1);
    float x1{};
    if (n2 != 1)
        x1 = 0.5f;
    else
    {
        const int32_t n3 = GAMEUTIL_get_horse_move_status(0, at<int32_t>(fr));
        if (n3 == n2)
            return xmul(0.29999998f, 0.29999998f);
        x1 = 1.0f;
    }
    return xmul(x1, x1);
}

// GAMEUTIL_is_swimming_now (0x1343290)
int32_t GAMEUTIL_is_swimming_now(int32_t n1)
{
    int32_t n2{}, n3{}, n4{};
    uint32_t nd{}, p1{};
    float xd{};
    n2 = GAMEUTIL_is_player_obj(n1);
    if (n2 == 1)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13432b8u);
        n3 = at<int32_t>(p1 + 1872);
        if (n3 == at<int32_t>(linked<0x13432b8u, 0x13432c0u>()) || n3 == at<int32_t>(linked<0x13432ccu, 0x13432d0u>()))
        {
            n4 = 1;
            goto L_13432ec;
        }
        if (n3 == at<int32_t>(linked<0x13432d8u, 0x13432dcu>()))
            return 1;
    }
    n4 = 0;
L_13432ec:;
    return n4;
}

// GAMEUTIL_is_floating_now (0x1343300)
int32_t GAMEUTIL_is_floating_now(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n2{}, n3{}, n4{}, n5{};
    uint32_t nd{}, p1{};
    float xd{};
    n2 = GAMEUTIL_check_parent_flag(n1, fr);
    if (n2 == 0)
    {
        n3 = GAMEUTIL_is_player_obj(n1);
        if (n3 == 1)
        {
            p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343338u);
            n4 = at<int32_t>(p1 + 1872);
            if (n4 == at<int32_t>(linked<0x1343338u, 0x1343340u>()) || n4 == at<int32_t>(linked<0x134334cu, 0x1343350u>()) || n4 == at<int32_t>(linked<0x1343358u, 0x134335cu>()))
            {
                n5 = 1;
                goto L_134336c;
            }
        }
        n5 = 0;
L_134336c:;
        if (n5 == 0)
            return 1;
    }
    return 0;
}

// GAMEUTIL_get_add_cur_stage_ofst_position (0x13433b8)
void GAMEUTIL_get_add_cur_stage_ofst_position(gptr<S1105> p1, gptr<S1446> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = get_main_cameraman_camera_obj();
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::get_camera_position(n1, xd, nd, 0x13433dcu);
    GetStageCenter(fr, n2, fr);
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p2->f32_000c;
    const float x4 = at<float>(fr + 4);
    const float x5 = at<float>(fr + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr)));
    p1->f32_0004 = vuadd(fin(x1), fin(x4));
    p1->f32_0008 = vuadd(fin(x2), fin(x5));
    p1->f32_000c = x3;
}

// GAMEUTIL_get_player_obj (0x1343410)
int32_t GAMEUTIL_get_player_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465900, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1343430u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        n9 = n8;
    }
    if (n8 == 0)
        return n9;
    slot::isysGroupForExit__pfc0(n8, 0, fr, xd, nd, 0x1343450u);
    return n9;
}

// GAMEUTIL_is_player_obj (0x1343468)
int32_t GAMEUTIL_is_player_obj(int32_t n1)
{
    int32_t n2{};
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x134347cu);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            return (int32_t)((n2 ^ 2) == 0);
        }
    }
    n2 = -1000000;
    return (int32_t)((n2 ^ 2) == 0);
}

// GAMEUTIL_is_player_obj_standing_on_horse (0x13434b0)
int32_t GAMEUTIL_is_player_obj_standing_on_horse(int32_t n1)
{
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n2{}, n4{};
    if (n1 != 0)
    {
        p1 = slot::GetCharacterClass(n1, xd, nd, 0x13434ccu);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            goto L_13434e8;
        }
    }
    n2 = -1000000;
L_13434e8:;
    if (n2 != 2)
        return 0;
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x13434fcu);
    n4 = at<int32_t>(p2 + 1872);
    if (n4 == at<int32_t>(linked<0x13434fcu, 0x1343504u>()) || n4 == at<int32_t>(linked<0x1343510u, 0x1343514u>()) || n4 == at<int32_t>(linked<0x1343520u, 0x1343524u>()) || n4 == at<int32_t>(linked<0x1343530u, 0x1343534u>()) || n4 == at<int32_t>(linked<0x1343540u, 0x1343544u>()))
        return 1;
    if (n4 != at<int32_t>(linked<0x1343550u, 0x1343554u>()))
        return 0;
    return 1;
}

// GAMEUTIL_get_weapon_release_position_of_player_obj (0x1343578)
int32_t GAMEUTIL_get_weapon_release_position_of_player_obj(gptr<S3362> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{};
    float x1{}, xd{};
    int32_t n2{}, n3{};
    q128 q1{};
    uint64_t w1{};
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, x1, nd, 0x13435a0u);
        if (p2 != 0)
        {
            n2 = at<int16_t>(p2 + 880);
            goto L_13435b8;
        }
    }
    n2 = -1000000;
L_13435b8:;
    if (n2 != 2)
    {
        p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13435e8u);
        q1 = at<q128>(at<int32_t>(p3 + 308));
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = 0;
        vu.hset(3, w1);
        return n3;
    }
    GetMotionNodePos(p1, n1, 65536, 0, x1, fr);
    w1 = vu.hget(3);
    n3 = 1;
    vu.hset(3, w1);
    return n3;
}

// GAMEUTIL_get_player_look_around_direction (0x1343610)
int32_t GAMEUTIL_get_player_look_around_direction(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{}, p2{}, p3{}, p4{};
    float x1{}, xd{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{};
    int32_t n2{}, n3{}, n4{};
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, x1, nd, 0x134363cu);
        if (p2 != 0)
        {
            n2 = at<int16_t>(p2 + 880);
            goto L_1343658;
        }
    }
    n2 = -1000000;
L_1343658:;
    if (n2 == 2)
    {
        p3 = GAMEUTIL_get_motion_kind(n1);
        if (p3 != 0)
        {
            n3 = (uint32_t)at<int32_t>(p3 + 104) >> 28 & 1;
            if (!(n3 != (int32_t)((n2 ^ 2) == 0)))
            {
                n4 = GAMEUTIL_get_node_quaternion_posi_by_id(fr, fr + 16, n1, at<int32_t>(at<int32_t>(linked<0x1343684u, 0x134368cu>()) + 8), x1, fr, xd);
                if (n4 == n3)
                {
                    p4 = fr;
                    x2 = fin(at<float>(p4));
                    x3 = fin(at<float>(p4 + 4));
                    x4 = fin(at<float>(p4 + 8));
                    x5 = fin(at<float>(p4 + 12));
                    x6 = vumul(x2, x5);
                    x7 = vuadd(1.0f, 1.0f);
                    p1->f32_0000 = vumul(vuadd(vumul(x3, x2), vumul(x5, x4)), x7);
                    p1->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x2, x2)), vumul(x4, x4)), x7), 1.0f);
                    p1->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x4, x3)), x6), x7);
                    p1->f32_000c = vusub(1.0f, 1.0f);
                    vu.set(31, x6);
                    return n4;
                }
            }
        }
    }
    GAMEUTIL_get_local_directionZ(p1, n1, fr);
    x6 = vu.get(31);
    n4 = 0;
    vu.set(31, x6);
    return n4;
}

// GAMEUTIL_get_horse_obj (0x1343718)
int32_t GAMEUTIL_get_horse_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465904, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x1343738u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        n9 = n8;
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::isysGroupForExit__pfc0(n8, 0, fr, x1, nd, 0x1343758u);
    r_f0 = x1;
    return n9;
}

// GAMEUTIL_is_horse_obj (0x1343770)
int32_t GAMEUTIL_is_horse_obj(int32_t n1)
{
    int32_t n2{};
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343784u);
        if (p1 != 0)
        {
            n2 = at<int16_t>(p1 + 880);
            return (int32_t)((n2 ^ 3) == 0);
        }
    }
    n2 = -1000000;
    return (int32_t)((n2 ^ 3) == 0);
}

// GAMEUTIL_get_riding_horse_object (0x13437b8)
int32_t GAMEUTIL_get_riding_horse_object(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x13437ccu);
    if (p1 == 0)
        return 0;
    const int32_t n2 = at<int32_t>(p1 + 2384);
    if (n1 != n2)
        return n2;
    return 0;
}

// GAMEUTIL_is_horse_obj_contact_ground (0x13437f8)
int32_t GAMEUTIL_is_horse_obj_contact_ground(gptr<S6519> p1, int32_t n1)
{
    uint32_t nd{}, p2{}, p3{};
    float xd{};
    int32_t n2{}, n3{}, n4{};
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1343824u);
    if (p2 == 0)
        n2 = 0;
    else
    {
        n2 = at<int32_t>(p2 + 2384);
        if (n1 == n2)
            n2 = 0;
    }
    if (n2 != 0)
        n3 = 1;
    else
    {
        if (n1 != 0)
        {
            p3 = slot::GetCharacterClass(n1, xd, nd, 0x1343854u);
            if (p3 != 0)
            {
                n4 = at<int16_t>(p3 + 880);
                goto L_1343870;
            }
        }
        n4 = -1000000;
L_1343870:;
        if (n4 != 3)
            n3 = 0;
        else
        {
            n2 = n1;
            n3 = 1;
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        return n3;
    }
    return n3;
}

// GAMEUTIL_get_horse_move_status (0x13438b0)
int32_t GAMEUTIL_get_horse_move_status(gptr<S6520> p1, int32_t n1)
{
    uint32_t nd{}, p2{}, p3{};
    float xd{};
    int32_t n2{}, n3{}, n4{}, n5{};
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x13438e4u);
        if (p2 != 0)
        {
            n2 = at<int16_t>(p2 + 880);
            goto L_1343900;
        }
    }
    n2 = -1000000;
L_1343900:;
    if (n2 != 3)
    {
        n3 = 0;
        n4 = 0;
    }
    else
    {
        p3 = slot::GetCharacterClass(n1, xd, nd, 0x1343914u);
        n5 = at<int32_t>(p3 + 1872);
        if (n5 == at<int32_t>(linked<0x1343914u, 0x134391cu>()) || !(n5 != at<int32_t>(linked<0x1343924u, 0x1343928u>())))
        {
            n3 = 2;
            n4 = 1;
        }
        else if (n5 == at<int32_t>(linked<0x1343930u, 0x1343940u>()) || !(n5 != at<int32_t>(linked<0x1343948u, 0x134394cu>())))
        {
            n3 = 3;
            n4 = 1;
        }
        else if (n5 == at<int32_t>(linked<0x1343954u, 0x1343968u>()) || !(n5 != at<int32_t>(linked<0x1343970u, 0x1343974u>())))
        {
            n3 = 4;
            n4 = 1;
        }
        else
        {
            n3 = 1;
            n4 = 0;
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n3;
        return n4;
    }
    return n4;
}

// GAMEUTIL_get_boss_obj (0x13439b0)
int32_t GAMEUTIL_get_boss_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13439d0u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        n9 = n8;
    }
    if (n8 == 0)
        return n9;
    slot::isysGroupForExit__pfc0(n8, 0, fr, xd, nd, 0x13439f0u);
    return n9;
}

// GAMEUTIL_is_boss_obj (0x1343a08)
int32_t GAMEUTIL_is_boss_obj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n3{}, n4{}, n6{};
    if (n2 != 0)
    {
        if (n1 != 0)
        {
            for (;;)
            {
                if (n1 != 0)
                {
                    p1 = slot::GetCharacterClass(n1, xd, nd, 0x1343a78u);
                    if (p1 != 0)
                    {
                        n3 = at<int16_t>(p1 + 880);
                        goto L_1343a90;
                    }
                }
                n3 = -1000000;
L_1343a90:;
                if (n3 == 4)
                    break;
                n4 = GAMEUTIL_get_parent_object(n1, fr);
                if (n4 == 0)
                    goto L_1343aac;
                n1 = n4;
            }
            return 1;
        }
L_1343aac:;
        return 0;
    }
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x1343a30u);
        if (p2 != 0)
        {
            n6 = at<int16_t>(p2 + 880);
            goto L_1343a48;
        }
    }
    n6 = -1000000;
L_1343a48:;
    return (int32_t)((n6 ^ 4) == 0);
}

// GAMEUTIL_is_parent_collision_attribute_boss (0x1343ac8)
int32_t GAMEUTIL_is_parent_collision_attribute_boss(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n2 = GAMEUTIL_get_parent_collision_attribute(fr, n1, fr);
    if (n2 == 1 && (at<uint64_t>(fr) & 1ull) != 0ull)
        return n2;
    return 0;
}

// GAMEUTIL_is_boss_booting (0x1343b08)
int32_t GAMEUTIL_is_boss_booting()
{
    const int32_t n1 = bossStatBootChk();
    return (int32_t)(0 < n1);
}

// GAMEUTIL_is_boss_battle_area (0x1343b50)
int32_t GAMEUTIL_is_boss_battle_area(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    uint32_t p2{}, p3{}, p4{}, n3{}, p5{};
    int32_t n1{}, n2{}, n4{}, n5{}, n6{};
    tick(8);
    p2 = bossStatGetActiveBoss();
    if (p2 != 0)
    {
        n1 = at<int32_t>(p2 + 224) & 0x3ffffu;
        p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 224 - n1));
        if (p3 == 0)
            p4 = 0;
        else
            p4 = p3 == g::i32_001e0ed4 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 16));
        if (p4 == 0)
            goto L_1343c44;
        n2 = at<int32_t>(p4 + 8);
        if (n2 != 0)
        {
            n3 = at<int32_t>(p2 + 228);
            n4 = n3 & 0x3ffffu;
            p5 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 228 - n4));
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n5 = at<int32_t>(p5 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n5 = 0;
            if (n5 != 0)
            {
                tick(8);
                n6 = CheckPositionInsideOfJudgeVolumeObject(fr, n2, p2 + 228, p1, n2, 0, 0, 0, fr);
                return n6;
            }
        }
    }
L_1343c44:;
    return 0;
}

// GAMEUTIL_constructor_move_angle (0x1343c58)
void GAMEUTIL_constructor_move_angle(gptr<S6536> p1)
{
    GAMEUTIL_reset_move_angle(p1);
    p1->f32_0008 = 1.0471975f;
    p1->f32_0018 = 0.017453292f;
    p1->f32_000c = 0.8726646f;
    p1->f32_0010 = 0.79999995f;
    p1->f32_0014 = 1.7453291f;
    p1->f32_0004 = 0.8726646f;
}

// GAMEUTIL_update_and_get_move_angle (0x1343d20)
float GAMEUTIL_update_and_get_move_angle(gptr<S2509> p1, float x1, float x2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x3 = !xlt(x1, 0.0f) ? x1 : -x1;
    const float x4 = p1->f32_000c;
    float x5 = p1->f32_0014;
    if (xlt(x3, x4))
    {
        const float x6 = p1->f32_0018;
        const float x7 = p1->f32_0010;
        x5 = GAMEUTIL_get_interp_value_ratio_pow(x5, x6, fdiv(fin(x3), fin(x4)), x7, fr);
    }
    const float x8 = GAMEUTIL_get_new_velocity(p1->f32_0000, p1->f32_0004, p1->f32_0008, x5, x2);
    const float x9 = xmul(x8, x2);
    p1->f32_0000 = x8;
    if (!xle(x3, x9))
    {
        if (!xle(0.0f, x1))
            return -x9;
        return x9;
    }
    const float x10 = GAMEUTIL_get_velocity_by_diff_move(1, x8, 0.0f, x3, x2);
    p1->f32_0000 = x10;
    return x1;
}

// GAMEUTIL_constructor_look_at_vs_offset (0x1343e18)
void GAMEUTIL_constructor_look_at_vs_offset(gptr<S6547> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    p1->i32_0018 = 0;
    GAMEUTIL_constructor_interp_ratio_cntrl((uint32_t)p1 + 28, fr);
    GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl((uint32_t)p1 + 28, 1);
    p1->f32_0040 = 0.17453292f;
    p1->f32_0044 = 0.6981317f;
    p1->f32_0048 = 0.79999995f;
    p1->f32_004c = 1.4499999f;
    p1->f32_0050 = 0.6108652f;
    p1->f32_003c = 0.17453292f;
    p1->i32_0000 = 0;
    GAMEUTIL_reset_look_at_vs_offset(p1, sp);
}

// GAMEUTIL_reset_look_at_vs_offset (0x1343ef8)
void GAMEUTIL_reset_look_at_vs_offset(gptr<S6552> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    float x1{}, xd{};
    int32_t n1{};
    uint32_t nd{};
    x1 = p1->f32_0000;
    if (!xeq(x1, 0.0f))
    {
        x1 = xmul(x1, 0.0f);
        if (xle(x1, 0.0f))
        {
            n1 = 1;
            goto L_1343f38;
        }
    }
    n1 = 0;
L_1343f38:;
    if (n1 == 0)
        p1->i32_0010 = 0;
    else
        p1->i32_0010 = 1;
    p1->i32_0000 = 0;
    p1->f32_000c = 1.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_0014 = 0;
    GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 28, x1, xd);
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 28, 0.0f, 1.0f, fr + 32, xd, nd, 0x0u);
}

// GAMEUTIL_doit_look_at_vs_offset (0x1343f90)
float GAMEUTIL_doit_look_at_vs_offset(gptr<S6470> p1, int32_t n1, gptr<S6553> p2, int32_t n2, gptr<S6554> p3, gptr<S1840> p4, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    const float x5 = at<float>(n1 + 4);
    const float x6 = at<float>(n1 + 8);
    at<float>(fr) = vx::sub(p2->f32_0000, at<float>(n1));
    at<float>(fr + 4) = vx::sub(x2, x5);
    at<float>(fr + 8) = vx::sub(x3, x6);
    at<float>(fr + 12) = x4;
    const float x7 = p3->f32_0004;
    const float x8 = p3->f32_0008;
    const float x9 = p3->f32_000c;
    const float x10 = at<float>(n1 + 4);
    const float x11 = at<float>(n1 + 8);
    at<float>(fr + 16) = vx::sub(p3->f32_0000, at<float>(n1));
    at<float>(fr + 20) = vx::sub(x7, x10);
    at<float>(fr + 24) = vx::sub(x8, x11);
    at<float>(fr + 28) = x9;
    const float x12 = GAMEUTIL_doit_look_at_vs_offset_vec(p1, fr, n2, fr + 16, p4, x1, fr);
    return x12;
}

// GAMEUTIL_constructor_col_plane_info (0x1343fe0)
void GAMEUTIL_constructor_col_plane_info(gptr<S6555> p1)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->u64_0010 = 0ull;
    p1->q_0020 = g::q_001e0fb0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0030 = q1;
    q128 q2 = g::q_001e0fd0;
    p1->i32_0050 = 0;
    p1->q_0040 = q2;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
}

// GAMEUTIL_constructor_col_plane_info_filter (0x1344020)
void GAMEUTIL_constructor_col_plane_info_filter(int32_t n1)
{
    GAMEUTIL_init_col_plane_info_filter(n1, 0.0f, 0.0f);
}

// GAMEUTIL_init_col_plane_info_filter (0x1344040)
void GAMEUTIL_init_col_plane_info_filter(gptr<S6556> p1, float x1, float x2)
{
    const slot::Vu vu = slot::vufile();
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->u64_0010 = 0ull;
    p1->q_0020 = g::q_001e0fb0;
    q128 q1 = g::q_001e0fd0;
    p1->q_0030 = q1;
    q128 q2 = g::q_001e0fd0;
    p1->i32_006c = 0;
    p1->q_0040 = q2;
    p1->i32_0050 = 0;
    p1->i32_0060 = 0;
    p1->i32_0064 = 0;
    p1->i32_0068 = 0;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    GAMEUTIL_set_parameter_col_plane_info_filter(p1, x1, x2);
}

// GAMEUTIL_disp_col_plane_info_filter_debug (0x13440b8)
uint64_t GAMEUTIL_disp_col_plane_info_filter_debug(gptr<S6472> p1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    const float x4 = fin(x3);
    tick(8);
    const float x5 = GAMEUTIL_disp_col_plane_info_debug(p1, x1, x2, x3, fr);
    const int32_t n1 = toint(x1);
    const float x6 = p1->f32_006c;
    const float x7 = fin(x5) + x4;
    const float x8 = p1->f32_0074;
    uint32_t nd{};
    float xd{};
    slot::kPrintf(n1, toint(x5), g::a_01467bb8, asbits((double)x6), asbits((double)x8), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x134413cu);
    const float x9 = p1->f32_0064;
    const float x10 = p1->f32_0070;
    const uint64_t w1 = slot::kPrintf(n1, toint(x7), g::a_01467bd8, asbits((double)fsqrt(x9)), asbits((double)x10), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1344180u);
    r_f0 = x7 + x4 + x4;
    return w1;
}

// GAMEUTIL_constructor_position_filter (0x13441b0)
void GAMEUTIL_constructor_position_filter(gptr<S1105> p1)
{
    GAMEUTIL_reset_position_filter(p1, g::a_001e0fd0);
    GAMEUTIL_set_parameter_position_filter(p1, 0.0f);
}

// GAMEUTIL_doit_position_filter (0x1344210)
int32_t GAMEUTIL_doit_position_filter(gptr<S1105> p1, gptr<S6571> p2, int32_t n1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    q128 q1{}, q2{}, q3{};
    uint64_t w2{}, w3{};
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{};
    int32_t n2{};
    if (n1 == 1)
    {
        q1 = p1->q_0000;
        w2 = q1.lo;
        w3 = q1.hi;
    }
    else
    {
        x1 = p1->f32_000c;
        x2 = p2->f32_000c;
        x3 = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        x4 = vusub(fin(p1->f32_0004), fin(p2->f32_0004));
        x5 = vusub(fin(p1->f32_0008), fin(p2->f32_0008));
        x6 = vumul(x4, x4);
        x7 = vumul(x5, x5);
        x8 = fin(p1->f32_0024);
        if (!(x8 * x8 <= fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x3, x3), x6), x7)) | 0)))))
        {
            p1->p_0020 = 0;
            w3 = (uint64_t)(uint32_t)asint(x7) | sx64(asint(vusub(fin(x1), fin(x2)))) << 32;
            goto L_1344264;
        }
        q2 = p1->q_0000;
        w2 = q2.lo;
        w3 = q2.hi;
    }
    p1->q_0010 = q128{w2, w3};
    q3 = p2->q_0000;
    p1->p_0020 = 1;
    p1->q_0000 = q3;
    w1 = q3.hi;
L_1344264:;
    n2 = p1->p_0020;
    vu.hset(2, w3);
    vu.hset(3, w1);
    return n2;
}

// GAMEUTIL_reset_collision_info (0x1344270)
uint64_t GAMEUTIL_reset_collision_info(gptr<S6572> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    p1->i32_0000 = 0;
    const float x1 = ConstructorCollisionDynamics((uint32_t)p1 + 16, fr);
    q128 q1 = g::q_001e0fd0;
    p1->q_0040 = q1;
    q128 q2 = g::q_001e0f90;
    p1->q_0050 = q2;
    vu.hset(2, q2.hi);
    vu.hset(4, q1.hi);
    r_f0 = x1;
    return q2.lo;
}

// GAMEUTIL_set_data_by_point_collision_info (0x13442c0)
int32_t GAMEUTIL_set_data_by_point_collision_info(gptr<S6573> p1, gptr<S5184> p2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    tick(8);
    ConvertFromCollisionPointToDynamics(fr, p2, fr);
    tick(8);
    float x1{};
    const int32_t n1 = GAMEUTIL_set_data_by_dynamics_collision_info(p1, fr, 0, fr, x1);
    r_f0 = x1;
    return n1;
}

// GAMEUTIL_set_data_by_dynamics_collision_info (0x13442f8)
int32_t GAMEUTIL_set_data_by_dynamics_collision_info(gptr<S6573> p1, gptr<S5177> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    if (n1 != 1)
    {
        tick(8);
        CopyCollisionDynamics((uint32_t)p1 + 16, p2);
    }
    else
    {
        tick(8);
        FilterCopyCollisionDynamics((uint32_t)p1 + 16, p2);
    }
    tick(8);
    GetCollisionDBCurrentPointOnLastPlane((uint32_t)p1 + 64, (uint32_t)p1 + 48, (uint32_t)p1 + 16, fr);
    const uint32_t p3 = (uint32_t)p1 + 16;
    const float x1 = at<float>(p3 + 12);
    const uint32_t p4 = (uint32_t)p1 + 64;
    const float x2 = vusub(fin(at<float>(p3 + 4)), fin(at<float>(p4 + 4)));
    const float x3 = vusub(fin(at<float>(p3 + 8)), fin(at<float>(p4 + 8)));
    p1->f32_0050 = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
    p1->f32_0054 = x2;
    p1->f32_0058 = x3;
    p1->f32_005c = x1;
    tick(8);
    float x4{};
    const int32_t n2 = GAMEUTIL_is_nearly_equal_zero3D((uint32_t)p1 + 80, 0.0009999999f, x4);
    if (n2 != 1)
        p1->i32_0000 = 2;
    else
        p1->i32_0000 = n2;
    vu.set(21, x2);
    vu.set(22, x3);
    vu.set(23, x1);
    r_f0 = x4;
    return 2;
}

// GAMEUTIL_destructor_record_info (0x13443c8)
void GAMEUTIL_destructor_record_info(gptr<S6575> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n8 = p1->i32_0008;
    if (n8 != 0)
    {
        uint32_t nd{};
        float xd{};
        slot::iosFree(n8, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13443ecu);
    }
    p1->i32_000c = 0;
    p1->i32_0000 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
}

// GAMEUTIL_init_record_info (0x1344410)
void GAMEUTIL_init_record_info(gptr<S6576> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if (n4 != 1)
        n8 = n3;
    else
    {
        const int32_t n9 = p1->i32_0008;
        if (n9 == 0)
            n8 = n3;
        else
            slot::iosFree(n9, n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1344454u);
        p1->i32_0008 = 0;
        p1->i32_000c = 0;
        p1->i32_0000 = 0;
        p1->i32_0004 = 0;
    }
    p1->i32_0000 = n1;
    p1->i32_0004 = n2;
    const int32_t n10 = slot::iosMallocAlign(n3, n1 * n2, 16, n8, n4, n5, n6, n7, fr, xd, nd, 0x1344480u);
    p1->i32_000c = 0;
    p1->i32_0008 = n10;
}

// GAMEUTIL_add_data_record_info (0x13444b0)
int32_t GAMEUTIL_add_data_record_info(gptr<S6578> p1, int32_t n1)
{
    const int32_t n2 = p1->i32_000c;
    const int32_t n3 = p1->i32_0004;
    const int32_t n4 = p1->i32_0000;
    const int32_t n5 = p1->i32_0008;
    if (n2 >= n3)
        p1->i32_000c = n3;
    else
        p1->i32_000c = n2 + 1;
    const int32_t n6 = p1->i32_000c;
    if (n6 - 1 > 0)
    {
        const int32_t n7 = 0 - n4;
        int32_t n8 = (n6 - 1) * n4 + n5;
        int32_t n9 = (n6 - 2) * n4 + n5;
        int32_t n10 = n6 - 2;
        for (;;)
        {
            lib::memcpy(n8, n9, n4);
            if (n10 <= 0)
                break;
            n8 += n7;
            n9 += n7;
            n10 -= 1;
        }
    }
    return lib::memcpy(n5, n1, n4);
}

// GAMEUTIL_doit_status_manager (0x13445d8)
float GAMEUTIL_doit_status_manager(gptr<S1105> p1, int32_t n1, int32_t n2, float x1, float x2)
{
    if (n2 != 1)
    {
        const int32_t n3 = p1->p_0000;
        if (n3 != n1)
        {
            p1->p_000c = 0;
            p1->p_0008 = n3;
        }
        else
        {
            x1 = xadd(p1->f32_000c, x2);
            p1->f32_000c = x1;
        }
        p1->p_0000 = n1;
        p1->p_0004 = n3;
        return x1;
    }
    p1->p_0000 = n1;
    p1->p_000c = 0;
    p1->p_0008 = n1;
    p1->p_0004 = n1;
    return x1;
}

// gamecore_sub_013446C8 (0x13446c8)
int32_t gamecore_sub_013446C8(gptr<S2687> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13446f4u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        n9 = n8;
    }
    if (n8 != 0)
        slot::isysGroupForExit__pfc0(n8, 0, fr, xd, nd, 0x1344714u);
    int32_t n12{};
    float x2{};
    uint64_t w1{};
    if (n9 != 0)
    {
        tick(8);
        const int32_t n10 = bossStatBootChk();
        if (n10 > 0)
        {
            const uint32_t p2 = slot::GetCharacterClass(n9, xd, nd, 0x1344734u);
            const int32_t n11 = slot::GetSkeletonFocusNode(at<int32_t>(p2 + 1872) + 20, fr, xd, nd, 0x1344740u);
            tick(8);
            n12 = GAMEUTIL_get_node_posi_by_id(p1, n9, n11, x1, fr, x2);
            w1 = vu.hget(3);
            if (n12 == (int32_t)(0 < n10))
            {
                vu.hset(3, w1);
                r_f0 = x2;
                return n12;
            }
            x1 = x2;
        }
    }
    q128 q1 = g::q_001e0fd0;
    p1->q_0000 = q1;
    w1 = q1.hi;
    n12 = 0;
    x2 = x1;
    vu.hset(3, w1);
    r_f0 = x2;
    return n12;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::getSnapShotFormat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341920u); e.si(2, nb::getSnapShotFormat()); }
void getSnapShotFormat_0x1341920(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117getSnapShotFormatEPhP12R5900ContextP10PS2Runtime", { lift_d1::getSnapShotFormat(m, c, r); })
void a6ad::getSnapShotNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341930u); e.si(2, nb::getSnapShotNum()); }
void getSnapShotNum_0x1341930(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad14getSnapShotNumEPhP12R5900ContextP10PS2Runtime", { a6ad::getSnapShotNum(m, c, r); })
void a6ad::getSnapShotRotation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341940u); e.si(2, nb::getSnapShotRotation()); }
void getSnapShotRotation_0x1341940(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19getSnapShotRotationEPhP12R5900ContextP10PS2Runtime", { a6ad::getSnapShotRotation(m, c, r); })
void a6ad::getSnapShotAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341950u); e.si(2, nb::getSnapShotAspect()); }
void getSnapShotAspect_0x1341950(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad17getSnapShotAspectEPhP12R5900ContextP10PS2Runtime", { a6ad::getSnapShotAspect(m, c, r); })
void a6ad::getDebugSnapShotSizeX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341960u); e.si(2, nb::getDebugSnapShotSizeX()); }
void getDebugSnapShotSizeX_0x1341960(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21getDebugSnapShotSizeXEPhP12R5900ContextP10PS2Runtime", { a6ad::getDebugSnapShotSizeX(m, c, r); })
void DebugDispMotionTurnRequest_0x1341970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341970u); e.si(2, nb::DebugDispMotionTurnRequest(e.i(4), e.i(29))); }
void a6ad::getFreezeBossFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341a48u); e.si(2, nb::getFreezeBossFlag()); }
void getFreezeBossFlag_0x1341a48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad17getFreezeBossFlagEPhP12R5900ContextP10PS2Runtime", { a6ad::getFreezeBossFlag(m, c, r); })
void setFreezeBossFlag_0x1341a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341a58u); float r1; e.si(2, nb::setFreezeBossFlag(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01341AF8_0x1341af8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341af8u); nb::gamecore_sub_01341AF8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void camdebug_for_new_camera_0x1341b68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341b68u); float r1; e.sl(2, nb::camdebug_for_new_camera(e.i(29), r1)); e.sf(0, r1); }
void camdebug_for_monitortest_0x1341ba8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ba8u); e.si(2, nb::camdebug_for_monitortest(e.i(29))); }
void a6ad::getDispGpsMarker(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c08u); e.si(2, nb::getDispGpsMarker()); }
void getDispGpsMarker_0x1341c08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad16getDispGpsMarkerEPhP12R5900ContextP10PS2Runtime", { a6ad::getDispGpsMarker(m, c, r); })
void a6ad::getGpsGridWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c18u); e.si(2, nb::getGpsGridWidth()); }
void getGpsGridWidth_0x1341c18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad15getGpsGridWidthEPhP12R5900ContextP10PS2Runtime", { a6ad::getGpsGridWidth(m, c, r); })
void createDebugSubThreads_0x1341c28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c28u); e.si(2, nb::createDebugSubThreads(e.i(29))); }
void a7ad::gamecore_sub_01341CA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ca8u); e.si(2, nb::gamecore_sub_01341CA8(e.i(4), e.i(29))); }
void gamecore_sub_01341CA8_0x1341ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad21gamecore_sub_01341CA8EPhP12R5900ContextP10PS2Runtime", { a7ad::gamecore_sub_01341CA8(m, c, r); })
void DebugGetCameraWithPursue2_0x1341d60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341d60u); nb::DebugGetCameraWithPursue2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::GAMEUTIL_get_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ee8u); float r1; e.si(2, nb::GAMEUTIL_get_boss_interest_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_boss_interest_position_0x1341ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135GAMEUTIL_get_boss_interest_positionEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_boss_interest_position(m, c, r); })
void lift_d1::GAMEUTIL_doit_look_at_vs_offset_vec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13420e8u); e.sf(0, nb::GAMEUTIL_doit_look_at_vs_offset_vec(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.f(13), e.i(29))); }
void GAMEUTIL_doit_look_at_vs_offset_vec_0x13420e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135GAMEUTIL_doit_look_at_vs_offset_vecEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_doit_look_at_vs_offset_vec(m, c, r); })
void lift_d1::GAMEUTIL_set_col_plane_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342528u); nb::GAMEUTIL_set_col_plane_info(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_set_col_plane_info_0x1342528(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127GAMEUTIL_set_col_plane_infoEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_col_plane_info(m, c, r); })
void GAMEUTIL_disp_col_plane_info_debug_0x1342688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342688u); e.sf(0, nb::GAMEUTIL_disp_col_plane_info_debug(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::GAMEUTIL_doit_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342868u); nb::GAMEUTIL_doit_col_plane_info_filter(e.i(4), e.i(5), e.f(12)); }
void GAMEUTIL_doit_col_plane_info_filter_0x1342868(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135GAMEUTIL_doit_col_plane_info_filterEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_doit_col_plane_info_filter(m, c, r); })
void a6ad::convert_from_button_value_to_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a40u); e.si(2, nb::convert_from_button_value_to_bool(e.i(4))); }
void convert_from_button_value_to_bool_0x1342a40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad33convert_from_button_value_to_boolEPhP12R5900ContextP10PS2Runtime", { a6ad::convert_from_button_value_to_bool(m, c, r); })
void a6ad::convert_from_slide_bar_value_to_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a48u); float r1; e.si(2, nb::convert_from_slide_bar_value_to_ratio(e.i(4), e.f(12), e.f(13), r1)); e.sf(0, r1); }
void convert_from_slide_bar_value_to_ratio_0x1342a48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37convert_from_slide_bar_value_to_ratioEPhP12R5900ContextP10PS2Runtime", { a6ad::convert_from_slide_bar_value_to_ratio(m, c, r); })
void a6ad::GAMEUTIL_set_sight_on_reverse_cntrlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b20u); e.si(2, nb::GAMEUTIL_set_sight_on_reverse_cntrlLR(e.i(4))); }
void GAMEUTIL_set_sight_on_reverse_cntrlLR_0x1342b20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37GAMEUTIL_set_sight_on_reverse_cntrlLREPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_set_sight_on_reverse_cntrlLR(m, c, r); })
void a6ad::GAMEUTIL_get_sight_on_reverse_cntrlLR_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b30u); e.si(2, nb::GAMEUTIL_get_sight_on_reverse_cntrlLR_int()); }
void GAMEUTIL_get_sight_on_reverse_cntrlLR_int_0x1342b30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad41GAMEUTIL_get_sight_on_reverse_cntrlLR_intEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_get_sight_on_reverse_cntrlLR_int(m, c, r); })
void lift_d1::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b40u); e.si(2, nb::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool()); }
void GAMEUTIL_get_sight_on_reverse_cntrlLR_bool_0x1342b40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142GAMEUTIL_get_sight_on_reverse_cntrlLR_boolEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(m, c, r); })
void a6ad::GAMEUTIL_set_sight_on_reverse_cntrlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b50u); e.si(2, nb::GAMEUTIL_set_sight_on_reverse_cntrlUD(e.i(4))); }
void GAMEUTIL_set_sight_on_reverse_cntrlUD_0x1342b50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37GAMEUTIL_set_sight_on_reverse_cntrlUDEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_set_sight_on_reverse_cntrlUD(m, c, r); })
void a6ad::GAMEUTIL_get_sight_on_reverse_cntrlUD_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b60u); e.si(2, nb::GAMEUTIL_get_sight_on_reverse_cntrlUD_int()); }
void GAMEUTIL_get_sight_on_reverse_cntrlUD_int_0x1342b60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad41GAMEUTIL_get_sight_on_reverse_cntrlUD_intEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_get_sight_on_reverse_cntrlUD_int(m, c, r); })
void lift_d1::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b70u); e.si(2, nb::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool()); }
void GAMEUTIL_get_sight_on_reverse_cntrlUD_bool_0x1342b70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142GAMEUTIL_get_sight_on_reverse_cntrlUD_boolEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(m, c, r); })
void a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b80u); e.si(2, nb::GAMEUTIL_set_sight_on_angle_vel_ratio(e.i(4))); }
void GAMEUTIL_set_sight_on_angle_vel_ratio_0x1342b80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad37GAMEUTIL_set_sight_on_angle_vel_ratioEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(m, c, r); })
void a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b90u); e.si(2, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_int()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_int_0x1342b90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad41GAMEUTIL_get_sight_on_angle_vel_ratio_intEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(m, c, r); })
void lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ba0u); e.sf(0, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_float()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_float_0x1342ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d143GAMEUTIL_get_sight_on_angle_vel_ratio_floatEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(m, c, r); })
void a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c50u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR_0x1342c50(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad50GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLREPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(m, c, r); })
void a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c60u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int_0x1342c60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad54GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_intEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(m, c, r); })
void lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c70u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool_0x1342c70(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d155GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_boolEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(m, c, r); })
void a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c80u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD_0x1342c80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad50GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUDEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(m, c, r); })
void a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c90u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int_0x1342c90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad54GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_intEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(m, c, r); })
void lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ca0u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool_0x1342ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d155GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_boolEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(m, c, r); })
void a6ad::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cb0u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio_0x1342cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad50GAMEUTIL_set_game_camera_free_mode_angle_vel_ratioEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(m, c, r); })
void a6ad::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cc0u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int()); }
void GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int_0x1342cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad54GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_intEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(m, c, r); })
void lift_d1::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cd0u); e.sf(0, nb::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float()); }
void GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float_0x1342cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d156GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_floatEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(m, c, r); })
void lift_d1::GAMEUTIL_get_first_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342d80u); float r1; e.si(2, nb::GAMEUTIL_get_first_obj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_first_obj_0x1342d80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122GAMEUTIL_get_first_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_first_obj(m, c, r); })
void lift_d1::GAMEUTIL_get_camera_target_look_at_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342dd0u); nb::GAMEUTIL_get_camera_target_look_at_position(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_camera_target_look_at_position_0x1342dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d143GAMEUTIL_get_camera_target_look_at_positionEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_camera_target_look_at_position(m, c, r); })
void a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342e40u); e.si(2, nb::GAMEUTIL_get_obj_from_stagelayout_sheet(e.i(4))); }
void GAMEUTIL_get_obj_from_stagelayout_sheet_0x1342e40(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad39GAMEUTIL_get_obj_from_stagelayout_sheetEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(m, c, r); })
void lift_d1::GAMEUTIL_get_object_scale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ea0u); nb::GAMEUTIL_get_object_scale(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_object_scale_0x1342ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125GAMEUTIL_get_object_scaleEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_object_scale(m, c, r); })
void lift_d1::GAMEUTIL_is_push_or_down_1p_button(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ef8u); e.si(2, nb::GAMEUTIL_is_push_or_down_1p_button(e.i(4), e.i(5))); }
void GAMEUTIL_is_push_or_down_1p_button_0x1342ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134GAMEUTIL_is_push_or_down_1p_buttonEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_is_push_or_down_1p_button(m, c, r); })
void lift_d1::GAMEUTIL_get_1p_left_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342f80u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_0x1342f80(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133GAMEUTIL_get_1p_left_analog_inputEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_1p_left_analog_input(m, c, r); })
void lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342fa8u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input_extend(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_extend_0x1342fa8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140GAMEUTIL_get_1p_left_analog_input_extendEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(m, c, r); })
void lift_d1::GAMEUTIL_get_1p_right_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343010u); nb::GAMEUTIL_get_1p_right_analog_input(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_1p_right_analog_input_0x1343010(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134GAMEUTIL_get_1p_right_analog_inputEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_1p_right_analog_input(m, c, r); })
void a6ad::GAMEUTIL_is_overtake_aim_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343060u); float r1; e.si(2, nb::GAMEUTIL_is_overtake_aim_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_overtake_aim_position_0x1343060(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad33GAMEUTIL_is_overtake_aim_positionEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_is_overtake_aim_position(m, c, r); })
void a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13430e0u); float r1; e.si(2, nb::GAMEUTIL_is_advance_near_dir_to_aim_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_advance_near_dir_to_aim_position_0x13430e0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad44GAMEUTIL_is_advance_near_dir_to_aim_positionEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position(m, c, r); })
void lift_d1::GAMEUTIL_get_character_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343160u); e.si(2, nb::GAMEUTIL_get_character_type(e.i(4))); }
void GAMEUTIL_get_character_type_0x1343160(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127GAMEUTIL_get_character_typeEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_character_type(m, c, r); })
void lift_d1::GAMEUTIL_get_object_move_noise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13431a0u); e.sf(0, nb::GAMEUTIL_get_object_move_noise(e.i(4), e.i(29))); }
void GAMEUTIL_get_object_move_noise_0x13431a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130GAMEUTIL_get_object_move_noiseEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_object_move_noise(m, c, r); })
void lift_d1::GAMEUTIL_get_object_move_noise_square(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343218u); e.sf(0, nb::GAMEUTIL_get_object_move_noise_square(e.i(4), e.i(29))); }
void GAMEUTIL_get_object_move_noise_square_0x1343218(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d137GAMEUTIL_get_object_move_noise_squareEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_object_move_noise_square(m, c, r); })
void a7ad::GAMEUTIL_is_swimming_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343290u); e.si(2, nb::GAMEUTIL_is_swimming_now(e.i(4))); }
void GAMEUTIL_is_swimming_now_0x1343290(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad24GAMEUTIL_is_swimming_nowEPhP12R5900ContextP10PS2Runtime", { a7ad::GAMEUTIL_is_swimming_now(m, c, r); })
void lift_d1::GAMEUTIL_is_floating_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343300u); e.si(2, nb::GAMEUTIL_is_floating_now(e.i(4), e.i(29))); }
void GAMEUTIL_is_floating_now_0x1343300(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124GAMEUTIL_is_floating_nowEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_is_floating_now(m, c, r); })
void a6ad::GAMEUTIL_is_sign_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343388u); e.si(2, nb::GAMEUTIL_is_sign_change(e.f(12), e.f(13))); }
void GAMEUTIL_is_sign_change_0x1343388(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad23GAMEUTIL_is_sign_changeEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_is_sign_change(m, c, r); })
void GAMEUTIL_get_add_cur_stage_ofst_position_0x13433b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13433b8u); nb::GAMEUTIL_get_add_cur_stage_ofst_position(e.i(4), e.i(5), e.i(29)); }
void lift_d1::GAMEUTIL_get_player_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343410u); e.si(2, nb::GAMEUTIL_get_player_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GAMEUTIL_get_player_obj_0x1343410(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123GAMEUTIL_get_player_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_player_obj(m, c, r); })
void lift_d1::GAMEUTIL_is_player_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343468u); e.si(2, nb::GAMEUTIL_is_player_obj(e.i(4))); }
void GAMEUTIL_is_player_obj_0x1343468(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122GAMEUTIL_is_player_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_is_player_obj(m, c, r); })
void a7ad::GAMEUTIL_is_player_obj_standing_on_horse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13434b0u); e.si(2, nb::GAMEUTIL_is_player_obj_standing_on_horse(e.i(4))); }
void GAMEUTIL_is_player_obj_standing_on_horse_0x13434b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad40GAMEUTIL_is_player_obj_standing_on_horseEPhP12R5900ContextP10PS2Runtime", { a7ad::GAMEUTIL_is_player_obj_standing_on_horse(m, c, r); })
void GAMEUTIL_get_weapon_release_position_of_player_obj_0x1343578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343578u); e.si(2, nb::GAMEUTIL_get_weapon_release_position_of_player_obj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GAMEUTIL_get_player_look_around_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343610u); e.si(2, nb::GAMEUTIL_get_player_look_around_direction(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_player_look_around_direction_0x1343610(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d141GAMEUTIL_get_player_look_around_directionEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_player_look_around_direction(m, c, r); })
void lift_d1::GAMEUTIL_get_horse_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343718u); float r1; e.si(2, nb::GAMEUTIL_get_horse_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_horse_obj_0x1343718(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122GAMEUTIL_get_horse_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_horse_obj(m, c, r); })
void lift_d1::GAMEUTIL_is_horse_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343770u); e.si(2, nb::GAMEUTIL_is_horse_obj(e.i(4))); }
void GAMEUTIL_is_horse_obj_0x1343770(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121GAMEUTIL_is_horse_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_is_horse_obj(m, c, r); })
void lift_d1::GAMEUTIL_get_riding_horse_object(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437b8u); e.si(2, nb::GAMEUTIL_get_riding_horse_object(e.i(4))); }
void GAMEUTIL_get_riding_horse_object_0x13437b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132GAMEUTIL_get_riding_horse_objectEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_riding_horse_object(m, c, r); })
void lift_d1::GAMEUTIL_is_horse_obj_contact_ground(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437f8u); e.si(2, nb::GAMEUTIL_is_horse_obj_contact_ground(e.i(4), e.i(5))); }
void GAMEUTIL_is_horse_obj_contact_ground_0x13437f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136GAMEUTIL_is_horse_obj_contact_groundEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_is_horse_obj_contact_ground(m, c, r); })
void lift_d1::GAMEUTIL_get_horse_move_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13438b0u); e.si(2, nb::GAMEUTIL_get_horse_move_status(e.i(4), e.i(5))); }
void GAMEUTIL_get_horse_move_status_0x13438b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130GAMEUTIL_get_horse_move_statusEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_horse_move_status(m, c, r); })
void lift_d1::GAMEUTIL_get_boss_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13439b0u); e.si(2, nb::GAMEUTIL_get_boss_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GAMEUTIL_get_boss_obj_0x13439b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121GAMEUTIL_get_boss_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_boss_obj(m, c, r); })
void lift_d1::GAMEUTIL_is_boss_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343a08u); e.si(2, nb::GAMEUTIL_is_boss_obj(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_is_boss_obj_0x1343a08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120GAMEUTIL_is_boss_objEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_is_boss_obj(m, c, r); })
void a7ad::GAMEUTIL_is_parent_collision_attribute_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ac8u); e.si(2, nb::GAMEUTIL_is_parent_collision_attribute_boss(e.i(4), e.i(29))); }
void GAMEUTIL_is_parent_collision_attribute_boss_0x1343ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad43GAMEUTIL_is_parent_collision_attribute_bossEPhP12R5900ContextP10PS2Runtime", { a7ad::GAMEUTIL_is_parent_collision_attribute_boss(m, c, r); })
void lift_d1::GAMEUTIL_is_boss_booting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b08u); e.si(2, nb::GAMEUTIL_is_boss_booting()); }
void GAMEUTIL_is_boss_booting_0x1343b08(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124GAMEUTIL_is_boss_bootingEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_is_boss_booting(m, c, r); })
void lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b28u); e.si(2, nb::GAMEUTIL_set_auto_get_flag_boss_interest_position(e.i(4))); }
void GAMEUTIL_set_auto_get_flag_boss_interest_position_0x1343b28(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d149GAMEUTIL_set_auto_get_flag_boss_interest_positionEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(m, c, r); })
void lift_d1::GAMEUTIL_set_custom_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b38u); e.si(2, nb::GAMEUTIL_set_custom_boss_interest_position(e.i(4))); }
void GAMEUTIL_set_custom_boss_interest_position_0x1343b38(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142GAMEUTIL_set_custom_boss_interest_positionEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_custom_boss_interest_position(m, c, r); })
void GAMEUTIL_is_boss_battle_area_0x1343b50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b50u); e.si(2, nb::GAMEUTIL_is_boss_battle_area(e.i(4), e.i(29))); }
void lift_d1::GAMEUTIL_constructor_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343c58u); nb::GAMEUTIL_constructor_move_angle(e.i(4)); }
void GAMEUTIL_constructor_move_angle_0x1343c58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131GAMEUTIL_constructor_move_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_constructor_move_angle(m, c, r); })
void lift_d1::GAMEUTIL_reset_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343cd0u); nb::GAMEUTIL_reset_move_angle(e.i(4)); }
void GAMEUTIL_reset_move_angle_0x1343cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125GAMEUTIL_reset_move_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_reset_move_angle(m, c, r); })
void lift_d1::GAMEUTIL_set_parameter_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343cd8u); nb::GAMEUTIL_set_parameter_move_angle(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void GAMEUTIL_set_parameter_move_angle_0x1343cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d133GAMEUTIL_set_parameter_move_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_parameter_move_angle(m, c, r); })
void lift_d1::GAMEUTIL_begin_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343d18u); nb::GAMEUTIL_begin_move_angle(e.i(4)); }
void GAMEUTIL_begin_move_angle_0x1343d18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125GAMEUTIL_begin_move_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_begin_move_angle(m, c, r); })
void lift_d1::GAMEUTIL_update_and_get_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343d20u); e.sf(0, nb::GAMEUTIL_update_and_get_move_angle(e.i(4), e.f(12), e.f(13), e.i(29))); }
void GAMEUTIL_update_and_get_move_angle_0x1343d20(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d134GAMEUTIL_update_and_get_move_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_update_and_get_move_angle(m, c, r); })
void lift_d1::GAMEUTIL_get_cur_velocity_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343e10u); e.sf(0, nb::GAMEUTIL_get_cur_velocity_move_angle(e.i(4))); }
void GAMEUTIL_get_cur_velocity_move_angle_0x1343e10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136GAMEUTIL_get_cur_velocity_move_angleEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_cur_velocity_move_angle(m, c, r); })
void lift_d1::GAMEUTIL_constructor_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343e18u); nb::GAMEUTIL_constructor_look_at_vs_offset(e.i(4), e.i(29)); }
void GAMEUTIL_constructor_look_at_vs_offset_0x1343e18(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138GAMEUTIL_constructor_look_at_vs_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_constructor_look_at_vs_offset(m, c, r); })
void lift_d1::GAMEUTIL_set_parameter_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343eb8u); nb::GAMEUTIL_set_parameter_look_at_vs_offset(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16)); }
void GAMEUTIL_set_parameter_look_at_vs_offset_0x1343eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140GAMEUTIL_set_parameter_look_at_vs_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_parameter_look_at_vs_offset(m, c, r); })
void lift_d1::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ee8u); nb::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(e.i(4), e.i(5)); }
void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset_0x1343ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d150GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(m, c, r); })
void lift_d1::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ef0u); nb::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(e.i(4), e.f(12)); }
void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset_0x1343ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d155GAMEUTIL_set_enable_side_change_angle_look_at_vs_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(m, c, r); })
void lift_d1::GAMEUTIL_reset_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ef8u); nb::GAMEUTIL_reset_look_at_vs_offset(e.i(4), e.i(29)); }
void GAMEUTIL_reset_look_at_vs_offset_0x1343ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d132GAMEUTIL_reset_look_at_vs_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_reset_look_at_vs_offset(m, c, r); })
void lift_d1::GAMEUTIL_doit_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343f90u); e.sf(0, nb::GAMEUTIL_doit_look_at_vs_offset(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.f(13), e.i(29))); }
void GAMEUTIL_doit_look_at_vs_offset_0x1343f90(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d131GAMEUTIL_doit_look_at_vs_offsetEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_doit_look_at_vs_offset(m, c, r); })
void lift_d1::GAMEUTIL_constructor_col_plane_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343fe0u); nb::GAMEUTIL_constructor_col_plane_info(e.i(4)); }
void GAMEUTIL_constructor_col_plane_info_0x1343fe0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135GAMEUTIL_constructor_col_plane_infoEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_constructor_col_plane_info(m, c, r); })
void lift_d1::GAMEUTIL_constructor_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344020u); nb::GAMEUTIL_constructor_col_plane_info_filter(e.i(4)); }
void GAMEUTIL_constructor_col_plane_info_filter_0x1344020(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d142GAMEUTIL_constructor_col_plane_info_filterEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_constructor_col_plane_info_filter(m, c, r); })
void lift_d1::GAMEUTIL_init_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344040u); nb::GAMEUTIL_init_col_plane_info_filter(e.i(4), e.f(12), e.f(13)); }
void GAMEUTIL_init_col_plane_info_filter_0x1344040(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d135GAMEUTIL_init_col_plane_info_filterEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_init_col_plane_info_filter(m, c, r); })
void lift_d1::GAMEUTIL_set_parameter_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13440a8u); nb::GAMEUTIL_set_parameter_col_plane_info_filter(e.i(4), e.f(12), e.f(13)); }
void GAMEUTIL_set_parameter_col_plane_info_filter_0x13440a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d144GAMEUTIL_set_parameter_col_plane_info_filterEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_parameter_col_plane_info_filter(m, c, r); })
void GAMEUTIL_disp_col_plane_info_filter_debug_0x13440b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13440b8u); float r1; e.sl(2, nb::GAMEUTIL_disp_col_plane_info_filter_debug(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_constructor_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13441b0u); nb::GAMEUTIL_constructor_position_filter(e.i(4)); }
void GAMEUTIL_constructor_position_filter_0x13441b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136GAMEUTIL_constructor_position_filterEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_constructor_position_filter(m, c, r); })
void lift_d1::GAMEUTIL_reset_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13441e8u); nb::GAMEUTIL_reset_position_filter(e.i(4), e.i(5)); }
void GAMEUTIL_reset_position_filter_0x13441e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130GAMEUTIL_reset_position_filterEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_reset_position_filter(m, c, r); })
void lift_d1::GAMEUTIL_set_parameter_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344208u); nb::GAMEUTIL_set_parameter_position_filter(e.i(4), e.f(12)); }
void GAMEUTIL_set_parameter_position_filter_0x1344208(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138GAMEUTIL_set_parameter_position_filterEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_parameter_position_filter(m, c, r); })
void lift_d1::GAMEUTIL_doit_position_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344210u); e.si(2, nb::GAMEUTIL_doit_position_filter(e.i(4), e.i(5), e.i(6))); }
void GAMEUTIL_doit_position_filter_0x1344210(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129GAMEUTIL_doit_position_filterEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_doit_position_filter(m, c, r); })
void lift_d1::GAMEUTIL_reset_collision_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344270u); float r1; e.sl(2, nb::GAMEUTIL_reset_collision_info(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_reset_collision_info_0x1344270(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129GAMEUTIL_reset_collision_infoEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_reset_collision_info(m, c, r); })
void GAMEUTIL_set_data_by_point_collision_info_0x13442c0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13442c0u); float r1; e.si(2, nb::GAMEUTIL_set_data_by_point_collision_info(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_set_data_by_dynamics_collision_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13442f8u); float r1; e.si(2, nb::GAMEUTIL_set_data_by_dynamics_collision_info(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_set_data_by_dynamics_collision_info_0x13442f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d144GAMEUTIL_set_data_by_dynamics_collision_infoEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_set_data_by_dynamics_collision_info(m, c, r); })
void a6ad::GAMEUTIL_constructor_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13443b0u); nb::GAMEUTIL_constructor_record_info(e.i(4)); }
void GAMEUTIL_constructor_record_info_0x13443b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad32GAMEUTIL_constructor_record_infoEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_constructor_record_info(m, c, r); })
void GAMEUTIL_destructor_record_info_0x13443c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13443c8u); nb::GAMEUTIL_destructor_record_info(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void lift_d1::GAMEUTIL_init_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344410u); nb::GAMEUTIL_init_record_info(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29)); }
void GAMEUTIL_init_record_info_0x1344410(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125GAMEUTIL_init_record_infoEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_init_record_info(m, c, r); })
void a6ad::GAMEUTIL_reset_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13444a8u); nb::GAMEUTIL_reset_record_info(e.i(4)); }
void GAMEUTIL_reset_record_info_0x13444a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad26GAMEUTIL_reset_record_infoEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_reset_record_info(m, c, r); })
void a6ad::GAMEUTIL_add_data_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13444b0u); e.si(2, nb::GAMEUTIL_add_data_record_info(e.i(4), e.i(5))); }
void GAMEUTIL_add_data_record_info_0x13444b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad29GAMEUTIL_add_data_record_infoEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_add_data_record_info(m, c, r); })
void lift_d1::GAMEUTIL_get_data_record_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344588u); e.si(2, nb::GAMEUTIL_get_data_record_info(e.i(4), e.i(5))); }
void GAMEUTIL_get_data_record_info_0x1344588(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129GAMEUTIL_get_data_record_infoEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_data_record_info(m, c, r); })
void lift_d1::GAMEUTIL_reset_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13445c0u); nb::GAMEUTIL_reset_status_manager(e.i(4), e.i(5)); }
void GAMEUTIL_reset_status_manager_0x13445c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129GAMEUTIL_reset_status_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_reset_status_manager(m, c, r); })
void lift_d1::GAMEUTIL_doit_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13445d8u); e.sf(0, nb::GAMEUTIL_doit_status_manager(e.i(4), e.i(5), e.i(6), e.f(0), e.f(12))); }
void GAMEUTIL_doit_status_manager_0x13445d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d128GAMEUTIL_doit_status_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_doit_status_manager(m, c, r); })
void a6ad::GAMEUTIL_reset_status_continue_time_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344620u); nb::GAMEUTIL_reset_status_continue_time_status_manager(e.i(4)); }
void GAMEUTIL_reset_status_continue_time_status_manager_0x1344620(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad50GAMEUTIL_reset_status_continue_time_status_managerEPhP12R5900ContextP10PS2Runtime", { a6ad::GAMEUTIL_reset_status_continue_time_status_manager(m, c, r); })
void lift_d1::GAMEUTIL_is_status_change_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344628u); float r1; e.si(2, nb::GAMEUTIL_is_status_change_status_manager(e.i(4), r1)); e.sf(0, r1); }
void GAMEUTIL_is_status_change_status_manager_0x1344628(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d140GAMEUTIL_is_status_change_status_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_is_status_change_status_manager(m, c, r); })
void lift_d1::GAMEUTIL_get_status_continue_time_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344648u); e.sf(0, nb::GAMEUTIL_get_status_continue_time_status_manager(e.i(4))); }
void GAMEUTIL_get_status_continue_time_status_manager_0x1344648(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d148GAMEUTIL_get_status_continue_time_status_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_status_continue_time_status_manager(m, c, r); })
void lift_d1::GAMEUTIL_get_cur_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344650u); e.si(2, nb::GAMEUTIL_get_cur_status_status_manager(e.i(4))); }
void GAMEUTIL_get_cur_status_status_manager_0x1344650(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138GAMEUTIL_get_cur_status_status_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_cur_status_status_manager(m, c, r); })
void lift_d1::GAMEUTIL_get_pre_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344658u); e.si(2, nb::GAMEUTIL_get_pre_status_status_manager(e.i(4))); }
void GAMEUTIL_get_pre_status_status_manager_0x1344658(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d138GAMEUTIL_get_pre_status_status_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_pre_status_status_manager(m, c, r); })
void lift_d1::GAMEUTIL_get_pre_changed_status_status_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344660u); e.si(2, nb::GAMEUTIL_get_pre_changed_status_status_manager(e.i(4))); }
void GAMEUTIL_get_pre_changed_status_status_manager_0x1344660(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d146GAMEUTIL_get_pre_changed_status_status_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::GAMEUTIL_get_pre_changed_status_status_manager(m, c, r); })
void lift_d1::getSightOnRevCntrlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344668u); e.si(2, nb::getSightOnRevCntrlLR()); }
void getSightOnRevCntrlLR_0x1344668(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120getSightOnRevCntrlLREPhP12R5900ContextP10PS2Runtime", { lift_d1::getSightOnRevCntrlLR(m, c, r); })
void lift_d1::getSightOnRevCntrlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344678u); e.si(2, nb::getSightOnRevCntrlUD()); }
void getSightOnRevCntrlUD_0x1344678(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120getSightOnRevCntrlUDEPhP12R5900ContextP10PS2Runtime", { lift_d1::getSightOnRevCntrlUD(m, c, r); })
void a6ad::getSightOnAngleVelRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344688u); e.si(2, nb::getSightOnAngleVelRatio()); }
void getSightOnAngleVelRatio_0x1344688(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad23getSightOnAngleVelRatioEPhP12R5900ContextP10PS2Runtime", { a6ad::getSightOnAngleVelRatio(m, c, r); })
void lift_d1::getFreeModeRevControlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1344698u); e.si(2, nb::getFreeModeRevControlLR()); }
void getFreeModeRevControlLR_0x1344698(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123getFreeModeRevControlLREPhP12R5900ContextP10PS2Runtime", { lift_d1::getFreeModeRevControlLR(m, c, r); })
void lift_d1::getFreeModeRevControlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13446a8u); e.si(2, nb::getFreeModeRevControlUD()); }
void getFreeModeRevControlUD_0x13446a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123getFreeModeRevControlUDEPhP12R5900ContextP10PS2Runtime", { lift_d1::getFreeModeRevControlUD(m, c, r); })
void lift_d1::getFreeModeRevAngleVelRatio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13446b8u); e.si(2, nb::getFreeModeRevAngleVelRatio()); }
void getFreeModeRevAngleVelRatio_0x13446b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d127getFreeModeRevAngleVelRatioEPhP12R5900ContextP10PS2Runtime", { lift_d1::getFreeModeRevAngleVelRatio(m, c, r); })
void gamecore_sub_013446C8_0x13446c8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13446c8u); float r1; e.si(2, nb::gamecore_sub_013446C8(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
#endif
