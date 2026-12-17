// nb_native_28.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// DebugSnapShot (0x133e8a8)
int32_t DebugSnapShot(uint32_t sp)
{
    const uint32_t fr = sp - 352;
    float x1{}, x2{}, xd{};
    int32_t n1{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{};
    uint32_t n2{}, nd{};
    x1 = fin(g::f32_01465460);
    if (0.0f < x1 && 0.29999998f <= fin(g::f32_014657b8) - x1)
    {
        g::f32_01465460 = 0.0f;
        n1 = 21364736;
    }
    else
    {
        x2 = fin(g::f32_01465460);
        if ((g::i32_0118d688 & 0x400u) == 0)
        {
            n1 = g::i32_0118e620 & 0x400u;
            if (n1 == 0)
                return n1;
            if ((g::i32_0118e618 & 2) == 0)
            {
                if (g::i32_01465450 < 2)
                {
                    n2 = g::i32_01465448;
                    n3 = g::i32_01465458;
                    n4 = g::i32_0146544c;
                    n1 = slot::dyn(linkjal<0x133ec44u>(), 1 << (n2 & 0x1fu), n4, 0, n3, n2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ec4cu);
                }
                else
                {
                    n5 = slot::dyn(linkjal<0x133eb24u>(), 0, 21364736, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eb2cu);
                    at<int32_t>(fr + 264) = at<int32_t>(n5);
                    tick(8);
                    n6 = get_main_cameraman();
                    tick(8);
                    n7 = get_cur_camera_mode(n6);
                    n8 = n7 == 6 ? 270 : 0;
                    slot::scrRunM(10, fr, xd, nd, 0x133eb58u);
                    tick(8);
                    set_debug_camera_move_diff(fin(g::f32_01465454) * 0.01745329f, 0.0f);
                    slot::scrRunM(2, fr, xd, nd, 0x133eb80u);
                    n9 = slot::dyn(linkjal<0x133eb80u>(), slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133eb88u);
                    at<int32_t>(n9) = 0;
                    if (g::i32_01465450 > 0 && (g::i32_0118e618 & 0x900u) != 2304)
                    {
                        n10 = 0;
                        for (;;)
                        {
                            tick(32);
                            tick(8);
                            SetCameraResetSw(1);
                            slot::dyn(linkjal<0x133ebd8u>(), 1 << (g::i32_01465448 & 0x1fu), g::i32_0146544c, n8, g::i32_01465458, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ebe0u);
                            slot::scrRun(fr, xd, nd, 0x133ebe8u);
                            if (n10 + 1 >= g::i32_01465450 || (g::i32_0118e618 & 0x900u) == 2304)
                                break;
                            n10 += 1;
                        }
                    }
                    tick(8);
                    set_debug_camera_move_diff(0.0f, 0.0f);
                    n1 = slot::dyn(linkjal<0x133ec14u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ec1cu);
                    at<int32_t>(n1) = at<int32_t>(fr + 264);
                }
            }
            else
            {
                tick(8);
                n11 = gamecore_sub_0133E698(fr, fr, 0x1467a50ull, fr);
                if (n11 != 0)
                {
                    n12 = g::i32_0146545c;
                    n13 = n12 * 3;
                    n1 = slot::dyn(linkjal<0x133eafcu>(), fr, n12, (n13 < 0 ? n13 + 3 : n13) >> 2, 70, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eb04u);
                    return n1;
                }
                n1 = 21364736;
            }
        }
        else if (0.0f < x2)
        {
            if (fin(g::f32_014657b8) - x2 >= 0.29999998f)
            {
                g::i32_01465460 = 0;
                n1 = 21364736;
            }
            else
            {
                n14 = slot::dyn(linkjal<0x133e970u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e978u);
                if (n14 == 0)
                {
                    tick(8);
                    n15 = gamecore_sub_0133E698(fr, fr, 0x1467a38ull, fr);
                    if (n15 == 0)
                        n1 = 21364736;
                    else
                    {
                        n16 = (int32_t)(g::i32_0146540c < 1);
                        if (((g::i32_0118d680 & 8) != 0 ? n16 : n16 ^ 1) != 0)
                        {
                            tick(8);
                            gamecore_sub_0133E698(fr, fr, 0x1467a40ull, fr);
                            n1 = slot::dyn(linkjal<0x133ea50u>(), fr, 512, 384, 90, 2, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ea58u);
                            g::i32_01465460 = 0;
                            goto L_133ec4c;
                        }
                        tick(8);
                        gamecore_sub_0133E698(fr, fr, 0x1467a48ull, fr);
                        n1 = slot::dyn(linkjal<0x133ea84u>(), fr, 512, 384, 90, 1, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133ea8cu);
                    }
                    g::i32_01465460 = 0;
                }
                else
                {
                    n17 = slot::dyn(linkjal<0x133e980u>(), slot::reg(4), 21364736, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133e988u);
                    tick(8);
                    iosGetClock(fr + 256);
                    tick(8);
                    iosSPrintf(18740224, g::a_014679d8, sx64(at<uint8_t>(fr + 262)), sx64(at<uint8_t>(fr + 261)), sx64(0), sx64(0), sx64(0), sx64(0), fr, xd);
                    n18 = slot::dyn(linkjal<0x133e9b0u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e9b8u);
                    tick(8);
                    iosSPrintf(fr, g::a_01467a28, sx64(n17), 0x11df400ull, sx64(n18), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd);
                    n1 = slot::dyn(linkjal<0x133e9e4u>(), fr, 512, 384, 90, 3, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133e9ecu);
                    g::i32_01465460 = 0;
                }
            }
        }
        else
        {
            g::f32_01465460 = g::f32_014657b8;
            n1 = 21364736;
        }
    }
L_133ec4c:;
    return n1;
}

// gamecore_sub_0133EC80 (0x133ec80)
int32_t gamecore_sub_0133EC80(gptr<S6445> p1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    const uint64_t w1 = p1->u64_0028;
    const uint64_t w2 = p1->u64_0008;
    const uint64_t w3 = p1->u64_0010;
    const uint64_t w4 = p1->u64_0018;
    const uint64_t w5 = p1->u64_0020;
    at<uint64_t>(fr) = p1->u64_0000;
    at<uint64_t>(fr + 8) = w2;
    at<uint64_t>(fr + 16) = w3;
    at<uint64_t>(fr + 24) = w4;
    at<uint64_t>(fr + 32) = w5;
    at<uint64_t>(fr + 40) = w1;
    float x1 = 128.0f;
    for (;;)
    {
        tick(32);
        const float x2 = at<float>(fr + 12);
        if (fin(g::f32_014657d0) != 0.0f)
        {
            at<float>(fr + 12) = fin(x2) - 0.099999994f;
            x1 -= 16.0f;
        }
        const float x3 = at<float>(fr + 12);
        if (fin(x3) < 0.0f)
        {
            r_f0 = x3;
            return g::a_01465650;
        }
        tick(8);
        float xd{};
        const int32_t n1 = iosInitKPrintfContext3D(fr + 48, at<int32_t>(fr + 32), 0, 1, at<float>(fr), at<float>(fr + 4), at<float>(fr + 8), x3, fr, xd);
        uint32_t nd{};
        if (n1 != 0)
        {
            const float x4 = at<float>(fr + 56);
            const float x5 = at<float>(fr + 52);
            at<float>(fr + 48) = fin(at<float>(fr + 48)) + 1.2e+02f;
            at<float>(fr + 56) = fin(x4) + 1.2e+02f;
            at<float>(fr + 52) = fin(x5) + x1;
            slot::kprintfContextCentering(fr + 48, g::a_01467520, sx64(fr + 16), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ed40u);
        }
        slot::scrRun(fr, xd, nd, 0x133ed48u);
    }
}

// gamecore_sub_0133EDA8 (0x133eda8)
int32_t gamecore_sub_0133EDA8(uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 144;
    float xd{};
    const int32_t n1 = slot::dyn(linkjal<0x133edd4u>(), 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x133eddcu);
    uint32_t nd{};
    if (at<int32_t>(n1) != 0)
    {
        tick(8);
        iosInitKPrintfContext(fr, 0, 0, 1e+02f, -1.2e+02f, 1.0f, 0.5f, 0.0f, 1.0f);
        slot::kprintfContext(fr, g::a_01467a68, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ee2cu);
    }
    int32_t n2 = slot::isysGroupForFirst(g::a_01465908, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133ee40u);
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
            const int32_t n6 = slot::isysGroupForNext(n2, xd, nd, 0x133ee58u);
            if (n6 == 0)
            {
                n4 = n5 + 1;
                break;
            }
            n2 = n6;
            n5 += 1;
        }
    }
    if (n3 != 0)
        slot::isysGroupForExit(n3, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133ee70u);
    if (g::i32_01465594 >= n4)
        g::i32_01465594 = 0;
    float x1{};
    int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x133ee94u);
    int32_t n8{}, n9{};
    if (n7 == 0)
    {
        n8 = 0;
        n9 = 0;
    }
    else
    {
        n8 = at<int32_t>(n7);
        uint32_t n10 = 0;
        n9 = 0;
        for (;;)
        {
            tick(32);
            const uint32_t n11 = at<int32_t>(g::a_01465594);
            const uint32_t p1 = slot::GetLayoutClass(n8, fr, xd, nd, 0x133eebcu);
            if ((n10 ^ n11) == 0)
            {
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467a58, sx64(at<int32_t>(p1 + 304)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133ef00u);
            }
            n9 = n10 == at<int32_t>(g::a_01465594) ? n8 : n9;
            const int32_t n12 = slot::isysGroupForNext(n7, x1, nd, 0x133ef1cu);
            if (n12 == 0)
                break;
            n8 = at<int32_t>(n12);
            n10 += 1;
            n7 = n12;
        }
    }
    if (n8 == 0)
    {
        r_f0 = x1;
        return n9;
    }
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x133ef38u);
    r_f0 = x1;
    return n9;
}

// gamecore_sub_0133EF68 (0x133ef68)
float gamecore_sub_0133EF68(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x133ef8cu);
    if (p2 == 0)
        return x1;
    q128 q1 = at<q128>(at<int32_t>(p2 + 308));
    at<q128>(fr) = q1;
    at<float>(fr + 4) = fin(at<float>(fr + 4)) + 1e+01f;
    const int32_t n2 = at<int32_t>(p2 + 316);
    vu.hset(2, q1.hi);
    float x2{};
    slot::ForceUnparentLayoutObj(p1, fr, x2, nd, 0x133efc0u);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x2, fr);
    tick(8);
    ResetCharacterObj(p1, fr);
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1, fr, xd, nd, 0x133efd8u);
    if (p3 != 0)
    {
        at<q128>(at<int32_t>(p3 + 308)) = at<q128>(fr);
        q128 q2 = at<q128>(fr);
        at<q128>(p3 + 64) = q2;
        q128 q3 = g::q_001e0f90;
        at<q128>(p3 + 48) = q3;
        vu.hset(2, q2.hi);
        vu.hset(3, q3.hi);
        const int32_t n3 = slot::GetCharacterClass(p1, xd, nd, 0x133f00cu);
        uint64_t w1{};
        if (n3 == 0)
        {
            slot::UpdateLayoutClassSimpleGeometry(p3, 1e+02f, fr, xd, nd, 0x133f060u);
            slot::GetClothDynamics(p1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x133f084u);
            w1 = vu.hget(3);
            slot::UpdateLayoutClassPastSimpleGeometry(p3, fr, xd, nd, 0x133f08cu);
        }
        else
        {
            tick(8);
            UpdateCharacterClassGeometry(n3, fr);
            slot::charrootdyn_getRegularColFinderPosition(n3 + 1216, n3, at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), fr, xd, nd, 0x133f03cu);
            tick(8);
            UpdateCharacterClassPastGeometry(n3, fr);
            tick(8);
            SetCharacterObjDemoCutFinishFlag(p1, 1);
            w1 = q3.hi;
        }
        vu.hset(3, w1);
        tick(8);
        SetLayoutClassRootQuaternion(p3, n2, fr);
    }
    g::i32_01465594 = g::i32_01465594 + 1;
    tick(8);
    const int32_t n4 = get_main_cameraman();
    const int32_t n5 = slot::get_game_camera(n4, xd, nd, 0x133f0b8u);
    tick(8);
    reset_game_camera(n5);
    return 0.0f;
}

// gamecore_sub_0133F0E0 (0x133f0e0)
float gamecore_sub_0133F0E0(uint32_t sp)
{
    const uint32_t fr = sp - 208;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n21{}, n17{}, n19{}, n20{}, n18{}, n22{};
    uint32_t nd{}, n7{}, p1{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x12{}, x11{}, x15{}, x13{}, x9{}, x7{}, x10{}, x14{}, x8{};
    tick(8);
    n1 = get_main_cameraman();
    n2 = slot::get_cur_camera_target(n1, xd, nd, 0x133f118u);
    slot::iosDlPushLayer(0x1dull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133f124u);
    tick(8);
    iosInitKPrintfContext(fr, 0, 0, -2.5e+02f, -2e+02f, 1.0f, 1.0f, 1.0f, 1.0f);
    if ((uint32_t)(g::i32_014653f8 - 1) < 2u)
    {
        n3 = g::i32_0146595c;
        if (n3 != -1)
        {
            tick(8);
            n4 = gcGetStageData(n3);
            if (n4 != 0)
            {
                tick(8);
                n5 = gcGetStageData(g::i32_0146595c);
                n6 = at<int32_t>(n5);
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467520, 0x1467a80ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f1d0u);
                tick(8);
                iosSetKPrintfColorContext(fr, 0, 0.25f, 0.75f, 1.0f, 1.0f);
                slot::kprintfContext(fr, g::a_01467528, sx64(n6), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f208u);
                goto L_133f288;
            }
        }
    }
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    slot::kprintfContext(fr, g::a_01467520, 0x1467a38ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f24cu);
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 0.25f, 0.75f, 1.0f, 1.0f);
    slot::kprintfContext(fr, g::a_01467528, 0x1467a38ull, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f288u);
L_133f288:;
    if (n2 != 0)
    {
        at<float>(fr + 128) = 0.0f;
        at<float>(fr + 132) = 0.0f;
        tick(8);
        iosInitKPrintfContext(fr + 64, 0, 1, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f, 1.0f);
        n7 = g::i32_014653f8;
        if (n7 >= 7u)
            trap(0x133f648u);
        else
        {
            switch (n7)
            {
            case 0:
            {
                slot::GetCharacterClass(n2, xd, nd, 0x133f2f8u);
                goto L_133f64c;
            }
            case 1:
            {
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.024999999f, 0.39f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 1, g::f32_014657b8, fr, xd, nd, 0x133f354u);
                goto L_133f64c;
            }
            case 2:
            {
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.024999999f, 0.39f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 0, g::f32_014657b8, fr, xd, nd, 0x133f3b4u);
                goto L_133f64c;
            }
            case 3:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x1 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                gamecore_sub_01341AF8(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x1, fr);
                at<float>(fr + 128) = 69.119995f;
                at<float>(fr + 132) = 13.44f;
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 1.0f, 1.0f, 1.0f, 1.0f);
                tick(8);
                iosSetKPrintfLocateContext(fr + 64, at<float>(fr + 128), at<float>(fr + 132));
                slot::gamecore_sub_0133D0D0(fr + 64, n2, 10, g::f32_014657b8, fr, xd, nd, 0x133f49cu);
                goto L_133f64c;
            }
            case 4:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.59999996f, 0.049999997f);
                tick(8);
                x2 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                DEBUG_disp_object_info(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x2, fr);
                goto L_133f64c;
            }
            case 5:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.056999996f, 0.049999997f);
                tick(8);
                x3 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                DEBUG_disp_object_info(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x3, fr);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x4 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                gamecore_sub_01341AF8(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x4, fr);
                goto L_133f64c;
            }
            case 6:
            {
                tick(8);
                iosSetKPrintfColorContext(fr + 64, 0, 0.59999996f, 1.0f, 0.59999996f, 1.0f);
                tick(8);
                DEBUG_get_2d_font_disp_position(fr + 128, fr + 132, 0.635f, 0.049999997f);
                tick(8);
                x5 = DEBUG_get_2d_font_default_height_offset();
                tick(8);
                x6 = DEBUG_disp_collision_name(n2, fr + 64, at<float>(fr + 128), at<float>(fr + 132), x5, fr);
                at<float>(fr + 132) = x6;
                goto L_133f64c;
            }
            default: __builtin_unreachable();
            }
        }
    }
L_133f64c:;
    tick(8);
    iosSetKPrintfColorContext(fr, 0, 0.0f, 1.0f, 0.29999998f, 1.0f);
    slot::kprintfContext(fr, g::a_01467678, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x133f688u);
    n8 = slot::dyn(linkjal<0x133f68cu>(), g::a_01467a88, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f694u);
    if (n8 != 0)
        n9 = 1;
    else
    {
        n10 = slot::dyn(linkjal<0x133f6a0u>(), g::a_01467a90, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6a8u);
        if (n10 != 0)
            n9 = 1;
        else
        {
            n11 = slot::dyn(linkjal<0x133f6b4u>(), g::a_01467a98, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6bcu);
            if (n11 != 0)
                n9 = 1;
            else
            {
                n12 = slot::dyn(linkjal<0x133f6c8u>(), g::a_01467aa0, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x133f6d0u);
                n9 = n12 != 0 ? 1 : 0;
            }
        }
    }
    if (n9 != 0)
    {
        if ((g::i32_0118d680 & 1) == 0)
            goto L_133f794;
        if ((g::i32_0118d688 & 2) != 0)
        {
            if (3 == 0)
                trap(0x133f710u);
            at<int32_t>(g::a_01465590) = (at<int32_t>(g::a_01465590) + 1) % 3;
            n13 = slot::isysGroupForFirst(g::a_01465908, 0, 3, g::a_01465590, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133f73cu);
            if (n13 == 0)
                n14 = 0;
            else
            {
                n14 = at<int32_t>(n13);
                for (;;)
                {
                    tick(32);
                    p1 = slot::GetCharacterClass(n14, xd, nd, 0x133f758u);
                    at<int8_t>(p1 + 692) = g::u8_01465590;
                    n15 = slot::isysGroupForNext(n13, xd, nd, 0x133f76cu);
                    if (n15 == 0)
                        break;
                    n14 = at<int32_t>(n15);
                    n13 = n15;
                }
            }
            if (n14 != 0)
            {
                slot::isysGroupForExit(n14, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x133f788u);
                goto L_133f794;
            }
        }
    }
L_133f794:;
    if ((at<int32_t>(g::a_0118d680) & 2) != 0)
    {
        tick(8);
        n16 = gamecore_sub_0133EDA8(fr, xd);
        if ((g::i32_0118d688 & 1) != 0 && n16 != 0)
        {
            tick(8);
            gamecore_sub_0133EF68(n2, n16, fr);
        }
    }
    slot::iosDlPopLayer(sx64(n16), sx64(n17), sx64(n18), sx64(n19), sx64(n20), sx64(n21), sx64(n22), x7, x8, x9, x10, x11, x12, x13, x14, fr, x15, nd, 0x133f7d8u);
    return x15;
}

