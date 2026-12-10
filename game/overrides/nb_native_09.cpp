// nb_native_09.cpp: round NB1 (tools/nb_decomp.py; docs/decomp_nb1.md). Generated: do not edit.
#include "nb_native.h"
#include "nb_entry.h"

namespace nb
{
// GAMEUTIL_get_segment_num_and_data (0x107f078)
int32_t GAMEUTIL_get_segment_num_and_data(gptr<S2646> p1, gptr<S2647> p2)
{
    if (p1 != 0)
    {
        const int32_t n1 = p2->i32_0000 & 0x3ffffu;
        const uint32_t p3 = n1 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n1));
        int32_t n2{};
        if (p3 == 0)
            n2 = 0;
        else
            n2 = p3 == g::i32_001e0ed4 ? int32_t(0) : int32_t(at<int32_t>(p3 + 12));
        p1->i32_0000 = n2;
    }
    const int32_t n3 = p2->i32_0000 & 0x3ffffu;
    const uint32_t p4 = n3 == 0 ? uint32_t(0) : uint32_t(at<int32_t>((uint32_t)p2 - n3));
    if (p4 == 0 || p4 == g::i32_001e0ed4)
        return 0;
    return at<int32_t>(p4 + 16);
}

// GAMEUTIL_check_parent_flag (0x107f118)
int32_t GAMEUTIL_check_parent_flag(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f128u);
    if (p1 == 0 || at<int32_t>(p1 + 292) == 0)
        return 0;
    return 1;
}

// GAMEUTIL_get_parent_collision_attribute (0x107f150)
int32_t GAMEUTIL_get_parent_collision_attribute(int32_t n1, int32_t n2, uint32_t sp)
{
    return GetParentCharColAttr(n1, n2, sp);
}

// GAMEUTIL_get_parent_object (0x107f168)
int32_t GAMEUTIL_get_parent_object(int32_t n1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float xd{};
    const int32_t n2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f178u);
    if (n2 == 0)
        return n2;
    return GetLayoutParentObj(n2);
}

// GAMEUTIL_get_parent_plane (0x107f1a0)
int32_t GAMEUTIL_get_parent_plane(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{}, p1{};
    float xd{};
    int32_t n4{}, n3{};
    p1 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f1c0u);
    if (p1 != 0)
    {
        if (at<int32_t>(p1 + 292) == 0)
            return 0;
        if (n2 != 0)
        {
            n4 = slot::GetCharacterClass(n1, xd, nd, 0x107f1e8u);
            if (n4 != 0)
            {
                n3 = n4 + 1696;
                goto L_107f210;
            }
        }
        return GetGeometryPointerSurfacePlane(p1 + 192, fr + 32);
    }
    n3 = 0;
L_107f210:;
    return n3;
}

// GAMEUTIL_get_local_quaternion (0x107f228)
void GAMEUTIL_get_local_quaternion(gptr<S2674> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f248u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f260u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    p1->q_0000 = q128{w1, w2};
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionX (0x107f280)
void GAMEUTIL_get_local_directionX(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f2a0u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f2b8u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x3, x3);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vuadd(vumul(vusub(vusub(0.0f, x5), x6), x7), 1.0f);
    p1->f32_0004 = vumul(vuadd(0.0f, vusub(vumul(x2, x1), vumul(x4, x3))), x7);
    p1->f32_0008 = vumul(vuadd(vumul(x1, x3), vumul(x2, x4)), x7);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, x5);
    vu.set(22, x6);
    vu.set(23, x7);
    vu.set(31, vumul(x1, x4));
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionY (0x107f320)
void GAMEUTIL_get_local_directionY(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f340u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f358u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x3, x3);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vumul(vuadd(vumul(x2, x1), vumul(x4, x3)), x7);
    p1->f32_0004 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    p1->f32_0008 = vumul(vusub(vuadd(0.0f, vumul(x3, x2)), x6), x7);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, vumul(x2, x2));
    vu.set(22, x5);
    vu.set(23, x7);
    vu.set(31, x6);
    vu.hset(2, w2);
}

// GAMEUTIL_get_local_directionZ (0x107f3b0)
uint64_t GAMEUTIL_get_local_directionZ(gptr<S1105> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f3d0u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f3e8u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr) = q128{w1, w2};
    const uint32_t p4 = fr;
    const float x1 = fin(at<float>(p4));
    const float x2 = fin(at<float>(p4 + 4));
    const float x3 = fin(at<float>(p4 + 8));
    const float x4 = fin(at<float>(p4 + 12));
    const float x5 = vumul(x2, x2);
    const float x6 = vumul(x1, x4);
    const float x7 = vuadd(1.0f, 1.0f);
    p1->f32_0000 = vumul(vusub(vumul(x3, x1), vumul(x4, x2)), x7);
    p1->f32_0004 = vumul(vuadd(vumul(x3, x2), x6), x7);
    p1->f32_0008 = vuadd(vumul(vusub(vusub(0.0f, vumul(x1, x1)), x5), x7), 1.0f);
    p1->f32_000c = vusub(1.0f, 1.0f);
    vu.set(21, x5);
    vu.set(22, vumul(x3, x3));
    vu.set(23, x7);
    vu.set(31, x6);
    vu.set(35, vumul(x2, x4));
    vu.hset(2, w2);
    return w1;
}

// GAMEUTIL_get_offset_position_by_option_space (0x107f448)
int32_t GAMEUTIL_get_offset_position_by_option_space(gptr<S2686> p1, gptr<S2687> p2, gptr<S2688> p3, int32_t n1, gptr<S2689> p4, gptr<S2690> p5, gptr<S2691> p6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(4));
    uint64_t w3 = static_cast<uint64_t>(vu.hget(5));
    uint64_t w4 = static_cast<uint64_t>(vu.hget(6));
    const uint32_t fr = sp - 64;
    float x1{}, x2{}, x3{}, x4{}, x5{}, x6{};
    int32_t n2{}, n3{};
    q128 q1{}, q2{}, q3{}, q4{}, q5{}, q6{}, q7{};
    uint64_t w5{};
    x1 = p3->f32_0000;
    x2 = fin(x1);
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x3 = p3->f32_0004;
    }
    else
    {
        if (fin(-x1) > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x3 = p3->f32_0004;
    }
    x4 = fin(x3);
    if (x4 >= 0.0f)
    {
        if (x4 > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x5 = p3->f32_0008;
    }
    else
    {
        if (fin(-x3) > 0.0009999999f)
        {
            n2 = 0;
            goto L_107f510;
        }
        x5 = p3->f32_0008;
    }
    x6 = fin(x5);
    if (x6 >= 0.0f)
        n2 = x6 > 0.0009999999f ? 0 : 1;
    else
        n2 = fin(-x5) <= 0.0009999999f ? 1 : 0;
L_107f510:;
    if (n2 != 0)
    {
        q1 = p2->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = 0;
    }
    else
    {
        if (n1 != 1)
        {
            q2 = g::q_001e0fa0;
            q3 = g::q_001e0fb0;
            q4 = g::q_001e0fc0;
            at<q128>(fr) = q2;
            at<q128>(fr + 16) = q3;
            at<q128>(fr + 32) = q4;
            w5 = q4.hi;
            w3 = q2.hi;
            w4 = q3.hi;
        }
        else
        {
            q5 = p4->q_0000;
            q6 = p5->q_0000;
            q7 = p6->q_0000;
            at<q128>(fr) = q5;
            at<q128>(fr + 16) = q6;
            at<q128>(fr + 32) = q7;
            w5 = q5.hi;
            w1 = q6.hi;
            w2 = q7.hi;
        }
        vu.hset(2, w5);
        vu.hset(3, w1);
        vu.hset(4, w2);
        vu.hset(5, w3);
        vu.hset(6, w4);
        GetOffsetPositionAxis(p1, p2, p3, fr, fr + 16, fr + 32, fr);
        n3 = 1;
    }
    vu.hset(3, w1);
    vu.hset(4, w2);
    vu.hset(5, w3);
    vu.hset(6, w4);
    return n3;
}

// GAMEUTIL_add_local_offset_root_position (0x107f5a8)
void GAMEUTIL_add_local_offset_root_position(gptr<S2686> p1, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 128;
    at<float>(fr) = x1;
    at<float>(fr + 4) = x2;
    at<float>(fr + 8) = x3;
    at<int32_t>(fr + 12) = 0;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetCharacterClass(n1, xd, nd, 0x107f5e4u);
    uint64_t w1{}, w2{};
    if (p2 == 0)
    {
        const uint32_t p3 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f600u);
        q128 q1 = at<q128>(at<int32_t>(p3 + 316));
        w1 = q1.lo;
        w2 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(p2 + 1136);
        w1 = q2.lo;
        w2 = q2.hi;
    }
    at<q128>(fr + 16) = q128{w1, w2};
    const float x4 = fin(at<float>(fr + 16));
    const float x5 = fin(at<float>(fr + 20));
    const float x6 = fin(at<float>(fr + 24));
    const float x7 = fin(at<float>(fr + 28));
    const float x8 = vuadd(1.0f, 1.0f);
    at<float>(fr + 32) = vuadd(vumul(vusub(vusub(0.0f, vumul(x5, x5)), vumul(x6, x6)), x8), 1.0f);
    at<float>(fr + 36) = vumul(vuadd(0.0f, vusub(vumul(x5, x4), vumul(x7, x6))), x8);
    at<float>(fr + 40) = vumul(vuadd(vumul(x4, x6), vumul(x5, x7)), x8);
    at<float>(fr + 44) = vusub(1.0f, 1.0f);
    const float x9 = fin(at<float>(fr + 16));
    const float x10 = fin(at<float>(fr + 20));
    const float x11 = fin(at<float>(fr + 24));
    const float x12 = fin(at<float>(fr + 28));
    const float x13 = vuadd(1.0f, 1.0f);
    at<float>(fr + 48) = vumul(vuadd(vumul(x10, x9), vumul(x12, x11)), x13);
    at<float>(fr + 52) = vuadd(vumul(vusub(vusub(0.0f, vumul(x9, x9)), vumul(x11, x11)), x13), 1.0f);
    at<float>(fr + 56) = vumul(vusub(vuadd(0.0f, vumul(x11, x10)), vumul(x9, x12)), x13);
    at<float>(fr + 60) = vusub(1.0f, 1.0f);
    const float x14 = fin(at<float>(fr + 16));
    const float x15 = fin(at<float>(fr + 20));
    const float x16 = fin(at<float>(fr + 24));
    const float x17 = fin(at<float>(fr + 28));
    const float x18 = vumul(x14, x17);
    const float x19 = vuadd(1.0f, 1.0f);
    at<float>(fr + 64) = vumul(vusub(vumul(x16, x14), vumul(x17, x15)), x19);
    at<float>(fr + 68) = vumul(vuadd(vumul(x16, x15), x18), x19);
    at<float>(fr + 72) = vuadd(vumul(vusub(vusub(0.0f, vumul(x14, x14)), vumul(x15, x15)), x19), 1.0f);
    at<float>(fr + 76) = vusub(1.0f, 1.0f);
    vu.hset(2, w2);
    const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f6dcu);
    GAMEUTIL_get_offset_position_by_option_space(p1, at<int32_t>(p4 + 308), fr, 1, fr + 32, fr + 48, fr + 64, fr);
    vu.set(31, x18);
}

// GAMEUTIL_get_node_posi_by_id (0x107f720)
int32_t GAMEUTIL_get_node_posi_by_id(gptr<S2687> p1, int32_t n1, int32_t n2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 16;
    int32_t n3{};
    if (n1 == 0)
    {
        n3 = 0;
        vu.hset(2, w1);
        return n3;
    }
    if (n2 != -1)
    {
        GetMotionNodePos(p1, n1, n2, 1, fr);
        w1 = vu.hget(2);
    }
    else
    {
        uint32_t nd{};
        float xd{};
        const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f754u);
        q128 q1 = at<q128>(at<int32_t>(p2 + 308));
        p1->q_0000 = q1;
        w1 = q1.hi;
    }
    n3 = 1;
    vu.hset(2, w1);
    return n3;
}

// GAMEUTIL_get_node_quaternion_posi_by_id (0x107f788)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id(int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    return GAMEUTIL_get_node_quaternion_posi_by_id_extend(n1, n2, n3, n4, 0, 0, sp);
}

// GAMEUTIL_get_node_quaternion_posi_by_id_extend (0x107f7a8)
int32_t GAMEUTIL_get_node_quaternion_posi_by_id_extend(gptr<S2697> p1, gptr<S2687> p2, int32_t n1, int32_t n2, int32_t n3, int32_t n4, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    const uint32_t fr = sp - 32;
    int32_t n5{};
    if (n1 == 0)
    {
        n5 = 0;
        vu.hset(2, w1);
        return n5;
    }
    uint32_t nd{};
    float xd{};
    if (n2 != -1)
    {
        const int32_t n6 = n2 <= 0 ? int32_t(0) : int32_t((int32_t)((n2 & 0x10000u) != 0));
        if (n6 == 1)
        {
            if (n4 != 1)
            {
                slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f870u);
                w1 = vu.hget(2);
                n5 = 1;
                vu.hset(2, w1);
                return n5;
            }
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f860u);
            w1 = vu.hget(2);
            n5 = 1;
            vu.hset(2, w1);
            return n5;
        }
        if (n3 == 1)
        {
            slot::GetMotionNodeQuaternionPosToolCoord(p1, p2, n1, n2, n3, fr, xd, nd, 0x107f888u);
            w1 = vu.hget(2);
            n5 = 1;
            vu.hset(2, w1);
            return n5;
        }
        slot::GetMotionNodeQuaternionPos(p1, p2, n1, n2, 1, fr, xd, nd, 0x107f898u);
        w1 = vu.hget(2);
    }
    else
    {
        const uint32_t p3 = slot::GetCharacterClass(n1, xd, nd, 0x107f7ecu);
        uint64_t w2{}, w3{};
        if (p3 == 0)
        {
            const uint32_t p4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f808u);
            q128 q1 = at<q128>(at<int32_t>(p4 + 316));
            w2 = q1.lo;
            w3 = q1.hi;
        }
        else
        {
            q128 q2 = at<q128>(p3 + 1136);
            w2 = q2.lo;
            w3 = q2.hi;
        }
        p1->q_0000 = q128{w2, w3};
        vu.hset(2, w3);
        const uint32_t p5 = slot::GetLayoutClass(n1, fr, xd, nd, 0x107f81cu);
        q128 q3 = at<q128>(at<int32_t>(p5 + 308));
        p2->q_0000 = q3;
        w1 = q3.hi;
    }
    n5 = 1;
    vu.hset(2, w1);
    return n5;
}

// GAMEUTIL_is_inside_of_region_ratio (0x107f8b8)
float GAMEUTIL_is_inside_of_region_ratio(int32_t n1, gptr<S2700> p1, gptr<S2701> p2, int32_t n2, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x7 = vu.get(31);
    const uint32_t fr = sp - 144;
    float x29{};
    if (n1 != 0)
    {
        const float x8 = vuadd(0.0f, 1.0f);
        const float x9 = vuadd(0.0f, 1.0f);
        const float x10 = vuadd(0.0f, 1.0f);
        const float x11 = fin(at<float>(n2 + 12));
        const float x12 = vumul(fin(at<float>(n2 + 4)), x10);
        const float x13 = vumul(fin(at<float>(n2 + 8)), x8);
        const float x14 = vumul(fin(at<float>(n2)), x9);
        const float x15 = vuadd(x12, vumul(0.0f, 0.0f));
        const float x16 = vuadd(x13, vumul(0.0f, 0.0f));
        const float x17 = vuadd(x14, vumul(0.0f, 0.0f));
        const float x18 = vuadd(x12, vumul(x15, x8));
        const float x19 = vuadd(x13, vumul(x16, x9));
        const float x20 = vuadd(x14, vumul(x17, x10));
        const float x21 = vumul(x15, x18);
        const float x22 = vumul(x16, x19);
        const float x23 = vumul(x17, x20);
        const float x24 = vumul(x16, x20);
        const float x25 = vumul(x17, x18);
        const float x26 = vumul(x15, x19);
        at<float>(fr) = vusub(x8, vuadd(vumul(x22, x10), vumul(x21, x8)));
        at<float>(fr + 4) = vusub(x25, vumul(x19, x11));
        at<float>(fr + 8) = vuadd(vumul(vuadd(x24, vumul(x18, x11)), x9), vumul(0.0f, 0.0f));
        at<float>(fr + 12) = 0.0f;
        at<float>(fr + 16) = vuadd(vumul(vuadd(x25, vumul(x19, x11)), x10), vumul(0.0f, 0.0f));
        at<float>(fr + 20) = vusub(x9, vuadd(vumul(x23, x8), vumul(x22, x9)));
        at<float>(fr + 24) = vusub(x26, vumul(x20, x11));
        at<float>(fr + 28) = 0.0f;
        at<float>(fr + 32) = vusub(x24, vumul(x18, x11));
        at<float>(fr + 36) = vuadd(vumul(vuadd(x26, vumul(x20, x11)), x8), vumul(0.0f, 0.0f));
        at<float>(fr + 40) = vusub(x10, vuadd(vumul(x21, x9), vumul(x23, x10)));
        at<float>(fr + 44) = 0.0f;
        const float x27 = p2->f32_0004;
        const float x28 = p2->f32_0008;
        at<float>(fr + 48) = p2->f32_0000;
        at<float>(fr + 52) = x27;
        at<float>(fr + 56) = x28;
        at<float>(fr + 60) = 1.0f;
        if (n1 == 1)
        {
            at<float>(fr + 64) = x1;
            at<float>(fr + 68) = x2;
            at<float>(fr + 72) = x3;
            at<float>(fr + 76) = 1.0f;
            at<float>(fr + 80) = x4;
            at<float>(fr + 84) = x5;
            at<float>(fr + 88) = x6;
            at<float>(fr + 92) = 1.0f;
            x29 = GetRateInOutEllipticalSphereVolume(fr, p1, fr + 64, fr + 80, fr);
            x7 = vu.get(31);
            vu.set(31, x7);
            return x29;
        }
        if (n1 == 2)
        {
            trap(0x107f9f8u);
            x29 = 0.0f;
            vu.set(31, x7);
            return x29;
        }
        if (n1 == 3)
        {
            at<float>(fr + 96) = x1;
            at<float>(fr + 100) = x2;
            at<float>(fr + 104) = x3;
            at<float>(fr + 108) = 1.0f;
            at<float>(fr + 112) = x4;
            at<float>(fr + 116) = x5;
            at<float>(fr + 120) = x6;
            at<float>(fr + 124) = 1.0f;
            x29 = GetRateInOutCubeVolume(fr, p1, fr + 96, fr + 112, fr);
            vu.set(31, x7);
            return x29;
        }
        trap(0x107fa50u);
        x29 = 0.0f;
    }
    else
    {
        const float x30 = vusub(fin(p1->f32_0000), fin(p2->f32_0000));
        const float x31 = vusub(fin(p1->f32_0004), fin(p2->f32_0004));
        const float x32 = vusub(fin(p1->f32_0008), fin(p2->f32_0008));
        x7 = vuadd(vuadd(vumul(1.0f, vumul(x30, x30)), vumul(1.0f, vumul(x31, x31))), vumul(1.0f, vumul(x32, x32)));
        const float x33 = GAMEUTIL_get_dist_ratio(vusqrt(x7), x1, x4);
        x29 = 1.0f - fin(x33);
    }
    vu.set(31, x7);
    return x29;
}

// GAMEUTIL_get_new_velocity (0x107fa60)
float GAMEUTIL_get_new_velocity(float x1, float x2, float x3, float x4, float x5)
{
    float x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{};
    x6 = fin(x5);
    x7 = fin(x3);
    x8 = fin(x1);
    x9 = x8 - fin(x2);
    if (0.0f <= x9)
        x10 = x7 * x6;
    else
    {
        if (x9 >= 0.0f)
            n1 = x9 > 0.01f ? 0 : 1;
        else
            n1 = -x9 <= 0.01f ? 1 : 0;
        if (n1 != 1)
            goto L_107facc;
        x10 = x7 * x6;
    }
    x2 = x8 + x10;
L_107facc:;
    if (fin(x4) < fin(x2))
        return x4;
    return x2;
}

// GAMEUTIL_get_new_velocity_by_brake (0x107fae0)
float GAMEUTIL_get_new_velocity_by_brake(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    if (x5 < 0.0f)
        x1 = -x1;
    const float x6 = GAMEUTIL_get_new_velocity_by_brake_abs(x1, x2, x3, x4);
    if (0.0f <= x5)
        return x6;
    return -x6;
}

