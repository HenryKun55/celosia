// nb_native_38.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// r1_alert (0x1390738)
int32_t r1_alert(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139078cu);
    const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13907a4u);
    const uint32_t p2 = slot::GetCharacterClass(n7, xd, nd, 0x13907b0u);
    const int32_t n8 = slot::isysGetThisSubThread(xd, nd, 0x13907b8u);
    float x1 = 0.0f;
    for (;;)
    {
        tick(32);
        float x2{};
        const int32_t n9 = slot::_gameFlagChk(265, x2, nd, 0x1390858u);
        if (n9 != 0)
        {
            r_f0 = x2;
            return n9;
        }
        tick(8);
        const int32_t n10 = nico_returnPlayerRidingFlag(n7, fr);
        if (n10 == 0 && at<int32_t>(p1 + 292) != 0)
        {
            const uint64_t w1 = at<uint64_t>(p2 + 1680) & 0x1e00000ull;
            if (w1 != 0x1400000ull)
            {
                if (w1 == 0x1600000ull)
                {
                    tick(8);
                    _gameFlagSet(265);
                }
            }
            else
                x1 = g::f32_014657c8;
        }
        const float x3 = fin(x1);
        if (x3 == 0.0f || fin(g::f32_014657c8) - x3 >= 2.0f)
        {
            tick(8);
            spritedisplay(n8, 0, fr);
        }
        else
        {
            tick(8);
            spritedisplay(n8, 1, fr);
        }
        slot::scrRun(fr, xd, nd, 0x1390850u);
    }
}

// checkpoint_alert (0x1390898)
int32_t checkpoint_alert(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    const int32_t n7 = slot::SCRGetFirstObj(g::a_01465900, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13908e4u);
    const uint32_t p1 = slot::GetLayoutClass(n7, fr, xd, nd, 0x13908fcu);
    const uint32_t p2 = slot::GetCharacterClass(n7, xd, nd, 0x1390908u);
    const int32_t n8 = slot::isysGetThisSubThread(xd, nd, 0x1390910u);
    float x1 = 0.0f;
    for (;;)
    {
        tick(32);
        float x2{};
        const int32_t n9 = slot::_gameFlagChk(264, x2, nd, 0x13909b0u);
        if (n9 != 0)
        {
            r_f0 = x2;
            return n9;
        }
        tick(8);
        const int32_t n10 = nico_returnPlayerRidingFlag(n7, fr);
        if (n10 == 0 && at<int32_t>(p1 + 292) != 0)
        {
            if ((at<uint64_t>(p2 + 1680) & 0x1e00000ull) == 0x200000ull)
                x1 = g::f32_014657c8;
            const int32_t n11 = slot::_gameFlagChk(71, xd, nd, 0x1390954u);
            if (n11 != 0)
            {
                tick(8);
                _gameFlagSet(264);
            }
        }
        const float x3 = fin(x1);
        if (x3 == 0.0f || fin(g::f32_014657c8) - x3 >= 2.0f)
        {
            tick(8);
            spritedisplay(n8, 0, fr);
        }
        else
        {
            tick(8);
            spritedisplay(n8, 1, fr);
        }
        slot::scrRun(fr, xd, nd, 0x13909a8u);
    }
}

// home_test_anim (0x13909e8)
void home_test_anim(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x13909f8u);
    slot::scrInit(xd, nd, 0x1390a00u);
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1390a08u);
    }
}

// st_malloc_test (0x1390a10)
void st_malloc_test(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1390a24u);
    slot::scrInit(xd, nd, 0x1390a2cu);
    for (;;)
    {
        tick(32);
        slot::scrRunM(180, fr, xd, nd, 0x1390a38u);
        slot::dyn(linkjal<0x1390a38u>(), g::a_001e0c88, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1390a40u);
    }
}

// home_sound (0x1390a48)
int32_t home_sound(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x1390a58u);
    slot::scrInit(xd, nd, 0x1390a60u);
    slot::sePlayStageEnv(at<int32_t>(linked<0x1390a60u, 0x1390a64u>()), 0, slot::reg(11), fr, xd, nd, 0x1390a74u);
    const int32_t n1 = at<int32_t>(linked<0x1390a74u, 0x1390a78u>());
    return slot::sePlayStageEnv(n1, 0, slot::reg(11), sp, xd, nd, 0x0u);
}

// gamecore_sub_01390A90 (0x1390a90)
void gamecore_sub_01390A90(gptr<S7760> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 192;
    uint32_t nd{}, p2{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n25{}, n26{};
    bool b1{};
    q128 q1{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x1390ac4u);
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1390ad0u);
    n2 = at<int8_t>(p2 + 3308);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1390adcu);
    n3 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390ae4u);
    if (at<int32_t>(n3) != 0)
    {
        n4 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390afcu);
        if (0.0f < fin(at<float>(at<int32_t>(n4) + 180)))
        {
            x1 = fin(g::f32_014657e0);
            x2 = p1->f32_4220;
            n5 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b20u);
            if (at<int32_t>(n5) == 0)
                x3 = x1 * 0.0f;
            else
            {
                n6 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b34u);
                x3 = x1 * fin(at<float>(at<int32_t>(n6) + 180));
            }
            x4 = fin(x2) + x3;
            p1->f32_4220 = x4;
            b1 = x4 <= 1e+02f;
            x5 = 1e+02f;
            goto L_1390be0;
        }
    }
    n7 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b68u);
    if (at<int32_t>(n7) == 0)
        goto L_1390bec;
    n8 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390b80u);
    if (fin(at<float>(at<int32_t>(n8) + 180)) >= 0.0f)
        goto L_1390bec;
    p3 = slot::GetCharacterClass(n1, xd, nd, 0x1390b9cu);
    if (at<int8_t>(p3 + 864) == 0)
        goto L_1390bec;
    x6 = fin(p1->f32_4220);
    n9 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390bb0u);
    if (at<int32_t>(n9) == 0)
        x4 = x6 + 0.0f;
    else
    {
        n10 = slot::GetAnimationClass(n1, fr, xd, nd, 0x1390bc4u);
        x4 = x6 + fin(at<float>(at<int32_t>(n10) + 180));
    }
    p1->f32_4220 = x4;
    b1 = 0.0f <= x4;
    x5 = 0.0f;
L_1390be0:;
    if (!b1)
        x4 = x5;
    p1->f32_4220 = x4;
L_1390bec:;
    if (n2 != 0)
    {
        n11 = p1->i32_41c0;
        if (n11 == 0)
        {
            p4 = slot::GetCharacterClass(n1, xd, nd, 0x1390c20u);
            if (at<int8_t>(p4 + 860) != 0)
            {
                p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390c34u);
                q1 = at<q128>(at<int32_t>(p5 + 308));
                at<q128>(fr + 96) = q1;
                at<q128>(fr + 80) = q1;
                x7 = at<float>(fr + 84);
                at<float>(fr + 100) = fin(at<float>(fr + 100)) + 1e+01f;
                at<float>(fr + 84) = fin(x7) - 1e+01f;
                vu.hset(2, q1.hi);
                n12 = slot::ClipCollisionDirect(fr, fr + 80, fr + 96, g::a_01465904, fr, xd, nd, 0x1390c7cu);
                w1 = vu.hget(2);
                if (n12 != 0)
                {
                    p6 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390c8cu);
                    tick(8);
                    SetObjectGeoAndUnparent(n1, at<int32_t>(p6 + 316), fr + 64, fr);
                    w1 = vu.hget(2);
                }
            }
        }
        tick(8);
        setExecRayChkPathWork((uint32_t)p1 + 16, 1);
        n13 = p1->i32_4204;
    }
    else
    {
        tick(8);
        setExecRayChkPathWork((uint32_t)p1 + 16, 0);
        n13 = p1->i32_4204;
    }
    if (n13 == 0)
    {
        p7 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390cc0u);
        if (at<int32_t>(p7 + 292) != 0)
        {
            p8 = at<int32_t>(linked<0x1390cc8u, 0x1390cccu>());
            if (p8 == 0)
            {
                p1->i32_4228 = 0;
                goto L_1390d94;
            }
            n14 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390ce0u);
            n15 = slot::GetGeometryPointerObject(n14 + 192, xd, nd, 0x1390ce8u);
            if (at<int32_t>(p8 + 72) != n15)
            {
                p1->i32_4228 = 0;
                goto L_1390d94;
            }
            n16 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1390d04u);
            w1 = vu.hget(2);
            x8 = fin(p1->f32_4228) + fin(g::f32_014657d0);
            p1->f32_4228 = x8;
            if (1e+01f >= x8 || n16 == 0)
                goto L_1390d94;
            p9 = slot::GetCharacterClass(n16, xd, nd, 0x1390d34u);
            if (at<int32_t>(linked<0x1390d30u, 0x1390d34u>()) == at<int32_t>(p9 + 1872))
            {
                n17 = 0;
                goto L_1390d98;
            }
            p10 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390d50u);
            tick(8);
            n18 = getNearPointPosUserPathWork((uint32_t)p1 + 16, fr, at<int32_t>(p10 + 308), 2, -1, fr);
            w1 = vu.hget(2);
            if (n18 == 0)
                goto L_1390d94;
            p11 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390d78u);
            tick(8);
            DebugSetObjectGeometry(n1, at<int32_t>(p11 + 316), fr, fr);
            w1 = vu.hget(2);
            n17 = 1;
            goto L_1390d98;
        }
    }
    p1->i32_4228 = 0;
L_1390d94:;
    n17 = 0;
L_1390d98:;
    if (n2 == 0 && n17 != 0 && p1->i32_03b0 == 0 && p1->i32_0390 != 0)
    {
        p12 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390dccu);
        if (at<int32_t>(p12 + 16) != 0)
        {
            p13 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390de0u);
            n19 = at<int16_t>(p13 + 20);
            p14 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390df0u);
            n20 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, n19, at<int32_t>(p14 + 28), fr, xd, nd, 0x1390e00u);
            if (n20 != 0)
            {
                n21 = p1->i32_0390;
                goto L_1390ea8;
            }
            tick(8);
            deletePassageWork((uint32_t)p1 + 16, 0);
            if (p1->i32_0390 == 0)
                goto L_1390efc;
            for (;;)
            {
                tick(32);
                vu.hset(2, w1);
                p15 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390e30u);
                if (at<int32_t>(p15 + 16) == 0)
                    goto L_1390ea4;
                n22 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, at<int16_t>(p15 + 20), at<int32_t>(p15 + 28), fr, xd, nd, 0x1390e4cu);
                if (n22 != 0)
                    break;
                tick(8);
                deletePassageWork((uint32_t)p1 + 16, 0);
                n21 = p1->i32_0390;
                if (n21 == 0)
                    goto L_1390ea8;
            }
            p16 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1390e80u);
            n23 = slot::getPointDataByAreaIdx((uint32_t)p1 + 16, at<int16_t>(p15 + 20), at<int32_t>(p15 + 28), fr, xd, nd, 0x1390e94u);
            tick(8);
            SetObjectGeoAndUnparent(n1, at<int32_t>(p16 + 316), n23, fr);
        }
L_1390ea4:;
        n21 = p1->i32_0390;
L_1390ea8:;
        if (n21 != 0)
        {
            p17 = slot::getPassageWork((uint32_t)p1 + 16, 0, xd, nd, 0x1390ebcu);
            if (at<int32_t>(p17 + 16) == 0)
            {
                n24 = slot::getPassageWork((uint32_t)p1 + 16, 0, x9, nd, 0x1390ed4u);
                tick(8);
                n25 = GetStageAreaNumberByPos(n24, x9, fr, xd);
                tick(8);
                n26 = getPathDataAddr((uint32_t)p1 + 16, n25);
                if (n26 == 0)
                {
                    tick(8);
                    setFreezeHorseCtrlWork((uint32_t)p1 + 15648, 1);
                }
            }
        }
    }
L_1390efc:;
    tick(8);
    updateScriptDataSystem(n1, fr);
    p1->i32_41c0 = n2;
    tick(8);
    setFreezeHorseCtrlWork((uint32_t)p1 + 15648, 0);
}

// nico_horseRStart (0x1390f48)
void nico_horseRStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1390f64u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 17027, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1390f78u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1390f84u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1390f98u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1390fa0u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 16976, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x1390fc4u);
    tick(8);
    const int32_t n3 = getEditWorkInitData(at<int32_t>(p4 + 64));
    at<int32_t>(p3 + 16968) = 0;
    at<int32_t>(p3 + 16836) = n3;
    const uint32_t p5 = slot::GetCharacterClass(n1, xd, nd, 0x1390fdcu);
    const int32_t n4 = at<int32_t>(p5 + 3648);
    if (n4 != 0)
    {
        tick(8);
        SetCollisionEdgeLinkDBFinderCollectStatus(n4, 0, 0, g::a_001e0fb0, g::a_01395ef0, 3.0f);
        at<int8_t>(p5 + 2832) = 1;
        at<int8_t>(p5 + 2720) = 1;
    }
    at<int32_t>(p3 + 16900) = 0;
    const uint32_t p6 = slot::GetScriptClass(n1, fr, xd, nd, 0x1391024u);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p6 + 72), fr);
    tick(8);
    setSearchPointMax(p3 + 16, 15);
    const uint32_t p7 = slot::GetCharacterClass(n1, xd, nd, 0x1391044u);
    const float x1 = g::f32_014688bc;
    at<int32_t>(p7 + 3264) = g::a_01395dc0;
    g::i32_01466708 = 0;
    at<float>(p3 + 16948) = -1.0f;
    at<int32_t>(p3 + 16832) = 1;
    at<float>(p3 + 16932) = x1;
    at<float>(p3 + 16940) = 5e+02f;
    at<float>(p3 + 16960) = 1e+02f;
    at<float>(p3 + 16928) = 1e+02f;
    at<int32_t>(p3 + 16884) = 0;
    at<int32_t>(p3 + 16888) = 0;
    at<int32_t>(p3 + 16892) = 0;
    at<int32_t>(p3 + 16896) = 0;
    at<uint64_t>(p3 + 16952) = 0ull;
    at<int32_t>(p3 + 16964) = 0;
    at<int32_t>(p3 + 16864) = 0;
    at<int32_t>(p3 + 16868) = 0;
    at<int32_t>(p3 + 16872) = 0;
    at<int32_t>(p3 + 16876) = 0;
    const float x2 = g::f32_014688c0;
    int32_t n5 = 2;
    int32_t n6 = p3 + 16912;
    for (;;)
    {
        tick(32);
        at<float>(n6) = x2;
        if (n5 - 1 < 0)
            break;
        n5 -= 1;
        n6 += 4;
    }
    at<int32_t>(p3 + 16924) = 0;
    at<int32_t>(p3 + 16936) = 0;
    at<uint64_t>(p3 + 16904) = 0ull;
    tick(8);
    SetCharacterObjControlBypassFunc(n1, g::a_01391e30);
    slot::scrRunM(1, fr, xd, nd, 0x1391110u);
    isysJumpSubThread(g::a_01395e20, p3);
}

// SCRFuncHorseBossCircumferenceMain (0x1391138)
int32_t SCRFuncHorseBossCircumferenceMain(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x5 = vu.get(115);
    const uint32_t fr = sp - 272;
    const float x6 = fin(x5);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1391184u);
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1391190u);
    int32_t n9{};
    if (n8 == 0)
        n9 = p1;
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x13911a0u);
        const float x7 = fin(x1) * fin(at<float>(p2 + 152));
        at<float>(fr + 144) = 0.0f;
        at<float>(fr + 148) = 0.0f;
        at<float>(fr + 152) = 0.0f;
        at<float>(fr + 156) = 1.0f;
        const uint32_t p3 = slot::GetCharacterClass(n8, xd, nd, 0x13911bcu);
        const uint32_t p4 = at<int32_t>(p2 + 308);
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = at<float>(p3 + 1148);
        const float x12 = fin(x11);
        const float x13 = vumul(fin(at<float>(p3 + 1140)), x10);
        const float x14 = vumul(fin(at<float>(p3 + 1144)), x8);
        const float x15 = vumul(fin(at<float>(p3 + 1136)), x9);
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
        const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
        const float x19 = vuadd(x13, vumul(x16, x8));
        const float x20 = vuadd(x14, vumul(x17, x9));
        const float x21 = vuadd(x15, vumul(x18, x10));
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x17, x20);
        const float x24 = vumul(x18, x21);
        const float x25 = vumul(x17, x21);
        const float x26 = vumul(x18, x19);
        const float x27 = vumul(x16, x20);
        at<float>(fr + 64) = vusub(x8, vuadd(vumul(x23, x10), vumul(x22, x8)));
        at<float>(fr + 68) = vusub(x26, vumul(x20, x12));
        at<float>(fr + 72) = vuadd(vumul(vuadd(x25, vumul(x19, x12)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 76) = 0.0f;
        at<float>(fr + 80) = vuadd(vumul(vuadd(x26, vumul(x20, x12)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 84) = vusub(x9, vuadd(vumul(x24, x8), vumul(x23, x9)));
        at<float>(fr + 88) = vusub(x27, vumul(x21, x12));
        at<float>(fr + 92) = 0.0f;
        at<float>(fr + 96) = vusub(x25, vumul(x19, x12));
        at<float>(fr + 100) = vuadd(vumul(vuadd(x27, vumul(x21, x12)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 104) = vusub(x10, vuadd(vumul(x22, x9), vumul(x24, x10)));
        at<float>(fr + 108) = 0.0f;
        const float x28 = at<float>(p4);
        const float x29 = at<float>(p4 + 4);
        const float x30 = at<float>(p4 + 8);
        at<float>(fr + 112) = x28;
        at<float>(fr + 116) = x29;
        at<float>(fr + 120) = x30;
        at<float>(fr + 124) = 1.0f;
        const float x31 = vusub(0.0f, 1.0f);
        const float x32 = vumul(fin(at<float>(fr + 112)), x31);
        const float x33 = vumul(fin(at<float>(fr + 116)), x31);
        const float x34 = vumul(fin(at<float>(fr + 120)), x31);
        const float x35 = vusub(x6, x6);
        q128 q1 = at<q128>(fr + 64);
        q128 q2 = at<q128>(fr + 80);
        q128 q3 = at<q128>(fr + 96);
        const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
        const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
        const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
        const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
        const float x36 = asfloat((uint32_t)w3);
        const float x37 = asfloat((uint32_t)(w3 >> 32));
        const float x38 = asfloat((uint32_t)w6);
        const float x39 = asfloat((uint32_t)(w6 >> 32));
        const float x40 = asfloat((uint32_t)w4);
        const float x41 = asfloat((uint32_t)(w4 >> 32));
        const float x42 = asfloat((uint32_t)w7);
        const float x43 = asfloat((uint32_t)(w7 >> 32));
        const float x44 = asfloat((uint32_t)w5);
        const float x45 = asfloat((uint32_t)(w5 >> 32));
        const float x46 = asfloat((uint32_t)w8);
        const float x47 = asfloat((uint32_t)(w8 >> 32));
        const float x48 = vuadd(vuadd(vuadd(vumul(fin(x36), x32), vumul(fin(x40), x33)), vumul(fin(x44), x34)), vumul(0.0f, x35));
        const float x49 = vuadd(vuadd(vuadd(vumul(fin(x37), x32), vumul(fin(x41), x33)), vumul(fin(x45), x34)), vumul(0.0f, x35));
        const float x50 = vuadd(vuadd(vuadd(vumul(fin(x38), x32), vumul(fin(x42), x33)), vumul(fin(x46), x34)), vumul(0.0f, x35));
        const float x51 = vuadd(vuadd(vuadd(vumul(fin(x39), x32), vumul(fin(x43), x33)), vumul(fin(x47), x34)), vumul(1.0f, x35));
        const float x52 = vuadd(vusub(x51, x51), 1.0f);
        at<float>(fr) = x36;
        at<float>(fr + 4) = x37;
        at<float>(fr + 8) = x38;
        at<float>(fr + 12) = x39;
        at<float>(fr + 16) = x40;
        at<float>(fr + 20) = x41;
        at<float>(fr + 24) = x42;
        at<float>(fr + 28) = x43;
        at<float>(fr + 32) = x44;
        at<float>(fr + 36) = x45;
        at<float>(fr + 40) = x46;
        at<float>(fr + 44) = x47;
        at<float>(fr + 48) = x48;
        at<float>(fr + 52) = x49;
        at<float>(fr + 56) = x50;
        at<float>(fr + 60) = x52;
        const uint32_t p5 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        const float x53 = fin(at<float>(p5));
        const float x54 = fin(at<float>(p5 + 4));
        const float x55 = fin(at<float>(p5 + 8));
        const float x56 = fin(at<float>(p5 + 12));
        const float x57 = at<float>(fr + 4);
        const float x58 = at<float>(fr + 8);
        const float x59 = at<float>(fr + 12);
        const float x60 = at<float>(fr + 20);
        const float x61 = at<float>(fr + 24);
        const float x62 = at<float>(fr + 28);
        const float x63 = at<float>(fr + 36);
        const float x64 = at<float>(fr + 40);
        const float x65 = at<float>(fr + 44);
        const float x66 = at<float>(fr + 52);
        const float x67 = at<float>(fr + 56);
        const float x68 = at<float>(fr + 60);
        at<float>(fr + 128) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x53), vumul(fin(at<float>(fr + 16)), x54)), vumul(fin(at<float>(fr + 32)), x55)), vumul(fin(at<float>(fr + 48)), x56));
        at<float>(fr + 132) = vuadd(vuadd(vuadd(vumul(fin(x57), x53), vumul(fin(x60), x54)), vumul(fin(x63), x55)), vumul(fin(x66), x56));
        at<float>(fr + 136) = vuadd(vuadd(vuadd(vumul(fin(x58), x53), vumul(fin(x61), x54)), vumul(fin(x64), x55)), vumul(fin(x67), x56));
        at<float>(fr + 140) = vuadd(vuadd(vuadd(vumul(fin(x59), x53), vumul(fin(x62), x54)), vumul(fin(x65), x55)), vumul(fin(x68), x56));
        const float x69 = fin(at<float>(p2 + 152));
        const float x70 = fin(at<float>(fr + 136));
        const float x71 = fin(x2) * x69;
        const float x72 = fin(x3) * x69;
        float x75{};
        if (x70 > x71)
        {
            const float x73 = at<float>(fr + 128);
            if (x72 > x70)
            {
                const float x74 = padd(x71, x72);
                if (0.0f > fin(x73))
                {
                    at<float>(fr + 144) = -x7;
                    x75 = x74 * 0.5f;
                }
                else
                {
                    at<float>(fr + 144) = x7;
                    x75 = x74 * 0.5f;
                }
            }
            else
                x75 = padd(x72, x7);
        }
        else
            x75 = psub(x71, x7);
        at<float>(fr + 152) = x75;
        const uint32_t p6 = fr + 144;
        const float x76 = at<float>(p6);
        const float x77 = fin(x76);
        const float x78 = at<float>(p6 + 4);
        const float x79 = fin(x78);
        const float x80 = at<float>(p6 + 8);
        const float x81 = fin(x80);
        const float x82 = at<float>(p6 + 12);
        const float x83 = fin(x82);
        const uint32_t p7 = fr + 64;
        const float x84 = vuadd(vuadd(vumul(fin(at<float>(p7)), x77), vumul(fin(at<float>(fr + 80)), x79)), vumul(fin(at<float>(fr + 96)), x81));
        const float x85 = vuadd(vuadd(vumul(fin(at<float>(p7 + 4)), x77), vumul(fin(at<float>(fr + 84)), x79)), vumul(fin(at<float>(fr + 100)), x81));
        const float x86 = vuadd(vuadd(vumul(fin(at<float>(p7 + 8)), x77), vumul(fin(at<float>(fr + 88)), x79)), vumul(fin(at<float>(fr + 104)), x81));
        const float x87 = vuadd(x84, vumul(fin(at<float>(fr + 112)), x83));
        const float x88 = vuadd(x85, vumul(fin(at<float>(fr + 116)), x83));
        const float x89 = vuadd(x86, vumul(fin(at<float>(fr + 120)), x83));
        const float x90 = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 12)), x77), vumul(fin(at<float>(fr + 92)), x79)), vumul(fin(at<float>(fr + 108)), x81)), vumul(fin(at<float>(fr + 124)), x83));
        at<float>(fr + 160) = x87;
        at<float>(fr + 164) = x88;
        at<float>(fr + 168) = x89;
        at<float>(fr + 172) = x90;
        at<float>(fr + 164) = padd(fin(at<float>(fr + 164)), fin(x4));
        const int32_t n10 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
        vu.hset(8, w6);
        vu.hset(9, w7);
        vu.hset(10, w8);
        vu.hset(11, w9);
        vu.hset(12, w4);
        vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
        vu.hset(14, w7);
        vu.hset(15, w9);
        tick(8);
        setAttainmentPosAndDirPosAndLock(p1, fr + 160, n10, fr, xd);
        tick(8);
        n9 = GetDebugDispType();
        if (n9 != 6)
            return n9;
        at<float>(fr + 176) = x1;
        at<float>(fr + 180) = 1.0f;
        const float x91 = psub(x72, x71) * 0.5f;
        at<float>(fr + 188) = 1.0f;
        at<float>(fr + 184) = x91;
        tick(8);
        glLoadIdentity();
        tick(8);
        glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
        vu.set(16, x28);
        vu.set(17, x29);
        vu.set(18, x30);
        vu.set(19, 1.0f);
        vu.set(32, x76);
        vu.set(33, x78);
        vu.set(34, x80);
        vu.set(35, x82);
        vu.set(40, x87);
        vu.set(41, x88);
        vu.set(42, x89);
        vu.set(43, x90);
        vu.set(44, x16);
        vu.set(45, x17);
        vu.set(46, x18);
        vu.set(47, x11);
        vu.set(48, x8);
        vu.set(49, x9);
        vu.set(50, x10);
        vu.set(52, x22);
        vu.set(53, x23);
        vu.set(54, x24);
        vu.set(96, x36);
        vu.set(97, x37);
        vu.set(98, x38);
        vu.set(99, x39);
        vu.set(100, x40);
        vu.set(101, x41);
        vu.set(102, x42);
        vu.set(103, x43);
        vu.set(104, x44);
        vu.set(105, x45);
        vu.set(106, x46);
        vu.set(107, x47);
        vu.set(112, x32);
        vu.set(113, x33);
        vu.set(114, x34);
        vu.set(115, x35);
        vu.set(116, x48);
        vu.set(117, x49);
        vu.set(118, x50);
        vu.set(119, x52);
        vu.set(128, x84);
        vu.set(129, x85);
        vu.set(130, x86);
        slot::dyn(linkjal<0x1391414u>(), fr + 160, 5, 0, 0, 0, 0, 0, 0, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x139141cu);
        tick(8);
        glColor4f(1.0f, 0.0f, 0.0f, 1.0f, xd);
        tick(8);
        iosTransMatrixF(fr + 64, fr + 64, 0.0f, 0.0f, padd(x71, x91), fr, xd);
        slot::iosScaleMatrixV(fr + 64, fr + 64, fr + 176, xd, nd, 0x1391458u);
        n9 = slot::dyn(linkjal<0x139145cu>(), fr + 64, 4, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1391464u);
    }
    return n9;
}

// SCRFuncHorseEscapeFromBossMain (0x1391498)
uint64_t SCRFuncHorseEscapeFromBossMain(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    uint32_t nd{}, p1{}, p2{}, p3{}, p4{}, p5{}, n10{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, n14{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{};
    float xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{};
    int32_t n8{}, n9{}, n11{}, n12{}, n13{}, n15{}, n16{}, n17{};
    uint64_t w1{}, w2{};
    q128 q1{};
    n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13914f8u);
    w1 = vu.hget(2);
    p1 = slot::getSCRDataCtrlWork(n1, fr, x4, nd, 0x1391504u);
    if (n8 == 0)
    {
        r_f0 = x4;
        return sx64(p1);
    }
    p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1391514u);
    p3 = at<int32_t>(p2 + 308);
    p4 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    x5 = at<float>(p4 + 4);
    x6 = at<float>(p4 + 8);
    x7 = at<float>(p4 + 12);
    x8 = at<float>(p3 + 4);
    x9 = at<float>(p3 + 8);
    x10 = at<float>(p3 + 12);
    at<float>(fr) = vx::sub(at<float>(p4), at<float>(p3));
    at<float>(fr + 4) = vx::sub(x5, x8);
    at<float>(fr + 8) = vx::sub(x6, x9);
    at<float>(fr + 12) = vx::sub(x7, x10);
    at<int32_t>(fr + 4) = 0;
    x11 = at<float>(fr);
    x12 = at<float>(fr + 4);
    x13 = at<float>(fr + 8);
    x14 = at<float>(fr + 12);
    x15 = vx::rsqrt(1.0f, vx::add(vx::add(vx::mul(1.0f, vx::mul(x11, x11)), vx::mul(1.0f, vx::mul(x12, x12))), vx::mul(1.0f, vx::mul(x13, x13))));
    at<float>(fr) = vx::mul(x11, x15);
    at<float>(fr + 4) = vx::mul(x12, x15);
    at<float>(fr + 8) = vx::mul(x13, x15);
    at<float>(fr + 12) = x14;
    at<int32_t>(fr + 48) = 0;
    at<float>(fr + 12) = 1.0f;
    tick(8);
    p5 = getPathInfo(p1);
    x16 = g::f32_014688c4;
    slot::iosGetCosf(xmul(x3, 0.017453292f), x17, nd, 0x1391594u);
    n9 = at<int32_t>(p5 + 144);
    if (n9 > 0)
    {
        at<int32_t>(fr + 52) = p5 + 4;
        n10 = 0;
        for (;;)
        {
            tick(32);
            p6 = at<int32_t>(at<int32_t>(fr + 52) + n10);
            n11 = at<int32_t>(at<int32_t>(p5 + n10) + 28);
            if (p6 != 0 && at<int32_t>(p6) != 0)
            {
                n12 = 0;
                for (;;)
                {
                    tick(32);
                    vu.hset(2, w1);
                    n13 = slot::getPointDataByAreaIdx(p1, n12, n11, fr, xd, nd, 0x13915f4u);
                    p7 = at<int32_t>(p2 + 308);
                    x18 = at<float>(n13 + 4);
                    x19 = at<float>(n13 + 8);
                    x20 = at<float>(n13 + 12);
                    x21 = at<float>(p7 + 4);
                    x22 = at<float>(p7 + 8);
                    x23 = at<float>(p7 + 12);
                    p8 = fr + 32;
                    at<float>(p8) = vx::sub(at<float>(n13), at<float>(p7));
                    at<float>(p8 + 4) = vx::sub(x18, x21);
                    at<float>(p8 + 8) = vx::sub(x19, x22);
                    at<float>(p8 + 12) = vx::sub(x20, x23);
                    p9 = fr + 32;
                    x24 = at<float>(p9);
                    x25 = at<float>(p9 + 4);
                    x26 = at<float>(p9 + 8);
                    x27 = vx::sqrt(vx::add(vx::add(vx::mul(1.0f, vx::mul(x24, x24)), vx::mul(1.0f, vx::mul(x25, x25))), vx::mul(1.0f, vx::mul(x26, x26))));
                    at<int32_t>(fr + 36) = 0;
                    p10 = fr + 32;
                    x28 = at<float>(p10);
                    x29 = at<float>(p10 + 4);
                    x30 = at<float>(p10 + 8);
                    x31 = at<float>(p10 + 12);
                    x32 = vx::mul(x29, x29);
                    x33 = vx::mul(x30, x30);
                    x34 = vx::add(vx::mul(1.0f, vx::mul(x28, x28)), vx::mul(1.0f, x32));
                    x35 = vx::add(x34, vx::mul(1.0f, x33));
                    x36 = vx::rsqrt(1.0f, x35);
                    p11 = fr + 32;
                    at<float>(p11) = vx::mul(x28, x36);
                    at<float>(p11 + 4) = vx::mul(x29, x36);
                    at<float>(p11 + 8) = vx::mul(x30, x36);
                    at<float>(p11 + 12) = x31;
                    at<float>(fr + 44) = 1.0f;
                    if (xle(x1, x27))
                    {
                        if (!xle(x27, x2))
                        {
                            n14 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        p12 = fr;
                        x37 = at<float>(p12);
                        x38 = at<float>(p12 + 4);
                        x39 = at<float>(p12 + 8);
                        x40 = at<float>(p12 + 12);
                        p13 = fr + 32;
                        x41 = at<float>(p13 + 12);
                        x42 = vx::add(0.0f, 1.0f);
                        x43 = vx::mul(x38, at<float>(p13 + 4));
                        x44 = vx::mul(x39, at<float>(p13 + 8));
                        x45 = vx::add(vx::add(0.0f, vx::mul(x37, at<float>(p13))), vx::mul(x42, x43));
                        x46 = vx::add(x45, vx::mul(x42, x44));
                        w1 = (uint64_t)(uint32_t)asint(x44) | sx64(asint(x41)) << 32;
                        if (!xle(x17, asfloat((uint32_t)(asint(x46) | 0))))
                        {
                            n14 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        vu.hset(2, w1);
                        tick(8);
                        n15 = GetDebugDispType();
                        if (n15 == 3)
                        {
                            tick(8);
                            glLoadIdentity();
                            tick(8);
                            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
                            vu.set(132, x36);
                            vu.set(20, x37);
                            vu.set(21, x38);
                            vu.set(22, x39);
                            vu.set(23, x40);
                            vu.set(24, x46);
                            vu.set(25, x43);
                            vu.set(26, x44);
                            vu.set(27, x41);
                            vu.set(28, x42);
                            vu.set(29, x32);
                            vu.set(30, x33);
                            vu.set(31, x35);
                            vu.set(128, x45);
                            vu.set(131, x34);
                            slot::dyn(linkjal<0x13916e0u>(), n13, 5, 0, 0, 0, 0, 0, 0, 1.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x13916e8u);
                            w1 = vu.hget(2);
                        }
                        if (!xlt(x27, x16))
                        {
                            n14 = at<int32_t>(p6);
                            goto L_1391704;
                        }
                        q1 = at<q128>(n13);
                        at<q128>(fr + 16) = q1;
                        w1 = q1.hi;
                        x16 = x27;
                    }
                    n14 = at<int32_t>(p6);
L_1391704:;
                    if ((uint32_t)(n12 + 1) >= n14)
                        break;
                    n12 += 1;
                }
                n9 = at<int32_t>(p5 + 144);
            }
            n16 = at<int32_t>(fr + 48);
            at<int32_t>(fr + 48) = n16 + 1;
            if (n16 + 1 >= n9)
                break;
            n10 += 36;
        }
    }
    if (xeq(x16, g::f32_014688c4))
    {
        p14 = fr;
        x47 = at<float>(p14 + 4);
        x48 = at<float>(p14 + 8);
        x49 = at<float>(p14 + 12);
        p15 = fr;
        at<float>(p15) = vx::mul(at<float>(p14), x1);
        at<float>(p15 + 4) = vx::mul(x47, x1);
        at<float>(p15 + 8) = vx::mul(x48, x1);
        at<float>(p15 + 12) = x49;
        p16 = at<int32_t>(p2 + 308);
        p17 = fr;
        x50 = at<float>(p17 + 4);
        x51 = at<float>(p17 + 8);
        x52 = at<float>(p17 + 12);
        x53 = at<float>(p16 + 4);
        x54 = at<float>(p16 + 8);
        at<float>(fr + 16) = vx::add(at<float>(p17), at<float>(p16));
        at<float>(fr + 20) = vx::add(x50, x53);
        at<float>(fr + 24) = vx::add(x51, x54);
        at<float>(fr + 28) = x52;
        at<float>(fr + 28) = 1.0f;
    }
    n17 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    vu.hset(2, w1);
    tick(8);
    w2 = setAttainmentPosAndDirPos(p1, fr + 16, n17, fr, x4);
    r_f0 = x4;
    return w2;
}

// nico_horseBodyExpression (0x13917d8)
int32_t nico_horseBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1391828u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const int32_t n3 = at<int32_t>(p1 + 856);
    const int32_t n4 = at<int32_t>(p1 + 744);
    const float x1 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139182cu, 0x1391830u>()) + 4) >> 18 & 0xfffu);
    const float x2 = fin(x1);
    float x3 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391854u, 0x1391858u>()) + 4) >> 18 & 0xfffu);
    const float x4 = fin(x3);
    float x5 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391874u, 0x1391878u>()) + 4) >> 18 & 0xfffu);
    const float x6 = fin(x5);
    const float x7 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x1391894u, 0x1391898u>()) + 4) >> 18 & 0xfffu);
    const float x8 = fin(x7);
    const float x9 = x4 <= x2 ? x3 : x1;
    const float x10 = x4 <= x2 ? x3 : x1;
    const float x11 = x6 <= x8 ? x5 : x7;
    const float x12 = x2 <= x4 ? x3 : x1;
    const float x13 = x8 <= x6 ? x5 : x7;
    const float x14 = x2 + x4;
    const float x15 = x6 + x8;
    _setRootXYZHPB(n3, n4, p1 + 1136, p1 + 64, p1 + 144, fdiv(x2 + x6 - (x4 + x8), 1e+01f), fdiv(fin(x9) * 4.0f + x6 + x8, 6.0f), (fin(x10) - fin(x11)) * 0.25f + fdiv(fin(x12) * 0.5f - fin(x13), 12.0f), (x4 + x6 - (x2 + x8)) * 1e+01f, (x14 - x15) * 11.0f, 0.0f, fr, xd);
    const float x16 = x6 <= x8 ? x5 : x7;
    const float x17 = x2 <= x4 ? x1 : x3;
    const uint32_t p2 = at<int32_t>(linked<0x1391a10u, 0x1391a14u>());
    at<float>(fr) = x4 - x2;
    const float x18 = at<float>(fr);
    const int32_t n5 = at<int32_t>(p2 + 8);
    slot::_setNodeHPBIllegal(n5, n3, n4, p1 + 1136, 0.0f, fin(x16) * -4e+01f + fin(x17) * 4e+01f, (float)((double)((x8 - x6) * 2e+01f - fin(x18) * 5.0f) * 0.5), fr, xd, nd, 0x1391a8cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391a8cu, 0x1391a9cu>()) + 8), n3, n4, p1 + 1136, x6 * -5.0f, 0.0f, 0.0f, fr, xd, nd, 0x1391abcu);
    const float x19 = x4 <= x2 ? x3 : x1;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391ad4u, 0x1391af4u>()) + 8), n3, n4, p1 + 1136, 0.0f, x6 * 3e+01f - x8 * 4e+01f + x2 * 15.0f + fin(x19) * 3e+01f, 0.0f, fr, xd, nd, 0x1391b28u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391b28u, 0x1391b38u>()) + 8), n3, n4, p1 + 1136, x8 * 5.0f, 0.0f, 0.0f, fr, xd, nd, 0x1391b58u);
    if (x4 > x2)
        x3 = x1;
    const float x20 = x2 - x4;
    const float x21 = x6 - x8;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391b70u, 0x1391b90u>()) + 8), n3, n4, p1 + 1136, 0.0f, x8 * 3e+01f - x6 * 4e+01f + x4 * 15.0f + fin(x3) * 3e+01f, 0.0f, fr, xd, nd, 0x1391bc8u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391bc8u, 0x1391bf4u>()) + 8), n3, n4, p1 + 1136, x20 * -2.0f, (x14 - x15) * 1e+01f, x20 * 1e+01f - x21 * 5.0f, fr, xd, nd, 0x1391c14u);
    const float x22 = x6 <= x8 ? x5 : x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391c2cu, 0x1391c54u>()) + 8), n3, n4, p1 + 1136, x20 * 5.0f, (x4 - x2 * 0.5f) * 2e+01f + fin(x22) * 1e+01f, 0.0f, fr, xd, nd, 0x1391c80u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391c80u, 0x1391ca0u>()) + 8), n3, n4, p1 + 1136, 0.0f, (x2 - x4 * 3.0f) * 1e+01f + x6 * 1e+01f + x8 * 7.0f, 0.0f, fr, xd, nd, 0x1391cd0u);
    if (x6 > x8)
        x5 = x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391ce8u, 0x1391d14u>()) + 8), n3, n4, p1 + 1136, x20 * 5.0f, (x2 - x4 * 0.5f) * 2e+01f + fin(x5) * 1e+01f, 0.0f, fr, xd, nd, 0x1391d3cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391d3cu, 0x1391d5cu>()) + 8), n3, n4, p1 + 1136, 0.0f, (x4 - x2 * 3.0f) * 1e+01f + x8 * 1e+01f + x6 * 7.0f, 0.0f, fr, xd, nd, 0x1391d8cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391d8cu, 0x1391d94u>()) + 8), n3, n4, p1 + 1136, x21 * 2e+01f, (x15 - x14) * 2e+01f, 0.0f, fr, xd, nd, 0x1391db8u);
    float x23{};
    const int32_t n6 = slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x1391db8u, 0x1391dc4u>()) + 8), n3, n4, p1 + 1136, fin(at<float>(fr)) * 2e+01f, x21 * 5.0f, 0.0f, fr + 160, x23, nd, 0x0u);
    r_f0 = x23;
    return n6;
}

