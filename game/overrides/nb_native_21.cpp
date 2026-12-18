// nb_native_21.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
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
    const float x1 = p2->f32_0010;
    const float x2 = p2->f32_0014;
    const float x3 = p2->f32_0018;
    const float x4 = vx::add(vx::add(vx::mul(1.0f, vx::mul(x1, x1)), vx::mul(1.0f, vx::mul(x2, x2))), vx::mul(1.0f, vx::mul(x3, x3)));
    const float x5 = fdiv(1.0f, vx::sqrt(x4));
    const float x6 = p2->f32_0014;
    const float x7 = p2->f32_0018;
    const float x8 = p2->f32_001c;
    p1->f32_0010 = vx::mul(p2->f32_0010, x5);
    p1->f32_0014 = vx::mul(x6, x5);
    p1->f32_0018 = vx::mul(x7, x5);
    p1->f32_001c = vx::mul(x8, x5);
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
    float xd{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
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
            x11 = vx::sub(0.0f, 1.0f);
            x12 = vx::mul(at<float>(p6 + 48), x11);
            x13 = vx::mul(at<float>(p6 + 52), x11);
            x14 = vx::mul(at<float>(p6 + 56), x11);
            x10 = vx::sub(x10, x10);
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
            x15 = asfloat((uint32_t)w12);
            x16 = asfloat((uint32_t)(w12 >> 32));
            x17 = asfloat((uint32_t)w2);
            x8 = asfloat((uint32_t)(w2 >> 32));
            x18 = asfloat((uint32_t)w6);
            x19 = asfloat((uint32_t)(w6 >> 32));
            x20 = asfloat((uint32_t)w3);
            x21 = asfloat((uint32_t)(w3 >> 32));
            x9 = asfloat((uint32_t)w13);
            x22 = asfloat((uint32_t)(w13 >> 32));
            x23 = asfloat((uint32_t)w4);
            x24 = asfloat((uint32_t)(w4 >> 32));
            x25 = vx::add(vx::add(vx::add(vx::mul(x8, x12), vx::mul(x21, x13)), vx::mul(x24, x14)), vx::mul(1.0f, x10));
            p7 = fr + 128;
            at<float>(p7) = x15;
            at<float>(p7 + 4) = x16;
            at<float>(p7 + 8) = x17;
            at<float>(p7 + 12) = x8;
            at<float>(fr + 128 + 16) = x18;
            at<float>(fr + 128 + 20) = x19;
            at<float>(fr + 128 + 24) = x20;
            at<float>(fr + 128 + 28) = x21;
            at<float>(fr + 128 + 32) = x9;
            at<float>(fr + 128 + 36) = x22;
            at<float>(fr + 128 + 40) = x23;
            at<float>(fr + 128 + 44) = x24;
            at<float>(fr + 128 + 48) = vx::add(vx::add(vx::add(vx::mul(x15, x12), vx::mul(x18, x13)), vx::mul(x9, x14)), vx::mul(0.0f, x10));
            at<float>(fr + 128 + 52) = vx::add(vx::add(vx::add(vx::mul(x16, x12), vx::mul(x19, x13)), vx::mul(x22, x14)), vx::mul(0.0f, x10));
            at<float>(fr + 128 + 56) = vx::add(vx::add(vx::add(vx::mul(x17, x12), vx::mul(x20, x13)), vx::mul(x23, x14)), vx::mul(0.0f, x10));
            at<float>(fr + 128 + 60) = vx::add(vx::sub(x25, x25), 1.0f);
            p8 = fr + 112;
            x26 = at<float>(p8);
            x27 = at<float>(p8 + 4);
            x28 = at<float>(p8 + 8);
            x4 = at<float>(p8 + 12);
            p9 = fr + 128;
            x5 = vx::add(vx::add(vx::add(vx::mul(at<float>(p9 + 4), x26), vx::mul(at<float>(fr + 128 + 20), x27)), vx::mul(at<float>(fr + 128 + 36), x28)), vx::mul(at<float>(fr + 128 + 52), x4));
            x6 = vx::add(vx::add(vx::add(vx::mul(at<float>(p9 + 8), x26), vx::mul(at<float>(fr + 128 + 24), x27)), vx::mul(at<float>(fr + 128 + 40), x28)), vx::mul(at<float>(fr + 128 + 56), x4));
            x7 = vx::add(vx::add(vx::add(vx::mul(at<float>(p9 + 12), x26), vx::mul(at<float>(fr + 128 + 28), x27)), vx::mul(at<float>(fr + 128 + 44), x28)), vx::mul(at<float>(fr + 128 + 60), x4));
            p10 = fr + 16;
            at<float>(p10) = vx::add(vx::add(vx::add(vx::mul(at<float>(p9), x26), vx::mul(at<float>(fr + 128 + 16), x27)), vx::mul(at<float>(fr + 128 + 32), x28)), vx::mul(at<float>(fr + 128 + 48), x4));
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
    x29 = at<float>(fr + 68);
    if (at<int32_t>(fr + 200) == 0)
        n19 = 0;
    else
    {
        at<float>(at<int32_t>(fr + 196)) = x29;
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
    r_f0 = x29;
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

// GetCollisionDBLastPointOnCurrentPlane (0x1128760)
int32_t GetCollisionDBLastPointOnCurrentPlane(int32_t n1, int32_t n2, int32_t n3, uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n4 = slot::manager_sub_01118B88(n1, n2, n3, 1, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n4;
}

// ChangeCollisionResourceAttribute (0x1128778)
uint64_t ChangeCollisionResourceAttribute(gptr<S5289> p1, uint64_t w1, uint64_t w2, uint64_t w3, uint64_t w4, uint64_t w5, uint64_t w6)
{
    int32_t n1{}, n2{}, n3{};
    gptr<S9786> p2{};
    uint64_t w8{}, w9{}, w7{};
    n1 = p1->i32_0030;
    p2 = p1->p_0034;
    if (n1 - 1 == -1)
        return 0xffffffffffffffffull;
    w8 = ~(w5 | 0ull);
    n2 = p2;
    n3 = n1 - 1;
    for (;;)
    {
        w9 = at<uint64_t>(n2);
        w7 = w9 & w1;
        if (w7 == w2)
        {
            if ((w9 & w3) != w4)
                goto L_11287c0;
            w7 = w9 & w8 | w6;
            at<uint64_t>(n2) = w7;
        }
L_11287c0:;
        if (n3 - 1 == -1)
            return w7;
        n2 += 16;
        n3 -= 1;
    }
}

// GetRayVolumeUncollisionPointForCamera (0x11287e0)
void GetRayVolumeUncollisionPointForCamera(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::GetRayVolumeUncollisionPoint(n1, n2, n3, n4, n5, g::a_01129af0, 0, 0, x1, fr, xd, nd, 0x112880cu);
}

// CollisionObjectJudgeCallbackExceptDescendOneObj (0x1128828)
int32_t CollisionObjectJudgeCallbackExceptDescendOneObj(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    if (n2 != 0)
    {
        if (n1 == 0)
            return 1;
        for (;;)
        {
            if (n1 == n2)
                return 0;
            uint32_t nd{};
            float xd{};
            const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1128858u);
            if (p1 == 0)
                n1 = 0;
            else
            {
                n1 = at<int32_t>(p1 + 404);
                if (n1 != 0)
                    continue;
                n1 = GetLayoutParentObj(p1);
            }
            if (n1 == 0)
                break;
        }
    }
    return 1;
}

// DebugDispCollisionDBColor (0x11289f0)
int32_t DebugDispCollisionDBColor(int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    float xd{};
    slot::dyn(linkjal<0x1128a1cu>(), n1, 0, 0, 0, 0, 0, 0, 0, x1, x2, x3, x4, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1128a24u);
    slot::dyn(linkjal<0x1128a38u>(), 1, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), -1.0f, -1.0f, -1.0f, -1.0f, slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1128a40u);
    uint32_t nd{};
    float x5{};
    const int32_t n2 = slot::manager_sub_011214D0(n1, 0, -1, x1, x2, x3, x1, x2, x3, x4, sp, x5, nd, 0x0u);
    r_f0 = x5;
    return n2;
}

// CheckCollisionInsideOfObjectBoundary (0x1128a88)
int32_t CheckCollisionInsideOfObjectBoundary(int32_t n1, gptr<S4069> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p2{}, p3{};
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    int32_t n2{};
    p2 = slot::GetLayoutClass(n1, fr, x3, nd, 0x1128aa4u);
    if (at<int8_t>(p2 + 440) == 0)
        n2 = 0;
    else
    {
        if (at<int8_t>(p2 + 443) == 0)
        {
            n2 = 0;
            goto L_1128b14;
        }
        p3 = at<int32_t>(p2 + 308);
        x4 = fin(at<float>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 44)) * fin(at<float>(p2 + 144)) + fin(x1);
        x5 = vusub(fin(p1->f32_0000), fin(at<float>(p3)));
        x6 = vusub(fin(p1->f32_0004), fin(at<float>(p3 + 4)));
        x7 = vusub(fin(p1->f32_0008), fin(at<float>(p3 + 8)));
        x2 = vusub(fin(p1->f32_000c), fin(at<float>(p3 + 12)));
        x8 = vumul(x6, x6);
        x9 = vumul(x7, x7);
        w1 = (uint64_t)(uint32_t)asint(x9) | sx64(asint(x2)) << 32;
        x3 = x4 * x4;
        n2 = fin(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x5, x5), x8), x9)) | 0))) < x3 ? 1 : 0;
    }