// GAMEUTIL_get_vector_velocity_by_diff_move3D (0x107fbf0)
void GAMEUTIL_get_vector_velocity_by_diff_move3D(gptr<S2711> p1, gptr<S2712> p2, gptr<S2713> p3, gptr<S2714> p4, float x1)
{
    const slot::Vu vu = slot::vufile();
    const float x2 = fin(x1);
    if (x2 > 0.0f)
    {
        const float x3 = p4->f32_0004;
        const float x4 = p4->f32_0008;
        const float x5 = p4->f32_000c;
        const float x6 = p3->f32_0004;
        const float x7 = p3->f32_0008;
        p1->f32_0000 = vusub(fin(p4->f32_0000), fin(p3->f32_0000));
        p1->f32_0004 = vusub(fin(x3), fin(x6));
        p1->f32_0008 = vusub(fin(x4), fin(x7));
        p1->f32_000c = x5;
        const float x8 = fdiv(1.0f, x2);
        const float x9 = p1->f32_0004;
        const float x10 = p1->f32_0008;
        const float x11 = p1->f32_000c;
        p1->f32_0000 = vumul(fin(p1->f32_0000), x8);
        p1->f32_0004 = vumul(fin(x9), x8);
        p1->f32_0008 = vumul(fin(x10), x8);
        p1->f32_000c = x11;
        return;
    }
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    vu.hset(2, q1.hi);
}

// GAMEUTIL_get_move_limit_position (0x107fc50)
float GAMEUTIL_get_move_limit_position(gptr<S2715> p1, float x1, float x2, float x3, float x4)
{
    float x5{}, x6{}, x7{}, x8{}, x9{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x2) - x6;
    x8 = fin(x3) * x5;
    if (x7 >= 0.0f)
    {
        if (x7 > x8)
            goto L_107fcc8;
    }
    else if (-x7 > x8)
        goto L_107fcc8;
    if (p1 == 0)
        return x2;
    if (x5 == 0.0f)
    {
        p1->f32_0000 = x3;
        return x2;
    }
    x9 = fdiv(x7, x5);
    if (x9 < 0.0f)
        x9 = -x9;
    p1->f32_0000 = x9;
    return x2;
L_107fcc8:;
    if (p1 != 0)
        p1->f32_0000 = x3;
    if (0.0f >= x7)
        return x6 - x8;
    return x6 + x8;
}

// GAMEUTIL_get_move_limit_position3D (0x107fcf0)
int32_t GAMEUTIL_get_move_limit_position3D(gptr<S2716> p1, int32_t n1, gptr<S2717> p2, gptr<S2718> p3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 48;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * x3;
    at<q128>(fr) = p2->q_0000;
    const float x5 = p3->f32_0004;
    const float x6 = p3->f32_0008;
    const float x7 = p3->f32_000c;
    const float x8 = at<float>(fr + 4);
    const float x9 = at<float>(fr + 8);
    at<float>(fr + 16) = vusub(fin(p3->f32_0000), fin(at<float>(fr)));
    at<float>(fr + 20) = vusub(fin(x5), fin(x8));
    at<float>(fr + 24) = vusub(fin(x6), fin(x9));
    at<float>(fr + 28) = x7;
    const float x10 = fin(at<float>(fr + 16));
    const float x11 = fin(at<float>(fr + 20));
    const float x12 = fin(at<float>(fr + 24));
    const float x13 = at<float>(fr + 28);
    const float x14 = vumul(x11, x11);
    const float x15 = vumul(x12, x12);
    const float x16 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x10, x10), x14), x15)) | 0));
    float x17 = x4 * x4;
    uint64_t w1{};
    int32_t n2{};
    if (fin(x16) > x17)
    {
        x17 = fdiv(x4, fsqrt(x16));
        const float x18 = at<float>(fr + 20);
        const float x19 = at<float>(fr + 24);
        const float x20 = at<float>(fr + 28);
        at<float>(fr + 32) = vumul(fin(at<float>(fr + 16)), x17);
        at<float>(fr + 36) = vumul(fin(x18), x17);
        at<float>(fr + 40) = vumul(fin(x19), x17);
        at<float>(fr + 44) = x20;
        const float x21 = at<float>(fr + 4);
        const float x22 = at<float>(fr + 8);
        const float x23 = at<float>(fr + 12);
        const float x24 = at<float>(fr + 36);
        const float x25 = at<float>(fr + 40);
        p1->f32_0000 = vuadd(fin(at<float>(fr)), fin(at<float>(fr + 32)));
        p1->f32_0004 = vuadd(fin(x21), fin(x24));
        p1->f32_0008 = vuadd(fin(x22), fin(x25));
        p1->f32_000c = x23;
        if (n1 != 0)
            at<float>(n1) = x1;
        w1 = (uint64_t)(uint32_t)asint(x15) | sx64(asint(x13)) << 32;
        n2 = 1;
        vu.hset(2, w1);
        r_f0 = x17;
        return n2;
    }
    q128 q1 = p3->q_0000;
    p1->q_0000 = q1;
    if (n1 != 0)
    {
        if (x3 == 0.0f)
        {
            at<float>(n1) = x1;
            x17 = 0.0f;
        }
        else
        {
            const float x26 = vusub(fin(at<float>(fr)), fin(p1->f32_0000));
            const float x27 = vusub(fin(at<float>(fr + 4)), fin(p1->f32_0004));
            const float x28 = vusub(fin(at<float>(fr + 8)), fin(p1->f32_0008));
            x17 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x26, x26)), vumul(1.0f, vumul(x27, x27))), vumul(1.0f, vumul(x28, x28))));
            at<float>(n1) = fdiv(x17, x3);
        }
    }
    w1 = q1.hi;
    n2 = 0;
    vu.hset(2, w1);
    r_f0 = x17;
    return n2;
}

// GAMEUTIL_get_vel_limit_position (0x107fdf0)
float GAMEUTIL_get_vel_limit_position(float x1, float x2, float x3, float x4)
{
    const float x5 = fin(x1);
    const float x6 = fin(x3);
    if (0.0f > x6)
        return x2;
    const float x7 = fin(x2) - x5;
    const float x8 = x6 * fin(x4);
    if (x7 >= 0.0f)
    {
        if (x7 <= x8)
            return x2;
    }
    else if (-x7 <= x8)
        return x2;
    if (0.0f <= x7)
        return x5 + x8;
    return x5 - x8;
}

// GAMEUTIL_mul_ratio (0x107fed0)
float GAMEUTIL_mul_ratio(int32_t n1, float x1, float x2)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    if (n1 == 0)
        return x4 * x3;
    if (x4 <= 0.0f)
        return 0.0f;
    if (1.0f <= x4)
        return x1;
    return x4 * x3;
}

// GAMEUTIL_check_and_get_normalize_vector (0x107ff08)
int32_t GAMEUTIL_check_and_get_normalize_vector(gptr<S1105> p1, gptr<S2721> p2, gptr<S1105> p3, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = fin(p3->f32_0000);
    const float x2 = fin(p3->f32_0004);
    const float x3 = fin(p3->f32_0008);
    const float x4 = vuadd(vuadd(vumul(1.0f, vumul(x1, x1)), vumul(1.0f, vumul(x2, x2))), vumul(1.0f, vumul(x3, x3)));
    const float x5 = vusqrt(x4);
    if (p2 != 0)
        p2->f32_0000 = x5;
    int32_t n1{};
    float x6{};
    if (x5 >= 0.0f)
    {
        if (x5 > 0.0001f)
        {
            n1 = 0;
            x6 = 0.0f;
        }
        else
        {
            n1 = 1;
            x6 = 0.0f;
        }
    }
    else
    {
        x6 = -x5;
        n1 = x6 <= 0.0001f ? 1 : 0;
    }
    if (n1 != 0)
    {
        vu.set(31, x4);
        r_f0 = x6;
        return 0;
    }
    const float x7 = fdiv(1.0f, x5);
    const float x8 = p3->f32_000c;
    const float x9 = vumul(fin(p3->f32_0004), x7);
    const float x10 = vumul(fin(p3->f32_0008), x7);
    p1->f32_0000 = vumul(fin(p3->f32_0000), x7);
    p1->f32_0004 = x9;
    p1->f32_0008 = x10;
    p1->f32_000c = x8;
    vu.set(21, x9);
    vu.set(22, x10);
    vu.set(23, x8);
    vu.set(31, x4);
    r_f0 = x7;
    return 1;
}

// GAMEUTIL_get_motion_kind (0x107ffb8)
int32_t GAMEUTIL_get_motion_kind(int32_t n1)
{
    uint32_t nd{};
    float xd{};
    const uint32_t p1 = slot::GetCharacterClass(n1, xd, nd, 0x107ffc8u);
    if (p1 != 0)
        return at<int32_t>(p1 + 1400);
    return p1;
}

// GAMEUTIL_get_divide_vector_value (0x107ffe0)
void GAMEUTIL_get_divide_vector_value(gptr<S2729> p1, int32_t n1, int32_t n2, gptr<S2730> p2, gptr<S2731> p3, gptr<S2732> p4, gptr<S2733> p5)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    if (p1 != 0)
    {
        const float x1 = p3->f32_000c;
        const float x2 = vuadd(0.0f, 1.0f);
        const float x3 = vumul(fin(p2->f32_0004), fin(p3->f32_0004));
        const float x4 = vumul(fin(p2->f32_0008), fin(p3->f32_0008));
        p1->f32_0000 = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p3->f32_0000))), vumul(x2, x3)), vumul(x2, x4))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x4) | sx64(asint(x1)) << 32;
    }
    if (n1 != 0)
    {
        const float x5 = p4->f32_000c;
        const float x6 = vuadd(0.0f, 1.0f);
        const float x7 = vumul(fin(p2->f32_0004), fin(p4->f32_0004));
        const float x8 = vumul(fin(p2->f32_0008), fin(p4->f32_0008));
        at<float>(n1) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p4->f32_0000))), vumul(x6, x7)), vumul(x6, x8))) | 0));
        w1 = (uint64_t)(uint32_t)asint(x8) | sx64(asint(x5)) << 32;
    }
    if (n2 == 0)
    {
        vu.hset(2, w1);
        return;
    }
    const float x9 = p5->f32_000c;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p2->f32_0004), fin(p5->f32_0004));
    const float x12 = vumul(fin(p2->f32_0008), fin(p5->f32_0008));
    at<float>(n2) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p2->f32_0000), fin(p5->f32_0000))), vumul(x10, x11)), vumul(x10, x12))) | 0));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(x9)) << 32;
    vu.hset(2, w1);
}

// GAMEUTIL_get_except_axis_vector (0x1080078)
int32_t GAMEUTIL_get_except_axis_vector(int32_t n1, int32_t n2, int32_t n3, float &r_f0)
{
    float x1{};
    const int32_t n4 = iosGetExceptAxisVector(n1, n2, n3, x1);
    r_f0 = x1;
    return n4;
}

// GAMEUTIL_convert_from_cos_to_linear_ratio (0x1080090)
float GAMEUTIL_convert_from_cos_to_linear_ratio(float x1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x2{};
    slot::iosGetACosfExact(x1, fr, x2, nd, 0x10800a0u);
    return 1.0f - fdiv(fin(x2), 3.1415925f);
}

// GAMEUTIL_act_axis_rot_root_quaternion (0x10800d0)
int32_t GAMEUTIL_act_axis_rot_root_quaternion(int32_t n1, gptr<S2736> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    uint32_t nd{};
    float xd{};
    const uint32_t p2 = slot::GetLayoutClass(n1, fr, xd, nd, 0x10800f8u);
    SetQuaternionByAxisRotate(fr, (int16_t)(0 - toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), p1->f32_0000, p1->f32_0004, p1->f32_0008, fr);
    const uint32_t p3 = at<int32_t>(p2 + 316);
    const float x2 = fin(at<float>(p3));
    const float x3 = fin(at<float>(p3 + 4));
    const float x4 = fin(at<float>(p3 + 8));
    const float x5 = fin(at<float>(p3 + 12));
    const float x6 = fin(at<float>(fr));
    const float x7 = fin(at<float>(fr + 4));
    const float x8 = fin(at<float>(fr + 8));
    const float x9 = fin(at<float>(fr + 12));
    at<float>(fr + 16) = vuadd(vuadd(vumul(x6, x5), vumul(x2, x9)), vusub(vumul(x7, x4), vumul(x3, x8)));
    at<float>(fr + 20) = vuadd(vuadd(vumul(x7, x5), vumul(x3, x9)), vusub(vumul(x8, x2), vumul(x4, x6)));
    at<float>(fr + 24) = vuadd(vuadd(vumul(x8, x5), vumul(x4, x9)), vusub(vumul(x6, x3), vumul(x2, x7)));
    at<float>(fr + 28) = vusub(vumul(x5, x9), vuadd(vuadd(vumul(x2, x6), vumul(x3, x7)), vumul(x4, x8)));
    const int32_t n2 = manager_sub_01082B58(n1, fr + 16, fr);
    return n2;
}

// GAMEUTIL_act_axis_rot_root_quaternion_abs (0x10801a8)
void GAMEUTIL_act_axis_rot_root_quaternion_abs(int32_t n1, gptr<S2737> p1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    SetQuaternionByAxisRotate(fr, (int16_t)(0 - toint(fdiv(fin(x1) * 32768.0f, 3.1415925f))), p1->f32_0000, p1->f32_0004, p1->f32_0008, fr);
    manager_sub_01082B58(n1, fr, fr);
}

// GAMEUTIL_is_between_value (0x1080290)
int32_t GAMEUTIL_is_between_value(int32_t n1, float x1, float x2, float x3)
{
    if (n1 != 1)
        return GAMEUTIL_is_between_pitch_and_pitch(x1, x2, x3);
    float xd{};
    return GAMEUTIL_is_between_yaw_and_yaw(x1, x2, x3, xd);
}

// GAMEUTIL_is_max_input (0x10802c0)
int32_t GAMEUTIL_is_max_input(float x1, float x2, float &r_f0)
{
    const float x3 = fin(x2);
    const float x4 = fin(x1);
    if (0.98999995f < x4 * x4 + x3 * x3)
    {
        r_f0 = 0.98999995f;
        return 1;
    }
    r_f0 = 0.98999995f;
    return 0;
}

// GAMEUTIL_increase_yaw_limit_clip (0x1080508)
int32_t GAMEUTIL_increase_yaw_limit_clip(int32_t n1, int32_t n2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    float x5{};
    const int32_t n3 = GAMEUTIL_increase_yaw_limit_clip_extend(n1, 1, 1, n2, x1, x2, x3, x4, sp, x5);
    r_f0 = x5;
    return n3;
}

// GAMEUTIL_increase_yaw_limit_clip_extend (0x1080528)
int32_t GAMEUTIL_increase_yaw_limit_clip_extend(gptr<S2751> p1, int32_t n1, int32_t n2, int32_t n3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    at<int32_t>(fr) = 0;
    float x5{};
    uint32_t nd{};
    slot::GAMEUTIL_increase_yaw_limit_extend(fr, n1, n2, n3, x1, x2, x3, x4, fr, x5, nd, 0x108056cu);
    float xd{};
    const int32_t n4 = GAMEUTIL_is_between_yaw_and_yaw(x5, x3, x4, xd);
    if (n4 == 0)
    {
        const float x6 = GAMEUTIL_get_difference_yaw_and_yaw(x5, x3);
        const float x7 = GAMEUTIL_get_difference_yaw_and_yaw(x5, x4);
        if (fin(x6) > fin(x7))
        {
            if (n2 == 1)
            {
                at<int32_t>(fr) = n2;
                x5 = x4;
            }
        }
        else if (n1 == 1)
        {
            at<int32_t>(fr) = n1;
            x5 = x3;
        }
    }
    const int32_t n5 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x5;
        return n5;
    }
    p1->i32_0000 = n5;
    r_f0 = x5;
    return n5;
}

// GAMEUTIL_get_limit_clip_yaw_abs (0x1080610)
int32_t GAMEUTIL_get_limit_clip_yaw_abs(gptr<S2752> p1, float x1, float x2, float x3, float x4, float &r_f0)
{
    float xd{};
    int32_t n1 = GAMEUTIL_is_between_yaw_and_yaw_extend_abs(x1, x2, x3, x4, xd);
    int32_t n2{};
    if (n1 != 0)
        n2 = 0;
    else
    {
        float x5{};
        n1 = GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(x2, x1, x5);
        if (0.0f > fin(x5))
            x3 = x4;
        n2 = 1;
        x1 = x3;
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        r_f0 = x1;
        return n1;
    }
    r_f0 = x1;
    return n1;
}

// GAMEUTIL_increase_pitch_limit_clip (0x10807e0)
int32_t GAMEUTIL_increase_pitch_limit_clip(gptr<S2767> p1, int32_t n1, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{};
    int32_t n2{}, n3{}, n4{};
    x5 = fin(x1);
    x6 = fin(x4);
    x7 = fin(x3);
    x8 = fin(x2);
    at<int32_t>(fr) = 0;
    if (x8 >= 0.0f)
        n2 = x8 > 0.0001f ? 0 : 1;
    else
        n2 = fin(-x2) <= 0.0001f ? 1 : 0;
    if (n2 != 0)
        n3 = 0;
    else
    {
        if (1.4835298f >= x7)
        {
            if (x6 < -1.4835298f)
            {
                x9 = x3;
                x10 = -1.4835298f;
            }
            else
            {
                x9 = x3;
                x10 = x4;
            }
        }
        else
        {
            x9 = 1.4835298f;
            x10 = x4;
        }
        x11 = fin(x10);
        x12 = fin(x9);
        if (x12 >= x5)
        {
            if (x5 >= x11)
            {
                x1 = x5 + x8;
                if (x12 < x1)
                    x1 = x9;
                else if (x1 < x11)
                    x1 = x10;
                n3 = 1;
            }
            else if (0.0f >= x8)
                n3 = 0;
            else
            {
                x1 = x5 + x8;
                if (x11 >= x1 || n1 == 0)
                    n3 = 1;
                else
                {
                    n3 = 1;
                    x1 = x10;
                }
            }
        }
        else if (x8 >= 0.0f)
            n3 = 0;
        else
        {
            x1 = x5 + x8;
            if (x1 >= x12 || n1 == 0)
                n3 = 1;
            else
            {
                n3 = 1;
                x1 = x9;
            }
        }
    }
    x13 = fin(x1);
    if (fr != 0)
        at<int32_t>(fr) = n3;
    if (x7 >= x13)
    {
        if (x13 >= x6)
            goto L_1080954;
        x3 = x4;
    }
    at<int32_t>(fr) = 1;
    x1 = x3;
L_1080954:;
    n4 = at<int32_t>(fr);
    if (p1 == 0)
    {
        r_f0 = x1;
        return n4;
    }
    p1->i32_0000 = n4;
    r_f0 = x1;
    return n4;
}

// GAMEUTIL_get_difference_yaw_and_yaw_extend (0x10809b0)
float GAMEUTIL_get_difference_yaw_and_yaw_extend(gptr<S2588> p1, int32_t n1, float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    const float x5 = fin(x1);
    const float x6 = fin(x2);
    float x7 = x6 - x5;
    if (x7 < 0.0f)
        x7 = -x7;
    if (3.1415925f < x7)
        x7 = 6.283185f - x7;
    int32_t n2{};
    if (n1 != 1)
        n2 = 1;
    else
    {
        float xd{};
        const int32_t n3 = GAMEUTIL_is_between_yaw_and_yaw(x3, x1, x2, xd);
        if (n3 != 0)
            n2 = 1;
        else
        {
            float x8 = x4 - x5;
            if (x8 < 0.0f)
                x8 = -x8;
            float x9 = x4 - x6;
            if (3.1415925f < x8)
                x8 = 6.283185f - x8;
            if (x9 < 0.0f)
                x9 = -x9;
            if (3.1415925f < x9)
                x9 = 6.283185f - x9;
            if (x9 < x8)
                x8 = x9;
            if (3.1415925f >= x7 + x8)
                n2 = 1;
            else
            {
                n2 = 0;
                x7 = 6.283185f - x7;
            }
        }
    }
    if (p1 != 0)
    {
        p1->i32_0000 = n2;
        return x7;
    }
    return x7;
}

// GAMEUTIL_get_move_radi_from_yaw1_to_yaw2 (0x1080b28)
int32_t GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(float x1, float x2, float &r_f0)
{
    const float x3 = fin(x1);
    const float x4 = fin(x2);
    float x5 = x4 - x3;
    if (x5 < 0.0f)
        x5 = -x5;
    const uint32_t n1 = x4 >= x3 ? 1 : 0;
    int32_t n2{};
    if (3.1415925f >= x5)
        n2 = n1;
    else
    {
        n2 = (int32_t)(n1 == 0);
        x5 = 6.283185f - x5;
    }
    if (n2 != 0)
    {
        r_f0 = x5;
        return n2;
    }
    x5 = -x5;
    r_f0 = x5;
    return n2;
}