// gamecore_sub_01394150 (0x1394150)
int32_t gamecore_sub_01394150(int32_t n1, gptr<S7765> p1, gptr<S0554> p2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    uint32_t n2{}, n3{}, p3{}, nd{}, p4{}, p5{}, p6{};
    int32_t n4{}, n5{}, n6{}, n7{}, n9{}, n10{}, n11{}, n12{};
    uint64_t w1{}, w2{}, w3{};
    x2 = fin(x1);
    n2 = linkhi<0x1394174u>();
    n3 = linkhi<0x139417cu>();
    p3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1394198u);
    p4 = slot::GetCharacterClass(n1, xd, nd, 0x13941a4u);
    p5 = at<int32_t>(p4 + 448);
    if ((p2->u64_01c0 & (1ull << (at<int32_t>(at<int32_t>(linked<0x139417cu, 0x13941a4u>()) + 4) & 0x3fu) | 1ull << (at<int32_t>(at<int32_t>(linked<0x1394174u, 0x13941a8u>()) + 4) & 0x3fu))) == 0ull)
    {
        x3 = (float)asint(at<float>(p5 + 116));
        if (x3 == 0.0f)
        {
            if (!(at<int32_t>(linked<0x13943c0u, 0x13943c8u>()) != at<int32_t>(p4 + 1872)))
            {
                at<int32_t>(p3 + 16868) = 0;
                if (0.052359875f >= x2)
                {
                    if (x2 >= -0.052359875f)
                    {
                        n4 = at<int32_t>(p3 + 16868);
                        goto L_13944b4;
                    }
                    if (!(fin(fabs_(p1->f32_0008)) <= fin(at<float>(at<int32_t>(p3 + 16836)))))
                    {
                        n4 = at<int32_t>(p3 + 16868);
                        goto L_13944b4;
                    }
                    n5 = at<int32_t>(p3 + 16864);
                    if (n5 != 1)
                    {
                        n6 = 2;
                        goto L_13944a8;
                    }
                    x4 = at<float>(p3 + 16872);
                    if (fin(x4) >= 2.0f)
                    {
                        at<int32_t>(p3 + 16872) = 0;
                        n6 = 2;
                        goto L_13944ac;
                    }
                    at<int32_t>(p3 + 16868) = n5;
                }
                else
                {
                    if (!(fin(fabs_(p1->f32_0008)) <= fin(at<float>(at<int32_t>(p3 + 16836)))))
                    {
                        n4 = at<int32_t>(p3 + 16868);
                        goto L_13944b4;
                    }
                    n7 = at<int32_t>(p3 + 16864);
                    if (n7 != 2)
                    {
                        n6 = 1;
                        goto L_13944a8;
                    }
                    x4 = at<float>(p3 + 16872);
                    if (fin(x4) >= 2.0f)
                    {
                        at<int32_t>(p3 + 16872) = 0;
                        n6 = 1;
                        goto L_13944ac;
                    }
                    at<int32_t>(p3 + 16868) = n7;
                }
                at<float>(p3 + 16872) = fin(x4) + fin(g::f32_014657d0);
                goto L_13944b0;
L_13944a8:;
                at<int32_t>(p3 + 16872) = 0;
L_13944ac:;
                at<int32_t>(p3 + 16868) = n6;
L_13944b0:;
                n4 = at<int32_t>(p3 + 16868);
L_13944b4:;
                if (n4 != 1)
                {
                    if (n4 != 2)
                        goto L_1394544;
                    w1 = p2->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(n2 + linklo<0x13944f8u>()) + 4) & 0x3fu);
                    p2->u64_01c0 = w1;
                    p6 = at<int32_t>(n3 + linklo<0x1394520u>());
                    x5 = -1.0f;
                }
                else
                {
                    w1 = p2->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(n3 + linklo<0x13944c0u>()) + 4) & 0x3fu);
                    p2->u64_01c0 = w1;
                    p6 = at<int32_t>(n2 + linklo<0x13944e8u>());
                    x5 = 1.0f;
                }
                p2->u64_01c0 = w1 & ~(1ull << (at<int32_t>(p6 + 4) & 0x3fu) | 0ull);
                p1->f32_0008 = x5;
                r_f0 = x5;
                return 1;
            }
        }
        else
        {
            x6 = calcProgRotRatio(x1, x3 * 0.017453292f, g::f32_014657e0, fin(at<float>(p4 + 1836)) * 0.017453292f, at<float>(p5 + 120));
            x7 = fin(x6);
            if (x7 != 0.0f)
            {
                at<int32_t>(p3 + 16868) = 0;
                if (0.008726646f >= x2)
                {
                    x5 = -0.008726646f;
                    if (x2 >= x5)
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    x8 = p1->f32_0008;
                    x5 = at<float>(at<int32_t>(p3 + 16836));
                    if (fin(fabs_(x8)) > fin(x5))
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    x5 = -x6;
                    if (fin(x5) > fin(x8))
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    n10 = at<int32_t>(p3 + 16864);
                    if (n10 != 1)
                    {
                        n11 = 2;
                        goto L_1394318;
                    }
                    x9 = at<float>(p3 + 16872);
                    if (fin(x9) >= 2.0f)
                    {
                        at<int32_t>(p3 + 16872) = 0;
                        n11 = 2;
                        x5 = 2.0f;
                        goto L_139431c;
                    }
                    at<int32_t>(p3 + 16868) = n10;
                }
                else
                {
                    x10 = p1->f32_0008;
                    x5 = at<float>(at<int32_t>(p3 + 16836));
                    if (fin(fabs_(x10)) > fin(x5))
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    if (fin(x10) > x7)
                    {
                        n9 = at<int32_t>(p3 + 16868);
                        goto L_1394324;
                    }
                    n12 = at<int32_t>(p3 + 16864);
                    if (n12 != 2)
                    {
                        n11 = 1;
                        goto L_1394318;
                    }
                    x9 = at<float>(p3 + 16872);
                    if (fin(x9) >= 2.0f)
                    {
                        at<int32_t>(p3 + 16872) = 0;
                        n11 = 1;
                        x5 = 2.0f;
                        goto L_139431c;
                    }
                    at<int32_t>(p3 + 16868) = n12;
                }
                x5 = fin(x9) + fin(g::f32_014657d0);
                at<float>(p3 + 16872) = x5;
                goto L_1394320;
L_1394318:;
                at<int32_t>(p3 + 16872) = 0;
L_139431c:;
                at<int32_t>(p3 + 16868) = n11;
L_1394320:;
                n9 = at<int32_t>(p3 + 16868);
L_1394324:;
                if (n9 != 1)
                {
                    if (n9 != 2)
                    {
                        r_f0 = x5;
                        return 1;
                    }
                    x5 = -x6;
                    w2 = p2->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(n2 + linklo<0x1394378u>()) + 4) & 0x3fu);
                    p2->u64_01c0 = w2;
                    p2->u64_01c0 = w2 & ~(1ull << (at<int32_t>(at<int32_t>(n3 + linklo<0x1394398u>()) + 4) & 0x3fu) | 0ull);
                    p1->f32_0008 = x5;
                }
                else
                {
                    w3 = p2->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(n3 + linklo<0x1394330u>()) + 4) & 0x3fu);
                    p2->u64_01c0 = w3;
                    p2->u64_01c0 = w3 & ~(1ull << (at<int32_t>(at<int32_t>(n2 + linklo<0x139434cu>()) + 4) & 0x3fu) | 0ull);
                    p1->f32_0008 = x6;
                }
                r_f0 = x5;
                return 1;
            }
        }
    }
L_1394544:;
    x5 = g::f32_01468908;
    at<float>(p3 + 16932) = x5;
    r_f0 = x5;
    return 0;
}

// gamecore_sub_01394580 (0x1394580)
int32_t gamecore_sub_01394580(int32_t n1, gptr<S7766> p1, gptr<S7767> p2, int32_t n2, int32_t n3, int32_t n4, gptr<S0554> p3, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w9 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w10 = static_cast<uint64_t>(vu.hget(15));
    float x2 = vu.get(115);
    const uint32_t fr = sp - 208;
    float x3{}, xd{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{};
    uint32_t nd{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, n8{}, p10{}, p11{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    int32_t n6{}, n7{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint64_t w11{}, w12{}, w13{}, w14{}, w15{};
    x3 = fin(x2);
    at<int32_t>(fr + 96) = n4;
    at<int32_t>(fr + 100) = n5;
    p4 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13945dcu);
    p5 = slot::GetCharacterClass(n1, xd, nd, 0x13945e8u);
    p6 = slot::GetLayoutClass(n1, fr, x4, nd, 0x13945f4u);
    if (n3 == 0)
    {
        if (n2 == 0)
            goto L_13949c8;
        q1 = p1->q_0040;
        at<q128>(fr) = q1;
        vu.hset(2, q1.hi);
        n6 = GetGeometryPointerSurfacePlane(p1, fr);
        w4 = vu.hget(9);
        w6 = vu.hget(11);
        w1 = q1.hi;
    }
    else
    {
        q2 = p2->q_0000;
        at<q128>(fr) = q2;
        n6 = (uint32_t)p2 + 16;
        w1 = q2.hi;
    }
    x5 = at<float>(p5 + 1024);
    vu.hset(2, w1);
    x6 = GetPlaneSlopeDegree(n6, fr);
    x4 = fabs_(x6);
    if (fin(x5) * 57.295776f > fin(x4))
    {
        n7 = 0;
        goto L_13949cc;
    }
    p7 = at<int32_t>(p6 + 308);
    p8 = fr;
    x7 = vusub(fin(at<float>(p7)), fin(at<float>(p8)));
    x8 = vusub(fin(at<float>(p7 + 4)), fin(at<float>(p8 + 4)));
    x9 = vusub(fin(at<float>(p7 + 8)), fin(at<float>(p8 + 8)));
    x10 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x7, x7)), vumul(1.0f, vumul(x8, x8))), vumul(1.0f, vumul(x9, x9))));
    q3 = at<q128>(n6);
    at<q128>(fr + 16) = q3;
    at<int32_t>(fr + 20) = 0;
    x11 = fin(at<float>(fr + 16));
    x12 = fin(at<float>(fr + 20));
    x13 = fin(at<float>(fr + 24));
    x14 = at<float>(fr + 28);
    x15 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x11, x11)), vumul(1.0f, vumul(x12, x12))), vumul(1.0f, vumul(x13, x13))));
    at<float>(fr + 16) = vumul(x11, x15);
    at<float>(fr + 20) = vumul(x12, x15);
    at<float>(fr + 24) = vumul(x13, x15);
    at<float>(fr + 28) = x14;
    x16 = vuadd(0.0f, 1.0f);
    x17 = vuadd(0.0f, 1.0f);
    x18 = vuadd(0.0f, 1.0f);
    x19 = fin(at<float>(p5 + 1148));
    x20 = vumul(fin(at<float>(p5 + 1140)), x18);
    x21 = vumul(fin(at<float>(p5 + 1144)), x16);
    x22 = vumul(fin(at<float>(p5 + 1136)), x17);
    x23 = vuadd(x20, vumul(0.0f, 0.0f));
    x24 = vuadd(x21, vumul(0.0f, 0.0f));
    x25 = vuadd(x22, vumul(0.0f, 0.0f));
    x26 = vuadd(x20, vumul(x23, x16));
    x27 = vuadd(x21, vumul(x24, x17));
    x28 = vuadd(x22, vumul(x25, x18));
    x29 = vumul(x23, x26);
    x30 = vumul(x24, x27);
    x31 = vumul(x25, x28);
    x32 = vumul(x24, x28);
    x33 = vumul(x25, x26);
    x34 = vumul(x23, x27);
    at<float>(fr + 32) = vusub(x16, vuadd(vumul(x30, x18), vumul(x29, x16)));
    at<float>(fr + 36) = vusub(x33, vumul(x27, x19));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x32, vumul(x26, x19)), x17), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x33, vumul(x27, x19)), x18), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x17, vuadd(vumul(x31, x16), vumul(x30, x17)));
    at<float>(fr + 56) = vusub(x34, vumul(x28, x19));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x32, vumul(x26, x19));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x34, vumul(x28, x19)), x16), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x18, vuadd(vumul(x29, x17), vumul(x31, x18)));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    x35 = vusub(0.0f, 1.0f);
    x36 = vumul(fin(at<float>(fr + 80)), x35);
    x37 = vumul(fin(at<float>(fr + 84)), x35);
    x38 = vumul(fin(at<float>(fr + 88)), x35);
    x39 = vusub(x3, x3);
    q4 = at<q128>(fr + 32);
    q5 = at<q128>(fr + 48);
    q6 = at<q128>(fr + 64);
    w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    w12 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    w13 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    w7 = q4.lo >> 32 | q5.lo >> 32 << 32;
    w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    w8 = q4.hi >> 32 | q5.hi >> 32 << 32;
    w3 = (uint64_t)(uint32_t)q6.lo | w11 << 32;
    w4 = q6.lo >> 32 | w11 >> 32 << 32;
    w5 = (uint64_t)(uint32_t)q6.hi | w12 << 32;
    w6 = q6.hi >> 32 | w12 >> 32 << 32;
    x40 = asfloat((uint32_t)w13);
    x41 = asfloat((uint32_t)(w13 >> 32));
    x42 = asfloat((uint32_t)w3);
    x43 = asfloat((uint32_t)(w3 >> 32));
    x44 = asfloat((uint32_t)w7);
    x45 = asfloat((uint32_t)(w7 >> 32));
    x46 = asfloat((uint32_t)w4);
    x47 = asfloat((uint32_t)(w4 >> 32));
    x48 = asfloat((uint32_t)w14);
    x49 = asfloat((uint32_t)(w14 >> 32));
    x50 = asfloat((uint32_t)w5);
    x51 = asfloat((uint32_t)(w5 >> 32));
    x52 = vuadd(vuadd(vuadd(vumul(fin(x43), x36), vumul(fin(x47), x37)), vumul(fin(x51), x38)), vumul(1.0f, x39));
    at<float>(fr + 32) = x40;
    at<float>(fr + 36) = x41;
    at<float>(fr + 40) = x42;
    at<float>(fr + 44) = x43;
    at<float>(fr + 48) = x44;
    at<float>(fr + 52) = x45;
    at<float>(fr + 56) = x46;
    at<float>(fr + 60) = x47;
    at<float>(fr + 64) = x48;
    at<float>(fr + 68) = x49;
    at<float>(fr + 72) = x50;
    at<float>(fr + 76) = x51;
    at<float>(fr + 80) = vuadd(vuadd(vuadd(vumul(fin(x40), x36), vumul(fin(x44), x37)), vumul(fin(x48), x38)), vumul(0.0f, x39));
    at<float>(fr + 84) = vuadd(vuadd(vuadd(vumul(fin(x41), x36), vumul(fin(x45), x37)), vumul(fin(x49), x38)), vumul(0.0f, x39));
    at<float>(fr + 88) = vuadd(vuadd(vuadd(vumul(fin(x42), x36), vumul(fin(x46), x37)), vumul(fin(x50), x38)), vumul(0.0f, x39));
    at<float>(fr + 92) = vuadd(vusub(x52, x52), 1.0f);
    x53 = fin(at<float>(fr + 16));
    x54 = fin(at<float>(fr + 20));
    x55 = fin(at<float>(fr + 24));
    x56 = fin(at<float>(fr + 28));
    x57 = at<float>(fr + 36);
    x58 = at<float>(fr + 40);
    x59 = at<float>(fr + 44);
    x60 = at<float>(fr + 52);
    x61 = at<float>(fr + 56);
    x62 = at<float>(fr + 60);
    x63 = at<float>(fr + 68);
    x64 = at<float>(fr + 72);
    x65 = at<float>(fr + 76);
    x66 = at<float>(fr + 84);
    x67 = at<float>(fr + 88);
    x68 = at<float>(fr + 92);
    at<float>(fr + 16) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 32)), x53), vumul(fin(at<float>(fr + 48)), x54)), vumul(fin(at<float>(fr + 64)), x55)), vumul(fin(at<float>(fr + 80)), x56));
    at<float>(fr + 20) = vuadd(vuadd(vuadd(vumul(fin(x57), x53), vumul(fin(x60), x54)), vumul(fin(x63), x55)), vumul(fin(x66), x56));
    at<float>(fr + 24) = vuadd(vuadd(vuadd(vumul(fin(x58), x53), vumul(fin(x61), x54)), vumul(fin(x64), x55)), vumul(fin(x67), x56));
    at<float>(fr + 28) = vuadd(vuadd(vuadd(vumul(fin(x59), x53), vumul(fin(x62), x54)), vumul(fin(x65), x55)), vumul(fin(x68), x56));
    x69 = at<float>(fr + 16);
    x70 = at<float>(fr + 24);
    vu.hset(4, q3.hi);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w4);
    vu.hset(15, w6);
    slot::iosGetATan2fExact(x69, x70, fr, x4, nd, 0x13947e4u);
    at<float>(at<int32_t>(sp)) = x10;
    at<float>(at<int32_t>(sp + 8)) = x4;
    if (x10 < fin(x1))
    {
        at<int32_t>(p4 + 16868) = 0;
        p9 = at<int32_t>(fr + 100);
        if (p9 != 0)
        {
            n8 = at<int32_t>(p9 + 4);
            n9 = n8 & 0x3ffffu;
            p10 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 + 4 - n9));
            if (p10 != 0 && p10 != g::i32_001e0ed4)
                n10 = at<int32_t>(p10 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
            else
                n10 = 0;
            if (n10 == at<int32_t>(linked<0x139486cu, 0x1394870u>()))
                goto L_139489c;
        }
        x71 = at<float>(at<int32_t>(fr + 96) + 8);
        if (!(fin(fabs_(x71)) <= fin(at<float>(at<int32_t>(p4 + 16836)))))
        {
            n11 = 0.0f >= fin(x71) ? 2 : 1;
            at<float>(p4 + 16872) = 0.0f;
            at<int32_t>(p4 + 16868) = n11;
            x4 = 0.0f;
            goto L_139494c;
        }
L_139489c:;
        n12 = at<int32_t>(p4 + 16864);
        if (0.0f > fin(x4))
        {
            if (n12 != 1)
            {
                n13 = 2;
                goto L_1394918;
            }
            x72 = at<float>(p4 + 16872);
            if (fin(x72) >= 2.0f)
            {
                at<int32_t>(p4 + 16872) = 0;
                n13 = 2;
                x4 = 2.0f;
                goto L_139491c;
            }
            at<int32_t>(p4 + 16868) = n12;
        }
        else
        {
            if (n12 != 2)
            {
                n13 = 1;
                goto L_1394918;
            }
            x72 = at<float>(p4 + 16872);
            if (fin(x72) >= 2.0f)
            {
                at<int32_t>(p4 + 16872) = 0;
                n13 = 1;
                x4 = 2.0f;
                goto L_139491c;
            }
            at<int32_t>(p4 + 16868) = n12;
        }
        x4 = fin(x72) + fin(g::f32_014657d0);
        at<float>(p4 + 16872) = x4;
        goto L_1394920;
L_1394918:;
        at<int32_t>(p4 + 16872) = 0;
        x4 = 0.0f;
L_139491c:;
        at<int32_t>(p4 + 16868) = n13;
L_1394920:;
        at<int32_t>(at<int32_t>(fr + 96) + 8) = 0;
L_139494c:;
        if (at<int32_t>(p4 + 16868) != 1)
        {
            w15 = p3->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(linked<0x1394958u, 0x139498cu>()) + 4) & 0x3fu);
            p3->u64_01c0 = w15;
            p11 = at<int32_t>(linked<0x1394994u, 0x13949a8u>());
        }
        else
        {
            w15 = p3->u64_01c0 | 1ull << (at<int32_t>(at<int32_t>(linked<0x139495cu, 0x1394964u>()) + 4) & 0x3fu);
            p3->u64_01c0 = w15;
            p11 = at<int32_t>(linked<0x139496cu, 0x1394984u>());
        }
        p3->u64_01c0 = w15 & ~(1ull << (at<int32_t>(p11 + 4) & 0x3fu) | 0ull);
        w2 = q3.hi;
        w9 = w4;
        w10 = w6;
        n7 = 1;
        goto L_13949cc;
    }
    w2 = q3.hi;
    w9 = w4;
    w10 = w6;
L_13949c8:;
    n7 = 0;
L_13949cc:;
    vu.hset(2, w1);
    vu.hset(4, w2);
    vu.hset(8, w3);
    vu.hset(9, w4);
    vu.hset(10, w5);
    vu.hset(11, w6);
    vu.hset(12, w7);
    vu.hset(13, w8);
    vu.hset(14, w9);
    vu.hset(15, w10);
    r_f0 = x4;
    return n7;
}

// gamecore_sub_01394A08 (0x1394a08)
int32_t gamecore_sub_01394A08(int32_t n1, gptr<S5464> p1, gptr<S7768> p2, int32_t n2, int32_t n3, gptr<S7769> p3, gptr<S7765> p4, gptr<S0554> p5, float x1, float x2, float x3, float x4, float x5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{};
    float xd{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    bool b1{};
    at<int32_t>(fr + 24) = n3;
    p6 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1394a84u);
    n4 = slot::GetCharacterClass(n1, xd, nd, 0x1394a90u);
    p3->i32_0000 = 0;
    at<int32_t>(fr + 28) = n4;
    x6 = at<float>(at<int32_t>(fr + 28) + 1024);
    n5 = at<int32_t>(fr + 24) == 0 ? 1 : n2;
    x7 = GetPlaneSlopeDegree(p1, fr);
    x8 = fabs_(x7);
    if (fin(x6) * 57.295776f > fin(x8))
    {
        r_f0 = x8;
        return 0;
    }
    x9 = n5 == 0 ? at<float>(at<int32_t>(p6 + 16836) + 4) : 0.0f;
    x10 = fin(x9);
    gamecore_sub_01395BC8(n1, fr + 16, fr + 20, p2, p1, fr, xd);
    x11 = fin(at<float>(fr + 20));
    if (0.0f > x11)
    {
        x8 = x10 * 0.017453292f;
        x12 = x11 + (1.5707963f - x8);
    }
    else
    {
        x8 = x10 * 0.017453292f;
        x12 = x11 - (1.5707963f - x8);
    }
    x13 = at<float>(fr + 16);
    x14 = fin(x13);
    at<float>(at<int32_t>(sp)) = x13;
    at<float>(at<int32_t>(sp + 8)) = x12;
    if (n5 != 0)
        n6 = 0;
    else
    {
        if (x14 >= fin(x5))
        {
            if (!(0.29999998f <= fin(at<float>(p6 + 16840))))
            {
                x15 = fin(at<float>(fr + 20));
                if (x14 > fin(x3))
                {
                    n6 = 0;
                    x8 = 0.29999998f;
                    goto L_1394d8c;
                }
                x16 = fin(x4) * 0.017453292f;
                x17 = x16 + -3.1415925f;
                if (x15 <= x17)
                    x8 = 0.017453292f;
                else
                {
                    x8 = 3.1415925f - x16;
                    if (x8 > x15)
                    {
                        n6 = 0;
                        goto L_1394d8c;
                    }
                }
                w1 = p5->u64_01c0;
                if (((uint32_t)(w1 >> at<int32_t>(at<int32_t>(linkhi<0x1394cacu>() + linklo<0x1394cd0u>()) + 4) & 0x3fu) & 1) == 0)
                {
                    if (((uint32_t)(w1 >> at<int32_t>(at<int32_t>(linked<0x1394cf0u, 0x1394cf4u>()) + 4) & 0x3fu) & 1) != 0)
                    {
                        n7 = 0;
                        goto L_1394d54;
                    }
                    x18 = p4->f32_0008;
                    x8 = at<float>(at<int32_t>(p6 + 16836));
                    if (fin(fabs_(x18)) > fin(x8))
                    {
                        b1 = 0.0f <= fin(x18);
                        x8 = 0.0f;
                    }
                    else
                        b1 = x17 <= x15;
                    if (!b1)
                    {
                        n7 = 0;
                        goto L_1394d54;
                    }
                }
                n7 = 1;
L_1394d54:;
                if (n7 == 0)
                    p7 = at<int32_t>(linked<0x1394d68u, 0x1394d70u>());
                else
                    p7 = at<int32_t>(linked<0x1394d58u, 0x1394d64u>());
                w2 = w1 | 1ull << (at<int32_t>(p7 + 4) & 0x3fu);
                goto L_1394d84;
            }
            x8 = 0.29999998f;
        }
        w3 = p5->u64_01c0;
        if (((uint32_t)(w3 >> at<int32_t>(at<int32_t>(linkhi<0x1394b84u>() + linklo<0x1394ba8u>()) + 4) & 0x3fu) & 1) != 0)
            n8 = 1;
        else if (((uint32_t)(w3 >> at<int32_t>(at<int32_t>(linked<0x1394bc8u, 0x1394bccu>()) + 4) & 0x3fu) & 1) != 0)
            n8 = 0;
        else
        {
            x19 = p4->f32_0008;
            x20 = at<float>(fr + 20);
            if (!(fin(fabs_(x19)) <= fin(at<float>(at<int32_t>(p6 + 16836)))))
            {
                if (0.0f <= fin(x19))
                {
                    n8 = 1;
                    x8 = 0.0f;
                }
                else
                {
                    n8 = 0;
                    x8 = 0.0f;
                }
            }
            else if (0.0f < fin(x20))
            {
                n8 = 1;
                x8 = 0.0f;
            }
            else
            {
                n8 = 0;
                x8 = 0.0f;
            }
        }
        if (n8 == 0)
            w2 = w3 | 1ull << (at<int32_t>(at<int32_t>(linked<0x1394c58u, 0x1394c60u>()) + 4) & 0x3fu);
        else
            w2 = w3 | 1ull << (at<int32_t>(at<int32_t>(linked<0x1394c38u, 0x1394c40u>()) + 4) & 0x3fu);
L_1394d84:;
        p5->u64_01c0 = w2;
        p3->i32_0000 = 1;
        n6 = 1;
    }
L_1394d8c:;
    if (x14 <= fin(x1))
    {
        if (n6 != 0)
        {
            p8 = at<int32_t>(fr + 28);
            goto L_1394e1c;
        }
        if (n5 != 0 || x14 > fin(x2))
            n6 = 1;
        else
        {
            x8 = fin(at<float>(at<int32_t>(p6 + 16836) + 152)) * 0.017453292f;
            if (x8 >= x12)
            {
                x8 = -x8;
                if (x12 >= x8)
                {
                    n6 = 1;
                    goto L_1394e14;
                }
                p9 = at<int32_t>(linked<0x1394df0u, 0x1394df8u>());
                w4 = p5->u64_01c0;
            }
            else
            {
                p9 = at<int32_t>(linked<0x1394dd8u, 0x1394de4u>());
                w4 = p5->u64_01c0;
            }
            p5->u64_01c0 = w4 | 1ull << (at<int32_t>(p9 + 4) & 0x3fu);
            p3->i32_0000 = 1;
            n6 = 1;
        }
    }
L_1394e14:;
    if (n6 == 0)
        goto L_1394eb0;
    p8 = at<int32_t>(fr + 28);
L_1394e1c:;
    x21 = fin(at<float>(p8 + 1136));
    x22 = fin(at<float>(p8 + 1140));
    x23 = fin(at<float>(p8 + 1144));
    x24 = fin(at<float>(p8 + 1148));
    x25 = vuadd(1.0f, 1.0f);
    p10 = fr;
    at<float>(p10) = vumul(vusub(vumul(x23, x21), vumul(x24, x22)), x25);
    at<float>(p10 + 4) = vumul(vuadd(vumul(x23, x22), vumul(x21, x24)), x25);
    at<float>(p10 + 8) = vuadd(vumul(vusub(vusub(0.0f, vumul(x21, x21)), vumul(x22, x22)), x25), 1.0f);
    at<float>(p10 + 12) = vusub(1.0f, 1.0f);
    at<int32_t>(fr + 4) = 0;
    p11 = fr;
    x26 = fin(at<float>(p11));
    x27 = fin(at<float>(p11 + 4));
    x28 = fin(at<float>(p11 + 8));
    x29 = at<float>(p11 + 12);
    x30 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x26, x26)), vumul(1.0f, vumul(x27, x27))), vumul(1.0f, vumul(x28, x28))));
    p12 = fr;
    at<float>(p12) = vumul(x26, x30);
    at<float>(p12 + 4) = vumul(x27, x30);
    at<float>(p12 + 8) = vumul(x28, x30);
    at<float>(p12 + 12) = x29;
    slot::iosGetATan2fExact(at<float>(fr), at<float>(fr + 8), fr, x31, nd, 0x1394e90u);
    x32 = adjustAnglePI(fin(x31) + x12);
    at<float>(p6 + 16932) = x32;
    gamecore_sub_01394150(n1, p4, p5, x12, fr, x8);
L_1394eb0:;
    if (at<int32_t>(fr + 24) != 0)
    {
        r_f0 = x8;
        return n6;
    }
    x8 = g::f32_0146890c;
    at<float>(p6 + 16932) = x8;
    r_f0 = x8;
    return n6;
}

// SCRFuncHorseStandRundmSendkey (0x1395418)
uint64_t SCRFuncHorseStandRundmSendkey(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 112;
    float x5{}, x6{}, x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{};
    uint32_t nd{}, p1{}, p2{}, p3{}, n5{}, p4{}, n8{}, p5{};
    int32_t n3{}, n4{}, n6{}, n7{};
    uint64_t w2{}, w1{};
    x5 = fin(x2);
    x6 = fin(x1);
    x7 = fin(x4);
    x8 = fin(x3);
    p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1395460u);
    n3 = slot::execCondition(n1, n2, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1395470u);
    if (n3 == 0)
    {
        at<int32_t>(p1 + 16964) = 0;
        return sx64(n3);
    }
    p2 = slot::GetCharacterClass(n1, xd, nd, 0x1395480u);
    n4 = at<int32_t>(p1 + 16964);
    if (n4 != 0)
    {
        if (n4 != 1)
        {
            if (n4 != 2)
            {
                if (n4 != 3)
                {
                    if (n4 != 4)
                    {
                        x9 = x8 - x7;
                        goto L_13955cc;
                    }
                    if (at<int32_t>(linked<0x1395580u, 0x1395588u>()) == at<int32_t>(p2 + 448))
                        goto L_13955c8;
                    if (at<int32_t>(at<int32_t>(linked<0x1395590u, 0x1395594u>()) + 4) == 0)
                        return sx64(linkhi<0x1395590u>());
                    p3 = at<int32_t>(linked<0x13955a0u, 0x13955a8u>());
                    w2 = at<uint64_t>(p1 + 16904);
                }
                else
                {
                    if (at<int32_t>(linked<0x1395548u, 0x1395550u>()) == at<int32_t>(p2 + 448))
                        goto L_13955c8;
                    if (at<int32_t>(at<int32_t>(linked<0x1395558u, 0x139555cu>()) + 4) == 0)
                        return sx64(linkhi<0x1395558u>());
                    p3 = at<int32_t>(linked<0x1395568u, 0x1395574u>());
                    w2 = at<uint64_t>(p1 + 16904);
                }
            }
            else
            {
                if (at<int32_t>(linked<0x1395510u, 0x1395518u>()) == at<int32_t>(p2 + 448))
                    goto L_13955c8;
                if (at<int32_t>(at<int32_t>(linked<0x1395520u, 0x1395524u>()) + 4) == 0)
                    return sx64(linkhi<0x1395520u>());
                p3 = at<int32_t>(linked<0x1395530u, 0x139553cu>());
                w2 = at<uint64_t>(p1 + 16904);
            }
        }
        else
        {
            if (at<int32_t>(linked<0x13954d4u, 0x13954dcu>()) == at<int32_t>(p2 + 448))
                goto L_13955c8;
            if (at<int32_t>(at<int32_t>(linked<0x13954e4u, 0x13954e8u>()) + 4) == 0)
                return sx64(linkhi<0x13954e4u>());
            p3 = at<int32_t>(linked<0x13954f4u, 0x1395500u>());
            w2 = at<uint64_t>(p1 + 16904);
        }
        w1 = 1ull << (at<int32_t>(p3 + 4) & 0x3fu);
        at<uint64_t>(p1 + 16904) = w2 | w1;
        return w1;
    }
    if (!(at<int32_t>(linked<0x139548cu, 0x1395494u>()) == at<int32_t>(p2 + 448)))
    {
        n5 = at<int32_t>(at<int32_t>(linked<0x139549cu, 0x13954a0u>()) + 4);
        if (n5 == 0)
            return 1ull;
        w1 = 1ull << (n5 & 0x3fu);
        at<uint64_t>(p1 + 16904) = at<uint64_t>(p1 + 16904) | w1;
        return w1;
    }
L_13955c8:;
    x9 = x8 - x7;
L_13955cc:;
    if (x9 >= 0.0f)
    {
        if (0.0f < x9)
        {
            slot::iosGetRandom(x10, nd, 0x1395728u);
            x11 = fin(x10);
            x12 = x6 + x5 + x8 + x7 + x9;
            at<float>(fr + 16) = fdiv(x9, x12);
            at<float>(fr) = fdiv(x6, x12);
            at<float>(fr + 4) = fdiv(x5, x12);
            at<float>(fr + 8) = fdiv(x8, x12);
            at<float>(fr + 12) = fdiv(x7, x12);
            x13 = 0.0f;
            x14 = at<float>(fr);
            p4 = fr;
            n6 = 0;
            for (;;)
            {
                tick(32);
                x15 = x13 + fin(x14);
                if (x11 <= x15)
                    goto L_1395718;
                if (n6 + 1 >= 5)
                    break;
                x13 = x15;
                x14 = at<float>(p4 + 4);
                p4 += 4;
                n6 += 1;
            }
            n6 = 0;
            goto L_13957c8;
        }
        slot::iosGetRandom(x16, nd, 0x13956a4u);
        x17 = fin(x16);
        x18 = x6 + x5 + x8 + x7 + 0.0f;
        at<float>(fr) = fdiv(x6, x18);
        at<float>(fr + 4) = fdiv(x5, x18);
        at<float>(fr + 8) = fdiv(x8, x18);
        at<float>(fr + 12) = fdiv(x7, x18);
        at<float>(fr + 16) = fdiv(0.0f, x18);
        n7 = 0;
        x19 = 0.0f;
        for (;;)
        {
            tick(32);
            n8 = n7 << 2;
            if (n7 >= 5)
            {
                n7 = 0;
                break;
            }
            x19 = x19 + fin(at<float>(fr + n8));
            if (x17 <= x19)
                break;
            n7 += 1;
        }
        at<int32_t>(p1 + 16964) = n7;
        return sx64(n8);
    }
    slot::iosGetRandom(x20, nd, 0x13955e4u);
    x21 = fin(x20);
    x22 = x7 - x8;
    x23 = x6 + x5 + x8 + x7 + x22;
    at<float>(fr + 16) = fdiv(x22, x23);
    at<float>(fr) = fdiv(x6, x23);
    at<float>(fr + 4) = fdiv(x5, x23);
    at<float>(fr + 8) = fdiv(x8, x23);
    at<float>(fr + 12) = fdiv(x7, x23);
    x24 = 0.0f;
    x25 = at<float>(fr);
    p5 = fr;
    n6 = 0;
    for (;;)
    {
        tick(32);
        x26 = x24 + fin(x25);
        if (x21 <= x26)
            goto L_1395718;
        if (n6 + 1 >= 5)
            break;
        x24 = x26;
        x25 = at<float>(p5 + 4);
        p5 += 4;
        n6 += 1;
    }
    n6 = 0;
    goto L_13957c8;
