// Round NB39 (docs/decomp_nb39.md): two segment tests that hand their arguments to ClipCollisionDirectCallBack, as host C++. It
// replaces decomp_collision.cpp's round 39 cameraInvisible and round 40 scrCollision.
//
//  - camera_invisible_collision_check_direct_by_exception_obj (0x140efc0): a0 the hit record, a1 / a2 the segment, a3 the camera
//    (+0x1c its target, +0xc its move collision group), t0 an object to leave out, t1 1: leave the camera's target out too. On a
//    0x70-byte frame: the judge data at sp + 0x10 (ConstructorCollisionObjectJudgeCallbackData: the count, five objects), its
//    address the callee's first stack word; ClipCollisionDirectCallBack with the group, the object filter
//    CollisionObjectJudgeCallbackExceptPluralObj (its address read from the code: the lui / addiu pair) and no other filter.
//  - SCRGetCollisionCallBack (0x137d1a0): a1 / a2's points (their qwords, w 1) on a 0xa0-byte frame; ClipCollisionDirectCallBack
//    with the group a3, no object / part / surface filter, t0 the id filter and t1 its user word (the callee's first stack word);
//    a hit's geometry pointer (64 bytes, CopyGeometryPointer's copy) to a0 unless a0 is 0. f0 1.0 before the call.
// v0 is the callback's; ra / sp as they came. The getters the game calls (get_cur_camera_target, get_camera_move_collision_group)
// are their loads; the callback's call moves the collision caches' epoch, as a guest call does.
// Proof: tools/nb39_col6_check.py (the old bodies against this).
#include "host_kit.h"

namespace decomp_collision
{
    extern uint64_t g_guestRuns, g_guestRunsW;
}

namespace coll_camera
{
    using namespace host_kit;

    constexpr uint32_t kDirectCallBack = 0x0112D590u;

    inline void callBack(const Thread &t, uint32_t ret, uint32_t sp)
    {
        ++(sotc_decomp::onWorkerLane(t.rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);
        t.call(kDirectCallBack, ret, sp);
    }

    void invisible(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        ++(sotc_decomp::onWorkerLane(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t ra = t.get32(31), spIn = t.get32(29), sp = spIn - 0x70u, judge = sp + 0x10u;
        const uint32_t cam = t.get32(7), extra = t.get32(8);
        const uint32_t target = t.get32(9) == 1u ? g.word(cam + 0x1Cu) : 0u;
        for (uint32_t k = 0; k < 6u; ++k)
            g.word(judge + k * 4u, 0u);
        uint32_t n = 0;
        for (uint32_t o : {extra, target})
            if (o != 0u)
                g.word(judge + 4u + 4u * n++, o);
        g.word(judge, n);
        g.word(sp, judge);
        t.set(7, g.word(cam + 0xCu));
        t.set(8, sotc_decomp::relocated(block, 0x0140F070u, 0x0140F084u));
        t.set64(9, 0u);
        t.set64(10, 0u);
        t.set64(11, 0u);
        callBack(t, 0x0140F09Cu, sp);
        t.set(31, ra);
        t.set(29, spIn);
        c->pc = ra;
    }

    void script(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        ++(sotc_decomp::onWorkerLane(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t ra = t.get32(31), spIn = t.get32(29), sp = spIn - 0xA0u, out = t.get32(4);
        const uint64_t filter = t.get(8);
        g.q(sp + 0x10u, g.q(t.get32(5)));
        g.word(sp + 0x1Cu, 0x3F800000u);
        g.q(sp + 0x20u, g.q(t.get32(6)));
        g.word(sp + 0x2Cu, 0x3F800000u);
        g.word(sp, t.get32(9));
        t.setF(0, 1.0f);
        t.set(4, sp + 0x30u);
        t.set(5, sp + 0x10u);
        t.set(6, sp + 0x20u);
        t.set64(8, 0u);
        t.set64(9, 0u);
        t.set64(10, 0u);
        t.set64(11, filter);
        callBack(t, 0x0137D200u, sp);
        if (t.get(2) != 0u && out != 0u)
            for (uint32_t k = 0; k < 0x40u; k += 4u)
                g.word(out + k, g.word(sp + 0x30u + k));
        t.set(31, ra);
        t.set(29, spIn);
        c->pc = ra;
    }
} // namespace coll_camera

SOTC_DECOMP_FUNCTION(0x0140EFC0u, camera_invisible_collision_check_direct_by_exception_obj, coll_camera::invisible);
SOTC_DECOMP_FUNCTION(0x0137D1A0u, SCRGetCollisionCallBack, coll_camera::script);