L_1128b14:;
    vu.set(31, x2);
    vu.hset(2, w1);
    r_f0 = x3;
    return n2;
}

// getBossDBInfo (0x1128b28)
int32_t getBossDBInfo(gptr<S5301> p1, gptr<S5302> p2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    int32_t n1 = p1->i32_0030;
    if (n1 == 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::GetLayoutClass(p2->i32_0020, fr, xd, nd, 0x1128b64u);
        const uint32_t n2 = p2->i32_0024;
        const int32_t n3 = n2 & 0xffffffu;
        const uint32_t p4 = at<int32_t>(at<int32_t>(p3 + 388) + 32);
        const uint32_t p5 = slot::GetLayoutClass(p2->i32_0020, fr, xd, nd, 0x1128b8cu);
        const uint32_t n4 = (n2 >> 24 & 0x7fu) * 144;
        const uint32_t p6 = at<int32_t>(at<int32_t>(p5 + 388) + 32);
        int32_t n5{};
        if (p2->i32_0024 >= 0)
            n5 = at<int32_t>((at<int32_t>((n3 << 2) + at<int32_t>(n4 + at<int32_t>(p6 + 8) + 84)) << 6) + at<int32_t>(p6 + 24) + 60);
        else
        {
            const uint32_t p7 = at<int32_t>(p6 + 8) + n4;
            if (at<uint8_t>(p7 + 8) == 0)
                n5 = at<int32_t>(n3 * 52 + at<int32_t>(p7 + 20) + 48);
            else
                n5 = at<uint16_t>(n3 * 20 + at<int32_t>(p7 + 20));
        }
        const uint32_t p8 = at<int32_t>(p4 + 52) + (n5 << 4);
        if (((uint32_t)at<uint64_t>(p8) & 1) == 0)
            return p8;
        p1->u64_0000 = p2->u64_0000;
        p1->u64_0008 = p2->u64_0008;
        p1->u64_0010 = p2->u64_0010;
        p1->u64_0018 = p2->u64_0018;
        p1->u64_0020 = p2->u64_0020;
        const uint64_t w1 = p2->u64_0028;
        p1->i32_0030 = 1;
        p1->u64_0028 = w1;
        n1 = 1;
    }
    return n1;
}

// GetColMultiDepVtxInfoVertexNormalWork (0x11290b8)
int32_t GetColMultiDepVtxInfoVertexNormalWork(gptr<S5317> p1, gptr<S5318> p2, gptr<S5319> p3)
{
    const int32_t n1 = p3->i32_0000;
    p1->i32_0000 = p3->i32_0004;
    if (n1 == -1)
    {
        const int32_t n2 = p2->p_0174;
        p1->i32_0004 = n2 + 64;
        return n2 + 64;
    }
    const int32_t n3 = (uint32_t)p2->p_0174->i32_0024 + n1 * 96 + 24;
    p1->i32_0004 = n3;
    return n3;
}

// iasmCalcCollisionMultiDepSurfBoundarySub (0x1129108)
void iasmCalcCollisionMultiDepSurfBoundarySub(int32_t n1, gptr<S5320> p1, gptr<S5321> p2, gptr<S5322> p3, float x1)
{
    const float x2 = fin(x1);
    const float x3 = fin(p1->f32_0000);
    const float x4 = fin(p1->f32_0004);
    const float x5 = fin(p1->f32_0008);
    const float x6 = fin(p2->f32_0000);
    const float x7 = fin(p2->f32_0004);
    const float x8 = fin(p2->f32_0008);
    const float x9 = fin(p3->f32_0000);
    const float x10 = fin(p3->f32_0004);
    const float x11 = fin(p3->f32_0008);
    const float x12 = vumul(vuadd(vuadd(x3, x6), x9), x2);
    const float x13 = vumul(vuadd(vuadd(x4, x7), x10), x2);
    const float x14 = vumul(vuadd(vuadd(x5, x8), x11), x2);
    const float x15 = vusub(x3, x12);
    const float x16 = vusub(x4, x13);
    const float x17 = vusub(x5, x14);
    const float x18 = vusub(x6, x12);
    const float x19 = vusub(x7, x13);
    const float x20 = vusub(x8, x14);
    const float x21 = vusub(x9, x12);
    const float x22 = vusub(x10, x13);
    const float x23 = vusub(x11, x14);
    at<float>(n1) = x12;
    at<float>(n1 + 4) = x13;
    at<float>(n1 + 8) = x14;
    at<float>(n1 + 12) = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x15, x15), vumul(x16, x16)), vumul(x17, x17)), vuadd(vuadd(vumul(x18, x18), vumul(x19, x19)), vumul(x20, x20))), vuadd(vuadd(vumul(x21, x21), vumul(x22, x22)), vumul(x23, x23))));
}

// CalcCollisionMultiDepSurfBoundary (0x1129170)
uint32_t CalcCollisionMultiDepSurfBoundary(gptr<S5323> p1, gptr<S5324> p2, int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    const gptr<S9790> p3 = p2->p_0174;
    const uint32_t p4 = p2->p_0184->i32_0020;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01116108(p4, fr, 0, (uint32_t)p3 + 40, p3->i32_0024, p2->i32_015c, at<int32_t>(p4 + 8), at<int32_t>(p4 + 20), at<int32_t>(p4 + 24) + (n1 << 6), fr, xd, nd, 0x11291c0u);
    const uint32_t p5 = at<int32_t>(fr);
    const uint32_t p6 = at<int32_t>(fr + 4);
    const uint32_t p7 = at<int32_t>(fr + 8);
    const float x1 = fin(at<float>(p5));
    const float x2 = fin(at<float>(p5 + 4));
    const float x3 = fin(at<float>(p5 + 8));
    const float x4 = fin(at<float>(p6));
    const float x5 = fin(at<float>(p6 + 4));
    const float x6 = fin(at<float>(p6 + 8));
    const float x7 = fin(at<float>(p7));
    const float x8 = fin(at<float>(p7 + 4));
    const float x9 = fin(at<float>(p7 + 8));
    const float x10 = vumul(vuadd(vuadd(x1, x4), x7), 0.3333333f);
    const float x11 = vumul(vuadd(vuadd(x2, x5), x8), 0.3333333f);
    const float x12 = vumul(vuadd(vuadd(x3, x6), x9), 0.3333333f);
    const float x13 = vusub(x1, x10);
    const float x14 = vusub(x2, x11);
    const float x15 = vusub(x3, x12);
    const float x16 = vusub(x4, x10);
    const float x17 = vusub(x5, x11);
    const float x18 = vusub(x6, x12);
    const float x19 = vusub(x7, x10);
    const float x20 = vusub(x8, x11);
    const float x21 = vusub(x9, x12);
    p1->f32_0000 = x10;
    p1->f32_0004 = x11;
    p1->f32_0008 = x12;
    p1->f32_000c = vumul(1.0f, fmax_(fmax_(vuadd(vuadd(vumul(x13, x13), vumul(x14, x14)), vumul(x15, x15)), vuadd(vuadd(vumul(x16, x16), vumul(x17, x17)), vumul(x18, x18))), vuadd(vuadd(vumul(x19, x19), vumul(x20, x20)), vumul(x21, x21))));
    r_f0 = 0.3333333f;
    return p7;
}