L_1395718:;
L_13957c8:;
    at<int32_t>(p1 + 16964) = n6;
    return sx64(n6);
}

// gamecore_sub_01395960 (0x1395960)
int32_t gamecore_sub_01395960(int32_t n1, uint32_t p1, gptr<S7770> p2, gptr<S1105> p3, uint32_t n2, uint32_t n3, int32_t n4, gptr<S7765> p4, float x1, float x2, float x3, float x4, float x5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 192;
    at<int32_t>(fr + 36) = n1;
    at<int32_t>(fr + 32) = 0;
    const uint32_t p5 = at<int32_t>(sp);
    const float x6 = p4->f32_0008;
    const int32_t n5 = at<int32_t>(sp + 16);
    const int32_t n6 = at<int32_t>(sp + 8);
    at<uint64_t>(fr + 40) = at<uint64_t>(p5 + 448);
    uint32_t n7{};
    float xd{};
    if (n3 == 0)
    {
        if (n2 == 0)
            n7 = 0;
        else
        {
            q128 q1 = at<q128>(p1 + 64);
            at<q128>(fr + 16) = q1;
            vu.hset(2, q1.hi);
            const int32_t n8 = GetGeometryPointerSurfacePlane(p1, fr);
            const int32_t n9 = at<int32_t>(fr + 36);
            at<int32_t>(fr) = n6;
            at<int32_t>(fr + 8) = n5;
            const int32_t n10 = gamecore_sub_01394A08(n9, n8, fr + 16, 0, (int32_t)((n2 ^ 1) == 0), fr + 32, p4, p5, x1, x2, x3, x4, x5, fr, xd);
            n7 = n10;
        }
    }
    else
    {
        q128 q2 = p2->q_0000;
        at<q128>(fr + 16) = q2;
        at<int32_t>(fr) = n6;
        at<int32_t>(fr + 8) = n5;
        vu.hset(2, q2.hi);
        const int32_t n11 = gamecore_sub_01394A08(n1, (uint32_t)p2 + 16, fr + 16, 0, (int32_t)((n3 ^ 1) == 0), fr + 32, p4, p5, x1, x2, x3, x4, x5, fr, xd);
        n7 = n11;
    }
    if (at<int32_t>(fr + 32) != 0)
        return 1;
    if (n4 == 0)
        return (int32_t)(n7 != 0);
    uint32_t nd{};
    const uint64_t w1 = slot::nico_GetGeometryPointerAttr(p3, fr, xd, nd, 0x1395ab4u);
    if ((w1 & 0xf80000000ull) != 0x300000000ull)
    {
        const uint64_t w2 = slot::nico_GetGeometryPointerAttr(p3, fr, xd, nd, 0x1395ad0u);
        if ((w2 & 0xf80000000ull) != 0x500000000ull)
            return (int32_t)(n7 != 0);
    }
    const uint64_t w3 = at<uint64_t>(p5 + 448);
    const float x7 = p4->f32_0008;
    const uint64_t w4 = slot::nico_GetGeometryPointerAttr(p3, fr, xd, nd, 0x1395af4u);
    at<uint64_t>(p5 + 448) = at<uint64_t>(fr + 40);
    p4->f32_0008 = x6;
    q128 q3 = p3->q_0040;
    at<q128>(fr + 16) = q3;
    vu.hset(2, q3.hi);
    const int32_t n13 = GetGeometryPointerSurfacePlane(p3, fr);
    const int32_t n14 = at<int32_t>(fr + 36);
    at<int32_t>(fr) = n6;
    at<int32_t>(fr + 8) = n5;
    const int32_t n15 = gamecore_sub_01394A08(n14, n13, fr + 16, 1, (int32_t)((w4 & 0xf80000000ull ^ 0x300000000ull) < 1ull), fr + 32, p4, p5, x1, x2, x3, x4, x5, fr, xd);
    if (n15 != 0)
        return 2;
    at<uint64_t>(p5 + 448) = w3;
    p4->f32_0008 = x7;
    return (int32_t)(n7 != 0);
}

// gamecore_sub_01395BC8 (0x1395bc8)
int32_t gamecore_sub_01395BC8(int32_t n1, gptr<S7771> p1, int32_t n2, gptr<S7768> p2, gptr<S5464> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x1395c00u);
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1395c0cu);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x3 = vusub(fin(at<float>(p6)), fin(p2->f32_0000));
    const float x4 = vusub(fin(at<float>(p6 + 4)), fin(p2->f32_0004));
    const float x5 = vusub(fin(at<float>(p6 + 8)), fin(p2->f32_0008));
    p1->f32_0000 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5))));
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    at<int32_t>(fr + 4) = 0;
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = at<float>(fr + 12);
    const float x10 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x6, x6)), vumul(1.0f, vumul(x7, x7))), vumul(1.0f, vumul(x8, x8))));
    at<float>(fr) = vumul(x6, x10);
    at<float>(fr + 4) = vumul(x7, x10);
    at<float>(fr + 8) = vumul(x8, x10);
    at<float>(fr + 12) = x9;
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = fin(at<float>(p4 + 1148));
    const float x15 = vumul(fin(at<float>(p4 + 1140)), x13);
    const float x16 = vumul(fin(at<float>(p4 + 1144)), x11);
    const float x17 = vumul(fin(at<float>(p4 + 1136)), x12);
    const float x18 = vuadd(x15, vumul(0.0f, 0.0f));
    const float x19 = vuadd(x16, vumul(0.0f, 0.0f));
    const float x20 = vuadd(x17, vumul(0.0f, 0.0f));
    const float x21 = vuadd(x15, vumul(x18, x11));
    const float x22 = vuadd(x16, vumul(x19, x12));
    const float x23 = vuadd(x17, vumul(x20, x13));
    const float x24 = vumul(x18, x21);
    const float x25 = vumul(x19, x22);
    const float x26 = vumul(x20, x23);
    const float x27 = vumul(x19, x23);
    const float x28 = vumul(x20, x21);
    const float x29 = vumul(x18, x22);
    at<float>(fr + 16) = vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11)));
    at<float>(fr + 20) = vusub(x28, vumul(x22, x14));
    at<float>(fr + 24) = vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f));
    at<float>(fr + 36) = vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12)));
    at<float>(fr + 40) = vusub(x29, vumul(x23, x14));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vusub(x27, vumul(x21, x14));
    at<float>(fr + 52) = vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 56) = vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13)));
    at<float>(fr + 60) = 0.0f;
    const float x30 = vusub(0.0f, 1.0f);
    const float x31 = vumul(0.0f, x30);
    const float x32 = vumul(0.0f, x30);
    const float x33 = vumul(0.0f, x30);
    const float x34 = vusub(x2, x2);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    q128 q4 = at<q128>(fr + 48);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q2.lo | q3.lo << 32;
    const uint64_t w4 = q2.lo >> 32 | q3.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q2.hi | q3.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q4.lo | w1 << 32;
    const uint64_t w7 = q4.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q4.hi | w2 << 32;
    const uint64_t w9 = q4.hi >> 32 | w2 >> 32 << 32;
    const float x35 = asfloat((uint32_t)w3);
    const float x36 = asfloat((uint32_t)(w3 >> 32));
    const float x37 = asfloat((uint32_t)w6);
    const float x38 = asfloat((uint32_t)(w6 >> 32));
    const float x39 = asfloat((uint32_t)w4);
    const float x40 = asfloat((uint32_t)(w4 >> 32));
    const float x41 = asfloat((uint32_t)w7);
    const float x42 = asfloat((uint32_t)(w7 >> 32));
    const float x43 = asfloat((uint32_t)w5);
    const float x44 = asfloat((uint32_t)(w5 >> 32));
    const float x45 = asfloat((uint32_t)w8);
    const float x46 = asfloat((uint32_t)(w8 >> 32));
    const float x47 = vuadd(vuadd(vuadd(vumul(fin(x38), x31), vumul(fin(x42), x32)), vumul(fin(x46), x33)), vumul(1.0f, x34));
    at<float>(fr + 16) = x35;
    at<float>(fr + 20) = x36;
    at<float>(fr + 24) = x37;
    at<float>(fr + 28) = x38;
    at<float>(fr + 32) = x39;
    at<float>(fr + 36) = x40;
    at<float>(fr + 40) = x41;
    at<float>(fr + 44) = x42;
    at<float>(fr + 48) = x43;
    at<float>(fr + 52) = x44;
    at<float>(fr + 56) = x45;
    at<float>(fr + 60) = x46;
    const float x48 = fin(at<float>(fr));
    const float x49 = fin(at<float>(fr + 4));
    const float x50 = fin(at<float>(fr + 8));
    const float x51 = fin(at<float>(fr + 12));
    const float x52 = at<float>(fr + 20);
    const float x53 = at<float>(fr + 24);
    const float x54 = at<float>(fr + 28);
    const float x55 = at<float>(fr + 36);
    const float x56 = at<float>(fr + 40);
    const float x57 = at<float>(fr + 44);
    const float x58 = at<float>(fr + 52);
    const float x59 = at<float>(fr + 56);
    const float x60 = at<float>(fr + 60);
    at<float>(fr) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 16)), x48), vumul(fin(at<float>(fr + 32)), x49)), vumul(fin(at<float>(fr + 48)), x50)), vumul(vuadd(vuadd(vuadd(vumul(fin(x35), x31), vumul(fin(x39), x32)), vumul(fin(x43), x33)), vumul(0.0f, x34)), x51));
    at<float>(fr + 4) = vuadd(vuadd(vuadd(vumul(fin(x52), x48), vumul(fin(x55), x49)), vumul(fin(x58), x50)), vumul(vuadd(vuadd(vuadd(vumul(fin(x36), x31), vumul(fin(x40), x32)), vumul(fin(x44), x33)), vumul(0.0f, x34)), x51));
    at<float>(fr + 8) = vuadd(vuadd(vuadd(vumul(fin(x53), x48), vumul(fin(x56), x49)), vumul(fin(x59), x50)), vumul(vuadd(vuadd(vuadd(vumul(fin(x37), x31), vumul(fin(x41), x32)), vumul(fin(x45), x33)), vumul(0.0f, x34)), x51));
    at<float>(fr + 12) = vuadd(vuadd(vuadd(vumul(fin(x54), x48), vumul(fin(x57), x49)), vumul(fin(x60), x50)), vumul(vuadd(vusub(x47, x47), 1.0f), x51));
    const float x61 = at<float>(fr);
    const float x62 = at<float>(fr + 8);
    vu.hset(2, q1.hi);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q2.hi >> 32 | q3.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    float x63{};
    const int32_t n3 = slot::iosGetATan2fExact(x61, x62, fr, x63, nd, 0x1395d98u);
    at<float>(n2) = x63;
    vu.set(115, x34);
    r_f0 = x63;
    return n3;
}

// nico_hydeHorseByNearClip (0x1395dc0)
int32_t nico_hydeHorseByNearClip(int32_t n1, uint64_t w1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = linked<0x1395dc0u, 0x1395dc8u>();
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 == 0)
        return 0;
    tick(8);
    parseHydeObject(n1, at<int32_t>(p1 + 16), n2, w1, 7, fr);
    return 0;
}

// gamecore_sub_01395E20 (0x1395e20)
void gamecore_sub_01395E20(gptr<S7760> p1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1395e50u);
    for (;;)
    {
        tick(32);
        tick(8);
        gamecore_sub_01390A90(p1, fr);
        slot::isysGetThisSubThread(xd, nd, 0x1395e68u);
        slot::scrRunM(1, fr, xd, nd, 0x1395e70u);
        const int32_t n2 = g::i32_01465e38;
        int32_t n3{};
        if (p1->i32_4204 == 0 && n2 != 2)
            n3 = g::i32_01466704;
        else
        {
            for (;;)
            {
                tick(32);
                const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1395ea0u);
                if (at<int32_t>(p2 + 4464) != 0)
                {
                    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1395eb4u);
                    const int32_t n4 = slot::StageManagerCheckAreaExist(at<int32_t>(p3 + 308), xd, nd, 0x1395ebcu);
                    if (n4 == 0)
                    {
                        slot::scrRun(fr, xd, nd, 0x1395e98u);
                        continue;
                    }
                }
                n3 = g::i32_01466704;
                break;
            }
        }
        if (n3 != 0)
        {
            do
            {
                tick(32);
                slot::scrRun(fr, xd, nd, 0x1395ed8u);
            } while (g::i32_01466704 != 0);
        }
    }
}

// gamecore_sub_01395EF0 (0x1395ef0)
int32_t gamecore_sub_01395EF0(gptr<S7772> p1, gptr<S7773> p2, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    const int32_t n1 = p2->i32_0004;
    const int32_t n2 = p2->i32_0000;
    const gptr<S5281> p3 = p1->p_0024;
    at<int32_t>(fr + 32) = p1->i16_0010;
    int32_t n3 = (n1 < n2 ? n1 : n2) - 1;
    const gptr<S5100> p4 = p2->p_000c;
    if (n3 == -1)
        return 0;
    int32_t n5 = p4;
    int32_t n6 = p3;
    int32_t n4 = 0;
    for (;;)
    {
        if (at<int32_t>(n5) != 0)
        {
            uint32_t nd{};
            float xd{};
            const int32_t n7 = slot::GetCollisionDBAttributeAdr(n5, fr, xd, nd, 0x1395f64u);
            if ((at<uint64_t>(n7) & 0xf80000000ull) == 0x780000000ull)
            {
                GetCollisionDBNext3Direct(fr, n5, fr);
                int32_t n8 = fr;
                int32_t n9 = 0;
                int32_t n10 = 2;
                for (;;)
                {
                    if (at<int32_t>(n8) != 0)
                    {
                        const int32_t n11 = slot::GetCollisionDBAttributeAdr(n8, fr, xd, nd, 0x1395fbcu);
                        if ((at<uint64_t>(n11) & 0xf80000000ull) != 0x780000000ull)
                        {
                            MakeCollisionEdgePointer(n6, n5, n9);
                            if (!(n4 + 1 < at<int32_t>(fr + 32)))
                                return n4 + 1;
                            n6 += 20;
                            n4 += 1;
                        }
                    }
                    if (n10 - 1 == -1)
                        break;
                    n8 += 8;
                    n9 += 1;
                    n10 -= 1;
                }
            }
        }
        if (n3 - 1 == -1)
            return n4;
        n5 += 8;
        n3 -= 1;
    }
}

// nico_blankHorseStart (0x1396048)
void nico_blankHorseStart(uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x1396064u);
    const int32_t n2 = slot::iosCreatePartition(g::a_001e0c88, 17027, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1396078u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x1396084u);
    at<int32_t>(p1 + 4604) = n2;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x1396098u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x13960a0u);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n2, 16976, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    at<int32_t>(p3 + 16968) = 0;
    const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x13960c4u);
    const int32_t n3 = at<int32_t>(p4 + 3648);
    if (n3 != 0)
    {
        tick(8);
        SetCollisionEdgeLinkDBFinderCollectStatus(n3, 0, 0, g::a_001e0fb0, g::a_01395ef0, 3.0f);
        at<int8_t>(p4 + 2832) = 1;
        at<int8_t>(p4 + 2720) = 1;
    }
    g::i32_01466708 = 0;
    for (;;)
    {
        tick(32);
        slot::scrRun(fr, xd, nd, 0x1396110u);
    }
}

// SCRConditionHorseRiddenOn (0x1396118)
int32_t SCRConditionHorseRiddenOn(uint32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x139612cu);
    return (int32_t)((n1 ^ at<int32_t>(p1 + 2400)) != 0);
}

// SCRFuncHorseInterestInit (0x1396148)
int32_t SCRFuncHorseInterestInit(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139615cu);
    return initInterestWork(n2 + 16816);
}

// SCRFuncHorseInterestMain (0x1396178)
int32_t SCRFuncHorseInterestMain(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396194u);
    return updateInterestWork(n1, n3 + 16816, n2, sp);
}

// SCRConditionHorseInterestExec (0x13961b8)
int32_t SCRConditionHorseInterestExec(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13961c8u);
    return getInterestExec(n2 + 16816);
}

// SCRConditionHorseCalled (0x13961d8)
int32_t SCRConditionHorseCalled(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x13961e8u);
    const int32_t n2 = at<int32_t>(p1 + 16504);
    return IsHorseCalled_withFlgOff(n2, sp);
}

// getHorseInterpSpeed (0x13961f8)
float getHorseInterpSpeed(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396208u);
    return at<float>(p1 + 15888);
}

// setHorseSemiAutomaticCtrl (0x1396218)
void setHorseSemiAutomaticCtrl(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139622cu);
    at<int32_t>(p1 + 16884) = n2;
    if (n2 == 0)
    {
        setWallStopHorseCtrlWork(p1 + 15648, 1);
        return;
    }
    setWallStopHorseCtrlWork(p1 + 15648, 0);
}

// SCRFuncHorseForceScriptKey (0x1396268)
uint64_t SCRFuncHorseForceScriptKey(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396280u);
    const uint32_t n2 = at<int32_t>(p1);
    const int32_t n3 = n2 & 0x3ffffu;
    const uint32_t p3 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n3));
    uint32_t p4{};
    if (p3 == 0)
        p4 = 0;
    else if (p3 == g::i32_001e0ed4)
        p4 = 0;
    else
        p4 = at<int32_t>(p3 + 16) + (n2 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    if (p4 == 0)
        return 1ull;
    const uint64_t w1 = 1ull << (at<int32_t>(p4 + 4) & 0x3fu);
    at<uint64_t>(p2 + 16904) = at<uint64_t>(p2 + 16904) | w1;
    return w1;
}

// SCRFuncHorseAdvertisFlag (0x1396300)
uint32_t SCRFuncHorseAdvertisFlag(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396314u);
    at<int32_t>(p1 + 16900) = n2;
    return p1;
}

// SCRConditionOverHorseLife (0x1396338)
int32_t SCRConditionOverHorseLife(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139634cu);
    const float x2 = at<float>(p1 + 16928);
    int32_t n2{};
    if (fin(x1) <= fin(x2))
    {
        n2 = 1;
        r_f0 = x2;
        return n2;
    }
    n2 = 0;
    r_f0 = x2;
    return n2;
}

// SCRConditionPlayerNippingHorseAndWall (0x1396370)
int32_t SCRConditionPlayerNippingHorseAndWall(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396380u);
    const uint32_t n2 = nico_playerCheckNippingWithHorseAndWall(at<int32_t>(p1 + 16504));
    return (int32_t)(n2 != 0);
}

// SCRFuncHorseEscapeCounterInit (0x1396398)
uint32_t SCRFuncHorseEscapeCounterInit(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13963acu);
    at<float>(p1 + 16940) = x1;
    return p1;
}

// SCRFuncHorseEscapeCounterMain (0x13963c0)
int32_t SCRFuncHorseEscapeCounterMain(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13963d0u);
    const float x1 = fin(at<float>(p1 + 16940));
    if (0.0f >= x1)
    {
        r_f0 = 0.0f;
        return p1;
    }
    const float x2 = x1 - fin(g::f32_014657d0);
    at<float>(p1 + 16940) = x2;
    r_f0 = x2;
    return 21364736;
}

// SCRConditionHorseEscapeCounterChack (0x1396400)
int32_t SCRConditionHorseEscapeCounterChack(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396410u);
    if (0.0f < fin(at<float>(p1 + 16940)))
    {
        r_f0 = 0.0f;
        return 1;
    }
    r_f0 = 0.0f;
    return 0;
}

// SCRConditionHorseNeighPermission (0x1396438)
int32_t SCRConditionHorseNeighPermission(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x139644cu);
    const float x2 = fin(at<float>(p1 + 16548)) * 1e+01f;
    const int32_t n2 = toint(fin(x1) * 1e+01f);
    if (n2 == 0)
    {
        trap(0x1396474u);
        r_f0 = x2;
        return (int32_t)(irem(toint(x2), n2) == 0);
    }
    r_f0 = x2;
    return (int32_t)(irem(toint(x2), n2) == 0);
}

// SRCConditionHorseBossChackAll (0x1396498)
int32_t SRCConditionHorseBossChackAll(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13964acu);
    r_f0 = x1;
    return (int32_t)(n7 != 0);
}

// SRCFuncHorseAngleFromPlayerToHorse (0x13964c0)
int32_t SRCFuncHorseAngleFromPlayerToHorse(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(115);
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13964d8u);
    int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x13964e8u);
    uint64_t w1 = vu.hget(8);
    uint64_t w2 = vu.hget(9);
    uint64_t w3 = vu.hget(10);
    uint64_t w4 = vu.hget(11);
    uint64_t w5 = vu.hget(12);
    uint64_t w6 = vu.hget(13);
    uint64_t w7 = vu.hget(14);
    uint64_t w8 = vu.hget(15);
    float x3{};
    if (n2 == 0)
    {
        at<float>(p1 + 16948) = -1.0f;
        x3 = -1.0f;
    }
    else
    {
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x13964f8u);
        const uint32_t p3 = at<int32_t>(p2 + 308);
        const uint32_t p4 = at<int32_t>(p2 + 316);
        const float x4 = vuadd(0.0f, 1.0f);
        const float x5 = vuadd(0.0f, 1.0f);
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = fin(at<float>(p4 + 12));
        const float x8 = vumul(fin(at<float>(p4 + 4)), x6);
        const float x9 = vumul(fin(at<float>(p4 + 8)), x4);
        const float x10 = vumul(fin(at<float>(p4)), x5);
        const float x11 = vuadd(x8, vumul(0.0f, 0.0f));
        const float x12 = vuadd(x9, vumul(0.0f, 0.0f));
        const float x13 = vuadd(x10, vumul(0.0f, 0.0f));
        const float x14 = vuadd(x8, vumul(x11, x4));
        const float x15 = vuadd(x9, vumul(x12, x5));
        const float x16 = vuadd(x10, vumul(x13, x6));
        const float x17 = vumul(x11, x14);
        const float x18 = vumul(x12, x15);
        const float x19 = vumul(x13, x16);
        const float x20 = vumul(x12, x16);
        const float x21 = vumul(x13, x14);
        const float x22 = vumul(x11, x15);
        at<float>(fr) = vusub(x4, vuadd(vumul(x18, x6), vumul(x17, x4)));
        at<float>(fr + 4) = vusub(x21, vumul(x15, x7));
        at<float>(fr + 8) = vuadd(vumul(vuadd(x20, vumul(x14, x7)), x5), vumul(0.0f, 0.0f));
        at<float>(fr + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x21, vumul(x15, x7)), x6), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x5, vuadd(vumul(x19, x4), vumul(x18, x5)));
        at<float>(fr + 24) = vusub(x22, vumul(x16, x7));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x20, vumul(x14, x7));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x22, vumul(x16, x7)), x4), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x6, vuadd(vumul(x17, x5), vumul(x19, x6)));
        at<float>(fr + 44) = 0.0f;
        const float x23 = at<float>(p3 + 4);
        const float x24 = at<float>(p3 + 8);
        at<float>(fr + 48) = at<float>(p3);
        at<float>(fr + 52) = x23;
        at<float>(fr + 56) = x24;
        at<float>(fr + 60) = 1.0f;
        const float x25 = vusub(0.0f, 1.0f);
        const float x26 = vumul(fin(at<float>(fr + 48)), x25);
        const float x27 = vumul(fin(at<float>(fr + 52)), x25);
        const float x28 = vumul(fin(at<float>(fr + 56)), x25);
        const float x29 = vusub(x2, x2);
        q128 q1 = at<q128>(fr);
        q128 q2 = at<q128>(fr + 16);
        q128 q3 = at<q128>(fr + 32);
        const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
        const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
        const uint64_t w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
        w5 = q1.lo >> 32 | q2.lo >> 32 << 32;
        const uint64_t w12 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
        w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
        w1 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
        w2 = q3.lo >> 32 | w9 >> 32 << 32;
        w3 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
        w4 = q3.hi >> 32 | w10 >> 32 << 32;
        const float x30 = asfloat((uint32_t)w11);
        const float x31 = asfloat((uint32_t)(w11 >> 32));
        const float x32 = asfloat((uint32_t)w1);
        const float x33 = asfloat((uint32_t)(w1 >> 32));
        const float x34 = asfloat((uint32_t)w5);
        const float x35 = asfloat((uint32_t)(w5 >> 32));
        const float x36 = asfloat((uint32_t)w2);
        const float x37 = asfloat((uint32_t)(w2 >> 32));
        const float x38 = asfloat((uint32_t)w12);
        const float x39 = asfloat((uint32_t)(w12 >> 32));
        const float x40 = asfloat((uint32_t)w3);
        const float x41 = asfloat((uint32_t)(w3 >> 32));
        const float x42 = vuadd(vuadd(vuadd(vumul(fin(x33), x26), vumul(fin(x37), x27)), vumul(fin(x41), x28)), vumul(1.0f, x29));
        at<float>(fr) = x30;
        at<float>(fr + 4) = x31;
        at<float>(fr + 8) = x32;
        at<float>(fr + 12) = x33;
        at<float>(fr + 16) = x34;
        at<float>(fr + 20) = x35;
        at<float>(fr + 24) = x36;
        at<float>(fr + 28) = x37;
        at<float>(fr + 32) = x38;
        at<float>(fr + 36) = x39;
        at<float>(fr + 40) = x40;
        at<float>(fr + 44) = x41;
        at<float>(fr + 48) = vuadd(vuadd(vuadd(vumul(fin(x30), x26), vumul(fin(x34), x27)), vumul(fin(x38), x28)), vumul(0.0f, x29));
        at<float>(fr + 52) = vuadd(vuadd(vuadd(vumul(fin(x31), x26), vumul(fin(x35), x27)), vumul(fin(x39), x28)), vumul(0.0f, x29));
        at<float>(fr + 56) = vuadd(vuadd(vuadd(vumul(fin(x32), x26), vumul(fin(x36), x27)), vumul(fin(x40), x28)), vumul(0.0f, x29));
        at<float>(fr + 60) = vuadd(vusub(x42, x42), 1.0f);
        vu.hset(8, w1);
        vu.hset(9, w2);
        vu.hset(10, w3);
        vu.hset(11, w4);
        vu.hset(12, w5);
        vu.hset(13, w6);
        vu.hset(14, w2);
        vu.hset(15, w4);
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13965f8u);
        const uint32_t p6 = at<int32_t>(p5 + 308);
        const float x43 = fin(at<float>(p6));
        const float x44 = fin(at<float>(p6 + 4));
        const float x45 = fin(at<float>(p6 + 8));
        const float x46 = fin(at<float>(p6 + 12));
        const float x47 = at<float>(fr + 4);
        const float x48 = at<float>(fr + 8);
        const float x49 = at<float>(fr + 12);
        const float x50 = at<float>(fr + 20);
        const float x51 = at<float>(fr + 24);
        const float x52 = at<float>(fr + 28);
        const float x53 = at<float>(fr + 36);
        const float x54 = at<float>(fr + 40);
        const float x55 = at<float>(fr + 44);
        const float x56 = at<float>(fr + 52);
        const float x57 = at<float>(fr + 56);
        const float x58 = at<float>(fr + 60);
        at<float>(fr + 64) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr)), x43), vumul(fin(at<float>(fr + 16)), x44)), vumul(fin(at<float>(fr + 32)), x45)), vumul(fin(at<float>(fr + 48)), x46));
        at<float>(fr + 68) = vuadd(vuadd(vuadd(vumul(fin(x47), x43), vumul(fin(x50), x44)), vumul(fin(x53), x45)), vumul(fin(x56), x46));
        at<float>(fr + 72) = vuadd(vuadd(vuadd(vumul(fin(x48), x43), vumul(fin(x51), x44)), vumul(fin(x54), x45)), vumul(fin(x57), x46));
        at<float>(fr + 76) = vuadd(vuadd(vuadd(vumul(fin(x49), x43), vumul(fin(x52), x44)), vumul(fin(x55), x45)), vumul(fin(x58), x46));
        at<int32_t>(fr + 68) = 0;
        const float x59 = fin(at<float>(fr + 64));
        const float x60 = fin(at<float>(fr + 68));
        const float x61 = fin(at<float>(fr + 72));
        const float x62 = at<float>(fr + 76);
        const float x63 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x59, x59)), vumul(1.0f, vumul(x60, x60))), vumul(1.0f, vumul(x61, x61))));
        at<float>(fr + 64) = vumul(x59, x63);
        at<float>(fr + 68) = vumul(x60, x63);
        at<float>(fr + 72) = vumul(x61, x63);
        at<float>(fr + 76) = x62;
        n2 = slot::iosGetATan2fExact(at<float>(fr + 64), at<float>(fr + 72), fr, x3, nd, 0x139665cu);
        at<float>(p1 + 16948) = x3;
        w7 = w2;
        w8 = w4;
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    r_f0 = x3;
    return n2;
}

// SRCConditionHorseAngleFromPlayerToHorse (0x1396688)
int32_t SRCConditionHorseAngleFromPlayerToHorse(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13966a4u);
    const float x3 = fin(at<float>(p1 + 16948));
    if (x3 == -1.0f)
    {
        r_f0 = -1.0f;
        return 0;
    }
    float x4 = fin(x1) * 0.017453292f;
    if (x4 > x3)
    {
        r_f0 = x4;
        return 0;
    }
    x4 = fin(x2) * 0.017453292f;
    const int32_t n2 = x3 <= x4 ? 1 : 0;
    r_f0 = x4;
    return n2;
}

// SRCFuncHorseRayHitColAttr (0x1396708)
uint64_t SRCFuncHorseRayHitColAttr(int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396734u);
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x1396740u);
    const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139674cu);
    q128 q1 = at<q128>(at<int32_t>(p3 + 308));
    at<q128>(fr) = q1;
    q128 q2 = at<q128>(p2 + 1136);
    at<q128>(fr + 160) = q2;
    const float x5 = fin(at<float>(p2 + 1136));
    const float x6 = fin(at<float>(p2 + 1140));
    const float x7 = fin(at<float>(p2 + 1144));
    const float x8 = fin(at<float>(p2 + 1148));
    const float x9 = vuadd(1.0f, 1.0f);
    at<float>(fr + 16) = vumul(vusub(vumul(x7, x5), vumul(x8, x6)), x9);
    at<float>(fr + 20) = vumul(vuadd(vumul(x7, x6), vumul(x5, x8)), x9);
    at<float>(fr + 24) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x9), 1.0f);
    at<float>(fr + 28) = vusub(1.0f, 1.0f);
    uint64_t w1{};
    if (x4 == 0.0f)
    {
        q128 q3 = at<q128>(fr);
        at<q128>(fr + 32) = q3;
        w1 = q3.hi;
    }
    else
    {
        const float x10 = fin(at<float>(fr + 160));
        const float x11 = fin(at<float>(fr + 164));
        const float x12 = fin(at<float>(fr + 168));
        const float x13 = fin(at<float>(fr + 172));
        const float x14 = vuadd(1.0f, 1.0f);
        at<float>(fr + 176) = vumul(vuadd(vumul(x11, x10), vumul(x13, x12)), x14);
        at<float>(fr + 180) = vuadd(vumul(vusub(vusub(0.0f, vumul(x10, x10)), vumul(x12, x12)), x14), 1.0f);
        at<float>(fr + 184) = vumul(vusub(vuadd(0.0f, vumul(x12, x11)), vumul(x10, x13)), x14);
        at<float>(fr + 188) = vusub(1.0f, 1.0f);
        const float x15 = at<float>(fr + 180);
        const float x16 = at<float>(fr + 184);
        const float x17 = at<float>(fr + 188);
        at<float>(fr + 64) = vumul(fin(at<float>(fr + 176)), x4);
        at<float>(fr + 68) = vumul(fin(x15), x4);
        at<float>(fr + 72) = vumul(fin(x16), x4);
        at<float>(fr + 76) = x17;
        const float x18 = at<float>(fr + 4);
        const float x19 = at<float>(fr + 8);
        const float x20 = at<float>(fr + 12);
        const float x21 = at<float>(fr + 68);
        const float x22 = at<float>(fr + 72);
        at<float>(fr + 32) = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 64)));
        at<float>(fr + 36) = vuadd(fin(x18), fin(x21));
        at<float>(fr + 40) = vuadd(fin(x19), fin(x22));
        at<float>(fr + 44) = x20;
        w1 = q1.hi;
    }
    const uint32_t p4 = fr + 16;
    const float x23 = at<float>(p4 + 4);
    const float x24 = at<float>(p4 + 8);
    const float x25 = at<float>(p4 + 12);
    const uint32_t p5 = fr + 64;
    at<float>(p5) = vumul(fin(at<float>(p4)), x3);
    at<float>(p5 + 4) = vumul(fin(x23), x3);
    at<float>(p5 + 8) = vumul(fin(x24), x3);
    at<float>(p5 + 12) = x25;
    const uint32_t p6 = fr + 32;
    const float x26 = at<float>(p6 + 4);
    const float x27 = at<float>(p6 + 8);
    const float x28 = at<float>(p6 + 12);
    const uint32_t p7 = fr + 64;
    const float x29 = at<float>(p7 + 4);
    const float x30 = at<float>(p7 + 8);
    at<float>(fr + 48) = vuadd(fin(at<float>(p6)), fin(at<float>(p7)));
    at<float>(fr + 52) = vuadd(fin(x26), fin(x29));
    at<float>(fr + 56) = vuadd(fin(x27), fin(x30));
    at<float>(fr + 60) = x28;
    vu.hset(2, w1);
    vu.hset(3, q2.hi);
    float x31{};
    const int32_t n2 = slot::ClipCollisionDirect(fr + 80, fr + 32, fr + 48, g::a_01465884, fr, x31, nd, 0x139686cu);
    if (n2 != 1)
    {
        at<uint64_t>(p1 + 16952) = 0ull;
        r_f0 = x31;
        return sx64(n2);
    }
    const uint64_t w2 = slot::GetGeometryPointerCharColAttr(fr + 80, fr, x31, nd, 0x1396880u);
    at<uint64_t>(p1 + 16952) = w2;
    r_f0 = x31;
    return w2;
}

// SRCConditionHorseHitColAttrChack (0x13968b0)
int32_t SRCConditionHorseHitColAttrChack(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x13968ccu);
    return (int32_t)((w2 ^ at<uint64_t>(p1 + 16952) & w1) < 1ull);
}

// SRCConditionHorseHitColChack (0x13968f8)
int32_t SRCConditionHorseHitColChack(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396908u);
    return (int32_t)(0ull < at<uint64_t>(p1 + 16952));
}

// setHorseForceScriptKey (0x1396920)
uint64_t setHorseForceScriptKey(int32_t n1, uint32_t p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396934u);
    if (p1 == 0)
        return sx64(p2);
    const uint64_t w1 = 1ull << (at<int32_t>(p1 + 4) & 0x3fu);
    at<uint64_t>(p2 + 16904) = at<uint64_t>(p2 + 16904) | w1;
    return w1;
}

// SCRFuncFromHorceToPlayerSendKey (0x1396968)
uint64_t SCRFuncFromHorceToPlayerSendKey(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p1 = at<int32_t>(sp);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396984u);
    const int32_t n2 = slot::SCRGetFirstObj(g::a_01465900, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1396994u);
    const uint32_t n3 = at<int32_t>(p1);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p1 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    float x1 = at<float>(p2 + 16960);
    const float x2 = fin(x1);
    if (0.0f < x2)
    {
        x1 = x2 - fin(g::f32_014657d0);
        at<float>(p2 + 16960) = x1;
        if (x1 < 0.0f)
        {
            at<float>(p2 + 16960) = 0.0f;
            x1 = 0.0f;
        }
    }
    if (fin(x1) > 0.0f || p4 == 0)
        return 0x1460000ull;
    const int32_t n5 = at<int32_t>(p4 + 4);
    return CharaCtrlSetOutsideScriptCtrlStatus(n2, n5, fr + 32);
}

// SCRFuncSetPlayerAttainForHorse (0x1396a68)
int32_t SCRFuncSetPlayerAttainForHorse(int32_t n1, int32_t n2, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p1{}, p2{};
    float xd{};
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{};
    p1 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396a90u);
    n3 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396a9cu);
    n4 = ColCont2_IsColStatus(n3, w1, w2);
    if (n4 == 0)
    {
        n5 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396ad8u);
        n6 = ColCont2_IsColStatus(n5, 0x3f800000000000ull, 0x25800000000000ull);
        if (n6 != 0)
            p2 = at<int32_t>(p1 + 16508);
        else
        {
            n7 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b00u);
            n8 = ColCont2_IsColStatus(n7, 0x3f800000000000ull, 0x26000000000000ull);
            if (n8 != 0)
                p2 = at<int32_t>(p1 + 16508);
            else
            {
                n9 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b28u);
                n10 = ColCont2_IsColStatus(n9, 0x3f800000000000ull, 0x26800000000000ull);
                if (n10 != 0)
                    p2 = at<int32_t>(p1 + 16508);
                else
                {
                    n11 = slot::getPlayerColCont2(at<int32_t>(p1 + 16504), fr, xd, nd, 0x1396b50u);
                    n12 = ColCont2_IsColStatus(n11, 0x3f800000000000ull, 0x27000000000000ull);
                    if (n12 == 0)
                        goto L_1396ba8;
                    p2 = at<int32_t>(p1 + 16508);
                }
            }
        }
        n13 = at<int32_t>(p2 + 308);
        n2 = 32;
    }
    else
        n13 = at<int32_t>(at<int32_t>(p1 + 16508) + 308);
    n14 = getNearPointPosUserPathWork(p1, fr, n13, 1, n2, fr);
    if (n14 != 0)
    {
        n15 = setAttainmentPos(p1, fr);
        return n15;
    }
