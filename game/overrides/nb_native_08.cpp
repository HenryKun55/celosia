// nb_native_08.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// iosWaitGPFinish (0x1c3788)
int32_t iosWaitGPFinish(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const uint64_t w1 = sx64(n1) + g::u64_001e1158;
    const bool b1 = (int64_t)g::u64_001e1158 < (int64_t)w1;
    if (!b1)
        return (int32_t)(b1);
    bool b2{};
    do
    {
        tick(32);
        uint32_t nd{};
        float xd{};
        slot::isysSleepSubThread(fr, xd, nd, 0x1c37c8u);
        b2 = (int64_t)at<uint64_t>(g::a_001e1158) < (int64_t)w1;
    } while (b2);
    return (int32_t)(b2);
}

// iStart (0x1c3878)
void iStart(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_001e1164;
    if (n1 == 0)
        return;
    float xd{};
    slot::dyn(n1, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c3894u);
}

// iFinish (0x1c38a0)
void iFinish(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = g::i32_001e1168;
    if (n1 == 0)
    {
        g::i32_001e1150 = 1;
        return;
    }
    float xd{};
    slot::dyn(n1, 0, 0, 0, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, xd, 0x1c38bcu);
    g::i32_001e1150 = 1;
}

// gsRegBegin (0x1c39e8)
int32_t gsRegBegin()
{
    at<int32_t>(g::i32_001e11a4 + 28) = 0;
    const int32_t n1 = iosGetPacketPtrPath1();
    at<int32_t>(g::i32_001e11a4 + 12) = n1;
    const uint32_t p1 = g::i32_001e11a4;
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 != 0)
    {
        at<int32_t>(p1) = n2;
        const uint32_t p2 = g::i32_001e11a4;
        at<int32_t>(p2 + 12) = at<int32_t>(p2 + 12) + 8;
    }
    else
        at<int32_t>(p1 + 28) = 1;
    const uint32_t p3 = at<int32_t>(g::a_001e11a4);
    uint32_t p4{};
    if (at<int32_t>(p3 + 28) != 0)
    {
        p4 = g::i32_001e11a4;
        return at<int32_t>(p4 + 12);
    }
    at<int32_t>(p3 + 4) = at<int32_t>(p3 + 12);
    const uint32_t p5 = at<int32_t>(g::a_001e11a4);
    const uint32_t p6 = at<int32_t>(p5 + 12);
    at<uint64_t>(p6) = 0ull;
    at<int32_t>(p5 + 12) = p6 + 8;
    uint32_t p7 = at<int32_t>(g::a_001e11a4);
    if ((at<int32_t>(p7 + 12) & 3) != 0)
    {
        const uint32_t p8 = at<int32_t>(p7 + 12);
        at<uint64_t>(p8) = 0ull;
        at<int32_t>(p7 + 12) = p8 + 8;
        p7 = at<int32_t>(g::a_001e11a4);
    }
    at<int32_t>(p7 + 8) = at<int32_t>(p7 + 12);
    const uint32_t p9 = at<int32_t>(g::a_001e11a4);
    at<int32_t>(p9 + 12) = at<int32_t>(p9 + 12) + 16;
    p4 = g::i32_001e11a4;
    return at<int32_t>(p4 + 12);
}

// gsRegEndWithPtr (0x1c3cc0)
int32_t gsRegEndWithPtr()
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(4));
    const uint32_t p1 = g::i32_001e11a4;
    if (at<int32_t>(p1 + 28) == 0)
    {
        at<int32_t>(p1 + 20) = (uint32_t)(at<int32_t>(p1 + 12) - at<int32_t>(p1 + 8)) >> 4;
        const uint32_t p2 = g::i32_001e11a4;
        at<int32_t>(p2 + 24) = at<int32_t>(p2 + 20) - 1;
        const uint32_t p3 = g::i32_001e11a4;
        if (at<int32_t>(p3 + 24) <= 0)
        {
            const int32_t n1 = at<int32_t>(p3 + 4);
            at<int32_t>(p3 + 12) = n1;
        }
        else
        {
            at<q128>(at<int32_t>(p3 + 8)) = q128{0, 0};
            const uint32_t p4 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p4) = at<uint64_t>(p4) & 0xf3ffffffffffffffull;
            const uint32_t p5 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p5) = at<uint64_t>(p5) & 0xffffbfffffffffffull;
            const uint32_t p6 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p6) = at<uint64_t>(p6) | 0x8000ull;
            const uint32_t p7 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p7) = at<uint64_t>(p7) & 0xfffffffffffffffull | 0x1000000000000000ull;
            const uint32_t p8 = at<int32_t>(g::i32_001e11a4 + 8);
            at<uint64_t>(p8 + 8) = at<uint64_t>(p8 + 8) & 0xfffffffffffffff0ull | 0xeull;
            const uint32_t p9 = g::i32_001e11a4;
            const uint32_t p10 = at<int32_t>(p9 + 8);
            at<uint64_t>(p10) = at<uint64_t>(p10) & 0xffffffffffff8000ull | sx64(at<int32_t>(p9 + 24) & 0x7fffu);
            const uint32_t p11 = g::i32_001e11a4;
            at<int32_t>(at<int32_t>(p11 + 8) - 4) = at<int32_t>(p11 + 20) | 0x50000000u;
            at<int32_t>(at<int32_t>(g::i32_001e11a4 + 8) - 8) = 268435456;
            w1 = 0ull;
        }
    }
    const uint32_t p12 = at<int32_t>(g::a_001e11a4);
    int32_t n4{};
    if (at<int32_t>(p12 + 28) != 0)
        at<int32_t>(p12 + 12) = 0;
    else
    {
        at<int32_t>(p12 + 16) = ((uint32_t)(at<int32_t>(p12 + 12) - at<int32_t>(p12)) >> 4) - 1;
        const uint32_t p13 = at<int32_t>(g::a_001e11a4);
        const int32_t n2 = at<int32_t>(p13 + 16);
        if (n2 >= 2)
        {
            at<uint64_t>(at<int32_t>(p13)) = sx64(n2 | 0x60000000u);
            const int32_t n3 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 12);
            vu.hset(4, w1);
            iosSetPacketPtrPath1(n3);
            uint32_t nd{};
            float xd{};
            slot::iosDlChainTailCurrent(sx64(at<int32_t>(at<int32_t>(g::a_001e11a4))), xd, nd, 0x1c3e94u);
            at<int32_t>(at<int32_t>(g::a_001e11a4) + 12) = 0;
            n4 = at<int32_t>(at<int32_t>(g::a_001e11a4));
            vu.hset(4, w1);
            return n4;
        }
        at<int32_t>(p13 + 12) = 0;
    }
    n4 = 0;
    vu.hset(4, w1);
    return n4;
}

// gsReglistBegin (0x1c3ec0)
int32_t gsReglistBegin()
{
    at<int32_t>(g::i32_001e11a4 + 28) = 0;
    const int32_t n1 = iosGetPacketPtrPath1();
    at<int32_t>(g::i32_001e11a4 + 12) = n1;
    const uint32_t p1 = g::i32_001e11a4;
    const int32_t n2 = at<int32_t>(p1 + 12);
    if (n2 != 0)
    {
        at<int32_t>(p1) = n2;
        const uint32_t p2 = g::i32_001e11a4;
        at<int32_t>(p2 + 12) = at<int32_t>(p2 + 12) + 8;
    }
    else
        at<int32_t>(p1 + 28) = 1;
    const uint32_t p3 = at<int32_t>(g::a_001e11a4);
    const int32_t n3 = at<int32_t>(p3 + 28);
    if (n3 != 0)
        return n3;
    at<int32_t>(p3 + 4) = at<int32_t>(p3 + 12);
    const uint32_t p4 = at<int32_t>(g::a_001e11a4);
    const uint32_t p5 = at<int32_t>(p4 + 12);
    at<uint64_t>(p5) = 0ull;
    at<int32_t>(p4 + 12) = p5 + 8;
    uint32_t p6 = at<int32_t>(g::a_001e11a4);
    if ((at<int32_t>(p6 + 12) & 3) != 0)
    {
        const uint32_t p7 = at<int32_t>(p6 + 12);
        at<uint64_t>(p7) = 0ull;
        at<int32_t>(p6 + 12) = p7 + 8;
        p6 = at<int32_t>(g::a_001e11a4);
    }
    at<int32_t>(p6 + 8) = at<int32_t>(p6 + 12);
    const uint32_t p8 = at<int32_t>(g::a_001e11a4);
    const int32_t n4 = at<int32_t>(p8 + 12);
    at<int32_t>(p8 + 12) = n4 + 16;
    return n4 + 16;
}

// gsReglistEnd (0x1c3fa8)
int32_t gsReglistEnd(uint64_t w1)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t p1 = g::i32_001e11a4;
    int32_t n4{};
    if (at<int32_t>(p1 + 28) == 0)
    {
        at<int32_t>(p1 + 20) = (uint32_t)(at<int32_t>(p1 + 12) - at<int32_t>(p1 + 8)) >> 4;
        if (3 == 0)
            trap(0x1c3fecu);
        const uint32_t p2 = at<int32_t>(g::a_001e11a4);
        at<int32_t>(p2 + 24) = (at<int32_t>(p2 + 20) - 1) / 3;
        const uint32_t p3 = at<int32_t>(g::a_001e11a4);
        if (at<int32_t>(p3 + 24) <= 0)
        {
            const int32_t n1 = at<int32_t>(p3 + 4);
            at<int32_t>(p3 + 12) = n1;
        }
        else
        {
            at<q128>(at<int32_t>(p3 + 8)) = q128{0, 0};
            const uint32_t p4 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p4) = at<uint64_t>(p4) & 0xf3ffffffffffffffull;
            const uint32_t p5 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p5) = at<uint64_t>(p5) | 0x400000000000ull;
            const uint32_t p6 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p6) = at<uint64_t>(p6) | 0x8000ull;
            const uint32_t p7 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p7) = at<uint64_t>(p7) & 0xfffffffffffffffull | 0x3000000000000000ull;
            const uint32_t p8 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p8 + 8) = at<uint64_t>(p8 + 8) & 0xfffffffffffffff0ull | 2ull;
            const uint32_t p9 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p9 + 8) = at<uint64_t>(p9 + 8) & 0xffffffffffffff0full | 0x10ull;
            const uint32_t p10 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p10 + 8) = at<uint64_t>(p10 + 8) & 0xfffffffffffff0ffull | 0x400ull;
            const uint32_t p11 = at<int32_t>(g::a_001e11a4);
            const uint32_t p12 = at<int32_t>(p11 + 8);
            at<uint64_t>(p12) = at<uint64_t>(p12) & 0xffffffffffff8000ull | sx64(at<int32_t>(p11 + 24) * 3 & 0x7fffu);
            const uint32_t p13 = at<int32_t>(at<int32_t>(g::a_001e11a4) + 8);
            at<uint64_t>(p13) = at<uint64_t>(p13) & 0xfc007fffffffffffull | (w1 & 0x7ffull) << 47;
            w2 = 0ull;
        }
        const uint32_t p14 = g::i32_001e11a4;
        if (at<int32_t>(p14 + 28) == 0)
        {
            const int32_t n2 = at<int32_t>(p14);
            at<int32_t>(p14 + 16) = ((uint32_t)(at<int32_t>(p14 + 12) - n2) >> 4) - 1;
            const uint32_t p15 = g::i32_001e11a4;
            const int32_t n3 = at<int32_t>(p15 + 16);
            const bool b1 = n3 < 2;
            if (b1)
            {
                at<int32_t>(p15 + 12) = 0;
                n4 = (int32_t)(b1);
                vu.hset(3, w2);
                return n4;
            }
            at<uint64_t>(at<int32_t>(p15)) = sx64(n3 | 0x60000000u);
            const int32_t n5 = at<int32_t>(g::i32_001e11a4 + 12);
            vu.hset(3, w2);
            iosSetPacketPtrPath1(n5);
            uint32_t nd{};
            float xd{};
            slot::iosDlChainTailCurrent(sx64(at<int32_t>(g::i32_001e11a4)), xd, nd, 0x1c41f0u);
            const uint32_t p16 = g::i32_001e11a4;
            at<int32_t>(p16 + 12) = 0;
            n4 = p16;
            vu.hset(3, w2);
            return n4;
        }
    }
    const uint32_t p17 = g::i32_001e11a4;
    at<int32_t>(p17 + 12) = 0;
    n4 = p17;
    vu.hset(3, w2);
    return n4;
}