// GAMEUTIL_is_between_yaw_and_yaw (0x1080b98)
int32_t GAMEUTIL_is_between_yaw_and_yaw(float x1, float x2, float x3, float &r_f0)
{
    const float x4 = fin(x1);
    const float x5 = fin(x3);
    const float x6 = fin(x2);
    const float x7 = x6 - x5;
    uint32_t n1{};
    float x8{};
    if (x7 >= 0.0f)
    {
        if (3.1415925f < x7)
        {
            n1 = 1;
            x8 = 3.1415925f;
        }
        else
        {
            n1 = 0;
            x8 = 3.1415925f;
        }
    }
    else if (x7 < -3.1415925f)
    {
        n1 = 1;
        x8 = -3.1415925f;
    }
    else
    {
        n1 = 0;
        x8 = -3.1415925f;
    }
    if ((x6 <= x4 && x4 <= x5) || (x5 <= x4 && x4 <= x6))
    {
        r_f0 = x8;
        return (int32_t)(n1 == 0);
    }
    r_f0 = x8;
    return (int32_t)(n1 != 0);
}

// GAMEUTIL_is_between_yaw_and_yaw_extend_abs (0x1080c28)
int32_t GAMEUTIL_is_between_yaw_and_yaw_extend_abs(float x1, float x2, float x3, float x4, float &r_f0)
{
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{};
    uint32_t n1{}, n4{};
    int32_t n2{}, n5{};
    x5 = fin(x4);
    x6 = fin(x1);
    x7 = fin(x3);
    x8 = fin(x2);
    x9 = x8 - x7;
    if (x9 >= 0.0f)
    {
        if (3.1415925f < x9)
        {
            n1 = 1;
            x10 = 3.1415925f;
        }
        else
        {
            n1 = 0;
            x10 = 3.1415925f;
        }
    }
    else if (x9 < -3.1415925f)
    {
        n1 = 1;
        x10 = -3.1415925f;
    }
    else
    {
        n1 = 0;
        x10 = -3.1415925f;
    }
    if (x8 > x6 || x6 > x7)
    {
        n2 = (int32_t)(n1 != 0);
        if (x7 <= x6)
        {
            if (x6 > x8)
                goto L_1080cb0;
            n2 = (int32_t)(n1 == 0);
        }
    }
    else
        n2 = (int32_t)(n1 == 0);
L_1080cb0:;
    if (n2 == 1)
    {
        r_f0 = x10;
        return 1;
    }
    x11 = x8 - x5;
    if (x11 >= 0.0f)
    {
        if (3.1415925f < x11)
        {
            n4 = 1;
            x10 = 3.1415925f;
        }
        else
        {
            n4 = 0;
            x10 = 3.1415925f;
        }
    }
    else if (x11 < -3.1415925f)
    {
        n4 = 1;
        x10 = -3.1415925f;
    }
    else
    {
        n4 = 0;
        x10 = -3.1415925f;
    }
    if (x8 > x6 || x6 > x5)
    {
        n5 = (int32_t)(n4 != 0);
        if (x5 <= x6)
        {
            if (x6 > x8)
                goto L_1080d44;
            n5 = (int32_t)(n4 == 0);
            goto L_1080d44;
        }
    }
    else
        n5 = (int32_t)(n4 == 0);
L_1080d44:;
    if (n5 != 1)
    {
        r_f0 = x10;
        return 0;
    }
    r_f0 = x10;
    return 1;
}

// GAMEUTIL_is_inside_of_region_yaw (0x1080d98)
int32_t GAMEUTIL_is_inside_of_region_yaw(gptr<S2583> p1, gptr<S2584> p2, float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = fin(x3) * 0.5f;
    float x7{};
    int32_t n1{};
    if (x6 >= 0.0f)
    {
        x7 = -x6;
        n1 = x6 > 0.0001f ? 0 : 1;
    }
    else
    {
        x7 = -x6;
        n1 = x7 <= 0.0001f ? 1 : 0;
    }
    const float x8 = n1 != 0 ? x2 : manager_sub_01082BD8(x5 + x6);
    const float x9 = fin(x8);
    int32_t n2{};
    if (x7 >= 0.0f)
        n2 = x7 > 0.0001f ? 0 : 1;
    else
        n2 = x6 <= 0.0001f ? 1 : 0;
    if (n2 == 0)
        x2 = manager_sub_01082BD8(x5 + x7);
    const float x10 = fin(x2);
    if (p1 != 0)
        p1->f32_0000 = x8;
    if (p2 != 0)
        p2->f32_0000 = x2;
    const float x11 = x9 - x10;
    uint32_t n3{};
    if (x11 >= 0.0f)
        n3 = 3.1415925f < x11 ? 1 : 0;
    else
        n3 = x11 < -3.1415925f ? 1 : 0;
    if (x9 > x4 || x4 > x10)
    {
        if (x10 > x4 || x4 > x9)
            return (int32_t)(n3 != 0);
        return (int32_t)(n3 == 0);
    }
    return (int32_t)(n3 == 0);
}

// GAMEUTIL_is_reach_aim_yaw_angle (0x1080f50)
int32_t GAMEUTIL_is_reach_aim_yaw_angle(gptr<S2802> p1, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{}, x8{};
    uint32_t n1{};
    int32_t n2{}, n3{};
    x4 = fin(x3);
    x5 = fin(x2);
    x6 = fin(x1);
    x7 = x6 - x5;
    if (x7 >= 0.0f)
        n1 = 3.1415925f < x7 ? 1 : 0;
    else
        n1 = x7 < -3.1415925f ? 1 : 0;
    if (x6 > x4 || x4 > x5)
    {
        n2 = (int32_t)(n1 != 0);
        if (x5 <= x4)
        {
            if (x4 > x6)
                goto L_1080fd8;
            n2 = (int32_t)(n1 == 0);
        }
    }
    else
        n2 = (int32_t)(n1 == 0);
L_1080fd8:;
    if (n2 != 1)
    {
        x8 = x4 - x5;
        if (x8 < 0.0f)
            x8 = -x8;
        if (3.1415925f < x8)
            x8 = 6.283185f - x8;
        if (x8 >= 0.0f)
            n3 = x8 > 0.0001f ? 0 : 1;
        else
            n3 = -x8 <= 0.0001f ? 1 : 0;
        if (n3 != 1)
        {
            if (p1 != 0)
            {
                p1->f32_0000 = x2;
                return 0;
            }
            return 0;
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return 1;
    }
    return 1;
}

// GAMEUTIL_is_reach_aim_pitch_angle (0x1081090)
int32_t GAMEUTIL_is_reach_aim_pitch_angle(gptr<S2803> p1, float x1, float x2, float x3)
{
    float x4{}, x5{}, x6{}, x7{};
    int32_t n1{}, n2{};
    x4 = fin(x2);
    x5 = fin(x3);
    x6 = fin(x1);
    if (x6 > x5 || x5 > x4)
    {
        if (x4 <= x5)
        {
            if (x5 > x6)
            {
                n1 = 0;
                goto L_10810cc;
            }
            n1 = 1;
            goto L_10810cc;
        }
        n1 = 0;
    }
    else
        n1 = 1;
L_10810cc:;
    if (n1 != 1)
    {
        x7 = x5 - x4;
        if (x7 < 0.0f)
            x7 = -x7;
        if (x7 >= 0.0f)
            n2 = x7 > 0.0001f ? 0 : 1;
        else
            n2 = -x7 <= 0.0001f ? 1 : 0;
        if (n2 != 1)
        {
            if (p1 != 0)
            {
                p1->f32_0000 = x2;
                return 0;
            }
            return 0;
        }
    }
    if (p1 != 0)
    {
        p1->f32_0000 = x3;
        return 1;
    }
    return 1;
}

// GAMEUTIL_near_to_aim_yaw_angle (0x1081158)
int32_t GAMEUTIL_near_to_aim_yaw_angle(gptr<S2596> p1, gptr<S2597> p2, float x1, float x2, float x3, float &r_f0)
{
    float x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n1{}, n3{}, n4{};
    uint32_t n2{};
    x4 = fin(x3);
    x5 = fin(x1);
    n1 = GAMEUTIL_inc_or_dec_for_near_to_aim_yaw(p1, x1, x2, x3);
    if (p2 != 0)
        p2->i32_0000 = n1;
    x6 = p1->f32_0000;
    x7 = fin(x6);
    x8 = x5 - x7;
    if (x8 >= 0.0f)
    {
        if (3.1415925f < x8)
        {
            n2 = 1;
            x9 = 3.1415925f;
        }
        else
        {
            n2 = 0;
            x9 = 3.1415925f;
        }
    }
    else if (x8 < -3.1415925f)
    {
        n2 = 1;
        x9 = -3.1415925f;
    }
    else
    {
        n2 = 0;
        x9 = -3.1415925f;
    }
    if (x5 > x4 || x4 > x7)
    {
        n3 = (int32_t)(n2 != 0);
        if (x7 <= x4)
        {
            if (x4 > x5)
                goto L_1081218;
            n3 = (int32_t)(n2 == 0);
        }
    }
    else
        n3 = (int32_t)(n2 == 0);
L_1081218:;
    if (n3 == 1)
        p1->f32_0000 = x3;
    else
    {
        x10 = x4 - x7;
        if (x10 < 0.0f)
            x10 = -x10;
        if (3.1415925f >= x10)
            x9 = 3.1415925f;
        else
        {
            x10 = 6.283185f - x10;
            x9 = 6.283185f;
        }
        if (x10 >= 0.0f)
            n4 = x10 > 0.0001f ? 0 : 1;
        else
        {
            x9 = -x10;
            n4 = x9 <= 0.0001f ? 1 : 0;
        }
        if (n4 != 1)
        {
            p1->f32_0000 = x6;
            r_f0 = x9;
            return 0;
        }
        p1->f32_0000 = x3;
    }
    r_f0 = x9;
    return 1;
}

// GAMEUTIL_near_to_aim_pitch_angle (0x10812d8)
void GAMEUTIL_near_to_aim_pitch_angle(gptr<S2596> p1, gptr<S2804> p2, int32_t n1, float x1, float x2, float x3, float x4, float x5)
{
    float x6{}, x7{}, x8{}, x9{}, x10{};
    int32_t n2{}, n3{}, n4{};
    x6 = fin(x3);
    x7 = fin(x1);
    n2 = GAMEUTIL_inc_or_dec_for_near_to_aim_pitch(p1, n1, x1, x2, x3, x4, x5);
    if (p2 != 0)
        p2->i32_0000 = n2;
    x8 = p1->f32_0000;
    x9 = fin(x8);
    if (x7 > x6 || x6 > x9)
    {
        if (x9 <= x6)
        {
            if (x6 > x7)
            {
                n3 = 0;
                goto L_108134c;
            }
            n3 = 1;
            goto L_108134c;
        }
        n3 = 0;
    }
    else
        n3 = 1;
L_108134c:;
    if (n3 == 1)
        p1->f32_0000 = x3;
    else
    {
        x10 = x6 - x9;
        if (x10 < 0.0f)
            x10 = -x10;
        if (x10 >= 0.0f)
            n4 = x10 > 0.0001f ? 0 : 1;
        else
            n4 = -x10 <= 0.0001f ? 1 : 0;
        if (n4 != 1)
        {
            p1->f32_0000 = x8;
            return;
        }
        p1->f32_0000 = x3;
    }
}

// GAMEUTIL_get_yaw_matrix (0x10813e0)
int32_t GAMEUTIL_get_yaw_matrix(int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    float x2{};
    const int32_t n2 = iosRotMatrixY(n1, x1, sp, x2);
    r_f0 = x2;
    return n2;
}

// GAMEUTIL_get_pitch_matrix (0x10813f8)
int32_t GAMEUTIL_get_pitch_matrix(gptr<S2805> p1, int32_t n1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 64;
    const float x3 = fin(x2);
    const float x4 = fin(g::f32_001e0fb0);
    const float x5 = fin(g::f32_001e0fb4);
    const float x6 = fin(g::f32_001e0fb8);
    const float x7 = fin(at<float>(n1));
    const float x8 = fin(at<float>(n1 + 4));
    const float x9 = fin(at<float>(n1 + 8));
    at<float>(fr) = vusub(vumul(x5, x9), vumul(x8, x6));
    at<float>(fr + 4) = vusub(vumul(x6, x7), vumul(x9, x4));
    at<float>(fr + 8) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 12) = vusub(x3, x3);
    float x10{};
    uint32_t nd{};
    const int32_t n2 = slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(x1) * 32768.0f, 3.1415925f)), fr, fr, x10, nd, 0x1081470u);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const float x14 = fin(at<float>(fr + 28));
    const float x15 = vumul(fin(at<float>(fr + 20)), x13);
    const float x16 = vumul(fin(at<float>(fr + 24)), x11);
    const float x17 = vumul(fin(at<float>(fr + 16)), x12);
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
    p1->f32_0000 = vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11)));
    p1->f32_0004 = vusub(x28, vumul(x22, x14));
    p1->f32_0008 = vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
    p1->f32_000c = 0.0f;
    p1->f32_0010 = vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f));
    p1->f32_0014 = vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12)));
    p1->f32_0018 = vusub(x29, vumul(x23, x14));
    p1->f32_001c = 0.0f;
    p1->f32_0020 = vusub(x27, vumul(x21, x14));
    p1->f32_0024 = vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f));
    p1->f32_0028 = vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13)));
    p1->f32_002c = 0.0f;
    p1->f32_0030 = 0.0f;
    p1->f32_0034 = 0.0f;
    p1->f32_0038 = 0.0f;
    p1->f32_003c = 1.0f;
    r_f0 = x10;
    return n2;
}

// GAMEUTIL_get_direction_by_yaw (0x10814f8)
void GAMEUTIL_get_direction_by_yaw(int32_t n1, float x1, uint32_t sp)
{
    const uint32_t fr = sp - 80;
    float xd{};
    iosRotMatrixY(fr, x1, fr, xd);
    uint32_t nd{};
    slot::iosApplyRotMatrix(n1, fr, g::a_001e0fc0, xd, nd, 0x1081524u);
}

// GAMEUTIL_get_direction_by_yaw_pitch (0x1081538)
float GAMEUTIL_get_direction_by_yaw_pitch(gptr<S1105> p1, float x1, float x2, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    float x3 = vu.get(31);
    const uint32_t fr = sp - 192;
    const float x4 = fin(x3);
    float xd{};
    iosRotMatrixY(fr + 64, x1, fr, xd);
    uint32_t nd{};
    slot::iosApplyRotMatrix(p1, fr + 64, g::a_001e0fc0, xd, nd, 0x1081570u);
    const float x5 = fin(g::f32_001e0fb0);
    const float x6 = g::f32_001e0fb4;
    const float x7 = fin(x6);
    const float x8 = g::f32_001e0fb8;
    const float x9 = fin(x8);
    const float x10 = g::f32_001e0fbc;
    const float x11 = fin(p1->f32_0000);
    const float x12 = fin(p1->f32_0004);
    const float x13 = fin(p1->f32_0008);
    const float x14 = vusub(x4, x4);
    at<float>(fr + 128) = vusub(vumul(x7, x13), vumul(x12, x9));
    at<float>(fr + 132) = vusub(vumul(x9, x11), vumul(x13, x5));
    at<float>(fr + 136) = vusub(vumul(x5, x12), vumul(x11, x7));
    at<float>(fr + 140) = x14;
    vu.set(21, x6);
    vu.set(22, x8);
    vu.set(23, x10);
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 144, (int16_t)toint(fdiv(fin(x2) * 32768.0f, 3.1415925f)), fr + 128, fr, xd, nd, 0x10815d4u);
    const float x15 = vuadd(0.0f, 1.0f);
    const float x16 = vuadd(0.0f, 1.0f);
    const float x17 = vuadd(0.0f, 1.0f);
    const float x18 = fin(at<float>(fr + 156));
    const float x19 = vumul(fin(at<float>(fr + 148)), x17);
    const float x20 = vumul(fin(at<float>(fr + 152)), x15);
    const float x21 = vumul(fin(at<float>(fr + 144)), x16);
    const float x22 = vuadd(x19, vumul(0.0f, 0.0f));
    const float x23 = vuadd(x20, vumul(0.0f, 0.0f));
    const float x24 = vuadd(x21, vumul(0.0f, 0.0f));
    const float x25 = vuadd(x19, vumul(x22, x15));
    const float x26 = vuadd(x20, vumul(x23, x16));
    const float x27 = vuadd(x21, vumul(x24, x17));
    const float x28 = vumul(x22, x25);
    const float x29 = vumul(x23, x26);
    const float x30 = vumul(x24, x27);
    const float x31 = vumul(x23, x27);
    const float x32 = vumul(x24, x25);
    const float x33 = vumul(x22, x26);
    at<float>(fr) = vusub(x15, vuadd(vumul(x29, x17), vumul(x28, x15)));
    at<float>(fr + 4) = vusub(x32, vumul(x26, x18));
    at<float>(fr + 8) = vuadd(vumul(vuadd(x31, vumul(x25, x18)), x16), vumul(0.0f, 0.0f));
    at<float>(fr + 12) = 0.0f;
    at<float>(fr + 16) = vuadd(vumul(vuadd(x32, vumul(x26, x18)), x17), vumul(0.0f, 0.0f));
    at<float>(fr + 20) = vusub(x16, vuadd(vumul(x30, x15), vumul(x29, x16)));
    at<float>(fr + 24) = vusub(x33, vumul(x27, x18));
    at<float>(fr + 28) = 0.0f;
    at<float>(fr + 32) = vusub(x31, vumul(x25, x18));
    at<float>(fr + 36) = vuadd(vumul(vuadd(x33, vumul(x27, x18)), x15), vumul(0.0f, 0.0f));
    at<float>(fr + 40) = vusub(x17, vuadd(vumul(x28, x16), vumul(x30, x17)));
    at<float>(fr + 44) = 0.0f;
    vu.set(41, x26);
    vu.set(42, x27);
    float x34{};
    slot::iosApplyRotMatrix(p1, fr, p1, x34, nd, 0x108165cu);
    vu.set(31, x14);
    return x34;
}

// GAMEUTIL_get_yaw_by_direction (0x1081678)
float GAMEUTIL_get_yaw_by_direction(gptr<S2806> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081690u);
    if (fin(p1->f32_0000) < 0.0f)
        return -x1;
    return x1;
}

// GAMEUTIL_get_yaw_pitch_by_direction (0x10816c0)
int32_t GAMEUTIL_get_yaw_pitch_by_direction(gptr<S2811> p1, gptr<S2812> p2, gptr<S1105> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 80;
    const float x1 = p3->f32_0008;
    at<float>(fr + 16) = p3->f32_0000;
    at<float>(fr + 24) = x1;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 24);
    at<uint64_t>(fr) = at<uint64_t>(fr + 16);
    at<uint64_t>(fr + 8) = w1;
    const float x2 = fin(at<float>(fr));
    const float x3 = fin(at<float>(fr + 4));
    const float x4 = fin(at<float>(fr + 8));
    const float x5 = at<float>(fr + 12);
    const float x6 = vuadd(vuadd(vumul(1.0f, vumul(x2, x2)), vumul(1.0f, vumul(x3, x3))), vumul(1.0f, vumul(x4, x4)));
    const float x7 = vursqrt(1.0f, x6);
    at<float>(fr) = vumul(x2, x7);
    at<float>(fr + 4) = vumul(x3, x7);
    at<float>(fr + 8) = vumul(x4, x7);
    at<float>(fr + 12) = x5;
    float x8{};
    uint32_t nd{};
    slot::iosGetACosfExact(at<float>(fr + 8), fr, x8, nd, 0x108173cu);
    if (fin(at<float>(fr)) < 0.0f)
        x8 = -x8;
    p1->f32_0000 = x8;
    const uint32_t p4 = fr;
    const float x9 = at<float>(p4);
    const float x10 = at<float>(p4 + 4);
    const float x11 = at<float>(p4 + 8);
    const float x12 = at<float>(p4 + 12);
    const float x13 = p3->f32_0000;
    const float x14 = vuadd(0.0f, 1.0f);
    const float x15 = vumul(fin(x10), fin(p3->f32_0004));
    const float x16 = vumul(fin(x11), fin(p3->f32_0008));
    vu.hset(2, (uint64_t)(uint32_t)asint(x16) | sx64(asint(p3->f32_000c)) << 32);
    float x17{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x9), fin(x13))), vumul(x14, x15)), vumul(x14, x16))) | 0)), fr, x17, nd, 0x1081780u);
    p2->f32_0000 = x17;
    if (fin(p3->f32_0004) < 0.0f)
        p2->f32_0000 = -x17;
    float x18{};
    const int32_t n1 = GAMEUTIL_is_yaw_pitch_get_direction(p3, x18);
    vu.set(21, x10);
    vu.set(22, x11);
    vu.set(23, x12);
    vu.set(31, x6);
    r_f0 = x18;
    return n1;
}