L_1396ba8:;
    n15 = setAttainmentObj(p1, at<int32_t>(p1 + 16504), fr);
    return n15;
}

// SCRFuncHorseEscapeFromBoss (0x1396bd0)
int32_t SCRFuncHorseEscapeFromBoss(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::SCRGetFirstObj(g::a_01465908, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1396c00u);
    if (n8 == 0)
        return n8;
    const int32_t n9 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396c14u);
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396c20u);
    const uint32_t p2 = slot::GetLayoutClass(n8, fr, xd, nd, 0x1396c2cu);
    const uint32_t p3 = at<int32_t>(p1 + 308);
    const uint32_t p4 = at<int32_t>(p2 + 308);
    const float x3 = at<float>(p3 + 4);
    const float x4 = at<float>(p3 + 8);
    const float x5 = at<float>(p3 + 12);
    const float x6 = at<float>(p4 + 4);
    const float x7 = at<float>(p4 + 8);
    const float x8 = at<float>(p4 + 12);
    at<float>(fr) = vusub(fin(at<float>(p3)), fin(at<float>(p4)));
    at<float>(fr + 4) = vusub(fin(x3), fin(x6));
    at<float>(fr + 8) = vusub(fin(x4), fin(x7));
    at<float>(fr + 12) = vusub(fin(x5), fin(x8));
    tick(8);
    iosGetStabXZVector(fr, fr);
    const float x9 = at<float>(fr + 4);
    const float x10 = at<float>(fr + 8);
    const float x11 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x2);
    at<float>(fr + 4) = vumul(fin(x9), x2);
    at<float>(fr + 8) = vumul(fin(x10), x2);
    at<float>(fr + 12) = x11;
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396c6cu);
    const uint32_t p6 = at<int32_t>(p5 + 308);
    const float x12 = at<float>(fr + 4);
    const float x13 = at<float>(fr + 8);
    const float x14 = at<float>(fr + 12);
    const float x15 = at<float>(p6 + 4);
    const float x16 = at<float>(p6 + 8);
    at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(p6)));
    at<float>(fr + 4) = vuadd(fin(x12), fin(x15));
    at<float>(fr + 8) = vuadd(fin(x13), fin(x16));
    at<float>(fr + 12) = x14;
    at<float>(fr + 12) = 1.0f;
    return setAttainmentPos(n9, fr);
}

// SCRFuncHorseBossDetectStop (0x1396cb8)
int32_t SCRFuncHorseBossDetectStop(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1396cd0u);
    int32_t n2 = at<int32_t>(p1 + 4080);
    if (n2 == 0)
        return n2;
    n2 = at<int32_t>(p1 + 4084);
    if (n2 == 0)
        return n2;
    const int32_t n3 = slot::getSCRDataCtrlWork(n1, fr, xd, nd, 0x1396cf4u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1396d00u);
    const int32_t n4 = at<int32_t>(p2 + 308);
    return setAttainmentPos(n3, n4);
}

// SCRFuncConditionStillnessTimerSet (0x1396d30)
int32_t SCRFuncConditionStillnessTimerSet(int32_t n1, int32_t n2, int32_t n3, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396d60u);
    const int32_t n4 = slot::execCondition(n1, n2, slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1396d70u);
    if (n4 == 0)
    {
        at<float>(p1 + 16960) = x1;
        return n4;
    }
    return slot::execSCRBaseFunc(n1, n3, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), sp, xd, nd, 0x0u);
}

// SCRConditionHorseForceStandby (0x1396dc8)
int32_t SCRConditionHorseForceStandby()
{
    const int32_t n1 = gameflowGetJumpSekiban();
    gameflowSetJumpSekiban(0);
    return n1;
}

// SCRHorseUnLoad (0x1396e00)
int32_t SCRHorseUnLoad(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_013970f8);
}

// nico_setHorseBridleObjToHorseWork (0x1396e20)
void nico_setHorseBridleObjToHorseWork(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x1396e34u);
    at<int32_t>(p1 + 16968) = n2;
}

// nico_setHorseRidingStatusForHorse (0x1396e48)
int32_t nico_setHorseRidingStatusForHorse(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x2{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x2, nd, 0x1396e74u);
    const int32_t n5 = at<int32_t>(p1 + 16968);
    if (n5 == 0)
    {
        r_f0 = x2;
        return p1;
    }
    float x3{};
    const int32_t n6 = nico_setHorseBridleTerminalParentPoint(n5, n2, n3, n4, x1, sp, x3);
    r_f0 = x3;
    return n6;
}

// nico_setHorseRidingStatusForHorseIndep (0x1396ed0)
int32_t nico_setHorseRidingStatusForHorseIndep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396f04u);
    const int32_t n7 = at<int32_t>(p1 + 16968);
    if (n7 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n8 = nico_setHorseBridleTerminalParentPointIndep(n7, n2, n5, n6, n3, n4, sp, x2);
    r_f0 = x2;
    return n8;
}

// nico_resetHorseRidingStatusForHorse (0x1396f68)
int32_t nico_resetHorseRidingStatusForHorse(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396f78u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_resetHorseBridleTerminalParentPoint(n2, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleDoubleShort (0x1396fa0)
int32_t nico_setHorseBridleDoubleShort(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396fb0u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 0, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleLeftLong (0x1396fe0)
int32_t nico_setHorseBridleLeftLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1396ff0u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 1, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleRightLong (0x1397020)
int32_t nico_setHorseBridleRightLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1397030u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 2, sp, x2);
    r_f0 = x2;
    return n3;
}

// nico_setHorseBridleDoubleLong (0x1397060)
int32_t nico_setHorseBridleDoubleLong(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, x1, nd, 0x1397070u);
    const int32_t n2 = at<int32_t>(p1 + 16968);
    if (n2 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    float x2{};
    const int32_t n3 = nico_setHorseBridleType(n2, 3, sp, x2);
    r_f0 = x2;
    return n3;
}

// gamecore_sub_013970F8 (0x13970f8)
int32_t gamecore_sub_013970F8(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return gStatUnloadHorseChara(n1, n2, n3, n4, sp);
}

// nico_resetHorseBridleTerminalParentPoint (0x1397528)
int32_t nico_resetHorseBridleTerminalParentPoint(int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 224;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139755cu);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n2 = at<int16_t>(p2 + 4);
    int32_t n3 = at<int32_t>(p2);
    if (n2 > 0)
    {
        uint32_t p3 = g::a_0146891c;
        int32_t n4 = g::u8_0146891c;
        int32_t n5 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            tick(8);
            SetClothSingleFixedChainLeafFixNodeOffset(n3, n4);
            tick(8);
            SetClothWorkDispFlag(p2, n5, at<int8_t>(n5 + g::a_01468920), 0, 0, 0, 0, fr);
            w1 = vu.hget(2);
            if (n5 + 1 >= n2)
                break;
            n3 += 144;
            n4 = at<uint8_t>(p3 + 1);
            p3 += 1;
            n5 += 1;
        }
    }
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13975ccu);
    const float x1 = g::f32_01468930;
    const int32_t n6 = at<int32_t>(p4 + 404);
    q128 q1 = g::q_01468930;
    at<q128>(fr + 128) = q1;
    at<float>(fr + 128) = fin(x1) - 0.0f;
    vu.hset(2, q1.hi);
    tick(8);
    SetGeometryPointerNodePosState(fr, n6, 0, g::a_001e0f40, fr + 128);
    at<float>(fr + 128) = fin(g::f32_01468930) + 0.0f;
    tick(8);
    SetGeometryPointerNodePosState(fr + 64, n6, 0, g::a_001e0f40, fr + 128);
    const uint64_t w2 = vu.hget(2);
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139763cu);
    const uint32_t p6 = at<int32_t>(p5 + 376);
    const int32_t n7 = at<int16_t>(p6 + 4);
    int32_t n8 = at<int32_t>(p6);
    if (n7 > 0)
    {
        int32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w2);
            tick(8);
            SetClothSingleFixedChainLeafFixGeometryPointer(n8, n10 == 0 ? fr + 64 : fr);
            if (n9 + 1 >= n7)
                break;
            n8 += 144;
            n10 = n9 + 1 & 1;
            n9 += 1;
        }
    }
    float x2{};
    const int32_t n11 = slot::ParentLayoutObj(n1, fr, fr, x2, nd, 0x1397688u);
    r_f0 = x2;
    return n11;
}

// nico_execHorseCloth (0x1397bf0)
int32_t nico_execHorseCloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 496;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1397c34u);
    tick(8);
    iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 1472, 0.0f, 0.03999999f, 0.049999997f, fr, xd);
    tick(8);
    iosMulRotMatrixXInt16(fr, fr, 2816, fr);
    const float x5 = vusub(0.0f, 1.0f);
    const float x6 = vumul(fin(at<float>(fr + 48)), x5);
    const float x7 = vumul(fin(at<float>(fr + 52)), x5);
    const float x8 = vumul(fin(at<float>(fr + 56)), x5);
    const float x9 = vusub(x4, x4);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x10 = asfloat((uint32_t)w3);
    const float x11 = asfloat((uint32_t)(w3 >> 32));
    const float x12 = asfloat((uint32_t)w6);
    const float x13 = asfloat((uint32_t)(w6 >> 32));
    const float x14 = asfloat((uint32_t)w4);
    const float x15 = asfloat((uint32_t)(w4 >> 32));
    const float x16 = asfloat((uint32_t)w7);
    const float x17 = asfloat((uint32_t)(w7 >> 32));
    const float x18 = asfloat((uint32_t)w5);
    const float x19 = asfloat((uint32_t)(w5 >> 32));
    const float x20 = asfloat((uint32_t)w8);
    const float x21 = asfloat((uint32_t)(w8 >> 32));
    const float x22 = vuadd(vuadd(vuadd(vumul(fin(x13), x6), vumul(fin(x17), x7)), vumul(fin(x21), x8)), vumul(1.0f, x9));
    at<float>(fr + 64) = x10;
    at<float>(fr + 68) = x11;
    at<float>(fr + 72) = x12;
    at<float>(fr + 76) = x13;
    at<float>(fr + 80) = x14;
    at<float>(fr + 84) = x15;
    at<float>(fr + 88) = x16;
    at<float>(fr + 92) = x17;
    at<float>(fr + 96) = x18;
    at<float>(fr + 100) = x19;
    at<float>(fr + 104) = x20;
    at<float>(fr + 108) = x21;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x10), x6), vumul(fin(x14), x7)), vumul(fin(x18), x8)), vumul(0.0f, x9));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x11), x6), vumul(fin(x15), x7)), vumul(fin(x19), x8)), vumul(0.0f, x9));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x12), x6), vumul(fin(x16), x7)), vumul(fin(x20), x8)), vumul(0.0f, x9));
    at<float>(fr + 124) = vuadd(vusub(x22, x22), 1.0f);
    at<float>(fr + 384) = 0.03999999f;
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    tick(8);
    iosTransMatrixF(fr + 128, n3 + 1408, 0.0f, -0.07999998f, 0.0f, fr, xd);
    tick(8);
    iosMulRotMatrixXInt16(fr + 128, fr + 128, 3840, fr);
    const float x23 = vusub(0.0f, 1.0f);
    const float x24 = vumul(fin(at<float>(fr + 176)), x23);
    const float x25 = vumul(fin(at<float>(fr + 180)), x23);
    const float x26 = vumul(fin(at<float>(fr + 184)), x23);
    const float x27 = vusub(x9, x9);
    q128 q4 = at<q128>(fr + 128);
    q128 q5 = at<q128>(fr + 144);
    q128 q6 = at<q128>(fr + 160);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    const uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    const uint64_t w15 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    const uint64_t w16 = q6.lo >> 32 | w10 >> 32 << 32;
    const uint64_t w17 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    const uint64_t w18 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x28 = asfloat((uint32_t)w12);
    const float x29 = asfloat((uint32_t)(w12 >> 32));
    const float x30 = asfloat((uint32_t)w15);
    const float x31 = asfloat((uint32_t)(w15 >> 32));
    const float x32 = asfloat((uint32_t)w13);
    const float x33 = asfloat((uint32_t)(w13 >> 32));
    const float x34 = asfloat((uint32_t)w16);
    const float x35 = asfloat((uint32_t)(w16 >> 32));
    const float x36 = asfloat((uint32_t)w14);
    const float x37 = asfloat((uint32_t)(w14 >> 32));
    const float x38 = asfloat((uint32_t)w17);
    const float x39 = asfloat((uint32_t)(w17 >> 32));
    const float x40 = vuadd(vuadd(vuadd(vumul(fin(x31), x24), vumul(fin(x35), x25)), vumul(fin(x39), x26)), vumul(1.0f, x27));
    at<float>(fr + 192) = x28;
    at<float>(fr + 196) = x29;
    at<float>(fr + 200) = x30;
    at<float>(fr + 204) = x31;
    at<float>(fr + 208) = x32;
    at<float>(fr + 212) = x33;
    at<float>(fr + 216) = x34;
    at<float>(fr + 220) = x35;
    at<float>(fr + 224) = x36;
    at<float>(fr + 228) = x37;
    at<float>(fr + 232) = x38;
    at<float>(fr + 236) = x39;
    at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(fin(x28), x24), vumul(fin(x32), x25)), vumul(fin(x36), x26)), vumul(0.0f, x27));
    at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(fin(x29), x24), vumul(fin(x33), x25)), vumul(fin(x37), x26)), vumul(0.0f, x27));
    at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(fin(x30), x24), vumul(fin(x34), x25)), vumul(fin(x38), x26)), vumul(0.0f, x27));
    at<float>(fr + 252) = vuadd(vusub(x40, x40), 1.0f);
    at<float>(fr + 388) = 0.048399996f;
    const int32_t n4 = at<int32_t>(p1 + 344);
    vu.hset(8, w15);
    vu.hset(9, w16);
    vu.hset(10, w17);
    vu.hset(11, w18);
    vu.hset(12, w13);
    vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
    vu.hset(14, w16);
    vu.hset(15, w18);
    tick(8);
    iosTransMatrixF(fr + 256, n4 + 64, 0.0f, 0.22999999f, 0.0f, fr, xd);
    tick(8);
    iosMulRotMatrixXInt16(fr + 256, fr + 256, -3072, fr);
    const float x41 = vusub(0.0f, 1.0f);
    const float x42 = vumul(fin(at<float>(fr + 304)), x41);
    const float x43 = vumul(fin(at<float>(fr + 308)), x41);
    const float x44 = vumul(fin(at<float>(fr + 312)), x41);
    float x45 = vusub(x27, x27);
    q128 q7 = at<q128>(fr + 256);
    q128 q8 = at<q128>(fr + 272);
    q128 q9 = at<q128>(fr + 288);
    const uint64_t w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w20 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w21 = (uint64_t)(uint32_t)q7.lo | q8.lo << 32;
    uint64_t w22 = q7.lo >> 32 | q8.lo >> 32 << 32;
    const uint64_t w23 = (uint64_t)(uint32_t)q7.hi | q8.hi << 32;
    uint64_t w24 = q7.hi >> 32 | q8.hi >> 32 << 32;
    uint64_t w25 = (uint64_t)(uint32_t)q9.lo | w19 << 32;
    uint64_t w26 = q9.lo >> 32 | w19 >> 32 << 32;
    uint64_t w27 = (uint64_t)(uint32_t)q9.hi | w20 << 32;
    uint64_t w28 = q9.hi >> 32 | w20 >> 32 << 32;
    const float x46 = asfloat((uint32_t)w21);
    const float x47 = asfloat((uint32_t)(w21 >> 32));
    const float x48 = asfloat((uint32_t)w25);
    const float x49 = asfloat((uint32_t)(w25 >> 32));
    const float x50 = asfloat((uint32_t)w22);
    const float x51 = asfloat((uint32_t)(w22 >> 32));
    const float x52 = asfloat((uint32_t)w26);
    const float x53 = asfloat((uint32_t)(w26 >> 32));
    const float x54 = asfloat((uint32_t)w23);
    const float x55 = asfloat((uint32_t)(w23 >> 32));
    const float x56 = asfloat((uint32_t)w27);
    const float x57 = asfloat((uint32_t)(w27 >> 32));
    const float x58 = vuadd(vuadd(vuadd(vumul(fin(x49), x42), vumul(fin(x53), x43)), vumul(fin(x57), x44)), vumul(1.0f, x45));
    at<float>(fr + 320) = x46;
    at<float>(fr + 324) = x47;
    at<float>(fr + 328) = x48;
    at<float>(fr + 332) = x49;
    at<float>(fr + 336) = x50;
    at<float>(fr + 340) = x51;
    at<float>(fr + 344) = x52;
    at<float>(fr + 348) = x53;
    at<float>(fr + 352) = x54;
    at<float>(fr + 356) = x55;
    at<float>(fr + 360) = x56;
    at<float>(fr + 364) = x57;
    at<float>(fr + 368) = vuadd(vuadd(vuadd(vumul(fin(x46), x42), vumul(fin(x50), x43)), vumul(fin(x54), x44)), vumul(0.0f, x45));
    at<float>(fr + 372) = vuadd(vuadd(vuadd(vumul(fin(x47), x42), vumul(fin(x51), x43)), vumul(fin(x55), x44)), vumul(0.0f, x45));
    at<float>(fr + 376) = vuadd(vuadd(vuadd(vumul(fin(x48), x42), vumul(fin(x52), x43)), vumul(fin(x56), x44)), vumul(0.0f, x45));
    at<float>(fr + 380) = vuadd(vusub(x58, x58), 1.0f);
    at<float>(fr + 392) = 0.10889999f;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n5 = at<int16_t>(p2 + 4);
    int32_t n6 = at<int32_t>(p2);
    uint64_t w29{}, w30{};
    int32_t n7{};
    float x59{};
    if (n5 <= 0)
    {
        w29 = w26;
        w30 = w28;
        n7 = p2;
        x59 = 0.10889999f;
    }
    else
    {
        int32_t n8 = 0;
        w29 = w26;
        w30 = w28;
        for (;;)
        {
            tick(32);
            if (n8 >= 2)
            {
                vu.hset(8, w25);
                vu.hset(9, w26);
                vu.hset(10, w27);
                vu.hset(11, w28);
                vu.hset(12, w22);
                vu.hset(13, w24);
                vu.hset(14, w29);
                vu.hset(15, w30);
                vu.set(115, x45);
                slot::getClothDynamics(n6, p1, n2, g::a_013976b8, 0, x1, x2, fr, x59, nd, 0x1397ef0u);
                x45 = vu.get(115);
                w25 = vu.hget(8);
                w26 = vu.hget(9);
                w27 = vu.hget(10);
                w28 = vu.hget(11);
                w22 = vu.hget(12);
                w24 = vu.hget(13);
                w29 = vu.hget(14);
                w30 = vu.hget(15);
                n7 = (int32_t)(n8 + 1 < n5);
            }
            else
            {
                vu.hset(8, w25);
                vu.hset(9, w26);
                vu.hset(10, w27);
                vu.hset(11, w28);
                vu.hset(12, w22);
                vu.hset(13, w24);
                vu.hset(14, w29);
                vu.hset(15, w30);
                vu.set(115, x45);
                slot::getClothDynamics(n6, p1, n2, g::a_013978e8, fr, x1, x2, fr, x59, nd, 0x1397ec4u);
                x45 = vu.get(115);
                w25 = vu.hget(8);
                w26 = vu.hget(9);
                w27 = vu.hget(10);
                w28 = vu.hget(11);
                w22 = vu.hget(12);
                w24 = vu.hget(13);
                w29 = vu.hget(14);
                w30 = vu.hget(15);
                n7 = (int32_t)(n8 + 1 < n5);
            }
            if (n7 == 0)
                break;
            n8 += 1;
            n6 += 144;
        }
    }
    vu.hset(8, w25);
    vu.hset(9, w26);
    vu.hset(10, w27);
    vu.hset(11, w28);
    vu.hset(12, w22);
    vu.hset(13, w24);
    vu.hset(14, w29);
    vu.hset(15, w30);
    r_f0 = x59;
    return n7;
}

// gamecore_sub_01397F38 (0x1397f38)
int32_t gamecore_sub_01397F38(gptr<S7780> p1, gptr<S7781> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    const gptr<S9957> p3 = p1->p_0000;
    const gptr<S9958> p4 = p1->p_000c;
    const int32_t n1 = p3->i32_0004;
    const uint32_t p5 = p3->i32_0028;
    int32_t n2 = p3->i32_0008;
    const float x1 = fin(at<float>(p5 + 8));
    const float x2 = fin(at<float>(p5 + 4));
    if (n1 - 1 == -1)
    {
        vu.hset(2, w1);
        return n2;
    }
    uint32_t p6 = p4;
    int32_t n3 = n1 - 1;
    int32_t n4 = n2;
    for (;;)
    {
        int32_t n5 = at<int32_t>(p6 + 16);
        if (n2 - 2 != -1)
        {
            int32_t n6 = n2 - 2;
            for (;;)
            {
                const int32_t n7 = p2->i32_0120;
                if (n7 - 1 != -1)
                {
                    uint32_t p7 = p2;
                    int32_t n8 = n7 - 1;
                    for (;;)
                    {
                        const uint32_t p8 = n5 + 16;
                        const float x3 = fin(at<float>(p8));
                        const float x4 = fin(at<float>(p8 + 4));
                        const float x5 = fin(at<float>(p8 + 8));
                        const float x6 = fin(at<float>(p8 + 12));
                        const float x7 = at<float>(p7 + 68);
                        const float x8 = at<float>(p7 + 72);
                        const float x9 = at<float>(p7 + 76);
                        const float x10 = at<float>(p7 + 84);
                        const float x11 = at<float>(p7 + 88);
                        const float x12 = at<float>(p7 + 92);
                        const float x13 = at<float>(p7 + 100);
                        const float x14 = at<float>(p7 + 104);
                        const float x15 = at<float>(p7 + 108);
                        const float x16 = at<float>(p7 + 116);
                        const float x17 = at<float>(p7 + 120);
                        const float x18 = at<float>(p7 + 124);
                        const uint32_t p9 = fr;
                        at<float>(p9) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7 + 64)), x3), vumul(fin(at<float>(p7 + 80)), x4)), vumul(fin(at<float>(p7 + 96)), x5)), vumul(fin(at<float>(p7 + 112)), x6));
                        at<float>(p9 + 4) = vuadd(vuadd(vuadd(vumul(fin(x7), x3), vumul(fin(x10), x4)), vumul(fin(x13), x5)), vumul(fin(x16), x6));
                        at<float>(p9 + 8) = vuadd(vuadd(vuadd(vumul(fin(x8), x3), vumul(fin(x11), x4)), vumul(fin(x14), x5)), vumul(fin(x17), x6));
                        at<float>(p9 + 12) = vuadd(vuadd(vuadd(vumul(fin(x9), x3), vumul(fin(x12), x4)), vumul(fin(x15), x5)), vumul(fin(x18), x6));
                        const float x19 = fin(at<float>(fr + 8));
                        if (fin(at<float>(p7 + 132)) < x19 && x19 < 0.0f)
                        {
                            const uint32_t p10 = fr;
                            const float x20 = fin(at<float>(p10));
                            const float x21 = fin(at<float>(p10 + 4));
                            const float x22 = vumul(x21, x21);
                            w1 = (uint64_t)(uint32_t)asint(at<float>(p10 + 8)) | sx64(asint(at<float>(p10 + 12))) << 32;
                            const float x23 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x20, x20), x22)) | 0)));
                            const float x24 = fin(at<float>(p7 + 128));
                            if (x23 < x24)
                            {
                                const float x25 = fsqrt(fdiv(x24, x23));
                                const uint32_t p11 = fr;
                                const float x26 = at<float>(p11 + 4);
                                const float x27 = at<float>(p11 + 8);
                                const float x28 = at<float>(p11 + 12);
                                const uint32_t p12 = fr;
                                at<float>(p12) = vumul(fin(at<float>(p11)), x25);
                                at<float>(p12 + 4) = vumul(fin(x26), x25);
                                at<float>(p12 + 8) = x27;
                                at<float>(p12 + 12) = x28;
                                const uint32_t p13 = fr;
                                const float x29 = fin(at<float>(p13));
                                const float x30 = fin(at<float>(p13 + 4));
                                const float x31 = fin(at<float>(p13 + 8));
                                const float x32 = fin(at<float>(p13 + 12));
                                const float x33 = at<float>(p7 + 4);
                                const float x34 = at<float>(p7 + 8);
                                const float x35 = at<float>(p7 + 12);
                                const float x36 = at<float>(p7 + 20);
                                const float x37 = at<float>(p7 + 24);
                                const float x38 = at<float>(p7 + 28);
                                const float x39 = at<float>(p7 + 36);
                                const float x40 = at<float>(p7 + 40);
                                const float x41 = at<float>(p7 + 44);
                                const float x42 = at<float>(p7 + 52);
                                const float x43 = at<float>(p7 + 56);
                                const float x44 = at<float>(p7 + 60);
                                const uint32_t p14 = n5 + 16;
                                at<float>(p14) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p7)), x29), vumul(fin(at<float>(p7 + 16)), x30)), vumul(fin(at<float>(p7 + 32)), x31)), vumul(fin(at<float>(p7 + 48)), x32));
                                at<float>(p14 + 4) = vuadd(vuadd(vuadd(vumul(fin(x33), x29), vumul(fin(x36), x30)), vumul(fin(x39), x31)), vumul(fin(x42), x32));
                                at<float>(p14 + 8) = vuadd(vuadd(vuadd(vumul(fin(x34), x29), vumul(fin(x37), x30)), vumul(fin(x40), x31)), vumul(fin(x43), x32));
                                at<float>(p14 + 12) = vuadd(vuadd(vuadd(vumul(fin(x35), x29), vumul(fin(x38), x30)), vumul(fin(x41), x31)), vumul(fin(x44), x32));
                            }
                        }
                        if (n8 - 1 == -1)
                            break;
                        p7 += 144;
                        n8 -= 1;
                    }
                }
                const uint32_t p15 = n5 + 16;
                const float x45 = at<float>(p15 + 12);
                const float x46 = at<float>(n5 + 12);
                const float x47 = vusub(fin(at<float>(p15)), fin(at<float>(n5)));
                const float x48 = vusub(fin(at<float>(p15 + 4)), fin(at<float>(n5 + 4)));
                const float x49 = vusub(fin(at<float>(p15 + 8)), fin(at<float>(n5 + 8)));
                const float x50 = vursqrt(1.0f, vuadd(vuadd(vumul(x47, x47), vumul(x48, x48)), vumul(x49, x49)));
                const uint32_t p16 = fr + 16;
                at<float>(p16) = x47;
                at<float>(p16 + 4) = x48;
                at<float>(p16 + 8) = x49;
                at<float>(p16 + 12) = vusub(fin(x45), fin(x46));
                if (x50 < x1)
                {
                    const float x51 = x2 * x50;
                    const float x52 = at<float>(n5 + 4);
                    const float x53 = at<float>(n5 + 8);
                    const float x54 = at<float>(n5 + 12);
                    const uint32_t p17 = fr + 16;
                    const float x55 = at<float>(p17 + 4);
                    const float x56 = at<float>(p17 + 8);
                    const uint32_t p18 = n5 + 16;
                    at<float>(p18) = vuadd(fin(at<float>(n5)), vumul(fin(at<float>(p17)), x51));
                    at<float>(p18 + 4) = vuadd(fin(x52), vumul(fin(x55), x51));
                    at<float>(p18 + 8) = vuadd(fin(x53), vumul(fin(x56), x51));
                    at<float>(p18 + 12) = x54;
                }
                if (n6 - 1 == -1)
                {
                    n4 = asint(x50);
                    break;
                }
                n5 += 16;
                n6 -= 1;
            }
        }
        if (n3 - 1 == -1)
        {
            n2 = n4;
            vu.hset(2, w1);
            return n2;
        }
        p6 += 24;
        n3 -= 1;
    }
}

// nico_execMinotaurC_Cloth (0x13980e8)
int32_t nico_execMinotaurC_Cloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139812cu);
    at<int32_t>(fr + 288) = 2;
    const float x5 = -0.0f;
    const float x6 = fin(at<float>(p1 + 144));
    tick(8);
    iosTransMatrixF(fr, at<int32_t>(p1 + 344), x6 * x5, x6 * -1.0999999f, x6 * 3.0f, fr, xd);
    tick(8);
    iosMulRotMatrixYInt16(fr, fr, 0, fr);
    tick(8);
    iosMulRotMatrixXInt16(fr, fr, 0, fr);
    const float x7 = vusub(0.0f, 1.0f);
    const float x8 = vumul(fin(at<float>(fr + 48)), x7);
    const float x9 = vumul(fin(at<float>(fr + 52)), x7);
    const float x10 = vumul(fin(at<float>(fr + 56)), x7);
    const float x11 = vusub(x4, x4);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x12 = asfloat((uint32_t)w3);
    const float x13 = asfloat((uint32_t)(w3 >> 32));
    const float x14 = asfloat((uint32_t)w6);
    const float x15 = asfloat((uint32_t)(w6 >> 32));
    const float x16 = asfloat((uint32_t)w4);
    const float x17 = asfloat((uint32_t)(w4 >> 32));
    const float x18 = asfloat((uint32_t)w7);
    const float x19 = asfloat((uint32_t)(w7 >> 32));
    const float x20 = asfloat((uint32_t)w5);
    const float x21 = asfloat((uint32_t)(w5 >> 32));
    const float x22 = asfloat((uint32_t)w8);
    const float x23 = asfloat((uint32_t)(w8 >> 32));
    const float x24 = vuadd(vuadd(vuadd(vumul(fin(x15), x8), vumul(fin(x19), x9)), vumul(fin(x23), x10)), vumul(1.0f, x11));
    at<float>(fr + 64) = x12;
    at<float>(fr + 68) = x13;
    at<float>(fr + 72) = x14;
    at<float>(fr + 76) = x15;
    at<float>(fr + 80) = x16;
    at<float>(fr + 84) = x17;
    at<float>(fr + 88) = x18;
    at<float>(fr + 92) = x19;
    at<float>(fr + 96) = x20;
    at<float>(fr + 100) = x21;
    at<float>(fr + 104) = x22;
    at<float>(fr + 108) = x23;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x12), x8), vumul(fin(x16), x9)), vumul(fin(x20), x10)), vumul(0.0f, x11));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x13), x8), vumul(fin(x17), x9)), vumul(fin(x21), x10)), vumul(0.0f, x11));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x14), x8), vumul(fin(x18), x9)), vumul(fin(x22), x10)), vumul(0.0f, x11));
    at<float>(fr + 124) = vuadd(vusub(x24, x24), 1.0f);
    at<float>(fr + 132) = x6 * -5.0f;
    at<float>(fr + 128) = x6 * 36.0f * x6 * 0.25f;
    const float x25 = fin(at<float>(p1 + 144));
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    tick(8);
    iosTransMatrixF(fr + 144, n3 + 640, x25 * x5, x25 * -1.67f, x25 + x25, fr, xd);
    tick(8);
    iosMulRotMatrixYInt16(fr + 144, fr + 144, 0, fr);
    tick(8);
    iosMulRotMatrixXInt16(fr + 144, fr + 144, 3640, fr);
    const float x26 = vusub(0.0f, 1.0f);
    const float x27 = vumul(fin(at<float>(fr + 192)), x26);
    const float x28 = vumul(fin(at<float>(fr + 196)), x26);
    const float x29 = vumul(fin(at<float>(fr + 200)), x26);
    float x30 = vusub(x11, x11);
    q128 q4 = at<q128>(fr + 144);
    q128 q5 = at<q128>(fr + 160);
    q128 q6 = at<q128>(fr + 176);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    uint64_t w15 = q4.hi >> 32 | q5.hi >> 32 << 32;
    uint64_t w16 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    uint64_t w17 = q6.lo >> 32 | w10 >> 32 << 32;
    uint64_t w18 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    uint64_t w19 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x31 = asfloat((uint32_t)w12);
    const float x32 = asfloat((uint32_t)(w12 >> 32));
    const float x33 = asfloat((uint32_t)w16);
    const float x34 = asfloat((uint32_t)(w16 >> 32));
    const float x35 = asfloat((uint32_t)w13);
    const float x36 = asfloat((uint32_t)(w13 >> 32));
    const float x37 = asfloat((uint32_t)w17);
    const float x38 = asfloat((uint32_t)(w17 >> 32));
    const float x39 = asfloat((uint32_t)w14);
    const float x40 = asfloat((uint32_t)(w14 >> 32));
    const float x41 = asfloat((uint32_t)w18);
    const float x42 = asfloat((uint32_t)(w18 >> 32));
    const float x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
    at<float>(fr + 208) = x31;
    at<float>(fr + 212) = x32;
    at<float>(fr + 216) = x33;
    at<float>(fr + 220) = x34;
    at<float>(fr + 224) = x35;
    at<float>(fr + 228) = x36;
    at<float>(fr + 232) = x37;
    at<float>(fr + 236) = x38;
    at<float>(fr + 240) = x39;
    at<float>(fr + 244) = x40;
    at<float>(fr + 248) = x41;
    at<float>(fr + 252) = x42;
    at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
    at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
    at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
    at<float>(fr + 268) = vuadd(vusub(x43, x43), 1.0f);
    at<float>(fr + 276) = x25 * -5.0f;
    float x44 = x25 * 49.0f * x25 * 0.25f;
    at<float>(fr + 272) = x44;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n4 = at<int16_t>(p2 + 4);
    uint32_t p3 = at<int32_t>(p2);
    uint64_t w20{}, w21{};
    int32_t n5{};
    if (n4 <= 0)
    {
        w20 = w17;
        w21 = w19;
        n5 = p2;
    }
    else
    {
        int32_t n6 = at<int32_t>(p3);
        uint64_t w22 = w17;
        uint64_t w23 = w19;
        for (;;)
        {
            tick(32);
            const int32_t n7 = at<int16_t>(n6);
            vu.hset(8, w16);
            vu.hset(9, w17);
            vu.hset(10, w18);
            vu.hset(11, w19);
            vu.hset(12, w13);
            vu.hset(13, w15);
            vu.hset(14, w22);
            vu.hset(15, w23);
            vu.set(115, x30);
            n5 = slot::getClothDynamics(p3, p1, n2, n7 != 0 ? (uint32_t)0 : g::a_01397f38, fr, x1, x2, fr, x44, nd, 0x1398370u);
            const float x45 = vu.get(115);
            const uint64_t w24 = vu.hget(8);
            const uint64_t w25 = vu.hget(9);
            const uint64_t w26 = vu.hget(10);
            const uint64_t w27 = vu.hget(11);
            const uint64_t w28 = vu.hget(12);
            const uint64_t w29 = vu.hget(13);
            w20 = vu.hget(14);
            w21 = vu.hget(15);
            if (n4 - 1 == 0)
            {
                w16 = w24;
                w17 = w25;
                w18 = w26;
                w19 = w27;
                w13 = w28;
                w15 = w29;
                break;
            }
            n6 = at<int32_t>(p3 + 144);
            p3 += 144;
            n4 -= 1;
            w16 = w24;
            w17 = w25;
            w18 = w26;
            w19 = w27;
            w13 = w28;
            w15 = w29;
            w22 = w20;
            w23 = w21;
            x30 = x45;
        }
    }
    vu.hset(8, w16);
    vu.hset(9, w17);
    vu.hset(10, w18);
    vu.hset(11, w19);
    vu.hset(12, w13);
    vu.hset(13, w15);
    vu.hset(14, w20);
    vu.hset(15, w21);
    r_f0 = x44;
    return n5;
}