// manager_sub_01129258 (0x1129258)
void manager_sub_01129258(gptr<S5214> p1, int32_t n1, gptr<S5066> p2, gptr<S5067> p3)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p2->f32_0004;
    const float x2 = p2->f32_0008;
    const float x3 = p3->f32_0004;
    const float x4 = p3->f32_0008;
    const float x5 = vusub(1.0f, 0.5f);
    const float x6 = vuadd(vumul(fin(p2->f32_000c), 0.5f), vumul(fin(p3->f32_000c), x5));
    p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), 0.5f), vumul(fin(p3->f32_0000), x5));
    p1->f32_0004 = vuadd(vumul(fin(x1), 0.5f), vumul(fin(x3), x5));
    p1->f32_0008 = vuadd(vumul(fin(x2), 0.5f), vumul(fin(x4), x5));
    p1->f32_000c = x6;
    const float x7 = p2->f32_0004;
    const float x8 = p2->f32_0008;
    const float x9 = p2->f32_000c;
    const float x10 = vusub(fin(p2->f32_0000), fin(p3->f32_0000));
    const float x11 = vusub(fin(x7), fin(p3->f32_0004));
    const float x12 = vusub(fin(x8), fin(p3->f32_0008));
    const float x13 = vusub(fin(x9), fin(p3->f32_000c));
    const float x14 = vumul(x11, x11);
    const float x15 = vumul(x12, x12);
    at<float>(n1) = fsqrt(asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x14), x15)) | 0))) * 0.5f;
    vu.set(21, x7);
    vu.set(22, x8);
    vu.set(23, x9);
    vu.set(31, x13);
    vu.set(35, x5);
    vu.set(39, x6);
    vu.hset(2, (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32);
}

// manager_sub_011292F0 (0x11292f0)
int32_t manager_sub_011292F0(gptr<S5325> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x1129328u);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p1->i32_0004 >= 0)
        return at<int32_t>((at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p3 + 8) + 84)) << 6) + at<int32_t>(p3 + 24) + 60);
    const uint32_t p4 = at<int32_t>(p3 + 8) + n3;
    if (at<uint8_t>(p4 + 8) == 0)
        return at<int32_t>(n2 * 52 + at<int32_t>(p4 + 20) + 48);
    return at<uint16_t>(n2 * 20 + at<int32_t>(p4 + 20));
}

// manager_sub_011293E0 (0x11293e0)
int32_t manager_sub_011293E0(gptr<S5326> p1, float x1, float &r_f0)
{
    const float x2 = p1->f32_0000;
    int32_t n1{};
    if (fin(x2) <= fin(x1))
    {
        n1 = 1;
        r_f0 = x2;
        return n1;
    }
    n1 = 0;
    r_f0 = x2;
    return n1;
}

// GetCollisionDBNextSurfLinkComp (0x1129410)
int32_t GetCollisionDBNextSurfLinkComp(gptr<S5327> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x112943cu);
    return at<int32_t>(at<int32_t>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 8) + (n1 >> 24 & 0x7fu) * 144 + 20) + (n1 & 0xffffffu) * 20 + 8;
}

// GetCollisionDBNextSurfLink (0x1129488)
int32_t GetCollisionDBNextSurfLink(gptr<S5328> p1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t n1 = p1->i32_0004;
    const int32_t n2 = n1 & 0xffffffu;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(p1->i32_0000, fr, xd, nd, 0x11294c0u);
    const uint32_t n3 = (n1 >> 24 & 0x7fu) * 144;
    const uint32_t p3 = at<int32_t>(at<int32_t>(p2 + 388) + 32);
    if (p1->i32_0004 >= 0)
        return at<int32_t>(p3 + 24) + (at<int32_t>((n2 << 2) + at<int32_t>(n3 + at<int32_t>(p3 + 8) + 84)) << 6) + 24;
    return at<int32_t>(at<int32_t>(p3 + 8) + n3 + 20) + n2 * 52 + 12;
}

// MakeCollisionPointCollisionInfo (0x1129550)
int32_t MakeCollisionPointCollisionInfo(gptr<S5329> p1, gptr<S5330> p2, gptr<S5331> p3, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    q128 q1 = p2->q_0000;
    p1->f32_0008 = x1;
    p1->q_0040 = q1;
    p1->f32_000c = x2;
    p1->i32_0000 = p3->i32_0000;
    p1->i32_0004 = p3->i32_0004;
    int32_t n1{};
    if (p3->i32_0004 >= 0)
    {
        p1->i32_0030 = 3;
        n1 = 3;
        vu.hset(2, q1.hi);
        return n1;
    }
    const int32_t n2 = p3->i32_0000;
    vu.hset(2, q1.hi);
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(n2, fr, xd, nd, 0x11295a4u);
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
    n1 = p4 + 160;
    vu.hset(2, q1.hi);
    return n1;
}