// GAMEUTIL_is_yaw_pitch_get_direction (0x10817c8)
int32_t GAMEUTIL_is_yaw_pitch_get_direction(gptr<S1105> p1, float &r_f0)
{
    const float x1 = fin(p1->f32_0004);
    if (x1 >= 0.0f)
    {
        if (x1 > 0.9999f)
        {
            r_f0 = 0.9999f;
            return 0;
        }
        r_f0 = 0.9999f;
        return 1;
    }
    if (-0.9999f <= x1)
    {
        r_f0 = -0.9999f;
        return 1;
    }
    r_f0 = -0.9999f;
    return 0;
}

// GAMEUTIL_get_interp_yaw (0x1081828)
float GAMEUTIL_get_interp_yaw(float x1, float x2, float x3)
{
    const float x4 = fin(x1);
    const float x5 = fin(x2);
    const float x6 = fin(x3);
    if (x6 <= 0.0f)
        return x1;
    if (1.0f <= x6)
        return x2;
    float x7 = x5 - x4;
    if (x7 < 0.0f)
        x7 = -x7;
    const uint32_t n1 = x5 >= x4 ? 1 : 0;
    int32_t n2{};
    if (3.1415925f >= x7)
        n2 = n1;
    else
    {
        n2 = (int32_t)(n1 == 0);
        x7 = 6.283185f - x7;
    }
    if (n2 == 0)
        x7 = -x7;
    const float x8 = x6 * x7;
    int32_t n3{};
    if (x8 >= 0.0f)
        n3 = x8 > 0.0001f ? 0 : 1;
    else
        n3 = -x8 <= 0.0001f ? 1 : 0;
    if (n3 != 0)
        return x1;
    x1 = manager_sub_01082BD8(x4 + x8);
    return x1;
}

// GAMEUTIL_get_pitch_radi (0x1081920)
float GAMEUTIL_get_pitch_radi(gptr<S2823> p1, uint32_t sp)
{
    const uint32_t fr = sp - 16;
    float x1{};
    uint32_t nd{};
    slot::iosGetACosfExact(p1->f32_0008, fr, x1, nd, 0x1081938u);
    if (fin(p1->f32_0004) < 0.0f)
        x1 = -x1;
    const float x2 = fin(x1);
    if (1.4835298f >= x2)
    {
        if (x2 < -1.4835298f)
            return -1.4835298f;
        return x1;
    }
    return 1.4835298f;
}

// GAMEUTIL_get_pitch_dir (0x10819a0)
int32_t GAMEUTIL_get_pitch_dir(gptr<S2824> p1, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    float x2{}, x3{}, x4{}, x5{}, xd{};
    int32_t n1{}, n2{};
    uint32_t nd{};
    q128 q1{};
    x2 = fin(x1);
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0001f)
        {
            n1 = 0;
            x3 = 0.0f;
        }
        else
        {
            n1 = 1;
            x3 = 0.0f;
        }
    }
    else
    {
        x3 = -x1;
        n1 = fin(x3) <= 0.0001f ? 1 : 0;
    }
    if (n1 != 1)
    {
        if (1.4835298f < x2)
            x4 = 1.4835298f;
        else
        {
            if (x2 >= -1.4835298f)
            {
                x5 = -x1;
                goto L_1081a48;
            }
            x4 = -1.4835298f;
        }
        x5 = -x4;
L_1081a48:;
        iosRotMatrixX(fr, x5, fr, xd);
        n2 = slot::iosApplyRotMatrix(p1, fr, g::a_001e0fc0, x3, nd, 0x1081a64u);
        vu.hset(3, w1);
        r_f0 = x3;
        return n2;
    }
    q1 = g::q_001e0fc0;
    p1->q_0000 = q1;
    w1 = q1.hi;
    n2 = g::a_001e0fc0;
    vu.hset(3, w1);
    r_f0 = x3;
    return n2;
}

// GAMEUTIL_divide_yaw_pitch_dir (0x1081a78)
void GAMEUTIL_divide_yaw_pitch_dir(gptr<S2825> p1, uint32_t p2, gptr<S2826> p3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    uint64_t w2 = static_cast<uint64_t>(vu.hget(3));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 16;
    const float x2 = fin(p3->f32_0004);
    int32_t n1{};
    if (x2 >= 0.0f)
        n1 = x2 > 0.9999f ? 0 : 1;
    else
        n1 = -0.9999f <= x2 ? 1 : 0;
    if (n1 != 1)
    {
        if (p1 != 0)
        {
            q128 q1 = g::q_001e0fc0;
            p1->q_0000 = q1;
            w2 = q1.hi;
        }
        if (p2 != 0)
        {
            q128 q2 = g::q_001e0fc0;
            at<q128>(p2) = q2;
            w2 = q2.hi;
        }
    }
    else
    {
        at<q128>(fr) = p3->q_0000;
        at<int32_t>(fr + 4) = 0;
        const uint32_t p4 = fr;
        const float x3 = fin(at<float>(p4));
        const float x4 = fin(at<float>(p4 + 4));
        const float x5 = fin(at<float>(p4 + 8));
        const float x6 = at<float>(p4 + 12);
        x1 = vuadd(vuadd(vumul(1.0f, vumul(x3, x3)), vumul(1.0f, vumul(x4, x4))), vumul(1.0f, vumul(x5, x5)));
        const float x7 = vursqrt(1.0f, x1);
        const uint32_t p5 = fr;
        at<float>(p5) = vumul(x3, x7);
        at<float>(p5 + 4) = vumul(x4, x7);
        at<float>(p5 + 8) = vumul(x5, x7);
        at<float>(p5 + 12) = x6;
        q128 q3 = at<q128>(fr);
        if (p1 != 0)
            p1->q_0000 = q3;
        if (p2 == 0)
            w1 = q3.hi;
        else
        {
            at<int32_t>(p2) = 0;
            at<float>(p2 + 4) = p3->f32_0004;
            const uint32_t p6 = fr;
            const float x8 = at<float>(p6 + 12);
            const float x9 = vuadd(0.0f, 1.0f);
            const float x10 = vumul(fin(p3->f32_0004), fin(at<float>(p6 + 4)));
            const float x11 = vumul(fin(p3->f32_0008), fin(at<float>(p6 + 8)));
            at<float>(p2 + 8) = asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(p3->f32_0000), fin(at<float>(p6)))), vumul(x9, x10)), vumul(x9, x11))) | 0));
            at<int32_t>(p2 + 12) = 0;
            w1 = (uint64_t)(uint32_t)asint(x11) | sx64(asint(x8)) << 32;
        }
    }
    vu.set(31, x1);
    vu.hset(2, w1);
    vu.hset(3, w2);
}

// GAMEUTIL_get_yaw_pitch_merge_dir (0x1081b98)
int32_t GAMEUTIL_get_yaw_pitch_merge_dir(int32_t n1, gptr<S2828> p1, gptr<S2829> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 144;
    const float x2 = fin(x1);
    const float x3 = fin(g::f32_001e0fb0);
    const float x4 = fin(g::f32_001e0fb4);
    const float x5 = fin(g::f32_001e0fb8);
    const float x6 = fin(p1->f32_0000);
    const float x7 = fin(p1->f32_0004);
    const float x8 = fin(p1->f32_0008);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = vusub(x2, x2);
    float x9{};
    uint32_t nd{};
    slot::iosGetACosfExact(p2->f32_0008, fr, x9, nd, 0x1081be4u);
    if (fin(p2->f32_0004) < 0.0f)
        x9 = -x9;
    const float x10 = fin(x9);
    if (1.4835298f >= x10)
    {
        if (x10 < -1.4835298f)
            x9 = -1.4835298f;
    }
    else
        x9 = 1.4835298f;
    float xd{};
    slot::SetQuaternionByAxisRotateVWithNoRegularize(fr + 16, (int16_t)toint(fdiv(fin(x9) * 32768.0f, 3.1415925f)), fr, fr, xd, nd, 0x1081c7cu);
    const float x11 = vuadd(0.0f, 1.0f);
    const float x12 = vuadd(0.0f, 1.0f);
    const float x13 = vuadd(0.0f, 1.0f);
    const uint32_t p3 = fr + 16;
    const float x14 = fin(at<float>(p3 + 12));
    const float x15 = vumul(fin(at<float>(p3 + 4)), x13);
    const float x16 = vumul(fin(at<float>(p3 + 8)), x11);
    const float x17 = vumul(fin(at<float>(p3)), x12);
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
    at<float>(fr + 32) = vusub(x11, vuadd(vumul(x25, x13), vumul(x24, x11)));
    at<float>(fr + 36) = vusub(x28, vumul(x22, x14));
    at<float>(fr + 40) = vuadd(vumul(vuadd(x27, vumul(x21, x14)), x12), vumul(0.0f, 0.0f));
    at<float>(fr + 44) = 0.0f;
    at<float>(fr + 48) = vuadd(vumul(vuadd(x28, vumul(x22, x14)), x13), vumul(0.0f, 0.0f));
    at<float>(fr + 52) = vusub(x12, vuadd(vumul(x26, x11), vumul(x25, x12)));
    at<float>(fr + 56) = vusub(x29, vumul(x23, x14));
    at<float>(fr + 60) = 0.0f;
    at<float>(fr + 64) = vusub(x27, vumul(x21, x14));
    at<float>(fr + 68) = vuadd(vumul(vuadd(x29, vumul(x23, x14)), x11), vumul(0.0f, 0.0f));
    at<float>(fr + 72) = vusub(x13, vuadd(vumul(x24, x12), vumul(x26, x13)));
    at<float>(fr + 76) = 0.0f;
    at<float>(fr + 80) = 0.0f;
    at<float>(fr + 84) = 0.0f;
    at<float>(fr + 88) = 0.0f;
    at<float>(fr + 92) = 1.0f;
    float x30{};
    const int32_t n2 = slot::iosApplyRotMatrix(n1, fr + 32, p1, x30, nd, 0x1081d04u);
    r_f0 = x30;
    return n2;
}

// GAMEUTIL_act_yaw_rot (0x1081d20)
int32_t GAMEUTIL_act_yaw_rot(gptr<S2830> p1, gptr<S1105> p2, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 96;
    const float x2 = fin(x1);
    int32_t n1{};
    float x3{};
    if (x2 >= 0.0f)
    {
        if (x2 > 0.0001f)
        {
            n1 = 0;
            x3 = 0.0f;
        }
        else
        {
            n1 = 1;
            x3 = 0.0f;
        }
    }
    else
    {
        x3 = -x1;
        n1 = fin(x3) <= 0.0001f ? 1 : 0;
    }
    int32_t n2{};
    if (n1 != 1)
    {
        float xd{};
        iosRotMatrixY(fr, x1, fr, xd);
        uint32_t nd{};
        slot::iosApplyRotMatrix(p1, fr, p2, x3, nd, 0x1081db0u);
        n2 = 1;
        vu.hset(3, w1);
        r_f0 = x3;
        return n2;
    }
    q128 q1 = p2->q_0000;
    p1->q_0000 = q1;
    w1 = q1.hi;
    n2 = 0;
    vu.hset(3, w1);
    r_f0 = x3;
    return n2;
}

// GAMEUTIL_is_yaw_dir_sandwich (0x1081dc8)
int32_t GAMEUTIL_is_yaw_dir_sandwich(gptr<S2831> p1, gptr<S2832> p2, gptr<S2610> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p1->f32_0000);
    const float x7 = fin(p1->f32_0004);
    const float x8 = fin(p1->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = x9;
    const float x10 = fin(p2->f32_0000);
    const float x11 = fin(p2->f32_0004);
    const float x12 = fin(p2->f32_0008);
    const float x13 = fin(p3->f32_0000);
    const float x14 = fin(p3->f32_0004);
    const float x15 = fin(p3->f32_0008);
    float x16 = vusub(x9, x9);
    at<float>(fr + 16) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 20) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 24) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 28) = x16;
    float x17 = fin(at<float>(fr + 4)) * fin(at<float>(fr + 20));
    int32_t n1{};
    if (0.0f < x17)
    {
        const float x18 = fin(p1->f32_0000);
        const float x19 = fin(p1->f32_0004);
        const float x20 = fin(p1->f32_0008);
        const float x21 = fin(p3->f32_0000);
        const float x22 = fin(p3->f32_0004);
        const float x23 = fin(p3->f32_0008);
        x16 = vusub(x16, x16);
        at<float>(fr + 32) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 36) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 40) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 44) = x16;
        x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
        if (0.0f < x17)
        {
            n1 = 1;
            vu.set(31, x16);
            r_f0 = x17;
            return n1;
        }
    }
    n1 = 0;
    vu.set(31, x16);
    r_f0 = x17;
    return n1;
}

// GAMEUTIL_is_pitch_dir_sandwich (0x1081e58)
int32_t GAMEUTIL_is_pitch_dir_sandwich(gptr<S2833> p1, gptr<S2834> p2, gptr<S2835> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x1 = vu.get(31);
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    const float x3 = p1->f32_0004;
    at<float>(fr + 24) = p1->f32_0008;
    at<float>(fr + 16) = x3;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    const float x4 = p2->f32_0008;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<float>(fr + 32) = p2->f32_0004;
    at<float>(fr + 40) = x4;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w1;
    at<uint64_t>(fr + 8) = w2;
    const uint64_t w3 = at<uint64_t>(fr + 32);
    const float x5 = p3->f32_0008;
    const uint64_t w4 = at<uint64_t>(fr + 40);
    at<float>(fr + 48) = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    at<uint64_t>(fr + 16) = w3;
    at<uint64_t>(fr + 24) = w4;
    const uint64_t w5 = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w5;
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = fin(at<float>(fr));
    const float x10 = fin(at<float>(fr + 4));
    const float x11 = fin(at<float>(fr + 8));
    const float x12 = vusub(x2, x2);
    at<float>(fr + 64) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 68) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 72) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 76) = x12;
    const float x13 = fin(at<float>(fr + 16));
    const float x14 = fin(at<float>(fr + 20));
    const float x15 = fin(at<float>(fr + 24));
    const float x16 = fin(at<float>(fr + 32));
    const float x17 = fin(at<float>(fr + 36));
    const float x18 = fin(at<float>(fr + 40));
    const float x19 = vusub(x12, x12);
    at<float>(fr + 80) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 84) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 88) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 92) = x19;
    float x20 = fin(at<float>(fr + 68)) * fin(at<float>(fr + 84));
    if (0.0f < x20)
    {
        const float x21 = fin(at<float>(fr));
        const float x22 = fin(at<float>(fr + 4));
        const float x23 = fin(at<float>(fr + 8));
        const float x24 = fin(at<float>(fr + 32));
        const float x25 = fin(at<float>(fr + 36));
        const float x26 = fin(at<float>(fr + 40));
        at<float>(fr + 96) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(fr + 100) = vusub(vumul(x23, x24), vumul(x26, x21));
        at<float>(fr + 104) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 108) = vusub(x19, x19);
        x20 = fin(at<float>(fr + 84)) * fin(at<float>(fr + 100));
        if (0.0f < x20)
        {
            r_f0 = x20;
            return 1;
        }
    }
    r_f0 = x20;
    return 0;
}

// GAMEUTIL_is_yaw_dir_inside_of_region (0x1081f70)
int32_t GAMEUTIL_is_yaw_dir_inside_of_region(gptr<S2836> p1, gptr<S1105> p2, gptr<S1105> p3, gptr<S1105> p4, float x1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x2 = vu.get(31);
    const uint32_t fr = sp - 272;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * 0.5f;
    float x5{};
    int32_t n1{};
    if (x4 >= 0.0f)
    {
        x5 = -x4;
        n1 = x4 > 0.0001f ? 0 : 1;
    }
    else
    {
        x5 = -x4;
        n1 = x5 <= 0.0001f ? 1 : 0;
    }
    float xd{};
    uint32_t nd{};
    if (n1 != 1)
    {
        iosRotMatrixY(fr + 32, x4, fr, xd);
        slot::iosApplyRotMatrix(fr, fr + 32, p4, xd, nd, 0x1082038u);
    }
    else
    {
        q128 q1 = p4->q_0000;
        at<q128>(fr) = q1;
        w1 = q1.hi;
    }
    int32_t n2{};
    if (x5 >= 0.0f)
        n2 = x5 > 0.0001f ? 0 : 1;
    else
        n2 = x4 <= 0.0001f ? 1 : 0;
    if (n2 != 1)
    {
        vu.hset(2, w1);
        iosRotMatrixY(fr + 96, x5, fr, xd);
        slot::iosApplyRotMatrix(fr + 16, fr + 96, p4, xd, nd, 0x10820a8u);
    }
    else
        at<q128>(fr + 16) = p4->q_0000;
    q128 q2 = at<q128>(fr);
    if (p1 != 0)
        p1->q_0000 = q2;
    q128 q3 = at<q128>(fr + 16);
    if (p2 != 0)
        p2->q_0000 = q3;
    const uint32_t p5 = fr;
    const float x6 = fin(at<float>(p5));
    const float x7 = fin(at<float>(p5 + 4));
    const float x8 = fin(at<float>(p5 + 8));
    const float x9 = fin(p3->f32_0000);
    const float x10 = fin(p3->f32_0004);
    const float x11 = fin(p3->f32_0008);
    const float x12 = vusub(x3, x3);
    at<float>(fr + 160) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 164) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 168) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 172) = x12;
    const uint32_t p6 = fr;
    const float x13 = fin(at<float>(p6));
    const float x14 = fin(at<float>(p6 + 4));
    const float x15 = fin(at<float>(p6 + 8));
    const float x16 = fin(at<float>(fr + 16));
    const float x17 = fin(at<float>(fr + 20));
    const float x18 = fin(at<float>(fr + 24));
    float x19 = vusub(x12, x12);
    at<float>(fr + 176) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 180) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 184) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 188) = x19;
    int32_t n3{};
    if (!(0.0f < fin(at<float>(fr + 164)) * fin(at<float>(fr + 180))))
        n3 = 0;
    else
    {
        const float x20 = fin(p3->f32_0000);
        const float x21 = fin(p3->f32_0004);
        const float x22 = fin(p3->f32_0008);
        const float x23 = fin(at<float>(fr + 16));
        const float x24 = fin(at<float>(fr + 20));
        const float x25 = fin(at<float>(fr + 24));
        x19 = vusub(x19, x19);
        at<float>(fr + 192) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 196) = vusub(vumul(x22, x23), vumul(x25, x20));
        at<float>(fr + 200) = vusub(vumul(x20, x24), vumul(x23, x21));
        at<float>(fr + 204) = x19;
        n3 = 0.0f < fin(at<float>(fr + 180)) * fin(at<float>(fr + 196)) ? 1 : 0;
    }
    vu.set(31, x19);
    vu.hset(2, q3.hi);
    return n3;
}