// nico_execMinotaurA_Cloth (0x13983b0)
int32_t nico_execMinotaurA_Cloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13983f4u);
    at<int32_t>(fr + 288) = 2;
    const float x5 = -0.0f;
    const float x6 = fin(at<float>(p1 + 144));
    tick(8);
    iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 576, x6 * x5, x6 * 0.0f, x6 + x6, fr, xd);
    tick(8);
    iosMulRotMatrixYInt16(fr, fr, 0, fr);
    tick(8);
    iosMulRotMatrixXInt16(fr, fr, 0, fr);
    const float x7 = vusub(0.0f, 1.0f);
    const float x8 = vumul(fin(at<float>(fr + 48)), x7);
    const float x9 = vumul(fin(at<float>(fr + 52)), x7);
    const float x10 = vumul(fin(at<float>(fr + 56)), x7);
    const float x11 = vusub(x4, x4);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    const uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    const uint64_t w6 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    const uint64_t w7 = q3.lo >> 32 | w1 >> 32 << 32;
    const uint64_t w8 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    const uint64_t w9 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x12 = asfloat((uint32_t)w3);
    const float x13 = asfloat((uint32_t)(w3 >> 32));
    const float x14 = asfloat((uint32_t)w6);
    const float x15 = asfloat((uint32_t)(w6 >> 32));
    const float x16 = asfloat((uint32_t)w4);
    const float x17 = asfloat((uint32_t)(w4 >> 32));
    const float x18 = asfloat((uint32_t)w7);
    const float x19 = asfloat((uint32_t)(w7 >> 32));
    const float x20 = asfloat((uint32_t)w5);
    const float x21 = asfloat((uint32_t)(w5 >> 32));
    const float x22 = asfloat((uint32_t)w8);
    const float x23 = asfloat((uint32_t)(w8 >> 32));
    const float x24 = vuadd(vuadd(vuadd(vumul(fin(x15), x8), vumul(fin(x19), x9)), vumul(fin(x23), x10)), vumul(1.0f, x11));
    at<float>(fr + 64) = x12;
    at<float>(fr + 68) = x13;
    at<float>(fr + 72) = x14;
    at<float>(fr + 76) = x15;
    at<float>(fr + 80) = x16;
    at<float>(fr + 84) = x17;
    at<float>(fr + 88) = x18;
    at<float>(fr + 92) = x19;
    at<float>(fr + 96) = x20;
    at<float>(fr + 100) = x21;
    at<float>(fr + 104) = x22;
    at<float>(fr + 108) = x23;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x12), x8), vumul(fin(x16), x9)), vumul(fin(x20), x10)), vumul(0.0f, x11));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x13), x8), vumul(fin(x17), x9)), vumul(fin(x21), x10)), vumul(0.0f, x11));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x14), x8), vumul(fin(x18), x9)), vumul(fin(x22), x10)), vumul(0.0f, x11));
    at<float>(fr + 124) = vuadd(vusub(x24, x24), 1.0f);
    at<float>(fr + 132) = x6 * -6.0f;
    at<float>(fr + 128) = x6 * 20.25f * x6 * 0.25f;
    const float x25 = fin(at<float>(p1 + 144));
    const int32_t n3 = at<int32_t>(p1 + 344);
    vu.hset(8, w6);
    vu.hset(9, w7);
    vu.hset(10, w8);
    vu.hset(11, w9);
    vu.hset(12, w4);
    vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
    vu.hset(14, w7);
    vu.hset(15, w9);
    tick(8);
    iosTransMatrixF(fr + 144, n3 + 640, x25 * x5, x25 * -0.59999996f, x25 * 1.8f, fr, xd);
    tick(8);
    iosMulRotMatrixYInt16(fr + 144, fr + 144, 0, fr);
    tick(8);
    iosMulRotMatrixXInt16(fr + 144, fr + 144, 3640, fr);
    const float x26 = vusub(0.0f, 1.0f);
    const float x27 = vumul(fin(at<float>(fr + 192)), x26);
    const float x28 = vumul(fin(at<float>(fr + 196)), x26);
    const float x29 = vumul(fin(at<float>(fr + 200)), x26);
    float x30 = vusub(x11, x11);
    q128 q4 = at<q128>(fr + 144);
    q128 q5 = at<q128>(fr + 160);
    q128 q6 = at<q128>(fr + 176);
    const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w11 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w12 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
    uint64_t w13 = q4.lo >> 32 | q5.lo >> 32 << 32;
    const uint64_t w14 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
    uint64_t w15 = q4.hi >> 32 | q5.hi >> 32 << 32;
    uint64_t w16 = (uint64_t)(uint32_t)q6.lo | w10 << 32;
    uint64_t w17 = q6.lo >> 32 | w10 >> 32 << 32;
    uint64_t w18 = (uint64_t)(uint32_t)q6.hi | w11 << 32;
    uint64_t w19 = q6.hi >> 32 | w11 >> 32 << 32;
    const float x31 = asfloat((uint32_t)w12);
    const float x32 = asfloat((uint32_t)(w12 >> 32));
    const float x33 = asfloat((uint32_t)w16);
    const float x34 = asfloat((uint32_t)(w16 >> 32));
    const float x35 = asfloat((uint32_t)w13);
    const float x36 = asfloat((uint32_t)(w13 >> 32));
    const float x37 = asfloat((uint32_t)w17);
    const float x38 = asfloat((uint32_t)(w17 >> 32));
    const float x39 = asfloat((uint32_t)w14);
    const float x40 = asfloat((uint32_t)(w14 >> 32));
    const float x41 = asfloat((uint32_t)w18);
    const float x42 = asfloat((uint32_t)(w18 >> 32));
    const float x43 = vuadd(vuadd(vuadd(vumul(fin(x34), x27), vumul(fin(x38), x28)), vumul(fin(x42), x29)), vumul(1.0f, x30));
    at<float>(fr + 208) = x31;
    at<float>(fr + 212) = x32;
    at<float>(fr + 216) = x33;
    at<float>(fr + 220) = x34;
    at<float>(fr + 224) = x35;
    at<float>(fr + 228) = x36;
    at<float>(fr + 232) = x37;
    at<float>(fr + 236) = x38;
    at<float>(fr + 240) = x39;
    at<float>(fr + 244) = x40;
    at<float>(fr + 248) = x41;
    at<float>(fr + 252) = x42;
    at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x30));
    at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x30));
    at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(0.0f, x30));
    at<float>(fr + 268) = vuadd(vusub(x43, x43), 1.0f);
    at<float>(fr + 276) = x25 * -6.0f;
    float x44 = x25 * 31.359999f * x25 * 0.25f;
    at<float>(fr + 272) = x44;
    const uint32_t p2 = at<int32_t>(p1 + 376);
    int32_t n4 = at<int16_t>(p2 + 4);
    uint32_t p3 = at<int32_t>(p2);
    uint64_t w20{}, w21{};
    int32_t n5{};
    if (n4 <= 0)
    {
        w20 = w17;
        w21 = w19;
        n5 = p2;
    }
    else
    {
        int32_t n6 = at<int32_t>(p3);
        uint64_t w22 = w17;
        uint64_t w23 = w19;
        for (;;)
        {
            tick(32);
            const int32_t n7 = at<int16_t>(n6);
            vu.hset(8, w16);
            vu.hset(9, w17);
            vu.hset(10, w18);
            vu.hset(11, w19);
            vu.hset(12, w13);
            vu.hset(13, w15);
            vu.hset(14, w22);
            vu.hset(15, w23);
            vu.set(115, x30);
            n5 = slot::getClothDynamics(p3, p1, n2, n7 != 0 ? (uint32_t)0 : g::a_01397f38, fr, x1, x2, fr, x44, nd, 0x1398638u);
            const float x45 = vu.get(115);
            const uint64_t w24 = vu.hget(8);
            const uint64_t w25 = vu.hget(9);
            const uint64_t w26 = vu.hget(10);
            const uint64_t w27 = vu.hget(11);
            const uint64_t w28 = vu.hget(12);
            const uint64_t w29 = vu.hget(13);
            w20 = vu.hget(14);
            w21 = vu.hget(15);
            if (n4 - 1 == 0)
            {
                w16 = w24;
                w17 = w25;
                w18 = w26;
                w19 = w27;
                w13 = w28;
                w15 = w29;
                break;
            }
            n6 = at<int32_t>(p3 + 144);
            p3 += 144;
            n4 -= 1;
            w16 = w24;
            w17 = w25;
            w18 = w26;
            w19 = w27;
            w13 = w28;
            w15 = w29;
            w22 = w20;
            w23 = w21;
            x30 = x45;
        }
    }
    vu.hset(8, w16);
    vu.hset(9, w17);
    vu.hset(10, w18);
    vu.hset(11, w19);
    vu.hset(12, w13);
    vu.hset(13, w15);
    vu.hset(14, w20);
    vu.hset(15, w21);
    r_f0 = x44;
    return n5;
}

// gamecore_sub_01398678 (0x1398678)
int32_t gamecore_sub_01398678(gptr<S7782> p1, uint32_t p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 48;
    const gptr<S9959> p3 = p1->p_0000;
    const gptr<S9960> p4 = p1->p_000c;
    const int32_t n1 = p3->i32_0004;
    const uint32_t p5 = p3->i32_0028;
    int32_t n2 = p3->i32_0008;
    const float x1 = fin(at<float>(p5 + 8));
    const float x2 = fin(at<float>(p5 + 4));
    if (n1 - 1 == -1)
    {
        vu.hset(2, w1);
        return n2;
    }
    uint32_t p6 = p4;
    int32_t n3 = n1 - 1;
    int32_t n4 = n2;
    for (;;)
    {
        const int32_t n5 = at<int32_t>(p6 + 16);
        if (n2 - 2 != -1)
        {
            uint32_t p7 = n5;
            int32_t n6 = n2 - 2;
            for (;;)
            {
                const float x3 = at<float>(p7 + 28);
                const float x4 = at<float>(p7 + 12);
                const float x5 = vusub(fin(at<float>(p7 + 16)), fin(at<float>(p7)));
                const float x6 = vusub(fin(at<float>(p7 + 20)), fin(at<float>(p7 + 4)));
                const float x7 = vusub(fin(at<float>(p7 + 24)), fin(at<float>(p7 + 8)));
                const float x8 = vursqrt(1.0f, vuadd(vuadd(vumul(x5, x5), vumul(x6, x6)), vumul(x7, x7)));
                const uint32_t p8 = fr;
                at<float>(p8) = x5;
                at<float>(p8 + 4) = x6;
                at<float>(p8 + 8) = x7;
                at<float>(p8 + 12) = vusub(fin(x3), fin(x4));
                int32_t n7{};
                if (x8 >= x1)
                    n7 = at<int32_t>(p2 + 288);
                else
                {
                    const float x9 = x2 * x8;
                    const float x10 = at<float>(p7 + 4);
                    const float x11 = at<float>(p7 + 8);
                    const float x12 = at<float>(p7 + 12);
                    const uint32_t p9 = fr;
                    const float x13 = at<float>(p9 + 4);
                    const float x14 = at<float>(p9 + 8);
                    at<float>(p7 + 16) = vuadd(fin(at<float>(p7)), vumul(fin(at<float>(p9)), x9));
                    at<float>(p7 + 20) = vuadd(fin(x10), vumul(fin(x13), x9));
                    at<float>(p7 + 24) = vuadd(fin(x11), vumul(fin(x14), x9));
                    at<float>(p7 + 28) = x12;
                    n7 = at<int32_t>(p2 + 288);
                }
                if (n7 - 1 != -1)
                {
                    uint32_t p10 = p2;
                    int32_t n8 = n7 - 1;
                    for (;;)
                    {
                        const uint32_t p11 = p7 + 16;
                        const float x15 = fin(at<float>(p11));
                        const float x16 = fin(at<float>(p11 + 4));
                        const float x17 = fin(at<float>(p11 + 8));
                        const float x18 = fin(at<float>(p11 + 12));
                        const float x19 = at<float>(p10 + 68);
                        const float x20 = at<float>(p10 + 72);
                        const float x21 = at<float>(p10 + 76);
                        const float x22 = at<float>(p10 + 84);
                        const float x23 = at<float>(p10 + 88);
                        const float x24 = at<float>(p10 + 92);
                        const float x25 = at<float>(p10 + 100);
                        const float x26 = at<float>(p10 + 104);
                        const float x27 = at<float>(p10 + 108);
                        const float x28 = at<float>(p10 + 116);
                        const float x29 = at<float>(p10 + 120);
                        const float x30 = at<float>(p10 + 124);
                        const uint32_t p12 = fr + 16;
                        at<float>(p12) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10 + 64)), x15), vumul(fin(at<float>(p10 + 80)), x16)), vumul(fin(at<float>(p10 + 96)), x17)), vumul(fin(at<float>(p10 + 112)), x18));
                        at<float>(p12 + 4) = vuadd(vuadd(vuadd(vumul(fin(x19), x15), vumul(fin(x22), x16)), vumul(fin(x25), x17)), vumul(fin(x28), x18));
                        at<float>(p12 + 8) = vuadd(vuadd(vuadd(vumul(fin(x20), x15), vumul(fin(x23), x16)), vumul(fin(x26), x17)), vumul(fin(x29), x18));
                        at<float>(p12 + 12) = vuadd(vuadd(vuadd(vumul(fin(x21), x15), vumul(fin(x24), x16)), vumul(fin(x27), x17)), vumul(fin(x30), x18));
                        const float x31 = fin(at<float>(fr + 24));
                        if (fin(at<float>(p10 + 132)) < x31 && x31 < 0.0f)
                        {
                            const uint32_t p13 = fr + 16;
                            const float x32 = fin(at<float>(p13));
                            const float x33 = fin(at<float>(p13 + 4));
                            const float x34 = vumul(x33, x33);
                            w1 = (uint64_t)(uint32_t)asint(at<float>(p13 + 8)) | sx64(asint(at<float>(p13 + 12))) << 32;
                            const float x35 = fin(asfloat((uint32_t)(asint(vuadd(vumul(x32, x32), x34)) | 0)));
                            const float x36 = fin(at<float>(p10 + 128));
                            if (x35 < x36)
                            {
                                const float x37 = fsqrt(fdiv(x36, x35));
                                const uint32_t p14 = fr + 16;
                                const float x38 = at<float>(p14 + 4);
                                const float x39 = at<float>(p14 + 8);
                                const float x40 = at<float>(p14 + 12);
                                const uint32_t p15 = fr + 16;
                                at<float>(p15) = vumul(fin(at<float>(p14)), x37);
                                at<float>(p15 + 4) = vumul(fin(x38), x37);
                                at<float>(p15 + 8) = x39;
                                at<float>(p15 + 12) = x40;
                                const uint32_t p16 = fr + 16;
                                const float x41 = fin(at<float>(p16));
                                const float x42 = fin(at<float>(p16 + 4));
                                const float x43 = fin(at<float>(p16 + 8));
                                const float x44 = fin(at<float>(p16 + 12));
                                const float x45 = at<float>(p10 + 4);
                                const float x46 = at<float>(p10 + 8);
                                const float x47 = at<float>(p10 + 12);
                                const float x48 = at<float>(p10 + 20);
                                const float x49 = at<float>(p10 + 24);
                                const float x50 = at<float>(p10 + 28);
                                const float x51 = at<float>(p10 + 36);
                                const float x52 = at<float>(p10 + 40);
                                const float x53 = at<float>(p10 + 44);
                                const float x54 = at<float>(p10 + 52);
                                const float x55 = at<float>(p10 + 56);
                                const float x56 = at<float>(p10 + 60);
                                const uint32_t p17 = p7 + 16;
                                at<float>(p17) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p10)), x41), vumul(fin(at<float>(p10 + 16)), x42)), vumul(fin(at<float>(p10 + 32)), x43)), vumul(fin(at<float>(p10 + 48)), x44));
                                at<float>(p17 + 4) = vuadd(vuadd(vuadd(vumul(fin(x45), x41), vumul(fin(x48), x42)), vumul(fin(x51), x43)), vumul(fin(x54), x44));
                                at<float>(p17 + 8) = vuadd(vuadd(vuadd(vumul(fin(x46), x41), vumul(fin(x49), x42)), vumul(fin(x52), x43)), vumul(fin(x55), x44));
                                at<float>(p17 + 12) = vuadd(vuadd(vuadd(vumul(fin(x47), x41), vumul(fin(x50), x42)), vumul(fin(x53), x43)), vumul(fin(x56), x44));
                            }
                        }
                        if (n8 - 1 == -1)
                            break;
                        p10 += 144;
                        n8 -= 1;
                    }
                }
                const uint32_t p18 = p7 + 16;
                const float x57 = at<float>(p18 + 12);
                const float x58 = at<float>(p7 + 12);
                const float x59 = vusub(fin(at<float>(p18)), fin(at<float>(p7)));
                const float x60 = vusub(fin(at<float>(p18 + 4)), fin(at<float>(p7 + 4)));
                const float x61 = vusub(fin(at<float>(p18 + 8)), fin(at<float>(p7 + 8)));
                const float x62 = vursqrt(1.0f, vuadd(vuadd(vumul(x59, x59), vumul(x60, x60)), vumul(x61, x61)));
                const uint32_t p19 = fr + 16;
                at<float>(p19) = x59;
                at<float>(p19 + 4) = x60;
                at<float>(p19 + 8) = x61;
                at<float>(p19 + 12) = vusub(fin(x57), fin(x58));
                if (x62 < x1)
                {
                    const float x63 = x2 * x62;
                    const float x64 = at<float>(p7 + 4);
                    const float x65 = at<float>(p7 + 8);
                    const float x66 = at<float>(p7 + 12);
                    const uint32_t p20 = fr + 16;
                    const float x67 = at<float>(p20 + 4);
                    const float x68 = at<float>(p20 + 8);
                    const uint32_t p21 = p7 + 16;
                    at<float>(p21) = vuadd(fin(at<float>(p7)), vumul(fin(at<float>(p20)), x63));
                    at<float>(p21 + 4) = vuadd(fin(x64), vumul(fin(x67), x63));
                    at<float>(p21 + 8) = vuadd(fin(x65), vumul(fin(x68), x63));
                    at<float>(p21 + 12) = x66;
                }
                if (n6 - 1 == -1)
                {
                    n4 = asint(x62);
                    break;
                }
                p7 += 16;
                n6 -= 1;
            }
        }
        if (n3 - 1 == -1)
        {
            n2 = n4;
            vu.hset(2, w1);
            return n2;
        }
        p6 += 24;
        n3 -= 1;
    }
}

// nico_execGuardACloth (0x1398888)
int32_t nico_execGuardACloth(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(8));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(9));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(10));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(11));
    uint64_t w5 = static_cast<uint64_t>(vu.hget(12));
    uint64_t w6 = static_cast<uint64_t>(vu.hget(13));
    uint64_t w7 = static_cast<uint64_t>(vu.hget(14));
    uint64_t w8 = static_cast<uint64_t>(vu.hget(15));
    float x3 = vu.get(115);
    const uint32_t fr = sp - 400;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x13988c8u);
    at<int32_t>(fr + 288) = -1;
    int32_t n3{};
    if (at<int32_t>(p1 + 292) == 0)
        n3 = at<int32_t>(fr + 288);
    else
    {
        const int32_t n4 = slot::GetGeometryPointerObject(p1 + 192, xd, nd, 0x13988e8u);
        if (n4 == 0)
            n3 = at<int32_t>(fr + 288);
        else
        {
            const uint32_t p2 = slot::GetLayoutClass(n4, fr, xd, nd, 0x13988f8u);
            at<int32_t>(fr + 288) = 2;
            const float x5 = fin(at<float>(p2 + 144));
            tick(8);
            iosTransMatrixF(fr, at<int32_t>(p2 + 344) + 768, x5 * 0.14999999f, x5 * 0.088f, x5 * 0.036f, fr, xd);
            tick(8);
            iosMulRotMatrixYInt16(fr, fr, 16384, fr);
            tick(8);
            iosMulRotMatrixXInt16(fr, fr, 0, fr);
            const float x6 = vusub(0.0f, 1.0f);
            const float x7 = vumul(fin(at<float>(fr + 48)), x6);
            const float x8 = vumul(fin(at<float>(fr + 52)), x6);
            const float x9 = vumul(fin(at<float>(fr + 56)), x6);
            const float x10 = vusub(x4, x4);
            q128 q1 = at<q128>(fr);
            q128 q2 = at<q128>(fr + 16);
            q128 q3 = at<q128>(fr + 32);
            const uint64_t w9 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w10 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w11 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
            const uint64_t w12 = q1.lo >> 32 | q2.lo >> 32 << 32;
            const uint64_t w13 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
            const uint64_t w14 = (uint64_t)(uint32_t)q3.lo | w9 << 32;
            const uint64_t w15 = q3.lo >> 32 | w9 >> 32 << 32;
            const uint64_t w16 = (uint64_t)(uint32_t)q3.hi | w10 << 32;
            const uint64_t w17 = q3.hi >> 32 | w10 >> 32 << 32;
            const float x11 = asfloat((uint32_t)w11);
            const float x12 = asfloat((uint32_t)(w11 >> 32));
            const float x13 = asfloat((uint32_t)w14);
            const float x14 = asfloat((uint32_t)(w14 >> 32));
            const float x15 = asfloat((uint32_t)w12);
            const float x16 = asfloat((uint32_t)(w12 >> 32));
            const float x17 = asfloat((uint32_t)w15);
            const float x18 = asfloat((uint32_t)(w15 >> 32));
            const float x19 = asfloat((uint32_t)w13);
            const float x20 = asfloat((uint32_t)(w13 >> 32));
            const float x21 = asfloat((uint32_t)w16);
            const float x22 = asfloat((uint32_t)(w16 >> 32));
            const float x23 = vuadd(vuadd(vuadd(vumul(fin(x14), x7), vumul(fin(x18), x8)), vumul(fin(x22), x9)), vumul(1.0f, x10));
            at<float>(fr + 64) = x11;
            at<float>(fr + 68) = x12;
            at<float>(fr + 72) = x13;
            at<float>(fr + 76) = x14;
            at<float>(fr + 80) = x15;
            at<float>(fr + 84) = x16;
            at<float>(fr + 88) = x17;
            at<float>(fr + 92) = x18;
            at<float>(fr + 96) = x19;
            at<float>(fr + 100) = x20;
            at<float>(fr + 104) = x21;
            at<float>(fr + 108) = x22;
            at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x11), x7), vumul(fin(x15), x8)), vumul(fin(x19), x9)), vumul(0.0f, x10));
            at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x12), x7), vumul(fin(x16), x8)), vumul(fin(x20), x9)), vumul(0.0f, x10));
            at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x13), x7), vumul(fin(x17), x8)), vumul(fin(x21), x9)), vumul(0.0f, x10));
            at<float>(fr + 124) = vuadd(vusub(x23, x23), 1.0f);
            at<float>(fr + 132) = x5 * -0.29999998f;
            at<float>(fr + 128) = x5 * 0.08999999f * x5 * 0.25f;
            const float x24 = fin(at<float>(p2 + 144));
            const int32_t n5 = at<int32_t>(p2 + 344);
            const float x25 = x24 * 0.25f;
            vu.hset(8, w14);
            vu.hset(9, w15);
            vu.hset(10, w16);
            vu.hset(11, w17);
            vu.hset(12, w12);
            vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
            vu.hset(14, w15);
            vu.hset(15, w17);
            tick(8);
            iosTransMatrixF(fr + 144, n5 + 640, x25, x24 * 0.12f, x24 * -0.17999999f, fr, xd);
            tick(8);
            iosMulRotMatrixYInt16(fr + 144, fr + 144, 16384, fr);
            tick(8);
            iosMulRotMatrixXInt16(fr + 144, fr + 144, 0, fr);
            const float x26 = vusub(0.0f, 1.0f);
            const float x27 = vumul(fin(at<float>(fr + 192)), x26);
            const float x28 = vumul(fin(at<float>(fr + 196)), x26);
            const float x29 = vumul(fin(at<float>(fr + 200)), x26);
            x3 = vusub(x10, x10);
            q128 q4 = at<q128>(fr + 144);
            q128 q5 = at<q128>(fr + 160);
            q128 q6 = at<q128>(fr + 176);
            const uint64_t w18 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
            const uint64_t w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
            const uint64_t w20 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
            w5 = q4.lo >> 32 | q5.lo >> 32 << 32;
            const uint64_t w21 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
            w1 = (uint64_t)(uint32_t)q6.lo | w18 << 32;
            w2 = q6.lo >> 32 | w18 >> 32 << 32;
            w3 = (uint64_t)(uint32_t)q6.hi | w19 << 32;
            w4 = q6.hi >> 32 | w19 >> 32 << 32;
            const float x30 = asfloat((uint32_t)w20);
            const float x31 = asfloat((uint32_t)(w20 >> 32));
            const float x32 = asfloat((uint32_t)w1);
            const float x33 = asfloat((uint32_t)(w1 >> 32));
            const float x34 = asfloat((uint32_t)w5);
            const float x35 = asfloat((uint32_t)(w5 >> 32));
            const float x36 = asfloat((uint32_t)w2);
            const float x37 = asfloat((uint32_t)(w2 >> 32));
            const float x38 = asfloat((uint32_t)w21);
            const float x39 = asfloat((uint32_t)(w21 >> 32));
            const float x40 = asfloat((uint32_t)w3);
            const float x41 = asfloat((uint32_t)(w3 >> 32));
            const float x42 = vuadd(vuadd(vuadd(vumul(fin(x33), x27), vumul(fin(x37), x28)), vumul(fin(x41), x29)), vumul(1.0f, x3));
            at<float>(fr + 208) = x30;
            at<float>(fr + 212) = x31;
            at<float>(fr + 216) = x32;
            at<float>(fr + 220) = x33;
            at<float>(fr + 224) = x34;
            at<float>(fr + 228) = x35;
            at<float>(fr + 232) = x36;
            at<float>(fr + 236) = x37;
            at<float>(fr + 240) = x38;
            at<float>(fr + 244) = x39;
            at<float>(fr + 248) = x40;
            at<float>(fr + 252) = x41;
            at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(x30), x27), vumul(fin(x34), x28)), vumul(fin(x38), x29)), vumul(0.0f, x3));
            at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x31), x27), vumul(fin(x35), x28)), vumul(fin(x39), x29)), vumul(0.0f, x3));
            at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x32), x27), vumul(fin(x36), x28)), vumul(fin(x40), x29)), vumul(0.0f, x3));
            at<float>(fr + 268) = vuadd(vusub(x42, x42), 1.0f);
            at<float>(fr + 276) = x24 * -0.5f;
            at<float>(fr + 272) = x25 * x24 * 0.25f;
            n3 = at<int32_t>(fr + 288);
            w6 = q4.hi >> 32 | q5.hi >> 32 << 32;
            w7 = w2;
            w8 = w4;
        }
    }
    if (n3 >= 0)
    {
        const uint32_t p3 = at<int32_t>(p1 + 376);
        int32_t n6 = at<int16_t>(p3 + 4);
        int32_t n7 = at<int32_t>(p3);
        if (n6 <= 0)
            n3 = p3;
        else
        {
            int32_t n8 = n7;
            uint64_t w22{}, w23{}, w24{}, w25{}, w26{}, w27{}, w28{}, w29{};
            for (;;)
            {
                tick(32);
                vu.hset(8, w1);
                vu.hset(9, w2);
                vu.hset(10, w3);
                vu.hset(11, w4);
                vu.hset(12, w5);
                vu.hset(13, w6);
                vu.hset(14, w7);
                vu.hset(15, w8);
                vu.set(115, x3);
                n3 = slot::getClothDynamics(n8, p1, n2, g::a_01398678, fr, x1, x2, fr, xd, nd, 0x1398b5cu);
                const float x43 = vu.get(115);
                w22 = vu.hget(8);
                w23 = vu.hget(9);
                w24 = vu.hget(10);
                w25 = vu.hget(11);
                w26 = vu.hget(12);
                w27 = vu.hget(13);
                w28 = vu.hget(14);
                w29 = vu.hget(15);
                if (n6 - 1 == 0)
                    break;
                n6 -= 1;
                w1 = w22;
                w2 = w23;
                w3 = w24;
                w4 = w25;
                w5 = w26;
                w6 = w27;
                w7 = w28;
                w8 = w29;
                x3 = x43;
                n8 = n7 + 144;
                n7 += 144;
            }
            w1 = w22;
            w2 = w23;
            w3 = w24;
            w4 = w25;
            w5 = w26;
            w6 = w27;
            w7 = w28;
            w8 = w29;
        }
    }
    vu.hset(8, w1);
    vu.hset(9, w2);
    vu.hset(10, w3);
    vu.hset(11, w4);
    vu.hset(12, w5);
    vu.hset(13, w6);
    vu.hset(14, w7);
    vu.hset(15, w8);
    return n3;
}

// nico_setHorseBridleType (0x1398b98)
int32_t nico_setHorseBridleType(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const uint32_t p1 = n2 << 2;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x1398bd4u);
    const uint32_t p3 = at<int32_t>(p2 + 376);
    const int32_t n3 = at<int16_t>(p3 + 4);
    int32_t n4 = at<int32_t>(p3);
    if (n3 <= 0)
    {
        r_f0 = x1;
        return p2;
    }
    uint32_t p4 = p1 + g::a_01468910;
    int32_t n6 = at<uint8_t>(p1 + 21399824);
    int32_t n7 = 0;
    for (;;)
    {
        tick(32);
        tick(8);
        SetClothSingleFixedChainLeafFixNodeOffset(n4, n6);
        tick(8);
        x1 = SetClothWorkDispFlag(p3, n7, at<int8_t>(n7 + g::a_01468920), 0, 0, 0, 0, fr);
        const bool b1 = n7 + 1 < n3;
        if (!b1)
        {
            r_f0 = x1;
            return (int32_t)(b1);
        }
        n4 += 144;
        n6 = at<uint8_t>(p4 + 1);
        p4 += 1;
        n7 += 1;
    }
}

// nico_setHorseBridleTerminalParentPoint (0x1398c48)
int32_t nico_setHorseBridleTerminalParentPoint(int32_t n1, int32_t n2, int32_t n3, gptr<S7783> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 224;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    q128 q1 = p1->q_0000;
    at<q128>(fr + 128) = q1;
    at<float>(fr + 128) = fin(x3) - x2;
    vu.hset(2, q1.hi);
    SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, fr + 128);
    at<float>(fr + 128) = fin(p1->f32_0000) + x2;
    SetGeometryPointerNodePosState(fr + 64, n2, n3, g::a_001e0f40, fr + 128);
    const uint64_t w1 = vu.hget(2);
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398cecu);
    const uint32_t p3 = at<int32_t>(p2 + 376);
    const int32_t n4 = at<int16_t>(p3 + 4);
    int32_t n5 = at<int32_t>(p3);
    if (n4 > 0)
    {
        int32_t n6 = 0;
        int32_t n7 = 0;
        for (;;)
        {
            vu.hset(2, w1);
            SetClothSingleFixedChainLeafFixGeometryPointer(n5, n7 == 0 ? fr + 64 : fr);
            if (n6 + 1 >= n4)
                break;
            n5 += 144;
            n7 = n6 + 1 & 1;
            n6 += 1;
        }
    }
    float x4{};
    const int32_t n8 = slot::ParentLayoutObj(n1, fr, fr, x4, nd, 0x1398d30u);
    r_f0 = x4;
    return n8;
}

// nico_setHorseBridleTerminalParentPointIndep (0x1398d60)
int32_t nico_setHorseBridleTerminalParentPointIndep(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 192;
    SetGeometryPointerNodePosState(fr, n2, n3, g::a_001e0f40, n4);
    SetGeometryPointerNodePosState(fr + 64, n2, n5, g::a_001e0f40, n6);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398dd0u);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n7 = at<int16_t>(p2 + 4);
    int32_t n8 = at<int32_t>(p2);
    if (n7 > 0)
    {
        int32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            SetClothSingleFixedChainLeafFixGeometryPointer(n8, n10 == 0 ? fr + 64 : fr);
            if (n9 + 1 >= n7)
                break;
            n8 += 144;
            n10 = n9 + 1 & 1;
            n9 += 1;
        }
    }
    float x1{};
    const int32_t n11 = slot::ParentLayoutObj(n1, fr, fr, x1, nd, 0x1398e18u);
    r_f0 = x1;
    return n11;
}

// nico_execHorseBriddle (0x1398e40)
int32_t nico_execHorseBriddle(int32_t n1, int32_t n2, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(115);
    const uint32_t fr = sp - 256;
    const float x4 = fin(x3);
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1398e8cu);
    tick(8);
    iosTransMatrixF(fr, at<int32_t>(p1 + 344) + 64, 0.0f, 0.22999999f, 0.0f, fr, xd);
    tick(8);
    float x5 = iosMulRotMatrixXInt16(fr, fr, -2048, fr);
    const float x6 = vusub(0.0f, 1.0f);
    const float x7 = vumul(fin(at<float>(fr + 48)), x6);
    const float x8 = vumul(fin(at<float>(fr + 52)), x6);
    const float x9 = vumul(fin(at<float>(fr + 56)), x6);
    float x10 = vusub(x4, x4);
    q128 q1 = at<q128>(fr);
    q128 q2 = at<q128>(fr + 16);
    q128 q3 = at<q128>(fr + 32);
    const uint64_t w1 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
    const uint64_t w2 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
    const uint64_t w3 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
    uint64_t w4 = q1.lo >> 32 | q2.lo >> 32 << 32;
    const uint64_t w5 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
    uint64_t w6 = q1.hi >> 32 | q2.hi >> 32 << 32;
    uint64_t w7 = (uint64_t)(uint32_t)q3.lo | w1 << 32;
    uint64_t w8 = q3.lo >> 32 | w1 >> 32 << 32;
    uint64_t w9 = (uint64_t)(uint32_t)q3.hi | w2 << 32;
    uint64_t w10 = q3.hi >> 32 | w2 >> 32 << 32;
    const float x11 = asfloat((uint32_t)w3);
    const float x12 = asfloat((uint32_t)(w3 >> 32));
    const float x13 = asfloat((uint32_t)w7);
    const float x14 = asfloat((uint32_t)(w7 >> 32));
    const float x15 = asfloat((uint32_t)w4);
    const float x16 = asfloat((uint32_t)(w4 >> 32));
    const float x17 = asfloat((uint32_t)w8);
    const float x18 = asfloat((uint32_t)(w8 >> 32));
    const float x19 = asfloat((uint32_t)w5);
    const float x20 = asfloat((uint32_t)(w5 >> 32));
    const float x21 = asfloat((uint32_t)w9);
    const float x22 = asfloat((uint32_t)(w9 >> 32));
    const float x23 = vuadd(vuadd(vuadd(vumul(fin(x14), x7), vumul(fin(x18), x8)), vumul(fin(x22), x9)), vumul(1.0f, x10));
    at<float>(fr + 64) = x11;
    at<float>(fr + 68) = x12;
    at<float>(fr + 72) = x13;
    at<float>(fr + 76) = x14;
    at<float>(fr + 80) = x15;
    at<float>(fr + 84) = x16;
    at<float>(fr + 88) = x17;
    at<float>(fr + 92) = x18;
    at<float>(fr + 96) = x19;
    at<float>(fr + 100) = x20;
    at<float>(fr + 104) = x21;
    at<float>(fr + 108) = x22;
    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(fin(x11), x7), vumul(fin(x15), x8)), vumul(fin(x19), x9)), vumul(0.0f, x10));
    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(fin(x12), x7), vumul(fin(x16), x8)), vumul(fin(x20), x9)), vumul(0.0f, x10));
    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(fin(x13), x7), vumul(fin(x17), x8)), vumul(fin(x21), x9)), vumul(0.0f, x10));
    at<float>(fr + 124) = vuadd(vusub(x23, x23), 1.0f);
    const uint32_t p2 = at<int32_t>(p1 + 376);
    const int32_t n3 = at<int16_t>(p2 + 4);
    int32_t n4 = at<int32_t>(p2);
    uint64_t w11{}, w12{};
    int32_t n5{};
    if (n3 <= 0)
    {
        w11 = w8;
        w12 = w10;
        n5 = fr + 64;
    }
    else
    {
        n5 = 0;
        int32_t n6 = 0;
        w11 = w8;
        w12 = w10;
        for (;;)
        {
            tick(32);
            if (n5 != 0)
            {
                at<float>(fr + 128) = 0.01f;
                at<int32_t>(fr + 136) = 1;
            }
            else
            {
                at<float>(fr + 128) = -0.01f;
                at<int32_t>(fr + 136) = -1;
            }
            at<float>(fr + 132) = -0.59999996f;
            vu.hset(8, w7);
            vu.hset(9, w8);
            vu.hset(10, w9);
            vu.hset(11, w10);
            vu.hset(12, w4);
            vu.hset(13, w6);
            vu.hset(14, w11);
            vu.hset(15, w12);
            vu.set(115, x10);
            slot::getClothDynamics(n4, p1, n2, g::a_01397110, fr, x1, x2, fr, x5, nd, 0x1398fd0u);
            x10 = vu.get(115);
            w7 = vu.hget(8);
            w8 = vu.hget(9);
            w9 = vu.hget(10);
            w10 = vu.hget(11);
            w4 = vu.hget(12);
            w6 = vu.hget(13);
            w11 = vu.hget(14);
            w12 = vu.hget(15);
            n5 = n6 + 1 & 1;
            if (n6 + 1 >= n3)
                break;
            n6 += 1;
            n4 += 144;
        }
    }
    vu.hset(8, w7);
    vu.hset(9, w8);
    vu.hset(10, w9);
    vu.hset(11, w10);
    vu.hset(12, w4);
    vu.hset(13, w6);
    vu.hset(14, w11);
    vu.hset(15, w12);
    r_f0 = x5;
    return n5;
}

// nico_initHorseBriddle (0x1399020)
int32_t nico_initHorseBriddle(int32_t n1, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n2 = nico_resetHorseBridleTerminalParentPoint(n1, sp, x1);
    r_f0 = x1;
    return n2;
}

// st_nico_horseBridle (0x1399038)
void st_nico_horseBridle(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x1399050u);
    const uint32_t p1 = slot::GetLayoutClass(n2, fr, xd, nd, 0x139905cu);
    tick(8);
    nico_setHorseBridleObjToHorseWork(at<int32_t>(p1 + 404), n2, fr);
    isysJumpSubThread(g::a_01356588, n1);
}