// DebugSetHorsePositionWithTargetOfs (0x133f800)
int32_t DebugSetHorsePositionWithTargetOfs(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x133f828u);
    const uint32_t p2 = at<int32_t>(p1 + 308);
    const float x1 = at<float>(p2 + 4);
    const float x2 = at<float>(p2 + 8);
    const float x3 = at<float>(p2 + 12);
    const float x4 = at<float>(n2 + 4);
    const float x5 = at<float>(n2 + 8);
    at<float>(fr) = vuadd(fin(at<float>(p2)), fin(at<float>(n2)));
    at<float>(fr + 4) = vuadd(fin(x1), fin(x4));
    at<float>(fr + 8) = vuadd(fin(x2), fin(x5));
    at<float>(fr + 12) = x3;
    float x6{};
    int32_t n3 = slot::isysGroupForFirst(g::a_01465904, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x6, nd, 0x133f850u);
    uint64_t w1 = vu.hget(2);
    uint64_t w2 = vu.hget(3);
    int32_t n4{}, n5{};
    if (n3 == 0)
    {
        n4 = 0;
        n5 = 1966080;
    }
    else
    {
        n4 = at<int32_t>(n3);
        for (;;)
        {
            tick(32);
            vu.hset(2, w1);
            vu.hset(3, w2);
            float x7{};
            slot::ForceUnparentLayoutObj(n4, fr, x7, nd, 0x133f878u);
            tick(8);
            CallLayoutObjDebugResetFunc(n4, x7, fr);
            tick(8);
            ResetCharacterObj(n4, fr);
            w1 = vu.hget(2);
            w2 = vu.hget(3);
            const uint32_t p3 = slot::GetLayoutClass(n4, fr, xd, nd, 0x133f890u);
            if (p3 != 0)
            {
                at<q128>(at<int32_t>(p3 + 308)) = at<q128>(fr);
                q128 q1 = at<q128>(fr);
                at<q128>(p3 + 64) = q1;
                q128 q2 = at<q128>(g::a_001e0f90);
                at<q128>(p3 + 48) = q2;
                vu.hset(2, q1.hi);
                vu.hset(3, q2.hi);
                const int32_t n6 = slot::GetCharacterClass(n4, xd, nd, 0x133f8bcu);
                uint64_t w3{};
                if (n6 == 0)
                {
                    slot::UpdateLayoutClassSimpleGeometry(p3, 1e+02f, fr, xd, nd, 0x133f910u);
                    slot::GetClothDynamics(n4, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x133f934u);
                    w3 = vu.hget(3);
                    slot::UpdateLayoutClassPastSimpleGeometry(p3, fr, xd, nd, 0x133f93cu);
                }
                else
                {
                    tick(8);
                    UpdateCharacterClassGeometry(n6, fr);
                    slot::charrootdyn_getRegularColFinderPosition(n6 + 1216, n6, at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), fr, xd, nd, 0x133f8ecu);
                    tick(8);
                    UpdateCharacterClassPastGeometry(n6, fr);
                    tick(8);
                    SetCharacterObjDemoCutFinishFlag(n4, 1);
                    w3 = q2.hi;
                }
                vu.hset(3, w3);
                tick(8);
                SetLayoutClassRootQuaternion(p3, g::a_001e0f40, fr);
                w1 = vu.hget(2);
                w2 = vu.hget(3);
            }
            n5 = slot::isysGroupForNext(n3, x6, nd, 0x133f954u);
            if (n5 == 0)
                break;
            n4 = at<int32_t>(n5);
            n3 = n5;
        }
    }
    if (n4 == 0)
    {
        r_f0 = x6;
        return n5;
    }
    n5 = slot::isysGroupForExit(n4, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x6, nd, 0x133f970u);
    r_f0 = x6;
    return n5;
}