// GAMEUTIL_is_pitch_dir_inside_of_region (0x1082180)
int32_t GAMEUTIL_is_pitch_dir_inside_of_region(gptr<S2837> p1, gptr<S2838> p2, gptr<S2839> p3, gptr<S2612> p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    float x2 = vu.get(31);
    const uint32_t fr = sp - 208;
    const float x3 = fin(x2);
    const float x4 = fin(x1) * 0.5f;
    GAMEUTIL_act_pitch_rot(fr, p4, 0, x4, 1.4835298f, -1.4835298f, fr);
    GAMEUTIL_act_pitch_rot(fr + 16, p4, 0, -x4, 1.4835298f, -1.4835298f, fr);
    q128 q1 = at<q128>(fr);
    if (p1 != 0)
        p1->q_0000 = q1;
    float x5{};
    uint64_t w1{};
    if (p2 == 0)
    {
        x5 = p3->f32_0008;
        w1 = q1.hi;
    }
    else
    {
        q128 q2 = at<q128>(fr + 16);
        p2->q_0000 = q2;
        x5 = p3->f32_0008;
        w1 = q2.hi;
    }
    const float x6 = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<float>(fr + 48) = x6;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    const float x7 = at<float>(fr + 8);
    const uint64_t w2 = at<uint64_t>(fr + 48);
    const uint64_t w3 = at<uint64_t>(fr + 56);
    at<float>(fr + 64) = at<float>(fr + 4);
    at<float>(fr + 72) = x7;
    at<int32_t>(fr + 68) = 0;
    at<int32_t>(fr + 76) = 0;
    const float x8 = at<float>(fr + 20);
    const float x9 = at<float>(fr + 24);
    at<uint64_t>(fr + 32) = w2;
    at<uint64_t>(fr + 40) = w3;
    const uint64_t w4 = at<uint64_t>(fr + 64);
    const uint64_t w5 = at<uint64_t>(fr + 72);
    at<int32_t>(fr + 84) = 0;
    at<float>(fr + 80) = x8;
    at<float>(fr + 88) = x9;
    at<int32_t>(fr + 92) = 0;
    at<uint64_t>(fr + 48) = w4;
    at<uint64_t>(fr + 56) = w5;
    const uint64_t w6 = at<uint64_t>(fr + 80);
    at<uint64_t>(fr + 72) = at<uint64_t>(fr + 88);
    at<uint64_t>(fr + 64) = w6;
    const float x10 = fin(at<float>(fr + 48));
    const float x11 = fin(at<float>(fr + 52));
    const float x12 = fin(at<float>(fr + 56));
    const float x13 = fin(at<float>(fr + 32));
    const float x14 = fin(at<float>(fr + 36));
    const float x15 = fin(at<float>(fr + 40));
    const float x16 = vusub(x3, x3);
    at<float>(fr + 96) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 100) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 104) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 108) = x16;
    const float x17 = fin(at<float>(fr + 48));
    const float x18 = fin(at<float>(fr + 52));
    const float x19 = fin(at<float>(fr + 56));
    const float x20 = fin(at<float>(fr + 64));
    const float x21 = fin(at<float>(fr + 68));
    const float x22 = fin(at<float>(fr + 72));
    const float x23 = vusub(x16, x16);
    at<float>(fr + 112) = vusub(vumul(x18, x22), vumul(x21, x19));
    at<float>(fr + 116) = vusub(vumul(x19, x20), vumul(x22, x17));
    at<float>(fr + 120) = vusub(vumul(x17, x21), vumul(x20, x18));
    at<float>(fr + 124) = x23;
    float x24 = fin(at<float>(fr + 100)) * fin(at<float>(fr + 116));
    int32_t n1{};
    if (0.0f < x24)
    {
        const float x25 = fin(at<float>(fr + 32));
        const float x26 = fin(at<float>(fr + 36));
        const float x27 = fin(at<float>(fr + 40));
        const float x28 = fin(at<float>(fr + 64));
        const float x29 = fin(at<float>(fr + 68));
        const float x30 = fin(at<float>(fr + 72));
        at<float>(fr + 128) = vusub(vumul(x26, x30), vumul(x29, x27));
        at<float>(fr + 132) = vusub(vumul(x27, x28), vumul(x30, x25));
        at<float>(fr + 136) = vusub(vumul(x25, x29), vumul(x28, x26));
        at<float>(fr + 140) = vusub(x23, x23);
        x24 = fin(at<float>(fr + 116)) * fin(at<float>(fr + 132));
        if (0.0f < x24)
        {
            n1 = 1;
            vu.hset(2, w1);
            r_f0 = x24;
            return n1;
        }
    }
    n1 = 0;
    vu.hset(2, w1);
    r_f0 = x24;
    return n1;
}

// GAMEUTIL_get_difference_radi_yaw_dir (0x1082360)
float GAMEUTIL_get_difference_radi_yaw_dir(gptr<S2840> p1, int32_t n1, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const float x1 = p1->f32_0000;
    const float x2 = at<float>(n1);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vumul(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x5 = vumul(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n1 + 12))) << 32);
    uint32_t nd{};
    float x6{};
    slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0)), sp, x6, nd, 0x0u);
    return x6;
}

// GAMEUTIL_get_difference_radi_pitch_dir (0x1082398)
int32_t GAMEUTIL_get_difference_radi_pitch_dir(gptr<S2841> p1, int32_t n1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 16;
    const float x1 = p1->f32_0000;
    const float x2 = at<float>(n1);
    const float x3 = vuadd(0.0f, 1.0f);
    const float x4 = vumul(fin(p1->f32_0004), fin(at<float>(n1 + 4)));
    const float x5 = vumul(fin(p1->f32_0008), fin(at<float>(n1 + 8)));
    vu.hset(2, (uint64_t)(uint32_t)asint(x5) | sx64(asint(at<float>(n1 + 12))) << 32);
    uint32_t nd{};
    float x6{};
    const int32_t n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x1), fin(x2))), vumul(x3, x4)), vumul(x3, x5))) | 0)), fr, x6, nd, 0x10823ccu);
    r_f0 = x6;
    return n2;
}

// GAMEUTIL_get_move_radi_yaw_dir (0x10823d8)
int32_t GAMEUTIL_get_move_radi_yaw_dir(gptr<S2618> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    float xd{};
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, p1, p2, 0.0f, fr, xd);
    uint64_t w1 = vu.hget(2);
    int32_t n2{};
    float x1{};
    uint32_t nd{};
    if (n1 != 1)
    {
        if (n1 != -1)
        {
            n2 = 1;
            x1 = 0.0f;
        }
        else
        {
            const float x2 = p1->f32_0000;
            const float x3 = p2->f32_0000;
            const float x4 = vuadd(0.0f, 1.0f);
            const float x5 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
            const float x6 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(p2->f32_000c)) << 32;
            vu.hset(2, w1);
            float x7{};
            n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x2), fin(x3))), vumul(x4, x5)), vumul(x4, x6))) | 0)), fr, x7, nd, 0x1082484u);
            x1 = -x7;
        }
        vu.hset(2, w1);
        r_f0 = x1;
        return n2;
    }
    const float x8 = p1->f32_0000;
    const float x9 = p2->f32_0000;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
    const float x12 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(p2->f32_000c)) << 32;
    vu.hset(2, w1);
    n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x8), fin(x9))), vumul(x10, x11)), vumul(x10, x12))) | 0)), fr, x1, nd, 0x1082448u);
    vu.hset(2, w1);
    r_f0 = x1;
    return n2;
}

// GAMEUTIL_get_move_radi_pitch_dir (0x10824a0)
int32_t GAMEUTIL_get_move_radi_pitch_dir(gptr<S2612> p1, gptr<S1105> p2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 32;
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(0, p1, p2, 0, 0.0f, 1.4835298f, -1.4835298f, fr);
    uint64_t w1 = vu.hget(2);
    int32_t n2{};
    float x1{};
    uint32_t nd{};
    if (n1 != 1)
    {
        if (n1 != -1)
        {
            n2 = 1;
            x1 = 0.0f;
        }
        else
        {
            const float x2 = p1->f32_0000;
            const float x3 = p2->f32_0000;
            const float x4 = vuadd(0.0f, 1.0f);
            const float x5 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
            const float x6 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
            w1 = (uint64_t)(uint32_t)asint(x6) | sx64(asint(p2->f32_000c)) << 32;
            vu.hset(2, w1);
            float x7{};
            n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x2), fin(x3))), vumul(x4, x5)), vumul(x4, x6))) | 0)), fr, x7, nd, 0x108256cu);
            x1 = -x7;
        }
        vu.hset(2, w1);
        r_f0 = x1;
        return n2;
    }
    const float x8 = p1->f32_0000;
    const float x9 = p2->f32_0000;
    const float x10 = vuadd(0.0f, 1.0f);
    const float x11 = vumul(fin(p1->f32_0004), fin(p2->f32_0004));
    const float x12 = vumul(fin(p1->f32_0008), fin(p2->f32_0008));
    w1 = (uint64_t)(uint32_t)asint(x12) | sx64(asint(p2->f32_000c)) << 32;
    vu.hset(2, w1);
    n2 = slot::iosGetACosfExact(asfloat((uint32_t)(asint(vuadd(vuadd(vuadd(0.0f, vumul(fin(x8), fin(x9))), vumul(x10, x11)), vumul(x10, x12))) | 0)), fr, x1, nd, 0x108252cu);
    vu.hset(2, w1);
    r_f0 = x1;
    return n2;
}

// GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir (0x1082588)
int32_t GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(gptr<S2611> p1, gptr<S2612> p2, gptr<S1105> p3, int32_t n1, float x1, float x2, float x3, uint32_t sp)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 112;
    const float x4 = p2->f32_0008;
    at<float>(fr + 16) = p2->f32_0004;
    at<float>(fr + 24) = x4;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w1 = at<uint64_t>(fr + 16);
    const float x5 = p3->f32_0008;
    const float x6 = p3->f32_0004;
    const uint64_t w2 = at<uint64_t>(fr + 24);
    at<int32_t>(fr + 36) = 0;
    at<float>(fr + 32) = x6;
    at<float>(fr + 40) = x5;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w1;
    at<uint64_t>(fr + 8) = w2;
    const uint64_t w3 = at<uint64_t>(fr + 40);
    const float x7 = at<float>(fr + 36);
    at<uint64_t>(fr + 16) = at<uint64_t>(fr + 32);
    at<uint64_t>(fr + 24) = w3;
    float xd{};
    const int32_t n2 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(0, fr, fr + 16, x7, fr, xd);
    uint64_t w4 = vu.hget(2);
    if (p1 != 0)
    {
        if (n2 != 0)
        {
            if (n2 == 1)
            {
                GAMEUTIL_act_pitch_rot(p1, p2, n1, x1, x2, x3, fr);
                w4 = vu.hget(2);
                vu.hset(2, w4);
                return n2;
            }
            GAMEUTIL_act_pitch_rot(p1, p2, n1, -x1, x2, x3, fr);
            w4 = vu.hget(2);
        }
        else
        {
            q128 q1 = p2->q_0000;
            p1->q_0000 = q1;
            w4 = q1.hi;
        }
    }
    vu.hset(2, w4);
    return n2;
}

// GAMEUTIL_is_reach_aim_yaw_dir (0x10826c0)
int32_t GAMEUTIL_is_reach_aim_yaw_dir(gptr<S2843> p1, gptr<S2844> p2, int32_t n1, gptr<S2845> p3, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 48;
    const float x2 = fin(x1);
    const float x3 = fin(p2->f32_0000);
    const float x4 = fin(p2->f32_0004);
    const float x5 = fin(p2->f32_0008);
    const float x6 = fin(p3->f32_0000);
    const float x7 = fin(p3->f32_0004);
    const float x8 = fin(p3->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 4) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 8) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 12) = x9;
    const float x10 = fin(p2->f32_0000);
    const float x11 = fin(p2->f32_0004);
    const float x12 = fin(p2->f32_0008);
    const float x13 = fin(at<float>(n1));
    const float x14 = fin(at<float>(n1 + 4));
    const float x15 = fin(at<float>(n1 + 8));
    const float x16 = vusub(x9, x9);
    at<float>(fr + 16) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 20) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 24) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 28) = x16;
    float x17 = fin(at<float>(fr + 4)) * fin(at<float>(fr + 20));
    int32_t n2{};
    if (0.0f >= x17)
        n2 = 0;
    else
    {
        const float x18 = fin(p3->f32_0000);
        const float x19 = fin(p3->f32_0004);
        const float x20 = fin(p3->f32_0008);
        const float x21 = fin(at<float>(n1));
        const float x22 = fin(at<float>(n1 + 4));
        const float x23 = fin(at<float>(n1 + 8));
        at<float>(fr + 32) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 36) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 40) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 44) = vusub(x16, x16);
        x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
        n2 = 0.0f < x17 ? 1 : 0;
    }
    int32_t n3{};
    if (n2 != 1)
    {
        if (p1 == 0)
        {
            n3 = 0;
            vu.hset(2, w1);
            r_f0 = x17;
            return n3;
        }
        q128 q1 = at<q128>(n1);
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = 0;
        vu.hset(2, w1);
        r_f0 = x17;
        return n3;
    }
    if (p1 == 0)
    {
        n3 = 1;
        vu.hset(2, w1);
        r_f0 = x17;
        return n3;
    }
    q128 q2 = p3->q_0000;
    p1->q_0000 = q2;
    w1 = q2.hi;
    n3 = 1;
    vu.hset(2, w1);
    r_f0 = x17;
    return n3;
}

// GAMEUTIL_is_reach_aim_pitch_dir (0x1082790)
int32_t GAMEUTIL_is_reach_aim_pitch_dir(gptr<S2846> p1, gptr<S2847> p2, gptr<S2848> p3, gptr<S2849> p4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(2));
    float x1 = vu.get(31);
    const uint32_t fr = sp - 112;
    const float x2 = fin(x1);
    const float x3 = p4->f32_0008;
    at<float>(fr + 16) = p4->f32_0004;
    at<float>(fr + 24) = x3;
    at<int32_t>(fr + 20) = 0;
    at<int32_t>(fr + 28) = 0;
    const uint64_t w2 = at<uint64_t>(fr + 16);
    const float x4 = p2->f32_0008;
    const uint64_t w3 = at<uint64_t>(fr + 24);
    at<float>(fr + 32) = p2->f32_0004;
    at<float>(fr + 40) = x4;
    at<int32_t>(fr + 36) = 0;
    at<int32_t>(fr + 44) = 0;
    at<uint64_t>(fr) = w2;
    at<uint64_t>(fr + 8) = w3;
    const uint64_t w4 = at<uint64_t>(fr + 32);
    const float x5 = p3->f32_0008;
    const uint64_t w5 = at<uint64_t>(fr + 40);
    at<float>(fr + 48) = p3->f32_0004;
    at<float>(fr + 56) = x5;
    at<int32_t>(fr + 52) = 0;
    at<int32_t>(fr + 60) = 0;
    at<uint64_t>(fr + 16) = w4;
    at<uint64_t>(fr + 24) = w5;
    const uint64_t w6 = at<uint64_t>(fr + 56);
    at<uint64_t>(fr + 32) = at<uint64_t>(fr + 48);
    at<uint64_t>(fr + 40) = w6;
    const float x6 = fin(at<float>(fr + 16));
    const float x7 = fin(at<float>(fr + 20));
    const float x8 = fin(at<float>(fr + 24));
    const float x9 = fin(at<float>(fr));
    const float x10 = fin(at<float>(fr + 4));
    const float x11 = fin(at<float>(fr + 8));
    const float x12 = vusub(x2, x2);
    at<float>(fr + 64) = vusub(vumul(x7, x11), vumul(x10, x8));
    at<float>(fr + 68) = vusub(vumul(x8, x9), vumul(x11, x6));
    at<float>(fr + 72) = vusub(vumul(x6, x10), vumul(x9, x7));
    at<float>(fr + 76) = x12;
    const float x13 = fin(at<float>(fr + 16));
    const float x14 = fin(at<float>(fr + 20));
    const float x15 = fin(at<float>(fr + 24));
    const float x16 = fin(at<float>(fr + 32));
    const float x17 = fin(at<float>(fr + 36));
    const float x18 = fin(at<float>(fr + 40));
    const float x19 = vusub(x12, x12);
    at<float>(fr + 80) = vusub(vumul(x14, x18), vumul(x17, x15));
    at<float>(fr + 84) = vusub(vumul(x15, x16), vumul(x18, x13));
    at<float>(fr + 88) = vusub(vumul(x13, x17), vumul(x16, x14));
    at<float>(fr + 92) = x19;
    float x20 = fin(at<float>(fr + 68)) * fin(at<float>(fr + 84));
    int32_t n1{};
    if (0.0f >= x20)
        n1 = 0;
    else
    {
        const float x21 = fin(at<float>(fr));
        const float x22 = fin(at<float>(fr + 4));
        const float x23 = fin(at<float>(fr + 8));
        const float x24 = fin(at<float>(fr + 32));
        const float x25 = fin(at<float>(fr + 36));
        const float x26 = fin(at<float>(fr + 40));
        at<float>(fr + 96) = vusub(vumul(x22, x26), vumul(x25, x23));
        at<float>(fr + 100) = vusub(vumul(x23, x24), vumul(x26, x21));
        at<float>(fr + 104) = vusub(vumul(x21, x25), vumul(x24, x22));
        at<float>(fr + 108) = vusub(x19, x19);
        x20 = fin(at<float>(fr + 84)) * fin(at<float>(fr + 100));
        n1 = 0.0f < x20 ? 1 : 0;
    }
    int32_t n2{};
    if (n1 != 1)
    {
        if (p1 == 0)
        {
            n2 = 0;
            vu.hset(2, w1);
            r_f0 = x20;
            return n2;
        }
        q128 q1 = p3->q_0000;
        p1->q_0000 = q1;
        w1 = q1.hi;
        n2 = 0;
        vu.hset(2, w1);
        r_f0 = x20;
        return n2;
    }
    if (p1 == 0)
    {
        n2 = 1;
        vu.hset(2, w1);
        r_f0 = x20;
        return n2;
    }
    q128 q2 = p4->q_0000;
    p1->q_0000 = q2;
    w1 = q2.hi;
    n2 = 1;
    vu.hset(2, w1);
    r_f0 = x20;
    return n2;
}

// GAMEUTIL_near_to_aim_yaw_dir (0x10828f0)
int32_t GAMEUTIL_near_to_aim_yaw_dir(gptr<S2617> p1, gptr<S2850> p2, gptr<S2851> p3, gptr<S1105> p4, float x1, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    const uint32_t fr = sp - 96;
    q128 q1 = p3->q_0000;
    at<q128>(fr) = q1;
    vu.hset(2, q1.hi);
    float xd{};
    const int32_t n1 = GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(p1, fr, p4, x1, fr, xd);
    const float x2 = fin(vu.get(31));
    uint64_t w1 = vu.hget(2);
    if (p2 != 0)
        p2->i32_0000 = n1;
    const uint32_t p5 = fr;
    const float x3 = fin(at<float>(p5));
    const float x4 = fin(at<float>(p5 + 4));
    const float x5 = fin(at<float>(p5 + 8));
    const float x6 = fin(p4->f32_0000);
    const float x7 = fin(p4->f32_0004);
    const float x8 = fin(p4->f32_0008);
    const float x9 = vusub(x2, x2);
    at<float>(fr + 16) = vusub(vumul(x4, x8), vumul(x7, x5));
    at<float>(fr + 20) = vusub(vumul(x5, x6), vumul(x8, x3));
    at<float>(fr + 24) = vusub(vumul(x3, x7), vumul(x6, x4));
    at<float>(fr + 28) = x9;
    const uint32_t p6 = fr;
    const float x10 = fin(at<float>(p6));
    const float x11 = fin(at<float>(p6 + 4));
    const float x12 = fin(at<float>(p6 + 8));
    const float x13 = fin(p1->f32_0000);
    const float x14 = fin(p1->f32_0004);
    const float x15 = fin(p1->f32_0008);
    const float x16 = vusub(x9, x9);
    at<float>(fr + 32) = vusub(vumul(x11, x15), vumul(x14, x12));
    at<float>(fr + 36) = vusub(vumul(x12, x13), vumul(x15, x10));
    at<float>(fr + 40) = vusub(vumul(x10, x14), vumul(x13, x11));
    at<float>(fr + 44) = x16;
    float x17 = fin(at<float>(fr + 20)) * fin(at<float>(fr + 36));
    int32_t n2{};
    if (0.0f >= x17)
        n2 = 0;
    else
    {
        const float x18 = fin(p4->f32_0000);
        const float x19 = fin(p4->f32_0004);
        const float x20 = fin(p4->f32_0008);
        const float x21 = fin(p1->f32_0000);
        const float x22 = fin(p1->f32_0004);
        const float x23 = fin(p1->f32_0008);
        at<float>(fr + 48) = vusub(vumul(x19, x23), vumul(x22, x20));
        at<float>(fr + 52) = vusub(vumul(x20, x21), vumul(x23, x18));
        at<float>(fr + 56) = vusub(vumul(x18, x22), vumul(x21, x19));
        at<float>(fr + 60) = vusub(x16, x16);
        x17 = fin(at<float>(fr + 36)) * fin(at<float>(fr + 52));
        n2 = 0.0f < x17 ? 1 : 0;
    }
    int32_t n3{};
    if (n2 != 1)
        n3 = 0;
    else
    {
        if (p1 == 0)
        {
            n3 = 1;
            vu.hset(2, w1);
            r_f0 = x17;
            return n3;
        }
        q128 q2 = p4->q_0000;
        p1->q_0000 = q2;
        w1 = q2.hi;
        n3 = 1;
    }
    vu.hset(2, w1);
    r_f0 = x17;
    return n3;
}