// drawbar (0x1399088)
int32_t drawbar(gptr<S7784> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 176;
    const float x2 = fin(x1);
    const uint64_t w1 = g::u64_01468940;
    at<uint64_t>(fr + 56) = g::u64_01468948;
    at<uint64_t>(fr + 48) = w1;
    lib::memset(fr + 64, 0, 16);
    const float x3 = p1->f32_0048;
    const float x4 = fin(x3);
    const float x5 = fin(p1->f32_0040);
    at<float>(fr + 76) = 0.29999998f;
    if (x4 < x5)
    {
        const float x6 = x5 - fin(p1->f32_0050) * fin(g::f32_014657d0) * 3e+01f;
        p1->f32_0040 = x6;
        if (x6 <= x4)
        {
            p1->f32_0040 = x3;
            p1->f32_0044 = x3;
            p1->i32_0050 = 0;
        }
    }
    const int32_t n1 = p1->i32_003c;
    at<float>(fr + 76) = fin(at<float>(fr + 76)) * x2;
    float x7{}, x8{};
    if (n1 != 0)
    {
        x7 = fdiv((x4 + fin(p1->f32_004c)) * fin(p1->f32_000c), fin(p1->f32_0038));
        x8 = p1->f32_0008;
        if (x7 < 0.0f)
            x7 = 0.0f;
    }
    else
    {
        x8 = fdiv((x4 + fin(p1->f32_004c)) * fin(p1->f32_0008), fin(p1->f32_0038));
        if (x8 < 0.0f)
            x8 = 0.0f;
        x7 = p1->f32_000c;
    }
    const float x9 = fin(x7);
    const float x10 = fin(x8);
    q128 q1 = p1->q_0020;
    at<q128>(fr) = q1;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) * (x2 * 0.7f);
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    slot::iosDlPushLayer(0x19ull, sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13991f0u);
    const float x11 = fin(p1->f32_0038);
    const float x12 = fdiv(fin(p1->f32_0044), x11);
    const float x13 = fdiv(fin(p1->f32_0040), x11);
    const float x14 = fdiv(fin(p1->f32_0048), x11);
    const float x15 = p1->f32_0024;
    const float x16 = p1->f32_0028;
    const float x17 = p1->f32_002c;
    const float x18 = p1->f32_0014;
    const float x19 = p1->f32_0018;
    const float x20 = p1->f32_001c;
    at<float>(fr + 32) = vusub(fin(p1->f32_0020), fin(p1->f32_0010));
    at<float>(fr + 36) = vusub(fin(x15), fin(x18));
    at<float>(fr + 40) = vusub(fin(x16), fin(x19));
    at<float>(fr + 44) = vusub(fin(x17), fin(x20));
    const float x21 = at<float>(fr + 36);
    const float x22 = at<float>(fr + 40);
    const float x23 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x14);
    at<float>(fr + 36) = vumul(fin(x21), x14);
    at<float>(fr + 40) = vumul(fin(x22), x14);
    at<float>(fr + 44) = vumul(fin(x23), x14);
    const float x24 = at<float>(fr + 36);
    const float x25 = at<float>(fr + 40);
    const float x26 = at<float>(fr + 44);
    const float x27 = p1->f32_0014;
    const float x28 = p1->f32_0018;
    const float x29 = p1->f32_001c;
    at<float>(fr + 32) = vuadd(fin(at<float>(fr + 32)), fin(p1->f32_0010));
    at<float>(fr + 36) = vuadd(fin(x24), fin(x27));
    at<float>(fr + 40) = vuadd(fin(x25), fin(x28));
    at<float>(fr + 44) = vuadd(fin(x26), fin(x29));
    q128 q2 = p1->q_0010;
    const float x30 = fin(p1->f32_0054);
    at<q128>(fr + 16) = q2;
    const float x31 = at<float>(fr + 20);
    const float x32 = at<float>(fr + 24);
    const float x33 = at<float>(fr + 28);
    at<float>(fr + 16) = vumul(fin(at<float>(fr + 16)), x30);
    at<float>(fr + 20) = vumul(fin(x31), x30);
    at<float>(fr + 24) = vumul(fin(x32), x30);
    at<float>(fr + 28) = x33;
    const float x34 = fin(p1->f32_0054);
    const float x35 = at<float>(fr + 36);
    const float x36 = at<float>(fr + 40);
    const float x37 = at<float>(fr + 44);
    at<float>(fr + 32) = vumul(fin(at<float>(fr + 32)), x34);
    at<float>(fr + 36) = vumul(fin(x35), x34);
    at<float>(fr + 40) = vumul(fin(x36), x34);
    at<float>(fr + 44) = x37;
    const float x38 = at<float>(fr + 44);
    at<float>(fr + 28) = fin(at<float>(fr + 28)) * x2;
    at<float>(fr + 44) = fin(x38) * x2;
    vu.hset(3, q2.hi);
    slot::glEnable(3, xd, nd, 0x13992c0u);
    glBegin(7, fr, xd);
    glBlendFunc(5, 6);
    if (p1->i32_003c != 0)
    {
        glColor4fv(fr, xd);
        const float x39 = fin(p1->f32_000c);
        const float x40 = x39 * x12;
        glVertex2f(x40, fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x39 - x40 + 0.5f, fr);
        const float x41 = p1->f32_000c;
        glVertex2f(x41, fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(x41) - x9 - 0.5f, fr);
        glBlendFunc(5, 1);
        const float x42 = fin(p1->f32_000c);
        const float x43 = x42 * x13;
        glVertex2f(x43, fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x42 - x43 + 0.5f, fr);
        const float x44 = p1->f32_000c;
        glVertex2f(x44, fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(x44) - x9 - 0.5f, fr);
    }
    else
    {
        float x45{};
        glColor4fv(fr, x45);
        glVertex2f(x45, fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr);
        const float x46 = fin(p1->f32_0008) * x12;
        glVertex2f(x46, fin(p1->f32_0000) + x46 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr);
        glBlendFunc(5, 1);
        glVertex2f(0.0f, fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr);
        const float x47 = fin(p1->f32_0008) * x13;
        glVertex2f(x47, fin(p1->f32_0000) + x47 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr);
    }
    slot::glEnd(fr, xd, nd, 0x139943cu);
    glBegin(5, fr, xd);
    glBlendFunc(5, 6);
    if (p1->i32_003c != 0)
    {
        glColor4fv(fr + 32, xd);
        const float x48 = p1->f32_000c;
        glVertex2f(x48, fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(x48) - x9 + 0.5f, fr);
        glColor4fv(fr + 32, xd);
        const float x49 = p1->f32_000c;
        glVertex2f(x49, fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(x49) - x9 + 0.5f, fr);
        glColor4fv(fr + 16, xd);
        const float x50 = p1->f32_000c;
        glVertex2f(x50, fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(x50) - 0.5f, fr);
        glColor4fv(fr + 16, xd);
        const float x51 = p1->f32_000c;
        glVertex2f(x51, fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(x51) - 0.5f, fr);
    }
    else
    {
        float x52{};
        glColor4fv(fr + 16, x52);
        glVertex2f(x52, fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + 0.5f, fr);
        float x53{};
        glColor4fv(fr + 32, x53);
        glVertex2f(x53, fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + 0.5f, fr);
        float x54{};
        glColor4fv(fr + 16, x54);
        glVertex2f(x54, fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr);
        float x55{};
        glColor4fv(fr + 32, x55);
        glVertex2f(x55, fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + x9 - 0.5f, fr);
    }
    slot::glEnd(fr, xd, nd, 0x13995a0u);
    glBegin(7, fr, xd);
    float x56{};
    glColor4fv(fr + 64, x56);
    glVertex2f(x56, fin(p1->f32_0000) + x10 + 0.5f, fin(p1->f32_0004) + 0.5f, fr);
    const float x57 = p1->f32_000c;
    glVertex2f(x57, fin(p1->f32_0000) + fin(p1->f32_0008) - 0.5f, fin(p1->f32_0004) + fin(x57) - 0.5f, fr);
    slot::glEnd(fr, xd, nd, 0x13995fcu);
    const float x58 = fin(p1->f32_0054);
    const float x59 = at<float>(fr + 52);
    const float x60 = at<float>(fr + 56);
    const float x61 = at<float>(fr + 60);
    at<float>(fr + 48) = vumul(fin(at<float>(fr + 48)), x58);
    at<float>(fr + 52) = vumul(fin(x59), x58);
    at<float>(fr + 56) = vumul(fin(x60), x58);
    at<float>(fr + 60) = x61;
    q128 q3 = at<q128>(fr + 48);
    at<q128>(fr) = q3;
    at<float>(fr + 12) = fin(at<float>(fr + 12)) * x2;
    vu.hset(2, q3.hi);
    glBegin(2, fr, xd);
    float x62{};
    glColor4fv(fr, x62);
    glVertex2f(x62, p1->f32_0000, p1->f32_0004, fr);
    const float x63 = p1->f32_0000;
    glVertex2f(x63, fin(x63) + fin(p1->f32_0008), p1->f32_0004, fr);
    const float x64 = p1->f32_0004;
    glVertex2f(x64, fin(p1->f32_0000) + fin(p1->f32_0008), fin(x64) + fin(p1->f32_000c), fr);
    const float x65 = p1->f32_0004;
    const float x66 = glVertex2f(x65, p1->f32_0000, fin(x65) + fin(p1->f32_000c), fr);
    glVertex2f(x66, p1->f32_0000, p1->f32_0004, fr);
    slot::glEnd(fr, xd, nd, 0x13996a0u);
    slot::glDisable(3, xd, nd, 0x13996a8u);
    float x67{};
    if (0.5f >= x2)
        x67 = p1->f32_0054;
    else
    {
        slot::glEnable(7, xd, nd, 0x13996bcu);
        glBegin(2, fr, xd);
        float x68{};
        glColor4fv(fr, x68);
        if (p1->i32_003c != 0)
        {
            const float x69 = p1->f32_000c;
            glVertex2f(x69, fin(p1->f32_0000) + 0.5f, fin(p1->f32_0004) + fin(x69) - x9 + 0.5f, fr);
            const float x70 = p1->f32_000c;
            glVertex2f(x70, fin(p1->f32_0000) + x10 - 0.5f, fin(p1->f32_0004) + fin(x70) - x9 - 0.5f, fr);
        }
        else
        {
            glVertex2f(x68, fin(p1->f32_0000) + x10, fin(p1->f32_0004) + 0.5f, fr);
            const float x71 = p1->f32_000c;
            glVertex2f(x71, fin(p1->f32_0000) + x10, fin(p1->f32_0004) + fin(x71) - 0.5f, fr);
        }
        slot::glEnd(fr, xd, nd, 0x1399758u);
        slot::glDisable(7, xd, nd, 0x1399760u);
        x67 = p1->f32_0054;
    }
    const float x72 = fin(x67);
    const float x73 = 1.0f >= x72 ? 1.0f : x72 * 0.97999996f;
    p1->f32_0054 = x73;
    const int32_t n2 = slot::iosDlPopLayer(slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1399790u);
    const float x74 = fin(p1->f32_004c);
    float x75{};
    if (x74 == 0.0f)
    {
        x75 = 0.0f;
        r_f0 = x75;
        return n2;
    }
    x75 = x74 * -0.79999995f;
    p1->f32_004c = x75;
    r_f0 = x75;
    return n2;
}

// SpriteInitStatusClut (0x13997f0)
int32_t SpriteInitStatusClut(uint32_t n1)
{
    const int32_t n2 = texGetCSM1Idx(255);
    const int32_t n3 = at<uint8_t>((n2 << 2) + n1 + 3);
    const int32_t n4 = texGetCSM1Idx(0);
    const int32_t n5 = texGetCSM1Idx(0);
    const int32_t n6 = texGetCSM1Idx(0);
    const int32_t n7 = texGetCSM1Idx(0);
    const uint32_t p1 = (n7 << 2) + n1;
    at<int8_t>(p1 + 3) = 0;
    at<int8_t>((n6 << 2) + n1 + 2) = 0;
    at<int8_t>((n5 << 2) + n1 + 1) = 0;
    at<int8_t>((n4 << 2) + n1) = 0;
    if (n3 == 0)
        return p1;
    int32_t n9 = 1;
    for (;;)
    {
        const int32_t n10 = texGetCSM1Idx(n9);
        const int32_t n11 = texGetCSM1Idx(252);
        const int32_t n12 = texGetCSM1Idx(253);
        const int32_t n13 = texGetCSM1Idx(252);
        const int32_t n14 = at<uint8_t>((n13 << 2) + n1);
        const int32_t n15 = at<uint8_t>((n12 << 2) + n1);
        if (n3 == 0)
            trap(0x13998e0u);
        at<int8_t>((n10 << 2) + n1) = at<uint8_t>((n11 << 2) + n1) + idiv((n15 - n14) * n9, n3);
        const int32_t n16 = texGetCSM1Idx(n9);
        const int32_t n17 = texGetCSM1Idx(252);
        const int32_t n18 = texGetCSM1Idx(253);
        const int32_t n19 = texGetCSM1Idx(252);
        const int32_t n20 = at<uint8_t>((n19 << 2) + n1 + 1);
        const int32_t n21 = at<uint8_t>((n18 << 2) + n1 + 1);
        if (n3 == 0)
            trap(0x1399958u);
        at<int8_t>((n16 << 2) + n1 + 1) = at<uint8_t>((n17 << 2) + n1 + 1) + idiv((n21 - n20) * n9, n3);
        const int32_t n22 = texGetCSM1Idx(n9);
        const int32_t n23 = texGetCSM1Idx(252);
        const int32_t n24 = texGetCSM1Idx(253);
        const int32_t n25 = texGetCSM1Idx(252);
        const int32_t n26 = at<uint8_t>((n25 << 2) + n1 + 2);
        const int32_t n27 = at<uint8_t>((n24 << 2) + n1 + 2);
        if (n3 == 0)
            trap(0x13999d0u);
        at<int8_t>((n22 << 2) + n1 + 2) = at<uint8_t>((n23 << 2) + n1 + 2) + idiv((n27 - n26) * n9, n3);
        const int32_t n28 = texGetCSM1Idx(n9);
        const int32_t n29 = texGetCSM1Idx(252);
        const int32_t n30 = texGetCSM1Idx(253);
        const int32_t n31 = texGetCSM1Idx(252);
        const int32_t n32 = at<uint8_t>((n31 << 2) + n1 + 3);
        const int32_t n33 = at<uint8_t>((n30 << 2) + n1 + 3);
        if (n3 == 0)
            trap(0x1399a48u);
        const int32_t n8 = at<uint8_t>((n29 << 2) + n1 + 3) + idiv((n33 - n32) * n9, n3);
        at<int8_t>((n28 << 2) + n1 + 3) = n8;
        if (n3 < n9 + 1)
            return n8;
        n9 += 1;
    }
}

// SpriteSetStatusClut (0x1399aa0)
int32_t SpriteSetStatusClut(uint32_t n1, gptr<S3315> p1, int32_t n2)
{
    const int32_t n3 = texGetCSM1Idx(255);
    float x1 = p1->f32_0008;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    const int32_t n4 = at<uint8_t>((n3 << 2) + n1 + 3);
    int32_t n5{};
    if (x4 >= x2)
        n5 = n2 + 1;
    else
    {
        x1 = x2 - 0.01f;
        p1->f32_0008 = x1;
        if (x1 > x4)
            n5 = n2 + 1;
        else
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n5 = 0;
        }
    }
    const float x5 = fin(x1);
    if (x5 < x4)
    {
        x1 = x5 + 0.01f;
        p1->f32_0008 = x1;
        if (x4 <= x1)
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n5 = 0;
        }
    }
    const float x6 = (float)n4;
    const int32_t n6 = toint(fin(x1) * x6 + 1.5f);
    const int32_t n7 = toint(x4 * x6 + 1.5f);
    int32_t n8{};
    if (n4 < n6)
        n8 = (int32_t)(n7 < n6);
    else
    {
        int32_t n9 = n6;
        for (;;)
        {
            const int32_t n10 = texGetCSM1Idx(n9);
            const int32_t n11 = texGetCSM1Idx(254);
            at<int8_t>((n10 << 2) + n1) = at<uint8_t>((n11 << 2) + n1);
            const int32_t n12 = texGetCSM1Idx(n9);
            const int32_t n13 = texGetCSM1Idx(254);
            at<int8_t>((n12 << 2) + n1 + 1) = at<uint8_t>((n13 << 2) + n1 + 1);
            const int32_t n14 = texGetCSM1Idx(n9);
            const int32_t n15 = texGetCSM1Idx(254);
            at<int8_t>((n14 << 2) + n1 + 2) = at<uint8_t>((n15 << 2) + n1 + 2);
            const int32_t n16 = texGetCSM1Idx(n9);
            const int32_t n17 = texGetCSM1Idx(254);
            at<int8_t>((n16 << 2) + n1 + 3) = at<uint8_t>((n17 << 2) + n1 + 3);
            if (n4 < n9 + 1)
                break;
            n9 += 1;
        }
        n8 = (int32_t)(n7 < n6);
    }
    if (n8 != 0)
    {
        int32_t n18 = n7;
        for (;;)
        {
            const int32_t n19 = texGetCSM1Idx(n18);
            const int32_t n20 = texGetCSM1Idx(252);
            const int32_t n21 = texGetCSM1Idx(253);
            const int32_t n22 = texGetCSM1Idx(252);
            const int32_t n23 = at<uint8_t>((n22 << 2) + n1);
            const int32_t n24 = at<uint8_t>((n21 << 2) + n1);
            const int32_t n25 = at<uint8_t>((n20 << 2) + n1);
            if (n4 == 0)
                trap(0x1399cd0u);
            at<int8_t>((n19 << 2) + n1) = n25 + idiv((n24 - n23) * n18, n4) >> 1;
            const int32_t n26 = texGetCSM1Idx(n18);
            const int32_t n27 = texGetCSM1Idx(252);
            const int32_t n28 = texGetCSM1Idx(253);
            const int32_t n29 = texGetCSM1Idx(252);
            const int32_t n30 = at<uint8_t>((n29 << 2) + n1 + 1);
            const int32_t n31 = at<uint8_t>((n28 << 2) + n1 + 1);
            const int32_t n32 = at<uint8_t>((n27 << 2) + n1 + 1);
            if (n4 == 0)
                trap(0x1399d4cu);
            at<int8_t>((n26 << 2) + n1 + 1) = n32 + idiv((n31 - n30) * n18, n4) >> 1;
            const int32_t n33 = texGetCSM1Idx(n18);
            const int32_t n34 = texGetCSM1Idx(252);
            const int32_t n35 = texGetCSM1Idx(253);
            const int32_t n36 = texGetCSM1Idx(252);
            const int32_t n37 = at<uint8_t>((n36 << 2) + n1 + 2);
            const int32_t n38 = at<uint8_t>((n35 << 2) + n1 + 2);
            const int32_t n39 = at<uint8_t>((n34 << 2) + n1 + 2);
            if (n4 == 0)
                trap(0x1399dc8u);
            at<int8_t>((n33 << 2) + n1 + 2) = n39 + idiv((n38 - n37) * n18, n4) >> 1;
            const int32_t n40 = texGetCSM1Idx(n18);
            const int32_t n41 = texGetCSM1Idx(252);
            const int32_t n42 = texGetCSM1Idx(253);
            const int32_t n43 = texGetCSM1Idx(252);
            const int32_t n44 = at<uint8_t>((n43 << 2) + n1 + 3);
            const int32_t n45 = at<uint8_t>((n42 << 2) + n1 + 3);
            if (n4 == 0)
                trap(0x1399e2cu);
            at<int8_t>((n40 << 2) + n1 + 3) = at<uint8_t>((n41 << 2) + n1 + 3) + idiv((n45 - n44) * n18, n4);
            if (n18 + 1 >= n6)
                break;
            n18 += 1;
        }
    }
    if (1 >= n7)
        return n5;
    int32_t n46 = 1;
    for (;;)
    {
        const int32_t n47 = texGetCSM1Idx(n46);
        const int32_t n48 = texGetCSM1Idx(252);
        const int32_t n49 = texGetCSM1Idx(253);
        const int32_t n50 = texGetCSM1Idx(252);
        const int32_t n51 = at<uint8_t>((n50 << 2) + n1);
        const int32_t n52 = at<uint8_t>((n49 << 2) + n1);
        if (n4 == 0)
            trap(0x1399ec0u);
        at<int8_t>((n47 << 2) + n1) = at<uint8_t>((n48 << 2) + n1) + idiv((n52 - n51) * n46, n4);
        const int32_t n53 = texGetCSM1Idx(n46);
        const int32_t n54 = texGetCSM1Idx(252);
        const int32_t n55 = texGetCSM1Idx(253);
        const int32_t n56 = texGetCSM1Idx(252);
        const int32_t n57 = at<uint8_t>((n56 << 2) + n1 + 1);
        const int32_t n58 = at<uint8_t>((n55 << 2) + n1 + 1);
        if (n4 == 0)
            trap(0x1399f38u);
        at<int8_t>((n53 << 2) + n1 + 1) = at<uint8_t>((n54 << 2) + n1 + 1) + idiv((n58 - n57) * n46, n4);
        const int32_t n59 = texGetCSM1Idx(n46);
        const int32_t n60 = texGetCSM1Idx(252);
        const int32_t n61 = texGetCSM1Idx(253);
        const int32_t n62 = texGetCSM1Idx(252);
        const int32_t n63 = at<uint8_t>((n62 << 2) + n1 + 2);
        const int32_t n64 = at<uint8_t>((n61 << 2) + n1 + 2);
        if (n4 == 0)
            trap(0x1399fb0u);
        at<int8_t>((n59 << 2) + n1 + 2) = at<uint8_t>((n60 << 2) + n1 + 2) + idiv((n64 - n63) * n46, n4);
        const int32_t n65 = texGetCSM1Idx(n46);
        const int32_t n66 = texGetCSM1Idx(252);
        const int32_t n67 = texGetCSM1Idx(253);
        const int32_t n68 = texGetCSM1Idx(252);
        const int32_t n69 = at<uint8_t>((n68 << 2) + n1 + 3);
        const int32_t n70 = at<uint8_t>((n67 << 2) + n1 + 3);
        if (n4 == 0)
            trap(0x139a028u);
        at<int8_t>((n65 << 2) + n1 + 3) = at<uint8_t>((n66 << 2) + n1 + 3) + idiv((n70 - n69) * n46, n4);
        if (n46 + 1 >= n7)
            break;
        n46 += 1;
    }
    return n5;
}

// initbar (0x139a090)
uint64_t initbar(gptr<S7785> p1, int32_t n1, gptr<S7786> p2, gptr<S7787> p3, gptr<S7788> p4, float x1, float x2, float x3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    p1->f32_0000 = p2->f32_0000;
    p1->f32_0004 = p2->f32_0004;
    p1->f32_0008 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    p1->i32_003c = n1;
    p1->f32_000c = x4;
    q128 q1 = p3->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p4->q_0000;
    p1->f32_0030 = x2;
    p1->q_0020 = q2;
    p1->f32_0034 = x3;
    p1->f32_0048 = x1;
    p1->f32_0054 = 1.0f;
    p1->i32_004c = 0;
    p1->f32_0038 = x1;
    p1->f32_0040 = x1;
    p1->f32_0044 = x1;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    r_f0 = x4;
    return q1.lo;
}

// setbar (0x139a0f0)
float setbar(gptr<S7789> p1, float x1)
{
    const float x2 = fin(x1);
    float x3 = p1->f32_0048;
    if (fin(x3) == x2)
        return x3;
    float x4 = p1->f32_0040;
    const float x5 = fin(x4);
    p1->f32_0048 = x1;
    p1->f32_0044 = x4;
    if (x2 < x5)
    {
        const float x6 = fin(p1->f32_0038);
        if (0.0f < x2)
            p1->f32_004c = fdiv(x5 - x2, x6) * fin(p1->f32_0030);
        x4 = p1->f32_0044;
        x1 = p1->f32_0048;
        p1->f32_0054 = fdiv(fin(x4) - fin(x1), x6) * fin(p1->f32_0034) + 1.0f;
    }
    x3 = (fin(x4) - fin(x1)) * 0.03f;
    p1->f32_0050 = x3;
    return x3;
}

// SpriteSetStatus (0x139a198)
int32_t SpriteSetStatus(gptr<S7790> p1, int32_t n1)
{
    float x1 = p1->f32_0008;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0000;
    const float x4 = fin(x3);
    int32_t n2{};
    if (x4 >= x2)
        n2 = n1 + 1;
    else
    {
        x1 = x2 - 0.01f;
        p1->f32_0008 = x1;
        if (x1 > x4)
            n2 = n1 + 1;
        else
        {
            p1->f32_0008 = x3;
            x1 = x3;
            n2 = 0;
        }
    }
    const float x5 = fin(x1);
    if (x5 >= x4)
        return n2;
    const float x6 = x5 + 0.01f;
    p1->f32_0008 = x6;
    if (x4 > x6)
        return n2;
    p1->f32_0008 = x3;
    return 0;
}

// Update_TimeFloatInter (0x139a230)
int32_t Update_TimeFloatInter(gptr<S7792> p1, float &r_f0)
{
    float x1 = p1->f32_0010;
    const float x2 = fin(x1);
    if (0.0f >= x2)
    {
        r_f0 = x1;
        return 21364736;
    }
    const float x3 = fin(p1->f32_0000);
    const float x4 = x2 - fin(g::f32_014657d0);
    const float x5 = p1->f32_0008;
    const float x6 = p1->f32_0004;
    p1->f32_0010 = x4;
    const float x7 = fdiv(x3 - x4, x3);
    x1 = fin(x5) * x7 + fin(x6) * (1.0f - x7);
    p1->f32_000c = x1;
    if (x4 > 0.0f)
    {
        r_f0 = x1;
        return 21364736;
    }
    p1->f32_000c = x5;
    r_f0 = x1;
    return 21364736;
}

// Init_TimeFVECTORInter (0x139a2a0)
uint64_t Init_TimeFVECTORInter(gptr<S7793> p1, gptr<S7794> p2, gptr<S7795> p3, float x1, float x2)
{
    const slot::Vu vu = slot::vufile();
    p1->q_0000 = p3->q_0000;
    q128 q1 = p2->q_0000;
    p1->q_0010 = q1;
    q128 q2 = p3->q_0000;
    p1->f32_0034 = x2;
    p1->q_0020 = q2;
    p1->f32_0030 = x1;
    vu.hset(2, q2.hi);
    vu.hset(3, q1.hi);
    return q2.lo;
}

// Update_TimeFVECTORInter (0x139a2c8)
uint64_t Update_TimeFVECTORInter(int32_t n1, gptr<S7796> p1, float x1, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const float x2 = fin(p1->f32_0034);
    uint64_t w2{};
    if (0.0f >= x2)
    {
        w2 = sx64(n1);
        vu.hset(2, w1);
        r_f0 = x1;
        return w2;
    }
    const float x3 = fin(p1->f32_0030);
    const float x4 = x2 - fin(g::f32_014657d0);
    p1->f32_0034 = x4;
    const float x5 = fdiv(x3 - x4, x3);
    const float x6 = p1->f32_0014;
    const float x7 = p1->f32_0018;
    const float x8 = p1->f32_001c;
    const float x9 = p1->f32_0004;
    const float x10 = p1->f32_0008;
    const float x11 = vusub(1.0f, x5);
    p1->f32_0020 = vuadd(vumul(fin(p1->f32_0010), x5), vumul(fin(p1->f32_0000), x11));
    p1->f32_0024 = vuadd(vumul(fin(x6), x5), vumul(fin(x9), x11));
    p1->f32_0028 = vuadd(vumul(fin(x7), x5), vumul(fin(x10), x11));
    p1->f32_002c = x8;
    x1 = p1->f32_0034;
    if (fin(x1) > 0.0f)
    {
        w2 = 0x1460000ull;
        vu.hset(2, w1);
        r_f0 = x1;
        return w2;
    }
    q128 q1 = p1->q_0010;
    p1->q_0020 = q1;
    w1 = q1.hi;
    w2 = q1.lo;
    vu.hset(2, w1);
    r_f0 = x1;
    return w2;
}

// Update_TimeFloatSpeed (0x139a360)
int32_t Update_TimeFloatSpeed(gptr<S7798> p1, float &r_f0)
{
    const float x1 = p1->f32_0004;
    const float x2 = fin(x1);
    const float x3 = p1->f32_000c;
    const float x4 = !(x2 < fin(p1->f32_0000)) ? 1.0f : -1.0f;
    const float x5 = fin(x3) * x4 * fin(g::f32_014657d0);
    const float x6 = fin(p1->f32_0008) + x5;
    p1->f32_0008 = x6;
    const bool b1 = 0.0f >= x4 ? x6 < x2 : x2 < x6;
    if (b1)
    {
        p1->f32_0008 = x1;
        r_f0 = x5;
        return 21364736;
    }
    r_f0 = x5;
    return 21364736;
}

// ColCont2_Update (0x139a3d0)
void ColCont2_Update(gptr<S7799> p1, int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 144;
    int32_t n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{};
    uint32_t nd{}, p2{}, p3{}, p4{}, n7{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{};
    uint64_t w1{}, w2{}, w3{}, w4{};
    tick(8);
    n2 = nico_GetPlayerCharacterRidingHorseObject(n1);
    n3 = n2 != 0 ? n2 : n1;
    p2 = slot::GetLayoutClass(n3, fr, xd, nd, 0x139a410u);
    p3 = slot::GetCharacterClass(n3, xd, nd, 0x139a41cu);
    if (at<int32_t>(p2 + 292) == 0)
    {
        n4 = at<int8_t>(p3 + 866);
        if (n4 != 0)
        {
            w1 = g::u64_01468950;
            at<uint64_t>(fr + 8) = g::u64_01468958;
            at<uint64_t>(fr) = w1;
            p4 = at<int32_t>(p2 + 308);
            x1 = at<float>(fr + 4);
            x2 = at<float>(fr + 8);
            x3 = at<float>(fr + 12);
            x4 = at<float>(p4 + 4);
            x5 = at<float>(p4 + 8);
            at<float>(fr) = vuadd(fin(at<float>(fr)), fin(at<float>(p4)));
            at<float>(fr + 4) = vuadd(fin(x1), fin(x4));
            at<float>(fr + 8) = vuadd(fin(x2), fin(x5));
            at<float>(fr + 12) = x3;
            n5 = slot::ClipCollisionDirect(fr + 16, at<int32_t>(p2 + 308), fr, g::a_01465880, fr, xd, nd, 0x139a504u);
            if (n5 == 0)
                p1->u64_0000 = 0ull;
            else
            {
                w2 = slot::GetGeometryPointerCharColAttr(fr + 16, fr, xd, nd, 0x139a514u);
                p1->u64_0000 = w2;
            }
            w3 = p1->u64_0000;
            n6 = p1->i32_0020;
            p1->u64_0008 = w3;
            p1->i32_0010 = 0;
            if (n6 == 0)
            {
                n7 = (uint32_t)w3;
                goto L_139a53c;
            }
            p1->i32_0020 = 0;
            slot::DeleteTwoWayLink((uint32_t)p1 + 20, xd, nd, 0x139a538u);
        }
    }
    else
    {
        w4 = slot::GetGeometryPointerCharColAttr(p2 + 192, fr, xd, nd, 0x139a438u);
        n8 = slot::GetGeometryPointerObject(p2 + 192, xd, nd, 0x139a444u);
        if (n3 != n2)
        {
            n9 = slot::SCRGetFirstObj(g::a_01465904, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139a458u);
            if (n8 == n9)
            {
                n7 = (uint32_t)p1->u64_0000;
                goto L_139a53c;
            }
        }
        n10 = p1->i32_0020;
        p1->u64_0008 = w4;
        p1->u64_0000 = w4;
        if (n10 != 0)
        {
            p1->i32_0010 = 0;
            p1->i32_0020 = 0;
            slot::DeleteTwoWayLink((uint32_t)p1 + 20, xd, nd, 0x139a480u);
        }
        n11 = slot::GetLayoutClass(n3, fr, xd, nd, 0x139a488u);
        n12 = slot::GetGeometryPointerObject(n11 + 192, xd, nd, 0x139a490u);
        p1->i32_0010 = n12;
        if (n12 != 0)
        {
            n13 = slot::GetLayoutClass(n12, fr, xd, nd, 0x139a4a0u);
            slot::AddTwoWayLinkNext(n13 + 280, (uint32_t)p1 + 20, xd, nd, 0x139a4acu);
            p1->i32_0020 = 1;
        }
    }
    n7 = (uint32_t)p1->u64_0000;
L_139a53c:;
    if ((n7 & 1) == 0)
    {
        p1->i32_0024 = 0;
        return;
    }
    p1->f32_0024 = fin(p1->f32_0024) + fin(g::f32_014657d0);
}

// MotSpdCtrl_Update (0x139a590)
void MotSpdCtrl_Update(gptr<S7800> p1, int32_t n1)
{
    const gptr<S9961> p2 = p1->p_0014;
    if (p2 != 0)
    {
        const float x1 = fin(p1->f32_0000);
        uint32_t nd{};
        float xd{};
        if (0.0f >= x1)
        {
            if (x1 >= 0.0f)
                return;
            p1->f32_0000 = 0.0f;
            const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139a6d8u);
            at<float>(p3 + 1316) = p1->f32_0004;
            p1->i8_0011 = 0;
            p1->i8_0010 = 0;
        }
        else
        {
            const float x2 = 3.1415925f > x1 ? p2->f32_0008 : p2->f32_0004;
            const int32_t n2 = p1->u8_0011;
            const float x3 = x1 - fdiv(3.1415925f, fin(x2)) * fin(g::f32_014657d0);
            p1->f32_0000 = x3;
            float x4{};
            if (n2 == 0 || 3.1415925f <= x3)
            {
                slot::iosGetCosf((x3 + 1.0f) * 0.5f * fin(p1->f32_0004), x4, nd, 0x139a648u);
                const float x5 = p1->p_0014->f32_0000;
                if (fin(x4) < fin(x5))
                    x4 = x5;
                p1->i8_0011 = 0;
            }
            else
            {
                const float x6 = p2->f32_0000;
                const float x7 = 6.283185f - x3;
                x4 = (fin(p1->f32_0008) * (3.1415925f - x7) + fin(x6) * x7) * 0.31830987f;
            }
            const float x8 = fin(x4);
            const float x9 = fin(p1->f32_000c) * (x8 * x8);
            const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x139a6b0u);
            at<float>(p4 + 1316) = x9 * x9;
        }
    }
}

// SearchNearestObjByGroup (0x139a700)
int32_t SearchNearestObjByGroup(int32_t n1, gptr<S7801> p1, gptr<S7802> p2, gptr<S7803> p3, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    float x1 = g::f32_01468960;
    uint32_t nd{};
    float xd{};
    int32_t n6 = slot::isysGroupForFirst(n1, 0, p2, p3, n2, n3, n4, n5, fr, xd, nd, 0x139a748u);
    uint64_t w1 = vu.hget(2);
    int32_t n7{}, n8{};
    if (n6 == 0)
    {
        n7 = 0;
        n8 = 0;
    }
    else
    {
        n7 = at<int32_t>(n6);
        n8 = 0;
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            const uint32_t p4 = slot::GetLayoutClass(n7, fr, xd, nd, 0x139a760u);
            const uint32_t p5 = at<int32_t>(p4 + 308);
            const float x2 = vusub(fin(at<float>(p5)), fin(p1->f32_0000));
            const float x3 = vusub(fin(at<float>(p5 + 4)), fin(p1->f32_0004));
            const float x4 = vusub(fin(at<float>(p5 + 8)), fin(p1->f32_0008));
            const float x5 = vumul(x3, x3);
            const float x6 = vumul(x4, x4);
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(vusub(fin(at<float>(p5 + 12)), fin(p1->f32_000c)))) << 32;
            const float x7 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x2, x2), x5), x6)) | 0));
            if (at<int8_t>(p4 + 440) != 0 && fin(x7) < fin(x1))
            {
                p2->i32_0000 = p4;
                x1 = x7;
                n8 = n7;
            }
            vu.hset(2, w1);
            const int32_t n9 = slot::isysGroupForNext(n6, xd, nd, 0x139a7b8u);
            if (n9 == 0)
                break;
            n7 = at<int32_t>(n9);
            n6 = n9;
        }
    }
    if (n7 != 0)
    {
        vu.hset(2, w1);
        slot::isysGroupForExit(n7, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139a7d4u);
        w1 = vu.hget(2);
    }
    p3->f32_0000 = x1;
    vu.hset(2, w1);
    return n8;
}

// IsDamaged (0x139a808)
int32_t IsDamaged(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetDamageClass(n1, fr, xd, nd, 0x139a820u);
    if (at<int32_t>(p1) != 1)
        return 0;
    float x1{};
    if (n2 < 0)
        x1 = at<float>(p1 + 100);
    else
    {
        const int32_t n4 = slot::GetDamagerClassDamageSheetType(p1, xd, nd, 0x139a844u);
        if (n4 != n2)
            return 0;
        x1 = at<float>(p1 + 100);
    }
    if (0.0f < fin(x1))
        return 1;
    return 0;
}

// ColCont_Update (0x139a888)
void ColCont_Update(gptr<S7805> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139a8b0u);
    if (at<int32_t>(p2 + 292) != 0)
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139a908u);
        p1->u64_0000 = at<uint64_t>(p3 + 1680);
        return;
    }
    const float x1 = fin(p1->f32_0008) + fin(g::f32_014657d0);
    p1->f32_0008 = x1;
    if (n2 != 0)
        return;
    const float x2 = x1 + fin(g::f32_014657d0);
    p1->f32_0008 = x2;
    if (0.5f >= x2)
        return;
    p1->u64_0000 = 0ull;
    p1->i32_0008 = 0;
}

// ColCont_IsColStatus (0x139a928)
int32_t ColCont_IsColStatus(gptr<S7806> p1, uint64_t w1, uint64_t w2)
{
    if (w2 == 0xffffffffffffffffull)
    {
        const uint64_t w3 = p1->u64_0000;
        if ((w3 & w1) != 0ull)
            return 1;
        return 0;
    }
    if ((p1->u64_0000 & w1) != w2)
        return 0;
    return 1;
}

// ColCont2_Init (0x139a968)
void ColCont2_Init(gptr<S7807> p1)
{
    p1->u64_0000 = 0ull;
    p1->u64_0008 = 0ull;
    p1->i32_0010 = 0;
    p1->i32_0024 = 0;
    uint32_t nd{};
    float xd{};
    slot::InitTwoWayLink((uint32_t)p1 + 20, (uint32_t)p1 + 32, xd, nd, 0x139a998u);
    p1->i32_0020 = 0;
}

// ColCont2_Release (0x139a9b0)
void ColCont2_Release(gptr<S7808> p1)
{
    p1->u64_0008 = 0ull;
    const int32_t n1 = p1->i32_0020;
    p1->u64_0000 = 0ull;
    p1->i32_0010 = 0;
    p1->i32_0024 = 0;
    if (n1 == 0)
        return;
    p1->i32_0020 = 0;
    uint32_t nd{};
    float xd{};
    slot::DeleteTwoWayLink((uint32_t)p1 + 20, xd, nd, 0x0u);
}

// ColCont2_IsColStatus (0x139aa00)
int32_t ColCont2_IsColStatus(gptr<S7810> p1, uint64_t w1, uint64_t w2)
{
    if (w2 != 0xffffffffffffffffull)
    {
        const uint64_t w3 = p1->u64_0000;
        if ((w3 & w1) != w2)
            return 0;
        return 1;
    }
    if (w1 != w2)
    {
        const uint64_t w4 = p1->u64_0000;
        if ((w4 & w1) != 0ull)
            return 1;
        return 0;
    }
    return 1;
}