// gamecore_sub_0133F998 (0x133f998)
void gamecore_sub_0133F998(uint32_t sp)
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
    float x1 = vu.get(31);
    float x2 = vu.get(35);
    float x3 = vu.get(39);
    float x4 = vu.get(41);
    float x5 = vu.get(42);
    float x6 = vu.get(43);
    float x7 = vu.get(99);
    float x8 = vu.get(104);
    float x9 = vu.get(115);
    const uint32_t fr = sp - 736;
    at<int32_t>(fr + 596) = fr + 384;
    for (;;)
    {
        tick(32);
        const float x10 = fin(x9);
        vu.hset(2, w1);
        vu.hset(8, w2);
        vu.hset(9, w3);
        vu.hset(10, w4);
        vu.hset(11, w5);
        vu.hset(12, w6);
        vu.hset(13, w7);
        vu.hset(14, w8);
        vu.hset(15, w9);
        tick(8);
        const int32_t n1 = get_main_cameraman();
        uint64_t w10{}, w11{}, w12{}, w13{}, w14{}, w15{}, w16{}, w17{}, w18{};
        float x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, xd{};
        uint32_t nd{};
        if (n1 == 0 || g::i32_01465598 == 0)
        {
            w10 = w1;
            w11 = w2;
            w12 = w3;
            w13 = w4;
            w14 = w5;
            w15 = w6;
            w16 = w7;
            w17 = w8;
            w18 = w9;
            x11 = x1;
            x12 = x2;
            x13 = x3;
            x14 = x4;
            x15 = x5;
            x16 = x6;
            x17 = x7;
            x18 = x8;
            x19 = x9;
        }
        else
        {
            tick(8);
            const int32_t n2 = get_main_cameraman_camera_obj();
            const uint32_t p1 = slot::get_camera_obj_layout_class(n2, xd, nd, 0x133fa20u);
            const int32_t n3 = slot::get_cur_camera_target(n1, xd, nd, 0x133fa2cu);
            if (n3 == 0)
            {
                w10 = w1;
                w11 = w2;
                w12 = w3;
                w13 = w4;
                w14 = w5;
                w15 = w6;
                w16 = w7;
                w17 = w8;
                w18 = w9;
                x11 = x1;
                x12 = x2;
                x13 = x3;
                x14 = x4;
                x15 = x5;
                x16 = x6;
                x17 = x7;
                x18 = x8;
                x19 = x9;
            }
            else
            {
                const uint32_t p2 = at<int32_t>(p1 + 344);
                const uint32_t p3 = at<int32_t>(p1 + 360);
                const float x20 = fin(at<float>(p2));
                const float x21 = fin(at<float>(p2 + 4));
                const float x22 = fin(at<float>(p2 + 8));
                const float x23 = fin(at<float>(p2 + 12));
                const float x24 = fin(at<float>(p2 + 16));
                const float x25 = fin(at<float>(p2 + 20));
                const float x26 = fin(at<float>(p2 + 24));
                const float x27 = fin(at<float>(p2 + 28));
                const float x28 = fin(at<float>(p2 + 32));
                const float x29 = fin(at<float>(p2 + 36));
                const float x30 = fin(at<float>(p2 + 40));
                const float x31 = fin(at<float>(p2 + 44));
                const float x32 = fin(at<float>(p2 + 48));
                const float x33 = fin(at<float>(p2 + 52));
                const float x34 = fin(at<float>(p2 + 56));
                const float x35 = fin(at<float>(p2 + 60));
                const float x36 = fin(at<float>(p3));
                const float x37 = fin(at<float>(p3 + 4));
                const float x38 = fin(at<float>(p3 + 8));
                const float x39 = fin(at<float>(p3 + 12));
                const float x40 = fin(at<float>(p3 + 16));
                const float x41 = fin(at<float>(p3 + 20));
                const float x42 = fin(at<float>(p3 + 24));
                const float x43 = fin(at<float>(p3 + 28));
                const float x44 = fin(at<float>(p3 + 32));
                const float x45 = fin(at<float>(p3 + 36));
                const float x46 = fin(at<float>(p3 + 40));
                const float x47 = fin(at<float>(p3 + 44));
                const float x48 = fin(at<float>(p3 + 48));
                const float x49 = fin(at<float>(p3 + 52));
                const float x50 = fin(at<float>(p3 + 56));
                const float x51 = fin(at<float>(p3 + 60));
                const uint32_t p4 = fr;
                at<float>(p4) = vuadd(vuadd(vuadd(vumul(x20, x36), vumul(x24, x37)), vumul(x28, x38)), vumul(x32, x39));
                at<float>(p4 + 4) = vuadd(vuadd(vuadd(vumul(x21, x36), vumul(x25, x37)), vumul(x29, x38)), vumul(x33, x39));
                at<float>(p4 + 8) = vuadd(vuadd(vuadd(vumul(x22, x36), vumul(x26, x37)), vumul(x30, x38)), vumul(x34, x39));
                at<float>(p4 + 12) = vuadd(vuadd(vuadd(vumul(x23, x36), vumul(x27, x37)), vumul(x31, x38)), vumul(x35, x39));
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
                const uint32_t p5 = at<int32_t>(p1 + 344);
                const float x52 = fin(g::f32_001e0fc0);
                const float x53 = fin(g::f32_001e0fc4);
                const float x54 = fin(g::f32_001e0fc8);
                const float x55 = fin(g::f32_001e0fcc);
                const float x56 = at<float>(p5 + 4);
                const float x57 = at<float>(p5 + 8);
                const float x58 = at<float>(p5 + 12);
                const float x59 = at<float>(p5 + 20);
                const float x60 = at<float>(p5 + 24);
                const float x61 = at<float>(p5 + 28);
                const float x62 = at<float>(p5 + 36);
                const float x63 = at<float>(p5 + 40);
                const float x64 = at<float>(p5 + 44);
                const float x65 = at<float>(p5 + 52);
                const float x66 = at<float>(p5 + 56);
                const float x67 = at<float>(p5 + 60);
                at<float>(fr + 192) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p5)), x52), vumul(fin(at<float>(p5 + 16)), x53)), vumul(fin(at<float>(p5 + 32)), x54)), vumul(fin(at<float>(p5 + 48)), x55));
                at<float>(fr + 196) = vuadd(vuadd(vuadd(vumul(fin(x56), x52), vumul(fin(x59), x53)), vumul(fin(x62), x54)), vumul(fin(x65), x55));
                at<float>(fr + 200) = vuadd(vuadd(vuadd(vumul(fin(x57), x52), vumul(fin(x60), x53)), vumul(fin(x63), x54)), vumul(fin(x66), x55));
                at<float>(fr + 204) = vuadd(vuadd(vuadd(vumul(fin(x58), x52), vumul(fin(x61), x53)), vumul(fin(x64), x54)), vumul(fin(x67), x55));
                const uint32_t p6 = at<int32_t>(p1 + 344);
                const float x68 = fin(g::f32_001e0fb0);
                const float x69 = fin(g::f32_001e0fb4);
                const float x70 = fin(g::f32_001e0fb8);
                const float x71 = fin(g::f32_001e0fbc);
                const float x72 = at<float>(p6 + 4);
                const float x73 = at<float>(p6 + 8);
                const float x74 = at<float>(p6 + 12);
                const float x75 = at<float>(p6 + 20);
                const float x76 = at<float>(p6 + 24);
                const float x77 = at<float>(p6 + 28);
                const float x78 = at<float>(p6 + 36);
                const float x79 = at<float>(p6 + 40);
                const float x80 = at<float>(p6 + 44);
                const float x81 = at<float>(p6 + 52);
                const float x82 = at<float>(p6 + 56);
                const float x83 = at<float>(p6 + 60);
                at<float>(fr + 208) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p6)), x68), vumul(fin(at<float>(p6 + 16)), x69)), vumul(fin(at<float>(p6 + 32)), x70)), vumul(fin(at<float>(p6 + 48)), x71));
                at<float>(fr + 212) = vuadd(vuadd(vuadd(vumul(fin(x72), x68), vumul(fin(x75), x69)), vumul(fin(x78), x70)), vumul(fin(x81), x71));
                at<float>(fr + 216) = vuadd(vuadd(vuadd(vumul(fin(x73), x68), vumul(fin(x76), x69)), vumul(fin(x79), x70)), vumul(fin(x82), x71));
                at<float>(fr + 220) = vuadd(vuadd(vuadd(vumul(fin(x74), x68), vumul(fin(x77), x69)), vumul(fin(x80), x70)), vumul(fin(x83), x71));
                vu.set(31, x1);
                slot::GetQuaternionByAxisDirZY(fr + 224, fr + 192, fr + 208, fr, xd, nd, 0x133fb3cu);
                const uint32_t p7 = at<int32_t>(p1 + 360);
                const float x84 = vusub(0.0f, 1.0f);
                const float x85 = vumul(fin(at<float>(p7 + 48)), x84);
                const float x86 = vumul(fin(at<float>(p7 + 52)), x84);
                const float x87 = vumul(fin(at<float>(p7 + 56)), x84);
                float x88 = vusub(x10, x10);
                q128 q1 = at<q128>(p7);
                q128 q2 = at<q128>(p7 + 16);
                q128 q3 = at<q128>(p7 + 32);
                const uint64_t w19 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                const uint64_t w20 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                const uint64_t w21 = (uint64_t)(uint32_t)q1.lo | q2.lo << 32;
                const uint64_t w22 = q1.lo >> 32 | q2.lo >> 32 << 32;
                const uint64_t w23 = (uint64_t)(uint32_t)q1.hi | q2.hi << 32;
                uint64_t w24 = (uint64_t)(uint32_t)q3.lo | w19 << 32;
                const uint64_t w25 = q3.lo >> 32 | w19 >> 32 << 32;
                const uint64_t w26 = (uint64_t)(uint32_t)q3.hi | w20 << 32;
                const uint64_t w27 = q3.hi >> 32 | w20 >> 32 << 32;
                const float x89 = asfloat((uint32_t)w21);
                const float x90 = asfloat((uint32_t)(w21 >> 32));
                const float x91 = asfloat((uint32_t)w24);
                const float x92 = asfloat((uint32_t)(w24 >> 32));
                const float x93 = asfloat((uint32_t)w22);
                const float x94 = asfloat((uint32_t)(w22 >> 32));
                const float x95 = asfloat((uint32_t)w25);
                const float x96 = asfloat((uint32_t)(w25 >> 32));
                const float x97 = asfloat((uint32_t)w23);
                const float x98 = asfloat((uint32_t)(w23 >> 32));
                const float x99 = asfloat((uint32_t)w26);
                const float x100 = asfloat((uint32_t)(w26 >> 32));
                const float x101 = vuadd(vuadd(vuadd(vumul(fin(x92), x85), vumul(fin(x96), x86)), vumul(fin(x100), x87)), vumul(1.0f, x88));
                at<float>(fr + 288) = x89;
                at<float>(fr + 292) = x90;
                at<float>(fr + 296) = x91;
                at<float>(fr + 300) = x92;
                at<float>(fr + 304) = x93;
                at<float>(fr + 308) = x94;
                at<float>(fr + 312) = x95;
                at<float>(fr + 316) = x96;
                at<float>(fr + 320) = x97;
                at<float>(fr + 324) = x98;
                at<float>(fr + 328) = x99;
                at<float>(fr + 332) = x100;
                at<float>(fr + 336) = vuadd(vuadd(vuadd(vumul(fin(x89), x85), vumul(fin(x93), x86)), vumul(fin(x97), x87)), vumul(0.0f, x88));
                at<float>(fr + 340) = vuadd(vuadd(vuadd(vumul(fin(x90), x85), vumul(fin(x94), x86)), vumul(fin(x98), x87)), vumul(0.0f, x88));
                at<float>(fr + 344) = vuadd(vuadd(vuadd(vumul(fin(x91), x85), vumul(fin(x95), x86)), vumul(fin(x99), x87)), vumul(0.0f, x88));
                at<float>(fr + 348) = vuadd(vusub(x101, x101), 1.0f);
                const float x102 = fin(g::f32_001e0fc0);
                const float x103 = fin(g::f32_001e0fc4);
                const float x104 = fin(g::f32_001e0fc8);
                const float x105 = fin(g::f32_001e0fcc);
                const float x106 = at<float>(fr + 292);
                const float x107 = at<float>(fr + 296);
                const float x108 = at<float>(fr + 300);
                const float x109 = at<float>(fr + 308);
                const float x110 = at<float>(fr + 312);
                const float x111 = at<float>(fr + 316);
                const float x112 = at<float>(fr + 324);
                const float x113 = at<float>(fr + 328);
                const float x114 = at<float>(fr + 332);
                const float x115 = at<float>(fr + 340);
                const float x116 = at<float>(fr + 344);
                const float x117 = at<float>(fr + 348);
                at<float>(fr + 240) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 288)), x102), vumul(fin(at<float>(fr + 304)), x103)), vumul(fin(at<float>(fr + 320)), x104)), vumul(fin(at<float>(fr + 336)), x105));
                at<float>(fr + 244) = vuadd(vuadd(vuadd(vumul(fin(x106), x102), vumul(fin(x109), x103)), vumul(fin(x112), x104)), vumul(fin(x115), x105));
                at<float>(fr + 248) = vuadd(vuadd(vuadd(vumul(fin(x107), x102), vumul(fin(x110), x103)), vumul(fin(x113), x104)), vumul(fin(x116), x105));
                at<float>(fr + 252) = vuadd(vuadd(vuadd(vumul(fin(x108), x102), vumul(fin(x111), x103)), vumul(fin(x114), x104)), vumul(fin(x117), x105));
                const float x118 = fin(g::f32_001e0fb0);
                const float x119 = fin(g::f32_001e0fb4);
                const float x120 = fin(g::f32_001e0fb8);
                const float x121 = fin(g::f32_001e0fbc);
                const float x122 = at<float>(fr + 292);
                const float x123 = at<float>(fr + 296);
                const float x124 = at<float>(fr + 300);
                const float x125 = at<float>(fr + 308);
                const float x126 = at<float>(fr + 312);
                const float x127 = at<float>(fr + 316);
                const float x128 = at<float>(fr + 324);
                const float x129 = at<float>(fr + 328);
                const float x130 = at<float>(fr + 332);
                const float x131 = at<float>(fr + 340);
                const float x132 = at<float>(fr + 344);
                const float x133 = at<float>(fr + 348);
                at<float>(fr + 256) = vuadd(vuadd(vuadd(vumul(fin(at<float>(fr + 288)), x118), vumul(fin(at<float>(fr + 304)), x119)), vumul(fin(at<float>(fr + 320)), x120)), vumul(fin(at<float>(fr + 336)), x121));
                at<float>(fr + 260) = vuadd(vuadd(vuadd(vumul(fin(x122), x118), vumul(fin(x125), x119)), vumul(fin(x128), x120)), vumul(fin(x131), x121));
                at<float>(fr + 264) = vuadd(vuadd(vuadd(vumul(fin(x123), x118), vumul(fin(x126), x119)), vumul(fin(x129), x120)), vumul(fin(x132), x121));
                at<float>(fr + 268) = vuadd(vuadd(vuadd(vumul(fin(x124), x118), vumul(fin(x127), x119)), vumul(fin(x130), x120)), vumul(fin(x133), x121));
                vu.hset(8, w24);
                vu.hset(9, w25);
                vu.hset(10, w26);
                vu.hset(11, w27);
                vu.hset(12, w22);
                vu.hset(13, q1.hi >> 32 | q2.hi >> 32 << 32);
                vu.hset(14, w25);
                vu.hset(15, w27);
                slot::GetQuaternionByAxisDirZY(fr + 272, fr + 240, fr + 256, fr, xd, nd, 0x133fc44u);
                int32_t n4 = 0;
                uint32_t p8 = fr + 64;
                float x136{}, x137{};
                q128 q4{}, q5{};
                uint64_t w31{}, w33{}, w34{}, w35{}, w36{};
                for (;;)
                {
                    tick(32);
                    at<q128>(fr + 448) = at<q128>(fr + 272);
                    const float x134 = fdiv((float)n4 + 1.0f, 3.0f);
                    const uint32_t p9 = fr + 224;
                    const uint32_t p10 = fr + 448;
                    const float x135 = vumul(fin(at<float>(p9 + 4)), fin(at<float>(p10 + 4)));
                    x136 = vumul(fin(at<float>(p9 + 8)), fin(at<float>(p10 + 8)));
                    x137 = vumul(fin(at<float>(p9 + 12)), fin(at<float>(p10 + 12)));
                    at<float>(fr + 592) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(vumul(fin(at<float>(p9)), fin(at<float>(p10))), x135), x136), x137)) | 0));
                    if (at<int32_t>(fr + 592) < 0)
                    {
                        const uint32_t p11 = fr + 448;
                        const float x138 = at<float>(p11 + 4);
                        const float x139 = at<float>(p11 + 8);
                        const float x140 = at<float>(p11 + 12);
                        const float x141 = fin(asfloat((uint32_t)-1082130432));
                        const uint32_t p12 = fr + 448;
                        at<float>(p12) = vumul(fin(at<float>(p11)), x141);
                        at<float>(p12 + 4) = vumul(fin(x138), x141);
                        at<float>(p12 + 8) = vumul(fin(x139), x141);
                        at<float>(p12 + 12) = vumul(fin(x140), x141);
                    }
                    const uint32_t p13 = fr + 224;
                    const float x142 = at<float>(p13 + 4);
                    const float x143 = at<float>(p13 + 8);
                    const uint32_t p14 = fr + 448;
                    const float x144 = at<float>(p14 + 4);
                    const float x145 = at<float>(p14 + 8);
                    const float x146 = vusub(1.0f, x134);
                    x13 = vuadd(vumul(fin(at<float>(p13 + 12)), x134), vumul(fin(at<float>(p14 + 12)), x146));
                    const uint32_t p15 = fr + 352;
                    at<float>(p15) = vuadd(vumul(fin(at<float>(p13)), x134), vumul(fin(at<float>(p14)), x146));
                    at<float>(p15 + 4) = vuadd(vumul(fin(x142), x134), vumul(fin(x144), x146));
                    at<float>(p15 + 8) = vuadd(vumul(fin(x143), x134), vumul(fin(x145), x146));
                    at<float>(p15 + 12) = x13;
                    const uint32_t p16 = fr + 352;
                    const float x147 = fin(at<float>(p16));
                    const float x148 = fin(at<float>(p16 + 4));
                    const float x149 = fin(at<float>(p16 + 8));
                    const float x150 = fin(at<float>(p16 + 12));
                    const float x151 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x147, x147), vumul(x148, x148)), vumul(x149, x149)), vumul(x150, x150)));
                    const uint32_t p17 = fr + 352;
                    at<float>(p17) = vumul(x147, x151);
                    at<float>(p17 + 4) = vumul(x148, x151);
                    at<float>(p17 + 8) = vumul(x149, x151);
                    at<float>(p17 + 12) = vumul(x150, x151);
                    const uint32_t p18 = fr + 352;
                    const float x152 = fin(at<float>(p18));
                    const float x153 = fin(at<float>(p18 + 4));
                    const float x154 = fin(at<float>(p18 + 8));
                    const float x155 = fin(at<float>(p18 + 12));
                    const float x156 = vursqrt(1.0f, vuadd(vuadd(vuadd(vumul(x152, x152), vumul(x153, x153)), vumul(x154, x154)), vumul(x155, x155)));
                    const uint32_t p19 = fr + 352;
                    at<float>(p19) = vumul(x152, x156);
                    at<float>(p19 + 4) = vumul(x153, x156);
                    at<float>(p19 + 8) = vumul(x154, x156);
                    at<float>(p19 + 12) = vumul(x155, x156);
                    const uint32_t p20 = at<int32_t>(p1 + 344);
                    const float x157 = at<float>(p20 + 52);
                    const float x158 = at<float>(p20 + 56);
                    const float x159 = at<float>(p20 + 60);
                    const uint32_t p21 = fr + 336;
                    const float x160 = at<float>(p21 + 4);
                    const float x161 = at<float>(p21 + 8);
                    const float x162 = vusub(1.0f, x134);
                    const uint32_t p22 = fr + 368;
                    at<float>(p22) = vuadd(vumul(fin(at<float>(p20 + 48)), x134), vumul(fin(at<float>(p21)), x162));
                    at<float>(p22 + 4) = vuadd(vumul(fin(x157), x134), vumul(fin(x160), x162));
                    at<float>(p22 + 8) = vuadd(vumul(fin(x158), x134), vumul(fin(x161), x162));
                    at<float>(p22 + 12) = x159;
                    const uint32_t p23 = at<int32_t>(fr + 596);
                    const float x163 = vuadd(0.0f, 1.0f);
                    const float x164 = vuadd(0.0f, 1.0f);
                    const float x165 = vuadd(0.0f, 1.0f);
                    const uint32_t p24 = fr + 352;
                    const float x166 = fin(at<float>(p24 + 12));
                    const float x167 = vumul(fin(at<float>(p24 + 4)), x165);
                    const float x168 = vumul(fin(at<float>(p24 + 8)), x163);
                    const float x169 = vumul(fin(at<float>(p24)), x164);
                    const float x170 = vuadd(x167, vumul(0.0f, 0.0f));
                    const float x171 = vuadd(x168, vumul(0.0f, 0.0f));
                    const float x172 = vuadd(x169, vumul(0.0f, 0.0f));
                    const float x173 = vuadd(x167, vumul(x170, x163));
                    const float x174 = vuadd(x168, vumul(x171, x164));
                    const float x175 = vuadd(x169, vumul(x172, x165));
                    const float x176 = vumul(x170, x173);
                    const float x177 = vumul(x171, x174);
                    const float x178 = vumul(x172, x175);
                    const float x179 = vumul(x171, x175);
                    const float x180 = vumul(x172, x173);
                    const float x181 = vumul(x170, x174);
                    at<float>(p23) = vusub(x163, vuadd(vumul(x177, x165), vumul(x176, x163)));
                    at<float>(p23 + 4) = vusub(x180, vumul(x174, x166));
                    at<float>(p23 + 8) = vuadd(vumul(vuadd(x179, vumul(x173, x166)), x164), vumul(0.0f, 0.0f));
                    at<float>(p23 + 12) = 0.0f;
                    at<float>(p23 + 16) = vuadd(vumul(vuadd(x180, vumul(x174, x166)), x165), vumul(0.0f, 0.0f));
                    at<float>(p23 + 20) = vusub(x164, vuadd(vumul(x178, x163), vumul(x177, x164)));
                    at<float>(p23 + 24) = vusub(x181, vumul(x175, x166));
                    at<float>(p23 + 28) = 0.0f;
                    at<float>(p23 + 32) = vusub(x179, vumul(x173, x166));
                    at<float>(p23 + 36) = vuadd(vumul(vuadd(x181, vumul(x175, x166)), x163), vumul(0.0f, 0.0f));
                    at<float>(p23 + 40) = vusub(x165, vuadd(vumul(x176, x164), vumul(x178, x165)));
                    at<float>(p23 + 44) = 0.0f;
                    const uint32_t p25 = fr + 368;
                    const float x182 = at<float>(p25 + 4);
                    const float x183 = at<float>(p25 + 8);
                    at<float>(p23 + 48) = at<float>(p25);
                    at<float>(p23 + 52) = x182;
                    at<float>(p23 + 56) = x183;
                    at<float>(p23 + 60) = 1.0f;
                    at<int32_t>(fr + 596) = fr + 384;
                    const float x184 = vusub(0.0f, 1.0f);
                    const float x185 = vumul(fin(at<float>(fr + 384 + 48)), x184);
                    const float x186 = vumul(fin(at<float>(fr + 384 + 52)), x184);
                    const float x187 = vumul(fin(at<float>(fr + 384 + 56)), x184);
                    x88 = vusub(x88, x88);
                    q4 = at<q128>(fr + 384);
                    q5 = at<q128>(fr + 384 + 16);
                    q128 q6 = at<q128>(fr + 384 + 32);
                    const uint64_t w28 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(0.0f)) << 32;
                    const uint64_t w29 = (uint64_t)(uint32_t)asint(0.0f) | sx64(asint(1.0f)) << 32;
                    const uint64_t w30 = (uint64_t)(uint32_t)q4.lo | q5.lo << 32;
                    w31 = q4.lo >> 32 | q5.lo >> 32 << 32;
                    const uint64_t w32 = (uint64_t)(uint32_t)q4.hi | q5.hi << 32;
                    w33 = (uint64_t)(uint32_t)q6.lo | w28 << 32;
                    w34 = q6.lo >> 32 | w28 >> 32 << 32;
                    w35 = (uint64_t)(uint32_t)q6.hi | w29 << 32;
                    w36 = q6.hi >> 32 | w29 >> 32 << 32;
                    const float x188 = asfloat((uint32_t)w30);
                    const float x189 = asfloat((uint32_t)(w30 >> 32));
                    const float x190 = asfloat((uint32_t)w33);
                    const float x191 = asfloat((uint32_t)(w33 >> 32));
                    const float x192 = asfloat((uint32_t)w31);
                    const float x193 = asfloat((uint32_t)(w31 >> 32));
                    const float x194 = asfloat((uint32_t)w34);
                    const float x195 = asfloat((uint32_t)(w34 >> 32));
                    const float x196 = asfloat((uint32_t)w32);
                    const float x197 = asfloat((uint32_t)(w32 >> 32));
                    const float x198 = asfloat((uint32_t)w35);
                    const float x199 = asfloat((uint32_t)(w35 >> 32));
                    const float x200 = vuadd(vuadd(vuadd(vumul(fin(x191), x185), vumul(fin(x195), x186)), vumul(fin(x199), x187)), vumul(1.0f, x88));
                    const uint32_t p26 = fr + 384;
                    at<float>(p26) = x188;
                    at<float>(p26 + 4) = x189;
                    at<float>(p26 + 8) = x190;
                    at<float>(p26 + 12) = x191;
                    at<float>(fr + 384 + 16) = x192;
                    at<float>(fr + 384 + 20) = x193;
                    at<float>(fr + 384 + 24) = x194;
                    at<float>(fr + 384 + 28) = x195;
                    at<float>(fr + 384 + 32) = x196;
                    at<float>(fr + 384 + 36) = x197;
                    at<float>(fr + 384 + 40) = x198;
                    at<float>(fr + 384 + 44) = x199;
                    at<float>(fr + 384 + 48) = vuadd(vuadd(vuadd(vumul(fin(x188), x185), vumul(fin(x192), x186)), vumul(fin(x196), x187)), vumul(0.0f, x88));
                    at<float>(fr + 384 + 52) = vuadd(vuadd(vuadd(vumul(fin(x189), x185), vumul(fin(x193), x186)), vumul(fin(x197), x187)), vumul(0.0f, x88));
                    at<float>(fr + 384 + 56) = vuadd(vuadd(vuadd(vumul(fin(x190), x185), vumul(fin(x194), x186)), vumul(fin(x198), x187)), vumul(0.0f, x88));
                    at<float>(fr + 384 + 60) = vuadd(vusub(x200, x200), 1.0f);
                    const uint32_t p27 = at<int32_t>(p1 + 344);
                    const float x201 = fin(at<float>(p27));
                    const float x202 = fin(at<float>(p27 + 4));
                    const float x203 = fin(at<float>(p27 + 8));
                    const float x204 = fin(at<float>(p27 + 12));
                    const float x205 = fin(at<float>(p27 + 16));
                    const float x206 = fin(at<float>(p27 + 20));
                    const float x207 = fin(at<float>(p27 + 24));
                    const float x208 = fin(at<float>(p27 + 28));
                    const float x209 = fin(at<float>(p27 + 32));
                    const float x210 = fin(at<float>(p27 + 36));
                    const float x211 = fin(at<float>(p27 + 40));
                    const float x212 = fin(at<float>(p27 + 44));
                    const float x213 = fin(at<float>(p27 + 48));
                    const float x214 = fin(at<float>(p27 + 52));
                    const float x215 = fin(at<float>(p27 + 56));
                    const float x216 = fin(at<float>(p27 + 60));
                    const uint32_t p28 = fr + 384;
                    const float x217 = fin(at<float>(p28));
                    const float x218 = fin(at<float>(p28 + 4));
                    const float x219 = fin(at<float>(p28 + 8));
                    const float x220 = fin(at<float>(p28 + 12));
                    const float x221 = fin(at<float>(fr + 384 + 16));
                    const float x222 = fin(at<float>(fr + 384 + 20));
                    const float x223 = fin(at<float>(fr + 384 + 24));
                    const float x224 = fin(at<float>(fr + 384 + 28));
                    const float x225 = fin(at<float>(fr + 384 + 32));
                    const float x226 = fin(at<float>(fr + 384 + 36));
                    const float x227 = fin(at<float>(fr + 384 + 40));
                    const float x228 = fin(at<float>(fr + 384 + 44));
                    const float x229 = fin(at<float>(fr + 384 + 48));
                    const float x230 = fin(at<float>(fr + 384 + 52));
                    const float x231 = fin(at<float>(fr + 384 + 56));
                    const float x232 = fin(at<float>(fr + 384 + 60));
                    at<float>(p8) = vuadd(vuadd(vuadd(vumul(x201, x217), vumul(x205, x218)), vumul(x209, x219)), vumul(x213, x220));
                    at<float>(p8 + 4) = vuadd(vuadd(vuadd(vumul(x202, x217), vumul(x206, x218)), vumul(x210, x219)), vumul(x214, x220));
                    at<float>(p8 + 8) = vuadd(vuadd(vuadd(vumul(x203, x217), vumul(x207, x218)), vumul(x211, x219)), vumul(x215, x220));
                    at<float>(p8 + 12) = vuadd(vuadd(vuadd(vumul(x204, x217), vumul(x208, x218)), vumul(x212, x219)), vumul(x216, x220));
                    at<float>(p8 + 16) = vuadd(vuadd(vuadd(vumul(x201, x221), vumul(x205, x222)), vumul(x209, x223)), vumul(x213, x224));
                    at<float>(p8 + 20) = vuadd(vuadd(vuadd(vumul(x202, x221), vumul(x206, x222)), vumul(x210, x223)), vumul(x214, x224));
                    at<float>(p8 + 24) = vuadd(vuadd(vuadd(vumul(x203, x221), vumul(x207, x222)), vumul(x211, x223)), vumul(x215, x224));
                    at<float>(p8 + 28) = vuadd(vuadd(vuadd(vumul(x204, x221), vumul(x208, x222)), vumul(x212, x223)), vumul(x216, x224));
                    at<float>(p8 + 32) = vuadd(vuadd(vuadd(vumul(x201, x225), vumul(x205, x226)), vumul(x209, x227)), vumul(x213, x228));
                    at<float>(p8 + 36) = vuadd(vuadd(vuadd(vumul(x202, x225), vumul(x206, x226)), vumul(x210, x227)), vumul(x214, x228));
                    at<float>(p8 + 40) = vuadd(vuadd(vuadd(vumul(x203, x225), vumul(x207, x226)), vumul(x211, x227)), vumul(x215, x228));
                    at<float>(p8 + 44) = vuadd(vuadd(vuadd(vumul(x204, x225), vumul(x208, x226)), vumul(x212, x227)), vumul(x216, x228));
                    at<float>(p8 + 48) = vuadd(vuadd(vuadd(vumul(x201, x229), vumul(x205, x230)), vumul(x209, x231)), vumul(x213, x232));
                    at<float>(p8 + 52) = vuadd(vuadd(vuadd(vumul(x202, x229), vumul(x206, x230)), vumul(x210, x231)), vumul(x214, x232));
                    at<float>(p8 + 56) = vuadd(vuadd(vuadd(vumul(x203, x229), vumul(x207, x230)), vumul(x211, x231)), vumul(x215, x232));
                    at<float>(p8 + 60) = vuadd(vuadd(vuadd(vumul(x204, x229), vumul(x208, x230)), vumul(x212, x231)), vumul(x216, x232));
                    if (n4 + 1 >= 2)
                        break;
                    n4 += 1;
                    w24 = w33;
                    p8 += 64;
                }
                vu.hset(2, (uint64_t)(uint32_t)asint(x136) | sx64(asint(x137)) << 32);
                vu.hset(8, w33);
                vu.hset(9, w34);
                vu.hset(10, w35);
                vu.hset(11, w36);
                vu.hset(12, w31);
                vu.hset(13, q4.hi >> 32 | q5.hi >> 32 << 32);
                vu.hset(14, w34);
                vu.hset(15, w36);
                const uint32_t p29 = slot::GetLayoutClass(n3, fr, xd, nd, 0x133fef8u);
                const int32_t n5 = g::i32_0146559c;
                q128 q7 = at<q128>(at<int32_t>(p29 + 308));
                at<q128>(fr + 448) = q7;
                const float x233 = fdiv(1.0f, (float)n5);
                const float x234 = at<float>(fr + 448);
                const float x235 = at<float>(fr + 452);
                at<float>(fr + 456) = (float)(toint(fin(at<float>(fr + 456)) * x233) * n5);
                at<float>(fr + 448) = (float)(toint(fin(x234) * x233) * n5);
                at<float>(fr + 452) = (float)(toint(fin(x235) * x233) * n5);
                vu.hset(2, q7.hi);
                slot::glEnable(3, xd, nd, 0x133ffa4u);
                slot::glDisable(8, xd, nd, 0x133ffacu);
                tick(8);
                glZOffset(1.0f);
                slot::glLoadMatrixf(g::a_001e0f00, fr, xd, nd, 0x133ffc0u);
                slot::iosDlPushLayer(0x17ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x133ffc8u);
                tick(8);
                glBegin(8, fr, xd);
                tick(8);
                glBlendFunc(6, 1);
                slot::glEnd(fr, xd, nd, 0x133ffe4u);
                uint64_t w37 = vu.hget(2);
                uint64_t w38 = vu.hget(8);
                uint64_t w39 = vu.hget(9);
                uint64_t w40 = vu.hget(10);
                uint64_t w41 = vu.hget(11);
                uint64_t w42 = vu.hget(12);
                uint64_t w43 = vu.hget(13);
                uint64_t w44 = vu.hget(14);
                uint64_t w45 = vu.hget(15);
                int32_t n6 = -3;
                for (;;)
                {
                    tick(32);
                    const float x236 = (float)n6;
                    int32_t n7 = -3;
                    for (;;)
                    {
                        tick(32);
                        const float x237 = (float)n7;
                        int32_t n8 = -3;
                        for (;;)
                        {
                            tick(32);
                            const float x238 = (float)asint(g::f32_0146559c);
                            at<float>(fr + 464) = x236;
                            at<float>(fr + 468) = x237;
                            at<int32_t>(fr + 476) = 0;
                            at<float>(fr + 472) = (float)n8;
                            const uint32_t p30 = fr + 464;
                            const float x239 = at<float>(p30 + 4);
                            const float x240 = at<float>(p30 + 8);
                            const float x241 = at<float>(p30 + 12);
                            const uint32_t p31 = fr + 464;
                            at<float>(p31) = vumul(fin(at<float>(p30)), x238);
                            at<float>(p31 + 4) = vumul(fin(x239), x238);
                            at<float>(p31 + 8) = vumul(fin(x240), x238);
                            at<float>(p31 + 12) = x241;
                            const uint32_t p32 = fr + 448;
                            const float x242 = at<float>(p32 + 4);
                            const float x243 = at<float>(p32 + 8);
                            const float x244 = at<float>(p32 + 12);
                            const uint32_t p33 = fr + 464;
                            const float x245 = at<float>(p33 + 4);
                            const float x246 = at<float>(p33 + 8);
                            const uint32_t p34 = fr + 480;
                            at<float>(p34) = vuadd(fin(at<float>(p32)), fin(at<float>(p33)));
                            at<float>(p34 + 4) = vuadd(fin(x242), fin(x245));
                            at<float>(p34 + 8) = vuadd(fin(x243), fin(x246));
                            at<float>(p34 + 12) = x244;
                            const uint32_t p35 = fr + 480;
                            const float x247 = fin(at<float>(p35));
                            const float x248 = fin(at<float>(p35 + 4));
                            const float x249 = fin(at<float>(p35 + 8));
                            const float x250 = fin(at<float>(p35 + 12));
                            const uint32_t p36 = fr;
                            const float x251 = at<float>(p36 + 4);
                            const float x252 = at<float>(p36 + 8);
                            const float x253 = at<float>(p36 + 12);
                            const float x254 = at<float>(fr + 20);
                            const float x255 = at<float>(fr + 24);
                            const float x256 = at<float>(fr + 28);
                            const float x257 = at<float>(fr + 36);
                            const float x258 = at<float>(fr + 40);
                            const float x259 = at<float>(fr + 44);
                            const float x260 = at<float>(fr + 52);
                            const float x261 = at<float>(fr + 56);
                            const float x262 = at<float>(fr + 60);
                            at<float>(fr + 496) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p36)), x247), vumul(fin(at<float>(fr + 16)), x248)), vumul(fin(at<float>(fr + 32)), x249)), vumul(fin(at<float>(fr + 48)), x250));
                            at<float>(fr + 500) = vuadd(vuadd(vuadd(vumul(fin(x251), x247), vumul(fin(x254), x248)), vumul(fin(x257), x249)), vumul(fin(x260), x250));
                            at<float>(fr + 504) = vuadd(vuadd(vuadd(vumul(fin(x252), x247), vumul(fin(x255), x248)), vumul(fin(x258), x249)), vumul(fin(x261), x250));
                            at<float>(fr + 508) = vuadd(vuadd(vuadd(vumul(fin(x253), x247), vumul(fin(x256), x248)), vumul(fin(x259), x249)), vumul(fin(x262), x250));
                            vu.hset(2, w37);
                            vu.hset(8, w38);
                            vu.hset(9, w39);
                            vu.hset(10, w40);
                            vu.hset(11, w41);
                            vu.hset(12, w42);
                            vu.hset(13, w43);
                            vu.hset(14, w44);
                            vu.hset(15, w45);
                            tick(8);
                            glBegin(2, fr, xd);
                            tick(8);
                            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
                            slot::glVertex3fv(fr + 480, fr, xd, nd, 0x13400a0u);
                            uint64_t w46 = vu.hget(2);
                            uint64_t w47 = vu.hget(8);
                            uint64_t w48 = vu.hget(9);
                            uint64_t w49 = vu.hget(10);
                            uint64_t w50 = vu.hget(11);
                            uint64_t w51 = vu.hget(12);
                            uint64_t w52 = vu.hget(13);
                            uint64_t w53 = vu.hget(14);
                            uint64_t w54 = vu.hget(15);
                            uint32_t p37 = fr + 64;
                            int32_t n9 = 1;
                            for (;;)
                            {
                                tick(32);
                                const float x263 = fin(at<float>(fr + 480));
                                const float x264 = fin(at<float>(fr + 484));
                                const float x265 = fin(at<float>(fr + 488));
                                const float x266 = fin(at<float>(fr + 492));
                                const float x267 = at<float>(p37 + 4);
                                const float x268 = at<float>(p37 + 8);
                                const float x269 = at<float>(p37 + 12);
                                const float x270 = at<float>(p37 + 20);
                                const float x271 = at<float>(p37 + 24);
                                const float x272 = at<float>(p37 + 28);
                                const float x273 = at<float>(p37 + 36);
                                const float x274 = at<float>(p37 + 40);
                                const float x275 = at<float>(p37 + 44);
                                const float x276 = at<float>(p37 + 52);
                                const float x277 = at<float>(p37 + 56);
                                const float x278 = at<float>(p37 + 60);
                                const uint32_t p38 = fr + 512;
                                at<float>(p38) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p37)), x263), vumul(fin(at<float>(p37 + 16)), x264)), vumul(fin(at<float>(p37 + 32)), x265)), vumul(fin(at<float>(p37 + 48)), x266));
                                at<float>(p38 + 4) = vuadd(vuadd(vuadd(vumul(fin(x267), x263), vumul(fin(x270), x264)), vumul(fin(x273), x265)), vumul(fin(x276), x266));
                                at<float>(p38 + 8) = vuadd(vuadd(vuadd(vumul(fin(x268), x263), vumul(fin(x271), x264)), vumul(fin(x274), x265)), vumul(fin(x277), x266));
                                at<float>(p38 + 12) = vuadd(vuadd(vuadd(vumul(fin(x269), x263), vumul(fin(x272), x264)), vumul(fin(x275), x265)), vumul(fin(x278), x266));
                                vu.hset(2, w46);
                                vu.hset(8, w47);
                                vu.hset(9, w48);
                                vu.hset(10, w49);
                                vu.hset(11, w50);
                                vu.hset(12, w51);
                                vu.hset(13, w52);
                                vu.hset(14, w53);
                                vu.hset(15, w54);
                                slot::glVertex3fv(fr + 512, fr, xd, nd, 0x13400e0u);
                                const uint64_t w55 = vu.hget(2);
                                const uint64_t w56 = vu.hget(8);
                                const uint64_t w57 = vu.hget(9);
                                const uint64_t w58 = vu.hget(10);
                                const uint64_t w59 = vu.hget(11);
                                const uint64_t w60 = vu.hget(12);
                                const uint64_t w61 = vu.hget(13);
                                const uint64_t w62 = vu.hget(14);
                                const uint64_t w63 = vu.hget(15);
                                if (n9 - 1 < 0)
                                    break;
                                p37 += 64;
                                n9 -= 1;
                                w46 = w55;
                                w47 = w56;
                                w48 = w57;
                                w49 = w58;
                                w50 = w59;
                                w51 = w60;
                                w52 = w61;
                                w53 = w62;
                                w54 = w63;
                            }
                            slot::glVertex3fv(fr + 496, fr, xd, nd, 0x13400f8u);
                            slot::glEnd(fr, xd, nd, 0x1340100u);
                            w37 = vu.hget(2);
                            w38 = vu.hget(8);
                            w39 = vu.hget(9);
                            w40 = vu.hget(10);
                            w41 = vu.hget(11);
                            w42 = vu.hget(12);
                            w43 = vu.hget(13);
                            w44 = vu.hget(14);
                            w45 = vu.hget(15);
                            if (n8 + 1 >= 3)
                                break;
                            n8 += 1;
                        }
                        if (n7 + 1 >= 3)
                            break;
                        n7 += 1;
                    }
                    if (n6 + 1 >= 3)
                        break;
                    n6 += 1;
                }
                tick(8);
                glBegin(8, fr, xd);
                tick(8);
                glBlendFunc(5, 1);
                slot::glEnd(fr, xd, nd, 0x134015cu);
                uint64_t w64 = vu.hget(2);
                uint64_t w65 = vu.hget(8);
                uint64_t w66 = vu.hget(9);
                uint64_t w67 = vu.hget(10);
                uint64_t w68 = vu.hget(11);
                uint64_t w69 = vu.hget(12);
                uint64_t w70 = vu.hget(13);
                uint64_t w71 = vu.hget(14);
                uint64_t w72 = vu.hget(15);
                int32_t n10 = -3;
                for (;;)
                {
                    tick(32);
                    const float x279 = (float)n10;
                    int32_t n11 = -3;
                    for (;;)
                    {
                        tick(32);
                        const float x280 = (float)n11;
                        int32_t n12 = -3;
                        for (;;)
                        {
                            tick(32);
                            const float x281 = (float)asint(g::f32_0146559c);
                            at<float>(fr + 528) = x279;
                            at<float>(fr + 532) = x280;
                            at<int32_t>(fr + 540) = 0;
                            at<float>(fr + 536) = (float)n12;
                            const uint32_t p39 = fr + 528;
                            const float x282 = at<float>(p39 + 4);
                            const float x283 = at<float>(p39 + 8);
                            const float x284 = at<float>(p39 + 12);
                            const uint32_t p40 = fr + 528;
                            at<float>(p40) = vumul(fin(at<float>(p39)), x281);
                            at<float>(p40 + 4) = vumul(fin(x282), x281);
                            at<float>(p40 + 8) = vumul(fin(x283), x281);
                            at<float>(p40 + 12) = x284;
                            at<float>(fr + 532) = fin(at<float>(fr + 532)) + 0.01f;
                            const uint32_t p41 = fr + 448;
                            const float x285 = at<float>(p41 + 4);
                            const float x286 = at<float>(p41 + 8);
                            const float x287 = at<float>(p41 + 12);
                            const uint32_t p42 = fr + 528;
                            const float x288 = at<float>(p42 + 4);
                            const float x289 = at<float>(p42 + 8);
                            const uint32_t p43 = fr + 544;
                            at<float>(p43) = vuadd(fin(at<float>(p41)), fin(at<float>(p42)));
                            at<float>(p43 + 4) = vuadd(fin(x285), fin(x288));
                            at<float>(p43 + 8) = vuadd(fin(x286), fin(x289));
                            at<float>(p43 + 12) = x287;
                            const uint32_t p44 = fr + 544;
                            const float x290 = fin(at<float>(p44));
                            const float x291 = fin(at<float>(p44 + 4));
                            const float x292 = fin(at<float>(p44 + 8));
                            const float x293 = fin(at<float>(p44 + 12));
                            const uint32_t p45 = fr;
                            const float x294 = at<float>(p45 + 4);
                            const float x295 = at<float>(p45 + 8);
                            const float x296 = at<float>(p45 + 12);
                            const float x297 = at<float>(fr + 20);
                            const float x298 = at<float>(fr + 24);
                            const float x299 = at<float>(fr + 28);
                            const float x300 = at<float>(fr + 36);
                            const float x301 = at<float>(fr + 40);
                            const float x302 = at<float>(fr + 44);
                            const float x303 = at<float>(fr + 52);
                            const float x304 = at<float>(fr + 56);
                            const float x305 = at<float>(fr + 60);
                            at<float>(fr + 560) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p45)), x290), vumul(fin(at<float>(fr + 16)), x291)), vumul(fin(at<float>(fr + 32)), x292)), vumul(fin(at<float>(fr + 48)), x293));
                            at<float>(fr + 564) = vuadd(vuadd(vuadd(vumul(fin(x294), x290), vumul(fin(x297), x291)), vumul(fin(x300), x292)), vumul(fin(x303), x293));
                            at<float>(fr + 568) = vuadd(vuadd(vuadd(vumul(fin(x295), x290), vumul(fin(x298), x291)), vumul(fin(x301), x292)), vumul(fin(x304), x293));
                            at<float>(fr + 572) = vuadd(vuadd(vuadd(vumul(fin(x296), x290), vumul(fin(x299), x291)), vumul(fin(x302), x292)), vumul(fin(x305), x293));
                            vu.hset(2, w64);
                            vu.hset(8, w65);
                            vu.hset(9, w66);
                            vu.hset(10, w67);
                            vu.hset(11, w68);
                            vu.hset(12, w69);
                            vu.hset(13, w70);
                            vu.hset(14, w71);
                            vu.hset(15, w72);
                            tick(8);
                            glBegin(2, fr, xd);
                            tick(8);
                            glColor4f(1.0f, 1.0f, 1.0f, 1.0f, xd);
                            slot::glVertex3fv(fr + 544, fr, xd, nd, 0x134023cu);
                            uint64_t w73 = vu.hget(2);
                            uint64_t w74 = vu.hget(8);
                            uint64_t w75 = vu.hget(9);
                            uint64_t w76 = vu.hget(10);
                            uint64_t w77 = vu.hget(11);
                            uint64_t w78 = vu.hget(12);
                            uint64_t w79 = vu.hget(13);
                            uint64_t w80 = vu.hget(14);
                            uint64_t w81 = vu.hget(15);
                            uint32_t p46 = fr + 64;
                            int32_t n13 = 1;
                            for (;;)
                            {
                                tick(32);
                                const float x306 = fin(at<float>(fr + 544));
                                const float x307 = fin(at<float>(fr + 548));
                                const float x308 = fin(at<float>(fr + 552));
                                x12 = at<float>(fr + 556);
                                const float x309 = fin(x12);
                                const float x310 = at<float>(p46 + 4);
                                const float x311 = at<float>(p46 + 8);
                                const float x312 = at<float>(p46 + 12);
                                const float x313 = at<float>(p46 + 20);
                                const float x314 = at<float>(p46 + 24);
                                const float x315 = at<float>(p46 + 28);
                                const float x316 = at<float>(p46 + 36);
                                const float x317 = at<float>(p46 + 40);
                                const float x318 = at<float>(p46 + 44);
                                const float x319 = at<float>(p46 + 52);
                                const float x320 = at<float>(p46 + 56);
                                const float x321 = at<float>(p46 + 60);
                                const uint32_t p47 = fr + 576;
                                at<float>(p47) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p46)), x306), vumul(fin(at<float>(p46 + 16)), x307)), vumul(fin(at<float>(p46 + 32)), x308)), vumul(fin(at<float>(p46 + 48)), x309));
                                at<float>(p47 + 4) = vuadd(vuadd(vuadd(vumul(fin(x310), x306), vumul(fin(x313), x307)), vumul(fin(x316), x308)), vumul(fin(x319), x309));
                                at<float>(p47 + 8) = vuadd(vuadd(vuadd(vumul(fin(x311), x306), vumul(fin(x314), x307)), vumul(fin(x317), x308)), vumul(fin(x320), x309));
                                at<float>(p47 + 12) = vuadd(vuadd(vuadd(vumul(fin(x312), x306), vumul(fin(x315), x307)), vumul(fin(x318), x308)), vumul(fin(x321), x309));
                                vu.hset(2, w73);
                                vu.hset(8, w74);
                                vu.hset(9, w75);
                                vu.hset(10, w76);
                                vu.hset(11, w77);
                                vu.hset(12, w78);
                                vu.hset(13, w79);
                                vu.hset(14, w80);
                                vu.hset(15, w81);
                                slot::glVertex3fv(fr + 576, fr, xd, nd, 0x1340278u);
                                const uint64_t w82 = vu.hget(2);
                                const uint64_t w83 = vu.hget(8);
                                const uint64_t w84 = vu.hget(9);
                                const uint64_t w85 = vu.hget(10);
                                const uint64_t w86 = vu.hget(11);
                                const uint64_t w87 = vu.hget(12);
                                const uint64_t w88 = vu.hget(13);
                                const uint64_t w89 = vu.hget(14);
                                const uint64_t w90 = vu.hget(15);
                                if (n13 - 1 < 0)
                                    break;
                                p46 += 64;
                                n13 -= 1;
                                w73 = w82;
                                w74 = w83;
                                w75 = w84;
                                w76 = w85;
                                w77 = w86;
                                w78 = w87;
                                w79 = w88;
                                w80 = w89;
                                w81 = w90;
                            }
                            slot::glVertex3fv(fr + 560, fr, xd, nd, 0x1340290u);
                            x14 = vu.get(41);
                            x15 = vu.get(42);
                            x16 = vu.get(43);
                            x17 = vu.get(99);
                            x18 = vu.get(104);
                            slot::glEnd(fr, xd, nd, 0x1340298u);
                            x19 = vu.get(115);
                            w64 = vu.hget(2);
                            w65 = vu.hget(8);
                            w66 = vu.hget(9);
                            w67 = vu.hget(10);
                            w68 = vu.hget(11);
                            w69 = vu.hget(12);
                            w70 = vu.hget(13);
                            w71 = vu.hget(14);
                            w72 = vu.hget(15);
                            if (n12 + 1 >= 3)
                                break;
                            n12 += 1;
                        }
                        if (n11 + 1 >= 3)
                            break;
                        n11 += 1;
                    }
                    if (n10 + 1 >= 3)
                        break;
                    n10 += 1;
                }
                slot::iosDlPopLayer(slot::reg(5), slot::reg(6), 0x1460000ull, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x13402ccu);
                w10 = vu.hget(2);
                w11 = vu.hget(8);
                w12 = vu.hget(9);
                w13 = vu.hget(10);
                w14 = vu.hget(11);
                w15 = vu.hget(12);
                w16 = vu.hget(13);
                w17 = vu.hget(14);
                w18 = vu.hget(15);
                x11 = asfloat((uint32_t)(w24 >> 32));
            }
        }
        vu.hset(2, w10);
        vu.hset(8, w11);
        vu.hset(9, w12);
        vu.hset(10, w13);
        vu.hset(11, w14);
        vu.hset(12, w15);
        vu.hset(13, w16);
        vu.hset(14, w17);
        vu.hset(15, w18);
        vu.set(31, x11);
        vu.set(35, x12);
        vu.set(39, x13);
        vu.set(41, x14);
        vu.set(42, x15);
        vu.set(43, x16);
        vu.set(99, x17);
        vu.set(104, x18);
        vu.set(115, x19);
        slot::scrRun(fr, xd, nd, 0x13402d4u);
        x1 = vu.get(31);
        x2 = vu.get(35);
        x3 = vu.get(39);
        x4 = vu.get(41);
        x5 = vu.get(42);
        x6 = vu.get(43);
        x7 = vu.get(99);
        x8 = vu.get(104);
        x9 = vu.get(115);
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
}