// GetSTPositionOfCollisionDB (0x1129630)
int32_t GetSTPositionOfCollisionDB(gptr<S5333> p1, int32_t n1, gptr<S5334> p2, gptr<S5335> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 144;
    const uint32_t n2 = p2->i32_0004;
    const int32_t n3 = n2 & 0xffffffu;
    const int32_t n4 = n2 >> 24 & 0x7fu;
    uint32_t nd{};
    float xd{};
    const uint32_t p4 = slot::GetLayoutClass(p2->i32_0000, fr, xd, nd, 0x1129698u);
    float x1{}, x2{}, x3{};
    int32_t n6{};
    if (p2->i32_0004 >= 0)
    {
        const uint32_t p5 = at<int32_t>(p4 + 372);
        const uint32_t p6 = at<int32_t>(at<int32_t>(p4 + 388) + 32);
        const uint32_t n5 = at<int32_t>(p6 + 8);
        slot::manager_sub_01116108(p6, fr + 48, 0, p5 + 40, at<int32_t>(p5 + 36), at<int32_t>(p4 + 348), n5, at<int32_t>(p6 + 20), at<int32_t>(p6 + 24) + (at<int32_t>((n3 << 2) + at<int32_t>(n4 * 144 + n5 + 84)) << 6), fr, xd, nd, 0x1129720u);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        n6 = at<int32_t>(fr + 52);
    }
    else
    {
        slot::manager_sub_01114C70(fr + 48, 0, p4, n4, n3, fr, xd, nd, 0x11296d4u);
        x1 = vu.get(41);
        x2 = vu.get(42);
        x3 = vu.get(43);
        n6 = at<int32_t>(fr + 52);
    }
    const float x4 = at<float>(n6 + 4);
    const float x5 = at<float>(n6 + 8);
    const float x6 = at<float>(n6 + 12);
    const uint32_t p7 = at<int32_t>(fr + 48);
    const float x7 = fin(at<float>(p7));
    const float x8 = fin(at<float>(p7 + 4));
    const float x9 = fin(at<float>(p7 + 8));
    const float x10 = fin(at<float>(p7 + 12));
    const uint32_t p8 = fr;
    at<float>(p8) = vusub(fin(at<float>(n6)), x7);
    at<float>(p8 + 4) = vusub(fin(x4), x8);
    at<float>(p8 + 8) = vusub(fin(x5), x9);
    at<float>(p8 + 12) = vusub(fin(x6), x10);
    const uint32_t p9 = at<int32_t>(fr + 56);
    const float x11 = at<float>(p9 + 4);
    const float x12 = at<float>(p9 + 8);
    const float x13 = at<float>(p9 + 12);
    const uint32_t p10 = fr + 16;
    at<float>(p10) = vusub(fin(at<float>(p9)), x7);
    at<float>(p10 + 4) = vusub(fin(x11), x8);
    at<float>(p10 + 8) = vusub(fin(x12), x9);
    at<float>(p10 + 12) = vusub(fin(x13), x10);
    const uint32_t p11 = at<int32_t>(fr + 48);
    const float x14 = p3->f32_0004;
    const float x15 = p3->f32_0008;
    const float x16 = p3->f32_000c;
    const float x17 = at<float>(p11 + 4);
    const float x18 = at<float>(p11 + 8);
    const float x19 = at<float>(p11 + 12);
    at<float>(fr + 32) = vusub(fin(p3->f32_0000), fin(at<float>(p11)));
    at<float>(fr + 36) = vusub(fin(x14), fin(x17));
    at<float>(fr + 40) = vusub(fin(x15), fin(x18));
    at<float>(fr + 44) = vusub(fin(x16), fin(x19));
    const uint32_t p12 = fr;
    const float x20 = fin(at<float>(p12));
    const float x21 = fin(at<float>(p12 + 4));
    const float x22 = fin(at<float>(p12 + 8));
    const uint32_t p13 = fr + 16;
    const float x23 = fin(at<float>(p13));
    const float x24 = fin(at<float>(p13 + 4));
    const float x25 = fin(at<float>(p13 + 8));
    const float x26 = fin(at<float>(fr + 32));
    const float x27 = fin(at<float>(fr + 36));
    const float x28 = fin(at<float>(fr + 40));
    const float x29 = vusub(vumul(x21, x25), vumul(x24, x22));
    const float x30 = vusub(vumul(x22, x23), vumul(x25, x20));
    const float x31 = vusub(vumul(x20, x24), vumul(x23, x21));
    const float x32 = vusub(vumul(x30, x25), vumul(x24, x31));
    const float x33 = vusub(vumul(x31, x23), vumul(x25, x29));
    const float x34 = vusub(vumul(x29, x24), vumul(x23, x30));
    const float x35 = vuadd(0.0f, 1.0f);
    const float x36 = vuadd(0.0f, 1.0f);
    const float x37 = vusub(vumul(x30, x22), vumul(x21, x31));
    const float x38 = vusub(vumul(x31, x20), vumul(x22, x29));
    const float x39 = vusub(vumul(x29, x21), vumul(x20, x30));
    const float x40 = vuadd(0.0f, 1.0f);
    const float x41 = vuadd(0.0f, 1.0f);
    const float x42 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x37, x26)), vumul(x40, vumul(x38, x27))), vumul(x40, vumul(x39, x28)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x37, x23)), vumul(x41, vumul(x38, x24))), vumul(x41, vumul(x39, x25)))) | 0))));
    p1->f32_0000 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x32, x26)), vumul(x35, vumul(x33, x27))), vumul(x35, vumul(x34, x28)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x32, x20)), vumul(x36, vumul(x33, x21))), vumul(x36, vumul(x34, x22)))) | 0))));
    at<float>(n1) = x42;
    float x43 = p1->f32_0000;
    const float x44 = fin(x43);
    int32_t n7{};
    if (x44 >= -2e-05f)
    {
        if (x42 < -2e-05f)
        {
            n7 = 0;
            vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
            r_f0 = x43;
            return n7;
        }
        x43 = x44 + x42 - 1.0f;
        if (2e-05f >= x43)
        {
            n7 = 1;
            vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
            r_f0 = x43;
            return n7;
        }
    }
    n7 = 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x2) | sx64(asint(x3)) << 32);
    r_f0 = x43;
    return n7;
}

// manager_sub_011298A8 (0x11298a8)
int32_t manager_sub_011298A8(gptr<S5117> p1, int32_t n1, int32_t n2, gptr<S5233> p2, int32_t n3, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    uint32_t nd{};
    float xd{};
    slot::manager_sub_01118B88(fr, n3, n2, 1, fr, xd, nd, 0x11298ecu);
    q128 q1 = p2->q_0000;
    at<q128>(fr + 16) = q1;
    vu.hset(3, q1.hi);
    float x2{};
    const int32_t n4 = slot::manager_sub_0111C078(p1, n1, fr, fr + 16, n3, x1, fr, x2, nd, 0x1129914u);
    uint64_t w1 = vu.hget(2);
    int32_t n5{};
    if (n4 != 1)
        n5 = 0;
    else
    {
        q128 q2 = p1->q_0040;
        at<q128>(fr + 16) = q2;
        n5 = 1;
        w1 = q2.hi;
    }
    if (n4 != 0)
    {
        vu.hset(2, w1);
        r_f0 = x2;
        return n5;
    }
    vu.hset(2, w1);
    const int32_t n6 = slot::manager_sub_0111C810(p1, n1, fr, fr + 16, n3, x1, fr, x2, nd, 0x1129958u);
    w1 = vu.hget(2);
    n5 = n6 != 0 ? 1 : n5;
    vu.hset(2, w1);
    r_f0 = x2;
    return n5;
}

// GetCollisionDynamicsProjectionFloatPosition (0x1129a38)
int32_t GetCollisionDynamicsProjectionFloatPosition(gptr<S5338> p1, gptr<S5339> p2, gptr<S1105> p3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    const float x2 = fin(x1);
    const float x3 = GetPlaneFittingPointForUnnormalizedPlane(fr, (uint32_t)p2 + 16, p3);
    const float x4 = fin(p2->f32_0010);
    const float x5 = fin(p2->f32_0014);
    const float x6 = fin(p2->f32_0018);
    const float x7 = vursqrt(1.0f, vuadd(vuadd(vumul(1.0f, vumul(x4, x4)), vumul(1.0f, vumul(x5, x5))), vumul(1.0f, vumul(x6, x6))));
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    const float x10 = at<float>(fr + 12);
    p1->f32_0000 = vuadd(fin(at<float>(fr)), vumul(vumul(x4, x7), x2));
    p1->f32_0004 = vuadd(fin(x8), vumul(vumul(x5, x7), x2));
    p1->f32_0008 = vuadd(fin(x9), vumul(vumul(x6, x7), x2));
    p1->f32_000c = x10;
    r_f0 = x3;
    return fr + 16;
}

// manager_sub_01129AC8 (0x1129ac8)
int32_t manager_sub_01129AC8(gptr<S5345> p1, int32_t n1, uint32_t sp)
{
    const int32_t n2 = p1->p_0184->i32_0020;
    return RelocateCollisionWork(n1, n2, sp);
}

// InitCollisionEdgeLinkDB (0x1129b28)
int32_t InitCollisionEdgeLinkDB(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 32;
    int32_t n8{};
    if (n2 == 0)
    {
        n8 = 0;
        vu.hset(3, w1);
        return n8;
    }
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::iosMallocAlign(n1, 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1129b54u);
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 20, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1129b70u);
    at<int8_t>(p1 + 18) = 0;
    at<int32_t>(p1 + 20) = -1;
    at<int32_t>(p1 + 24) = 0;
    at<int32_t>(p1 + 28) = 0;
    q128 q1 = g::q_001e0fb0;
    at<int32_t>(p1 + 36) = n9;
    at<q128>(p1) = q1;
    at<int32_t>(p1 + 16) = n2;
    at<int32_t>(p1 + 32) = 0;
    w1 = q1.hi;
    n8 = p1;
    vu.hset(3, w1);
    return n8;
}

// ReleaseCollisionEdgeLinkDB (0x1129bc8)
float ReleaseCollisionEdgeLinkDB(gptr<S5348> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint32_t p2 = p1->i32_0000;
    if (p2 == 0)
        return x1;
    uint32_t nd{};
    float xd{};
    slot::iosFree(at<int32_t>(p2 + 36), n1, n2, n3, n4, n5, n6, n7, fr, xd, nd, 0x1129bf0u);
    slot::iosFree(p2, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x1129bf8u);
    p1->i32_0000 = 0;
    return x1;
}