// ColCont2_IsEventColStatus (0x139aa50)
int32_t ColCont2_IsEventColStatus(gptr<S7811> p1, uint64_t w1, uint64_t w2)
{
    if (w2 != 0xffffffffffffffffull)
    {
        const uint64_t w3 = p1->u64_0008;
        if ((w3 & w1) != w2)
            return 0;
        return 1;
    }
    if (w1 != w2)
    {
        const uint64_t w4 = p1->u64_0008;
        if ((w4 & w1) != 0ull)
            return 1;
        return 0;
    }
    return 1;
}

// MotSpdCtrl_Init (0x139aaf8)
void MotSpdCtrl_Init(gptr<S7814> p1, int32_t n1)
{
    MotSpdCtrl_Reset(p1);
    p1->i32_0014 = n1;
}

// MotSpdCtrl_Start (0x139ab30)
void MotSpdCtrl_Start(int32_t n1, int32_t n2)
{
    MotSpdCtrl_StartExt(n1, n2, 1.0f);
}

// MotSpdCtrl_StartExt (0x139ab50)
void MotSpdCtrl_StartExt(gptr<S7822> p1, int32_t n1, float x1)
{
    const gptr<S9962> p2 = p1->p_0014;
    if (p2 != 0)
    {
        p1->f32_000c = x1;
        int32_t n2{};
        if (fin(p2->f32_0004) != 0.0f)
            n2 = p1->u8_0010;
        else
        {
            if (fin(p2->f32_0008) == 0.0f)
                return;
            n2 = p1->u8_0010;
        }
        uint32_t nd{};
        float xd{};
        if (n2 != 0)
        {
            p1->i8_0011 = 1;
            p1->f32_0000 = 6.283185f;
            const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x139abe8u);
            p1->f32_0008 = at<float>(p3 + 1316);
        }
        else
        {
            p1->i8_0010 = 1;
            const uint32_t p4 = slot::GetCharacterClass(n1, xd, nd, 0x139abacu);
            const float x2 = at<float>(p4 + 1316);
            p1->f32_0000 = 6.283185f;
            p1->f32_0004 = x2;
            p1->i8_0011 = 0;
        }
    }
}

// MotSpdCtrl_SetSpeed (0x139ac18)
int32_t MotSpdCtrl_SetSpeed(gptr<S7823> p1, int32_t n1, float x1)
{
    if (p1->i32_0014 == 0 || p1->u8_0010 != 0)
        return 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139ac48u);
    at<float>(p2 + 1316) = x1;
    return 1;
}

// IsColStatus (0x139ac68)
int32_t IsColStatus(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ac98u);
        const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139aca4u);
        if (at<int32_t>(p1 + 292) != 0 && (at<uint64_t>(p2 + 1680) & w1) == w2)
            return 1;
    }
    return 0;
}

// IsColStatusCUP (0x139ace8)
int32_t IsColStatusCUP(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    if (n1 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139ad18u);
        const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x139ad24u);
        if (at<int32_t>(p1 + 292) != 0 && (at<uint64_t>(p2 + 1680) & w1 & w2) != 0ull)
            return 1;
    }
    return 0;
}

// IsGeoColStatus (0x139ad68)
int32_t IsGeoColStatus(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint64_t w3 = slot::nico_GetGeometryPointerAttr(n1, fr, xd, nd, 0x139ad84u);
    return (int32_t)((w3 & w1 ^ w2) < 1ull);
}

// gamecore_sub_0139ADA8 (0x139ada8)
void gamecore_sub_0139ADA8(gptr<S7825> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 96;
    const int32_t n7 = g::i32_011e6854;
    at<int32_t>(fr) = (uint32_t)p1->p_0000->i32_0040 + 1;
    int32_t n8{};
    uint32_t nd{};
    float xd{};
    if (n7 <= 0)
        n8 = p1;
    else
    {
        uint32_t n9 = 0;
        int32_t n10 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p2 = g::i32_011e6850 + n9;
            const uint32_t n11 = at<int32_t>(p2 + 8);
            const int32_t n12 = n11 & 0x3ffffu;
            const uint32_t p3 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p2 + 8 - n12));
            const int32_t n13 = g::i32_001e0ed4;
            uint32_t p4{};
            if (p3 != 0 && p3 != n13)
                p4 = at<int32_t>(p3 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
            else
                p4 = 0;
            int32_t n14{};
            if (p4 == 0)
                n14 = slot::SCRGetFirstObj(g::a_01465904, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x139ae88u);
            else
                n14 = at<int32_t>(p4 + 8);
            tick(8);
            SetCharacterObjDemoMotionMode(n14, 0, 0, 0.0f, fr);
            const uint32_t p5 = slot::GetScriptCharacterClass(n14, xd, nd, 0x139aea8u);
            at<int32_t>(p5 + 4612) = 0;
            if (n10 + 1 >= g::i32_011e6854)
                break;
            n9 += 12;
            n10 += 1;
        }
    }
    slot::isysRequestDeleteObj(p1->i32_0004, n8, n1, n2, n3, n4, n5, n6, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, nd, 0x139aec8u);
    tick(8);
    FinishDemoCameraOrient(p1->p_0000, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    tick(8);
    const int32_t n15 = get_main_cameraman();
    const int32_t n16 = slot::get_game_camera(n15, xd, nd, 0x139aee0u);
    tick(8);
    end_stream_lws_movie_playing_game_camera(n16);
    tick(8);
    demoManEnd(g::i32_011e6844, fr);
    jumphokoraflowDemoEnd(g::i32_011e6858 == 0 ? 0 : at<int32_t>(fr));
}

// demo_battle (0x139af38)
int32_t demo_battle(uint32_t sp)
{
    const uint32_t fr = sp - 96;
    uint32_t nd{}, p1{}, p2{}, p3{}, n3{}, p4{}, n4{}, p5{}, p6{}, p7{}, n8{}, p8{}, p9{}, p10{}, p11{}, n11{}, p12{}, p13{}, n13{}, p14{}, p15{}, p16{}, n25{}, p17{}, n27{}, p18{}, p19{}, p20{}, p21{}, p22{};
    float xd{}, x1{};
    int32_t n1{}, n2{}, n5{}, n6{}, n7{}, n9{}, n10{}, n12{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{}, n21{}, n22{}, n23{}, n24{}, n26{}, n28{}, n30{}, n34{}, n29{}, n31{}, n32{}, n33{}, n35{}, n36{}, n37{}, n38{}, n39{}, n40{}, n41{}, n42{}, n43{};
    n1 = slot::isysGetThisSubThread(xd, nd, 0x139af6cu);
    n2 = slot::iosCreatePartition(g::a_001e0c88, 59, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x139af80u);
    p1 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x139af8cu);
    at<int32_t>(p1 + 724) = n2;
    tick(8);
    SetScriptLayoutObjLetterProcMode(n1, 1);
    p2 = slot::GetScriptLayoutClass(n1, fr, xd, nd, 0x139afa4u);
    tick(8);
    p3 = _SCRMallocAlign(n2, 8, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 728) = p3;
    n3 = at<int32_t>(linked<0x139afbcu, 0x139afd0u>());
    g::i32_011e6858 = 0;
    tick(8);
    jumphokoraGetDemoInfo(fr, fr + 4);
    p4 = n3 + at<int32_t>(fr) * 20;
    n4 = at<int32_t>(p4 + 4);
    n5 = n4 & 0x3ffffu;
    p5 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n5));
    if (p5 != 0 && p5 != g::i32_001e0ed4)
        n6 = at<int32_t>(p5 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
    else
        n6 = 0;
    n7 = at<int32_t>(n6) & 0x3ffffu;
    p6 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n6 - n7));
    if (p6 == 0)
        p7 = 0;
    else if (p6 == g::i32_001e0ed4)
        p7 = 0;
    else
        p7 = at<int32_t>(p6 + 16) + ((uint32_t)at<int32_t>(n6) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p6 + 8) + 12);
    n8 = at<int32_t>(p7 + 4);
    n9 = n8 & 0x3ffffu;
    p8 = n9 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p7 + 4 - n9));
    if (p8 != 0 && p8 != g::i32_001e0ed4)
        p9 = at<int32_t>(p8 + 16) + (n8 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p8 + 8) + 12);
    else
        p9 = 0;
    g::i32_011e6844 = at<int32_t>(p9 + 8);
    n10 = at<int32_t>(p9) & 0x3ffffu;
    p10 = n10 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p9 - n10));
    if (p10 == 0)
        p11 = 0;
    else if (p10 == g::i32_001e0ed4)
        p11 = 0;
    else
        p11 = at<int32_t>(p10 + 16) + ((uint32_t)at<int32_t>(p9) >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
    n11 = at<int32_t>(p11 + 48);
    n12 = n11 & 0x3ffffu;
    p12 = n12 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p11 + 48 - n12));
    if (p12 != 0 && p12 != g::i32_001e0ed4)
        p13 = at<int32_t>(p12 + 16) + (n11 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p12 + 8) + 12);
    else
        p13 = 0;
    n13 = at<int32_t>(p13 + 4);
    n14 = n13 & 0x3ffffu;
    p14 = n14 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 4 - n14));
    if (p14 != 0 && p14 != g::i32_001e0ed4)
        n15 = at<int32_t>(p14 + 16) + (n13 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p14 + 8) + 12);
    else
        n15 = 0;
    n16 = at<int32_t>(p13 + 4) & 0x3ffffu;
    p15 = n16 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p13 + 4 - n16));
    if (p15 == 0)
        n17 = 0;
    else
        n17 = p15 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p15 + 12));
    x1 = at<float>(p13 + 16);
    n18 = g::i32_011e6844;
    g::i32_011e684c = n15 + n17 * 12 - 12;
    g::f32_011e685c = x1;
    g::i32_011e6854 = n17 < 2 ? 0 : n17 - 2;
    g::i32_011e6850 = n15 + 12;
    g::i32_011e6848 = n15;
    tick(8);
    demoManBootRequest(n18, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n19 = demoManBootChk(g::i32_011e6844, fr);
        if (n19 == 1)
            break;
        slot::scrRun(fr, xd, nd, 0x139b300u);
    }
    for (;;)
    {
        tick(32);
        tick(8);
        n20 = jumphokoraflowDemoStart();
        if (n20 != 0)
            break;
        slot::scrRun(fr, xd, nd, 0x139b320u);
    }
    tick(8);
    n21 = get_main_cameraman_camera_obj();
    p16 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b344u);
    tick(8);
    n22 = PlayDemoCameraOrient(n21, g::i32_011e6848 + 4, at<int32_t>(p16 + 308), n1, g::i32_011e6844, g::f32_011e685c, fr);
    at<int32_t>(p3) = n22;
    tick(8);
    n23 = get_main_cameraman();
    n24 = slot::get_game_camera(n23, xd, nd, 0x139b374u);
    tick(8);
    begin_stream_lws_movie_playing_game_camera(n24);
    if (g::i32_011e6854 > 0)
    {
        n25 = 0;
        n26 = 0;
        for (;;)
        {
            tick(32);
            p17 = g::i32_011e6850 + n25;
            n27 = at<int32_t>(p17 + 8);
            n28 = n27 & 0x3ffffu;
            p18 = n28 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p17 + 8 - n28));
            if (p18 != 0 && p18 != g::i32_001e0ed4)
                p19 = at<int32_t>(p18 + 16) + (n27 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p18 + 8) + 12);
            else
                p19 = 0;
            if (p19 == 0)
                n34 = slot::SCRGetFirstObj(g::a_01465904, n29, 21364736, n30, n31, n32, n33, fr, xd, nd, 0x139b418u);
            else
                n34 = at<int32_t>(p19 + 8);
            p20 = slot::GetScriptCharacterClass(n34, xd, nd, 0x139b428u);
            at<int32_t>(p20 + 4612) = 1;
            p21 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b43cu);
            tick(8);
            SetCharacterObjDemoMotionMode(n34, p17 + 4, at<int32_t>(p21 + 308), 0.0f, fr);
            slot::isysAddGroupWithLinkParam(n34, at<int32_t>(p3), 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139b464u);
            if (n26 + 1 >= g::i32_011e6854)
                break;
            n25 += 12;
            n26 += 1;
        }
    }
    p22 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b47cu);
    tick(8);
    n35 = _SCRStartLwsDemoOrient(at<int32_t>(p3), g::i32_011e684c + 4, at<int32_t>(p22 + 308), n1, fr);
    n36 = at<int32_t>(p3);
    at<int32_t>(p3 + 4) = n35;
    tick(8);
    demoManStart(g::i32_011e6844, n36, fr);
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0139ada8, p3, fr);
    for (;;)
    {
        tick(32);
        tick(8);
        n37 = CheckDemoCameraOrientFinished(at<int32_t>(p3));
        if (n37 != 0)
            break;
        tick(8);
        n38 = demoscrCheckDemoFinish();
        g::i32_011e6858 = n38;
        if (n38 == 0)
        {
            tick(8);
            n39 = demoscrCheckDemoCutSkip();
            if (n39 != 0)
            {
                tick(8);
                n40 = demoManChkLoadFinish(g::i32_011e6844, fr);
                if (n40 != 0)
                {
                    tick(8);
                    demoManSkip(g::i32_011e6844, at<int32_t>(p3), fr);
                }
            }
            slot::scrRun(fr, xd, nd, 0x139b4fcu);
            continue;
        }
        n41 = at<int32_t>(fr + 4);
L_139b524:;
        if (n41 != 0 || g::i32_011e6858 != 0)
        {
            tick(8);
            fadeOut(1, 0, 1.0f, fr);
        }
        else
            n42 = 18743296;
        tick(8);
        gamecore_sub_0139ADA8(p3, 0, n42, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr);
        tick(8);
        n43 = SetScriptObjDeleteCallBackFunc(n1, 0, 0, fr);
        return n43;
    }
    n41 = at<int32_t>(fr + 4);
    goto L_139b524;
}

// nico_kirinBossStart (0x139b598)
void nico_kirinBossStart(uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n1 = slot::isysGetThisSubThread(xd, nd, 0x139b5b8u);
    tick(8);
    const int32_t n2 = SCRGetSizeOfBossWork(n1);
    const int32_t n3 = slot::iosCreatePartition(g::a_001e0c88, n2 + 16883, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139b5d4u);
    const uint32_t p1 = slot::GetScriptCharacterClass(n1, xd, nd, 0x139b5e0u);
    at<int32_t>(p1 + 4604) = n3;
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    slot::CharaCtrlResetAllScriptCtrlStatus(n1, fr, xd, nd, 0x139b5f4u);
    const uint32_t p2 = slot::GetScriptCharacterClass(n1, xd, nd, 0x139b5fcu);
    tick(8);
    const uint32_t p3 = _SCRMallocAlign(n3, 16832, 16, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    at<int32_t>(p2 + 4608) = p3;
    tick(8);
    const int32_t n4 = SCRCharaInitBossWork(n3, n1, fr, xd);
    at<int32_t>(p3) = n4;
    tick(8);
    SetScriptCharacterObjReleaseCallBackFunc(n1, g::a_01378778, n4);
    tick(8);
    CharaCtrlResetCtrlStatus(n1, fr);
    const uint32_t p4 = slot::GetScriptClass(n1, fr, xd, nd, 0x139b64cu);
    tick(8);
    initScriptDataSystem(n1, at<int32_t>(p4 + 72), fr);
    at<int32_t>(p3 + 16824) = 0;
    at<int32_t>(p3 + 16828) = 0;
    at<int32_t>(p3 + 16820) = 0;
    at<int32_t>(p3 + 16816) = 0;
    const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139b670u);
    at<int32_t>(p5 + 428) = 0;
    tick(8);
    SetScriptObjDeleteCallBackFunc(n1, g::a_0139cb18, 0, fr);
    isysJumpSubThread(g::a_0139cab8, p3);
}

// nico_kirinBodyExpression (0x139b6b0)
int32_t nico_kirinBodyExpression(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x139b700u);
    const int32_t n2 = at<int32_t>(p1 + 824);
    const int32_t n3 = at<int32_t>(p1 + 856);
    const int32_t n4 = at<int32_t>(p1 + 744);
    const uint64_t w1 = g::u64_01468968;
    const float x1 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b704u, 0x139b708u>()) + 4) >> 18 & 0xfffu);
    const float x2 = fin(x1);
    const float x3 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b738u, 0x139b73cu>()) + 4) >> 18 & 0xfffu);
    const float x4 = fin(x3);
    const float x5 = x4 - x2;
    const float x6 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b758u, 0x139b75cu>()) + 4) >> 18 & 0xfffu);
    const float x7 = fin(x6);
    float x8 = getexpressiondatapoint(n2, (uint32_t)at<int32_t>(at<int32_t>(linked<0x139b780u, 0x139b784u>()) + 4) >> 18 & 0xfffu);
    const float x9 = fin(x8);
    const float x10 = x9 + x7;
    const float x11 = x7 - x9;
    const float x12 = x4 + x2 - x9 - x7;
    _setRootXYZHPB(n3, n4, p1 + 1136, p1 + 64, p1 + 144, (float)((double)(x2 + x7 * 5.0f - x4 - x9 * 5.0f) * asdouble(w1)), (float)((double)(x10 + x10 - x4 - x2) * asdouble(w1)), (float)((double)x12 * asdouble(w1)), x5 + x11 * 3.0f, x12, -(x4 + x9 - x2 - x7), fr, xd);
    const float x13 = x4 <= x2 ? x3 : x1;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b8a8u, 0x139b8acu>()) + 8), n3, n4, p1 + 1136, 0.0f, fin(x13) * -2.0f, x5, fr, xd, nd, 0x139b8d0u);
    const float x14 = x4 <= x2 ? x3 : x1;
    const float x15 = x2 - x4;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b8f8u, 0x139b900u>()) + 8), n3, n4, p1 + 1136, x5 + x5, fin(x14) * -2.0f + x10, -(x15 * 4.0f), fr, xd, nd, 0x139b924u);
    const float x16 = x4 <= x2 ? x3 : x1;
    const float x17 = fin(x16);
    const float x18 = x9 - x7;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b940u, 0x139b94cu>()) + 8), n3, n4, p1 + 1136, x15 * 5.0f + (x18 + x18), x17 + x17, 0.0f, fr, xd, nd, 0x139b97cu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b97cu, 0x139b984u>()) + 8), n3, n4, p1 + 1136, 0.0f, 0.0f, -(x5 * 3.0f), fr, xd, nd, 0x139b9acu);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b9acu, 0x139b9d8u>()) + 8), n3, n4, p1 + 1136, x3, x4 * -8.0f + x2 * -3.0f, x4 * 2e+01f, fr, xd, nd, 0x139b9f4u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139b9f4u, 0x139ba14u>()) + 8), n3, n4, p1 + 1136, -x1, -(x2 * 8.0f) - x4 * 3.0f, x2 * -2e+01f, fr, xd, nd, 0x139ba34u);
    const float x19 = x9 <= x7 ? x8 : x6;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139ba4cu, 0x139ba60u>()) + 8), n3, n4, p1 + 1136, 0.0f, fin(x19) * -4.0f, -(x18 * 5.0f), fr, xd, nd, 0x139ba88u);
    const float x20 = x9 * -1e+01f;
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139ba88u, 0x139ba90u>()) + 8), n3, n4, p1 + 1136, x9 * 5.0f, x20, x20, fr, xd, nd, 0x139bab0u);
    slot::_setNodeHPBIllegal(at<int32_t>(at<int32_t>(linked<0x139bab0u, 0x139baccu>()) + 8), n3, n4, p1 + 1136, x7 * -5.0f, x7 * -1e+01f, x7 * 1e+01f, fr, xd, nd, 0x139bae8u);
    const int32_t n5 = at<int32_t>(at<int32_t>(linked<0x139bae8u, 0x139baf0u>()) + 8);
    if (x9 > x7)
        x8 = x6;
    float x21{};
    const int32_t n6 = slot::_setNodeHPBIllegal(n5, n3, n4, p1 + 1136, x11 * 3.0f, x8, 0.0f, fr + 144, x21, nd, 0x0u);
    r_f0 = x21;
    return n6;
}

// gamecore_sub_0139BB70 (0x139bb70)
void gamecore_sub_0139BB70(gptr<S7826> p1, int32_t n1, int32_t n2, gptr<S7827> p2)
{
    int32_t n3{};
    if (n1 <= 0)
        n3 = 0;
    else
    {
        int32_t n4 = n1;
        int32_t n5 = p1;
        for (;;)
        {
            at<int32_t>(n5) = 0;
            if (n4 - 1 == 0)
                break;
            n4 -= 1;
            n5 += 4;
        }
        n3 = n1;
    }
    float x1 = at<float>((n3 << 2) + (uint32_t)p2);
    if (n2 > 0)
    {
        float x2 = p2->f32_0000;
        int32_t n6 = p2;
        int32_t n7 = 0;
        for (;;)
        {
            if (fin(x1) < fin(x2))
            {
                p1->i32_0000 = n7;
                x1 = x2;
            }
            if (n7 + 1 >= n2)
                break;
            x2 = at<float>(n6 + 4);
            n6 += 4;
            n7 += 1;
        }
    }
    if (n2 <= 0)
        return;
    int32_t n8 = p2;
    int32_t n9 = 0;
    for (;;)
    {
        if (0 < n1)
        {
            int32_t n10 = 0 + (uint32_t)p1;
            int32_t n11 = 0;
            for (;;)
            {
                int32_t n12 = at<int32_t>(n10);
                if (!(fin(at<float>(n8)) <= fin(at<float>((n12 << 2) + (uint32_t)p2))) || n12 == n9)
                    n11 += 1;
                else
                {
                    at<int32_t>(n10) = n9;
                    int32_t n13{};
                    if (n11 + 1 >= n1)
                    {
                        n13 = n11 + 1;
                        n10 += 4;
                    }
                    else
                    {
                        int32_t n14 = (n11 + 1 << 2) + (uint32_t)p1;
                        int32_t n15 = n1 - (n11 + 1);
                        int32_t n16 = n10 + 4;
                        for (;;)
                        {
                            const int32_t n17 = at<int32_t>(n14);
                            at<int32_t>(n14) = n12;
                            if (n15 - 1 == 0)
                                break;
                            n14 += 4;
                            n15 -= 1;
                            n12 = n17;
                            n16 += 4;
                        }
                        n13 = n1;
                        n10 = n16 + 4;
                    }
                    n11 = n13 + 1;
                }
                if (n11 >= n1)
                    break;
                n10 += 4;
            }
        }
        if (n9 + 1 >= n2)
            return;
        n8 += 4;
        n9 += 1;
    }
}

// SCRFuncKirinCaveFallRockLWSLoad (0x139bca0)
int32_t SCRFuncKirinCaveFallRockLWSLoad(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 432;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139bcd8u);
    float x1{};
    const int32_t n3 = slot::GetLayoutClass(n1, fr, x1, nd, 0x139bce4u);
    at<int32_t>(fr + 336) = n3;
    const uint32_t n4 = at<int32_t>(n2);
    const int32_t n5 = n4 & 0x3ffffu;
    const uint32_t p2 = n5 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n5));
    uint32_t p3{};
    if (p2 != 0 && p2 != g::i32_001e0ed4)
        p3 = at<int32_t>(p2 + 16) + (n4 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p2 + 8) + 12);
    else
        p3 = 0;
    const bool b1 = at<int32_t>(p1 + 16816) < 7;
    int32_t n6 = (int32_t)(b1);
    if (!b1)
    {
        vu.hset(3, w1);
        return n6;
    }
    if (p3 == 0)
    {
        vu.hset(3, w1);
        return n6;
    }
    const uint32_t n7 = at<int32_t>(p3 + 4);
    const int32_t n8 = n7 & 0x3ffffu;
    const uint32_t p4 = n8 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 4 - n8));
    if (p4 != 0 && p4 != g::i32_001e0ed4)
        at<int32_t>(fr + 340) = at<int32_t>(p4 + 16) + (n7 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p4 + 8) + 12);
    else
        at<int32_t>(fr + 340) = 0;
    if (at<int32_t>(fr + 340) == 0)
        n6 = 21430272;
    else
    {
        const uint64_t w2 = at<un64>(g::a_01468978);
        const uint64_t w3 = at<un64>(g::a_01468980);
        at<un64>(fr + 80) = at<un64>(g::a_01468970);
        at<un64>(fr + 88) = w2;
        at<un64>(fr + 96) = w3;
        const uint64_t w4 = at<un64>(g::a_01468990);
        const uint64_t w5 = at<un64>(g::a_01468998);
        at<un64>(fr + 104) = at<un64>(g::a_01468988);
        at<un64>(fr + 112) = w4;
        at<un64>(fr + 120) = w5;
        const uint64_t w6 = at<un64>(g::a_014689a8);
        at<un64>(fr + 128) = at<un64>(g::a_014689a0);
        at<un64>(fr + 136) = w6;
        at<un64>(fr + 144) = at<un64>(g::a_014689b0);
        const uint64_t w7 = at<un64>(g::a_014689c0);
        const uint64_t w8 = at<un64>(g::a_014689c8);
        at<un64>(fr + 160) = at<un64>(g::a_014689b8);
        at<un64>(fr + 168) = w7;
        at<un64>(fr + 176) = w8;
        at<un64>(fr + 184) = at<un64>(g::a_014689d0);
        const uint64_t w9 = at<un64>(g::a_014689e0);
        at<un64>(fr + 192) = at<un64>(g::a_014689d8);
        at<un64>(fr + 200) = w9;
        const uint32_t p5 = at<int32_t>(fr + 336);
        q128 q1 = at<q128>(at<int32_t>(p5 + 308));
        at<q128>(fr) = q1;
        const int32_t n9 = at<int32_t>(p5 + 308);
        vu.hset(2, q1.hi);
        tick(8);
        GetStageCenter(fr + 16, n9, x1, fr);
        uint64_t w10 = vu.hget(2);
        w1 = vu.hget(3);
        uint32_t n10 = 0;
        int32_t n11 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t p6 = fr + n10;
            const float x2 = fin(at<float>(p6)) - fin(at<float>(fr + 16 + n10));
            at<float>(p6) = x2;
            if (n11 != 1)
                at<float>(p6) = -x2;
            if (n11 + 1 >= 3)
                break;
            n10 = n11 + 1 << 2;
            n11 += 1;
        }
        at<float>(fr + 28) = 1.0f;
        int32_t n12 = 0;
        uint32_t p7 = fr + 80;
        int32_t n13 = fr + 32;
        for (;;)
        {
            tick(32);
            at<float>(fr + 16) = at<float>(p7);
            at<float>(fr + 20) = at<float>(fr + 144 + (((n12 < 0 ? n12 + 3 : n12) >> 2) << 2));
            at<float>(fr + 24) = at<float>(p7 + 4);
            const uint32_t p8 = fr;
            const uint32_t p9 = fr + 16;
            const float x3 = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
            const float x4 = vusub(fin(at<float>(p8 + 8)), fin(at<float>(p9 + 8)));
            at<float>(n13) = vusqrt(vuadd(vumul(x3, x3), vumul(x4, x4)));
            if (n12 + 1 >= 8)
                break;
            n12 += 1;
            p7 += 8;
            n13 += 4;
        }
        tick(8);
        gamecore_sub_0139BB70(fr + 64, 3, 8, fr + 32);
        at<float>(fr + 320) = at<float>(p3 + 48);
        at<float>(fr + 324) = at<float>(p3 + 52);
        const float x5 = at<float>(p3 + 56);
        at<float>(fr + 332) = 1.0f;
        at<float>(fr + 328) = x5;
        const uint64_t w11 = at<uint64_t>(fr + 328);
        at<uint64_t>(fr + 304) = at<uint64_t>(fr + 320);
        at<uint64_t>(fr + 312) = w11;
        at<float>(fr + 272) = -at<float>(p3 + 24);
        at<float>(fr + 276) = at<float>(p3 + 28);
        const float x6 = at<float>(p3 + 32);
        at<float>(fr + 284) = 1.0f;
        at<float>(fr + 280) = -x6;
        slot::GetQuaternionByDegEulerYXZ(fr + 288, at<float>(p3 + 36), -at<float>(p3 + 40), at<float>(p3 + 44), fr, xd, nd, 0x139c068u);
        at<int32_t>(fr + 212) = fr + 272;
        at<int32_t>(fr + 216) = fr + 288;
        at<int32_t>(fr + 220) = fr + 304;
        at<int32_t>(fr + 208) = 0;
        at<int32_t>(fr + 240) = 0;
        at<int32_t>(fr + 224) = at<int32_t>(p3 + 8);
        const uint32_t n14 = at<int32_t>(p3 + 60);
        const int32_t n15 = n14 & 0x3ffffu;
        const uint32_t p10 = n15 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p3 + 60 - n15));
        int32_t n16{};
        if (p10 != 0 && p10 != g::i32_001e0ed4)
            n16 = at<int32_t>(p10 + 16) + (n14 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p10 + 8) + 12);
        else
            n16 = 0;
        at<int32_t>(fr + 228) = n16;
        const float x7 = at<float>(p3 + 64);
        at<int32_t>(fr + 344) = fr + 16;
        at<float>(fr + 232) = x7;
        const int32_t n17 = at<int32_t>(p3 + 68);
        at<int32_t>(fr + 252) = 1;
        at<int32_t>(fr + 236) = n17;
        at<int32_t>(fr + 244) = 0;
        at<int32_t>(fr + 248) = 0;
        const int32_t n18 = at<int32_t>(p3 + 20);
        at<int32_t>(fr + 208) = g::a_001e0fd0;
        at<int32_t>(fr + 256) = n18;
        at<float>(fr + 12) = 1.0f;
        at<int32_t>(fr + 260) = 0;
        at<int32_t>(fr + 264) = 0;
        int32_t n19 = 0;
        for (;;)
        {
            tick(32);
            const int32_t n20 = at<int32_t>(fr + 64 + (n19 << 2));
            const uint32_t p11 = at<int32_t>(fr + 336);
            const uint32_t n21 = n20 << 3;
            const bool b2 = n20 < 0;
            at<float>(fr) = at<float>(fr + 80 + n21);
            const float x8 = at<float>(fr + 144 + (((b2 ? n20 + 3 : n20) >> 2) << 2));
            at<float>(fr + 4) = x8;
            at<float>(fr + 8) = at<float>(n21 + (fr + 80) + 4);
            const int32_t n22 = at<int32_t>(p11 + 308);
            vu.hset(2, w10);
            vu.hset(3, w1);
            tick(8);
            GetStageCenter(fr + 16, n22, x8, fr);
            const uint64_t w12 = vu.hget(2);
            int32_t n23 = 0;
            uint32_t n24 = at<int32_t>(fr + 344);
            for (;;)
            {
                tick(32);
                const uint32_t n25 = n23 << 2;
                const uint32_t p12 = fr + n25;
                float x9 = at<float>(n24 + n25);
                const float x10 = at<float>(p12);
                if (n23 != 1)
                    x9 = -x9;
                const float x11 = fin(x10) + fin(x9);
                at<float>(p12) = x11;
                if (n23 != 1)
                    at<float>(p12) = -x11;
                if (n23 + 1 >= 3)
                    break;
                n23 += 1;
                n24 = at<int32_t>(fr + 344);
            }
            q128 q2 = at<q128>(at<int32_t>(at<int32_t>(fr + 336) + 308));
            at<q128>(fr + 16) = q2;
            const uint32_t p13 = fr;
            const float x12 = at<float>(p13 + 12);
            const uint32_t p14 = fr + 16;
            const float x13 = at<float>(p14 + 12);
            const float x14 = vusub(fin(at<float>(p13)), fin(at<float>(p14)));
            const float x15 = vusub(fin(at<float>(p13 + 8)), fin(at<float>(p14 + 8)));
            int32_t n26{};
            if (vusqrt(vuadd(vumul(x14, x14), vumul(x15, x15))) >= 3e+01f)
            {
                n26 = at<int32_t>(p1 + 16816);
                w10 = w12;
                w1 = q2.hi;
            }
            else
            {
                const uint32_t n27 = ((b2 ? n20 + 3 : n20) >> 2) << 3;
                at<float>(fr + 16) = at<float>(fr + 160 + (n20 << 2));
                const int32_t n28 = at<int32_t>(fr + 340);
                at<float>(fr + 20) = at<float>(fr + 192 + n27);
                const float x16 = at<float>(n27 + (fr + 192) + 4);
                at<float>(fr + 28) = 1.0f;
                at<float>(fr + 24) = x16;
                at<int32_t>(fr + 212) = fr;
                at<int32_t>(fr + 216) = fr + 16;
                vu.hset(3, q2.hi);
                vu.set(31, vusub(fin(x12), fin(x13)));
                tick(8);
                const int32_t n29 = loadObj(n28, fr + 208, g::a_001e0c88, g::a_014658d0, 1, 4, x16, fr);
                w10 = vu.hget(2);
                w1 = vu.hget(3);
                if (n29 != 0)
                {
                    slot::isysAddGroupWithLinkParam(n29, g::a_01465954, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139c2d4u);
                    w10 = vu.hget(2);
                    w1 = vu.hget(3);
                    at<int32_t>(p1 + 16816) = at<int32_t>(p1 + 16816) + 1;
                }
                n26 = at<int32_t>(p1 + 16816);
            }
            const bool b3 = n26 < 6;
            n19 = !b3 ? 3 : n19 + 1;
            if (n19 >= 3)
            {
                n6 = (int32_t)(b3);
                break;
            }
        }
    }
    vu.hset(3, w1);
    return n6;
}