// gamecore_sub_013402E0 (0x13402e0)
void gamecore_sub_013402E0(int32_t n1, gptr<S6447> p1, int32_t n2, int32_t n3, gptr<S6450> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 336;
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{}, n20{};
    uint32_t nd{}, n5{}, p3{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{}, p16{}, p17{}, p18{}, p19{}, p20{}, p21{}, p22{}, p23{}, p24{}, p25{}, p26{}, p27{};
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{}, x57{}, x58{}, x59{}, x60{}, x61{}, x62{}, x63{}, x64{}, x65{}, x66{}, x67{}, x68{}, x69{}, x70{}, x71{}, x72{}, x73{}, x74{}, x75{}, x76{}, x77{}, x78{}, x79{}, x80{}, x81{}, x82{}, x83{}, x84{}, x85{}, x86{}, x87{}, x88{}, x89{}, x90{}, x91{}, x92{}, x93{}, x94{}, x95{}, x96{}, x97{}, x98{}, x99{}, x100{}, x101{}, x102{}, x103{}, x104{}, x105{}, x106{}, x107{}, x108{}, x109{}, x110{}, x111{}, x112{}, x113{}, x114{}, x115{}, x116{}, x117{}, x118{}, x119{}, x120{}, x121{}, x122{}, x123{}, x124{}, x125{}, x126{}, x127{}, x128{}, x129{}, x130{}, x131{}, x132{}, x133{}, x134{}, x135{}, x136{}, x137{}, x138{}, x139{}, x140{}, x141{}, x142{}, x143{}, x144{}, x145{}, x146{}, x147{}, x148{}, x149{}, x150{}, x151{}, x152{}, x153{}, x154{}, x155{}, x156{}, x157{}, x158{}, x159{}, x160{}, x161{}, x162{}, x163{}, x164{}, x165{}, x166{}, x167{}, x168{}, x169{}, x170{}, x171{}, x172{}, x173{}, x174{}, x175{}, x176{}, x177{}, x178{}, x179{}, x180{}, x181{}, x182{}, x183{}, x184{}, x185{};
    bool b1{}, b2{}, b3{}, b4{}, b5{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{};
    uint64_t w1{}, w2{}, w3{};
    at<int32_t>(fr + 192) = n1;
    at<int32_t>(fr + 196) = n3;
    tick(8);
    iosInitKPrintfContext(fr + 32, 0, 1, 1e+02f, 0.0f, 0.5f, 1.0f, 0.5f, 1.0f);
    n4 = g::i32_01465604;
    at<int32_t>(fr + 200) = 0;
    slot::kprintfContext(fr + 32, g::a_01467b00, sx64(n4 * 5), sx64(fr + 32), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x13403a4u);
    n5 = g::i32_0118d680;
    if ((n5 & 0x1000u) == 0)
        n6 = n5 & 0x4000u;
    else
    {
        g::i32_01465604 = g::i32_01465604 + 1;
        n6 = n5 & 0x4000u;
    }
    n7 = at<int32_t>(g::a_01465604);
    if (n6 != 0)
    {
        at<int32_t>(g::a_01465604) = n7 - 1;
        n7 = at<int32_t>(g::a_01465604);
    }
    n8 = n7 < 0 ? 0 : n7;
    at<int32_t>(g::a_01465604) = n8 < 15 ? n8 : 14;
    x1 = (n5 & 1) != 0 ? 0.0f : fdiv((float)g::u8_0118d6d7, 127.5f) - 1.0f;
    x2 = fdiv((float)g::u8_0118d6d6, 127.5f) - 1.0f;
    x3 = -x2;
    x4 = x3 * x3 + x1 * x1;
    if (x4 >= 0.15999997f)
    {
        x5 = fsqrt(x4);
        x6 = fdiv(1.0f, x5);
        x7 = x1 * x6;
        x8 = x3 * x6;
        if (1.0f >= x5)
        {
            if (x8 < 0.0f)
                x8 = -x8;
            if (x7 < 0.0f)
                x7 = -x7;
            x9 = x7 * 0.39999998f;
            x10 = x8 * 0.39999998f;
            b1 = x3 >= 0.0f ? x3 < x10 : x2 < x10;
            if (b1)
                x8 = 0.0f;
            else
            {
                b2 = x3 < 0.0f;
                if (b2)
                {
                    x11 = -x3;
                    x12 = -1.0f;
                }
                else
                {
                    if (!b2)
                    {
                        x13 = x3 - x10;
                        x12 = 1.0f;
                        goto L_1340554;
                    }
                    x11 = -x3;
                    x12 = 1.0f;
                }
                x13 = x11 - x10;
L_1340554:;
                x8 = x12 * (x13 * fdiv(x8, x8 - x10));
            }
            b3 = x1 >= 0.0f ? x1 < x9 : -x1 < x9;
            if (b3)
                x7 = 0.0f;
            else
            {
                b4 = x1 < 0.0f;
                if (b4)
                {
                    x14 = -x1;
                    x15 = -1.0f;
                }
                else
                {
                    if (!b4)
                    {
                        x16 = x1 - x9;
                        x15 = 1.0f;
                        goto L_13405dc;
                    }
                    x14 = -x1;
                    x15 = 1.0f;
                }
                x16 = x14 - x9;
L_13405dc:;
                x7 = x15 * (x16 * fdiv(x7, x7 - x9));
            }
        }
    }
    else
    {
        x8 = 0.0f;
        x7 = 0.0f;
    }
    x17 = x8 >= 0.0f ? x8 * x8 : x8 * -x8;
    x18 = x7 >= 0.0f ? x7 * x7 : x7 * -x7;
    p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1340638u);
    if (!(0.0f < fin(at<float>(at<int32_t>(p3 + 424) + 12))))
        x19 = 5.0f;
    else
    {
        p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1340658u);
        x19 = at<float>(at<int32_t>(p4 + 424) + 12);
    }
    x20 = fin(x19);
    at<int32_t>(fr + 204) = n2;
    n9 = slot::GetCharacterClass(n2, xd, nd, 0x134066cu);
    p5 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1340678u);
    if (at<int32_t>(p5 + 292) != 0)
    {
        n10 = slot::GetGeometryPointerObject(p5 + 192, xd, nd, 0x1340694u);
        p6 = slot::GetCharacterClass(n10, xd, nd, 0x134069cu);
        if (p6 != 0)
            at<int32_t>(fr + 200) = (int32_t)((at<int16_t>(p6 + 880) ^ 4) == 0);
    }
    if (p5 != 0)
    {
        x21 = g::f32_014655a4;
        x22 = g::f32_014655a8;
        x23 = g::f32_014655ac;
        x24 = at<float>(p5 + 52);
        x25 = at<float>(p5 + 56);
        x26 = vusub(1.0f, 0.95f);
        g::f32_014655a0 = vuadd(vumul(fin(g::f32_014655a0), 0.95f), vumul(fin(at<float>(p5 + 48)), x26));
        g::f32_014655a4 = vuadd(vumul(fin(x21), 0.95f), vumul(fin(x24), x26));
        g::f32_014655a8 = vuadd(vumul(fin(x22), 0.95f), vumul(fin(x25), x26));
        g::f32_014655ac = x23;
        if (at<int32_t>(p5 + 292) == 0)
            n11 = at<int32_t>(p5 + 308);
        else
        {
            n12 = slot::GetGeometryPointerObject(p5 + 192, xd, nd, 0x1340704u);
            p7 = slot::GetCharacterClass(n12, xd, nd, 0x1340710u);
            if (p7 == 0)
                p7 = p5;
            else
            {
                if (at<int16_t>(p7 + 880) != 3)
                {
                    n13 = at<int32_t>(p5 + 292);
                    p7 = p5;
                    p8 = n9;
                    goto L_1340738;
                }
                at<int32_t>(fr + 204) = n12;
                n9 = p7;
            }
            n13 = at<int32_t>(p7 + 292);
            p8 = n9;
L_1340738:;
            if (n13 == 0)
            {
                n11 = at<int32_t>(p7 + 308);
                n9 = p8;
            }
            else
            {
                slot::GetGeometryPointerPosition(fr + 96, p7 + 192, fr, xd, nd, 0x1340750u);
                if (p8 == 0)
                {
                    n9 = p8;
                    goto L_1340854;
                }
                if (!(at<int32_t>(p8 + 1080) != at<int32_t>(linked<0x1340754u, 0x134075cu>())))
                {
                    tick(8);
                    lib::memset(fr + 128, 0, 16);
                    x27 = at<float>(at<int32_t>(p8 + 856) + 20);
                    at<uint64_t>(fr + 120) = at<uint64_t>(fr + 136);
                    at<float>(fr + 132) = x27;
                    at<uint64_t>(fr + 112) = at<uint64_t>(fr + 128);
                    p9 = at<int32_t>(p7 + 316);
                    x28 = fin(at<float>(fr + 112));
                    x29 = fin(at<float>(fr + 116));
                    x30 = fin(at<float>(fr + 120));
                    x31 = fin(at<float>(fr + 124));
                    x32 = vuadd(0.0f, 1.0f);
                    x33 = vuadd(0.0f, 1.0f);
                    x34 = vuadd(0.0f, 1.0f);
                    x35 = fin(at<float>(p9 + 12));
                    x36 = vumul(fin(at<float>(p9 + 4)), x34);
                    x37 = vumul(fin(at<float>(p9 + 8)), x32);
                    x38 = vumul(fin(at<float>(p9)), x33);
                    x39 = vuadd(x36, vumul(0.0f, 0.0f));
                    x40 = vuadd(x37, vumul(0.0f, 0.0f));
                    x41 = vuadd(x38, vumul(0.0f, 0.0f));
                    x42 = vuadd(x36, vumul(x39, x32));
                    x43 = vuadd(x37, vumul(x40, x33));
                    x44 = vuadd(x38, vumul(x41, x34));
                    x45 = vumul(x39, x42);
                    x46 = vumul(x40, x43);
                    x47 = vumul(x41, x44);
                    x48 = vumul(x40, x44);
                    x49 = vumul(x41, x42);
                    x50 = vumul(x39, x43);
                    at<float>(fr + 112) = vuadd(vuadd(vuadd(vumul(vusub(x32, vuadd(vumul(x46, x34), vumul(x45, x32))), x28), vumul(vuadd(vumul(vuadd(x49, vumul(x43, x35)), x34), vumul(0.0f, 0.0f)), x29)), vumul(vusub(x48, vumul(x42, x35)), x30)), vumul(0.0f, x31));
                    at<float>(fr + 116) = vuadd(vuadd(vuadd(vumul(vusub(x49, vumul(x43, x35)), x28), vumul(vusub(x33, vuadd(vumul(x47, x32), vumul(x46, x33))), x29)), vumul(vuadd(vumul(vuadd(x50, vumul(x44, x35)), x32), vumul(0.0f, 0.0f)), x30)), vumul(0.0f, x31));
                    at<float>(fr + 120) = vuadd(vuadd(vuadd(vumul(vuadd(vumul(vuadd(x48, vumul(x42, x35)), x33), vumul(0.0f, 0.0f)), x28), vumul(vusub(x50, vumul(x44, x35)), x29)), vumul(vusub(x34, vuadd(vumul(x45, x33), vumul(x47, x34))), x30)), vumul(0.0f, x31));
                    at<float>(fr + 124) = vuadd(vuadd(vuadd(vumul(0.0f, x28), vumul(0.0f, x29)), vumul(0.0f, x30)), vumul(1.0f, x31));
                    x51 = at<float>(fr + 100);
                    x52 = at<float>(fr + 104);
                    x53 = at<float>(fr + 108);
                    x54 = at<float>(fr + 116);
                    x55 = at<float>(fr + 120);
                    at<float>(fr + 96) = vuadd(fin(at<float>(fr + 96)), fin(at<float>(fr + 112)));
                    at<float>(fr + 100) = vuadd(fin(x51), fin(x54));
                    at<float>(fr + 104) = vuadd(fin(x52), fin(x55));
                    at<float>(fr + 108) = x53;
                    n9 = p8;
                    goto L_1340858;
                }
                n11 = at<int32_t>(p5 + 308);
                n9 = p8;
            }
        }
        at<q128>(fr + 96) = at<q128>(n11);
L_1340854:;
L_1340858:;
        x56 = vusub(fin(g::f32_014655b0), fin(at<float>(fr + 96)));
        x57 = vusub(fin(g::f32_014655b4), fin(at<float>(fr + 100)));
        x58 = vusub(fin(g::f32_014655b8), fin(at<float>(fr + 104)));
        x59 = vumul(x57, x57);
        if (25.0f < fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x56, x56), x59), vumul(x58, x58))) | 0))))
        {
            q1 = at<q128>(fr + 96);
            g::q_014655f0 = q1;
            g::f32_01465600 = 1.0f;
            g::q_014655b0 = q1;
        }
        x60 = fin(g::f32_014657d0);
        x61 = g::f32_014655a4;
        x62 = g::f32_014655a8;
        x63 = g::f32_014655ac;
        at<float>(fr + 128) = vumul(fin(g::f32_014655a0), x60);
        at<float>(fr + 132) = vumul(fin(x61), x60);
        at<float>(fr + 136) = vumul(fin(x62), x60);
        at<float>(fr + 140) = x63;
        p10 = g::a_014655b0;
        x64 = at<float>(p10 + 4);
        x65 = at<float>(p10 + 8);
        x66 = at<float>(p10 + 12);
        x67 = at<float>(fr + 132);
        x68 = at<float>(fr + 136);
        p11 = fr + 112;
        at<float>(p11) = vuadd(fin(at<float>(p10)), fin(at<float>(fr + 128)));
        at<float>(p11 + 4) = vuadd(fin(x64), fin(x67));
        at<float>(p11 + 8) = vuadd(fin(x65), fin(x68));
        at<float>(p11 + 12) = x66;
        p12 = fr + 112;
        x69 = at<float>(p12 + 4);
        x70 = at<float>(p12 + 8);
        x71 = at<float>(p12 + 12);
        x72 = at<float>(fr + 100);
        x73 = at<float>(fr + 104);
        at<float>(fr + 144) = vusub(fin(at<float>(p12)), fin(at<float>(fr + 96)));
        at<float>(fr + 148) = vusub(fin(x69), fin(x72));
        at<float>(fr + 152) = vusub(fin(x70), fin(x73));
        at<float>(fr + 156) = x71;
        x74 = fin(at<float>(fr + 144));
        x75 = fin(at<float>(fr + 148));
        x76 = fin(at<float>(fr + 152));
        x77 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x74, x74)), vumul(1.0f, vumul(x75, x75))), vumul(1.0f, vumul(x76, x76))));
        x78 = 1.0f < x77 ? 0.29999998f : x77 * 0.29999998f;
        p13 = fr + 96;
        x79 = at<float>(p13 + 4);
        x80 = at<float>(p13 + 8);
        x81 = at<float>(p13 + 12);
        p14 = fr + 112;
        x82 = at<float>(p14 + 4);
        x83 = at<float>(p14 + 8);
        x84 = vusub(1.0f, x78);
        p15 = fr + 112;
        at<float>(p15) = vuadd(vumul(fin(at<float>(p13)), x78), vumul(fin(at<float>(p14)), x84));
        at<float>(p15 + 4) = vuadd(vumul(fin(x79), x78), vumul(fin(x82), x84));
        at<float>(p15 + 8) = vuadd(vumul(fin(x80), x78), vumul(fin(x83), x84));
        at<float>(p15 + 12) = x81;
        q2 = at<q128>(fr + 112);
        g::q_014655b0 = q2;
        g::f32_014655bc = 1.0f;
        vu.hset(2, q2.hi);
        p16 = slot::iosgluGetCameraContext(fr, xd, nd, 0x1340998u);
        x85 = fin(at<float>(fr + 96));
        x86 = fin(at<float>(fr + 100));
        x87 = fin(at<float>(fr + 104));
        x88 = fin(at<float>(fr + 108));
        x89 = at<float>(p16 + 420);
        x90 = at<float>(p16 + 424);
        x91 = at<float>(p16 + 428);
        x92 = at<float>(p16 + 436);
        x93 = at<float>(p16 + 440);
        x94 = at<float>(p16 + 444);
        x95 = at<float>(p16 + 452);
        x96 = at<float>(p16 + 456);
        x97 = at<float>(p16 + 460);
        x98 = at<float>(p16 + 468);
        x99 = at<float>(p16 + 472);
        x100 = at<float>(p16 + 476);
        at<float>(fr + 176) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16 + 416)), x85), vumul(fin(at<float>(p16 + 432)), x86)), vumul(fin(at<float>(p16 + 448)), x87)), vumul(fin(at<float>(p16 + 464)), x88));
        at<float>(fr + 180) = vuadd(vuadd(vuadd(vumul(fin(x89), x85), vumul(fin(x92), x86)), vumul(fin(x95), x87)), vumul(fin(x98), x88));
        at<float>(fr + 184) = vuadd(vuadd(vuadd(vumul(fin(x90), x85), vumul(fin(x93), x86)), vumul(fin(x96), x87)), vumul(fin(x99), x88));
        at<float>(fr + 188) = vuadd(vuadd(vuadd(vumul(fin(x91), x85), vumul(fin(x94), x86)), vumul(fin(x97), x87)), vumul(fin(x100), x88));
        x101 = fin(at<float>(fr + 176));
        x102 = fin(at<float>(fr + 180));
        x103 = fin(at<float>(fr + 184));
        x104 = fin(at<float>(fr + 188));
        x105 = at<float>(p16 + 196);
        x106 = at<float>(p16 + 200);
        x107 = at<float>(p16 + 204);
        x108 = at<float>(p16 + 212);
        x109 = at<float>(p16 + 216);
        x110 = at<float>(p16 + 220);
        x111 = at<float>(p16 + 228);
        x112 = at<float>(p16 + 232);
        x113 = at<float>(p16 + 236);
        x114 = at<float>(p16 + 244);
        x115 = at<float>(p16 + 248);
        x116 = at<float>(p16 + 252);
        at<float>(fr + 160) = vuadd(vuadd(vuadd(vumul(fin(at<float>(p16 + 192)), x101), vumul(fin(at<float>(p16 + 208)), x102)), vumul(fin(at<float>(p16 + 224)), x103)), vumul(fin(at<float>(p16 + 240)), x104));
        at<float>(fr + 164) = vuadd(vuadd(vuadd(vumul(fin(x105), x101), vumul(fin(x108), x102)), vumul(fin(x111), x103)), vumul(fin(x114), x104));
        at<float>(fr + 168) = vuadd(vuadd(vuadd(vumul(fin(x106), x101), vumul(fin(x109), x102)), vumul(fin(x112), x103)), vumul(fin(x115), x104));
        at<float>(fr + 172) = vuadd(vuadd(vuadd(vumul(fin(x107), x101), vumul(fin(x110), x102)), vumul(fin(x113), x103)), vumul(fin(x116), x104));
        x117 = fin(at<float>(fr + 172));
        x118 = fdiv(fin(at<float>(fr + 160)), x117) - 2048.0f;
        if (x118 < 0.0f)
            x118 = -x118;
        x119 = fdiv(fin(at<float>(fr + 164)), x117) - 2048.0f;
        if (x119 < 0.0f)
            x119 = -x119;
        x120 = g::f32_01465600;
        x121 = fin(x120);
        p17 = g::a_014655b0;
        x122 = at<float>(p17 + 4);
        x123 = at<float>(p17 + 8);
        x124 = at<float>(p17 + 12);
        x125 = g::f32_014655c4;
        x126 = g::f32_014655c8;
        x127 = vusub(1.0f, x121);
        g::f32_014655c0 = vuadd(vumul(fin(at<float>(p17)), x121), vumul(fin(g::f32_014655c0), x127));
        g::f32_014655c4 = vuadd(vumul(fin(x122), x121), vumul(fin(x125), x127));
        g::f32_014655c8 = vuadd(vumul(fin(x123), x121), vumul(fin(x126), x127));
        g::f32_014655cc = x124;
        if (3e+01f >= fsqrt(x118 * x118 + x119 * x119))
        {
            x128 = fin(at<float>(fr + 184));
            if (x20 * 1.0999999f < x128)
                goto L_1340adc;
            if (x128 >= x20 * 0.099999994f)
            {
                n14 = 0;
                goto L_1340ae0;
            }
        }