// ReconstructCollisionEdgeLinkDBVWallFinder (0x1129d50)
float ReconstructCollisionEdgeLinkDBVWallFinder(gptr<S5351> p1, gptr<S5352> p2, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 128;
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{};
    bool b1{};
    gptr<S1105> p3{};
    uint32_t p4{};
    if (p1->i32_0020 == 0)
        return x1;
    n1 = p2->i32_0004;
    n2 = p2->i32_0000;
    b1 = n1 < n2;
    if ((b1 ? n1 : n2) == 0)
        n3 = 0;
    else
    {
        n4 = p1->i32_001c;
        if (n4 == 0)
        {
            p1->i32_0020 = 0;
            goto L_1129e64;
        }
        n3 = slot::dyn(n4, p1, p2, (int32_t)(b1), 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x1129db8u);
        p3 = p1->p_0024;
        at<int32_t>(fr + 32) = p3;
        if (n3 - 1 != -1)
        {
            p4 = p3;
            n5 = n3 - 1;
            for (;;)
            {
                tick(32);
                tick(8);
                x1 = GetCollisionEdgePointerVertexPoint3(fr, p4, fr);
                at<int32_t>(p4 + 16) = 0;
                n6 = at<int32_t>(fr + 32);
                at<int32_t>(p4 + 12) = 0;
                if (n3 - 1 != -1)
                {
                    n7 = n3 - 1;
                    for (;;)
                    {
                        tick(32);
                        if (p4 != n6)
                        {
                            tick(8);
                            x1 = GetCollisionEdgePointerVertexPoint(fr + 16, n6, fr);
                            n8 = at<int32_t>(fr + 16);
                            n9 = at<int32_t>(fr);
                            n10 = at<int32_t>(fr + 20);
                            if (n9 == n8 || n9 == n10)
                            {
                                at<int32_t>(p4 + 12) = n6;
                                n11 = at<int32_t>(fr + 4);
                                n8 = at<int32_t>(fr + 16);
                            }
                            else
                                n11 = at<int32_t>(fr + 4);
                            n12 = at<int32_t>(fr + 20);
                            if (n11 != n8 && n11 != n12)
                                goto L_1129e4c;
                            at<int32_t>(p4 + 16) = n6;
                        }
L_1129e4c:;
                        if (n7 - 1 == -1)
                            break;
                        n6 += 20;
                        n7 -= 1;
                    }
                }
                if (n5 - 1 == -1)
                    break;
                p4 += 20;
                n5 -= 1;
            }
        }
    }
    p1->i32_0020 = n3;
L_1129e64:;
    return x1;
}

// InitializeCollisionFinder (0x1129ed8)
void InitializeCollisionFinder(gptr<S5357> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    p1->i32_0004 = n3;
    p1->i32_0008 = n4;
    p1->p_000c = n1;
    p1->i32_0010 = n2;
    const int32_t n5 = n1 == 0 || n2 == 0 ? 0 : 1;
    uint32_t nd{};
    float xd{};
    if (n5 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, n1, n2, n3, n4, 0, 0, 0, fr, xd, nd, 0x1129f84u);
        return;
    }
    const int32_t n6 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n7 = p1->i32_0010;
    int32_t n8 = (n6 < 0 ? n6 : 0) - 1;
    const gptr<S9793> p2 = p1->p_000c;
    if (n8 != -1)
    {
        int32_t n9 = p2;
        for (;;)
        {
            if (at<int32_t>(n9) != 0)
                slot::DeleteTwoWayLink(n7, xd, nd, 0x1129f5cu);
            if (n8 - 1 == -1)
                break;
            n9 += 8;
            n7 += 12;
            n8 -= 1;
        }
        p1->i32_0000 = 0;
    }
}

// InitCollisionFinder (0x112a038)
int32_t InitCollisionFinder(gptr<S5358> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 << 3, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x112a070u);
    float x1{};
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 12, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a08cu);
    p1->i32_0004 = n2;
    p1->i32_0008 = -1;
    p1->p_000c = n8;
    p1->i32_0010 = n9;
    const int32_t n10 = n8 == 0 || n9 == 0 ? 0 : 1;
    if (n10 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a124u);
        r_f0 = x1;
        return 0;
    }
    const int32_t n12 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n13 = p1->i32_0010;
    int32_t n14 = (n12 < 0 ? n12 : 0) - 1;
    const gptr<S9794> p2 = p1->p_000c;
    if (n14 != -1)
    {
        int32_t n15 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n15) != 0)
                slot::DeleteTwoWayLink(n13, x1, nd, 0x112a0fcu);
            if (n14 - 1 == -1)
                break;
            n15 += 8;
            n13 += 12;
            n14 -= 1;
        }
        p1->i32_0000 = 0;
    }
    r_f0 = x1;
    return 1;
}

// InitCollisionFinderWithRelyNumber (0x112a148)
int32_t InitCollisionFinderWithRelyNumber(gptr<S5365> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const int32_t n8 = slot::iosMallocAlign(n1, n2 << 3, 4, n3, n4, n5, n6, n7, fr, xd, nd, 0x112a184u);
    const int32_t n9 = slot::iosMallocAlign(n1, n2 * 12, 4, slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x112a1a0u);
    p1->i32_0004 = n2;
    p1->i32_0008 = n3;
    p1->p_000c = n8;
    p1->i32_0010 = n9;
    const int32_t n10 = n8 == 0 || n9 == 0 ? 0 : 1;
    if (n10 == 0)
    {
        slot::iosJumpRecoverPoint(g::a_01195518, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x112a22cu);
        return 0;
    }
    const int32_t n12 = p1->i32_0004;
    p1->i32_0000 = 0;
    int32_t n13 = p1->i32_0010;
    int32_t n14 = (n12 < 0 ? n12 : 0) - 1;
    const gptr<S9795> p2 = p1->p_000c;
    if (n14 != -1)
    {
        int32_t n15 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n15) != 0)
                slot::DeleteTwoWayLink(n13, xd, nd, 0x112a204u);
            if (n14 - 1 == -1)
                break;
            n15 += 8;
            n13 += 12;
            n14 -= 1;
        }
        p1->i32_0000 = 0;
    }
    return 1;
}

// ReleaseCollisionFinder (0x112a380)
float ReleaseCollisionFinder(gptr<S5370> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9796> p2 = p1->p_000c;
    const int32_t n6 = p2 == 0 || p1->i32_0010 == 0 ? 0 : 1;
    if (n6 == 0)
        return x1;
    const int32_t n7 = p1->i32_0000;
    const int32_t n8 = p1->i32_0004;
    int32_t n9 = (n8 < n7 ? n8 : n7) - 1;
    int32_t n10 = p1->i32_0010;
    int32_t n11{}, n12{};
    uint32_t nd{};
    float xd{};
    if (n9 == -1)
    {
        n11 = p2;
        n12 = p2;
    }
    else
    {
        int32_t n13 = p2;
        n12 = p2;
        for (;;)
        {
            tick(32);
            if (at<int32_t>(n13) != 0)
                slot::DeleteTwoWayLink(n10, xd, nd, 0x112a3fcu);
            if (n9 - 1 == -1)
                break;
            n13 += 8;
            n10 += 12;
            n9 -= 1;
        }
        n11 = p1->p_000c;
    }
    p1->i32_0000 = 0;
    slot::iosFree(n11, n11, n12, n1, n2, n3, n4, n5, fr, xd, nd, 0x112a418u);
    slot::iosFree(p1->i32_0010, slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, x1, nd, 0x112a420u);
    p1->p_000c = 0;
    p1->i32_0010 = 0;
    return x1;
}

// InitCollisionWideAreaSearchInfo (0x112a4f0)
int32_t InitCollisionWideAreaSearchInfo(gptr<S5378> p1)
{
    uint32_t p2 = g::a_0118cea0;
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
        if (p2 + 32 == g::a_0118cf80)
            break;
        p2 += 32;
        p3 += 32;
    }
    const uint64_t w4 = at<uint64_t>(p2 + 40);
    at<uint64_t>(p3 + 32) = at<uint64_t>(p2 + 32);
    at<uint64_t>(p3 + 40) = w4;
    return p2 + 32;
}

// GetCollisionWideAreaSearch (0x112a548)
int32_t GetCollisionWideAreaSearch(gptr<S5379> p1, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    const int32_t n1 = p1->i32_0000;
    if (n1 != 0)
        return n1;
    const int32_t n2 = p1->i32_0004;
    p1->i32_0004 = n2 + 1;
    if (n2 > 0)
    {
        uint32_t nd{};
        float xd{};
        slot::GetGeometryPointerPosition(fr, (uint32_t)p1 + 32, fr, xd, nd, 0x112a588u);
        slot::GetGeometryPointerPosition(fr + 16, (uint32_t)p1 + 96, fr, xd, nd, 0x112a594u);
        const int32_t n3 = slot::ClipCollisionDirect((uint32_t)p1 + 160, fr, fr + 16, g::i32_0118ce90, fr, xd, nd, 0x112a5acu);
        p1->i32_0004 = 0;
        p1->i32_0000 = n3 == 0 ? 1 : 2;
    }
    return p1->i32_0000;
}