// SCRFuncKirinSlopeFallRockLWSLoad (0x139c330)
int32_t SCRFuncKirinSlopeFallRockLWSLoad(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 608;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n1, fr, xd, nd, 0x139c368u);
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x139c374u);
    const uint32_t n3 = at<int32_t>(n2);
    const int32_t n4 = n3 & 0x3ffffu;
    const uint32_t p3 = n4 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(n2 - n4));
    uint32_t p4{};
    if (p3 != 0 && p3 != g::i32_001e0ed4)
        p4 = at<int32_t>(p3 + 16) + (n3 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p3 + 8) + 12);
    else
        p4 = 0;
    int32_t n5 = at<int32_t>(p1 + 16828);
    if (n5 == 0)
        return n5;
    const bool b1 = at<int32_t>(p1 + 16816) < 7;
    n5 = (int32_t)(b1);
    if (b1)
    {
        if (p4 != 0)
        {
            const uint32_t n6 = at<int32_t>(p4 + 4);
            const int32_t n7 = n6 & 0x3ffffu;
            const uint32_t p5 = n7 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 4 - n7));
            int32_t n8{};
            if (p5 != 0 && p5 != g::i32_001e0ed4)
                n8 = at<int32_t>(p5 + 16) + (n6 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p5 + 8) + 12);
            else
                n8 = 0;
            if (n8 == 0)
                n5 = 21430272;
            else
            {
                int32_t n9{}, n10{};
                if (0 == 0)
                {
                    uint32_t p6 = g::a_014689e8;
                    uint32_t p7 = fr + 112;
                    for (;;)
                    {
                        tick(32);
                        const uint64_t w1 = at<uint64_t>(p6 + 8);
                        const uint64_t w2 = at<uint64_t>(p6 + 16);
                        const uint64_t w3 = at<uint64_t>(p6 + 24);
                        at<uint64_t>(p7) = at<uint64_t>(p6);
                        at<uint64_t>(p7 + 8) = w1;
                        at<uint64_t>(p7 + 16) = w2;
                        at<uint64_t>(p7 + 24) = w3;
                        if (p6 + 32 == g::a_01468a68)
                        {
                            n9 = p6 + 32;
                            n10 = p7 + 32;
                            break;
                        }
                        p6 += 32;
                        p7 += 32;
                    }
                }
                else
                {
                    uint32_t p8 = g::a_014689e8;
                    uint32_t p9 = fr + 112;
                    for (;;)
                    {
                        tick(32);
                        const uint64_t w4 = at<un64>(p8 + 8);
                        const uint64_t w5 = at<un64>(p8 + 16);
                        const uint64_t w6 = at<un64>(p8 + 24);
                        at<un64>(p9) = at<un64>(p8);
                        at<un64>(p9 + 8) = w4;
                        at<un64>(p9 + 16) = w5;
                        at<un64>(p9 + 24) = w6;
                        if (p8 + 32 == g::a_01468a68)
                            break;
                        p8 += 32;
                        p9 += 32;
                    }
                    n9 = p8 + 32;
                    n10 = p9 + 32;
                }
                at<int32_t>(n10) = at<int32_t>(n9);
                const uint64_t w7 = at<un64>(g::a_01468a78);
                const uint64_t w8 = at<un64>(g::a_01468a80);
                at<un64>(fr + 256) = at<un64>(g::a_01468a70);
                at<un64>(fr + 264) = w7;
                at<un64>(fr + 272) = w8;
                const uint64_t w9 = at<un64>(g::a_01468a90);
                const int32_t n11 = g::i32_01468a98;
                at<un64>(fr + 280) = at<un64>(g::a_01468a88);
                at<un64>(fr + 288) = w9;
                at<int32_t>(fr + 296) = n11;
                const uint64_t w10 = at<un64>(g::a_01468aa8);
                const uint64_t w11 = at<un64>(g::a_01468ab0);
                at<un64>(fr + 304) = at<un64>(g::a_01468aa0);
                at<un64>(fr + 312) = w10;
                at<un64>(fr + 320) = w11;
                const uint64_t w12 = at<un64>(g::a_01468ac0);
                const uint64_t w13 = at<un64>(g::a_01468ac8);
                at<un64>(fr + 328) = at<un64>(g::a_01468ab8);
                at<un64>(fr + 336) = w12;
                at<un64>(fr + 344) = w13;
                const int32_t n12 = g::i32_01468ad8;
                at<un64>(fr + 352) = at<un64>(g::a_01468ad0);
                at<int32_t>(fr + 360) = n12;
                const uint64_t w14 = at<un64>(g::a_01468ae8);
                const int32_t n13 = g::i32_01468af0;
                at<un64>(fr + 368) = at<un64>(g::a_01468ae0);
                at<un64>(fr + 376) = w14;
                at<int32_t>(fr + 384) = n13;
                q128 q1 = at<q128>(at<int32_t>(p2 + 308));
                at<q128>(fr) = q1;
                const int32_t n14 = at<int32_t>(p2 + 308);
                vu.hset(2, q1.hi);
                tick(8);
                GetStageCenter(fr + 16, n14, x1, fr);
                uint64_t w15 = vu.hget(2);
                uint32_t n15 = 0;
                int32_t n16 = 0;
                for (;;)
                {
                    tick(32);
                    const uint32_t p10 = fr + n15;
                    const float x2 = fin(at<float>(p10)) - fin(at<float>(fr + 16 + n15));
                    at<float>(p10) = x2;
                    if (n16 != 1)
                        at<float>(p10) = -x2;
                    if (n16 + 1 >= 3)
                        break;
                    n15 = n16 + 1 << 2;
                    n16 += 1;
                }
                at<float>(fr + 28) = 1.0f;
                uint32_t p11 = fr + 304;
                int32_t n17 = 4;
                int32_t n18 = fr + 32;
                float x3{}, x4{};
                for (;;)
                {
                    tick(32);
                    at<float>(fr + 16) = at<float>(p11);
                    at<float>(fr + 20) = at<float>(p11 + 4);
                    at<float>(fr + 24) = at<float>(p11 + 8);
                    const uint32_t p12 = fr;
                    x3 = at<float>(p12 + 12);
                    const uint32_t p13 = fr + 16;
                    x4 = at<float>(p13 + 12);
                    const float x5 = vusub(fin(at<float>(p12)), fin(at<float>(p13)));
                    const float x6 = vusub(fin(at<float>(p12 + 8)), fin(at<float>(p13 + 8)));
                    at<float>(n18) = vusqrt(vuadd(vumul(x5, x5), vumul(x6, x6)));
                    if (n17 - 1 < 0)
                        break;
                    p11 += 12;
                    n17 -= 1;
                    n18 += 4;
                }
                tick(8);
                gamecore_sub_0139BB70(fr + 64, 3, 5, fr + 32);
                int32_t n19 = fr + 64;
                int32_t n20 = 2;
                uint32_t p14 = fr + 80;
                for (;;)
                {
                    tick(32);
                    at<int32_t>(p14 - 4) = at<int32_t>(n19) << 1;
                    at<int32_t>(p14) = (at<int32_t>(n19) << 1) + 1;
                    if (n20 - 1 < 0)
                        break;
                    n19 += 4;
                    n20 -= 1;
                    p14 += 8;
                }
                at<float>(fr + 512) = at<float>(p4 + 48);
                at<float>(fr + 516) = at<float>(p4 + 52);
                const float x7 = at<float>(p4 + 56);
                at<float>(fr + 524) = 1.0f;
                at<float>(fr + 520) = x7;
                const uint64_t w16 = at<uint64_t>(fr + 520);
                at<uint64_t>(fr + 496) = at<uint64_t>(fr + 512);
                at<uint64_t>(fr + 504) = w16;
                at<float>(fr + 464) = -at<float>(p4 + 24);
                at<float>(fr + 468) = at<float>(p4 + 28);
                const float x8 = at<float>(p4 + 32);
                at<float>(fr + 476) = 1.0f;
                at<float>(fr + 472) = -x8;
                slot::GetQuaternionByDegEulerYXZ(fr + 480, at<float>(p4 + 36), -at<float>(p4 + 40), at<float>(p4 + 44), fr, xd, nd, 0x139c7c8u);
                at<int32_t>(fr + 404) = fr + 464;
                at<int32_t>(fr + 408) = fr + 480;
                at<int32_t>(fr + 412) = fr + 496;
                at<int32_t>(fr + 400) = 0;
                at<int32_t>(fr + 432) = 0;
                at<int32_t>(fr + 416) = at<int32_t>(p4 + 8);
                const uint32_t n21 = at<int32_t>(p4 + 60);
                const int32_t n22 = n21 & 0x3ffffu;
                const uint32_t p15 = n22 == 0 ? uint32_t(0) : uint32_t(at<int32_t>(p4 + 60 - n22));
                int32_t n23{};
                if (p15 != 0 && p15 != g::i32_001e0ed4)
                    n23 = at<int32_t>(p15 + 16) + (n21 >> 18 & 0xfffu) * at<int32_t>(at<int32_t>(p15 + 8) + 12);
                else
                    n23 = 0;
                at<int32_t>(fr + 420) = n23;
                at<float>(fr + 424) = at<float>(p4 + 64);
                const int32_t n24 = at<int32_t>(p4 + 68);
                at<int32_t>(fr + 444) = 1;
                at<int32_t>(fr + 428) = n24;
                at<int32_t>(fr + 436) = 0;
                at<int32_t>(fr + 440) = 0;
                const int32_t n25 = at<int32_t>(p4 + 20);
                at<int32_t>(fr + 400) = g::a_001e0fd0;
                at<int32_t>(fr + 448) = n25;
                at<float>(fr + 12) = 1.0f;
                at<int32_t>(fr + 452) = 0;
                at<int32_t>(fr + 456) = 0;
                uint32_t n26 = 0;
                int32_t n27 = 0;
                float x9 = vusub(fin(x3), fin(x4));
                for (;;)
                {
                    tick(32);
                    const int32_t n28 = at<int32_t>(fr + 64 + n26);
                    int32_t n33{};
                    if (n27 >= 3)
                    {
                        const uint32_t n29 = n28 * 12;
                        const uint32_t p16 = n29 + (fr + 112);
                        at<float>(fr) = at<float>(fr + 112 + n29);
                        const float x10 = at<float>(p16 + 4);
                        at<float>(fr + 4) = x10;
                        at<float>(fr + 8) = at<float>(p16 + 8);
                        const int32_t n30 = at<int32_t>(p2 + 308);
                        vu.hset(2, w15);
                        tick(8);
                        GetStageCenter(fr + 16, n30, x10, fr);
                        uint32_t n31 = 0;
                        int32_t n32 = 0;
                        for (;;)
                        {
                            tick(32);
                            const uint32_t p17 = fr + n31;
                            float x11 = at<float>(fr + 16 + n31);
                            const float x12 = at<float>(p17);
                            if (n32 != 1)
                                x11 = -x11;
                            const float x13 = fin(x12) + fin(x11);
                            at<float>(p17) = x13;
                            if (n32 != 1)
                                at<float>(p17) = -x13;
                            if (n32 + 1 >= 3)
                                break;
                            n31 = n32 + 1 << 2;
                            n32 += 1;
                        }
                        n33 = fr + 256 + (n28 << 2);
                    }
                    else
                    {
                        const uint32_t n34 = n28 * 12;
                        const uint32_t p18 = n34 + (fr + 304);
                        at<float>(fr) = at<float>(fr + 304 + n34);
                        const float x14 = at<float>(p18 + 4);
                        at<float>(fr + 4) = x14;
                        at<float>(fr + 8) = at<float>(p18 + 8);
                        const int32_t n35 = at<int32_t>(p2 + 308);
                        vu.hset(2, w15);
                        tick(8);
                        GetStageCenter(fr + 16, n35, x14, fr);
                        uint32_t n36 = 0;
                        int32_t n37 = 0;
                        for (;;)
                        {
                            tick(32);
                            const uint32_t p19 = fr + n36;
                            float x15 = at<float>(fr + 16 + n36);
                            const float x16 = at<float>(p19);
                            if (n37 != 1)
                                x15 = -x15;
                            const float x17 = fin(x16) + fin(x15);
                            at<float>(p19) = x17;
                            if (n37 != 1)
                                at<float>(p19) = -x17;
                            if (n37 + 1 >= 3)
                                break;
                            n36 = n37 + 1 << 2;
                            n37 += 1;
                        }
                        n33 = fr + 368 + (n28 << 2);
                    }
                    at<float>(fr + 20) = at<float>(n33);
                    at<float>(fr + 28) = 1.0f;
                    at<int32_t>(fr + 16) = 0;
                    at<int32_t>(fr + 24) = 0;
                    at<int32_t>(fr + 404) = fr;
                    at<int32_t>(fr + 408) = fr + 16;
                    vu.set(31, x9);
                    tick(8);
                    const int32_t n38 = loadObj(n8, fr + 400, g::a_001e0c88, g::a_014658d0, 1, 4, 1.0f, fr);
                    x9 = vu.get(31);
                    w15 = vu.hget(2);
                    if (n38 != 0)
                    {
                        slot::isysAddGroupWithLinkParam(n38, g::a_01465954, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x139ca58u);
                        w15 = vu.hget(2);
                        at<int32_t>(p1 + 16816) = at<int32_t>(p1 + 16816) + 1;
                    }
                    if (at<int32_t>(p1 + 16816) < 6)
                        n27 += 1;
                    else
                    {
                        at<int32_t>(p1 + 16828) = 0;
                        n27 = 9;
                    }
                    n5 = n27 << 2;
                    if (n27 >= 9)
                        break;
                    n26 = n5;
                }
            }
        }
        return n5;
    }
    at<int32_t>(p1 + 16828) = 0;
    return n5;
}

// gamecore_sub_0139CAB8 (0x139cab8)
void gamecore_sub_0139CAB8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::isysGetThisSubThread(xd, nd, 0x139cad0u);
    for (;;)
    {
        tick(32);
        const int32_t n2 = slot::isysGetThisSubThread(xd, nd, 0x139cad8u);
        tick(8);
        SCRExecBossPreProcess(at<int32_t>(n1), fr);
        slot::CharaCtrlResetAllScriptCtrlStatus(n2, fr, xd, nd, 0x139caecu);
        tick(8);
        updateScriptDataSystem(n2, fr);
        slot::isysGetThisSubThread(xd, nd, 0x139cafcu);
        slot::SCRExecBossPostProcess(xd, nd, 0x139cb04u);
        slot::scrRunM(1, fr, xd, nd, 0x139cb0cu);
    }
}

// gamecore_sub_0139CB18 (0x139cb18)
int32_t gamecore_sub_0139CB18(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465954, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139cb3cu);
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
            const int32_t n9 = slot::isysGroupForNext(n7, x1, nd, 0x139cb64u);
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

// SCRFuncKirinCameraNeckDownIdSet (0x139cba8)
uint32_t SCRFuncKirinCameraNeckDownIdSet(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139cbb8u);
    at<int32_t>(p1 + 428) = 10;
    return p1;
}

// SCRFuncKirinCameraNeckDownIdReset (0x139cbd0)
uint32_t SCRFuncKirinCameraNeckDownIdReset(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x139cbe0u);
    at<int32_t>(p1 + 428) = 0;
    return p1;
}

// SCRKirinFallRockEnd (0x139cbf0)
int32_t SCRKirinFallRockEnd(int32_t n1)
{
    return RequestCharacterMotionShiftFunc(n1, g::a_0139ce08);
}

// SCRFuncSetFallRockTimerAndSetGroundDestFlag (0x139cc10)
int32_t SCRFuncSetFallRockTimerAndSetGroundDestFlag(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    int32_t n7 = slot::SCRGetFirstObj(g::a_01465908, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x139cc24u);
    if (n7 != 0)
    {
        const uint32_t p1 = slot::GetSCRCharaAIWorkPtr(n7, fr, x1, nd, 0x139cc34u);
        n7 = at<int32_t>(p1 + 16824);
        if (n7 == 0)
        {
            r_f0 = x1;
            return n7;
        }
        x1 = fin(at<float>(p1 + 16820)) + 0.5f;
        at<float>(p1 + 16820) = x1;
        if (5.0f < x1)
            at<float>(p1 + 16820) = 5.0f;
        at<int32_t>(p1 + 16828) = 1;
        n7 = 1;
    }
    r_f0 = x1;
    return n7;
}

}

#ifndef NB_UNITTEST // the function table's entries
void r1_alert_0x1390738(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390738u); float r1; e.si(2, nb::r1_alert(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void checkpoint_alert_0x1390898(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390898u); float r1; e.si(2, nb::checkpoint_alert(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void home_test_anim_0x13909e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13909e8u); nb::home_test_anim(e.i(29)); }
void st_malloc_test_0x1390a10(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390a10u); nb::st_malloc_test(e.i(29)); }
void home_sound_0x1390a48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390a48u); e.si(2, nb::home_sound(e.i(29))); }
void gamecore_sub_01390A90_0x1390a90(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390a90u); nb::gamecore_sub_01390A90(e.i(4), e.i(29)); }
void lift_d1::nico_horseRStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1390f48u); nb::nico_horseRStart(e.i(29)); }
void nico_horseRStart_0x1390f48(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_horseRStart(m, c, r); }
void lift_d1::SCRFuncHorseBossCircumferenceMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1391138u); e.si(2, nb::SCRFuncHorseBossCircumferenceMain(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncHorseBossCircumferenceMain_0x1391138(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseBossCircumferenceMain(m, c, r); }
void lift_d1::SCRFuncHorseEscapeFromBossMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1391498u); float r1; e.sl(2, nb::SCRFuncHorseEscapeFromBossMain(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncHorseEscapeFromBossMain_0x1391498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseEscapeFromBossMain(m, c, r); }
void lift_d1::nico_horseBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13917d8u); float r1; e.si(2, nb::nico_horseBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_horseBodyExpression_0x13917d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_horseBodyExpression(m, c, r); }
void lift_d1::gamecore_sub_01394150(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1394150u); float r1; e.si(2, nb::gamecore_sub_01394150(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01394150_0x1394150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01394150(m, c, r); }
void lift_d1::gamecore_sub_01394580(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1394580u); float r1; e.si(2, nb::gamecore_sub_01394580(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01394580_0x1394580(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01394580(m, c, r); }
void lift_d1::gamecore_sub_01394A08(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1394a08u); float r1; e.si(2, nb::gamecore_sub_01394A08(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01394A08_0x1394a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01394A08(m, c, r); }
void lift_d1::SCRFuncHorseStandRundmSendkey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395418u); e.sl(2, nb::SCRFuncHorseStandRundmSendkey(e.i(4), e.i(10), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void SCRFuncHorseStandRundmSendkey_0x1395418(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseStandRundmSendkey(m, c, r); }
void lift_d1::gamecore_sub_01395960(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395960u); e.si(2, nb::gamecore_sub_01395960(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.i(29))); }
void gamecore_sub_01395960_0x1395960(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01395960(m, c, r); }
void lift_d1::gamecore_sub_01395BC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395bc8u); float r1; e.si(2, nb::gamecore_sub_01395BC8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01395BC8_0x1395bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01395BC8(m, c, r); }
void lift_d1::nico_hydeHorseByNearClip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395dc0u); e.si(2, nb::nico_hydeHorseByNearClip(e.i(4), e.l(5), e.i(29))); }
void nico_hydeHorseByNearClip_0x1395dc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_hydeHorseByNearClip(m, c, r); }
void lift_d1::setHorseAIStopFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e00u); nb::setHorseAIStopFlag(e.i(4)); }
void setHorseAIStopFlag_0x1395e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorseAIStopFlag(m, c, r); }
void lift_d1::getHorseStandByMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e10u); e.si(2, nb::getHorseStandByMode()); }
void getHorseStandByMode_0x1395e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getHorseStandByMode(m, c, r); }
void lift_d1::gamecore_sub_01395E20(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395e20u); nb::gamecore_sub_01395E20(e.i(4), e.i(29)); }
void gamecore_sub_01395E20_0x1395e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01395E20(m, c, r); }
void gamecore_sub_01395EF0_0x1395ef0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1395ef0u); e.si(2, nb::gamecore_sub_01395EF0(e.i(4), e.i(5), e.i(29))); }
void lift_d1::nico_blankHorseStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396048u); nb::nico_blankHorseStart(e.i(29)); }
void nico_blankHorseStart_0x1396048(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_blankHorseStart(m, c, r); }
void lift_d1::SCRConditionHorseRiddenOn(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396118u); e.si(2, nb::SCRConditionHorseRiddenOn(e.i(4))); }
void SCRConditionHorseRiddenOn_0x1396118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseRiddenOn(m, c, r); }
void lift_d1::SCRFuncHorseInterestInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396148u); e.si(2, nb::SCRFuncHorseInterestInit(e.i(4), e.i(29))); }
void SCRFuncHorseInterestInit_0x1396148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseInterestInit(m, c, r); }
void lift_d1::SCRFuncHorseInterestMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396178u); e.si(2, nb::SCRFuncHorseInterestMain(e.i(4), e.i(9), e.i(29))); }
void SCRFuncHorseInterestMain_0x1396178(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseInterestMain(m, c, r); }
void lift_d1::SCRConditionHorseInterestExec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961b8u); e.si(2, nb::SCRConditionHorseInterestExec(e.i(4), e.i(29))); }
void SCRConditionHorseInterestExec_0x13961b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseInterestExec(m, c, r); }
void a7ad::SCRConditionHorseCalled(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961d8u); e.si(2, nb::SCRConditionHorseCalled(e.i(4), e.i(29))); }
void SCRConditionHorseCalled_0x13961d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHorseCalled(m, c, r); }
void lift_d1::getHorseInterpSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13961f8u); e.sf(0, nb::getHorseInterpSpeed(e.i(4), e.i(29))); }
void getHorseInterpSpeed_0x13961f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getHorseInterpSpeed(m, c, r); }
void lift_d1::setHorseSemiAutomaticCtrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396218u); nb::setHorseSemiAutomaticCtrl(e.i(4), e.i(5), e.i(29)); }
void setHorseSemiAutomaticCtrl_0x1396218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::setHorseSemiAutomaticCtrl(m, c, r); }
void lift_d1::SCRFuncHorseForceScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396268u); e.sl(2, nb::SCRFuncHorseForceScriptKey(e.i(4), e.i(29))); }
void SCRFuncHorseForceScriptKey_0x1396268(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseForceScriptKey(m, c, r); }
void a7ad::SCRFuncHorseAdvertisFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396300u); e.si(2, nb::SCRFuncHorseAdvertisFlag(e.i(4), e.i(5), e.i(29))); }
void SCRFuncHorseAdvertisFlag_0x1396300(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseAdvertisFlag(m, c, r); }
void lift_d1::SCRFuncHorseStandByFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396328u); e.si(2, nb::SCRFuncHorseStandByFlag(e.i(5))); }
void SCRFuncHorseStandByFlag_0x1396328(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseStandByFlag(m, c, r); }
void lift_d1::SCRConditionOverHorseLife(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396338u); float r1; e.si(2, nb::SCRConditionOverHorseLife(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionOverHorseLife_0x1396338(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionOverHorseLife(m, c, r); }
void lift_d1::SCRConditionPlayerNippingHorseAndWall(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396370u); e.si(2, nb::SCRConditionPlayerNippingHorseAndWall(e.i(4), e.i(29))); }
void SCRConditionPlayerNippingHorseAndWall_0x1396370(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionPlayerNippingHorseAndWall(m, c, r); }
void a7ad::SCRFuncHorseEscapeCounterInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396398u); e.si(2, nb::SCRFuncHorseEscapeCounterInit(e.i(4), e.f(12), e.i(29))); }
void SCRFuncHorseEscapeCounterInit_0x1396398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseEscapeCounterInit(m, c, r); }
void a7ad::SCRFuncHorseEscapeCounterMain(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13963c0u); float r1; e.si(2, nb::SCRFuncHorseEscapeCounterMain(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncHorseEscapeCounterMain_0x13963c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncHorseEscapeCounterMain(m, c, r); }
void a7ad::SCRConditionHorseEscapeCounterChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396400u); float r1; e.si(2, nb::SCRConditionHorseEscapeCounterChack(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseEscapeCounterChack_0x1396400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRConditionHorseEscapeCounterChack(m, c, r); }
void lift_d1::SCRConditionHorseNeighPermission(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396438u); float r1; e.si(2, nb::SCRConditionHorseNeighPermission(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SCRConditionHorseNeighPermission_0x1396438(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseNeighPermission(m, c, r); }
void lift_d1::SRCConditionHorseBossChackAll(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396498u); float r1; e.si(2, nb::SRCConditionHorseBossChackAll(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SRCConditionHorseBossChackAll_0x1396498(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseBossChackAll(m, c, r); }
void lift_d1::SRCFuncHorseAngleFromPlayerToHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13964c0u); float r1; e.si(2, nb::SRCFuncHorseAngleFromPlayerToHorse(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void SRCFuncHorseAngleFromPlayerToHorse_0x13964c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCFuncHorseAngleFromPlayerToHorse(m, c, r); }
void lift_d1::SRCConditionHorseAngleFromPlayerToHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396688u); float r1; e.si(2, nb::SRCConditionHorseAngleFromPlayerToHorse(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void SRCConditionHorseAngleFromPlayerToHorse_0x1396688(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseAngleFromPlayerToHorse(m, c, r); }
void lift_d1::SRCFuncHorseRayHitColAttr(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396708u); float r1; e.sl(2, nb::SRCFuncHorseRayHitColAttr(e.i(4), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void SRCFuncHorseRayHitColAttr_0x1396708(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCFuncHorseRayHitColAttr(m, c, r); }
void lift_d1::SRCConditionHorseHitColAttrChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13968b0u); e.si(2, nb::SRCConditionHorseHitColAttrChack(e.i(4), e.l(8), e.l(9), e.i(29))); }
void SRCConditionHorseHitColAttrChack_0x13968b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseHitColAttrChack(m, c, r); }
void lift_d1::SRCConditionHorseHitColChack(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13968f8u); e.si(2, nb::SRCConditionHorseHitColChack(e.i(4), e.i(29))); }
void SRCConditionHorseHitColChack_0x13968f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SRCConditionHorseHitColChack(m, c, r); }
void a7ad::setHorseForceScriptKey(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396920u); e.sl(2, nb::setHorseForceScriptKey(e.i(4), e.i(5), e.i(29))); }
void setHorseForceScriptKey_0x1396920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::setHorseForceScriptKey(m, c, r); }
void SCRFuncFromHorceToPlayerSendKey_0x1396968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396968u); e.sl(2, nb::SCRFuncFromHorceToPlayerSendKey(e.i(4), e.i(29))); }
void lift_d1::SCRFuncSetPlayerAttainForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396a68u); e.si(2, nb::SCRFuncSetPlayerAttainForHorse(e.i(4), e.i(5), e.l(7), e.l(8), e.i(29))); }
void SCRFuncSetPlayerAttainForHorse_0x1396a68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetPlayerAttainForHorse(m, c, r); }
void lift_d1::SCRFuncHorseEscapeFromBoss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396bd0u); e.si(2, nb::SCRFuncHorseEscapeFromBoss(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.i(29))); }
void SCRFuncHorseEscapeFromBoss_0x1396bd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseEscapeFromBoss(m, c, r); }
void lift_d1::SCRFuncHorseBossDetectStop(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396cb8u); e.si(2, nb::SCRFuncHorseBossDetectStop(e.i(4), e.i(29))); }
void SCRFuncHorseBossDetectStop_0x1396cb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncHorseBossDetectStop(m, c, r); }
void SCRFuncConditionStillnessTimerSet_0x1396d30(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396d30u); e.si(2, nb::SCRFuncConditionStillnessTimerSet(e.i(4), e.i(10), e.i(11), e.f(12), e.i(29))); }
void lift_d1::SCRConditionHorseForceStandby(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396dc8u); e.si(2, nb::SCRConditionHorseForceStandby()); }
void SCRConditionHorseForceStandby_0x1396dc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRConditionHorseForceStandby(m, c, r); }
void a6ad::SCRHorseUnLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e00u); e.si(2, nb::SCRHorseUnLoad(e.i(4))); }
void SCRHorseUnLoad_0x1396e00(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRHorseUnLoad(m, c, r); }
void lift_d1::nico_setHorseBridleObjToHorseWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e20u); nb::nico_setHorseBridleObjToHorseWork(e.i(4), e.i(5), e.i(29)); }
void nico_setHorseBridleObjToHorseWork_0x1396e20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseBridleObjToHorseWork(m, c, r); }
void nico_setHorseRidingStatusForHorse_0x1396e48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396e48u); float r1; e.si(2, nb::nico_setHorseRidingStatusForHorse(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_setHorseRidingStatusForHorseIndep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396ed0u); float r1; e.si(2, nb::nico_setHorseRidingStatusForHorseIndep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseRidingStatusForHorseIndep_0x1396ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseRidingStatusForHorseIndep(m, c, r); }
void lift_d1::nico_resetHorseRidingStatusForHorse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396f68u); float r1; e.si(2, nb::nico_resetHorseRidingStatusForHorse(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_resetHorseRidingStatusForHorse_0x1396f68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetHorseRidingStatusForHorse(m, c, r); }
void nico_setHorseBridleDoubleShort_0x1396fa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396fa0u); float r1; e.si(2, nb::nico_setHorseBridleDoubleShort(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleLeftLong_0x1396fe0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1396fe0u); float r1; e.si(2, nb::nico_setHorseBridleLeftLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleRightLong_0x1397020(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397020u); float r1; e.si(2, nb::nico_setHorseBridleRightLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleDoubleLong_0x1397060(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397060u); float r1; e.si(2, nb::nico_setHorseBridleDoubleLong(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_013970F8_0x13970f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13970f8u); e.si(2, nb::gamecore_sub_013970F8(e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::nico_resetHorseBridleTerminalParentPoint(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397528u); float r1; e.si(2, nb::nico_resetHorseBridleTerminalParentPoint(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_resetHorseBridleTerminalParentPoint_0x1397528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_resetHorseBridleTerminalParentPoint(m, c, r); }
void lift_d1::nico_execHorseCloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397bf0u); float r1; e.si(2, nb::nico_execHorseCloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execHorseCloth_0x1397bf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execHorseCloth(m, c, r); }
void lift_d1::gamecore_sub_01397F38(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1397f38u); e.si(2, nb::gamecore_sub_01397F38(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01397F38_0x1397f38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_01397F38(m, c, r); }
void lift_d1::nico_execMinotaurC_Cloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13980e8u); float r1; e.si(2, nb::nico_execMinotaurC_Cloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execMinotaurC_Cloth_0x13980e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execMinotaurC_Cloth(m, c, r); }
void lift_d1::nico_execMinotaurA_Cloth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13983b0u); float r1; e.si(2, nb::nico_execMinotaurA_Cloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void nico_execMinotaurA_Cloth_0x13983b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_execMinotaurA_Cloth(m, c, r); }
void a6ad::gamecore_sub_01398678(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398678u); e.si(2, nb::gamecore_sub_01398678(e.i(4), e.i(6), e.i(29))); }
void gamecore_sub_01398678_0x1398678(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_01398678(m, c, r); }
void nico_execGuardACloth_0x1398888(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398888u); e.si(2, nb::nico_execGuardACloth(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29))); }
void nico_setHorseBridleType_0x1398b98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398b98u); float r1; e.si(2, nb::nico_setHorseBridleType(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleTerminalParentPoint_0x1398c48(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398c48u); float r1; e.si(2, nb::nico_setHorseBridleTerminalParentPoint(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_setHorseBridleTerminalParentPointIndep(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398d60u); float r1; e.si(2, nb::nico_setHorseBridleTerminalParentPointIndep(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29), r1)); e.sf(0, r1); }
void nico_setHorseBridleTerminalParentPointIndep_0x1398d60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_setHorseBridleTerminalParentPointIndep(m, c, r); }
void nico_execHorseBriddle_0x1398e40(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1398e40u); float r1; e.si(2, nb::nico_execHorseBriddle(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::nico_initHorseBriddle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399020u); float r1; e.si(2, nb::nico_initHorseBriddle(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_initHorseBriddle_0x1399020(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_initHorseBriddle(m, c, r); }
void lift_d1::st_nico_horseBridle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399038u); nb::st_nico_horseBridle(e.i(4), e.i(29)); }
void st_nico_horseBridle_0x1399038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::st_nico_horseBridle(m, c, r); }
void drawbar_0x1399088(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399088u); float r1; e.si(2, nb::drawbar(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void SpriteInitStatusClut_0x13997f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13997f0u); e.si(2, nb::SpriteInitStatusClut(e.i(4))); }
void SpriteSetStatusClut_0x1399aa0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1399aa0u); e.si(2, nb::SpriteSetStatusClut(e.i(4), e.i(5), e.i(6))); }
void a6ad::initbar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a090u); float r1; e.sl(2, nb::initbar(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void initbar_0x139a090(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::initbar(m, c, r); }
void a6ad::setbar(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a0f0u); e.sf(0, nb::setbar(e.i(4), e.f(12))); }
void setbar_0x139a0f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::setbar(m, c, r); }
void a6ad::SpriteSetStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a198u); e.si(2, nb::SpriteSetStatus(e.i(4), e.i(5))); }
void SpriteSetStatus_0x139a198(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SpriteSetStatus(m, c, r); }
void a6ad::Init_TimeFloatInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a218u); nb::Init_TimeFloatInter(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void Init_TimeFloatInter_0x139a218(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Init_TimeFloatInter(m, c, r); }
void a6ad::Update_TimeFloatInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a230u); float r1; e.si(2, nb::Update_TimeFloatInter(e.i(4), r1)); e.sf(0, r1); }
void Update_TimeFloatInter_0x139a230(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Update_TimeFloatInter(m, c, r); }
void lift_d1::Init_TimeFVECTORInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a2a0u); e.sl(2, nb::Init_TimeFVECTORInter(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13))); }
void Init_TimeFVECTORInter_0x139a2a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Init_TimeFVECTORInter(m, c, r); }
void lift_d1::Update_TimeFVECTORInter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a2c8u); float r1; e.sl(2, nb::Update_TimeFVECTORInter(e.i(2), e.i(4), e.f(0), r1)); e.sf(0, r1); }
void Update_TimeFVECTORInter_0x139a2c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::Update_TimeFVECTORInter(m, c, r); }
void a6ad::Init_TimeFloatSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a348u); nb::Init_TimeFloatSpeed(e.i(4), e.f(12), e.f(13), e.f(14)); }
void Init_TimeFloatSpeed_0x139a348(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Init_TimeFloatSpeed(m, c, r); }
void a6ad::Update_TimeFloatSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a360u); float r1; e.si(2, nb::Update_TimeFloatSpeed(e.i(4), r1)); e.sf(0, r1); }
void Update_TimeFloatSpeed_0x139a360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::Update_TimeFloatSpeed(m, c, r); }
void lift_d1::ColCont2_Update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a3d0u); nb::ColCont2_Update(e.i(4), e.i(5), e.i(29)); }
void ColCont2_Update_0x139a3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_Update(m, c, r); }
void lift_d1::MotSpdCtrl_Update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a590u); nb::MotSpdCtrl_Update(e.i(4), e.i(5)); }
void MotSpdCtrl_Update_0x139a590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Update(m, c, r); }
void lift_d1::SearchNearestObjByGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a700u); e.si(2, nb::SearchNearestObjByGroup(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void SearchNearestObjByGroup_0x139a700(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SearchNearestObjByGroup(m, c, r); }
void a7ad::IsDamaged(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a808u); e.si(2, nb::IsDamaged(e.i(4), e.i(5), e.i(29))); }
void IsDamaged_0x139a808(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsDamaged(m, c, r); }
void lift_d1::ColCont_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a878u); nb::ColCont_Reset(e.i(4)); }
void ColCont_Reset_0x139a878(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont_Reset(m, c, r); }
void lift_d1::ColCont_Update(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a888u); nb::ColCont_Update(e.i(4), e.i(5), e.i(6), e.i(29)); }
void ColCont_Update_0x139a888(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont_Update(m, c, r); }
void a6ad::ColCont_IsColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a928u); e.si(2, nb::ColCont_IsColStatus(e.i(4), e.l(5), e.l(6))); }
void ColCont_IsColStatus_0x139a928(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ColCont_IsColStatus(m, c, r); }
void lift_d1::ColCont2_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a968u); nb::ColCont2_Init(e.i(4)); }
void ColCont2_Init_0x139a968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_Init(m, c, r); }
void lift_d1::ColCont2_Release(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a9b0u); nb::ColCont2_Release(e.i(4)); }
void ColCont2_Release_0x139a9b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_Release(m, c, r); }
void a6ad::ColCont2_EventAttrReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139a9f8u); nb::ColCont2_EventAttrReset(e.i(4)); }
void ColCont2_EventAttrReset_0x139a9f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::ColCont2_EventAttrReset(m, c, r); }
void lift_d1::ColCont2_IsColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139aa00u); e.si(2, nb::ColCont2_IsColStatus(e.i(4), e.l(5), e.l(6))); }
void ColCont2_IsColStatus_0x139aa00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_IsColStatus(m, c, r); }
void lift_d1::ColCont2_IsEventColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139aa50u); e.si(2, nb::ColCont2_IsEventColStatus(e.i(4), e.l(5), e.l(6))); }
void ColCont2_IsEventColStatus_0x139aa50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ColCont2_IsEventColStatus(m, c, r); }
void lift_d1::MotSpdCtrl_Init(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139aaf8u); nb::MotSpdCtrl_Init(e.i(4), e.i(5)); }
void MotSpdCtrl_Init_0x139aaf8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Init(m, c, r); }
void lift_d1::MotSpdCtrl_Start(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ab30u); nb::MotSpdCtrl_Start(e.i(4), e.i(5)); }
void MotSpdCtrl_Start_0x139ab30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Start(m, c, r); }
void lift_d1::MotSpdCtrl_StartExt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ab50u); nb::MotSpdCtrl_StartExt(e.i(4), e.i(5), e.f(12)); }
void MotSpdCtrl_StartExt_0x139ab50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_StartExt(m, c, r); }
void lift_d1::MotSpdCtrl_Reset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac08u); nb::MotSpdCtrl_Reset(e.i(4)); }
void MotSpdCtrl_Reset_0x139ac08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_Reset(m, c, r); }
void a6ad::MotSpdCtrl_SetSpeed(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac18u); e.si(2, nb::MotSpdCtrl_SetSpeed(e.i(4), e.i(5), e.f(12))); }
void MotSpdCtrl_SetSpeed_0x139ac18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MotSpdCtrl_SetSpeed(m, c, r); }
void lift_d1::MotSpdCtrl_SetParam(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac60u); nb::MotSpdCtrl_SetParam(e.i(4), e.i(5)); }
void MotSpdCtrl_SetParam_0x139ac60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::MotSpdCtrl_SetParam(m, c, r); }
void a7ad::IsColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ac68u); e.si(2, nb::IsColStatus(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsColStatus_0x139ac68(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsColStatus(m, c, r); }
void a7ad::IsColStatusCUP(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ace8u); e.si(2, nb::IsColStatusCUP(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsColStatusCUP_0x139ace8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::IsColStatusCUP(m, c, r); }
void lift_d1::IsGeoColStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ad68u); e.si(2, nb::IsGeoColStatus(e.i(4), e.l(5), e.l(6), e.i(29))); }
void IsGeoColStatus_0x139ad68(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::IsGeoColStatus(m, c, r); }
void lift_d1::gamecore_sub_0139ADA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139ada8u); nb::gamecore_sub_0139ADA8(e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
void gamecore_sub_0139ADA8_0x139ada8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139ADA8(m, c, r); }
void lift_d1::demo_battle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139af38u); e.si(2, nb::demo_battle(e.i(29))); }
void demo_battle_0x139af38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::demo_battle(m, c, r); }
void lift_d1::nico_kirinBossStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139b598u); nb::nico_kirinBossStart(e.i(29)); }
void nico_kirinBossStart_0x139b598(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kirinBossStart(m, c, r); }
void lift_d1::nico_kirinBodyExpression(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139b6b0u); float r1; e.si(2, nb::nico_kirinBodyExpression(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void nico_kirinBodyExpression_0x139b6b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::nico_kirinBodyExpression(m, c, r); }
void a6ad::gamecore_sub_0139BB70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139bb70u); nb::gamecore_sub_0139BB70(e.i(4), e.i(5), e.i(6), e.i(7)); }
void gamecore_sub_0139BB70_0x139bb70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::gamecore_sub_0139BB70(m, c, r); }
void SCRFuncKirinCaveFallRockLWSLoad_0x139bca0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139bca0u); e.si(2, nb::SCRFuncKirinCaveFallRockLWSLoad(e.i(4), e.i(10), e.i(29))); }
void SCRFuncKirinSlopeFallRockLWSLoad_0x139c330(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139c330u); e.si(2, nb::SCRFuncKirinSlopeFallRockLWSLoad(e.i(4), e.i(10), e.i(29))); }
void lift_d1::gamecore_sub_0139CAB8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cab8u); nb::gamecore_sub_0139CAB8(e.i(4), e.i(29)); }
void gamecore_sub_0139CAB8_0x139cab8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139CAB8(m, c, r); }
void lift_d1::gamecore_sub_0139CB18(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cb18u); float r1; e.si(2, nb::gamecore_sub_0139CB18(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0139CB18_0x139cb18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::gamecore_sub_0139CB18(m, c, r); }
void lift_d1::SCRFuncKirinCameraNeckDownIdSet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cba8u); e.si(2, nb::SCRFuncKirinCameraNeckDownIdSet(e.i(4), e.i(29))); }
void SCRFuncKirinCameraNeckDownIdSet_0x139cba8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncKirinCameraNeckDownIdSet(m, c, r); }
void a7ad::SCRFuncKirinCameraNeckDownIdReset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cbd0u); e.si(2, nb::SCRFuncKirinCameraNeckDownIdReset(e.i(4), e.i(29))); }
void SCRFuncKirinCameraNeckDownIdReset_0x139cbd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::SCRFuncKirinCameraNeckDownIdReset(m, c, r); }
void a6ad::SCRKirinFallRockEnd(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cbf0u); e.si(2, nb::SCRKirinFallRockEnd(e.i(4))); }
void SCRKirinFallRockEnd_0x139cbf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SCRKirinFallRockEnd(m, c, r); }
void lift_d1::SCRFuncSetFallRockTimerAndSetGroundDestFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x139cc10u); float r1; e.si(2, nb::SCRFuncSetFallRockTimerAndSetGroundDestFlag(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void SCRFuncSetFallRockTimerAndSetGroundDestFlag_0x139cc10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SCRFuncSetFallRockTimerAndSetGroundDestFlag(m, c, r); }
#endif