L_1340adc:;
        n14 = 1;
L_1340ae0:;
        x129 = fin(g::f32_014655a0);
        x130 = fin(g::f32_014655a4);
        x131 = fin(g::f32_014655a8);
        x132 = g::f32_014655ac;
        x133 = vumul(x130, x130);
        x134 = vumul(x131, x131);
        x135 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x129, x129), x133), x134)) | 0));
        n15 = 0.25f < fin(x135) ? 1 : 0;
        vu.hset(2, (uint64_t)(uint32_t)asint(x134) | sx64(asint(x132)) << 32);
        slot::iosDlPushLayer(0x17ull, sx64(asint(x120)), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1340b20u);
        x136 = g::f32_01465600;
        slot::kprintfContext(fr + 32, g::a_01467b18, asbits((double)x136), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1340b44u);
        if (n14 == 0)
            n16 = fr + 32;
        else
            slot::kprintfContext(fr + 32, g::a_01467b28, slot::reg(6), sx64(fr + 32), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1340b5cu);
        if (n15 != 0)
            slot::kprintfContext(fr + 32, g::a_01467b38, asbits((double)fsqrt(x135)), sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1340b88u);
        slot::iosDlPopLayer(slot::reg(5), slot::reg(6), sx64(n16), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, nd, 0x1340b90u);
        if (n14 != 0 || n15 != 0)
        {
            x137 = fin(at<float>(g::a_01465600)) + fin(g::f32_014657d0);
            at<float>(g::a_01465600) = x137;
            b5 = 1.0f < x137;
            x138 = 1.0f;
        }
        else
        {
            x139 = at<float>(g::a_01465600);
            x140 = fin(x139) - fin(g::f32_014657d0);
            at<float>(g::a_01465600) = x140;
            b5 = x140 < 0.0f;
            x138 = 0.0f;
        }
        if (!b5)
        {
            p18 = n9;
            goto L_1340bf0;
        }
        at<float>(g::a_01465600) = x138;
    }
    p18 = n9;