// RequestCollisionWideAreaSearch (0x112a5d8)
int32_t RequestCollisionWideAreaSearch(gptr<S5380> p1, int32_t n1, int32_t n2)
{
    p1->i32_0004 = 0;
    p1->i32_0000 = 0;
    uint32_t nd{};
    float xd{};
    slot::CopyGeometryPointer((uint32_t)p1 + 32, n1, xd, nd, 0x112a600u);
    slot::CopyGeometryPointer((uint32_t)p1 + 96, n2, xd, nd, 0x112a60cu);
    return 0;
}

// DebugTestWideAreaSearch (0x112a630)
int32_t DebugTestWideAreaSearch(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::GetGeometryPointerPosition(fr, n1 + 32, fr, xd, nd, 0x112a650u);
    slot::GetGeometryPointerPosition(fr + 16, n1 + 96, fr, xd, nd, 0x112a660u);
    float x1{};
    const int32_t n2 = slot::ClipCollisionDirect(n1 + 160, fr, fr + 16, g::i32_0118ce90, fr, x1, nd, 0x112a678u);
    r_f0 = x1;
    return n2;
}

// CheckCollisionInsideOfSurfaceXZ (0x112c780)
int32_t CheckCollisionInsideOfSurfaceXZ(int32_t n1, int32_t n2, gptr<S5396> p1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(21);
    float x2 = vu.get(22);
    float x3 = vu.get(23);
    float x4 = vu.get(31);
    float x5 = vu.get(35);
    float x6 = vu.get(39);
    const uint32_t fr = sp - 208;
    uint32_t nd{}, p2{}, p3{}, n4{}, p4{}, p5{}, p6{}, p7{}, p8{}, p9{}, p10{}, p11{}, p12{}, p13{}, p14{}, p15{};
    float x7{}, x8{}, xd{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{}, x35{}, x36{}, x37{}, x38{}, x39{}, x40{}, x41{}, x42{}, x43{}, x44{}, x45{}, x46{}, x47{}, x48{}, x49{}, x50{}, x51{}, x52{}, x53{}, x54{}, x55{}, x56{};
    int32_t n3{}, n5{}, n6{};
    at<int32_t>(fr + 88) = n1;
    p2 = slot::GetLayoutClass(n2, fr, x7, nd, 0x112c7ccu);
    if (at<int8_t>(p2 + 440) == 0 || at<int8_t>(p2 + 443) == 0)
        n3 = 0;
    else
    {
        p3 = at<int32_t>(at<int32_t>(at<int32_t>(p2 + 388) + 32) + 8);
        if (at<int32_t>(p3 + 16) > 0)
        {
            n4 = 0;
            for (;;)
            {
                x8 = fin(x6);
                vu.hset(2, w1);
                vu.set(35, x5);
                p4 = slot::getLayoutClassCollisionIndepSurfBoundary(p2, 0, n4, fr, xd, nd, 0x112c83cu);
                x9 = vu.get(35);
                x10 = fin(at<float>(p4 + 12));
                x1 = at<float>(p4 + 4);
                x2 = at<float>(p4 + 8);
                x3 = at<float>(p4 + 12);
                x11 = vusub(fin(at<float>(p4)), fin(p1->f32_0000));
                x12 = vusub(fin(x2), fin(p1->f32_0008));
                x4 = vusub(fin(x3), fin(p1->f32_000c));
                x13 = vumul(x12, x12);
                w1 = (uint64_t)(uint32_t)asint(x13) | sx64(asint(x4)) << 32;
                x7 = x10 * x10;
                if (fin(asfloat((uint32_t)(asint(vuadd(vumul(x11, x11), x13)) | 0))) < x7)
                {
                    at<int32_t>(fr + 4) = n4 | 0x80000000u;
                    at<int32_t>(fr) = n2;
                    vu.hset(2, w1);
                    GetCollisionDBVertexPoint(fr + 16, fr, fr);
                    x14 = fin(vu.get(35));
                    x15 = vu.get(41);
                    x16 = vu.get(42);
                    x17 = vu.get(43);
                    p5 = at<int32_t>(fr + 20);
                    p6 = at<int32_t>(fr + 16);
                    x18 = at<float>(p5 + 4);
                    x19 = at<float>(p5 + 8);
                    x20 = at<float>(p5 + 12);
                    x21 = at<float>(p6 + 4);
                    x22 = at<float>(p6 + 8);
                    p7 = fr + 32;
                    at<float>(p7) = vusub(fin(at<float>(p5)), fin(at<float>(p6)));
                    at<float>(p7 + 4) = vusub(fin(x18), fin(x21));
                    at<float>(p7 + 8) = vusub(fin(x19), fin(x22));
                    at<float>(p7 + 12) = x20;
                    p8 = at<int32_t>(fr + 24);
                    p9 = at<int32_t>(fr + 16);
                    x23 = at<float>(p8 + 4);
                    x24 = at<float>(p8 + 8);
                    x25 = at<float>(p8 + 12);
                    x26 = at<float>(p9 + 4);
                    x27 = at<float>(p9 + 8);
                    p10 = fr + 48;
                    at<float>(p10) = vusub(fin(at<float>(p8)), fin(at<float>(p9)));
                    at<float>(p10 + 4) = vusub(fin(x23), fin(x26));
                    at<float>(p10 + 8) = vusub(fin(x24), fin(x27));
                    at<float>(p10 + 12) = x25;
                    p11 = at<int32_t>(fr + 16);
                    x28 = p1->f32_0004;
                    x29 = p1->f32_0008;
                    x30 = p1->f32_000c;
                    x31 = at<float>(p11 + 4);
                    x32 = at<float>(p11 + 8);
                    p12 = fr + 64;
                    at<float>(p12) = vusub(fin(p1->f32_0000), fin(at<float>(p11)));
                    at<float>(p12 + 4) = vusub(fin(x28), fin(x31));
                    at<float>(p12 + 8) = vusub(fin(x29), fin(x32));
                    at<float>(p12 + 12) = x30;
                    at<float>(fr + 68) = 0.0f;
                    at<float>(fr + 52) = 0.0f;
                    at<float>(fr + 36) = 0.0f;
                    p13 = fr + 32;
                    x33 = fin(at<float>(p13));
                    x1 = at<float>(p13 + 4);
                    x34 = fin(x1);
                    x2 = at<float>(p13 + 8);
                    x35 = fin(x2);
                    x3 = at<float>(p13 + 12);
                    p14 = fr + 48;
                    x36 = fin(at<float>(p14));
                    x37 = fin(at<float>(p14 + 4));
                    x38 = fin(at<float>(p14 + 8));
                    p15 = fr + 64;
                    x39 = fin(at<float>(p15));
                    x40 = fin(at<float>(p15 + 4));
                    x41 = fin(at<float>(p15 + 8));
                    x4 = at<float>(p15 + 12);
                    x42 = vusub(vumul(x34, x38), vumul(x37, x35));
                    x43 = vusub(vumul(x35, x36), vumul(x38, x33));
                    x44 = vusub(vumul(x33, x37), vumul(x36, x34));
                    x9 = vusub(x14, x14);
                    x45 = vusub(vumul(x43, x38), vumul(x37, x44));
                    x46 = vusub(vumul(x44, x36), vumul(x38, x42));
                    x47 = vusub(vumul(x42, x37), vumul(x36, x43));
                    x48 = vusub(x8, x8);
                    x49 = vuadd(0.0f, 1.0f);
                    x50 = vuadd(0.0f, 1.0f);
                    x7 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x45, x39)), vumul(x49, vumul(x46, x40))), vumul(x49, vumul(x47, x41)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x45, x33)), vumul(x50, vumul(x46, x34))), vumul(x50, vumul(x47, x35)))) | 0))));
                    x51 = vusub(vumul(x43, x35), vumul(x34, x44));
                    x52 = vusub(vumul(x44, x33), vumul(x35, x42));
                    x53 = vusub(vumul(x42, x34), vumul(x33, x43));
                    x6 = vusub(x48, x48);
                    x54 = vuadd(0.0f, 1.0f);
                    x55 = vuadd(0.0f, 1.0f);
                    w1 = (uint64_t)(uint32_t)asint(x16) | sx64(asint(x17)) << 32;
                    x56 = fdiv(fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x51, x39)), vumul(x54, vumul(x52, x40))), vumul(x54, vumul(x53, x41)))) | 0))), fin(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(x51, x36)), vumul(x55, vumul(x52, x37))), vumul(x55, vumul(x53, x38)))) | 0))));
                    at<float>(fr + 80) = x7;
                    at<float>(fr + 84) = x56;
                    if (-2e-05f < x7)
                    {
                        if (-2e-05f >= x56)
                        {
                            n5 = at<int32_t>(p3 + 16);
                            x5 = x9;
                            goto L_112c9dc;
                        }
                        x7 = x7 + x56 - 1.0f;
                        if (x7 >= 2e-05f)
                        {
                            n5 = at<int32_t>(p3 + 16);
                            x5 = x9;
                            goto L_112c9dc;
                        }
                        break;
                    }
                }
                n5 = at<int32_t>(p3 + 16);
                x5 = x9;