// GAMEUTIL_is_inside (0x1082a90)
int32_t GAMEUTIL_is_inside(gptr<S2854> p1, gptr<S1839> p2, gptr<S1839> p3, float x1, float x2, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 80;
    const float x3 = fin(x1) + fin(x2);
    if (p1->i32_0000 == 0)
    {
        q128 q1 = p2->q_0000;
        q128 q2 = p3->q_0000;
        at<q128>(fr) = q1;
        at<q128>(fr + 16) = q2;
        w1 = q1.hi;
    }
    else
    {
        float xd{};
        iosGetExceptAxisVector(fr, p2, (uint32_t)p1 + 16, xd);
        iosGetExceptAxisVector(fr + 16, p3, (uint32_t)p1 + 16, xd);
    }
    const uint32_t p4 = fr;
    const float x4 = at<float>(p4 + 12);
    const uint32_t p5 = fr + 16;
    const float x5 = at<float>(p5 + 12);
    const float x6 = vusub(fin(at<float>(p4)), fin(at<float>(p5)));
    const float x7 = vusub(fin(at<float>(p4 + 4)), fin(at<float>(p5 + 4)));
    const float x8 = vusub(fin(at<float>(p4 + 8)), fin(at<float>(p5 + 8)));
    const float x9 = vumul(x7, x7);
    const float x10 = vumul(x8, x8);
    const float x11 = asfloat((uint32_t)(asint(vuadd(vuadd(vumul(x6, x6), x9), x10)) | 0));
    const int32_t n1 = fin(x11) <= x3 * x3 ? 1 : 0;
    vu.hset(2, (uint64_t)(uint32_t)asint(x10) | sx64(asint(vusub(fin(x4), fin(x5)))) << 32);
    vu.hset(3, w1);
    r_f0 = x11;
    return n1;
}

// manager_sub_01082B58 (0x1082b58)
int32_t manager_sub_01082B58(int32_t n1, int32_t n2, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    uint32_t nd{};
    float xd{};
    const int32_t n3 = slot::GetCharacterClass(n1, xd, nd, 0x1082b74u);
    if (n3 == 0)
    {
        const int32_t n4 = slot::GetLayoutClass(n1, fr, xd, nd, 0x1082ba0u);
        if (n4 == 0)
            return n4;
        return SetLayoutClassRootQuaternion(n4, n2, sp);
    }
    return SetCharacterClassRootQuaternionWithInterpolationGeometry(n3, n2, sp);
}

// manager_sub_01082BD8 (0x1082bd8)
float manager_sub_01082BD8(float x1)
{
    const float x2 = fin(x1);
    if (x2 > 3.1415925f || -3.1415925f > x2)
    {
        x1 = x2 - (float)toint(fdiv(x2, 6.283185f)) * 6.283185f;
        if (3.1415925f >= x1)
        {
            if (x1 < -3.1415925f)
                return x1 + 6.283185f;
            return x1;
        }
        return x1 - 6.283185f;
    }
    return x1;
}

// manager_sub_01082C78 (0x1082c78)
float manager_sub_01082C78(float x1)
{
    const float x2 = fin(x1);
    int32_t n1{};
    if (x2 >= 0.0f)
        n1 = x2 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x1) <= 0.0001f ? 1 : 0;
    if (n1 == 0)
        return x1;
    return 1.0f;
}

// manager_sub_01082CD8 (0x1082cd8)
float manager_sub_01082CD8(float x1, float x2, float x3)
{
    const float x4 = fin(x3);
    int32_t n1{};
    if (x4 >= 0.0f)
        n1 = x4 > 0.0001f ? 0 : 1;
    else
        n1 = fin(-x3) <= 0.0001f ? 1 : 0;
    if (n1 == 0)
        return x1;
    return x2;
}

// initmanager (0x1082d30)
void initmanager(uint32_t sp)
{
    const uint32_t fr = sp - 16;
    tick(8);
    dsysInit(fr);
    tick(8);
    InitBinarySize();
    tick(8);
    sheetMgrInit(fr);
    uint32_t nd{};
    float xd{};
    slot::initSoundManager(0, 0, 0, 0, 0, fr, xd, nd, 0x1082d58u);
    slot::adpcmMgrInit(fr, xd, nd, 0x1082d60u);
    const int32_t n1 = slot::iosCreatePartition(g::a_001e0c88, 104857, slot::reg(6), slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d74u);
    g::i32_01186250 = n1;
    slot::init_camera_context_manager(fr, xd, nd, 0x1082d80u);
    slot::init_wind_manager(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d88u);
    slot::init_particle_manager(slot::reg(7), slot::reg(8), slot::reg(9), slot::reg(10), slot::reg(11), fr, xd, nd, 0x1082d90u);
    InitDamageLetter();
}

// initmanagerPartitionConf (0x1082ed8)
int32_t initmanagerPartitionConf(gptr<S2866> p1, int32_t n1, int32_t n2, int32_t n3, int32_t n4, int32_t n5, int32_t n6, uint32_t sp)
{
    const uint32_t fr = sp - 48;
    const gptr<S9559> p2 = p1->p_0010;
    g::i32_01186254 = p1;
    p2->i32_0008 = g::a_001e0c88;
    int32_t n7 = 1;
    uint32_t p3 = p2;
    for (;;)
    {
        tick(32);
        const bool b1 = n7 < p1->i32_000c;
        if (!b1)
            return (int32_t)(b1);
        uint32_t nd{};
        float xd{};
        const int32_t n8 = slot::iosCreatePartition(g::a_001e0c88, at<int32_t>(p3 + 16), n1, n2, n3, n4, n5, n6, fr, xd, nd, 0x1082f28u);
        at<int32_t>(p3 + 20) = n8;
        n7 += 1;
        p3 += 12;
    }
}

// getPartitionByName (0x1082f58)
int32_t getPartitionByName(int32_t n1)
{
    uint32_t p1{}, p2{}, p3{};
    int32_t n2{}, n3{};
    p1 = g::i32_01186254;
    if (p1 != 0 && 1 < at<int32_t>(p1 + 12))
    {
        p2 = at<int32_t>(p1 + 16) + 12;
        n2 = 1;
        for (;;)
        {
            n3 = lib::strcmp(at<int32_t>(p2), n1);
            p3 = g::i32_01186254;
            if (n3 == 0)
                break;
            if (!(n2 + 1 < at<int32_t>(p3 + 12)))
                goto L_1082fcc;
            p2 += 12;
            n2 += 1;
        }
        return at<int32_t>(p2 + 8);
    }
L_1082fcc:;
    return g::a_001e0c88;
}

// GAMEUTIL_doit_interp_ratio_cntrl (0x10832a8)
float GAMEUTIL_doit_interp_ratio_cntrl(gptr<S2867> p1, float x1)
{
    const float x2 = fin(x1);
    if (p1->i32_0000 != 1)
    {
        p1->i32_0008 = 1;
        p1->f32_0010 = 1.0f;
        p1->i32_000c = 0;
        return 1.0f;
    }
    const float x3 = fin(p1->f32_000c);
    if (0.0f < x3)
        p1->i32_0008 = 0;
    float x5{};
    if (0.0f > x2)
    {
        const float x4 = p1->f32_001c;
        x5 = x3 + x2 * fin(x4);
    }
    else
        x5 = x3 + x2;
    p1->f32_000c = x5;
    float x6 = p1->f32_000c;
    float x7{}, x8{};
    if (p1->i32_0004 != 1)
    {
        x7 = p1->f32_0014;
        x8 = p1->f32_0018;
    }
    else
    {
        if (fin(x6) >= 0.0f)
            x7 = p1->f32_0014;
        else
        {
            p1->f32_000c = 0.0f;
            x7 = p1->f32_0014;
            x6 = 0.0f;
        }
        x8 = p1->f32_0018;
        const float x9 = fin(x7) + fin(x8);
        if (x9 < fin(x6))
        {
            p1->f32_000c = x9;
            x6 = x9;
        }
    }
    const float x10 = fin(x7);
    const float x11 = fin(x6);
    const float x12 = x10 + fin(x8);
    if (x11 <= x10)
    {
        p1->f32_0010 = 0.0f;
        return 0.0f;
    }
    if (x12 <= x11)
    {
        p1->f32_0010 = 1.0f;
        return 1.0f;
    }
    const float x13 = fdiv(x11 - x10, x12 - x10);
    p1->f32_0010 = x13;
    return x13;
}

// doit_double_spring_interp_cntrl (0x10833a0)
int32_t doit_double_spring_interp_cntrl(gptr<S2874> p1, int32_t n1, float x1, float x2, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 96;
    float x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, xd{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{};
    int32_t n2{}, n3{}, n4{}, n5{}, n6{};
    uint32_t nd{};
    x3 = fin(x2);
    if (n1 != 1)
    {
        x4 = p1->f32_0018;
        n2 = p1->p_0014;
        x5 = fin(p1->f32_0000);
        x6 = fin(p1->f32_0004);
        x7 = p1->f32_0010;
        slot::GAMEUTIL_get_difference_value(n2, x4, x1, fr, x8, nd, 0x108341cu);
        x9 = 0.0f - fin(x8);
        x10 = -0.0f;
        if (0.0f >= x9)
            x11 = x9 >= x10 ? 0.0f : x9 - x10;
        else
            x11 = x9 - 0.0f;
        n3 = slot::GAMEUTIL_is_nearly_equal_zero(x11, x7, xd, nd, 0x108345cu);
        if (n3 != 0)
            x12 = 0.0f;
        else
        {
            x13 = -x11;
            x14 = 0.0f > x5 ? x13 : x13 * (x5 * x3);
            x15 = x14 >= 0.0f ? x14 : -x14;
            if (x11 >= 0.0f)
            {
                if (x11 >= x15)
                {
                    x12 = 0.0f + x14;
                    goto L_10834f0;
                }
            }
            else if (x13 >= x15)
            {
                x12 = 0.0f + x14;
                goto L_10834f0;
            }
            if (x14 == 0.0f)
                x12 = 0.0f + x14;
            else
            {
                x16 = fdiv(x11, x14);
                if (x16 < 0.0f)
                    x16 = -x16;
                x12 = 0.0f + x14 * x16;
            }
        }
L_10834f0:;
        if (0.0f < x6)
        {
            x17 = x6 * x3;
            if (0.0f > x12)
            {
                if (x17 < -x12)
                    x12 = -x17;
            }
            else
            {
                if (x17 >= x12)
                    goto L_1083538;
                x12 = x17;
            }
        }
L_1083538:;
        slot::GAMEUTIL_get_increase_value(n2, x4, x12, fr, x18, nd, 0x1083540u);
        x19 = fin(p1->f32_0008);
        x20 = p1->f32_001c;
        n4 = p1->p_0014;
        p1->f32_0018 = x18;
        x21 = fin(p1->f32_000c);
        x22 = p1->f32_0010;
        slot::GAMEUTIL_get_difference_value(n4, x20, x18, fr, x23, nd, 0x1083568u);
        x24 = 0.0f - fin(x23);
        x25 = -0.0f;
        if (0.0f >= x24)
            x26 = x24 >= x25 ? 0.0f : x24 - x25;
        else
            x26 = x24 - 0.0f;
        n5 = slot::GAMEUTIL_is_nearly_equal_zero(x26, x22, xd, nd, 0x10835a4u);
        if (n5 != 0)
            x27 = 0.0f;
        else
        {
            x28 = -x26;
            x29 = 0.0f > x19 ? x28 : x28 * (x19 * x3);
            x30 = x29 >= 0.0f ? x29 : -x29;
            if (x26 >= 0.0f)
            {
                if (x26 >= x30)
                {
                    x27 = 0.0f + x29;
                    goto L_1083638;
                }
            }
            else if (x28 >= x30)
            {
                x27 = 0.0f + x29;
                goto L_1083638;
            }
            if (x29 == 0.0f)
                x27 = 0.0f + x29;
            else
            {
                x31 = fdiv(x26, x29);
                if (x31 < 0.0f)
                    x31 = -x31;
                x27 = 0.0f + x29 * x31;
            }
        }
L_1083638:;
        if (0.0f < x21)
        {
            x32 = x21 * x3;
            if (0.0f > x27)
            {
                if (x32 < -x27)
                    x27 = -x32;
            }
            else
            {
                if (x32 >= x27)
                    goto L_1083680;
                x27 = x32;
            }
        }
L_1083680:;
        n6 = slot::GAMEUTIL_get_increase_value(n4, x20, x27, fr, x1, nd, 0x1083688u);
        p1->f32_001c = x1;
        r_f0 = x1;
        return n6;
    }
    at<float>(fr) = x1;
    p1->f32_001c = x1;
    p1->f32_0018 = x1;
    r_f0 = x1;
    return (uint32_t)p1 + 28;
}

// GAMEUTIL_get_cos_ratio (0x1083750)
float GAMEUTIL_get_cos_ratio(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x4);
    const float x6 = fin(x3);
    const float x7 = fin(x2);
    float x8{};
    if (x7 <= x6)
        x8 = 0.0f;
    else
        x8 = x5 <= x7 ? 1.0f : fdiv(x7 - x6, x5 - x6);
    if (fin(x1) != 1.0f)
    {
        if (0.0f >= x8 || x8 >= 1.0f)
            return x8;
        if (x8 > 0.5f)
        {
            const float x9 = x8 - 0.5f;
            float x10{};
            powf_(1.0f - (x9 + x9), x1, fr, x10);
            x8 = (1.0f - fin(x10)) * 0.5f + 0.5f;
        }
        else
        {
            float x11{};
            powf_(x8 + x8, x1, fr, x11);
            x8 = fin(x11) * 0.5f;
        }
    }
    return x8;
}

// GAMEUTIL_get_interp_value3D (0x1083870)
float GAMEUTIL_get_interp_value3D(gptr<S2875> p1, gptr<S2876> p2, gptr<S2877> p3, float x1)
{
    const slot::Vu vu = slot::vufile();
    float x2{}, x3{}, x4{}, x5{}, x6{}, x7{}, x8{}, x9{};
    q128 q2{}, q1{}, q3{};
    uint64_t w1{}, w2{};
    x2 = fin(x1);
    if (x2 > 0.0f)
    {
        if (1.0f > x2)
        {
            x3 = p3->f32_0000;
            if (fin(p2->f32_0000) == fin(x3))
            {
                x3 = p3->f32_0004;
                if (fin(p2->f32_0004) == fin(x3))
                {
                    x3 = p3->f32_0008;
                    if (fin(p2->f32_0008) == fin(x3))
                    {
                        q2 = p2->q_0000;
                        w1 = q2.lo;
                        w2 = q2.hi;
                        goto L_10838e4;
                    }
                }
            }
            x4 = p2->f32_0004;
            x5 = p2->f32_0008;
            x6 = p2->f32_000c;
            x7 = p3->f32_0004;
            x8 = p3->f32_0008;
            x9 = vusub(1.0f, x2);
            p1->f32_0000 = vuadd(vumul(fin(p2->f32_0000), x2), vumul(fin(p3->f32_0000), x9));
            p1->f32_0004 = vuadd(vumul(fin(x4), x2), vumul(fin(x7), x9));
            p1->f32_0008 = vuadd(vumul(fin(x5), x2), vumul(fin(x8), x9));
            p1->f32_000c = x6;
            return x3;
        }
        q1 = p2->q_0000;
        w1 = q1.lo;
        w2 = q1.hi;
        x3 = 1.0f;
L_10838e4:;
        p1->q_0000 = q128{w1, w2};
        vu.hset(2, w2);
        return x3;
    }
    q3 = p3->q_0000;
    p1->q_0000 = q3;
    vu.hset(2, q3.hi);
    return 0.0f;
}

// GAMEUTIL_get_interp_value_ratio_pow (0x1083918)
float GAMEUTIL_get_interp_value_ratio_pow(float x1, float x2, float x3, float x4, uint32_t sp)
{
    const uint32_t fr = sp - 32;
    const float x5 = fin(x2);
    const float x6 = fin(x1);
    float x7{};
    powf_(x3, x4, fr, x7);
    const float x8 = fin(x7);
    if (x8 > 0.0f)
    {
        if (1.0f <= x8)
            x2 = x1;
        else
        {
            if (x6 == x5)
                return x1;
            x2 = x8 * x6 + (1.0f - x8) * x5;
        }
    }
    return x2;
}

// GAMEUTIL_get_spring_damp_offset (0x1083998)
float GAMEUTIL_get_spring_damp_offset(float x1, float x2, float x3, float x4, float x5, float x6, float x7, float x8, uint32_t sp)
{
    float x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, xd{}, x17{}, x18{}, x19{}, x20{}, x21{}, x22{};
    uint32_t nd{};
    int32_t n1{};
    x9 = fin(x7);
    x10 = fin(x5);
    x11 = fin(x1);
    x12 = fin(x4) - fin(x2);
    x13 = fin(x3) * 0.5f;
    x14 = -x13;
    x15 = fin(at<float>(sp));
    if (x13 >= x12)
        x16 = x12 >= x14 ? 0.0f : x12 - x14;
    else
        x16 = x12 - x13;
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x8, xd, nd, 0x1083a18u);
    if (n1 != 0)
        x17 = 0.0f;
    else
    {
        x18 = -x16;
        x19 = 0.0f > x11 ? x18 : x18 * (x11 * x15);
        x20 = x19 >= 0.0f ? x19 : -x19;
        if (x16 >= 0.0f)
        {
            if (x16 >= x20)
            {
                x17 = 0.0f + x19;
                goto L_1083ab0;
            }
        }
        else if (x18 >= x20)
        {
            x17 = 0.0f + x19;
            goto L_1083ab0;
        }
        if (x19 == 0.0f)
        {
            x17 = 0.0f + x19;
            goto L_1083ab4;
        }
        x21 = fdiv(x16, x19);
        if (x21 < 0.0f)
            x21 = -x21;
        x17 = 0.0f + x19 * x21;
    }
L_1083ab0:;
L_1083ab4:;
    if (x10 != 0.0f)
        x17 = x17 + x10 * fin(x6) * x15;
    if (0.0f < x9)
    {
        x22 = x9 * x15;
        if (0.0f > x17)
            x22 = x22 < -x17 ? -x22 : x17;
        else if (x22 >= x17)
            return x17;
        x17 = x22;
    }
    return x17;
}

// GAMEUTIL_get_spring_interpolate_offset (0x1083b38)
int32_t GAMEUTIL_get_spring_interpolate_offset(float x1, float x2, float x3, float x4, float x5, float x6, float &r_f0)
{
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, xd{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{};
    uint32_t nd{};
    int32_t n1{};
    x7 = fin(x2);
    x8 = fin(x6);
    x9 = fin(x1);
    x10 = fin(x3) - fin(x4);
    x11 = -0.0f;
    if (0.0f >= x10)
        x12 = x10 >= x11 ? 0.0f : x10 - x11;
    else
        x12 = x10 - 0.0f;
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x12, x5, xd, nd, 0x1083ba0u);
    if (n1 != 0)
        x13 = 0.0f;
    else
    {
        x14 = -x12;
        x15 = 0.0f > x9 ? x14 : x14 * (x9 * x8);
        x16 = x15 >= 0.0f ? x15 : -x15;
        if (x12 >= 0.0f)
        {
            if (x12 >= x16)
            {
                x13 = 0.0f + x15;
                goto L_1083c38;
            }
        }
        else if (x14 >= x16)
        {
            x13 = 0.0f + x15;
            goto L_1083c38;
        }
        if (x15 == 0.0f)
            x13 = 0.0f + x15;
        else
        {
            x17 = fdiv(x12, x15);
            if (x17 < 0.0f)
                x17 = -x17;
            x13 = 0.0f + x15 * x17;
        }
    }
L_1083c38:;
    if (0.0f >= x7)
    {
        r_f0 = x13;
        return n1;
    }
    x18 = x7 * x8;
    if (0.0f > x13)
        x18 = x18 < -x13 ? -x18 : x13;
    else if (x18 >= x13)
    {
        r_f0 = x13;
        return n1;
    }
    x13 = x18;
    r_f0 = x13;
    return n1;
}