L_1340bf0:;
    q3 = g::q_014655c0;
    p1->q_0000 = q3;
    p19 = at<int32_t>(fr + 196);
    if (at<int32_t>(fr + 200) == 0)
        x141 = -x19;
    else
    {
        x141 = -x19;
        x142 = fin(x141);
        x143 = p2->f32_0000;
        x144 = at<float>(p19);
        vu.hset(2, q3.hi);
        tick(8);
        GAMEUTIL_get_direction_by_yaw_pitch(fr + 112, x144, x143, fr);
        x145 = at<float>(fr + 116);
        x146 = at<float>(fr + 120);
        x147 = at<float>(fr + 124);
        at<float>(fr + 112) = vumul(fin(at<float>(fr + 112)), x142);
        at<float>(fr + 116) = vumul(fin(x145), x142);
        at<float>(fr + 120) = vumul(fin(x146), x142);
        at<float>(fr + 124) = x147;
        x148 = p1->f32_0004;
        x149 = p1->f32_0008;
        x150 = p1->f32_000c;
        x151 = at<float>(fr + 116);
        x152 = at<float>(fr + 120);
        g::f32_014655e0 = vuadd(fin(p1->f32_0000), fin(at<float>(fr + 112)));
        g::f32_014655e4 = vuadd(fin(x148), fin(x151));
        g::f32_014655e8 = vuadd(fin(x149), fin(x152));
        g::f32_014655ec = x150;
    }
    x153 = fin(x141);
    vu.hset(2, q3.hi);
    tick(8);
    GetRayVolumeUncollisionPointForCamera(fr + 128, g::a_014655e0, fr + 96, g::a_014655d0, g::a_0146587c, 0.19999999f, fr);
    w1 = vu.hget(2);
    w2 = vu.hget(3);
    w3 = vu.hget(4);
    x154 = p1->f32_0004;
    x155 = p1->f32_0008;
    x156 = p1->f32_000c;
    x157 = at<float>(fr + 132);
    x158 = at<float>(fr + 136);
    p20 = fr + 144;
    at<float>(p20) = vusub(fin(p1->f32_0000), fin(at<float>(fr + 128)));
    at<float>(p20 + 4) = vusub(fin(x154), fin(x157));
    at<float>(p20 + 8) = vusub(fin(x155), fin(x158));
    at<float>(p20 + 12) = x156;
    slot::iosGetATan2fExact2(at<float>(fr + 144), at<float>(fr + 152), fr, x159, nd, 0x1340cbcu);
    x160 = fin(at<float>(fr + 144));
    x161 = fin(at<float>(fr + 152));
    at<float>(at<int32_t>(fr + 196)) = x159;
    slot::iosGetATan2fExact2(at<float>(fr + 148), fsqrt(x160 * x160 + x161 * x161), fr, x162, nd, 0x1340ce8u);
    p2->f32_0000 = x162;
    p21 = at<int32_t>(fr + 196);
    at<float>(p21) = fin(at<float>(p21)) + x17 * 1.5f * fin(g::f32_014657c0);
    x163 = fin(p2->f32_0000) + x18 * 1.5f * fin(g::f32_014657c0);
    p2->f32_0000 = x163;
    if (x163 >= 0.0f)
    {
        if (1.5550882f > x163)
        {
            n17 = at<int32_t>(fr + 196);
            goto L_1340d94;
        }
        x164 = p2->f32_0000;
    }
    else
    {
        if (x163 > -1.5550882f)
        {
            n17 = at<int32_t>(fr + 196);
            goto L_1340d94;
        }
        x164 = p2->f32_0000;
    }
    if (fin(x164) < 0.0f)
        p2->f32_0000 = -1.5550882f;
    else
        p2->f32_0000 = 1.5550882f;
    n17 = at<int32_t>(fr + 196);
L_1340d94:;
    tick(8);
    GAMEUTIL_get_direction_by_yaw_pitch(fr + 144, at<float>(n17), p2->f32_0000, fr);
    p22 = fr + 144;
    x165 = fin(at<float>(p22));
    x166 = fin(at<float>(p22 + 4));
    x167 = fin(at<float>(p22 + 8));
    x168 = at<float>(p22 + 12);
    x169 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x165, x165)), vumul(1.0f, vumul(x166, x166))), vumul(1.0f, vumul(x167, x167))));
    p23 = fr + 144;
    at<float>(p23) = vumul(x165, x169);
    at<float>(p23 + 4) = vumul(x166, x169);
    at<float>(p23 + 8) = vumul(x167, x169);
    at<float>(p23 + 12) = x168;
    p24 = fr + 144;
    x170 = at<float>(p24 + 4);
    x171 = at<float>(p24 + 8);
    x172 = at<float>(p24 + 12);
    p25 = fr + 144;
    at<float>(p25) = vumul(fin(at<float>(p24)), x153);
    at<float>(p25 + 4) = vumul(fin(x170), x153);
    at<float>(p25 + 8) = vumul(fin(x171), x153);
    at<float>(p25 + 12) = x172;
    x173 = p1->f32_0004;
    x174 = p1->f32_0008;
    x175 = p1->f32_000c;
    p26 = fr + 144;
    x176 = at<float>(p26 + 4);
    x177 = at<float>(p26 + 8);
    at<float>(fr + 16) = vuadd(fin(p1->f32_0000), fin(at<float>(p26)));
    at<float>(fr + 20) = vuadd(fin(x173), fin(x176));
    at<float>(fr + 24) = vuadd(fin(x174), fin(x177));
    at<float>(fr + 28) = x175;
    if (p18 != 0)
    {
        n18 = at<int16_t>(p18 + 880);
        n19 = at<int32_t>(p18 + 3640);
        at<int32_t>(fr) = 0;
        n20 = slot::ClipCollisionDirectCallBack(fr + 112, p1, fr + 16, n19 + (n18 << 2), 0, 0, 0, g::a_01341ca8, fr, xd, nd, 0x1340e2cu);
        q4 = at<q128>(fr + 176);
        if (n20 != 0)
            at<q128>(fr + 16) = q4;
        q5 = at<q128>(fr + 16);
        x178 = g::f32_01465604;
        g::q_014655d0 = at<q128>(fr + 96);
        g::q_014655e0 = q5;
        x179 = (float)asint(x178) * 0.049999997f;
        x180 = g::f32_014655f4;
        x181 = g::f32_014655f8;
        x182 = g::f32_014655fc;
        p27 = fr + 16;
        x183 = at<float>(p27 + 4);
        x184 = at<float>(p27 + 8);
        x185 = vusub(1.0f, x179);
        g::f32_014655f0 = vuadd(vumul(fin(g::f32_014655f0), x179), vumul(fin(at<float>(p27)), x185));
        g::f32_014655f4 = vuadd(vumul(fin(x180), x179), vumul(fin(x183), x185));
        g::f32_014655f8 = vuadd(vumul(fin(x181), x179), vumul(fin(x184), x185));
        g::f32_014655fc = x182;
        q6 = g::q_014655f0;
        at<q128>(at<int32_t>(fr + 192)) = q6;
        w1 = q4.hi;
        w2 = q6.hi;
        w3 = q5.hi;
    }
    vu.hset(2, w1);
    vu.hset(3, w2);
    vu.hset(4, w3);
}

// DebugControl (0x1340ee8)
int32_t DebugControl(int32_t n1, int32_t n2, int32_t n3, int32_t n4, float x1, float x2, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x1340f24u);
    if (p1 == 0)
        return p1;
    const int32_t n5 = at<int8_t>(p1 + 336);
    if (n5 != 0)
        return n5;
    if (n4 == 0)
        return slot::CharaCtrlPlayableControl(n1, n2, n3, x2, sp, xd, nd, 0x0u);
    return slot::CharaCtrlAIControl(n1, n2, x1, x2, sp, xd, nd, 0x0u);
}

// DebugGlobalMoveWith2ndController (0x1340fc0)
int32_t DebugGlobalMoveWith2ndController(gptr<S6451> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    const int32_t n2 = DebugGetGlobalDiffWith2ndController(fr, fr);
    const float x1 = fin(g::f32_014657c0) * 3e+01f;
    const float x2 = at<float>(fr + 4);
    const float x3 = at<float>(fr + 8);
    const float x4 = at<float>(fr + 12);
    at<float>(fr) = vumul(fin(at<float>(fr)), x1);
    at<float>(fr + 4) = vumul(fin(x2), x1);
    at<float>(fr + 8) = vumul(fin(x3), x1);
    at<float>(fr + 12) = x4;
    const float x5 = at<float>(n1 + 4);
    const float x6 = at<float>(n1 + 8);
    const float x7 = at<float>(n1 + 12);
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    p1->f32_0000 = vuadd(fin(at<float>(n1)), fin(at<float>(fr)));
    p1->f32_0004 = vuadd(fin(x5), fin(x8));
    p1->f32_0008 = vuadd(fin(x6), fin(x9));
    p1->f32_000c = x7;
    r_f0 = x1;
    return n2;
}

// DebugDispItem (0x1341030)
int32_t DebugDispItem(int32_t n1, uint64_t w1, uint64_t w2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    tick(8);
    iosSetKPrintfColorContext(n1, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    uint32_t nd{};
    float xd{};
    slot::kprintfContext(n1, g::a_01467520, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1341088u);
    tick(8);
    iosSetKPrintfColorContext(n1, 0, 0.25f, 0.75f, 1.0f, 1.0f);
    return slot::kprintfContext(n1, g::a_01467528, w2, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, xd, nd, 0x0u);
}

// DebugDispTargetStatusForce (0x1341180)
int32_t DebugDispTargetStatusForce(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCharacterClass(n1, xd, nd, 0x1341190u);
    return n2;
}

// DebugPrintf3D_InitContext (0x13411a0)
int32_t DebugPrintf3D_InitContext(int32_t n1, int32_t n2, uint32_t sp, float &r_f0)
{
    float x1{};
    const int32_t n3 = iosInitKPrintfContext3D(n1, n2, 0, 1, 0.5f, 0.75f, 1.0f, 1.0f, sp, x1);
    r_f0 = x1;
    return n3;
}

// DebugSetObjectGeometry (0x13411d8)
int32_t DebugSetObjectGeometry(gptr<S1105> p1, int32_t n1, gptr<S1105> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    float x1{};
    uint32_t nd{};
    slot::ForceUnparentLayoutObj(p1, fr, x1, nd, 0x1341200u);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x1, fr);
    tick(8);
    ResetCharacterObj(p1, fr);
    float xd{};
    const uint32_t p3 = slot::GetLayoutClass(p1, fr, xd, nd, 0x1341218u);
    if (p3 == 0)
        return 1966080;
    at<q128>(at<int32_t>(p3 + 308)) = p2->q_0000;
    q128 q1 = p2->q_0000;
    at<q128>(p3 + 64) = q1;
    q128 q2 = g::q_001e0f90;
    at<q128>(p3 + 48) = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    const int32_t n2 = slot::GetCharacterClass(p1, xd, nd, 0x134124cu);
    uint64_t w1{};
    if (n2 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p3, 1e+02f, fr, xd, nd, 0x13412a0u);
        slot::GetClothDynamics(p1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x13412c4u);
        w1 = vu.hget(3);
        slot::UpdateLayoutClassPastSimpleGeometry(p3, fr, xd, nd, 0x13412ccu);
    }
    else
    {
        tick(8);
        UpdateCharacterClassGeometry(n2, fr);
        slot::charrootdyn_getRegularColFinderPosition(n2 + 1216, n2, at<int32_t>(p3 + 316), at<int32_t>(p3 + 308), fr, xd, nd, 0x134127cu);
        tick(8);
        UpdateCharacterClassPastGeometry(n2, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(p1, 1);
        w1 = q2.hi;
    }
    vu.hset(3, w1);
    return SetLayoutClassRootQuaternion(p3, n1, fr + 48);
}

// SetObjectGeo (0x1341320)
float SetObjectGeo(int32_t n1, int32_t n2, gptr<S6452> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, x1, nd, 0x134134cu);
    if (p2 == 0)
        return x1;
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    q128 q1 = p1->q_0000;
    at<q128>(p2 + 64) = q1;
    q128 q2 = g::q_001e0f90;
    at<q128>(p2 + 48) = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x1341380u);
    uint64_t w1{};
    if (n3 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p2, 1e+02f, fr, xd, nd, 0x13413d8u);
        slot::GetClothDynamics(n1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x13413f8u);
        w1 = vu.hget(3);
        slot::UpdateLayoutClassPastSimpleGeometry(p2, fr, xd, nd, 0x1341400u);
    }
    else
    {
        tick(8);
        UpdateCharacterClassGeometry(n3, fr);
        slot::charrootdyn_getRegularColFinderPosition(n3 + 1216, n3, at<int32_t>(p2 + 316), at<int32_t>(p2 + 308), fr, xd, nd, 0x13413a8u);
        tick(8);
        UpdateCharacterClassPastGeometry(n3, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(n1, 1);
        w1 = q2.hi;
    }
    vu.hset(3, w1);
    SetLayoutClassRootQuaternion(p2, n2, fr + 48);
    return 0.0f;
}

// SetObjectGeoAndUnparent (0x1341448)
void SetObjectGeoAndUnparent(int32_t n1, int32_t n2, gptr<S1105> p1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    slot::ForceUnparentLayoutObj(n1, fr, xd, nd, 0x1341470u);
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1341478u);
    if (p2 == 0)
        return;
    at<q128>(at<int32_t>(p2 + 308)) = p1->q_0000;
    q128 q1 = p1->q_0000;
    at<q128>(p2 + 64) = q1;
    q128 q2 = g::q_001e0f90;
    at<q128>(p2 + 48) = q2;
    vu.hset(2, q1.hi);
    vu.hset(3, q2.hi);
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x13414acu);
    uint64_t w1{};
    if (n3 == 0)
    {
        slot::UpdateLayoutClassSimpleGeometry(p2, 1e+02f, fr, xd, nd, 0x1341500u);
        slot::GetClothDynamics(n1, 1, 0, 0.01f, 1e+02f, fr, xd, nd, 0x1341524u);
        w1 = vu.hget(3);
        slot::UpdateLayoutClassPastSimpleGeometry(p2, fr, xd, nd, 0x134152cu);
    }
    else
    {
        tick(8);
        UpdateCharacterClassGeometry(n3, fr);
        slot::charrootdyn_getRegularColFinderPosition(n3 + 1216, n3, at<int32_t>(p2 + 316), at<int32_t>(p2 + 308), fr, xd, nd, 0x13414dcu);
        tick(8);
        UpdateCharacterClassPastGeometry(n3, fr);
        tick(8);
        SetCharacterObjDemoCutFinishFlag(n1, 1);
        w1 = q2.hi;
    }
    vu.hset(3, w1);
    SetLayoutClassRootQuaternion(p2, n2, fr + 48);
}

// DebugIsPlayer (0x1341570)
int32_t DebugIsPlayer(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1341580u);
    if (p1 == 0)
        return 0;
    const int32_t n3 = lib::strcmp(at<int32_t>(p1 + 304), g::a_01467530);
    if (n3 != 0)
        return 0;
    return 1;
}

// DebugFindPlayer (0x13415b8)
int32_t DebugFindPlayer(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    int32_t n8 = slot::isysGroupForFirst(n1, 0, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x13415e4u);
    int32_t n9 = 0;
    int32_t n10{};
    for (;;)
    {
        tick(32);
        if (n8 == 0)
        {
            n10 = 0;
            break;
        }
        n9 = at<int32_t>(n8);
        tick(8);
        const int32_t n11 = GAMEUTIL_is_player_obj(n9);
        if (n11 == 1)
        {
            n10 = n9;
            break;
        }
        const int32_t n12 = slot::isysGroupForNext(n8, xd, nd, 0x13415f8u);
        n8 = n12;
    }
    if (n9 == 0)
        return n10;
    int32_t n16{}, n13{}, n17{}, n18{}, n14{}, n15{};
    slot::isysGroupForExit(n9, 0, n13, n14, n15, n16, n17, n18, fr, xd, nd, 0x1341630u);
    return n10;
}

// forceMemoryAlloc (0x1341660)
int32_t forceMemoryAlloc(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    int32_t n7 = g::i32_014653f0;
    uint32_t nd{};
    float xd{};
    int32_t n9{};
    if (n7 == 0)
    {
        const int32_t n8 = g::i32_014653f4;
        if (n8 == 0)
            return 21364736;
        n9 = slot::iosFree(n8, n7, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x13416dcu);
        g::i32_014653f4 = 0;
        return n9;
    }
    const int32_t n10 = g::i32_014653f4;
    if (n10 != 0)
    {
        slot::iosFree(n10, n7, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x134169cu);
        g::i32_014653f4 = 0;
        n7 = g::i32_014653f0;
    }
    n9 = slot::iosMallocAlign(g::a_001e0c88, n7 << 10, 4, n2, n3, n4, n5, n6, fr, xd, nd, 0x13416b8u);
    at<int32_t>(g::a_014653f4) = n9;
    return n9;
}

// ResetObject (0x1341728)
void ResetObject(gptr<S1105> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::ForceUnparentLayoutObj(p1, fr, x1, nd, 0x134173cu);
    tick(8);
    CallLayoutObjDebugResetFunc(p1, x1, fr);
    ResetCharacterObj(p1, sp);
}

// gamecore_sub_013417B8 (0x13417b8)
int32_t gamecore_sub_013417B8(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetCollisionDBAttributeAdr(n1, fr, xd, nd, 0x13417c8u);
    const uint64_t w1 = at<uint64_t>(n2) & 0xf80000000ull;
    if (w1 == 0x300000000ull || w1 == 0x500000000ull)
        return 1;
    return 0;
}