// gsBox (0x1c4210)
int32_t gsBox(int32_t n1, gptr<S1892> p1, gptr<S1893> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gsRegBegin();
    uint32_t nd{};
    float xd{};
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4240u);
    uint32_t p3 = g::i32_001e11a4;
    int32_t n2{};
    if (at<int32_t>(p3 + 28) != 0)
        n2 = p1->i32_0008;
    else
    {
        const uint32_t p4 = at<int32_t>(p3 + 12);
        at<uint64_t>(p4) = 0x4eull;
        at<int32_t>(p3 + 12) = p4 + 8;
        const uint32_t p5 = g::i32_001e11a4;
        const uint32_t p6 = at<int32_t>(p5 + 12);
        at<uint64_t>(p6) = 0ull;
        at<int32_t>(p5 + 12) = p6 + 8;
        n2 = p1->i32_0008;
        p3 = g::i32_001e11a4;
    }
    const int32_t n3 = p1->i32_0004;
    const uint32_t n4 = p1->i32_0000;
    const int32_t n5 = p1->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p7 = at<int32_t>(p3 + 12);
        at<uint64_t>(p7) = sx64(n4) | 0x3f80000000000000ull | (sx64(n2) << 16 | sx64(n3) << 8) | sx64(n5) << 24;
        at<int32_t>(p3 + 12) = p7 + 8;
        const uint32_t p8 = at<int32_t>(g::a_001e11a4);
        const uint32_t p9 = at<int32_t>(p8 + 12);
        at<uint64_t>(p9) = 1ull;
        at<int32_t>(p8 + 12) = p9 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n6 = at<int32_t>(fr + 4);
    const int32_t n7 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p10 = at<int32_t>(p3 + 12);
        at<uint64_t>(p10) = sx64(n7 + 32768) | sx64(n6 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p10 + 8;
        const uint32_t p11 = at<int32_t>(g::a_001e11a4);
        const uint32_t p12 = at<int32_t>(p11 + 12);
        at<uint64_t>(p12) = 4ull;
        at<int32_t>(p11 + 12) = p12 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n8 = at<int32_t>(fr + 12);
    const int32_t n9 = at<int32_t>(fr + 8);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p13 = at<int32_t>(p3 + 12);
        at<uint64_t>(p13) = sx64(n9 + 32768) | sx64(n8 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p13 + 8;
        const uint32_t p14 = at<int32_t>(g::a_001e11a4);
        const uint32_t p15 = at<int32_t>(p14 + 12);
        at<uint64_t>(p15) = 4ull;
        at<int32_t>(p14 + 12) = p15 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n10 = p2->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p16 = at<int32_t>(p3 + 12);
        at<uint64_t>(p16) = sx64(n10 != 128 ? 74 : 202);
        at<int32_t>(p3 + 12) = p16 + 8;
        const uint32_t p17 = at<int32_t>(g::a_001e11a4);
        const uint32_t p18 = at<int32_t>(p17 + 12);
        at<uint64_t>(p18) = 0ull;
        at<int32_t>(p17 + 12) = p18 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n11 = p2->i32_0008;
    const int32_t n12 = p2->i32_0004;
    const uint32_t n13 = p2->i32_0000;
    const int32_t n14 = p2->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p19 = at<int32_t>(p3 + 12);
        at<uint64_t>(p19) = sx64(n13) | 0x3f80000000000000ull | (sx64(n11) << 16 | sx64(n12) << 8) | sx64(n14) << 24;
        at<int32_t>(p3 + 12) = p19 + 8;
        const uint32_t p20 = at<int32_t>(g::a_001e11a4);
        const uint32_t p21 = at<int32_t>(p20 + 12);
        at<uint64_t>(p21) = 1ull;
        at<int32_t>(p20 + 12) = p21 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n15 = at<int32_t>(fr + 4);
    int32_t n16 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p22 = at<int32_t>(p3 + 12);
        at<uint64_t>(p22) = sx64(n16 + 32768) | sx64(n15 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p22 + 8;
        const uint32_t p23 = at<int32_t>(g::a_001e11a4);
        const uint32_t p24 = at<int32_t>(p23 + 12);
        at<uint64_t>(p24) = 4ull;
        at<int32_t>(p23 + 12) = p24 + 8;
        n16 = at<int32_t>(fr);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n17 = at<int32_t>(fr + 12);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p25 = at<int32_t>(p3 + 12);
        at<uint64_t>(p25) = sx64(n16 + 32768) | sx64(n17 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p25 + 8;
        const uint32_t p26 = at<int32_t>(g::a_001e11a4);
        const uint32_t p27 = at<int32_t>(p26 + 12);
        at<uint64_t>(p27) = 4ull;
        at<int32_t>(p26 + 12) = p27 + 8;
        n17 = at<int32_t>(fr + 12);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n18 = at<int32_t>(fr + 8);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p28 = at<int32_t>(p3 + 12);
        at<uint64_t>(p28) = sx64(n18 + 32768) | sx64(n17 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p28 + 8;
        const uint32_t p29 = at<int32_t>(g::a_001e11a4);
        const uint32_t p30 = at<int32_t>(p29 + 12);
        at<uint64_t>(p30) = 4ull;
        at<int32_t>(p29 + 12) = p30 + 8;
        n18 = at<int32_t>(fr + 8);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n19 = at<int32_t>(fr + 4);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p31 = at<int32_t>(p3 + 12);
        at<uint64_t>(p31) = sx64(n18 + 32768) | sx64(n19 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p31 + 8;
        const uint32_t p32 = at<int32_t>(g::a_001e11a4);
        const uint32_t p33 = at<int32_t>(p32 + 12);
        at<uint64_t>(p33) = 4ull;
        at<int32_t>(p32 + 12) = p33 + 8;
        n19 = at<int32_t>(fr + 4);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n20 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p34 = at<int32_t>(p3 + 12);
        at<uint64_t>(p34) = sx64(n20 + 32768) | sx64(n19 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p34 + 8;
        const uint32_t p35 = at<int32_t>(g::a_001e11a4);
        const uint32_t p36 = at<int32_t>(p35 + 12);
        at<uint64_t>(p36) = 4ull;
        at<int32_t>(p35 + 12) = p36 + 8;
    }
    const int32_t n21 = slot::gsRegEnd(fr, xd, nd, 0x1c463cu);
    return n21;
}

// gsBox2 (0x1c4658)
int32_t gsBox2(int32_t n1, gptr<S1892> p1, gptr<S1893> p2, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    gsRegBegin();
    uint32_t nd{};
    float xd{};
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4690u);
    uint32_t p3 = g::i32_001e11a4;
    int32_t n3{};
    if (at<int32_t>(p3 + 28) != 0)
        n3 = p1->i32_0008;
    else
    {
        const uint32_t p4 = at<int32_t>(p3 + 12);
        at<uint64_t>(p4) = 0x4eull;
        at<int32_t>(p3 + 12) = p4 + 8;
        const uint32_t p5 = g::i32_001e11a4;
        const uint32_t p6 = at<int32_t>(p5 + 12);
        at<uint64_t>(p6) = 0ull;
        at<int32_t>(p5 + 12) = p6 + 8;
        n3 = p1->i32_0008;
        p3 = g::i32_001e11a4;
    }
    const int32_t n4 = p1->i32_0004;
    const uint32_t n5 = p1->i32_0000;
    const int32_t n6 = p1->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p7 = at<int32_t>(p3 + 12);
        at<uint64_t>(p7) = sx64(n5) | 0x3f80000000000000ull | (sx64(n3) << 16 | sx64(n4) << 8) | sx64(n6) << 24;
        at<int32_t>(p3 + 12) = p7 + 8;
        const uint32_t p8 = at<int32_t>(g::a_001e11a4);
        const uint32_t p9 = at<int32_t>(p8 + 12);
        at<uint64_t>(p9) = 1ull;
        at<int32_t>(p8 + 12) = p9 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n7 = at<int32_t>(fr + 4);
    const int32_t n8 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p10 = at<int32_t>(p3 + 12);
        at<uint64_t>(p10) = sx64(n8 + 32768) | sx64(n7 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p10 + 8;
        const uint32_t p11 = at<int32_t>(g::a_001e11a4);
        const uint32_t p12 = at<int32_t>(p11 + 12);
        at<uint64_t>(p12) = 4ull;
        at<int32_t>(p11 + 12) = p12 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n9 = at<int32_t>(fr + 12);
    const int32_t n10 = at<int32_t>(fr + 8);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p13 = at<int32_t>(p3 + 12);
        at<uint64_t>(p13) = sx64(n10 + 32768) | sx64(n9 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p13 + 8;
        const uint32_t p14 = at<int32_t>(g::a_001e11a4);
        const uint32_t p15 = at<int32_t>(p14 + 12);
        at<uint64_t>(p15) = 4ull;
        at<int32_t>(p14 + 12) = p15 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n11 = p2->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p16 = at<int32_t>(p3 + 12);
        at<uint64_t>(p16) = sx64(n11 != 128 ? 73 : 201);
        at<int32_t>(p3 + 12) = p16 + 8;
        const uint32_t p17 = at<int32_t>(g::a_001e11a4);
        const uint32_t p18 = at<int32_t>(p17 + 12);
        at<uint64_t>(p18) = 0ull;
        at<int32_t>(p17 + 12) = p18 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n12 = p2->i32_0008;
    const int32_t n13 = p2->i32_0004;
    const uint32_t n14 = p2->i32_0000;
    const int32_t n15 = p2->i32_000c;
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p19 = at<int32_t>(p3 + 12);
        at<uint64_t>(p19) = sx64(n14) | 0x3f80000000000000ull | (sx64(n12) << 16 | sx64(n13) << 8) | sx64(n15) << 24;
        at<int32_t>(p3 + 12) = p19 + 8;
        const uint32_t p20 = at<int32_t>(g::a_001e11a4);
        const uint32_t p21 = at<int32_t>(p20 + 12);
        at<uint64_t>(p21) = 1ull;
        at<int32_t>(p20 + 12) = p21 + 8;
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n16 = at<int32_t>(fr + 4);
    int32_t n17 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p22 = at<int32_t>(p3 + 12);
        at<uint64_t>(p22) = sx64(n17 + 32768) | sx64(n16 - n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p22 + 8;
        const uint32_t p23 = at<int32_t>(g::a_001e11a4);
        const uint32_t p24 = at<int32_t>(p23 + 12);
        at<uint64_t>(p24) = 4ull;
        at<int32_t>(p23 + 12) = p24 + 8;
        n17 = at<int32_t>(fr);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n18 = at<int32_t>(fr + 12);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p25 = at<int32_t>(p3 + 12);
        at<uint64_t>(p25) = sx64(n17 + 32768) | sx64(n18 + n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p25 + 8;
        const uint32_t p26 = at<int32_t>(g::a_001e11a4);
        const uint32_t p27 = at<int32_t>(p26 + 12);
        at<uint64_t>(p27) = 4ull;
        at<int32_t>(p26 + 12) = p27 + 8;
        n18 = at<int32_t>(fr + 12);
        n17 = at<int32_t>(fr);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p28 = at<int32_t>(p3 + 12);
        at<uint64_t>(p28) = sx64(n17 - n2 + 32768) | sx64(n18 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p28 + 8;
        const uint32_t p29 = at<int32_t>(g::a_001e11a4);
        const uint32_t p30 = at<int32_t>(p29 + 12);
        at<uint64_t>(p30) = 4ull;
        at<int32_t>(p29 + 12) = p30 + 8;
        n18 = at<int32_t>(fr + 12);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n19 = at<int32_t>(fr + 8);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p31 = at<int32_t>(p3 + 12);
        at<uint64_t>(p31) = sx64(n19 + n2 + 32768) | sx64(n18 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p31 + 8;
        const uint32_t p32 = at<int32_t>(g::a_001e11a4);
        const uint32_t p33 = at<int32_t>(p32 + 12);
        at<uint64_t>(p33) = 4ull;
        at<int32_t>(p32 + 12) = p33 + 8;
        n18 = at<int32_t>(fr + 12);
        n19 = at<int32_t>(fr + 8);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p34 = at<int32_t>(p3 + 12);
        at<uint64_t>(p34) = sx64(n19 + 32768) | sx64(n18 + n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p34 + 8;
        const uint32_t p35 = at<int32_t>(g::a_001e11a4);
        const uint32_t p36 = at<int32_t>(p35 + 12);
        at<uint64_t>(p36) = 4ull;
        at<int32_t>(p35 + 12) = p36 + 8;
        n19 = at<int32_t>(fr + 8);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n20 = at<int32_t>(fr + 4);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p37 = at<int32_t>(p3 + 12);
        at<uint64_t>(p37) = sx64(n19 + 32768) | sx64(n20 - n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p37 + 8;
        const uint32_t p38 = at<int32_t>(g::a_001e11a4);
        const uint32_t p39 = at<int32_t>(p38 + 12);
        at<uint64_t>(p39) = 4ull;
        at<int32_t>(p38 + 12) = p39 + 8;
        n20 = at<int32_t>(fr + 4);
        n19 = at<int32_t>(fr + 8);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p40 = at<int32_t>(p3 + 12);
        at<uint64_t>(p40) = sx64(n19 + n2 + 32768) | sx64(n20 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p40 + 8;
        const uint32_t p41 = at<int32_t>(g::a_001e11a4);
        const uint32_t p42 = at<int32_t>(p41 + 12);
        at<uint64_t>(p42) = 4ull;
        at<int32_t>(p41 + 12) = p42 + 8;
        n20 = at<int32_t>(fr + 4);
        p3 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n21 = at<int32_t>(fr);
    if (at<int32_t>(p3 + 28) == 0)
    {
        const uint32_t p43 = at<int32_t>(p3 + 12);
        at<uint64_t>(p43) = sx64(n21 - n2 + 32768) | sx64(n20 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p3 + 12) = p43 + 8;
        const uint32_t p44 = at<int32_t>(g::a_001e11a4);
        const uint32_t p45 = at<int32_t>(p44 + 12);
        at<uint64_t>(p45) = 4ull;
        at<int32_t>(p44 + 12) = p45 + 8;
    }
    const int32_t n22 = slot::gsRegEnd(fr, xd, nd, 0x1c4bd8u);
    return n22;
}

// gsBoxLine (0x1c4bf8)
int32_t gsBoxLine(int32_t n1, gptr<S1892> p1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    gsRegBegin();
    uint32_t nd{};
    float xd{};
    slot::iosFTOI4Vector(fr, n1, xd, nd, 0x1c4c28u);
    const uint32_t p2 = g::i32_001e11a4;
    int32_t n3{};
    if (at<int32_t>(p2 + 28) != 0)
        n3 = p1->i32_000c;
    else
    {
        const uint32_t p3 = at<int32_t>(p2 + 12);
        at<uint64_t>(p3) = 0x8000000044ull;
        at<int32_t>(p2 + 12) = p3 + 8;
        const uint32_t p4 = g::i32_001e11a4;
        const uint32_t p5 = at<int32_t>(p4 + 12);
        at<uint64_t>(p5) = 0x42ull;
        at<int32_t>(p4 + 12) = p5 + 8;
        const uint32_t p6 = g::i32_001e11a4;
        if (at<int32_t>(p6 + 28) != 0)
            n3 = p1->i32_000c;
        else
        {
            const uint32_t p7 = at<int32_t>(p6 + 12);
            at<uint64_t>(p7) = 0x31001ull;
            at<int32_t>(p6 + 12) = p7 + 8;
            const uint32_t p8 = g::i32_001e11a4;
            const uint32_t p9 = at<int32_t>(p8 + 12);
            at<uint64_t>(p9) = 0x47ull;
            at<int32_t>(p8 + 12) = p9 + 8;
            n3 = p1->i32_000c;
        }
    }
    const uint32_t n4 = n3 == 128 ? 9 : 73;
    const int32_t n5 = n3 != 128 ? int32_t(n4) : int32_t(n4 | 0x80u);
    uint32_t p10 = g::i32_001e11a4;
    int32_t n6{};
    if (at<int32_t>(p10 + 28) != 0)
        n6 = p1->i32_0008;
    else
    {
        const uint32_t p11 = at<int32_t>(p10 + 12);
        at<uint64_t>(p11) = sx64(n5);
        at<int32_t>(p10 + 12) = p11 + 8;
        const uint32_t p12 = g::i32_001e11a4;
        const uint32_t p13 = at<int32_t>(p12 + 12);
        at<uint64_t>(p13) = 0ull;
        at<int32_t>(p12 + 12) = p13 + 8;
        n6 = p1->i32_0008;
        p10 = g::i32_001e11a4;
    }
    const int32_t n7 = p1->i32_0004;
    const uint32_t n8 = p1->i32_0000;
    const int32_t n9 = p1->i32_000c;
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p14 = at<int32_t>(p10 + 12);
        at<uint64_t>(p14) = sx64(n8) | 0x3f80000000000000ull | (sx64(n6) << 16 | sx64(n7) << 8) | sx64(n9) << 24;
        at<int32_t>(p10 + 12) = p14 + 8;
        const uint32_t p15 = at<int32_t>(g::a_001e11a4);
        const uint32_t p16 = at<int32_t>(p15 + 12);
        at<uint64_t>(p16) = 1ull;
        at<int32_t>(p15 + 12) = p16 + 8;
        p10 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n10 = at<int32_t>(fr + 4);
    int32_t n11 = at<int32_t>(fr);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p17 = at<int32_t>(p10 + 12);
        at<uint64_t>(p17) = sx64(n11 + 32768) | sx64(n10 - n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p17 + 8;
        const uint32_t p18 = at<int32_t>(g::a_001e11a4);
        const uint32_t p19 = at<int32_t>(p18 + 12);
        at<uint64_t>(p19) = 4ull;
        at<int32_t>(p18 + 12) = p19 + 8;
        n11 = at<int32_t>(fr);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n12 = at<int32_t>(fr + 12);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p20 = at<int32_t>(p10 + 12);
        at<uint64_t>(p20) = sx64(n11 + 32768) | sx64(n12 + n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p20 + 8;
        const uint32_t p21 = at<int32_t>(g::a_001e11a4);
        const uint32_t p22 = at<int32_t>(p21 + 12);
        at<uint64_t>(p22) = 4ull;
        at<int32_t>(p21 + 12) = p22 + 8;
        n12 = at<int32_t>(fr + 12);
        n11 = at<int32_t>(fr);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p23 = at<int32_t>(p10 + 12);
        at<uint64_t>(p23) = sx64(n11 - n2 + 32768) | sx64(n12 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p23 + 8;
        const uint32_t p24 = at<int32_t>(g::a_001e11a4);
        const uint32_t p25 = at<int32_t>(p24 + 12);
        at<uint64_t>(p25) = 4ull;
        at<int32_t>(p24 + 12) = p25 + 8;
        n12 = at<int32_t>(fr + 12);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n13 = at<int32_t>(fr + 8);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p26 = at<int32_t>(p10 + 12);
        at<uint64_t>(p26) = sx64(n13 + n2 + 32768) | sx64(n12 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p26 + 8;
        const uint32_t p27 = at<int32_t>(g::a_001e11a4);
        const uint32_t p28 = at<int32_t>(p27 + 12);
        at<uint64_t>(p28) = 4ull;
        at<int32_t>(p27 + 12) = p28 + 8;
        n12 = at<int32_t>(fr + 12);
        n13 = at<int32_t>(fr + 8);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p29 = at<int32_t>(p10 + 12);
        at<uint64_t>(p29) = sx64(n13 + 32768) | sx64(n12 + n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p29 + 8;
        const uint32_t p30 = at<int32_t>(g::a_001e11a4);
        const uint32_t p31 = at<int32_t>(p30 + 12);
        at<uint64_t>(p31) = 4ull;
        at<int32_t>(p30 + 12) = p31 + 8;
        n13 = at<int32_t>(fr + 8);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    int32_t n14 = at<int32_t>(fr + 4);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p32 = at<int32_t>(p10 + 12);
        at<uint64_t>(p32) = sx64(n13 + 32768) | sx64(n14 - n2 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p32 + 8;
        const uint32_t p33 = at<int32_t>(g::a_001e11a4);
        const uint32_t p34 = at<int32_t>(p33 + 12);
        at<uint64_t>(p34) = 4ull;
        at<int32_t>(p33 + 12) = p34 + 8;
        n14 = at<int32_t>(fr + 4);
        n13 = at<int32_t>(fr + 8);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p35 = at<int32_t>(p10 + 12);
        at<uint64_t>(p35) = sx64(n13 + n2 + 32768) | sx64(n14 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p35 + 8;
        const uint32_t p36 = at<int32_t>(g::a_001e11a4);
        const uint32_t p37 = at<int32_t>(p36 + 12);
        at<uint64_t>(p37) = 4ull;
        at<int32_t>(p36 + 12) = p37 + 8;
        n14 = at<int32_t>(fr + 4);
        p10 = at<int32_t>(g::a_001e11a4);
    }
    const int32_t n15 = at<int32_t>(fr);
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p38 = at<int32_t>(p10 + 12);
        at<uint64_t>(p38) = sx64(n15 - n2 + 32768) | sx64(n14 + 32768) << 16 | 0xffffffff00000000ull;
        at<int32_t>(p10 + 12) = p38 + 8;
        const uint32_t p39 = at<int32_t>(g::a_001e11a4);
        const uint32_t p40 = at<int32_t>(p39 + 12);
        at<uint64_t>(p40) = 4ull;
        at<int32_t>(p39 + 12) = p40 + 8;
        p10 = at<int32_t>(g::a_001e11a4);
    }
    if (at<int32_t>(p10 + 28) == 0)
    {
        const uint32_t p41 = at<int32_t>(p10 + 12);
        at<uint64_t>(p41) = 0x5164dull;
        at<int32_t>(p10 + 12) = p41 + 8;
        const uint32_t p42 = at<int32_t>(g::a_001e11a4);
        const uint32_t p43 = at<int32_t>(p42 + 12);
        at<uint64_t>(p43) = 0x47ull;
        at<int32_t>(p42 + 12) = p43 + 8;
    }
    const int32_t n16 = slot::gsRegEnd(fr, xd, nd, 0x1c50f8u);
    return n16;
}

// getTWH (0x1c5e00)
int32_t getTWH(int32_t n1)
{
    int32_t n2{};
    if (1 < n1)
    {
        n2 = 1;
        for (;;)
        {
            if (n2 >= 11)
            {
                n2 = -1;
                return 0 < n2 ? n2 : 1;
            }
            if (1 << (n2 & 0x1fu) >= n1)
                break;
            n2 += 1;
        }
    }
    else
        n2 = 0;
    return 0 < n2 ? n2 : 1;
}

// _isysDeleteGroup (0x1c69f8)
int32_t _isysDeleteGroup(int32_t n1, gptr<S1105> p1, int32_t n2, int32_t n3, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{}, p2{};
    float xd{};
    int32_t n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    slot::sreg(2, n1);
    n4 = slot::GetThreadId(fr, xd, nd, 0x1c6a34u);
    if (n4 != g::i32_001e130c)
    {
        slot::WaitSema(g::i32_0026d98c, fr, xd, nd, 0x1c6a6cu);
        g::i32_001e130c = n4;
        g::i32_001e1310 = 1;
    }
    else
        g::i32_001e1310 = g::i32_001e1310 + 1;
    n5 = p1->u16_000c;
    p2 = n5 == 0 ? uint32_t(0) : uint32_t(n5 * 24 + 2210048);
    if (p2 != 0)
    {
        n6 = at<int32_t>(p2 + 4);
        while (n6 != n2)
        {
            tick(32);
            n7 = at<uint16_t>(p2 + 18);
            p2 = n7 == 0 ? uint32_t(0) : uint32_t(n7 * 24 + 2210048);
            if (p2 == 0)
                goto L_1c6af8;
            n6 = at<int32_t>(p2 + 4);
        }
        n8 = at<uint8_t>(p2 + 12);
        goto L_1c6b10;
    }
L_1c6af8:;
    if (n3 != 0)
        goto L_1c6b60;
    slot::iosJumpRecoverPoint__pfe0(g::a_001e3fd8, fr, xd, nd, 0x1c6b0cu);
    n8 = at<uint8_t>(p2 + 12);
L_1c6b10:;
    if (n8 != 1)
    {
        at<int8_t>(p2 + 12) = 1;
        n9 = g::i32_0026d984;
        if (n9 == 0)
            at<int16_t>(p2 + 22) = 0;
        else
            at<int16_t>(p2 + 22) = (n9 - 2210048 >> 3) * -1431655765;
        g::i32_0026d984 = p2;
    }
L_1c6b60:;
    n10 = at<int32_t>(g::a_001e1310);
    at<int32_t>(g::a_001e1310) = n10 - 1;
    if (n10 - 1 != 0)
        return n10 - 1;
    g::i32_001e130c = -1;
    n11 = g::i32_0026d98c;
    slot::sreg(2, 2555904);
    return slot::SignalSema(n11, fr + 64, xd, nd, 0x0u);
}

// isysGroupGetObjNumForce (0x1c7360)
int32_t isysGroupGetObjNumForce(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float x1{};
    const int32_t n2 = slot::GetThreadId(fr, x1, nd, 0x1c7388u);
    if (n2 != g::i32_001e130c)
    {
        slot::WaitSema(g::i32_0026d98c, fr, x1, nd, 0x1c73b8u);
        g::i32_001e130c = n2;
        g::i32_001e1310 = 1;
    }
    else
        g::i32_001e1310 = g::i32_001e1310 + 1;
    const int32_t n3 = at<uint16_t>(n1);
    const int32_t n4 = n3 == 0 ? int32_t(0) : int32_t(n3 * 24 + 2210048);
    int32_t n5{};
    if (n4 == 0)
        n5 = 0;
    else
    {
        uint32_t p1 = n4;
        int32_t n6 = 0;
        for (;;)
        {
            tick(32);
            const int32_t n7 = at<uint16_t>(p1 + 14);
            const int32_t n8 = n7 == 0 ? int32_t(0) : int32_t(n7 * 24 + 2210048);
            if (n8 == 0)
            {
                n5 = n6 + 1;
                break;
            }
            p1 = n8;
            n6 += 1;
        }
    }
    const int32_t n9 = g::i32_001e1310;
    g::i32_001e1310 = n9 - 1;
    if (n9 - 1 != 0)
    {
        r_f0 = x1;
        return n5;
    }
    const int32_t n10 = g::i32_0026d98c;
    g::i32_001e130c = -1;
    slot::SignalSema(n10, fr, x1, nd, 0x1c7468u);
    r_f0 = x1;
    return n5;
}

// isysInitObjSystem (0x1c7890)
void isysInitObjSystem(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_0026d988 = 0;
    g::i32_0026d984 = 0;
    lib::memset(2210048, 0, 336000);
    int32_t n1 = 0;
    int32_t n2 = 13998;
    for (;;)
    {
        if (n1 + 2210072 == 0)
            at<int16_t>(n1 + 2210048 + 14) = 0;
        else
            at<int16_t>(n1 + 2210048 + 14) = (n1 + 24 >> 3) * -1431655765;
        if (n2 - 1 < 0)
            break;
        n1 += 24;
        n2 -= 1;
    }
    g::i32_0026d980 = 2210072;
    const int32_t n3 = iosCreateSema(1, 1, fr);
    g::i32_0026d98c = n3;
}

// isysGetLinkNum (0x1c7948)
int32_t isysGetLinkNum()
{
    const uint32_t p1 = g::i32_0026d980;
    int32_t n1{};
    if (p1 == 0)
    {
        n1 = 0;
        return 14000 - n1;
    }
    int32_t n2 = at<uint16_t>(p1 + 14);
    int32_t n3 = 0;
    for (;;)
    {
        const uint32_t p2 = n2 == 0 ? uint32_t(0) : uint32_t(n2 * 24 + 2210048);
        if (p2 == 0)
        {
            n1 = n3 + 1;
            return 14000 - n1;
        }
        n2 = at<uint16_t>(p2 + 14);
        n3 += 1;
    }
}

// waitVscheduler (0x1c7e98)
float waitVscheduler(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp)
{
    uint32_t nd{};
    float x1{};
    slot::iosSendMsg(2550224, 0, 1, n1, n2, n3, n4, n5, sp, x1, nd, 0x0u);
    return x1;
}

// bootSchedulerThread (0x1c7ec0)
void bootSchedulerThread(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosPadInit();
    g::i32_001e1320 = 0;
    tick(8);
    iosCreateIVArbitrationSema(fr);
    tick(8);
    const int32_t n1 = iosCreateThread(g::a_001c80a0, 2546128, 4096, 40, fr);
    g::i32_0026d9c4 = n1;
    tick(8);
    iosStartThread(n1, n1, 0, fr);
    tick(8);
    iosAddIntcHandler(2, g::a_001c8180, fr);
    tick(8);
    const int32_t n2 = iosCreateThread(g::a_001c7ae0, 2550288, 8192, 45, fr);
    g::i32_0026ea08 = n2;
    iosStartThread(n2, n2, 0, sp);
}

// iosAddISchedulerTaskList (0x1c7f60)
void iosAddISchedulerTaskList(int32_t n1, int32_t n2)
{
    uint32_t p1 = 2550256;
    int32_t n3 = 0;
    while (at<int32_t>(p1) != 0)
    {
        if (n3 + 1 >= 3)
        {
            trap(0x1c7f94u);
            return;
        }
        p1 += 8;
        n3 += 1;
    }
    at<int32_t>(p1 + 4) = n2;
    at<int32_t>(p1) = n1;
}

// kernel_sub_001C80A0 (0x1c80a0)
void kernel_sub_001C80A0(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    iosCreateMsgQueue(2550224, 0, 0);
    for (;;)
    {
        tick(32);
        tick(8);
        iosSleepThread(fr);
        uint32_t nd{};
        float xd{};
        const uint64_t w1 = slot::iosGetTCountExtension(xd, nd, 0x1c8110u);
        const int32_t n1 = at<int32_t>(2546080);
        g::u64_0026d990 = w1;
        if (n1 == 0)
            at<int32_t>(g::a_001e1314) = at<int32_t>(g::a_001e1314) + 1;
        if (g::i32_001e1340 != 0)
            at<int32_t>(g::a_001e133c) = at<int32_t>(g::a_001e133c) + 1;
        slot::tickProcSound__pfe0(at<int32_t>(2546080), fr, xd, nd, 0x1c814cu);
        const int32_t n2 = g::i32_001e1318;
        if (n2 != 0)
            slot::dyn(n2, slot::reg(4), slot::reg(5), slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1c8160u);
        slot::iosPadTickProc(fr, xd, nd, 0x1c8168u);
        slot::iosRecvMsg__pf80(2550224, 0, 0, fr, xd, nd, 0x1c8178u);
    }
}

// isysInitISYSLetterObj (0x1c8258)
float isysInitISYSLetterObj(uint32_t p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    float x2{};
    const int32_t n6 = create_letter_post(n1, n2, n3, n4, n5, x1, fr, x2);
    at<int32_t>(p1 + 28) = n6;
    return x2;
}

// isysFlushISYSLetterObj (0x1c8280)
int32_t isysFlushISYSLetterObj(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    return check_free_letter_post(n1 + 28, n2, n3, n4, n5, n6, n7, sp);
}

// isysGetLetterObj (0x1c8298)
gptr<S2061> isysGetLetterObj(gptr<S2061> p1)
{
    const int32_t n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 6) >= 17u)
        return 0;
    switch (n1 - 6)
    {
    case 0: case 3: case 5: case 7: case 16:
    {
        return p1;
    }
    case 1: case 2: case 4: case 6: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15:
    {
        return 0;
    }
    default: __builtin_unreachable();
    }
}

// create_letter (0x1c8388)
int32_t create_letter(gptr<S2068> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 64;
    tick(8);
    const uint32_t p2 = get_letter_type(n2);
    if (p2 != 0)
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p3 = slot::iosMallocAlign(g::i32_001e1344, at<int32_t>(p2 + 4) + at<int32_t>(p2 + 16) + 48, 16, n3, n4, n5, n6, n7, fr, xd, nd, 0x1c83f0u);
        if (p3 != 0)
        {
            at<int32_t>(p3 + 12) = n2;
            at<int32_t>(p3) = 1;
            at<int32_t>(p3 + 4) = 0;
            at<int32_t>(p3 + 8) = 0;
            at<int32_t>(p3 + 16) = p2;
            tick(8);
            kernel_sub_001C84F0(p3, n3, n4, p2);
            at<int32_t>(p3 + 24) = p3 + 48;
            uint32_t p4 = at<int32_t>(p3 + 16);
            const int32_t n8 = at<int32_t>(p4 + 8);
            int32_t n9{}, n10{};
            if (n8 == 0)
            {
                n9 = at<int32_t>(p4 + 4);
                n10 = p2;
            }
            else
            {
                slot::dyn(n8, p3 + 48, 0, n4, p2, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1c8444u);
                p4 = at<int32_t>(p3 + 16);
                n9 = at<int32_t>(p4 + 4);
            }
            int32_t n11 = at<int32_t>(p3 + 24);
            const int32_t n12 = n11 + n9;
            at<int32_t>(p3 + 28) = n12;
            const int32_t n13 = at<int32_t>(p4 + 20);
            if (n13 == 0)
                at<int32_t>(p3 + 32) = 0;
            else
            {
                slot::dyn(n13, n12, n11, n4, n10, slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), slot::freg(12), slot::freg(13), slot::freg(14), slot::freg(15), slot::freg(16), slot::freg(17), slot::freg(18), slot::freg(19), fr, xd, 0x1c8470u);
                n11 = at<int32_t>(p3 + 24);
                at<int32_t>(p3 + 32) = 0;
            }
            p1->i32_0000 = n11;
            at<int32_t>(n1) = at<int32_t>(p3 + 28);
            return p3;
        }
    }
    return 0;
}

// decrement_letter_refcount (0x1c8510)
int32_t decrement_letter_refcount(gptr<S2084> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const gptr<S2085> p2 = p1->p_0000;
    if (p2 == 0)
        return 0;
    p2->i32_0000 = p2->i32_0000 - 1;
    const gptr<S2085> p3 = p1->p_0000;
    if (p3->i32_0000 != 0)
    {
        p1->p_0000 = 0;
        return 0;
    }
    uint32_t nd{};
    float xd{};
    slot::iosFree(p3, 0, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1c8550u);
    p1->p_0000 = 0;
    return 1;
}

// is_letter_reach_time (0x1c8570)
int32_t is_letter_reach_time(gptr<S2092> p1, float x1, float &r_f0)
{
    const float x2 = fin(p1->f32_0008);
    float x3 = p1->f32_0004;
    if (fin(x3) <= x2)
    {
        r_f0 = x3;
        return 1;
    }
    x3 = x2 + fin(x1);
    p1->f32_0008 = x3;
    r_f0 = x3;
    return 0;
}

// doit_letter_manager (0x1c85b8)
int32_t doit_letter_manager(uint32_t sp)
{
    const uint32_t fr = sp - 64;
    uint32_t nd{};
    float xd{};
    slot::open_letter_post(g::i32_00270a10, xd, nd, 0x1c85e8u);
    for (;;)
    {
        tick(32);
        tick(8);
        const int32_t n1 = get_next_letter_in_post(uint32_t(g::i32_00270a10));
        if (n1 == 0)
            break;
        tick(8);
        const int32_t n2 = get_reference_letter_type(n1);
        if (at<int32_t>(n2) != 0)
        {
            tick(8);
            const int32_t n3 = get_letter_receiver_obj_group(n1);
            int32_t n4 = slot::isysGroupForFirst(n3, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c8660u);
            int32_t n5 = 0;
            while (n4 != 0)
            {
                tick(32);
                n5 = at<int32_t>(n4);
                tick(8);
                const gptr<S2061> p1 = isysGetLetterObj(n5);
                if (p1 == 0)
                    trap(0x1c8668u);
                else
                {
                    tick(8);
                    const int32_t n6 = kernel_sub_001C8790(p1, n1, n2, slot::freg(0), fr, xd);
                    if (n6 == 1 && at<int32_t>(n2) == n6)
                        break;
                }
                const int32_t n7 = slot::isysGroupForNext(n4, xd, nd, 0x1c8678u);
                n4 = n7;
            }
            if (n5 != 0)
            {
                int32_t n11{}, n12{}, n10{}, n13{}, n9{}, n8{};
                slot::isysGroupForExit(n5, 0, n8, n9, n10, n11, n12, n13, fr, xd, nd, 0x1c86d4u);
            }
        }
        else
        {
            tick(8);
            const int32_t n14 = get_letter_receiver_obj_group(n1);
            tick(8);
            const gptr<S2061> p2 = isysGetLetterObj(n14);
            if (p2 == 0)
                trap(0x1c8638u);
            else
            {
                tick(8);
                kernel_sub_001C8790(p2, n1, n2, slot::freg(0), fr, xd);
            }
        }
    }
    slot::discard_all_letter_in_post(g::i32_00270a10, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c86f0u);
    const int32_t n15 = g::i32_00270a10;
    return slot::close_letter_post(n15, xd, nd, 0x0u);
}

// init_letter_manager (0x1c8718)
void init_letter_manager(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    init_letter_type_store();
    g::i32_001e1344 = g::a_001e0c88;
    tick(8);
    float xd{};
    const int32_t n1 = create_letter_post(0, 0, 0, 0, 0, slot::freg(0), fr, xd);
    g::i32_00270a10 = n1;
}

// send_letter (0x1c8750)
int32_t send_letter(gptr<S2084> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    tick(8);
    const float x2 = push_back_letter_in_post(uint32_t(g::i32_00270a10), p1->p_0000, n1, n2, n3, n4, n5, x1, fr);
    tick(8);
    const int32_t n6 = decrement_letter_refcount(p1, 0, 0, 0, 0, 0, 0, fr);
    p1->p_0000 = 0;
    r_f0 = x2;
    return n6;
}

// kernel_sub_001C8790 (0x1c8790)
int32_t kernel_sub_001C8790(gptr<S2117> p1, gptr<S2083> p2, gptr<S2096> p3, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    if (p3->i32_000c != 0)
    {
        tick(8);
        const int32_t n1 = get_letter_receiver_data(p2);
        const int32_t n2 = p3->i32_000c;
        slot::sreg(2, n1);
        slot::sfreg(0, x1);
        const int32_t n3 = slot::dyn(n2, p1, n1, n2, 0, 0, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, fr, x1, 0x1c87d4u);
        if (n3 != 1)
        {
            r_f0 = x1;
            return 0;
        }
    }
    tick(8);
    int32_t n6{}, n7{}, n5{}, n9{}, n8{};
    const float x2 = push_back_letter_in_post(p1->p_001c, p2, n5, n6, n7, n8, n9, x1, fr);
    r_f0 = x2;
    return 1;
}

// create_letter_post (0x1c8808)
int32_t create_letter_post(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    const int32_t n6 = g::i32_001e1344;
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const int32_t n7 = slot::iosMallocAlign(n6, 20, 16, n1, n2, n3, n4, n5, fr, x2, nd, 0x1c8828u);
    tick(8);
    kernel_sub_001C8948(n7);
    r_f0 = x2;
    return n7;
}

// check_free_letter_post (0x1c8848)
int32_t check_free_letter_post(gptr<S2118> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n7 = p1->p_0000;
    if (n7 == 0)
        return n7;
    uint32_t nd{};
    float xd{};
    slot::discard_all_letter_in_post(n7, n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1c886cu);
    n7 = slot::iosFree__pfe0(p1->p_0000, fr, xd, nd, 0x1c8874u);
    p1->p_0000 = 0;
    return n7;
}

// push_back_letter_in_post (0x1c8960)
float push_back_letter_in_post(gptr<S2123> p1, gptr<S2083> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const int32_t n6 = g::i32_001e1344;
    slot::sfreg(0, x1);
    uint32_t nd{};
    float x2{};
    const uint32_t p3 = slot::iosMallocAlign(n6, 12, 16, n1, n2, n3, n4, n5, fr, x2, nd, 0x1c8990u);
    at<int32_t>(p3) = p2;
    at<int32_t>(p3 + 4) = 0;
    tick(8);
    increment_letter_refcount(p2);
    if (p1->i32_0000 != 0)
    {
        const int32_t n7 = p1->p_0008;
        at<int32_t>(p3 + 8) = n7;
        p1->p_0008->i32_0004 = p3;
        p1->p_0008 = p3;
        p1->i32_0000 = p1->i32_0000 + 1;
        return x2;
    }
    at<int32_t>(p3 + 8) = 0;
    p1->p_0008 = p3;
    p1->i32_0004 = p3;
    p1->i32_0000 = p1->i32_0000 + 1;
    return x2;
}

// discard_selecting_letter_in_post (0x1c89f8)
int32_t discard_selecting_letter_in_post(gptr<S2124> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const gptr<S2084> p2 = p1->p_000c;
    if (p2 == 0)
        return 1;
    float xd{};
    uint32_t nd{};
    if (p1->i32_0000 != 1)
    {
        const int32_t n8 = p1->i32_0004;
        if ((uint32_t)p2 != n8)
        {
            const int32_t n9 = p1->i32_0008;
            if ((uint32_t)p2 != n9)
            {
                const int32_t n10 = p2->i32_0004;
                at<int32_t>(p2->i32_0008 + 4) = n10;
                at<int32_t>(p2->i32_0004 + 8) = p2->i32_0008;
            }
            else
            {
                const uint32_t p3 = p2->i32_0008;
                p1->i32_0008 = p3;
                at<int32_t>(p3 + 4) = 0;
            }
        }
        else
        {
            const uint32_t p4 = p2->i32_0004;
            p1->i32_0004 = p4;
            at<int32_t>(p4 + 8) = 0;
        }
        const gptr<S2084> p5 = p1->p_000c;
        tick(8);
        decrement_letter_refcount(p5, n1, n2, n3, n4, n5, n6, fr);
        slot::iosFree(p5, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c8aa8u);
        p1->p_000c = 0;
        const int32_t n11 = p1->i32_0000;
        p1->i32_0000 = n11 - 1;
        return n11 - 1;
    }
    tick(8);
    decrement_letter_refcount(p2, n1, n2, n3, n4, n5, n6, fr);
    const int32_t n7 = slot::iosFree(p2, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c8a34u);
    p1->i32_0000 = 0;
    p1->i32_0010 = 0;
    p1->i32_0004 = 0;
    p1->i32_0008 = 0;
    p1->p_000c = 0;
    return n7;
}

// entry_new_letter_type (0x1c8af0)
int32_t entry_new_letter_type(int32_t n1)
{
    int32_t n2 = 2558488;
    int32_t n3 = 0;
    for (;;)
    {
        if (at<int32_t>(n2) == 0)
        {
            at<int32_t>(n2) = n1;
            return n3;
        }
        if (n3 + 1 >= 20)
            return -1;
        n2 += 4;
        n3 += 1;
    }
}

// init_letter_type_store (0x1c8b30)
void init_letter_type_store()
{
    int32_t n1 = 19;
    int32_t n2 = 2558564;
    for (;;)
    {
        at<int32_t>(n2) = 0;
        if (n1 - 1 < 0)
            return;
        n1 -= 1;
        n2 -= 4;
    }
}

// kernel_sub_001C8B98 (0x1c8b98)
int32_t kernel_sub_001C8B98(int32_t n1)
{
    int32_t n2{}, n3{}, n5{}, n6{}, n15{}, n17{}, n18{}, n20{}, n23{}, n24{}, n25{}, n26{}, n7{}, n8{}, n10{}, n11{}, n13{}, n14{}, n27{}, n28{};
    uint32_t n4{}, n16{}, n19{}, n21{}, n22{}, n9{}, n12{};
    g::i32_00270a68 = n1 >> 8;
    n2 = (uint8_t)n1;
    g::i32_00270a6c = 0;
    n3 = (int32_t)(n2 < 128);
    n4 = n2;
    n5 = 0;
    for (;;)
    {
        if (n3 != 0)
            n6 = at<int32_t>(2558572);
        else
        {
            if (n4 - 161 < 94u)
            {
                n15 = at<int32_t>(2558568);
                n16 = (uint8_t)n15;
                at<int32_t>(2558568) = n15 >> 8;
                if (n16 != 0)
                {
                    if (n16 - 161 >= 94u)
                    {
                        n17 = at<int32_t>(2558572);
                        n18 = (n17 << 8 | n4) << 8 | n16;
                        goto L_1c8d44;
                    }
                    n19 = n4 & 0x7fu;
                    n20 = n15 & 0x7fu;
                    if ((uint8_t)(n19 & 1) == 0)
                    {
                        n21 = (n19 >> 1) + 112;
                        n22 = (uint8_t)(n20 + 126);
                    }
                    else
                    {
                        n22 = n20 + 31;
                        n23 = (n19 >> 1) + 113;
                        if (n22 < 127u)
                            n21 = n23;
                        else
                        {
                            n21 = n23;
                            n22 = (uint8_t)(n20 + 32);
                        }
                    }
                    if (n21 < 160u)
                    {
                        n24 = n21;
                        n25 = at<int32_t>(2558572);
                    }
                    else
                    {
                        n24 = (uint8_t)(n21 + 64);
                        n25 = at<int32_t>(2558572);
                    }
                    at<int32_t>(2558576) = n22;
                    n18 = (n25 << 8 | (uint8_t)n24) << 8 | n22;
                    goto L_1c8d44;
                }
                n26 = at<int32_t>(2558572) << 8 | n4;
                at<int32_t>(2558572) = n26;
                return n26;
            }
            if (n4 != 142)
            {
                if (n4 == 143)
                {
                    n7 = g::i32_00270a68;
                    n8 = n7 >> 8;
                    n9 = (uint8_t)n7;
                    g::i32_00270a68 = n8;
                    if (n9 == 0)
                        return at<int32_t>(2558572);
                    n10 = g::i32_00270a6c;
                    g::i32_00270a68 = n7 >> 16;
                    n11 = n10 << 8 | n9;
                    n12 = (uint8_t)n8;
                    g::i32_00270a6c = n11;
                    if (n12 == 0)
                        return n11;
                    g::i32_00270a6c = n11 << 8 | n12;
                    goto L_1c8d48;
                }
                n6 = at<int32_t>(2558572);
            }
            else
            {
                n13 = at<int32_t>(2558568);
                n14 = (uint8_t)n13;
                at<int32_t>(2558568) = n13 >> 8;
                if (n14 == 0)
                    return at<int32_t>(2558572);
                n6 = at<int32_t>(2558572);
                n4 = n14;
            }
        }
        n18 = n6 << 8 | n4;
L_1c8d44:;
        at<int32_t>(2558572) = n18;
L_1c8d48:;
        n27 = at<int32_t>(2558568);
        n28 = (uint8_t)n27;
        at<int32_t>(2558568) = n27 >> 8;
        if (n28 == 0)
            return at<int32_t>(2558572);
        if (n5 + 1 >= 2)
            return g::i32_00270a6c;
        n3 = (int32_t)(n28 < 128);
        n4 = n28;
        n5 += 1;
    }
}

// iosConvertStringSJIStoEUC (0x1c8d88)
int32_t iosConvertStringSJIStoEUC(gptr<S2140> p1, gptr<S2141> p2, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const int32_t n1 = lib::strlen(p2);
    at<int8_t>(fr + 1) = 0;
    int32_t n2{};
    if (n1 <= 0)
    {
        n2 = p1;
        at<int8_t>(n2) = 0;
        return n1 >> 1;
    }
    uint32_t p3 = p2;
    int32_t n3 = 0;
    uint32_t p4 = p1;
    int32_t n4 = 0;
    int32_t n5{}, n9{};
    for (;;)
    {
        n5 = at<int8_t>(p3);
        const int32_t n6 = (uint8_t)n5;
        int32_t n10{};
        if (n6 << 24 < 0)
        {
            if ((uint32_t)(uint8_t)(n6 + 95) >= 63u)
            {
                const int32_t n7 = at<int8_t>(p3 + 1);
                const int32_t n8 = n6 << 1;
                const bool b1 = (uint32_t)(uint8_t)n8 < 63u;
                if ((uint32_t)(uint8_t)n7 >= 159u)
                {
                    n5 = !b1 ? n8 + 32 : n8 - 96;
                    n4 = n7 + 2;
                }
                else
                {
                    n5 = !b1 ? n8 + 31 : n8 - 97;
                    n4 = (uint32_t)(uint8_t)n7 < 127u ? n7 + 97 : n7 + 96;
                }
                at<int8_t>(p4) = n5;
                at<int8_t>(p4 + 1) = n4;
                n3 += 2;
                n9 = p4 + 1;
                n10 = p3 + 2;
            }
            else
            {
                at<int8_t>(p4) = -114;
                at<int8_t>(p4 + 1) = n5;
                n3 += 1;
                n9 = p4 + 1;
                n10 = p3 + 1;
            }
        }
        else
        {
            at<int8_t>(p4) = n5;
            n3 += 1;
            n9 = p4;
            n10 = p3 + 1;
        }
        if (n3 >= n1)
            break;
        p3 = n10;
        p4 = n9 + 1;
    }
    at<int8_t>(fr + 1) = n4;
    at<int8_t>(fr) = n5;
    n2 = n9 + 1;
    at<int8_t>(n2) = 0;
    return n1 >> 1;
}

// iosConvertStringEUCtoSJIS (0x1c8ec8)
int32_t iosConvertStringEUCtoSJIS(gptr<S2142> p1, uint32_t n1)
{
    const uint32_t n2 = lib::strlen(n1);
    int32_t n3{};
    if ((int32_t)n2 <= 0)
    {
        n3 = n2 >> 31;
        at<int8_t>((uint32_t)p1 + n2) = 0;
        return (int32_t)(n2 + n3) >> 1;
    }
    uint32_t n4 = 0;
    uint32_t p2 = p1;
    for (;;)
    {
        const uint32_t p3 = n1 + n4;
        const int32_t n5 = at<uint8_t>(p3);
        int32_t n6{}, n7{};
        if ((uint32_t)(uint8_t)(n5 + 95) >= 94u)
        {
            at<int8_t>(p2) = n5;
            n6 = n4;
            n7 = p2;
        }
        else
        {
            const int32_t n8 = kernel_sub_001C8B98(at<uint8_t>(p3) | at<uint8_t>(p3 + 1) << 8);
            const uint32_t n9 = (uint16_t)n8;
            at<int8_t>(p2 + 1) = n9;
            at<int8_t>(p2) = n9 >> 8;
            n6 = n4 + 1;
            n7 = p2 + 1;
        }
        if (n6 + 1 >= (int32_t)n2)
            break;
        n4 = n6 + 1;
        p2 = n7 + 1;
    }
    n3 = n2 >> 31;
    at<int8_t>((uint32_t)p1 + n2) = 0;
    return (int32_t)(n2 + n3) >> 1;
}

// iosConvertStringEUCtoID (0x1c8f98)
int32_t iosConvertStringEUCtoID(uint32_t n1, uint32_t n2)
{
    uint32_t n3{}, n5{};
    int32_t n4{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint64_t w1{}, w2{}, w3{};
    n3 = lib::strlen(n2);
    if ((int32_t)n3 <= 0)
    {
        n4 = n3 >> 31;
        at<int8_t>(n1 + n3) = 0;
        return (int32_t)(n3 + n4) >> 1;
    }
    n5 = 0;
    for (;;)
    {
        n6 = kernel_sub_001C8B98(at<uint16_t>(n2 + n5));
        n7 = (uint8_t)n6;
        n8 = (uint8_t)(n6 >> 8);
        w1 = sx64(n7) + 0xffffffffffffffc0ull;
        w2 = sx64(n8) + 0xffffffffffffff7full;
        n9 = (w2 < 0x1full ? (uint32_t)w2 : (uint32_t)(sx64(n8) + 0xffffffffffffff20ull < 0x10ull ? n8 - 193 : n8)) << 1;
        if (w1 >= 0x3full)
        {
            w3 = sx64(n7) + 0xffffffffffffff61ull;
            if (sx64(n7) + 0xffffffffffffff80ull >= 0x1full)
            {
                if (w3 >= 0x5eull)
                {
                    n10 = n9 + 1;
                    goto L_1c9060;
                }
                n9 += 1;
                n7 = (uint32_t)w3;
            }
            else
                n7 -= 65;
        }
        else
            n7 = (uint32_t)w1;
        n10 = n9 + 1;
L_1c9060:;
        n11 = (n10 << 8) + n7 + 8225;
        at<int16_t>(n1 + n5) = (n11 >> 8) * 94 + (uint8_t)n11 - 3135;
        if ((int32_t)(n5 + 2) >= (int32_t)n3)
            break;
        n5 += 2;
    }
    n4 = n3 >> 31;
    at<int8_t>(n1 + n3) = 0;
    return (int32_t)(n3 + n4) >> 1;
}

// iosGetFontDataWithID (0x1c90e8)
int32_t iosGetFontDataWithID(uint32_t p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = n2 << 5;
    const int32_t n3 = at<int32_t>(p2 + 2558600);
    const int32_t n4 = at<int32_t>(p2 + 2558604);
    const int32_t n5 = at<int32_t>(p2 + 2558592);
    if (p1 == 0)
        return n5 + n1 * (n3 * n4);
    const uint64_t w1 = at<un64>(p2 + 2558592);
    const uint64_t w2 = at<un64>(p2 + 2558600);
    const uint64_t w3 = at<un64>(p2 + 2558608);
    at<un64>(p1) = at<un64>(p2 + 2558584);
    at<un64>(p1 + 8) = w1;
    at<un64>(p1 + 16) = w2;
    at<un64>(p1 + 24) = w3;
    return n5 + n1 * (n3 * n4);
}

// iosGetFontDataWithJIS (0x1c9160)
int32_t iosGetFontDataWithJIS(uint32_t p1, int32_t n1, int32_t n2)
{
    const uint32_t p2 = n2 << 5;
    const int32_t n3 = at<int32_t>(p2 + 2558600);
    const int32_t n4 = at<int32_t>(p2 + 2558604);
    const int32_t n5 = at<int32_t>(p2 + 2558592);
    if (p1 == 0)
        return n5 + ((n1 >> 8) * 94 + (uint8_t)n1 - 3135) * (n3 * n4);
    const uint64_t w1 = at<un64>(p2 + 2558592);
    const uint64_t w2 = at<un64>(p2 + 2558600);
    const uint64_t w3 = at<un64>(p2 + 2558608);
    at<un64>(p1) = at<un64>(p2 + 2558584);
    at<un64>(p1 + 8) = w1;
    at<un64>(p1 + 16) = w2;
    at<un64>(p1 + 24) = w3;
    return n5 + ((n1 >> 8) * 94 + (uint8_t)n1 - 3135) * (n3 * n4);
}

// iosGetFontDataWithSJIS (0x1c91f8)
int32_t iosGetFontDataWithSJIS(uint32_t p1, int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    uint32_t p2{};
    n3 = (uint8_t)n1;
    n4 = (uint8_t)(n1 >> 8);
    w1 = sx64(n4) + 0xffffffffffffff7full;
    w2 = sx64(n3) + 0xffffffffffffffc0ull;
    p2 = (n2 << 5) + 2558584;
    n5 = (w1 < 0x1full ? (uint32_t)w1 : (uint32_t)(sx64(n4) + 0xffffffffffffff20ull < 0x10ull ? n4 - 193 : n4)) << 1;
    if (w2 >= 0x3full)
    {
        w3 = sx64(n3) + 0xffffffffffffff61ull;
        if (sx64(n3) + 0xffffffffffffff80ull >= 0x1full)
        {
            if (w3 >= 0x5eull)
            {
                n6 = n5 + 1;
                goto L_1c9280;
            }
            n5 += 1;
            n3 = (uint32_t)w3;
        }
        else
            n3 -= 65;
    }
    else
        n3 = (uint32_t)w2;
    n6 = n5 + 1;
L_1c9280:;
    n7 = at<int32_t>(p2 + 20);
    n8 = at<int32_t>(p2 + 16);
    n9 = at<int32_t>(p2 + 8);
    n10 = (n6 << 8) + n3 + 8225;
    if (p1 == 0)
        return n9 + ((n10 >> 8) * 94 + (uint8_t)n10 - 3135) * (n8 * n7);
    w4 = at<un64>(p2 + 8);
    w5 = at<un64>(p2 + 16);
    w6 = at<un64>(p2 + 24);
    at<un64>(p1) = at<un64>(p2);
    at<un64>(p1 + 8) = w4;
    at<un64>(p1 + 16) = w5;
    at<un64>(p1 + 24) = w6;
    return n9 + ((n10 >> 8) * 94 + (uint8_t)n10 - 3135) * (n8 * n7);
}

// iosGetFontDataWithEUC (0x1c9320)
int32_t iosGetFontDataWithEUC(uint32_t p1, int32_t n1, int32_t n2)
{
    int32_t n3{}, n4{}, n5{}, n6{}, n7{}, n8{}, n9{}, n10{}, n11{};
    uint64_t w1{}, w2{}, w3{}, w4{}, w5{}, w6{};
    uint32_t p2{};
    n3 = kernel_sub_001C8B98(n1);
    n4 = (uint8_t)n3;
    n5 = (uint8_t)(n3 >> 8);
    w1 = sx64(n4) + 0xffffffffffffffc0ull;
    w2 = sx64(n5) + 0xffffffffffffff7full;
    p2 = (n2 << 5) + 2558584;
    n6 = (w2 < 0x1full ? (uint32_t)w2 : (uint32_t)(sx64(n5) + 0xffffffffffffff20ull < 0x10ull ? n5 - 193 : n5)) << 1;
    if (w1 >= 0x3full)
    {
        w3 = sx64(n4) + 0xffffffffffffff61ull;
        if (sx64(n4) + 0xffffffffffffff80ull >= 0x1full)
        {
            if (w3 >= 0x5eull)
            {
                n7 = n6 + 1;
                goto L_1c93c8;
            }
            n6 += 1;
            n4 = (uint32_t)w3;
        }
        else
            n4 -= 65;
    }
    else
        n4 = (uint32_t)w1;
    n7 = n6 + 1;
L_1c93c8:;
    n8 = at<int32_t>(p2 + 8);
    n9 = at<int32_t>(p2 + 20);
    n10 = at<int32_t>(p2 + 16);
    n11 = (n7 << 8) + n4 + 8225;
    if (p1 == 0)
        return n8 + ((n11 >> 8) * 94 + (uint8_t)n11 - 3135) * (n10 * n9);
    w4 = at<un64>(p2 + 8);
    w5 = at<un64>(p2 + 16);
    w6 = at<un64>(p2 + 24);
    at<un64>(p1) = at<un64>(p2);
    at<un64>(p1 + 8) = w4;
    at<un64>(p1 + 16) = w5;
    at<un64>(p1 + 24) = w6;
    return n8 + ((n11 >> 8) * 94 + (uint8_t)n11 - 3135) * (n10 * n9);
}

// iosGetFontIDWithSJIS (0x1c9498)
int32_t iosGetFontIDWithSJIS(int32_t n1)
{
    int32_t n2 = (uint8_t)n1;
    const int32_t n3 = (uint8_t)(n1 >> 8);
    const uint64_t w1 = sx64(n2) + 0xffffffffffffffc0ull;
    const uint64_t w2 = sx64(n3) + 0xffffffffffffff7full;
    int32_t n4 = (w2 < 0x1full ? (uint32_t)w2 : (uint32_t)(sx64(n3) + 0xffffffffffffff20ull < 0x10ull ? n3 - 193 : n3)) << 1;
    int32_t n5{}, n6{};
    if (w1 >= 0x3full)
    {
        if (sx64(n2) + 0xffffffffffffff80ull >= 0x1full)
        {
            const uint64_t w3 = sx64(n2) + 0xffffffffffffff61ull;
            if (w3 >= 0x5eull)
            {
                n5 = n4 + 1;
                n6 = (n5 << 8) + n2 + 8225;
                return (n6 >> 8) * 94 + (uint8_t)n6 - 3135;
            }
            n4 += 1;
            n2 = (uint32_t)w3;
        }
        else
            n2 -= 65;
    }
    else
        n2 = (uint32_t)w1;
    n5 = n4 + 1;
    n6 = (n5 << 8) + n2 + 8225;
    return (n6 >> 8) * 94 + (uint8_t)n6 - 3135;
}

// iosGetFontIDWithEUC (0x1c9550)
int32_t iosGetFontIDWithEUC(int32_t n1)
{
    const int32_t n2 = kernel_sub_001C8B98(n1);
    int32_t n3 = (uint8_t)n2;
    const int32_t n4 = (uint8_t)(n2 >> 8);
    const uint64_t w1 = sx64(n3) + 0xffffffffffffffc0ull;
    const uint64_t w2 = sx64(n4) + 0xffffffffffffff7full;
    int32_t n5 = (w2 < 0x1full ? (uint32_t)w2 : (uint32_t)(sx64(n4) + 0xffffffffffffff20ull < 0x10ull ? n4 - 193 : n4)) << 1;
    int32_t n6{}, n7{};
    if (w1 >= 0x3full)
    {
        const uint64_t w3 = sx64(n3) + 0xffffffffffffff61ull;
        if (sx64(n3) + 0xffffffffffffff80ull >= 0x1full)
        {
            if (w3 >= 0x5eull)
            {
                n6 = n5 + 1;
                n7 = (n6 << 8) + n3 + 8225;
                return (n7 >> 8) * 94 + (uint8_t)n7 - 3135;
            }
            n5 += 1;
            n3 = (uint32_t)w3;
        }
        else
            n3 -= 65;
    }
    else
        n3 = (uint32_t)w1;
    n6 = n5 + 1;
    n7 = (n6 << 8) + n3 + 8225;
    return (n7 >> 8) * 94 + (uint8_t)n7 - 3135;
}

// iosEntryLocaleFontNoLoad (0x1c9620)
int32_t iosEntryLocaleFontNoLoad(int32_t n1, uint32_t p1)
{
    const uint64_t w1 = at<un64>(p1 + 8);
    const uint64_t w2 = at<un64>(p1 + 16);
    const uint64_t w3 = at<un64>(p1 + 24);
    at<un64>(g::a_00270a78) = at<un64>(p1);
    at<un64>(g::a_00270a80) = w1;
    at<un64>(g::a_00270a88) = w2;
    at<un64>(g::a_00270a90) = w3;
    g::i32_00270a80 = n1;
    return n1;
}

// iosGetFontInfo (0x1c9678)
uint64_t iosGetFontInfo(uint32_t p1, int32_t n1)
{
    const uint32_t p2 = n1 << 5;
    const uint64_t w1 = at<un64>(p2 + 2558584);
    const uint64_t w2 = at<un64>(p2 + 2558592);
    const uint64_t w3 = at<un64>(p2 + 2558600);
    const uint64_t w4 = at<un64>(p2 + 2558608);
    at<un64>(p1) = w1;
    at<un64>(p1 + 8) = w2;
    at<un64>(p1 + 16) = w3;
    at<un64>(p1 + 24) = w4;
    return w1;
}

// _isysRecvSubMsg (0x1c9738)
int32_t _isysRecvSubMsg(gptr<S2161> p1, int32_t n1, int32_t n2)
{
    const int32_t n3 = p1->i32_0000;
    if (n3 != n2)
        return 0;
    const int32_t n5 = p1->i32_0010;
    if (n5 == p1->i32_000c)
        return 0;
    lib::memcpy(n1, p1->i32_0004 + n5 * n3, n2);
    const int32_t n6 = p1->i32_0010;
    p1->i32_0010 = !(n6 + 1 < p1->i32_0008) ? 0 : n6 + 1;
    return 1;
}

// _isysSendSubMsg (0x1c97a8)
float _isysSendSubMsg(gptr<S2162> p1, int32_t n1, int32_t n2, float x1)
{
    const int32_t n3 = p1->i32_0000;
    if (n3 != n2)
        return x1;
    const int32_t n4 = p1->i32_000c;
    const int32_t n5 = p1->i32_0008;
    const int32_t n6 = n4 + 1 < n5 ? n4 + 1 : 0;
    const int32_t n7 = n6 + 1;
    if (!(n6 != p1->i32_0010))
        p1->i32_0010 = n7 >= n5 ? 0 : n7;
    lib::memcpy(p1->i32_0004 + n4 * n3, n1, n2);
    p1->i32_000c = n6;
    return 0.0f;
}

// InitSubThread (0x1c9828)
void InitSubThread()
{
    isysInitGroup(g::a_001e1558);
}

// isysInitSubThreadExecEnv (0x1c9848)
void isysInitSubThreadExecEnv(gptr<S2163> p1, int32_t n1)
{
    int32_t n2{}, n3{}, n4{};
    uint32_t p2{};
    n2 = p1->u8_0008;
    if ((uint32_t)(n2 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n2 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_1c9884;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1c9884;
        }
        default: __builtin_unreachable();
        }
    }
L_1c9884:;
    n3 = at<int32_t>(p2 + 12);
    n4 = at<int32_t>(p2 + 20);
    at<int32_t>(p2 + 4) = n1;
    at<int32_t>(p2) = n1;
    at<int32_t>(p2 + 16) = n3 + n4;
}

// isysDeleteSubThread (0x1c9928)
int32_t isysDeleteSubThread(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, int32_t n7, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    int32_t n8{}, n9{}, n10{};
    uint32_t p2{}, nd{};
    float xd{};
    n8 = p1->u8_0008;
    if ((uint32_t)(n8 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n8 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_1c996c;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1c996c;
        }
        default: __builtin_unreachable();
        }
    }
L_1c996c:;
    n9 = at<int32_t>(p2 + 24);
    if (n9 == 0)
        return n9;
    n10 = at<int32_t>(p2 + 12);
    return slot::iosFree(n10, n1, n2, n3, n4, n5, n6, n7, fr + 16, xd, nd, 0x0u);
}

// isysDumpSubThreadStatus (0x1c9990)
int32_t isysDumpSubThreadStatus(gptr<S2165> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{};
    uint32_t nd{};
    float xd{}, x1{};
    n6 = p1->u8_0008;
    if ((uint32_t)(n6 - 6) >= 28u)
        n7 = 0;
    else
    {
        switch (n6 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            n7 = (uint32_t)p1 + 32;
            goto L_1c99dc;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            n7 = 0;
            goto L_1c99dc;
        }
        default: __builtin_unreachable();
        }
    }
L_1c99dc:;
    n8 = slot::iosMallocAlign(g::a_001e0c88, 256, 4, n1, n2, n3, n4, n5, fr, xd, nd, 0x1c99f4u);
    n9 = slot::iosMallocAlign__pf80(g::a_001e0c88, 256, 4, fr, xd, nd, 0x1c9a08u);
    tick(8);
    isysSearchModuleFuncNameByAddr(n8, n9, at<int32_t>(n7), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr);
    slot::iosFree(n9, 0, 0, 0, 0, 0, 0, 0, fr, xd, nd, 0x1c9a24u);
    n10 = slot::iosFree__pfe0(n8, fr + 32, x1, nd, 0x0u);
    r_f0 = x1;
    return n10;
}

// isysInitSubThreadObj (0x1ca1c0)
float isysInitSubThreadObj(gptr<S1105> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    int32_t n7{}, n8{}, n9{};
    uint32_t p2{}, nd{};
    float x2{}, xd{};
    n7 = p1->u8_0008;
    if ((uint32_t)(n7 - 6) < 28u)
    {
        switch (n7 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_1ca21c;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            goto L_1ca218;
        }
        default: __builtin_unreachable();
        }
    }
L_1ca218:;
    p2 = 0;
L_1ca21c:;
    n8 = p1->p_0000;
    slot::sfreg(0, x1);
    n9 = slot::iosMallocAlign(n8, n2, 16, n2, n3, n4, n5, n6, fr, x2, nd, 0x1ca22cu);
    at<int32_t>(p2 + 12) = n9;
    if (n9 == 0)
        return x2;
    at<int32_t>(p2 + 16) = n9 + n2;
    at<int32_t>(p2 + 24) = 1;
    at<int32_t>(p2 + 4) = n1;
    at<int32_t>(p2 + 20) = n2;
    at<int32_t>(p2) = n1;
    slot::isysAddGroupWithLinkParam__pf00(p1, g::a_001e1558, 0, 0, fr, xd, nd, 0x1ca270u);
    return x2;
}

// isysCreateSubThreadS (0x1ca290)
int32_t isysCreateSubThreadS(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 48;
    uint32_t nd{}, p1{}, p2{};
    float x1{};
    int32_t n7{}, n8{}, n9{};
    p1 = slot::_isysCreateObj(n2, 3, 64, n3 + 16, g::a_001c9928, 4, n4, n5, fr, x1, nd, 0x1ca2d0u);
    if (p1 == 0)
    {
        r_f0 = x1;
        return p1;
    }
    n7 = at<uint8_t>(p1 + 8);
    if ((uint32_t)(n7 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n7 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = p1 + 32;
            goto L_1ca314;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1ca314;
        }
        default: __builtin_unreachable();
        }
    }
L_1ca314:;
    n8 = slot::iosMallocAlign__pf80(at<int32_t>(p1), n3, 16, fr, x1, nd, 0x1ca324u);
    at<int32_t>(p2 + 12) = n8;
    if (n8 == 0)
        n9 = -1;
    else
    {
        at<int32_t>(p2 + 24) = 1;
        at<int32_t>(p2 + 16) = n8 + n3;
        at<int32_t>(p2 + 4) = n1;
        at<int32_t>(p2 + 20) = n3;
        at<int32_t>(p2) = n1;
        slot::isysAddGroupWithLinkParam__pf00(p1, g::a_001e1558, 0, 0, fr, x1, nd, 0x1ca364u);
        n9 = 0;
    }
    r_f0 = x1;
    return n9 == 0 ? p1 : (uint32_t)0;
}

// isysSleepSubThreadM (0x1ca390)
int32_t isysSleepSubThreadM(int32_t n1, int32_t n2, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    if (n2 <= 0)
    {
        r_f0 = x1;
        return n1;
    }
    for (;;)
    {
        tick(32);
        uint32_t nd{};
        n1 = slot::isysSleepSubThread(fr, x1, nd, 0x1ca3b0u);
        if (n2 - 1 == 0)
        {
            r_f0 = x1;
            return n1;
        }
        n2 -= 1;
    }
}

// isysGetSubThreadStackUse (0x1ca4a8)
int32_t isysGetSubThreadStackUse(gptr<S2173> p1, float &r_f0)
{
    int32_t n1{}, n2{}, n3{}, n4{}, n5{};
    uint32_t p2{};
    n1 = p1->u8_0008;
    if ((uint32_t)(n1 - 6) >= 28u)
        p2 = 0;
    else
    {
        switch (n1 - 6)
        {
        case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
        {
            p2 = (uint32_t)p1 + 32;
            goto L_1ca4e4;
        }
        case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
        {
            p2 = 0;
            goto L_1ca4e4;
        }
        default: __builtin_unreachable();
        }
    }
L_1ca4e4:;
    n2 = at<int32_t>(p2 + 20);
    if (n2 > 0)
    {
        n3 = at<int32_t>(p2 + 12);
        n4 = n3;
        n5 = 0;
        for (;;)
        {
            if (at<uint8_t>(n4) != 254)
            {
                r_f0 = 1.0f - fdiv((float)n5, (float)n2);
                return n5;
            }
            if (n5 + 1 >= n2)
                break;
            n4 = n3 + (n5 + 1);
            n5 += 1;
        }
    }
    n5 = n2;
    r_f0 = 1.0f - fdiv((float)n5, (float)n2);
    return n5;
}

// isysGetSubThreadStackSize (0x1ca558)
int32_t isysGetSubThreadStackSize(gptr<S2174> p1)
{
    const int32_t n1 = p1->u8_0008;
    uint32_t p2{};
    if ((uint32_t)(n1 - 6) >= 28u)
    {
        p2 = 0;
        return at<int32_t>(p2 + 20);
    }
    switch (n1 - 6)
    {
    case 0: case 3: case 5: case 6: case 7: case 8: case 16: case 23: case 27:
    {
        p2 = (uint32_t)p1 + 32;
        return at<int32_t>(p2 + 20);
    }
    case 1: case 2: case 4: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 17: case 18: case 19: case 20: case 21: case 22: case 24: case 25: case 26:
    {
        p2 = 0;
        return at<int32_t>(p2 + 20);
    }
    default: __builtin_unreachable();
    }
}

// sndVabCreate (0x1caf10)
int32_t sndVabCreate()
{
    int32_t n1 = 2562520;
    uint32_t n2 = 0;
    int32_t n3 = 2562520;
    int32_t n4 = 0;
    uint32_t n5{};
    for (;;)
    {
        n5 = at<int32_t>(n1);
        if ((n5 & 1) == 0)
            break;
        if (n4 + 1 >= 20)
            return 0;
        n1 += 28;
        n2 += 28;
        n3 += 28;
        n4 += 1;
    }
    at<int32_t>(n3) = n5 | 1;
    at<int32_t>(2562520 + n2 + 4) = -1;
    at<int32_t>(n2 + 2562520 + 16) = 0;
    return n3;
}

// sndVabHDOpen (0x1cafa0)
void sndVabHDOpen(gptr<S2197> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    p1->i32_0008 = n2;
    p1->i32_000c = n1;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::Sg2VabHdOpen(n1, fr, xd, nd, 0x1cafc0u);
    p1->i32_0004 = n3;
    if (n3 < 0)
        return;
    const int32_t n4 = p1->i32_0010;
    if (n4 == 0)
        return;
    slot::Sg2VabBdOpen(n3, n4, sp, xd, nd, 0x0u);
}

// sndVabHDClose (0x1caff8)
void sndVabHDClose(gptr<S2196> p1, uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::Sg2VabClose(p1->i32_0004, sp, xd, nd, 0x0u);
}

// sndVabInit (0x1cb170)
int32_t sndVabInit()
{
    int32_t n1 = 2562520;
    int32_t n2 = 19;
    for (;;)
    {
        const int32_t n3 = at<int32_t>(n1) & 0xfffffffeu;
        at<int32_t>(n1) = n3;
        if (n2 - 1 < 0)
            return n3;
        n1 += 28;
        n2 -= 1;
    }
}

// setSoundMode (0x1cb430)
int32_t setSoundMode(int32_t n1)
{
    const int32_t n2 = n1 == 0 ? 2 : 1;
    g::i32_001e1560 = n2;
    uint32_t nd{};
    float xd{};
    return slot::Sg2SlotSetOutputMode(n2, xd, nd, 0x0u);
}

// iosAllocIopHeap (0x1cb478)
int32_t iosAllocIopHeap(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosWaitIopSema(fr);
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::sceSifAllocIopHeap(n1, fr, xd, nd, 0x1cb494u);
    tick(8);
    iosSignalIopSema(fr);
    if (n2 == 0)
        return n2;
    tick(8);
    iosWaitIopSema(fr);
    tick(8);
    LoaderSysEntryExternalIopMemoryList(n2);
    tick(8);
    iosSignalIopSema(fr);
    return n2;
}

// iosFreeIopHeap (0x1cb4d0)
void iosFreeIopHeap(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosWaitIopSema(fr);
    uint32_t nd{};
    float xd{};
    slot::sceSifFreeIopHeap(n1, fr, xd, nd, 0x1cb4ecu);
    tick(8);
    LoaderSysDeleteExternalIopMemoryList(n1);
    tick(8);
    iosSignalIopSema(fr);
}

// iosGetIopTotalFreeMemSize (0x1cb5e8)
int32_t iosGetIopTotalFreeMemSize(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    iosWaitIopSema(fr);
    uint32_t nd{};
    float xd{};
    slot::sceSifInitRpc(fr, xd, nd, 0x1cb604u);
    slot::sceSifInitIopHeap(fr, xd, nd, 0x1cb60cu);
    tick(8);
    const int32_t n1 = sceSifQueryTotalFreeMemSize(fr);
    tick(8);
    iosSignalIopSema(fr);
    return n1;
}

// iosGetIopTotalMemSize (0x1cb630)
int32_t iosGetIopTotalMemSize()
{
    const int32_t n1 = LoaderSysCheckCDBootMode();
    return n1 != 0 ? 2097152 : 8388608;
}

// iosWaitIopSema (0x1cb660)
void iosWaitIopSema(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00271c10, sp, xd, nd, 0x0u);
}

// iosSignalIopSema (0x1cb680)
void iosSignalIopSema(uint32_t sp)
{
    uint32_t nd{};
    float xd{};
    slot::SignalSema(g::i32_00271c10, sp, xd, nd, 0x0u);
}

// InitIopDev (0x1cb6a0)
void InitIopDev(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    const int32_t n1 = iosCreateSema(1, 1, fr);
    g::i32_00271c10 = n1;
}

// kernel_sub_001CB6D0 (0x1cb6d0)
void kernel_sub_001CB6D0(uint32_t sp)
{
    const uint32_t fr = sp - 480;
    uint32_t nd{};
    float xd{}, x4{}, x3{}, x7{}, x2{}, x5{}, x8{}, x6{}, x1{};
    int32_t n1{}, n2{}, n3{}, n4{}, n5{}, n13{}, n14{}, n15{}, n16{}, n17{}, n6{}, n10{}, n7{}, n8{}, n11{}, n12{}, n9{};
    for (;;)
    {
        tick(32);
        slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb71cu);
        at<int32_t>(fr) = 0;
        n1 = slot::sceSifCallRpc(2563144, 1, 1, 2563200, 32, fr + 16, 32, g::a_001cb948, fr, xd, nd, 0x1cb74cu);
        if (n1 == 0)
        {
            if (g::i32_001e156c != 0)
            {
                slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb76cu);
                slot::SignalSema(g::i32_00271c40, fr, xd, nd, 0x1cb77cu);
            }
            n2 = at<uint8_t>(fr + 16);
            if (n2 != 0)
            {
                n3 = fr + 18;
                n4 = 0;
                for (;;)
                {
                    tick(32);
                    n5 = g::i32_001e156c;
                    if (at<uint8_t>(n3) != 0)
                    {
                        if (n5 == 0)
                            n13 = 0;
                        else
                        {
                            slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb7c0u);
                            at<int32_t>(2563200) = 0;
                            at<int32_t>(fr) = 0;
                            n13 = slot::sceSifCallRpc(2563144, 3, 1, 2563200, 32, fr + 144, 32, g::a_001cb948, fr, xd, nd, 0x1cb7ecu);
                        }
                        if (n13 != 0)
                            n2 = at<uint8_t>(fr + 16);
                        else
                        {
                            if (g::i32_001e156c != 0)
                            {
                                slot::WaitSema(at<int32_t>(2563136), fr, xd, nd, 0x1cb80cu);
                                slot::SignalSema(at<int32_t>(2563136), fr, xd, nd, 0x1cb814u);
                            }
L_1cb828:;
                            for (;;)
                            {
                                tick(32);
                                n14 = g::i32_001e156c;
                                for (;;)
                                {
                                    tick(32);
                                    if (n14 == 0)
                                        n15 = 0;
                                    else
                                    {
                                        slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb840u);
                                        at<int32_t>(2563200) = n4;
                                        at<int32_t>(fr) = 0;
                                        n15 = slot::sceSifCallRpc(2563144, 2, 1, 2563200, 32, fr + 272, 32, g::a_001cb948, fr, xd, nd, 0x1cb86cu);
                                    }
                                    if (n15 != 0)
                                        break;
                                    if (g::i32_001e156c == 0)
                                        n16 = at<int8_t>(fr + 273);
                                    else
                                    {
                                        slot::WaitSema(at<int32_t>(2563136), fr, xd, nd, 0x1cb88cu);
                                        slot::SignalSema(at<int32_t>(2563136), fr, xd, nd, 0x1cb894u);
                                        n16 = at<int8_t>(fr + 273);
                                    }
                                    if (n16 == 0)
                                        goto L_1cb8c0;
                                    n17 = g::i32_001e1570;
                                    if (n17 == 0)
                                        goto L_1cb828;
                                    slot::dyn(n17, fr + 272, n6, n7, n8, n9, n10, n11, n12, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1cb8b4u);
                                    n14 = g::i32_001e156c;
                                }
                                n2 = at<uint8_t>(fr + 16);
                                goto L_1cb8c4;
                            }
L_1cb8c0:;
                            n2 = at<uint8_t>(fr + 16);
                        }
                    }
L_1cb8c4:;
                    if (n4 + 1 >= n2)
                        break;
                    n3 += 1;
                    n4 += 1;
                }
            }
            tick(8);
            waitVscheduler(n8, n9, n10, n11, n12, fr);
        }
    }
}

// iosKeybdInit (0x1cb8e8)
void iosKeybdInit(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    g::i32_001e156c = 0;
    uint32_t nd{};
    float xd{};
    slot::sceSifInitRpc(fr, xd, nd, 0x1cb908u);
}

// kernel_sub_001CB948 (0x1cb948)
int32_t kernel_sub_001CB948(uint32_t sp, float &r_f0)
{
    uint32_t nd{};
    float x1{};
    const int32_t n1 = slot::iSignalSema(g::i32_00271c40, sp, x1, nd, 0x0u);
    r_f0 = x1;
    return n1;
}

// iosKeybdGetInfo (0x1cb968)
int32_t iosKeybdGetInfo(int32_t n1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    slot::WaitSema(g::i32_00271c40, fr, xd, nd, 0x1cb988u);
    at<int32_t>(fr) = 0;
    float x1{};
    const int32_t n2 = slot::sceSifCallRpc(2563144, 1, 1, 2563200, 32, n1, 32, g::a_001cb948, fr, x1, nd, 0x1cb9bcu);
    r_f0 = x1;
    return n2;
}

// kernel_sub_001CB9D0 (0x1cb9d0)
void kernel_sub_001CB9D0(int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    const uint32_t fr = sp - 544;
    int32_t n6{}, n7{}, n8{}, n9{}, n10{}, n11{}, n12{}, n13{}, n14{}, n15{}, n16{}, n17{}, n18{}, n19{};
    uint32_t nd{};
    float xd{};
    uint64_t w1{}, w2{};
    n6 = g::i32_001e1574;
    for (;;)
    {
        tick(32);
        if (n6 == 0)
            n7 = 0;
        else
        {
            slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cba20u);
            at<int32_t>(fr) = 0;
            n7 = slot::sceSifCallRpc(2567360, 1, 1, 2567424, 32, fr + 16, 32, g::a_001cbc98, fr, xd, nd, 0x1cba50u);
        }
        n6 = g::i32_001e1574;
        if (n7 == 0)
        {
            if (n6 != 0)
            {
                slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cba70u);
                slot::SignalSema(g::i32_00272d20, fr, xd, nd, 0x1cba80u);
            }
            n8 = at<uint8_t>(fr + 16);
            if (n8 != 0)
            {
                n9 = fr + 18;
                n10 = 0;
                for (;;)
                {
                    tick(32);
                    n11 = g::i32_001e1574;
                    if (at<uint8_t>(n9) != 0)
                    {
                        if (n11 == 0)
                            n12 = 0;
                        else
                        {
                            slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cbab4u);
                            g::i32_00272d00 = 0;
                            at<int32_t>(fr) = 0;
                            n12 = slot::sceSifCallRpc(2567360, 3, 1, 2567424, 32, fr + 144, 32, g::a_001cbc98, fr, xd, nd, 0x1cbaecu);
                        }
                        if (n12 != 0)
                            n8 = at<uint8_t>(fr + 16);
                        else
                        {
                            if (g::i32_001e1574 != 0)
                            {
                                slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cbb10u);
                                slot::SignalSema(g::i32_00272d20, fr, xd, nd, 0x1cbb20u);
                            }
L_1cbb38:;
                            for (;;)
                            {
                                tick(32);
                                n13 = g::i32_001e1574;
                                for (;;)
                                {
                                    tick(32);
                                    if (n13 == 0)
                                        n14 = 0;
                                    else
                                    {
                                        slot::WaitSema(g::i32_00272d20, fr, xd, nd, 0x1cbb4cu);
                                        at<int32_t>(2567424) = n10;
                                        at<int32_t>(fr) = 0;
                                        n14 = slot::sceSifCallRpc(2567360, 2, 1, 2567424, 32, fr + 272, 32, g::a_001cbc98, fr, xd, nd, 0x1cbb78u);
                                    }
                                    if (n14 != 0)
                                        break;
                                    if (g::i32_001e1574 == 0)
                                        n15 = at<int8_t>(fr + 272);
                                    else
                                    {
                                        slot::WaitSema(at<int32_t>(2567456), fr, xd, nd, 0x1cbb98u);
                                        slot::SignalSema(at<int32_t>(2567456), fr, xd, nd, 0x1cbba0u);
                                        n15 = at<int8_t>(fr + 272);
                                    }
                                    if (n15 == 0)
                                        goto L_1cbc20;
                                    n1 = g::i32_001e1578;
                                    n16 = at<int8_t>(fr + 273);
                                    if (n1 == 0)
                                        goto L_1cbb38;
                                    n17 = at<int8_t>(fr + 274);
                                    n18 = at<int8_t>(fr + 275);
                                    n19 = at<int8_t>(fr + 276);
                                    at<int32_t>(fr + 440) = n16;
                                    at<int32_t>(fr + 444) = n17;
                                    at<int32_t>(fr + 448) = n18;
                                    at<int32_t>(fr + 452) = n19;
                                    at<int32_t>(fr + 432) = n10;
                                    at<int32_t>(fr + 436) = 0;
                                    w1 = at<un64>(fr + 440);
                                    w2 = at<un64>(fr + 448);
                                    at<un64>(fr + 400) = at<un64>(fr + 432);
                                    at<un64>(fr + 400 + 8) = w1;
                                    at<un64>(fr + 400 + 16) = w2;
                                    slot::dyn(n1, fr + 400, (uint32_t)w2, n19, n1, n2, n3, n4, n5, x1, x2, x3, x4, x5, x6, x7, x8, fr, xd, 0x1cbc14u);
                                    n13 = g::i32_001e1574;
                                }
                                n8 = at<uint8_t>(fr + 16);
                                goto L_1cbc24;
                            }
L_1cbc20:;
                            n8 = at<uint8_t>(fr + 16);
                        }
                    }
L_1cbc24:;
                    if (n10 + 1 >= n8)
                        break;
                    n9 += 1;
                    n10 += 1;
                }
            }
            tick(8);
            waitVscheduler(n1, n2, n3, n4, n5, fr);
            n6 = g::i32_001e1574;
        }
    }
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::iosSetIStartFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3720u); nb::iosSetIStartFunc(e.i(4)); }
void iosSetIStartFunc_0x1c3720(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116iosSetIStartFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosSetIStartFunc(m, c, r); })
void lift_d1::iosSetGpFinishFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3730u); nb::iosSetGpFinishFunc(e.i(4)); }
void iosSetGpFinishFunc_0x1c3730(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118iosSetGpFinishFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosSetGpFinishFunc(m, c, r); })
void lift_d1::iosSetIFinishFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3740u); nb::iosSetIFinishFunc(e.i(4)); }
void iosSetIFinishFunc_0x1c3740(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117iosSetIFinishFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosSetIFinishFunc(m, c, r); })
void lift_d1::getIntrGpCount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3750u); nb::getIntrGpCount(); }
void getIntrGpCount_0x1c3750(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114getIntrGpCountEPhP12R5900ContextP10PS2Runtime", { lift_d1::getIntrGpCount(m, c, r); })
void lift_d1::iosSetDlTransFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3768u); nb::iosSetDlTransFunc(e.i(4)); }
void iosSetDlTransFunc_0x1c3768(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117iosSetDlTransFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosSetDlTransFunc(m, c, r); })
void lift_d1::iosSetVSchedulerFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3778u); e.si(2, nb::iosSetVSchedulerFunc(e.i(4))); }
void iosSetVSchedulerFunc_0x1c3778(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120iosSetVSchedulerFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosSetVSchedulerFunc(m, c, r); })
void iosWaitGPFinish_0x1c3788(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3788u); e.si(2, nb::iosWaitGPFinish(e.i(5), e.i(29))); }
void lift_d1::iStart(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3878u); nb::iStart(e.i(29)); }
void iStart_0x1c3878(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d16iStartEPhP12R5900ContextP10PS2Runtime", { lift_d1::iStart(m, c, r); })
void iFinish_0x1c38a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c38a0u); nb::iFinish(e.i(29)); }
void a7ad::gsRegBegin(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c39e8u); e.si(2, nb::gsRegBegin()); }
void gsRegBegin_0x1c39e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a7ad10gsRegBeginEPhP12R5900ContextP10PS2Runtime", { a7ad::gsRegBegin(m, c, r); })
void gsRegEndWithPtr_0x1c3cc0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3cc0u); e.si(2, nb::gsRegEndWithPtr()); }
void gsReglistBegin_0x1c3ec0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3ec0u); e.si(2, nb::gsReglistBegin()); }
void gsReglistEnd_0x1c3fa8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c3fa8u); e.si(2, nb::gsReglistEnd(e.l(4))); }
void gsBox_0x1c4210(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c4210u); e.si(2, nb::gsBox(e.i(4), e.i(5), e.i(6), e.i(29))); }
void gsBox2_0x1c4658(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c4658u); e.si(2, nb::gsBox2(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void gsBoxLine_0x1c4bf8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c4bf8u); e.si(2, nb::gsBoxLine(e.i(4), e.i(5), e.i(6), e.i(29))); }
void lift_d1::getSpriteDrawFirst(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c5b48u); e.si(2, nb::getSpriteDrawFirst()); }
void getSpriteDrawFirst_0x1c5b48(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118getSpriteDrawFirstEPhP12R5900ContextP10PS2Runtime", { lift_d1::getSpriteDrawFirst(m, c, r); })
void lift_d1::gsReglist(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c5b58u); nb::gsReglist(); }
void gsReglist_0x1c5b58(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d19gsReglistEPhP12R5900ContextP10PS2Runtime", { lift_d1::gsReglist(m, c, r); })
void lift_d1::getTWH(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c5e00u); e.si(2, nb::getTWH(e.i(4))); }
void getTWH_0x1c5e00(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d16getTWHEPhP12R5900ContextP10PS2Runtime", { lift_d1::getTWH(m, c, r); })
void lift_d1::_isysDeleteGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c69f8u); e.si(2, nb::_isysDeleteGroup(e.i(2), e.i(4), e.i(5), e.i(6), e.i(29))); }
void _isysDeleteGroup_0x1c69f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116_isysDeleteGroupEPhP12R5900ContextP10PS2Runtime", { lift_d1::_isysDeleteGroup(m, c, r); })
void isysGroupGetObjNumForce_0x1c7360(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7360u); float r1; e.si(2, nb::isysGroupGetObjNumForce(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isysSetObjImmediateDeleteFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7540u); nb::isysSetObjImmediateDeleteFunc(e.i(4), e.i(5)); }
void isysSetObjImmediateDeleteFunc_0x1c7540(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129isysSetObjImmediateDeleteFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysSetObjImmediateDeleteFunc(m, c, r); })
void lift_d1::isysInitGroup(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7658u); nb::isysInitGroup(e.i(4)); }
void isysInitGroup_0x1c7658(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113isysInitGroupEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysInitGroup(m, c, r); })
void lift_d1::isysObjDeleteLock(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7680u); nb::isysObjDeleteLock(e.i(4)); }
void isysObjDeleteLock_0x1c7680(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117isysObjDeleteLockEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysObjDeleteLock(m, c, r); })
void lift_d1::isysInitObjSystem(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7890u); nb::isysInitObjSystem(e.i(29)); }
void isysInitObjSystem_0x1c7890(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d117isysInitObjSystemEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysInitObjSystem(m, c, r); })
void lift_d1::isysGetLinkNum(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7948u); e.si(2, nb::isysGetLinkNum()); }
void isysGetLinkNum_0x1c7948(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114isysGetLinkNumEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysGetLinkNum(m, c, r); })
void lift_d1::isysGetLinkMax(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c79a8u); e.si(2, nb::isysGetLinkMax()); }
void isysGetLinkMax_0x1c79a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114isysGetLinkMaxEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysGetLinkMax(m, c, r); })
void lift_d1::isysGetObjIdentifierByObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c79b0u); e.si(2, nb::isysGetObjIdentifierByObj(e.i(4))); }
void isysGetObjIdentifierByObj_0x1c79b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125isysGetObjIdentifierByObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysGetObjIdentifierByObj(m, c, r); })
void lift_d1::waitVscheduler(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7e98u); e.sf(0, nb::waitVscheduler(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void waitVscheduler_0x1c7e98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114waitVschedulerEPhP12R5900ContextP10PS2Runtime", { lift_d1::waitVscheduler(m, c, r); })
void lift_d1::bootSchedulerThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7ec0u); nb::bootSchedulerThread(e.i(29)); }
void bootSchedulerThread_0x1c7ec0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119bootSchedulerThreadEPhP12R5900ContextP10PS2Runtime", { lift_d1::bootSchedulerThread(m, c, r); })
void lift_d1::iosAddISchedulerTaskList(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7f60u); nb::iosAddISchedulerTaskList(e.i(4), e.i(5)); }
void iosAddISchedulerTaskList_0x1c7f60(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124iosAddISchedulerTaskListEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosAddISchedulerTaskList(m, c, r); })
void lift_d1::iosGetISchedulerExecCnt(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c7fa0u); e.si(2, nb::iosGetISchedulerExecCnt()); }
void iosGetISchedulerExecCnt_0x1c7fa0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123iosGetISchedulerExecCntEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGetISchedulerExecCnt(m, c, r); })
void lift_d1::iosSetISchedulerSubthreadTask(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8028u); nb::iosSetISchedulerSubthreadTask(e.i(4)); }
void iosSetISchedulerSubthreadTask_0x1c8028(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129iosSetISchedulerSubthreadTaskEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosSetISchedulerSubthreadTask(m, c, r); })
void lift_d1::iosSetIVSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8038u); nb::iosSetIVSyncMode(e.i(4)); }
void iosSetIVSyncMode_0x1c8038(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116iosSetIVSyncModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosSetIVSyncMode(m, c, r); })
void lift_d1::iosGetIVSyncMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8048u); e.si(2, nb::iosGetIVSyncMode()); }
void iosGetIVSyncMode_0x1c8048(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116iosGetIVSyncModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGetIVSyncMode(m, c, r); })
void lift_d1::vschedSetNextFrameForceGarbage(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8058u); nb::vschedSetNextFrameForceGarbage(); }
void vschedSetNextFrameForceGarbage_0x1c8058(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d130vschedSetNextFrameForceGarbageEPhP12R5900ContextP10PS2Runtime", { lift_d1::vschedSetNextFrameForceGarbage(m, c, r); })
void lift_d1::GetGarbageTime(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8068u); e.sl(2, nb::GetGarbageTime()); }
void GetGarbageTime_0x1c8068(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114GetGarbageTimeEPhP12R5900ContextP10PS2Runtime", { lift_d1::GetGarbageTime(m, c, r); })
void lift_d1::kernel_sub_001C80A0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c80a0u); nb::kernel_sub_001C80A0(e.i(29)); }
void kernel_sub_001C80A0_0x1c80a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119kernel_sub_001C80A0EPhP12R5900ContextP10PS2Runtime", { lift_d1::kernel_sub_001C80A0(m, c, r); })
void lift_d1::isysInitISYSLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8258u); e.sf(0, nb::isysInitISYSLetterObj(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void isysInitISYSLetterObj_0x1c8258(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121isysInitISYSLetterObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysInitISYSLetterObj(m, c, r); })
void lift_d1::isysFlushISYSLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8280u); e.si(2, nb::isysFlushISYSLetterObj(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void isysFlushISYSLetterObj_0x1c8280(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122isysFlushISYSLetterObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysFlushISYSLetterObj(m, c, r); })
void lift_d1::isysGetLetterObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8298u); e.si(2, nb::isysGetLetterObj(e.i(4))); }
void isysGetLetterObj_0x1c8298(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116isysGetLetterObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysGetLetterObj(m, c, r); })
void lift_d1::create_letter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8388u); e.si(2, nb::create_letter(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void create_letter_0x1c8388(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113create_letterEPhP12R5900ContextP10PS2Runtime", { lift_d1::create_letter(m, c, r); })
void lift_d1::init_letter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c84c0u); nb::init_letter(e.i(4), e.i(5), e.i(6)); }
void init_letter_0x1c84c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d111init_letterEPhP12R5900ContextP10PS2Runtime", { lift_d1::init_letter(m, c, r); })
void lift_d1::is_hope_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c84d8u); e.si(2, nb::is_hope_letter_type(e.i(4), e.i(5))); }
void is_hope_letter_type_0x1c84d8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119is_hope_letter_typeEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_hope_letter_type(m, c, r); })
void lift_d1::get_letter_contents_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c84e8u); e.si(2, nb::get_letter_contents_data(e.i(4))); }
void get_letter_contents_data_0x1c84e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124get_letter_contents_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_letter_contents_data(m, c, r); })
void lift_d1::kernel_sub_001C84F0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c84f0u); nb::kernel_sub_001C84F0(e.i(4), e.i(5), e.i(6), e.i(7)); }
void kernel_sub_001C84F0_0x1c84f0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119kernel_sub_001C84F0EPhP12R5900ContextP10PS2Runtime", { lift_d1::kernel_sub_001C84F0(m, c, r); })
void lift_d1::increment_letter_refcount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8500u); nb::increment_letter_refcount(e.i(4)); }
void increment_letter_refcount_0x1c8500(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125increment_letter_refcountEPhP12R5900ContextP10PS2Runtime", { lift_d1::increment_letter_refcount(m, c, r); })
void lift_d1::decrement_letter_refcount(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8510u); e.si(2, nb::decrement_letter_refcount(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void decrement_letter_refcount_0x1c8510(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125decrement_letter_refcountEPhP12R5900ContextP10PS2Runtime", { lift_d1::decrement_letter_refcount(m, c, r); })
void lift_d1::is_letter_reach_time(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8570u); float r1; e.si(2, nb::is_letter_reach_time(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void is_letter_reach_time_0x1c8570(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120is_letter_reach_timeEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_letter_reach_time(m, c, r); })
void lift_d1::is_init_letter_called(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8598u); e.si(2, nb::is_init_letter_called(e.i(4))); }
void is_init_letter_called_0x1c8598(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121is_init_letter_calledEPhP12R5900ContextP10PS2Runtime", { lift_d1::is_init_letter_called(m, c, r); })
void lift_d1::get_reference_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c85a0u); e.si(2, nb::get_reference_letter_type(e.i(4))); }
void get_reference_letter_type_0x1c85a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125get_reference_letter_typeEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_reference_letter_type(m, c, r); })
void lift_d1::get_letter_receiver_obj_group(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c85a8u); e.si(2, nb::get_letter_receiver_obj_group(e.i(4))); }
void get_letter_receiver_obj_group_0x1c85a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d129get_letter_receiver_obj_groupEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_letter_receiver_obj_group(m, c, r); })
void lift_d1::get_letter_receiver_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c85b0u); e.si(2, nb::get_letter_receiver_data(e.i(4))); }
void get_letter_receiver_data_0x1c85b0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124get_letter_receiver_dataEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_letter_receiver_data(m, c, r); })
void lift_d1::doit_letter_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c85b8u); e.si(2, nb::doit_letter_manager(e.i(29))); }
void doit_letter_manager_0x1c85b8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119doit_letter_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::doit_letter_manager(m, c, r); })
void lift_d1::init_letter_manager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8718u); nb::init_letter_manager(e.i(29)); }
void init_letter_manager_0x1c8718(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119init_letter_managerEPhP12R5900ContextP10PS2Runtime", { lift_d1::init_letter_manager(m, c, r); })
void lift_d1::send_letter(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8750u); float r1; e.si(2, nb::send_letter(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void send_letter_0x1c8750(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d111send_letterEPhP12R5900ContextP10PS2Runtime", { lift_d1::send_letter(m, c, r); })
void lift_d1::kernel_sub_001C8790(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8790u); float r1; e.si(2, nb::kernel_sub_001C8790(e.i(4), e.i(5), e.i(6), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001C8790_0x1c8790(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119kernel_sub_001C8790EPhP12R5900ContextP10PS2Runtime", { lift_d1::kernel_sub_001C8790(m, c, r); })
void lift_d1::create_letter_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8808u); float r1; e.si(2, nb::create_letter_post(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void create_letter_post_0x1c8808(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d118create_letter_postEPhP12R5900ContextP10PS2Runtime", { lift_d1::create_letter_post(m, c, r); })
void lift_d1::check_free_letter_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8848u); e.si(2, nb::check_free_letter_post(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void check_free_letter_post_0x1c8848(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122check_free_letter_postEPhP12R5900ContextP10PS2Runtime", { lift_d1::check_free_letter_post(m, c, r); })
void lift_d1::get_total_letter_in_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c88f8u); e.si(2, nb::get_total_letter_in_post(e.i(4))); }
void get_total_letter_in_post_0x1c88f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124get_total_letter_in_postEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_total_letter_in_post(m, c, r); })
void lift_d1::get_next_letter_in_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8910u); e.si(2, nb::get_next_letter_in_post(e.i(4))); }
void get_next_letter_in_post_0x1c8910(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123get_next_letter_in_postEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_next_letter_in_post(m, c, r); })
void lift_d1::kernel_sub_001C8948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8948u); nb::kernel_sub_001C8948(e.i(4)); }
void kernel_sub_001C8948_0x1c8948(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119kernel_sub_001C8948EPhP12R5900ContextP10PS2Runtime", { lift_d1::kernel_sub_001C8948(m, c, r); })
void lift_d1::push_back_letter_in_post(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8960u); e.sf(0, nb::push_back_letter_in_post(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void push_back_letter_in_post_0x1c8960(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124push_back_letter_in_postEPhP12R5900ContextP10PS2Runtime", { lift_d1::push_back_letter_in_post(m, c, r); })
void discard_selecting_letter_in_post_0x1c89f8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c89f8u); e.si(2, nb::discard_selecting_letter_in_post(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void lift_d1::constructor_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8ad0u); e.si(2, nb::constructor_letter_type(e.i(4))); }
void constructor_letter_type_0x1c8ad0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123constructor_letter_typeEPhP12R5900ContextP10PS2Runtime", { lift_d1::constructor_letter_type(m, c, r); })
void lift_d1::entry_new_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8af0u); e.si(2, nb::entry_new_letter_type(e.i(4))); }
void entry_new_letter_type_0x1c8af0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121entry_new_letter_typeEPhP12R5900ContextP10PS2Runtime", { lift_d1::entry_new_letter_type(m, c, r); })
void lift_d1::init_letter_type_store(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8b30u); nb::init_letter_type_store(); }
void init_letter_type_store_0x1c8b30(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122init_letter_type_storeEPhP12R5900ContextP10PS2Runtime", { lift_d1::init_letter_type_store(m, c, r); })
void lift_d1::get_letter_type(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8b68u); e.si(2, nb::get_letter_type(e.i(4))); }
void get_letter_type_0x1c8b68(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115get_letter_typeEPhP12R5900ContextP10PS2Runtime", { lift_d1::get_letter_type(m, c, r); })
void lift_d1::kernel_sub_001C8B98(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8b98u); e.si(2, nb::kernel_sub_001C8B98(e.i(4))); }
void kernel_sub_001C8B98_0x1c8b98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119kernel_sub_001C8B98EPhP12R5900ContextP10PS2Runtime", { lift_d1::kernel_sub_001C8B98(m, c, r); })
void a6ad::iosConvertStringSJIStoEUC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8d88u); e.si(2, nb::iosConvertStringSJIStoEUC(e.i(4), e.i(5), e.i(29))); }
void iosConvertStringSJIStoEUC_0x1c8d88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad25iosConvertStringSJIStoEUCEPhP12R5900ContextP10PS2Runtime", { a6ad::iosConvertStringSJIStoEUC(m, c, r); })
void a6ad::iosConvertStringEUCtoSJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8ec8u); e.si(2, nb::iosConvertStringEUCtoSJIS(e.i(4), e.i(5))); }
void iosConvertStringEUCtoSJIS_0x1c8ec8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad25iosConvertStringEUCtoSJISEPhP12R5900ContextP10PS2Runtime", { a6ad::iosConvertStringEUCtoSJIS(m, c, r); })
void a6ad::iosConvertStringEUCtoID(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c8f98u); e.si(2, nb::iosConvertStringEUCtoID(e.i(4), e.i(5))); }
void iosConvertStringEUCtoID_0x1c8f98(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad23iosConvertStringEUCtoIDEPhP12R5900ContextP10PS2Runtime", { a6ad::iosConvertStringEUCtoID(m, c, r); })
void lift_d1::iosGetDataSizeOfFont(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c90d0u); e.si(2, nb::iosGetDataSizeOfFont(e.i(4))); }
void iosGetDataSizeOfFont_0x1c90d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120iosGetDataSizeOfFontEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGetDataSizeOfFont(m, c, r); })
void iosGetFontDataWithID_0x1c90e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c90e8u); e.si(2, nb::iosGetFontDataWithID(e.i(4), e.i(5), e.i(6))); }
void lift_d1::iosGetFontDataWithJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9160u); e.si(2, nb::iosGetFontDataWithJIS(e.i(4), e.i(5), e.i(6))); }
void iosGetFontDataWithJIS_0x1c9160(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d121iosGetFontDataWithJISEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGetFontDataWithJIS(m, c, r); })
void lift_d1::iosGetFontDataWithSJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c91f8u); e.si(2, nb::iosGetFontDataWithSJIS(e.i(4), e.i(5), e.i(6))); }
void iosGetFontDataWithSJIS_0x1c91f8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122iosGetFontDataWithSJISEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGetFontDataWithSJIS(m, c, r); })
void a6ad::iosGetFontDataWithEUC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9320u); e.si(2, nb::iosGetFontDataWithEUC(e.i(4), e.i(5), e.i(6))); }
void iosGetFontDataWithEUC_0x1c9320(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21iosGetFontDataWithEUCEPhP12R5900ContextP10PS2Runtime", { a6ad::iosGetFontDataWithEUC(m, c, r); })
void lift_d1::iosGetFontIDWithJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9470u); e.si(2, nb::iosGetFontIDWithJIS(e.i(4))); }
void iosGetFontIDWithJIS_0x1c9470(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119iosGetFontIDWithJISEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGetFontIDWithJIS(m, c, r); })
void lift_d1::iosGetFontIDWithSJIS(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9498u); e.si(2, nb::iosGetFontIDWithSJIS(e.i(4))); }
void iosGetFontIDWithSJIS_0x1c9498(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120iosGetFontIDWithSJISEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGetFontIDWithSJIS(m, c, r); })
void a6ad::iosGetFontIDWithEUC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9550u); e.si(2, nb::iosGetFontIDWithEUC(e.i(4))); }
void iosGetFontIDWithEUC_0x1c9550(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad19iosGetFontIDWithEUCEPhP12R5900ContextP10PS2Runtime", { a6ad::iosGetFontIDWithEUC(m, c, r); })
void lift_d1::iosEntryLocaleFontNoLoad(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9620u); e.si(2, nb::iosEntryLocaleFontNoLoad(e.i(4), e.i(5))); }
void iosEntryLocaleFontNoLoad_0x1c9620(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124iosEntryLocaleFontNoLoadEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosEntryLocaleFontNoLoad(m, c, r); })
void lift_d1::iosGetFontInfo(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9678u); e.sl(2, nb::iosGetFontInfo(e.i(4), e.i(5))); }
void iosGetFontInfo_0x1c9678(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114iosGetFontInfoEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGetFontInfo(m, c, r); })
void lift_d1::iosGet2ByteCharCode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9708u); e.si(2, nb::iosGet2ByteCharCode(e.i(4))); }
void iosGet2ByteCharCode_0x1c9708(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119iosGet2ByteCharCodeEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosGet2ByteCharCode(m, c, r); })
void lift_d1::_isysCreateSubMsgQueue(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9720u); nb::_isysCreateSubMsgQueue(e.i(4), e.i(5), e.i(6), e.i(7)); }
void _isysCreateSubMsgQueue_0x1c9720(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d122_isysCreateSubMsgQueueEPhP12R5900ContextP10PS2Runtime", { lift_d1::_isysCreateSubMsgQueue(m, c, r); })
void a6ad::_isysRecvSubMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9738u); e.si(2, nb::_isysRecvSubMsg(e.i(4), e.i(5), e.i(6))); }
void _isysRecvSubMsg_0x1c9738(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad15_isysRecvSubMsgEPhP12R5900ContextP10PS2Runtime", { a6ad::_isysRecvSubMsg(m, c, r); })
void lift_d1::_isysSendSubMsg(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c97a8u); e.sf(0, nb::_isysSendSubMsg(e.i(4), e.i(5), e.i(6), e.f(0))); }
void _isysSendSubMsg_0x1c97a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115_isysSendSubMsgEPhP12R5900ContextP10PS2Runtime", { lift_d1::_isysSendSubMsg(m, c, r); })
void lift_d1::InitSubThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9828u); nb::InitSubThread(); }
void InitSubThread_0x1c9828(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113InitSubThreadEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitSubThread(m, c, r); })
void lift_d1::isysInitSubThreadExecEnv(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9848u); nb::isysInitSubThreadExecEnv(e.i(4), e.i(5)); }
void isysInitSubThreadExecEnv_0x1c9848(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124isysInitSubThreadExecEnvEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysInitSubThreadExecEnv(m, c, r); })
void lift_d1::isysDeleteSubThread(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9928u); e.si(2, nb::isysDeleteSubThread(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void isysDeleteSubThread_0x1c9928(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119isysDeleteSubThreadEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysDeleteSubThread(m, c, r); })
void isysDumpSubThreadStatus_0x1c9990(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1c9990u); float r1; e.si(2, nb::isysDumpSubThreadStatus(e.i(4), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isysInitSubThreadObj(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca1c0u); e.sf(0, nb::isysInitSubThreadObj(e.i(4), e.i(5), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(0), e.i(29))); }
void isysInitSubThreadObj_0x1ca1c0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d120isysInitSubThreadObjEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysInitSubThreadObj(m, c, r); })
void isysCreateSubThreadS_0x1ca290(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca290u); float r1; e.si(2, nb::isysCreateSubThreadS(e.i(4), e.i(5), e.i(6), e.i(10), e.i(11), e.i(29), r1)); e.sf(0, r1); }
void isysSleepSubThreadM_0x1ca390(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca390u); float r1; e.si(2, nb::isysSleepSubThreadM(e.i(2), e.i(4), e.f(0), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::isysGetSubThreadWorkSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca4a0u); e.si(2, nb::isysGetSubThreadWorkSize(e.i(4))); }
void isysGetSubThreadWorkSize_0x1ca4a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124isysGetSubThreadWorkSizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysGetSubThreadWorkSize(m, c, r); })
void lift_d1::isysGetSubThreadStackUse(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca4a8u); float r1; e.si(2, nb::isysGetSubThreadStackUse(e.i(4), r1)); e.sf(0, r1); }
void isysGetSubThreadStackUse_0x1ca4a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d124isysGetSubThreadStackUseEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysGetSubThreadStackUse(m, c, r); })
void lift_d1::isysGetSubThreadStackSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca558u); e.si(2, nb::isysGetSubThreadStackSize(e.i(4))); }
void isysGetSubThreadStackSize_0x1ca558(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d125isysGetSubThreadStackSizeEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysGetSubThreadStackSize(m, c, r); })
void lift_d1::isysDumpSubThreadPC(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca5a0u); nb::isysDumpSubThreadPC(); }
void isysDumpSubThreadPC_0x1ca5a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d119isysDumpSubThreadPCEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysDumpSubThreadPC(m, c, r); })
void lift_d1::isysDebugSetSubThreadSleepProtection(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1ca5a8u); e.si(2, nb::isysDebugSetSubThreadSleepProtection(e.i(4))); }
void isysDebugSetSubThreadSleepProtection_0x1ca5a8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d136isysDebugSetSubThreadSleepProtectionEPhP12R5900ContextP10PS2Runtime", { lift_d1::isysDebugSetSubThreadSleepProtection(m, c, r); })
void lift_d1::sndVabCreate(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1caf10u); e.si(2, nb::sndVabCreate()); }
void sndVabCreate_0x1caf10(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112sndVabCreateEPhP12R5900ContextP10PS2Runtime", { lift_d1::sndVabCreate(m, c, r); })
void lift_d1::sndVabDelete(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1caf88u); e.si(2, nb::sndVabDelete(e.i(4))); }
void sndVabDelete_0x1caf88(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112sndVabDeleteEPhP12R5900ContextP10PS2Runtime", { lift_d1::sndVabDelete(m, c, r); })
void lift_d1::sndVabHDOpen(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cafa0u); nb::sndVabHDOpen(e.i(4), e.i(5), e.i(6), e.i(29)); }
void sndVabHDOpen_0x1cafa0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112sndVabHDOpenEPhP12R5900ContextP10PS2Runtime", { lift_d1::sndVabHDOpen(m, c, r); })
void lift_d1::sndVabHDClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1caff8u); nb::sndVabHDClose(e.i(4), e.i(29)); }
void sndVabHDClose_0x1caff8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d113sndVabHDCloseEPhP12R5900ContextP10PS2Runtime", { lift_d1::sndVabHDClose(m, c, r); })
void lift_d1::sndBDClose(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb168u); nb::sndBDClose(); }
void sndBDClose_0x1cb168(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d110sndBDCloseEPhP12R5900ContextP10PS2Runtime", { lift_d1::sndBDClose(m, c, r); })
void lift_d1::sndVabInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb170u); e.si(2, nb::sndVabInit()); }
void sndVabInit_0x1cb170(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d110sndVabInitEPhP12R5900ContextP10PS2Runtime", { lift_d1::sndVabInit(m, c, r); })
void lift_d1::soundSetRevMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb3d0u); e.si(2, nb::soundSetRevMode(e.i(4), e.i(5))); }
void soundSetRevMode_0x1cb3d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115soundSetRevModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::soundSetRevMode(m, c, r); })
void lift_d1::soundGetRevMode(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb408u); e.si(2, nb::soundGetRevMode()); }
void soundGetRevMode_0x1cb408(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115soundGetRevModeEPhP12R5900ContextP10PS2Runtime", { lift_d1::soundGetRevMode(m, c, r); })
void setSoundMode_0x1cb430(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb430u); e.si(2, nb::setSoundMode(e.i(4))); }
void lift_d1::iosAllocIopHeap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb478u); e.si(2, nb::iosAllocIopHeap(e.i(4), e.i(29))); }
void iosAllocIopHeap_0x1cb478(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d115iosAllocIopHeapEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosAllocIopHeap(m, c, r); })
void lift_d1::iosFreeIopHeap(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb4d0u); nb::iosFreeIopHeap(e.i(4), e.i(29)); }
void iosFreeIopHeap_0x1cb4d0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114iosFreeIopHeapEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosFreeIopHeap(m, c, r); })
void iosGetIopTotalFreeMemSize_0x1cb5e8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb5e8u); e.si(2, nb::iosGetIopTotalFreeMemSize(e.i(29))); }
void a6ad::iosGetIopTotalMemSize(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb630u); e.si(2, nb::iosGetIopTotalMemSize()); }
void iosGetIopTotalMemSize_0x1cb630(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN4a6ad21iosGetIopTotalMemSizeEPhP12R5900ContextP10PS2Runtime", { a6ad::iosGetIopTotalMemSize(m, c, r); })
void lift_d1::iosWaitIopSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb660u); nb::iosWaitIopSema(e.i(29)); }
void iosWaitIopSema_0x1cb660(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d114iosWaitIopSemaEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosWaitIopSema(m, c, r); })
void lift_d1::iosSignalIopSema(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb680u); nb::iosSignalIopSema(e.i(29)); }
void iosSignalIopSema_0x1cb680(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d116iosSignalIopSemaEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosSignalIopSema(m, c, r); })
void lift_d1::InitIopDev(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb6a0u); nb::InitIopDev(e.i(29)); }
void InitIopDev_0x1cb6a0(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d110InitIopDevEPhP12R5900ContextP10PS2Runtime", { lift_d1::InitIopDev(m, c, r); })
void kernel_sub_001CB6D0_0x1cb6d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb6d0u); nb::kernel_sub_001CB6D0(e.i(29)); }
void lift_d1::iosKeybdInit(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb8e8u); nb::iosKeybdInit(e.i(29)); }
void iosKeybdInit_0x1cb8e8(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d112iosKeybdInitEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosKeybdInit(m, c, r); })
void lift_d1::iosKeybdSetCallBackFunc(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb920u); nb::iosKeybdSetCallBackFunc(e.i(4)); }
void iosKeybdSetCallBackFunc_0x1cb920(uint8_t *m, R5900Context *c, PS2Runtime *r) NB_SAME("_ZN7lift_d123iosKeybdSetCallBackFuncEPhP12R5900ContextP10PS2Runtime", { lift_d1::iosKeybdSetCallBackFunc(m, c, r); })
void kernel_sub_001CB948_0x1cb948(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb948u); float r1; e.si(2, nb::kernel_sub_001CB948(e.i(29), r1)); e.sf(0, r1); }
void iosKeybdGetInfo_0x1cb968(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb968u); float r1; e.si(2, nb::iosKeybdGetInfo(e.i(4), e.i(29), r1)); e.sf(0, r1); }
void kernel_sub_001CB9D0_0x1cb9d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1cb9d0u); nb::kernel_sub_001CB9D0(e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29)); }
#endif