// GAMEUTIL_get_spring_interpolate_value_extend (0x1083ca0)
int32_t GAMEUTIL_get_spring_interpolate_value_extend(int32_t n1, float x1, float x2, float x3, float x4, float x5, float x6, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 80;
    float x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, xd{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{};
    uint32_t nd{};
    int32_t n2{}, n3{};
    x7 = fin(x2);
    x8 = fin(x6);
    x9 = fin(x1);
    slot::GAMEUTIL_get_difference_value(n1, x3, x4, fr, x10, nd, 0x1083cecu);
    x11 = 0.0f - fin(x10);
    x12 = -0.0f;
    if (0.0f >= x11)
        x13 = x11 >= x12 ? 0.0f : x11 - x12;
    else
        x13 = x11 - 0.0f;
    n2 = slot::GAMEUTIL_is_nearly_equal_zero(x13, x5, xd, nd, 0x1083d2cu);
    if (n2 != 0)
        x14 = 0.0f;
    else
    {
        x15 = -x13;
        x16 = 0.0f > x9 ? x15 : x15 * (x9 * x8);
        x17 = x16 >= 0.0f ? x16 : -x16;
        if (x13 >= 0.0f)
        {
            if (x13 >= x17)
            {
                x14 = 0.0f + x16;
                goto L_1083dc0;
            }
        }
        else if (x15 >= x17)
        {
            x14 = 0.0f + x16;
            goto L_1083dc0;
        }
        if (x16 == 0.0f)
            x14 = 0.0f + x16;
        else
        {
            x18 = fdiv(x13, x16);
            if (x18 < 0.0f)
                x18 = -x18;
            x14 = 0.0f + x16 * x18;
        }
    }
L_1083dc0:;
    if (0.0f < x7)
    {
        x19 = x7 * x8;
        if (0.0f > x14)
        {
            if (x19 < -x14)
                x14 = -x19;
        }
        else
        {
            if (x19 >= x14)
                goto L_1083e08;
            x14 = x19;
        }
    }
L_1083e08:;
    n3 = slot::GAMEUTIL_get_increase_value(n1, x3, x14, fr + 80, x20, nd, 0x0u);
    r_f0 = x20;
    return n3;
}

// GAMEUTIL_get_spring_interpolate_offset3D (0x1083e38)
int32_t GAMEUTIL_get_spring_interpolate_offset3D(gptr<S2621> p1, int32_t n1, gptr<S2878> p2, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 96;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, xd{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{};
    uint32_t nd{}, p3{};
    int32_t n2{}, n3{}, n4{};
    q128 q1{};
    x5 = fin(x2);
    x6 = fin(x4);
    x7 = fin(x1);
    x8 = p2->f32_0004;
    x9 = p2->f32_0008;
    x10 = p2->f32_000c;
    x11 = at<float>(n1 + 4);
    x12 = at<float>(n1 + 8);
    at<float>(fr) = vusub(fin(p2->f32_0000), fin(at<float>(n1)));
    at<float>(fr + 4) = vusub(fin(x8), fin(x11));
    at<float>(fr + 8) = vusub(fin(x9), fin(x12));
    at<float>(fr + 12) = x10;
    x13 = fin(at<float>(fr));
    x14 = fin(at<float>(fr + 4));
    x15 = fin(at<float>(fr + 8));
    x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    n2 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x3, x17, nd, 0x1083eb4u);
    if (n2 != 0)
    {
        q1 = g::q_001e0f90;
        p1->q_0000 = q1;
        w1 = q1.hi;
        n3 = g::a_001e0f90;
        vu.hset(3, w1);
        r_f0 = x17;
        return n3;
    }
    x18 = 0.0f - x16;
    x19 = -0.0f;
    if (0.0f >= x18)
        x20 = x18 >= x19 ? 0.0f : x18 - x19;
    else
        x20 = x18 - 0.0f;
    n4 = slot::GAMEUTIL_is_nearly_equal_zero(x20, x3, xd, nd, 0x1083efcu);
    if (n4 != 0)
        x21 = 0.0f;
    else
    {
        x22 = -x20;
        x23 = 0.0f > x7 ? x22 : x22 * (x7 * x6);
        x24 = x23 >= 0.0f ? x23 : -x23;
        if (x20 >= 0.0f)
        {
            if (x20 >= x24)
            {
                x21 = 0.0f + x23;
                goto L_1083f90;
            }
        }
        else if (x22 >= x24)
        {
            x21 = 0.0f + x23;
            goto L_1083f90;
        }
        if (x23 == 0.0f)
            x21 = 0.0f + x23;
        else
        {
            x25 = fdiv(x20, x23);
            if (x25 < 0.0f)
                x25 = -x25;
            x21 = 0.0f + x23 * x25;
        }
    }
L_1083f90:;
    if (0.0f < x5)
    {
        x26 = x5 * x6;
        if (0.0f > x21)
        {
            if (x26 < -x21)
                x21 = -x26;
        }
        else if (x26 < x21)
            x21 = x26;
    }
    x17 = fdiv(x21, x16);
    p3 = fr;
    x27 = at<float>(p3 + 4);
    x28 = at<float>(p3 + 8);
    x29 = at<float>(p3 + 12);
    p1->f32_0000 = vumul(fin(at<float>(p3)), x17);
    p1->f32_0004 = vumul(fin(x27), x17);
    p1->f32_0008 = vumul(fin(x28), x17);
    p1->f32_000c = x29;
    p1->i32_000c = 0;
    n3 = asint(x17);
    vu.hset(3, w1);
    r_f0 = x17;
    return n3;
}

// GAMEUTIL_get_spring_interpolate_value3D (0x1084030)
int32_t GAMEUTIL_get_spring_interpolate_value3D(gptr<S2621> p1, gptr<S2879> p2, gptr<S2880> p3, float x1, float x2, float x3, float x4, uint32_t sp, float &r_f0)
{
    const slot::Vu vu = slot::vufile();
    uint64_t w1 = static_cast<uint64_t>(vu.hget(3));
    const uint32_t fr = sp - 128;
    float x5{}, x6{}, x7{}, x8{}, x9{}, x10{}, x11{}, x12{}, x13{}, x14{}, x15{}, x16{}, x17{}, x18{}, x19{}, x20{}, xd{}, x21{}, x22{}, x23{}, x24{}, x25{}, x26{}, x27{}, x28{}, x29{}, x30{}, x31{}, x32{}, x33{}, x34{};
    uint32_t nd{}, p4{}, p5{}, p6{};
    int32_t n1{}, n2{}, n3{};
    q128 q1{};
    x5 = fin(x2);
    x6 = fin(x4);
    x7 = fin(x1);
    x8 = p3->f32_0004;
    x9 = p3->f32_0008;
    x10 = p3->f32_000c;
    x11 = p2->f32_0004;
    x12 = p2->f32_0008;
    at<float>(fr + 16) = vusub(fin(p3->f32_0000), fin(p2->f32_0000));
    at<float>(fr + 20) = vusub(fin(x8), fin(x11));
    at<float>(fr + 24) = vusub(fin(x9), fin(x12));
    at<float>(fr + 28) = x10;
    x13 = fin(at<float>(fr + 16));
    x14 = fin(at<float>(fr + 20));
    x15 = fin(at<float>(fr + 24));
    x16 = vusqrt(vuadd(vuadd(vumul(1.0f, vumul(x13, x13)), vumul(1.0f, vumul(x14, x14))), vumul(1.0f, vumul(x15, x15))));
    n1 = slot::GAMEUTIL_is_nearly_equal_zero(x16, x3, x17, nd, 0x10840c4u);
    if (n1 != 0)
    {
        q1 = g::q_001e0f90;
        at<q128>(fr) = q1;
        w1 = q1.hi;
        n2 = g::a_001e0f90;
    }
    else
    {
        x18 = 0.0f - x16;
        x19 = -0.0f;
        if (0.0f >= x18)
            x20 = x18 >= x19 ? 0.0f : x18 - x19;
        else
            x20 = x18 - 0.0f;
        n3 = slot::GAMEUTIL_is_nearly_equal_zero(x20, x3, xd, nd, 0x108410cu);
        if (n3 != 0)
            x21 = 0.0f;
        else
        {
            x22 = -x20;
            x23 = 0.0f > x7 ? x22 : x22 * (x7 * x6);
            x24 = x23 >= 0.0f ? x23 : -x23;
            if (x20 >= 0.0f)
            {
                if (x20 >= x24)
                {
                    x21 = 0.0f + x23;
                    goto L_10841a0;
                }
            }
            else if (x22 >= x24)
            {
                x21 = 0.0f + x23;
                goto L_10841a0;
            }
            if (x23 == 0.0f)
                x21 = 0.0f + x23;
            else
            {
                x25 = fdiv(x20, x23);
                if (x25 < 0.0f)
                    x25 = -x25;
                x21 = 0.0f + x23 * x25;
            }
        }
L_10841a0:;
        if (0.0f < x5)
        {
            x26 = x5 * x6;
            if (0.0f > x21)
            {
                if (x26 < -x21)
                    x21 = -x26;
            }
            else if (x26 < x21)
                x21 = x26;
        }
        x17 = fdiv(x21, x16);
        p4 = fr + 16;
        x27 = at<float>(p4 + 4);
        x28 = at<float>(p4 + 8);
        x29 = at<float>(p4 + 12);
        p5 = fr;
        at<float>(p5) = vumul(fin(at<float>(p4)), x17);
        at<float>(p5 + 4) = vumul(fin(x27), x17);
        at<float>(p5 + 8) = vumul(fin(x28), x17);
        at<float>(p5 + 12) = x29;
        at<int32_t>(fr + 12) = 0;
        n2 = asint(x17);
    }
    x30 = p2->f32_0004;
    x31 = p2->f32_0008;
    x32 = p2->f32_000c;
    p6 = fr;
    x33 = at<float>(p6 + 4);
    x34 = at<float>(p6 + 8);
    p1->f32_0000 = vuadd(fin(p2->f32_0000), fin(at<float>(p6)));
    p1->f32_0004 = vuadd(fin(x30), fin(x33));
    p1->f32_0008 = vuadd(fin(x31), fin(x34));
    p1->f32_000c = x32;
    vu.hset(3, w1);
    r_f0 = x17;
    return n2;
}

// GAMEUTIL_constructor_interp_ratio_cntrl (0x1084260)
float GAMEUTIL_constructor_interp_ratio_cntrl(gptr<S2867> p1, uint32_t sp)
{
    p1->i32_000c = 0;
    const float x1 = p1->f32_000c;
    p1->i32_0008 = 1;
    p1->i32_0000 = 1;
    p1->i32_0004 = 0;
    p1->i32_0010 = 0;
    uint32_t nd{};
    float x2{};
    slot::GAMEUTIL_set_param_interp_ratio_cntrl(p1, x1, 1.0f, sp, x2, nd, 0x0u);
    return x2;
}

// GAMEUTIL_reset_interp_ratio_cntrl (0x10842a0)
int32_t GAMEUTIL_reset_interp_ratio_cntrl(gptr<S2867> p1)
{
    const int32_t n1 = p1->i32_0000;
    p1->i32_0008 = 1;
    p1->i32_000c = 0;
    if (n1 != 1)
    {
        p1->f32_0010 = 1.0f;
        return 1;
    }
    p1->i32_0010 = 0;
    return 1;
}

// GAMEUTIL_reset_interp_value_cntrl (0x1084428)
void GAMEUTIL_reset_interp_value_cntrl(gptr<S2908> p1, float x1)
{
    p1->f32_0000 = x1;
    p1->f32_0008 = x1;
    p1->f32_0004 = x1;
    GAMEUTIL_get_interp_value_interp_value_cntrl(p1);
}

// constructor_double_spring_interp_cntrl (0x1084528)
void constructor_double_spring_interp_cntrl(gptr<S2874> p1, float x1)
{
    p1->p_0014 = 0;
    p1->i32_001c = 0;
    p1->i32_0018 = 0;
    set_param_double_spring_interp_common(p1, 2.0f, -1.0f, 1.0f, -1.0f);
    p1->f32_0010 = x1;
}

// is_reach_src_value_double_spring_interp_cntrl (0x10845b0)
int32_t is_reach_src_value_double_spring_interp_cntrl(gptr<S2945> p1, float x1, uint32_t sp, float &r_f0)
{
    const uint32_t fr = sp - 16;
    uint32_t nd{};
    float x2{};
    slot::GAMEUTIL_get_difference_value(p1->p_0014, p1->f32_001c, x1, fr, x2, nd, 0x10845d0u);
    float x3{};
    const int32_t n1 = slot::GAMEUTIL_is_nearly_equal_zero(x2, fin(p1->f32_0010) * 3.0f, x3, nd, 0x0u);
    r_f0 = x3;
    return n1;
}

// constructor_double_spring_interp_cntrl3D (0x10845f8)
void constructor_double_spring_interp_cntrl3D(gptr<S2874> p1, float x1, float x2)
{
    int32_t n1 = 0;
    for (;;)
    {
        const uint32_t n2 = n1 << 2;
        at<int32_t>(n2 + ((uint32_t)p1 + 20)) = 0;
        at<int32_t>(n2 + ((uint32_t)p1 + 48)) = 0;
        at<int32_t>(n2 + ((uint32_t)p1 + 32)) = 0;
        if (n1 + 1 >= 3)
            break;
        n1 += 1;
    }
    set_param_double_spring_interp_common(p1, 2.0f, -1.0f, 1.0f, -1.0f);
    p1->f32_0010 = x1;
    p1->f32_002c = x2;
    p1->f32_003c = x2;
}

}