// dispgpinfo (0x1341808)
int32_t dispgpinfo(uint64_t w1, int32_t n1, float x1, float x2, float x3, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 160;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1, fr, xd, nd, 0x1341848u);
    tick(8);
    const int32_t n2 = iosInitKPrintfContext3D(fr + 16, fr, 0, 1, x1, x2, x3, 1.0f, fr, xd);
    if (n2 != 0)
        slot::kprintfContextCentering(fr + 16, g::a_01467528, w1, sx64(0), sx64(0), sx64(0), sx64(0), sx64(0), 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, nd, 0x1341894u);
    tick(8);
    glColor4f(x1, x2, x3, 1.0f, xd);
    slot::GetGeometryPointerPosition(fr + 80, n1, fr, xd, nd, 0x13418b4u);
    slot::dyn(linkjal<0x13418c8u>(), fr + 80, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.099999994f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x13418d0u);
    float x4{};
    const int32_t n3 = slot::dyn(linkjal<0x13418e0u>(), fr + 80, 1, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), 0.03f, slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, x4, 0x13418e8u);
    r_f0 = x4;
    return n3;
}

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
        return createScriptObj(g::a_0133ec80, n5 * 48 + g::a_01465470, g::a_001e0c88, 4096, 0, 1, 0, 0, fr + 16, xd);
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
    const int32_t n10 = slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr + 32, x2, nd, 0x0u);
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
    float xd{};
    gcCreateScriptObj(g::a_0133f998, 0, g::a_001e0c88, 8192, 0, 8, fr, xd);
    tick(8);
    gcCreateScriptObj(g::a_01341e80, 0, g::a_001e0c88, 4096, 0, 8, fr, xd);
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
void DebugGetCameraWithPursue2(gptr<S6446> p1, int32_t n1, int32_t n2, int32_t n3, gptr<S6450> p2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    const int32_t n4 = slot::GetCharacterClass(n2, xd, nd, 0x1341d9cu);
    uint64_t w1{};
    if (n4 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1341e38u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 308));
        at<q128>(n1) = q1;
        p1->q_0000 = q1;
        p1->f32_0008 = fin(p1->f32_0008) + 5.0f;
        w1 = q1.hi;
        vu.hset(2, w1);
        return;
    }
    const uint64_t w2 = slot::iosGetTCountExtension(xd, nd, 0x1341dacu);
    tick(8);
    gamecore_sub_013402E0(p1, n1, n2, n3, p2, fr);
    w1 = vu.hget(2);
    const int32_t n5 = g::i32_01465608;
    g::i32_01465608 = n5 + 1;
    if (n5 >= 11)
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
int32_t GAMEUTIL_get_boss_interest_position(gptr<S2687> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 240;
    uint32_t nd{}, p2{};
    float xd{};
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
        slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1341f48u);
    n11 = slot::isysGroupForFirst(g::a_01465900, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1341f58u);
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
        slot::isysGroupForExit(n12, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1341f78u);
        w1 = vu.hget(3);
    }
    tick(8);
    n14 = nico_playerIsActingSightOn(n13, fr);
    if (n14 == 1)
    {
        tick(8);
        n15 = gamecore_sub_013446C8(p1, 0, 0, 0, 0, 0, 0, fr);
        w1 = vu.hget(3);
        if (n15 == n14)
        {
            vu.hset(3, w1);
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
                    n15 = GAMEUTIL_get_node_posi_by_id(p1, n10, n19, fr);
                    w1 = vu.hget(3);
                    if (n15 == n17)
                    {
                        vu.hset(3, w1);
                        return n15;
                    }
                }
                else
                {
                    tick(8);
                    n20 = get_interest_type_camera_lws_animation_data(fr, n18, n10, fr);
                    w1 = vu.hget(3);
                    if (n20 == n17)
                    {
                        tick(8);
                        n21 = GAMEUTIL_get_node_quaternion_posi_by_id(fr + 144, fr + 160, n10, at<int32_t>(fr + 84), fr);
                        w1 = vu.hget(3);
                        if (n21 == n17)
                        {
                            tick(8);
                            GetOffsetPositionQuaternion(p1, fr + 160, fr + 112, fr + 144, fr);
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
                p1->f32_0004 = fin(p1->f32_0004) + 1.4e+02f;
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
    return n15;
}

// GAMEUTIL_doit_look_at_vs_offset_vec (0x13420e8)
float GAMEUTIL_doit_look_at_vs_offset_vec(gptr<S6470> p1, gptr<S1839> p2, int32_t n1, gptr<S1839> p3, gptr<S1840> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 160;
    float x2{}, xd{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{};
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
        x4 = fin(vu.get(31));
        if (n4 != n2)
        {
            n3 = p1->i32_0018;
            x3 = 0.0f;
        }
        else
        {
            x5 = fin(p1->f32_0000);
            x6 = at<float>(fr);
            x7 = at<float>(fr + 16);
            x8 = vuadd(0.0f, 1.0f);
            x9 = vumul(fin(at<float>(fr + 4)), fin(at<float>(fr + 20)));
            x10 = vumul(fin(at<float>(fr + 8)), fin(at<float>(fr + 24)));
            w1 = (uint64_t)(uint32_t)asint(x10) | sx64(asint(at<float>(fr + 28))) << 32;
            vu.hset(2, w1);
            slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x6), fin(x7))), vumul(x8, x9)), vumul(x8, x10))) | 0)), fr, x3, nd, 0x13421c4u);
            x11 = fin(x3);
            x12 = fin(p1->f32_0040);
            if (x11 > x12)
            {
                x13 = fin(p1->f32_0044);
                if (x13 > x11)
                    x2 = GAMEUTIL_get_interp_value(p1->f32_004c, p1->f32_0048, fdiv(x11 - x12, x13 - x12));
                else
                    x2 = p1->f32_004c;
            }
            else
                x2 = p1->f32_0048;
            if (x11 <= fin(p1->f32_0050))
                x14 = p1->f32_003c;
            else
            {
                if (x5 != 0.0f)
                {
                    if (x5 < 0.0f)
                        x2 = -x2;
                    p1->i32_0014 = 0;
                    goto L_13422d8;
                }
                x14 = p1->f32_003c;
            }
            p5 = fr;
            x15 = fin(at<float>(p5));
            x16 = fin(at<float>(p5 + 4));
            x17 = fin(at<float>(p5 + 8));
            p6 = fr + 16;
            x18 = fin(at<float>(p6));
            x19 = fin(at<float>(p6 + 4));
            x20 = fin(at<float>(p6 + 8));
            at<float>(fr + 32) = vusub(vumul(x16, x20), vumul(x19, x17));
            at<float>(fr + 36) = vusub(vumul(x17, x18), vumul(x20, x15));
            at<float>(fr + 40) = vusub(vumul(x15, x19), vumul(x18, x16));
            at<float>(fr + 44) = vusub(x4, x4);
            x21 = vuadd(0.0f, 1.0f);
            x22 = vumul(fin(at<float>(fr + 36)), fin(p4->f32_0004));
            x23 = vumul(fin(at<float>(fr + 40)), fin(p4->f32_0008));
            w1 = (uint64_t)(uint32_t)asint(x23) | sx64(asint(p4->f32_000c)) << 32;
            if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(p4->f32_0000))), vumul(x21, x22)), vumul(x21, x23))) | 0))) < 0.0f)
                x2 = -x2;
            if (x5 * fin(x2) < 0.0f)
            {
                if (x11 >= fin(x14))
                {
                    p1->i32_0014 = 1;
                    goto L_13422d8;
                }
                x2 = p1->f32_0048;
                if (x5 < 0.0f)
                    x2 = -x2;
            }
            p1->i32_0014 = 1;
L_13422d8:;
            n3 = p1->i32_0018;
        }
    }
    x24 = fin(x2);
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
    x25 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 28);
    if (0.0f >= fin(x25) || n1 == 0)
        p1->f32_000c = 1.0f;
    else
    {
        GAMEUTIL_get_local_directionZ(fr + 32, n1, fr);
        x26 = vuadd(0.0f, 1.0f);
        x27 = vumul(fin(at<float>(fr + 36)), fin(p4->f32_0004));
        x28 = vumul(fin(at<float>(fr + 40)), fin(p4->f32_0008));
        w1 = (uint64_t)(uint32_t)asint(x28) | sx64(asint(p4->f32_000c)) << 32;
        x29 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(p4->f32_0000))), vumul(x26, x27)), vumul(x26, x28))) | 0)));
        x30 = p4->f32_0004;
        x31 = p4->f32_0008;
        x32 = p4->f32_000c;
        at<float>(fr + 48) = vumul(fin(p4->f32_0000), x29);
        at<float>(fr + 52) = vumul(fin(x30), x29);
        at<float>(fr + 56) = vumul(fin(x31), x29);
        at<float>(fr + 60) = x32;
        x33 = at<float>(fr + 36);
        x34 = at<float>(fr + 40);
        x35 = at<float>(fr + 44);
        x36 = at<float>(fr + 52);
        x37 = at<float>(fr + 56);
        at<float>(fr + 32) = vusub(fin(at<float>(fr + 32)), fin(at<float>(fr + 48)));
        at<float>(fr + 36) = vusub(fin(x33), fin(x36));
        at<float>(fr + 40) = vusub(fin(x34), fin(x37));
        at<float>(fr + 44) = x35;
        vu.hset(2, w1);
        n5 = GAMEUTIL_check_and_get_normalize_vector(fr + 32, 0, fr + 32, xd);
        if (n5 != 1)
        {
            x38 = p1->f32_0000;
            goto L_13424a8;
        }
        p7 = fr;
        x39 = vuadd(0.0f, 1.0f);
        x40 = vumul(fin(at<float>(fr + 36)), fin(at<float>(p7 + 4)));
        if (fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(p7)))), vumul(x39, x40)), vumul(x39, vumul(fin(at<float>(fr + 40)), fin(at<float>(p7 + 8)))))) | 0))) >= 0.0f)
        {
            p8 = fr;
            x41 = vuadd(0.0f, 1.0f);
            x42 = vumul(fin(at<float>(fr + 36)), fin(at<float>(p8 + 4)));
            x43 = vumul(fin(at<float>(fr + 40)), fin(at<float>(p8 + 8)));
            w1 = (uint64_t)(uint32_t)asint(x43) | sx64(asint(at<float>(p8 + 12))) << 32;
            x44 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(p8)))), vumul(x41, x42)), vumul(x41, x43))) | 0));
        }
        else
        {
            p9 = fr;
            x45 = vuadd(0.0f, 1.0f);
            x46 = vumul(fin(at<float>(fr + 36)), fin(at<float>(p9 + 4)));
            x47 = vumul(fin(at<float>(fr + 40)), fin(at<float>(p9 + 8)));
            w1 = (uint64_t)(uint32_t)asint(x47) | sx64(asint(at<float>(p9 + 12))) << 32;
            x44 = -asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(at<float>(fr + 32)), fin(at<float>(p9)))), vumul(x45, x46)), vumul(x45, x47))) | 0));
        }
        vu.hset(2, w1);
        slot::iosGetACosfExact(x44, fr, x48, nd, 0x134242cu);
        x49 = fdiv(1.5707963f - fin(x48), 1.5707963f);
        p1->f32_000c = x49;
        x50 = GAMEUTIL_get_dist_ratio(x49, 0.099999994f, 0.79999995f);
        p1->f32_000c = x50;
        x51 = GAMEUTIL_get_interp_ratio_interp_ratio_cntrl((uint32_t)p1 + 28);
        x52 = GAMEUTIL_get_interp_value(p1->f32_000c, 1.0f, x51);
        p1->f32_000c = x52;
    }
    x38 = p1->f32_0000;
L_13424a8:;
    x53 = fin(x38);
    if (x53 == x24)
        n6 = 0;
    else
        n6 = x53 * x24 <= 0.0f ? 1 : 0;
    if (n6 == 0)
        p1->i32_0010 = 0;
    else
        p1->i32_0010 = 1;
    x54 = at<float>(fr + 64);
    p1->f32_0008 = x3;
    p1->f32_0000 = x2;
    p1->f32_0004 = x54;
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
        x10 = fin(x8) + fin(x1);
        p1->f32_006c = x10;
        if (fin(x9) <= x10)
            p1->i32_0008 = 0;
        p1->i32_0050 = 0;
    }
    else
    {
        if (p1->i32_0008 == 0)
            w3 = p2->u64_0010;
        else
        {
            x11 = fin(p1->f32_0070);
            if (x11 <= 0.0f)
                w3 = p2->u64_0010;
            else
            {
                x2 = p1->f32_0034;
                x3 = p1->f32_0038;
                x4 = p1->f32_003c;
                x12 = vusub(fin(p1->f32_0030), fin(p2->f32_0030));
                x13 = vusub(fin(x2), fin(p2->f32_0034));
                x14 = vusub(fin(x3), fin(p2->f32_0038));
                x5 = vusub(fin(x4), fin(p2->f32_003c));
                x15 = vumul(x13, x13);
                x16 = vumul(x14, x14);
                w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(x5)) << 32;
                x17 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x12, x12), x15), x16)) | 0));
                p1->f32_0064 = x17;
                if (x11 * x11 > fin(x17))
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
float convert_from_slide_bar_value_to_ratio(int32_t n1, float x1, float x2)
{
    if (n1 == 8)
        return 1.0f;
    if (n1 >= 8)
    {
        const float x3 = GAMEUTIL_get_dist_ratio((float)n1, 8.0f, 15.0f);
        return GAMEUTIL_get_interp_value(x2, 1.0f, x3);
    }
    const float x4 = GAMEUTIL_get_dist_ratio((float)n1, 0.0f, 8.0f);
    return GAMEUTIL_get_interp_value(1.0f, x1, x4);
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
    slot::isysGroupForExit(n9, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1342db8u);
    r_f0 = x1;
    return n10;
}

// GAMEUTIL_get_camera_target_look_at_position (0x1342dd0)
void GAMEUTIL_get_camera_target_look_at_position(int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetScriptCharacterClass(n2, xd, nd, 0x1342df0u);
    if (p1 == 0)
    {
        const uint32_t p2 = slot::GetLayoutClass(n2, fr, xd, nd, 0x1342e20u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        at<q128>(n1) = q1;
        vu.hset(2, q1.hi);
        return;
    }
    GAMEUTIL_get_node_posi_by_id(n1, n2, at<int32_t>(p1 + 4592), sp);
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
            return 0.29999998f * 0.29999998f;
        x1 = 1.0f;
    }
    return x1 * x1;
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
    float x1{};
    const int32_t n2 = slot::get_camera_position(n1, x1, nd, 0x13433dcu);
    GetStageCenter(fr, n2, x1, fr);
    const float x2 = p2->f32_0004;
    const float x3 = p2->f32_0008;
    const float x4 = p2->f32_000c;
    const float x5 = at<float>(fr + 4);
    const float x6 = at<float>(fr + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(fr)));
    p1->f32_0004 = vuadd(fin(x2), fin(x5));
    p1->f32_0008 = vuadd(fin(x3), fin(x6));
    p1->f32_000c = x4;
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
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1343450u);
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
    float xd{};
    int32_t n2{}, n3{};
    q128 q1{};
    uint64_t w1{};
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x13435a0u);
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
    GetMotionNodePos(p1, n1, 65536, 0, fr);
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
    float xd{}, x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n3{}, n4{};
    if (n1 != 0)
    {
        p2 = slot::GetCharacterClass(n1, xd, nd, 0x134363cu);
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
                n4 = GAMEUTIL_get_node_quaternion_posi_by_id(fr, fr + 16, n1, at<int32_t>(at<int32_t>(linked<0x1343684u, 0x134368cu>()) + 8), fr);
                if (n4 == n3)
                {
                    p4 = fr;
                    x1 = fin(at<float>(p4));
                    x2 = fin(at<float>(p4 + 4));
                    x3 = fin(at<float>(p4 + 8));
                    x4 = fin(at<float>(p4 + 12));
                    x5 = vumul(x1, x4);
                    x6 = vuadd(1.0f, 1.0f);
                    p1->f32_0000 = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x6);
                    p1->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), vumul(x3, x3)), x6), 1.0f);
                    p1->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x5), x6);
                    p1->f32_000c = vusub(1.0f, 1.0f);
                    vu.set(31, x5);
                    return n4;
                }
            }
        }
    }
    GAMEUTIL_get_local_directionZ(p1, n1, fr);
    x5 = vu.get(31);
    n4 = 0;
    vu.set(31, x5);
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
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1343758u);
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
int32_t GAMEUTIL_get_boss_obj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x1{};
    const int32_t n7 = slot::isysGroupForFirst(g::a_01465908, 0, n1, n2, n3, n4, n5, n6, fr, x1, nd, 0x13439d0u);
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
    slot::isysGroupForExit(n8, 0, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x13439f0u);
    r_f0 = x1;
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
    const float x3 = fin(x1);
    const float x4 = x3 >= 0.0f ? x1 : -x1;
    const float x5 = fin(x4);
    const float x6 = fin(p1->f32_000c);
    float x7 = p1->f32_0014;
    if (x5 < x6)
    {
        const float x8 = p1->f32_0018;
        const float x9 = p1->f32_0010;
        x7 = GAMEUTIL_get_interp_value_ratio_pow(x7, x8, fdiv(x5, x6), x9, fr);
    }
    const float x10 = GAMEUTIL_get_new_velocity(p1->f32_0000, p1->f32_0004, p1->f32_0008, x7, x2);
    const float x11 = fin(x10) * fin(x2);
    p1->f32_0000 = x10;
    if (x5 > x11)
    {
        if (0.0f > x3)
            return -x11;
        return x11;
    }
    const float x12 = GAMEUTIL_get_velocity_by_diff_move(1, x10, 0.0f, x4, x2);
    p1->f32_0000 = x12;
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
    const float x1 = fin(p1->f32_0000);
    const int32_t n1 = x1 == 0.0f || x1 * 0.0f > 0.0f ? 0 : 1;
    if (n1 == 0)
        p1->i32_0010 = 0;
    else
        p1->i32_0010 = 1;
    p1->i32_0000 = 0;
    p1->f32_000c = 1.0f;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->i32_0014 = 0;
    GAMEUTIL_reset_interp_ratio_cntrl((uint32_t)p1 + 28);
    uint32_t nd{};
    float xd{};
    slot::GAMEUTIL_set_param_interp_ratio_cntrl((uint32_t)p1 + 28, 0.0f, 1.0f, fr + 32, xd, nd, 0x0u);
}

}

