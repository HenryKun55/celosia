// Round NB39 (docs/decomp_nb39.md): the collision filters' table entries as host C++ (coll_filters.h has the answers). It
// replaces decomp_collision.cpp's round 39-42 / 71 filter bodies (cameraVisibility .. not30, exceptDescend, objectFilter's
// judges), its filterEntry<0..12, 14, 15>, cameraVisibilityEntry and objectFilterEntry<1..4>.
//
// An entry: a0 the surface id (or the object), a1 the user word: v0 the answer, back to ra; what the filter does not
// answer (coll_filters.h; mayFall(): the only ones that can) runs the original's code from the entry as it came. Host state: the collision caches' epoch
// (decomp_collision's runs count) moves at each entry, as the old bodies' did.
// Proof: tools/nb39_col5_check.py (the old bodies against this).
#include "coll_filters.h"

namespace decomp_collision
{
    extern uint64_t g_guestRuns, g_guestRunsW;
}

namespace coll_filters
{
    template <uint32_t Filter>
    void idEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        ++(sotc_decomp::onWorkerLane(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);
        const Thread t{block, c, rt};
        const Block g{block};
        uint64_t v0;
        const bool answered = judge(g, Filter, attributeBits(g, attributeOf(g, t.get32(4))), t.get32(5), v0);
        if constexpr (mayFall(Filter))
            if (!answered)
                return sotc_decomp::recompiled(Filter)(block, c, rt);
        t.set64(2, v0);
        c->pc = t.get32(31);
    }

    template <uint32_t Filter>
    void objectEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        ++(sotc_decomp::onWorkerLane(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);
        const Thread t{block, c, rt};
        uint64_t v0;
        const bool answered = objectJudge(Block{block}, Filter, t.get32(4), t.get32(5), v0);
        if constexpr (mayFall(Filter))
            if (!answered)
                return sotc_decomp::recompiled(Filter)(block, c, rt);
        t.set64(2, v0);
        c->pc = t.get32(31);
    }
} // namespace coll_filters

SOTC_DECOMP_FUNCTION(0x01123C60u, CollisionPlaneJudgeCallbackCameraLeave, coll_filters::idEntry<coll_filters::kCameraLeave>);
SOTC_DECOMP_FUNCTION(0x010D41E0u, charaSurfaceFilter, coll_filters::idEntry<coll_filters::kCharaSurface>);
SOTC_DECOMP_FUNCTION(0x01434C00u, gamecoreSurfaceFilter, coll_filters::idEntry<coll_filters::kGamecoreSurface>);
SOTC_DECOMP_FUNCTION(0x011292B0u, collisionNotKind28Filter, coll_filters::idEntry<coll_filters::kNotKind28>);
SOTC_DECOMP_FUNCTION(0x014336A0u, pathJudgeFunc, coll_filters::idEntry<coll_filters::kPathJudge>);
SOTC_DECOMP_FUNCTION(0x01123A58u, CollisionPlaneJudgeCallbackCameraVisibility, coll_filters::idEntry<coll_filters::kCameraVisibility>);
SOTC_DECOMP_FUNCTION(0x01123850u, CollisionPlaneJudgeCallbackCameraMove, coll_filters::idEntry<coll_filters::kCameraMove>);
SOTC_DECOMP_FUNCTION(0x013B54C8u, playerPlaneJudgeFuncCameraFilter, coll_filters::idEntry<coll_filters::kPlayerCameraFilter>);
SOTC_DECOMP_FUNCTION(0x01444800u, gamecore_sub_01444800, coll_filters::idEntry<coll_filters::kAnySurface>);
SOTC_DECOMP_FUNCTION(0x01395830u, gamecore_sub_01395830, coll_filters::idEntry<coll_filters::kGamecore1395830>);
SOTC_DECOMP_FUNCTION(0x013958B8u, gamecore_sub_013958B8, coll_filters::idEntry<coll_filters::kGamecore13958b8>);
SOTC_DECOMP_FUNCTION(0x0110C790u, manager_sub_0110C790, coll_filters::idEntry<coll_filters::kNotKind80>);
SOTC_DECOMP_FUNCTION(0x013CB8E8u, gamecore_sub_013CB8E8, coll_filters::idEntry<coll_filters::kGamecore13cb8e8>);
SOTC_DECOMP_FUNCTION(0x013D5510u, AI_JudgeColAttrFunc, coll_filters::idEntry<coll_filters::kAiJudgeColAttr>);
SOTC_DECOMP_FUNCTION(0x01374F08u, character_ikcolattrfilter, coll_filters::idEntry<coll_filters::kIkColAttr>);
SOTC_DECOMP_FUNCTION(0x010DF8F0u, manager_sub_010DF8F0, coll_filters::idEntry<coll_filters::kNot30>);
SOTC_DECOMP_FUNCTION(0x01128918u, CollisionObjectJudgeCallbackExceptDescendPluralObj, coll_filters::objectEntry<coll_filters::kExceptDescend>);
SOTC_DECOMP_FUNCTION(0x0140FAB8u, gamecore_sub_0140FAB8, coll_filters::objectEntry<coll_filters::kNotCharacter>);
SOTC_DECOMP_FUNCTION(0x01434FC0u, gamecore_sub_01434FC0, coll_filters::objectEntry<coll_filters::kNotPlayer>);
SOTC_DECOMP_FUNCTION(0x013D54F0u, gamecore_sub_013D54F0, coll_filters::objectEntry<coll_filters::kNotCharacter2>);