#ifndef NB_UNITTEST // the function table's entries
void lift_d1::GAMEUTIL_get_segment_num_and_data(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f078u); e.si(2, nb::GAMEUTIL_get_segment_num_and_data(e.i(4), e.i(5))); }
void GAMEUTIL_get_segment_num_and_data_0x107f078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_segment_num_and_data(m, c, r); }
void lift_d1::GAMEUTIL_check_parent_flag(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f118u); e.si(2, nb::GAMEUTIL_check_parent_flag(e.i(4), e.i(29))); }
void GAMEUTIL_check_parent_flag_0x107f118(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_check_parent_flag(m, c, r); }
void lift_d1::GAMEUTIL_get_parent_collision_attribute(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f150u); e.si(2, nb::GAMEUTIL_get_parent_collision_attribute(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_parent_collision_attribute_0x107f150(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_parent_collision_attribute(m, c, r); }
void lift_d1::GAMEUTIL_get_parent_object(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f168u); e.si(2, nb::GAMEUTIL_get_parent_object(e.i(4), e.i(29))); }
void GAMEUTIL_get_parent_object_0x107f168(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_parent_object(m, c, r); }
void GAMEUTIL_get_parent_plane_0x107f1a0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f1a0u); e.si(2, nb::GAMEUTIL_get_parent_plane(e.i(4), e.i(5), e.i(29))); }
void lift_d1::GAMEUTIL_get_local_quaternion(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f228u); nb::GAMEUTIL_get_local_quaternion(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_quaternion_0x107f228(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_quaternion(m, c, r); }
void lift_d1::GAMEUTIL_get_local_directionX(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f280u); nb::GAMEUTIL_get_local_directionX(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_directionX_0x107f280(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionX(m, c, r); }
void lift_d1::GAMEUTIL_get_local_directionY(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f320u); nb::GAMEUTIL_get_local_directionY(e.i(4), e.i(5), e.i(29)); }
void GAMEUTIL_get_local_directionY_0x107f320(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionY(m, c, r); }
void lift_d1::GAMEUTIL_get_local_directionZ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f3b0u); e.sl(2, nb::GAMEUTIL_get_local_directionZ(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_local_directionZ_0x107f3b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_local_directionZ(m, c, r); }
void lift_d1::GAMEUTIL_get_offset_position_by_option_space(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f448u); e.si(2, nb::GAMEUTIL_get_offset_position_by_option_space(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(29))); }
void GAMEUTIL_get_offset_position_by_option_space_0x107f448(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_offset_position_by_option_space(m, c, r); }
void lift_d1::GAMEUTIL_add_local_offset_root_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f5a8u); nb::GAMEUTIL_add_local_offset_root_position(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.i(29)); }
void GAMEUTIL_add_local_offset_root_position_0x107f5a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_add_local_offset_root_position(m, c, r); }
void lift_d1::GAMEUTIL_get_node_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f720u); e.si(2, nb::GAMEUTIL_get_node_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(29))); }
void GAMEUTIL_get_node_posi_by_id_0x107f720(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f788u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_0x107f788(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id(m, c, r); }
void lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f7a8u); e.si(2, nb::GAMEUTIL_get_node_quaternion_posi_by_id_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(29))); }
void GAMEUTIL_get_node_quaternion_posi_by_id_extend_0x107f7a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_node_quaternion_posi_by_id_extend(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107f8b8u); e.sf(0, nb::GAMEUTIL_is_inside_of_region_ratio(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29))); }
void GAMEUTIL_is_inside_of_region_ratio_0x107f8b8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_ratio(m, c, r); }
void lift_d1::GAMEUTIL_get_new_velocity(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fa60u); e.sf(0, nb::GAMEUTIL_get_new_velocity(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16))); }
void GAMEUTIL_get_new_velocity_0x107fa60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_new_velocity(m, c, r); }
void a6ad::GAMEUTIL_get_new_velocity_by_brake(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fae0u); e.sf(0, nb::GAMEUTIL_get_new_velocity_by_brake(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_new_velocity_by_brake_0x107fae0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_new_velocity_by_brake(m, c, r); }
void lift_d1::GAMEUTIL_get_new_velocity_by_brake_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fb30u); e.sf(0, nb::GAMEUTIL_get_new_velocity_by_brake_abs(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_new_velocity_by_brake_abs_0x107fb30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_new_velocity_by_brake_abs(m, c, r); }
void lift_d1::GAMEUTIL_get_velocity_by_diff_move(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fb60u); e.sf(0, nb::GAMEUTIL_get_velocity_by_diff_move(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_velocity_by_diff_move_0x107fb60(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_velocity_by_diff_move(m, c, r); }
void a6ad::GAMEUTIL_get_velocity_by_diff_move3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fba0u); e.sf(0, nb::GAMEUTIL_get_velocity_by_diff_move3D(e.i(4), e.i(5), e.f(12), e.f(13))); }
void GAMEUTIL_get_velocity_by_diff_move3D_0x107fba0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_velocity_by_diff_move3D(m, c, r); }
void lift_d1::GAMEUTIL_get_vector_velocity_by_diff_move3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fbf0u); nb::GAMEUTIL_get_vector_velocity_by_diff_move3D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12)); }
void GAMEUTIL_get_vector_velocity_by_diff_move3D_0x107fbf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_vector_velocity_by_diff_move3D(m, c, r); }
void a6ad::GAMEUTIL_get_move_limit_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fc50u); e.sf(0, nb::GAMEUTIL_get_move_limit_position(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_move_limit_position_0x107fc50(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_move_limit_position(m, c, r); }
void a6ad::GAMEUTIL_get_move_limit_position3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fcf0u); float r1; e.si(2, nb::GAMEUTIL_get_move_limit_position3D(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_limit_position3D_0x107fcf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_move_limit_position3D(m, c, r); }
void a6ad::GAMEUTIL_get_vel_limit_position(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fdf0u); e.sf(0, nb::GAMEUTIL_get_vel_limit_position(e.f(12), e.f(13), e.f(14), e.f(15))); }
void GAMEUTIL_get_vel_limit_position_0x107fdf0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_vel_limit_position(m, c, r); }
void lift_d1::GAMEUTIL_mul_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107fed0u); e.sf(0, nb::GAMEUTIL_mul_ratio(e.i(4), e.f(12), e.f(13))); }
void GAMEUTIL_mul_ratio_0x107fed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_mul_ratio(m, c, r); }
void lift_d1::GAMEUTIL_check_and_get_normalize_vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ff08u); float r1; e.si(2, nb::GAMEUTIL_check_and_get_normalize_vector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GAMEUTIL_check_and_get_normalize_vector_0x107ff08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_check_and_get_normalize_vector(m, c, r); }
void lift_d1::GAMEUTIL_get_motion_kind(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffb8u); e.si(2, nb::GAMEUTIL_get_motion_kind(e.i(4))); }
void GAMEUTIL_get_motion_kind_0x107ffb8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_motion_kind(m, c, r); }
void lift_d1::GAMEUTIL_get_divide_vector_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x107ffe0u); nb::GAMEUTIL_get_divide_vector_value(e.i(4), e.i(5), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10)); }
void GAMEUTIL_get_divide_vector_value_0x107ffe0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_divide_vector_value(m, c, r); }
void lift_d1::GAMEUTIL_get_except_axis_vector(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080078u); float r1; e.si(2, nb::GAMEUTIL_get_except_axis_vector(e.i(4), e.i(5), e.i(6), r1)); e.sf(0, r1); }
void GAMEUTIL_get_except_axis_vector_0x1080078(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_except_axis_vector(m, c, r); }
void lift_d1::GAMEUTIL_convert_from_cos_to_linear_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080090u); e.sf(0, nb::GAMEUTIL_convert_from_cos_to_linear_ratio(e.f(12), e.i(29))); }
void GAMEUTIL_convert_from_cos_to_linear_ratio_0x1080090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_convert_from_cos_to_linear_ratio(m, c, r); }
void GAMEUTIL_act_axis_rot_root_quaternion_0x10800d0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10800d0u); e.si(2, nb::GAMEUTIL_act_axis_rot_root_quaternion(e.i(4), e.i(5), e.f(12), e.i(29))); }
void lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10801a8u); nb::GAMEUTIL_act_axis_rot_root_quaternion_abs(e.i(4), e.i(5), e.f(12), e.i(29)); }
void GAMEUTIL_act_axis_rot_root_quaternion_abs_0x10801a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_act_axis_rot_root_quaternion_abs(m, c, r); }
void lift_d1::GAMEUTIL_is_between_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080290u); e.si(2, nb::GAMEUTIL_is_between_value(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_between_value_0x1080290(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_value(m, c, r); }
void a6ad::GAMEUTIL_is_max_input(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10802c0u); float r1; e.si(2, nb::GAMEUTIL_is_max_input(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GAMEUTIL_is_max_input_0x10802c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_max_input(m, c, r); }
void lift_d1::GAMEUTIL_convert_from_lw_to_game_coord(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10802f0u); nb::GAMEUTIL_convert_from_lw_to_game_coord(e.i(4)); }
void GAMEUTIL_convert_from_lw_to_game_coord_0x10802f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_convert_from_lw_to_game_coord(m, c, r); }
void GAMEUTIL_increase_yaw_limit_clip_0x1080508(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080508u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_yaw_limit_clip_extend_0x1080528(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080528u); float r1; e.si(2, nb::GAMEUTIL_increase_yaw_limit_clip_extend(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void a6ad::GAMEUTIL_get_limit_clip_yaw_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080610u); float r1; e.si(2, nb::GAMEUTIL_get_limit_clip_yaw_abs(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_get_limit_clip_yaw_abs_0x1080610(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_limit_clip_yaw_abs(m, c, r); }
void lift_d1::GAMEUTIL_increase_pitch_limit_clip(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10807e0u); float r1; e.si(2, nb::GAMEUTIL_increase_pitch_limit_clip(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_increase_pitch_limit_clip_0x10807e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_increase_pitch_limit_clip(m, c, r); }
void lift_d1::GAMEUTIL_get_difference_yaw_and_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080968u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw(e.f(12), e.f(13))); }
void GAMEUTIL_get_difference_yaw_and_yaw_0x1080968(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_difference_yaw_and_yaw(m, c, r); }
void a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10809b0u); e.sf(0, nb::GAMEUTIL_get_difference_yaw_and_yaw_extend(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_difference_yaw_and_yaw_extend_0x10809b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_difference_yaw_and_yaw_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_difference_pitch_and_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b08u); e.sf(0, nb::GAMEUTIL_get_difference_pitch_and_pitch(e.f(12), e.f(13))); }
void GAMEUTIL_get_difference_pitch_and_pitch_0x1080b08(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_difference_pitch_and_pitch(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b28u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(e.f(12), e.f(13), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_from_yaw1_to_yaw2_0x1080b28(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_yaw1_to_yaw2(m, c, r); }
void lift_d1::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b90u); e.sf(0, nb::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(e.f(12), e.f(13))); }
void GAMEUTIL_get_move_radi_from_pitch1_to_pitch2_0x1080b90(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_move_radi_from_pitch1_to_pitch2(m, c, r); }
void lift_d1::GAMEUTIL_is_between_yaw_and_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080b98u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw(e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_0x1080b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_yaw_and_yaw(m, c, r); }
void a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080c28u); float r1; e.si(2, nb::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(e.f(12), e.f(13), e.f(14), e.f(15), r1)); e.sf(0, r1); }
void GAMEUTIL_is_between_yaw_and_yaw_extend_abs_0x1080c28(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_between_yaw_and_yaw_extend_abs(m, c, r); }
void lift_d1::GAMEUTIL_is_between_pitch_and_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080d58u); e.si(2, nb::GAMEUTIL_is_between_pitch_and_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_between_pitch_and_pitch_0x1080d58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_between_pitch_and_pitch(m, c, r); }
void lift_d1::GAMEUTIL_is_inside_of_region_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080d98u); e.si(2, nb::GAMEUTIL_is_inside_of_region_yaw(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_inside_of_region_yaw_0x1080d98(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_inside_of_region_yaw(m, c, r); }
void lift_d1::GAMEUTIL_is_reach_aim_yaw_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1080f50u); e.si(2, nb::GAMEUTIL_is_reach_aim_yaw_angle(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_reach_aim_yaw_angle_0x1080f50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_reach_aim_yaw_angle(m, c, r); }
void lift_d1::GAMEUTIL_is_reach_aim_pitch_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081090u); e.si(2, nb::GAMEUTIL_is_reach_aim_pitch_angle(e.i(4), e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_reach_aim_pitch_angle_0x1081090(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_reach_aim_pitch_angle(m, c, r); }
void GAMEUTIL_near_to_aim_yaw_angle_0x1081158(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081158u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_yaw_angle(e.i(4), e.i(5), e.f(12), e.f(13), e.f(14), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_near_to_aim_pitch_angle(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10812d8u); nb::GAMEUTIL_near_to_aim_pitch_angle(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16)); }
void GAMEUTIL_near_to_aim_pitch_angle_0x10812d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_near_to_aim_pitch_angle(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10813e0u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_matrix(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_matrix_0x10813e0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_matrix(m, c, r); }
void lift_d1::GAMEUTIL_get_pitch_matrix(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10813f8u); float r1; e.si(2, nb::GAMEUTIL_get_pitch_matrix(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_pitch_matrix_0x10813f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_pitch_matrix(m, c, r); }
void lift_d1::GAMEUTIL_get_direction_by_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10814f8u); nb::GAMEUTIL_get_direction_by_yaw(e.i(4), e.f(12), e.i(29)); }
void GAMEUTIL_get_direction_by_yaw_0x10814f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_direction_by_yaw(m, c, r); }
void lift_d1::GAMEUTIL_get_direction_by_yaw_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081538u); e.sf(0, nb::GAMEUTIL_get_direction_by_yaw_pitch(e.i(4), e.f(12), e.f(13), e.i(29))); }
void GAMEUTIL_get_direction_by_yaw_pitch_0x1081538(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_direction_by_yaw_pitch(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_by_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081678u); e.sf(0, nb::GAMEUTIL_get_yaw_by_direction(e.i(4), e.i(29))); }
void GAMEUTIL_get_yaw_by_direction_0x1081678(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_by_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_yaw_pitch_by_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10816c0u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_pitch_by_direction(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_pitch_by_direction_0x10816c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_yaw_pitch_by_direction(m, c, r); }
void lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10817c8u); float r1; e.si(2, nb::GAMEUTIL_is_yaw_pitch_get_direction(e.i(4), r1)); e.sf(0, r1); }
void GAMEUTIL_is_yaw_pitch_get_direction_0x10817c8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_yaw_pitch_get_direction(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081828u); e.sf(0, nb::GAMEUTIL_get_interp_yaw(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_yaw_0x1081828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_yaw(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_radi(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081920u); e.sf(0, nb::GAMEUTIL_get_pitch_radi(e.i(4), e.i(29))); }
void GAMEUTIL_get_pitch_radi_0x1081920(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_radi(m, c, r); }
void a9ad::GAMEUTIL_get_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10819a0u); float r1; e.si(2, nb::GAMEUTIL_get_pitch_dir(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_pitch_dir_0x10819a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_pitch_dir(m, c, r); }
void lift_d1::GAMEUTIL_divide_yaw_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081a78u); nb::GAMEUTIL_divide_yaw_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(29)); }
void GAMEUTIL_divide_yaw_pitch_dir_0x1081a78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_divide_yaw_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_yaw_pitch_merge_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081b98u); float r1; e.si(2, nb::GAMEUTIL_get_yaw_pitch_merge_dir(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_yaw_pitch_merge_dir_0x1081b98(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_yaw_pitch_merge_dir(m, c, r); }
void a9ad::GAMEUTIL_act_yaw_rot(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081d20u); float r1; e.si(2, nb::GAMEUTIL_act_yaw_rot(e.i(4), e.i(5), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_act_yaw_rot_0x1081d20(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_act_yaw_rot(m, c, r); }
void a6ad::GAMEUTIL_is_yaw_dir_sandwich(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081dc8u); float r1; e.si(2, nb::GAMEUTIL_is_yaw_dir_sandwich(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_yaw_dir_sandwich_0x1081dc8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_yaw_dir_sandwich(m, c, r); }
void a6ad::GAMEUTIL_is_pitch_dir_sandwich(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081e58u); float r1; e.si(2, nb::GAMEUTIL_is_pitch_dir_sandwich(e.i(4), e.i(5), e.i(6), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_pitch_dir_sandwich_0x1081e58(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_pitch_dir_sandwich(m, c, r); }
void a9ad::GAMEUTIL_is_yaw_dir_inside_of_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1081f70u); e.si(2, nb::GAMEUTIL_is_yaw_dir_inside_of_region(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29))); }
void GAMEUTIL_is_yaw_dir_inside_of_region_0x1081f70(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_is_yaw_dir_inside_of_region(m, c, r); }
void a9ad::GAMEUTIL_is_pitch_dir_inside_of_region(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082180u); float r1; e.si(2, nb::GAMEUTIL_is_pitch_dir_inside_of_region(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_pitch_dir_inside_of_region_0x1082180(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_is_pitch_dir_inside_of_region(m, c, r); }
void a9ad::GAMEUTIL_get_difference_radi_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082360u); e.sf(0, nb::GAMEUTIL_get_difference_radi_yaw_dir(e.i(4), e.i(5), e.i(29))); }
void GAMEUTIL_get_difference_radi_yaw_dir_0x1082360(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_difference_radi_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_get_difference_radi_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082398u); float r1; e.si(2, nb::GAMEUTIL_get_difference_radi_pitch_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_difference_radi_pitch_dir_0x1082398(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_difference_radi_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_move_radi_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10823d8u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_yaw_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_yaw_dir_0x10823d8(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_move_radi_yaw_dir(m, c, r); }
void a9ad::GAMEUTIL_get_move_radi_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10824a0u); float r1; e.si(2, nb::GAMEUTIL_get_move_radi_pitch_dir(e.i(4), e.i(5), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_move_radi_pitch_dir_0x10824a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_move_radi_pitch_dir(m, c, r); }
void a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082588u); e.si(2, nb::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.f(13), e.f(14), e.i(29))); }
void GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir_0x1082588(uint8_t *m, R5900Context *c, PS2Runtime *r) { a9ad::GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(m, c, r); }
void a6ad::GAMEUTIL_is_reach_aim_yaw_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10826c0u); float r1; e.si(2, nb::GAMEUTIL_is_reach_aim_yaw_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_reach_aim_yaw_dir_0x10826c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_reach_aim_yaw_dir(m, c, r); }
void a6ad::GAMEUTIL_is_reach_aim_pitch_dir(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082790u); float r1; e.si(2, nb::GAMEUTIL_is_reach_aim_pitch_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_reach_aim_pitch_dir_0x1082790(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_reach_aim_pitch_dir(m, c, r); }
void GAMEUTIL_near_to_aim_yaw_dir_0x10828f0(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10828f0u); float r1; e.si(2, nb::GAMEUTIL_near_to_aim_yaw_dir(e.i(4), e.i(5), e.i(6), e.i(7), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void lift_d1::GAMEUTIL_is_nearly_equal_yaw(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10829f8u); e.si(2, nb::GAMEUTIL_is_nearly_equal_yaw(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_nearly_equal_yaw_0x10829f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_yaw(m, c, r); }
void lift_d1::GAMEUTIL_is_nearly_equal_pitch(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a50u); e.si(2, nb::GAMEUTIL_is_nearly_equal_pitch(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_is_nearly_equal_pitch_0x1082a50(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_is_nearly_equal_pitch(m, c, r); }
void a6ad::GAMEUTIL_set_inside_check_method(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a80u); e.sl(2, nb::GAMEUTIL_set_inside_check_method(e.i(4), e.i(5), e.i(6))); }
void GAMEUTIL_set_inside_check_method_0x1082a80(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_set_inside_check_method(m, c, r); }
void a6ad::GAMEUTIL_is_inside(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082a90u); float r1; e.si(2, nb::GAMEUTIL_is_inside(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_is_inside_0x1082a90(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_is_inside(m, c, r); }
void lift_d1::manager_sub_01082B58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082b58u); e.si(2, nb::manager_sub_01082B58(e.i(4), e.i(5), e.i(29))); }
void manager_sub_01082B58_0x1082b58(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082B58(m, c, r); }
void lift_d1::manager_sub_01082BD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082bd8u); e.sf(0, nb::manager_sub_01082BD8(e.f(12))); }
void manager_sub_01082BD8_0x1082bd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082BD8(m, c, r); }
void lift_d1::manager_sub_01082C78(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082c78u); e.sf(0, nb::manager_sub_01082C78(e.f(12))); }
void manager_sub_01082C78_0x1082c78(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082C78(m, c, r); }
void lift_d1::manager_sub_01082CD8(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082cd8u); e.sf(0, nb::manager_sub_01082CD8(e.f(12), e.f(13), e.f(14))); }
void manager_sub_01082CD8_0x1082cd8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::manager_sub_01082CD8(m, c, r); }
void lift_d1::initmanager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082d30u); nb::initmanager(e.i(29)); }
void initmanager_0x1082d30(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initmanager(m, c, r); }
void lift_d1::get_fast_get_malloc_partition(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082da0u); e.si(2, nb::get_fast_get_malloc_partition()); }
void get_fast_get_malloc_partition_0x1082da0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::get_fast_get_malloc_partition(m, c, r); }
void lift_d1::entrymanager(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082ed0u); nb::entrymanager(); }
void entrymanager_0x1082ed0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::entrymanager(m, c, r); }
void lift_d1::initmanagerPartitionConf(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082ed8u); e.si(2, nb::initmanagerPartitionConf(e.i(4), e.i(6), e.i(7), e.i(8), e.i(9), e.i(10), e.i(11), e.i(29))); }
void initmanagerPartitionConf_0x1082ed8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::initmanagerPartitionConf(m, c, r); }
void getPartitionByName_0x1082f58(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1082f58u); e.si(2, nb::getPartitionByName(e.i(4))); }
void lift_d1::GAMEUTIL_doit_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10832a8u); e.sf(0, nb::GAMEUTIL_doit_interp_ratio_cntrl(e.i(4), e.f(12))); }
void GAMEUTIL_doit_interp_ratio_cntrl_0x10832a8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_doit_interp_ratio_cntrl(m, c, r); }
void lift_d1::doit_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10833a0u); float r1; e.si(2, nb::doit_double_spring_interp_cntrl(e.i(4), e.i(5), e.f(12), e.f(13), e.i(29), r1)); e.sf(0, r1); }
void doit_double_spring_interp_cntrl_0x10833a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::doit_double_spring_interp_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_dist_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10836c0u); e.sf(0, nb::GAMEUTIL_get_dist_ratio(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_dist_ratio_0x10836c0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_dist_ratio(m, c, r); }
void a6ad::GAMEUTIL_get_dist_ratio_by_dist_squ(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083700u); e.sf(0, nb::GAMEUTIL_get_dist_ratio_by_dist_squ(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_dist_ratio_by_dist_squ_0x1083700(uint8_t *m, R5900Context *c, PS2Runtime *r) { a6ad::GAMEUTIL_get_dist_ratio_by_dist_squ(m, c, r); }
void lift_d1::GAMEUTIL_get_cos_ratio(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083750u); e.sf(0, nb::GAMEUTIL_get_cos_ratio(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void GAMEUTIL_get_cos_ratio_0x1083750(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_cos_ratio(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083828u); e.sf(0, nb::GAMEUTIL_get_interp_value(e.f(12), e.f(13), e.f(14))); }
void GAMEUTIL_get_interp_value_0x1083828(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083870u); e.sf(0, nb::GAMEUTIL_get_interp_value3D(e.i(4), e.i(5), e.i(6), e.f(12))); }
void GAMEUTIL_get_interp_value3D_0x1083870(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value3D(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value_ratio_pow(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083918u); e.sf(0, nb::GAMEUTIL_get_interp_value_ratio_pow(e.f(12), e.f(13), e.f(14), e.f(15), e.i(29))); }
void GAMEUTIL_get_interp_value_ratio_pow_0x1083918(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value_ratio_pow(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_damp_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083998u); e.sf(0, nb::GAMEUTIL_get_spring_damp_offset(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.f(18), e.f(19), e.i(29))); }
void GAMEUTIL_get_spring_damp_offset_0x1083998(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_damp_offset(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_offset(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083b38u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_offset(e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_offset_0x1083b38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_offset(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_value_extend(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083ca0u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_value_extend(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15), e.f(16), e.f(17), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_value_extend_0x1083ca0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_value_extend(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_offset3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1083e38u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_offset3D(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_offset3D_0x1083e38(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_offset3D(m, c, r); }
void lift_d1::GAMEUTIL_get_spring_interpolate_value3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084030u); float r1; e.si(2, nb::GAMEUTIL_get_spring_interpolate_value3D(e.i(4), e.i(5), e.i(6), e.f(12), e.f(13), e.f(14), e.f(15), e.i(29), r1)); e.sf(0, r1); }
void GAMEUTIL_get_spring_interpolate_value3D_0x1084030(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_spring_interpolate_value3D(m, c, r); }
void lift_d1::GAMEUTIL_constructor_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084260u); e.sf(0, nb::GAMEUTIL_constructor_interp_ratio_cntrl(e.i(4), e.i(29))); }
void GAMEUTIL_constructor_interp_ratio_cntrl_0x1084260(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_constructor_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_reset_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842a0u); e.si(2, nb::GAMEUTIL_reset_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_reset_interp_ratio_cntrl_0x10842a0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842d0u); e.sf(0, nb::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl_0x10842d0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_forward_timer_still_one_ratio_time_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842e8u); e.sf(0, nb::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_ratio_interp_ratio_cntrl_0x10842e8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_ratio_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842f0u); e.sf(0, nb::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_timer_interp_ratio_cntrl_0x10842f0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_timer_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10842f8u); nb::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(e.i(4), e.i(5)); }
void GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl_0x10842f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_act_interp_flag_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084300u); nb::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(e.i(4), e.i(5)); }
void GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl_0x1084300(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_set_act_max_zero_clip_flag_interp_ratio_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_reset_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084428u); nb::GAMEUTIL_reset_interp_value_cntrl(e.i(4), e.f(12)); }
void GAMEUTIL_reset_interp_value_cntrl_0x1084428(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_reset_interp_value_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_interp_value_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084500u); e.sf(0, nb::GAMEUTIL_get_interp_value_interp_value_cntrl(e.i(4))); }
void GAMEUTIL_get_interp_value_interp_value_cntrl_0x1084500(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_interp_value_interp_value_cntrl(m, c, r); }
void lift_d1::GAMEUTIL_get_hope_value_interp_value_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084508u); e.sf(0, nb::GAMEUTIL_get_hope_value_interp_value_cntrl(e.i(4))); }
void GAMEUTIL_get_hope_value_interp_value_cntrl_0x1084508(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::GAMEUTIL_get_hope_value_interp_value_cntrl(m, c, r); }
void lift_d1::set_param_double_spring_interp_common(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084510u); nb::set_param_double_spring_interp_common(e.i(4), e.f(12), e.f(13), e.f(14), e.f(15)); }
void set_param_double_spring_interp_common_0x1084510(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_param_double_spring_interp_common(m, c, r); }
void lift_d1::constructor_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084528u); nb::constructor_double_spring_interp_cntrl(e.i(4), e.f(12)); }
void constructor_double_spring_interp_cntrl_0x1084528(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_double_spring_interp_cntrl(m, c, r); }
void lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084588u); nb::set_rot_radi_value_flag_double_spring_interp_cntrl(e.i(4), e.i(5)); }
void set_rot_radi_value_flag_double_spring_interp_cntrl_0x1084588(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl(m, c, r); }
void lift_d1::reset_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084590u); float r1; e.si(2, nb::reset_double_spring_interp_cntrl(e.i(4), e.f(12), r1)); e.sf(0, r1); }
void reset_double_spring_interp_cntrl_0x1084590(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::reset_double_spring_interp_cntrl(m, c, r); }
void lift_d1::is_reach_src_value_double_spring_interp_cntrl(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10845b0u); float r1; e.si(2, nb::is_reach_src_value_double_spring_interp_cntrl(e.i(4), e.f(12), e.i(29), r1)); e.sf(0, r1); }
void is_reach_src_value_double_spring_interp_cntrl_0x10845b0(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::is_reach_src_value_double_spring_interp_cntrl(m, c, r); }
void lift_d1::constructor_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x10845f8u); nb::constructor_double_spring_interp_cntrl3D(e.i(4), e.f(12), e.f(13)); }
void constructor_double_spring_interp_cntrl3D_0x10845f8(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::constructor_double_spring_interp_cntrl3D(m, c, r); }
void lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl3D(uint8_t *, R5900Context *c, PS2Runtime *) { Entry e(c, 0x1084698u); nb::set_rot_radi_value_flag_double_spring_interp_cntrl3D(e.i(4), e.i(5), e.i(6), e.i(7)); }
void set_rot_radi_value_flag_double_spring_interp_cntrl3D_0x1084698(uint8_t *m, R5900Context *c, PS2Runtime *r) { lift_d1::set_rot_radi_value_flag_double_spring_interp_cntrl3D(m, c, r); }
#endif