#ifndef NB_UNITTEST // the function table's entries
void DebugSnapShot_0x133e8a8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133e8a8u); e.si(2, nb::DebugSnapShot(e.i(29))); }
void gamecore_sub_0133EC80_0x133ec80(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133ec80u); float r1; e.si(2, nb::gamecore_sub_0133EC80(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133EDA8_0x133eda8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133eda8u); float r1; e.si(2, nb::gamecore_sub_0133EDA8(e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133EF68_0x133ef68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133ef68u); e.sf(0, nb::gamecore_sub_0133EF68(e.i(4), e.i(5), e.i(29))); }
void gamecore_sub_0133F0E0_0x133f0e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133f0e0u); e.sf(0, nb::gamecore_sub_0133F0E0(e.i(29))); }
void DebugSetHorsePositionWithTargetOfs_0x133f800(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133f800u); float r1; e.si(2, nb::DebugSetHorsePositionWithTargetOfs(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_0133F998_0x133f998(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x133f998u); nb::gamecore_sub_0133F998(e.i(29)); }
void gamecore_sub_013402E0_0x13402e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13402e0u); nb::gamecore_sub_013402E0(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::DebugControl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1340ee8u); e.si(2, nb::DebugControl(e.i(4), e.i(5), e.i(6), e.i(7), e.f(13), e.f(14), e.i(29))); }
void DebugControl_0x1340ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugControl(m, c, r); }
void DebugGlobalMoveWith2ndController_0x1340fc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1340fc0u); float r1; e.si(2, nb::DebugGlobalMoveWith2ndController(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void DebugDispItem_0x1341030(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341030u); e.si(2, nb::DebugDispItem(e.i(4), e.l(5), e.l(6), e.i(29))); }
void a7ad::DebugDispTargetStatusForce(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341180u); e.si(2, nb::DebugDispTargetStatusForce(e.i(5))); }
void DebugDispTargetStatusForce_0x1341180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugDispTargetStatusForce(m, c, r); }
void DebugPrintf3D_InitContext_0x13411a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13411a0u); float r1; e.si(2, nb::DebugPrintf3D_InitContext(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::DebugSetObjectGeometry(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13411d8u); e.si(2, nb::DebugSetObjectGeometry(e.i(4), e.i(5), e.i(6), e.i(29))); }
void DebugSetObjectGeometry_0x13411d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugSetObjectGeometry(m, c, r); }
void a6ad::DebugGetMutekiMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341310u); e.si(2, nb::DebugGetMutekiMode()); }
void DebugGetMutekiMode_0x1341310(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugGetMutekiMode(m, c, r); }
void lift_d1::SetObjectGeo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341320u); e.sf(0, nb::SetObjectGeo(e.i(4), e.i(5), e.i(6), e.i(29))); }
void SetObjectGeo_0x1341320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetObjectGeo(m, c, r); }
void lift_d1::SetObjectGeoAndUnparent(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341448u); nb::SetObjectGeoAndUnparent(e.i(4), e.i(5), e.i(6), e.i(29)); }
void SetObjectGeoAndUnparent_0x1341448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetObjectGeoAndUnparent(m, c, r); }
void a7ad::DebugIsPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341570u); e.si(2, nb::DebugIsPlayer(e.i(4), e.i(29))); }
void DebugIsPlayer_0x1341570(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::DebugIsPlayer(m, c, r); }
void lift_d1::DebugFindPlayer(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13415b8u); e.si(2, nb::DebugFindPlayer(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void DebugFindPlayer_0x13415b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::DebugFindPlayer(m, c, r); }
void a6ad::getForceMemoryAllocSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341650u); e.si(2, nb::getForceMemoryAllocSize()); }
void getForceMemoryAllocSize_0x1341650(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getForceMemoryAllocSize(m, c, r); }
void forceMemoryAlloc_0x1341660(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341660u); e.si(2, nb::forceMemoryAlloc(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void a6ad::getStatusMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13416f8u); e.si(2, nb::getStatusMode()); }
void getStatusMode_0x13416f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getStatusMode(m, c, r); }
void a6ad::getDispCollisionPerfFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341708u); e.si(2, nb::getDispCollisionPerfFlag()); }
void getDispCollisionPerfFlag_0x1341708(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDispCollisionPerfFlag(m, c, r); }
void a6ad::getPrintfPerfWarning(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341718u); e.si(2, nb::getPrintfPerfWarning()); }
void getPrintfPerfWarning_0x1341718(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPrintfPerfWarning(m, c, r); }
void lift_d1::ResetObject(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341728u); nb::ResetObject(e.i(4), e.i(29)); }
void ResetObject_0x1341728(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ResetObject(m, c, r); }
void a6ad::is_disp_debug_object_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341758u); e.si(2, nb::is_disp_debug_object_info()); }
void is_disp_debug_object_info_0x1341758(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::is_disp_debug_object_info(m, c, r); }
void a6ad::getCollisionDispMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341768u); e.si(2, nb::getCollisionDispMode()); }
void getCollisionDispMode_0x1341768(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDispMode(m, c, r); }
void a6ad::getGetMutekiMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341778u); e.si(2, nb::getGetMutekiMode()); }
void getGetMutekiMode_0x1341778(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGetMutekiMode(m, c, r); }
void a6ad::getPlayerPowerDisp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341788u); e.si(2, nb::getPlayerPowerDisp()); }
void getPlayerPowerDisp_0x1341788(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerPowerDisp(m, c, r); }
void a6ad::getPlayerPowerMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341798u); e.si(2, nb::getPlayerPowerMax()); }
void getPlayerPowerMax_0x1341798(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getPlayerPowerMax(m, c, r); }
void a6ad::getGripCalcCancelMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13417a8u); e.si(2, nb::getGripCalcCancelMode()); }
void getGripCalcCancelMode_0x13417a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGripCalcCancelMode(m, c, r); }
void a7ad::gamecore_sub_013417B8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13417b8u); e.si(2, nb::gamecore_sub_013417B8(e.i(4), e.i(29))); }
void gamecore_sub_013417B8_0x13417b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_013417B8(m, c, r); }
void dispgpinfo_0x1341808(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341808u); float r1; e.si(2, nb::dispgpinfo(e.l(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29), r1)); e.sf(0, r1); }
void a6ad::getSnapShotSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341910u); e.si(2, nb::getSnapShotSize()); }
void getSnapShotSize_0x1341910(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotSize(m, c, r); }
void lift_d1::getSnapShotFormat(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341920u); e.si(2, nb::getSnapShotFormat()); }
void getSnapShotFormat_0x1341920(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getSnapShotFormat(m, c, r); }
void a6ad::getSnapShotNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341930u); e.si(2, nb::getSnapShotNum()); }
void getSnapShotNum_0x1341930(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotNum(m, c, r); }
void a6ad::getSnapShotRotation(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341940u); e.si(2, nb::getSnapShotRotation()); }
void getSnapShotRotation_0x1341940(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotRotation(m, c, r); }
void a6ad::getSnapShotAspect(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341950u); e.si(2, nb::getSnapShotAspect()); }
void getSnapShotAspect_0x1341950(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getSnapShotAspect(m, c, r); }
void a6ad::getDebugSnapShotSizeX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341960u); e.si(2, nb::getDebugSnapShotSizeX()); }
void getDebugSnapShotSizeX_0x1341960(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDebugSnapShotSizeX(m, c, r); }
void DebugDispMotionTurnRequest_0x1341970(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341970u); e.si(2, nb::DebugDispMotionTurnRequest(e.i(4), e.i(29))); }
void a6ad::getFreezeBossFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341a48u); e.si(2, nb::getFreezeBossFlag()); }
void getFreezeBossFlag_0x1341a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getFreezeBossFlag(m, c, r); }
void setFreezeBossFlag_0x1341a58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341a58u); float r1; e.si(2, nb::setFreezeBossFlag(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void gamecore_sub_01341AF8_0x1341af8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341af8u); nb::gamecore_sub_01341AF8(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void camdebug_for_new_camera_0x1341b68(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341b68u); float r1; e.sl(2, nb::camdebug_for_new_camera(e.i(29), r1)); e.sf(0, r1); }
void camdebug_for_monitortest_0x1341ba8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ba8u); e.si(2, nb::camdebug_for_monitortest(e.i(29))); }
void a6ad::getDispGpsMarker(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c08u); e.si(2, nb::getDispGpsMarker()); }
void getDispGpsMarker_0x1341c08(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getDispGpsMarker(m, c, r); }
void a6ad::getGpsGridWidth(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c18u); e.si(2, nb::getGpsGridWidth()); }
void getGpsGridWidth_0x1341c18(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getGpsGridWidth(m, c, r); }
void createDebugSubThreads_0x1341c28(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341c28u); e.si(2, nb::createDebugSubThreads(e.i(29))); }
void a7ad::gamecore_sub_01341CA8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ca8u); e.si(2, nb::gamecore_sub_01341CA8(e.i(4), e.i(29))); }
void gamecore_sub_01341CA8_0x1341ca8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::gamecore_sub_01341CA8(m, c, r); }
void DebugGetCameraWithPursue2_0x1341d60(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341d60u); nb::DebugGetCameraWithPursue2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::GAMEUTIL_get_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1341ee8u); e.si(2, nb::GAMEUTIL_get_boss_interest_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GAMEUTIL_get_boss_interest_position_0x1341ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_boss_interest_position(m, c, r); }
void lift_d1::GAMEUTIL_doit_look_at_vs_offset_vec(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13420e8u); e.sf(0, nb::GAMEUTIL_doit_look_at_vs_offset_vec(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.f(13), e.i(29))); }
void GAMEUTIL_doit_look_at_vs_offset_vec_0x13420e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_look_at_vs_offset_vec(m, c, r); }
void lift_d1::GAMEUTIL_set_col_plane_info(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342528u); nb::GAMEUTIL_set_col_plane_info(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_set_col_plane_info_0x1342528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_col_plane_info(m, c, r); }
void GAMEUTIL_disp_col_plane_info_debug_0x1342688(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342688u); e.sf(0, nb::GAMEUTIL_disp_col_plane_info_debug(e.i(4), e.f(12), e.f(13), e.f(14), e.i(29))); }
void lift_d1::GAMEUTIL_doit_col_plane_info_filter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342868u); nb::GAMEUTIL_doit_col_plane_info_filter(e.i(4), e.i(5), e.f(12)); }
void GAMEUTIL_doit_col_plane_info_filter_0x1342868(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_col_plane_info_filter(m, c, r); }
void a6ad::convert_from_button_value_to_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a40u); e.si(2, nb::convert_from_button_value_to_bool(e.i(4))); }
void convert_from_button_value_to_bool_0x1342a40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::convert_from_button_value_to_bool(m, c, r); }
void a6ad::convert_from_slide_bar_value_to_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342a48u); e.sf(0, nb::convert_from_slide_bar_value_to_ratio(e.i(4), e.f(12), e.f(13))); }
void convert_from_slide_bar_value_to_ratio_0x1342a48(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::convert_from_slide_bar_value_to_ratio(m, c, r); }
void a6ad::GAMEUTIL_set_sight_on_reverse_cntrlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b20u); e.si(2, nb::GAMEUTIL_set_sight_on_reverse_cntrlLR(e.i(4))); }
void GAMEUTIL_set_sight_on_reverse_cntrlLR_0x1342b20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_sight_on_reverse_cntrlLR(m, c, r); }
void a6ad::GAMEUTIL_get_sight_on_reverse_cntrlLR_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b30u); e.si(2, nb::GAMEUTIL_get_sight_on_reverse_cntrlLR_int()); }
void GAMEUTIL_get_sight_on_reverse_cntrlLR_int_0x1342b30(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_sight_on_reverse_cntrlLR_int(m, c, r); }
void lift_d1::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b40u); e.si(2, nb::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool()); }
void GAMEUTIL_get_sight_on_reverse_cntrlLR_bool_0x1342b40(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_sight_on_reverse_cntrlLR_bool(m, c, r); }
void a6ad::GAMEUTIL_set_sight_on_reverse_cntrlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b50u); e.si(2, nb::GAMEUTIL_set_sight_on_reverse_cntrlUD(e.i(4))); }
void GAMEUTIL_set_sight_on_reverse_cntrlUD_0x1342b50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_sight_on_reverse_cntrlUD(m, c, r); }
void a6ad::GAMEUTIL_get_sight_on_reverse_cntrlUD_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b60u); e.si(2, nb::GAMEUTIL_get_sight_on_reverse_cntrlUD_int()); }
void GAMEUTIL_get_sight_on_reverse_cntrlUD_int_0x1342b60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_sight_on_reverse_cntrlUD_int(m, c, r); }
void lift_d1::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b70u); e.si(2, nb::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool()); }
void GAMEUTIL_get_sight_on_reverse_cntrlUD_bool_0x1342b70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_sight_on_reverse_cntrlUD_bool(m, c, r); }
void a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b80u); e.si(2, nb::GAMEUTIL_set_sight_on_angle_vel_ratio(e.i(4))); }
void GAMEUTIL_set_sight_on_angle_vel_ratio_0x1342b80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_sight_on_angle_vel_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342b90u); e.si(2, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_int()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_int_0x1342b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_sight_on_angle_vel_ratio_int(m, c, r); }
void lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ba0u); e.sf(0, nb::GAMEUTIL_get_sight_on_angle_vel_ratio_float()); }
void GAMEUTIL_get_sight_on_angle_vel_ratio_float_0x1342ba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_sight_on_angle_vel_ratio_float(m, c, r); }
void a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c50u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR_0x1342c50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlLR(m, c, r); }
void a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c60u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int_0x1342c60(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_int(m, c, r); }
void lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c70u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool_0x1342c70(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlLR_bool(m, c, r); }
void a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c80u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD_0x1342c80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_game_camera_free_mode_reverse_cntrlUD(m, c, r); }
void a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342c90u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int_0x1342c90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_int(m, c, r); }
void lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ca0u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool()); }
void GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool_0x1342ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_game_camera_free_mode_reverse_cntrlUD_bool(m, c, r); }
void a6ad::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cb0u); e.si(2, nb::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(e.i(4))); }
void GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio_0x1342cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_game_camera_free_mode_angle_vel_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cc0u); e.si(2, nb::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int()); }
void GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int_0x1342cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_int(m, c, r); }
void lift_d1::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342cd0u); e.sf(0, nb::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float()); }
void GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float_0x1342cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_game_camera_free_mode_angle_vel_ratio_float(m, c, r); }
void lift_d1::GAMEUTIL_get_first_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342d80u); float r1; e.si(2, nb::GAMEUTIL_get_first_obj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_first_obj_0x1342d80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_first_obj(m, c, r); }
void lift_d1::GAMEUTIL_get_camera_target_look_at_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342dd0u); nb::GAMEUTIL_get_camera_target_look_at_position(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_camera_target_look_at_position_0x1342dd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_camera_target_look_at_position(m, c, r); }
void a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342e40u); e.si(2, nb::GAMEUTIL_get_obj_from_stagelayout_sheet(e.i(4))); }
void GAMEUTIL_get_obj_from_stagelayout_sheet_0x1342e40(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_obj_from_stagelayout_sheet(m, c, r); }
void lift_d1::GAMEUTIL_get_object_scale(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ea0u); nb::GAMEUTIL_get_object_scale(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_object_scale_0x1342ea0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_scale(m, c, r); }
void lift_d1::GAMEUTIL_is_push_or_down_1p_button(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342ef8u); e.si(2, nb::GAMEUTIL_is_push_or_down_1p_button(e.i(4), e.i(5))); }
void GAMEUTIL_is_push_or_down_1p_button_0x1342ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_push_or_down_1p_button(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_left_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342f80u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_0x1342f80(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_left_analog_input(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1342fa8u); e.sf(0, nb::GAMEUTIL_get_1p_left_analog_input_extend(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29))); }
void GAMEUTIL_get_1p_left_analog_input_extend_0x1342fa8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_left_analog_input_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_1p_right_analog_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343010u); nb::GAMEUTIL_get_1p_right_analog_input(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_1p_right_analog_input_0x1343010(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_1p_right_analog_input(m, c, r); }
void a6ad::GAMEUTIL_is_overtake_aim_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343060u); float r1; e.si(2, nb::GAMEUTIL_is_overtake_aim_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_overtake_aim_position_0x1343060(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_overtake_aim_position(m, c, r); }
void a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13430e0u); float r1; e.si(2, nb::GAMEUTIL_is_advance_near_dir_to_aim_position(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_advance_near_dir_to_aim_position_0x13430e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_advance_near_dir_to_aim_position(m, c, r); }
void lift_d1::GAMEUTIL_get_character_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343160u); e.si(2, nb::GAMEUTIL_get_character_type(e.i(4))); }
void GAMEUTIL_get_character_type_0x1343160(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_character_type(m, c, r); }
void lift_d1::GAMEUTIL_get_object_move_noise(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13431a0u); e.sf(0, nb::GAMEUTIL_get_object_move_noise(e.i(4), e.i(29))); }
void GAMEUTIL_get_object_move_noise_0x13431a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_move_noise(m, c, r); }
void lift_d1::GAMEUTIL_get_object_move_noise_square(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343218u); e.sf(0, nb::GAMEUTIL_get_object_move_noise_square(e.i(4), e.i(29))); }
void GAMEUTIL_get_object_move_noise_square_0x1343218(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_object_move_noise_square(m, c, r); }
void a7ad::GAMEUTIL_is_swimming_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343290u); e.si(2, nb::GAMEUTIL_is_swimming_now(e.i(4))); }
void GAMEUTIL_is_swimming_now_0x1343290(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_swimming_now(m, c, r); }
void lift_d1::GAMEUTIL_is_floating_now(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343300u); e.si(2, nb::GAMEUTIL_is_floating_now(e.i(4), e.i(29))); }
void GAMEUTIL_is_floating_now_0x1343300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_floating_now(m, c, r); }
void a6ad::GAMEUTIL_is_sign_change(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343388u); e.si(2, nb::GAMEUTIL_is_sign_change(e.f(12), e.f(13))); }
void GAMEUTIL_is_sign_change_0x1343388(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_sign_change(m, c, r); }
void GAMEUTIL_get_add_cur_stage_ofst_position_0x13433b8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13433b8u); nb::GAMEUTIL_get_add_cur_stage_ofst_position(e.i(4), e.i(5), e.i(29)); }
void lift_d1::GAMEUTIL_get_player_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343410u); e.si(2, nb::GAMEUTIL_get_player_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void GAMEUTIL_get_player_obj_0x1343410(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_player_obj(m, c, r); }
void lift_d1::GAMEUTIL_is_player_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343468u); e.si(2, nb::GAMEUTIL_is_player_obj(e.i(4))); }
void GAMEUTIL_is_player_obj_0x1343468(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_player_obj(m, c, r); }
void a7ad::GAMEUTIL_is_player_obj_standing_on_horse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13434b0u); e.si(2, nb::GAMEUTIL_is_player_obj_standing_on_horse(e.i(4))); }
void GAMEUTIL_is_player_obj_standing_on_horse_0x13434b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_player_obj_standing_on_horse(m, c, r); }
void GAMEUTIL_get_weapon_release_position_of_player_obj_0x1343578(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343578u); e.si(2, nb::GAMEUTIL_get_weapon_release_position_of_player_obj(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GAMEUTIL_get_player_look_around_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343610u); e.si(2, nb::GAMEUTIL_get_player_look_around_direction(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_player_look_around_direction_0x1343610(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_player_look_around_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_horse_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343718u); float r1; e.si(2, nb::GAMEUTIL_get_horse_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_horse_obj_0x1343718(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_horse_obj(m, c, r); }
void lift_d1::GAMEUTIL_is_horse_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343770u); e.si(2, nb::GAMEUTIL_is_horse_obj(e.i(4))); }
void GAMEUTIL_is_horse_obj_0x1343770(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_horse_obj(m, c, r); }
void lift_d1::GAMEUTIL_get_riding_horse_object(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437b8u); e.si(2, nb::GAMEUTIL_get_riding_horse_object(e.i(4))); }
void GAMEUTIL_get_riding_horse_object_0x13437b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_riding_horse_object(m, c, r); }
void lift_d1::GAMEUTIL_is_horse_obj_contact_ground(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13437f8u); e.si(2, nb::GAMEUTIL_is_horse_obj_contact_ground(e.i(4), e.i(5))); }
void GAMEUTIL_is_horse_obj_contact_ground_0x13437f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_horse_obj_contact_ground(m, c, r); }
void lift_d1::GAMEUTIL_get_horse_move_status(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13438b0u); e.si(2, nb::GAMEUTIL_get_horse_move_status(e.i(4), e.i(5))); }
void GAMEUTIL_get_horse_move_status_0x13438b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_horse_move_status(m, c, r); }
void lift_d1::GAMEUTIL_get_boss_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x13439b0u); float r1; e.si(2, nb::GAMEUTIL_get_boss_obj(e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_boss_obj_0x13439b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_boss_obj(m, c, r); }
void lift_d1::GAMEUTIL_is_boss_obj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343a08u); e.si(2, nb::GAMEUTIL_is_boss_obj(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_is_boss_obj_0x1343a08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_boss_obj(m, c, r); }
void a7ad::GAMEUTIL_is_parent_collision_attribute_boss(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ac8u); e.si(2, nb::GAMEUTIL_is_parent_collision_attribute_boss(e.i(4), e.i(29))); }
void GAMEUTIL_is_parent_collision_attribute_boss_0x1343ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GAMEUTIL_is_parent_collision_attribute_boss(m, c, r); }
void lift_d1::GAMEUTIL_is_boss_booting(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b08u); e.si(2, nb::GAMEUTIL_is_boss_booting()); }
void GAMEUTIL_is_boss_booting_0x1343b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_boss_booting(m, c, r); }
void lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b28u); e.si(2, nb::GAMEUTIL_set_auto_get_flag_boss_interest_position(e.i(4))); }
void GAMEUTIL_set_auto_get_flag_boss_interest_position_0x1343b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_auto_get_flag_boss_interest_position(m, c, r); }
void lift_d1::GAMEUTIL_set_custom_boss_interest_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b38u); e.si(2, nb::GAMEUTIL_set_custom_boss_interest_position(e.i(4))); }
void GAMEUTIL_set_custom_boss_interest_position_0x1343b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_custom_boss_interest_position(m, c, r); }
void GAMEUTIL_is_boss_battle_area_0x1343b50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343b50u); e.si(2, nb::GAMEUTIL_is_boss_battle_area(e.i(4), e.i(29))); }
void lift_d1::GAMEUTIL_constructor_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343c58u); nb::GAMEUTIL_constructor_move_angle(e.i(4)); }
void GAMEUTIL_constructor_move_angle_0x1343c58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_reset_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343cd0u); nb::GAMEUTIL_reset_move_angle(e.i(4)); }
void GAMEUTIL_reset_move_angle_0x1343cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343cd8u); nb::GAMEUTIL_set_parameter_move_angle(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17)); }
void GAMEUTIL_set_parameter_move_angle_0x1343cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_begin_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343d18u); nb::GAMEUTIL_begin_move_angle(e.i(4)); }
void GAMEUTIL_begin_move_angle_0x1343d18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_begin_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_update_and_get_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343d20u); e.sf(0, nb::GAMEUTIL_update_and_get_move_angle(e.i(4), e.f(12), e.f(13), e.i(29))); }
void GAMEUTIL_update_and_get_move_angle_0x1343d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_update_and_get_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_get_cur_velocity_move_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343e10u); e.sf(0, nb::GAMEUTIL_get_cur_velocity_move_angle(e.i(4))); }
void GAMEUTIL_get_cur_velocity_move_angle_0x1343e10(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cur_velocity_move_angle(m, c, r); }
void lift_d1::GAMEUTIL_constructor_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343e18u); nb::GAMEUTIL_constructor_look_at_vs_offset(e.i(4), e.i(29)); }
void GAMEUTIL_constructor_look_at_vs_offset_0x1343e18(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_parameter_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343eb8u); nb::GAMEUTIL_set_parameter_look_at_vs_offset(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16)); }
void GAMEUTIL_set_parameter_look_at_vs_offset_0x1343eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_parameter_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ee8u); nb::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(e.i(4), e.i(5)); }
void GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset_0x1343ee8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_need_dir_ratio_flag_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ef0u); nb::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(e.i(4), e.f(12)); }
void GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset_0x1343ef0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_enable_side_change_angle_look_at_vs_offset(m, c, r); }
void lift_d1::GAMEUTIL_reset_look_at_vs_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1343ef8u); nb::GAMEUTIL_reset_look_at_vs_offset(e.i(4), e.i(29)); }
void GAMEUTIL_reset_look_at_vs_offset_0x1343ef8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_look_at_vs_offset(m, c, r); }
#endif