L_112c9dc:;
                if ((int32_t)(n4 + 1) >= n5)
                    goto L_112c9ec;
                n4 += 1;
            }
            vu.hset(2, w1);
            n6 = slot::GetCollisionDBAttributeAdr(fr, fr, x7, nd, 0x112c9c0u);
            at<uint64_t>(at<int32_t>(fr + 88)) = at<uint64_t>(n6);
            x5 = x9;
            n3 = 1;
            goto L_112c9f0;
        }
L_112c9ec:;
        n3 = 0;
    }
L_112c9f0:;
    vu.set(21, x1);
    vu.set(22, x2);
    vu.set(23, x3);
    vu.set(31, x4);
    vu.set(35, x5);
    vu.set(39, x6);
    vu.hset(2, w1);
    r_f0 = x7;
    return n3;
}

// ClipCollisionDirectExceptObj (0x1131c50)
int32_t ClipCollisionDirectExceptObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    at<int32_t>(fr) = n5;
    uint32_t nd{};
    float x1{};
    const int32_t n6 = slot::ClipCollisionDirectCallBack(n1, n2, n3, n4, g::a_01131d70, 0, 0, 0, fr, x1, nd, 0x1131c74u);
    r_f0 = x1;
    return n6;
}

}

#ifndef NB_UNITTEST // the function table's entries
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
void lift_d1::GetCollisionDBLastPointOnCurrentPlane(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128760u); float r1; e.si(2, nb::GetCollisionDBLastPointOnCurrentPlane(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDBLastPointOnCurrentPlane_0x1128760(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionDBLastPointOnCurrentPlane(m, c, r); }
void lift_d1::ChangeCollisionResourceAttribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128778u); e.sl(2, nb::ChangeCollisionResourceAttribute(e.i(4), e.l(5), e.l(6), e.l(7), e.l(8), e.l(9), e.l(10))); }
void ChangeCollisionResourceAttribute_0x1128778(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ChangeCollisionResourceAttribute(m, c, r); }
void lift_d1::GetCollisionResource(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11287d0u); e.si(2, nb::GetCollisionResource(e.i(4))); }
void GetCollisionResource_0x11287d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionResource(m, c, r); }
void GetRayVolumeUncollisionPointForCamera_0x11287e0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11287e0u); nb::GetRayVolumeUncollisionPointForCamera(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29)); }
void lift_d1::CollisionObjectJudgeCallbackExceptOneObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128818u); e.si(2, nb::CollisionObjectJudgeCallbackExceptOneObj(e.i(4), e.i(5))); }
void CollisionObjectJudgeCallbackExceptOneObj_0x1128818(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CollisionObjectJudgeCallbackExceptOneObj(m, c, r); }
void a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128828u); e.si(2, nb::CollisionObjectJudgeCallbackExceptDescendOneObj(e.i(4), e.i(5), e.i(29))); }
void CollisionObjectJudgeCallbackExceptDescendOneObj_0x1128828(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::CollisionObjectJudgeCallbackExceptDescendOneObj(m, c, r); }
void DebugDispCollisionDBColor_0x11289f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11289f0u); float r1; e.si(2, nb::DebugDispCollisionDBColor(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::CheckCollisionInsideOfObjectBoundary(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128a88u); float r1; e.si(2, nb::CheckCollisionInsideOfObjectBoundary(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void CheckCollisionInsideOfObjectBoundary_0x1128a88(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionInsideOfObjectBoundary(m, c, r); }
void lift_d1::getBossDBInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128b28u); e.si(2, nb::getBossDBInfo(e.i(4), e.i(5), e.i(29))); }
void getBossDBInfo_0x1128b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::getBossDBInfo(m, c, r); }
void a6ad::getVolumeCollisionDebugMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cb0u); e.si(2, nb::getVolumeCollisionDebugMode()); }
void getVolumeCollisionDebugMode_0x1128cb0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getVolumeCollisionDebugMode(m, c, r); }
void a6ad::getCollisionDebugGraphMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cc0u); e.si(2, nb::getCollisionDebugGraphMode()); }
void getCollisionDebugGraphMode_0x1128cc0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionDebugGraphMode(m, c, r); }
void a6ad::getCollisionVirtualWallDispFlag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1128cd0u); e.si(2, nb::getCollisionVirtualWallDispFlag()); }
void getCollisionVirtualWallDispFlag_0x1128cd0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::getCollisionVirtualWallDispFlag(m, c, r); }
void a6ad::GetColMultiDepVtxInfoVertexNormal(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129068u); e.si(2, nb::GetColMultiDepVtxInfoVertexNormal(e.i(4), e.i(5))); }
void GetColMultiDepVtxInfoVertexNormal_0x1129068(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColMultiDepVtxInfoVertexNormal(m, c, r); }
void a6ad::GetColMultiDepVtxInfoVertexNormalWork(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11290b8u); e.si(2, nb::GetColMultiDepVtxInfoVertexNormalWork(e.i(4), e.i(5), e.i(6))); }
void GetColMultiDepVtxInfoVertexNormalWork_0x11290b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GetColMultiDepVtxInfoVertexNormalWork(m, c, r); }
void a6ad::iasmCalcCollisionMultiDepSurfBoundarySub(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129108u); nb::iasmCalcCollisionMultiDepSurfBoundarySub(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void iasmCalcCollisionMultiDepSurfBoundarySub_0x1129108(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::iasmCalcCollisionMultiDepSurfBoundarySub(m, c, r); }
void a8ad::CalcCollisionMultiDepSurfBoundary(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129170u); float r1; e.si(2, nb::CalcCollisionMultiDepSurfBoundary(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CalcCollisionMultiDepSurfBoundary_0x1129170(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::CalcCollisionMultiDepSurfBoundary(m, c, r); }
void a6ad::SetColDebug(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129248u); e.si(2, nb::SetColDebug(e.i(4))); }
void SetColDebug_0x1129248(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::SetColDebug(m, c, r); }
void lift_d1::manager_sub_01129258(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129258u); nb::manager_sub_01129258(e.i(4), e.i(5), e.i(6), e.i(7)); }
void manager_sub_01129258_0x1129258(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129258(m, c, r); }
void lift_d1::manager_sub_011292F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11292f0u); e.si(2, nb::manager_sub_011292F0(e.i(4), e.i(29))); }
void manager_sub_011292F0_0x11292f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011292F0(m, c, r); }
void lift_d1::manager_sub_011293E0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11293e0u); float r1; e.si(2, nb::manager_sub_011293E0(e.i(7), e.f(12), r1)); e.sf(0, r1); }
void manager_sub_011293E0_0x11293e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011293E0(m, c, r); }
void a6ad::manager_sub_01129400(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129400u); e.si(2, nb::manager_sub_01129400(e.i(4), e.i(5))); }
void manager_sub_01129400_0x1129400(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01129400(m, c, r); }
void a7ad::GetCollisionDBNextSurfLinkComp(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129410u); e.si(2, nb::GetCollisionDBNextSurfLinkComp(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLinkComp_0x1129410(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLinkComp(m, c, r); }
void a7ad::GetCollisionDBNextSurfLink(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129488u); e.si(2, nb::GetCollisionDBNextSurfLink(e.i(4), e.i(29))); }
void GetCollisionDBNextSurfLink_0x1129488(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDBNextSurfLink(m, c, r); }
void a7ad::MakeCollisionPointCollisionInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129550u); e.si(2, nb::MakeCollisionPointCollisionInfo(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29))); }
void MakeCollisionPointCollisionInfo_0x1129550(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::MakeCollisionPointCollisionInfo(m, c, r); }
void a6ad::MakeGeometryPointerGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129628u); nb::MakeGeometryPointerGlobalInfo(e.i(4)); }
void MakeGeometryPointerGlobalInfo_0x1129628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeGeometryPointerGlobalInfo(m, c, r); }
void a8ad::GetSTPositionOfCollisionDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129630u); float r1; e.si(2, nb::GetSTPositionOfCollisionDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GetSTPositionOfCollisionDB_0x1129630(uint8_t *m, R5900Context *c, PS2Runtime *r) { a8ad::GetSTPositionOfCollisionDB(m, c, r); }
void a6ad::MakeCollisionPointGlobalInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129898u); e.sl(2, nb::MakeCollisionPointGlobalInfo(e.i(4), e.i(5))); }
void MakeCollisionPointGlobalInfo_0x1129898(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::MakeCollisionPointGlobalInfo(m, c, r); }
void lift_d1::manager_sub_011298A8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x11298a8u); float r1; e.si(2, nb::manager_sub_011298A8(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void manager_sub_011298A8_0x11298a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_011298A8(m, c, r); }
void a7ad::GetCollisionDynamicsProjectionFloatPosition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129a38u); float r1; e.si(2, nb::GetCollisionDynamicsProjectionFloatPosition(e.i(4), e.i(5), e.i(6), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GetCollisionDynamicsProjectionFloatPosition_0x1129a38(uint8_t *m, R5900Context *c, PS2Runtime *r) { a7ad::GetCollisionDynamicsProjectionFloatPosition(m, c, r); }
void lift_d1::manager_sub_01129AC8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ac8u); e.si(2, nb::manager_sub_01129AC8(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01129AC8_0x1129ac8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129AC8(m, c, r); }
void lift_d1::manager_sub_01129AE8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ae8u); nb::manager_sub_01129AE8(e.i(4)); }
void manager_sub_01129AE8_0x1129ae8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01129AE8(m, c, r); }
void a6ad::objfilter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129af0u); e.si(2, nb::objfilter(e.i(4), e.i(5))); }
void objfilter_0x1129af0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::objfilter(m, c, r); }
void lift_d1::FlushCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b00u); nb::FlushCollisionEdgeLinkDBVWallFinder(e.i(4)); }
void FlushCollisionEdgeLinkDBVWallFinder_0x1129b00(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::FlushCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::GetCollisionEdgeLinkDBWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b08u); e.si(2, nb::GetCollisionEdgeLinkDBWorkSize(e.i(4))); }
void GetCollisionEdgeLinkDBWorkSize_0x1129b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionEdgeLinkDBWorkSize(m, c, r); }
void lift_d1::InitCollisionEdgeLinkDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129b28u); e.si(2, nb::InitCollisionEdgeLinkDB(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitCollisionEdgeLinkDB_0x1129b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionEdgeLinkDB(m, c, r); }
void lift_d1::ReleaseCollisionEdgeLinkDB(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129bc8u); e.sf(0, nb::ReleaseCollisionEdgeLinkDB(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void ReleaseCollisionEdgeLinkDB_0x1129bc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionEdgeLinkDB(m, c, r); }
void lift_d1::ReconstructCollisionEdgeLinkDBVWallFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129d50u); e.sf(0, nb::ReconstructCollisionEdgeLinkDBVWallFinder(e.i(4), e.i(5), e.f(0), e.i(29))); }
void ReconstructCollisionEdgeLinkDBVWallFinder_0x1129d50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReconstructCollisionEdgeLinkDBVWallFinder(m, c, r); }
void lift_d1::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ea8u); nb::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(e.i(4), e.i(5)); }
void SetCollisionEdgeLinkDBFinderVWallDirectionStatus_0x1129ea8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCollisionEdgeLinkDBFinderVWallDirectionStatus(m, c, r); }
void lift_d1::SetCollisionEdgeLinkDBFinderCollectStatus(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129eb8u); nb::SetCollisionEdgeLinkDBFinderCollectStatus(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.f(12)); }
void SetCollisionEdgeLinkDBFinderCollectStatus_0x1129eb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::SetCollisionEdgeLinkDBFinderCollectStatus(m, c, r); }
void InitializeCollisionFinder_0x1129ed8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1129ed8u); nb::InitializeCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29)); }
void lift_d1::InitCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a038u); float r1; e.si(2, nb::InitCollisionFinder(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void InitCollisionFinder_0x112a038(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionFinder(m, c, r); }
void lift_d1::InitCollisionFinderWithRelyNumber(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a148u); e.si(2, nb::InitCollisionFinderWithRelyNumber(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void InitCollisionFinderWithRelyNumber_0x112a148(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::InitCollisionFinderWithRelyNumber(m, c, r); }
void lift_d1::GetCollisionFinderWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a330u); e.si(2, nb::GetCollisionFinderWorkSize(e.i(4))); }
void GetCollisionFinderWorkSize_0x112a330(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GetCollisionFinderWorkSize(m, c, r); }
void lift_d1::ReleaseCollisionFinder(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a380u); e.sf(0, nb::ReleaseCollisionFinder(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void ReleaseCollisionFinder_0x112a380(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::ReleaseCollisionFinder(m, c, r); }
void lift_d1::CheckCollisionFinderAlive(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a450u); e.si(2, nb::CheckCollisionFinderAlive(e.i(4))); }
void CheckCollisionFinderAlive_0x112a450(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionFinderAlive(m, c, r); }
void a6ad::DebugSetCollisionWideAreaSearchGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a4e0u); e.si(2, nb::DebugSetCollisionWideAreaSearchGroup(e.i(4))); }
void DebugSetCollisionWideAreaSearchGroup_0x112a4e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::DebugSetCollisionWideAreaSearchGroup(m, c, r); }
void a6ad::InitCollisionWideAreaSearchInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a4f0u); e.si(2, nb::InitCollisionWideAreaSearchInfo(e.i(4))); }
void InitCollisionWideAreaSearchInfo_0x112a4f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::InitCollisionWideAreaSearchInfo(m, c, r); }
void GetCollisionWideAreaSearch_0x112a548(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a548u); e.si(2, nb::GetCollisionWideAreaSearch(e.i(4), e.i(29))); }
void a6ad::RequestCollisionWideAreaSearch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a5d8u); e.si(2, nb::RequestCollisionWideAreaSearch(e.i(4), e.i(5), e.i(6))); }
void RequestCollisionWideAreaSearch_0x112a5d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::RequestCollisionWideAreaSearch(m, c, r); }
void a6ad::CancelRequestCollisionWideAreaSearch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a628u); nb::CancelRequestCollisionWideAreaSearch(); }
void CancelRequestCollisionWideAreaSearch_0x112a628(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::CancelRequestCollisionWideAreaSearch(m, c, r); }
void DebugTestWideAreaSearch_0x112a630(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112a630u); float r1; e.si(2, nb::DebugTestWideAreaSearch(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::CheckCollisionInsideOfSurfaceXZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x112c780u); float r1; e.si(2, nb::CheckCollisionInsideOfSurfaceXZ(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void CheckCollisionInsideOfSurfaceXZ_0x112c780(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::CheckCollisionInsideOfSurfaceXZ(m, c, r); }
void ClipCollisionDirectExceptObj_0x1131c50(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1131c50u); float r1; e.si(2, nb::ClipCollisionDirectExceptObj(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(29), r1)); e.sf(0, r1); }
void a6ad::manager_sub_01131D70(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1131d70u); e.si(2, nb::manager_sub_01131D70(e.i(4), e.i(5))); }
void manager_sub_01131D70_0x1131d70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::manager_sub_01131D70(m, c, r); }
#endif
