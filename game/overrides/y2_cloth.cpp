// Round Y2 (docs/decomp_y2.md), round NB29 (docs/decomp_nb29.md): the strand solver gamecore_sub_013B8DC8 (Wander's
// mantle) as C++: y2_strands.h is the function (the whole of it since NB29: the per-point callback too; the PS2-shaped
// body that ran the rest, decomp_gc13b8dc8.cpp, is deleted). Here: its table entry (the guest arguments read once), the
// hooks it calls (GetQuaternionByAxisDirZY's host core, the per-point callback as a guest call), the counters.
//
// Where it runs: getClothDynamics' native driver (y2_dynamics.inc, t2b_cloth.inc) calls y2::strands after its step
// (round NB30: T2's own copy of the solver, t2_cloth.cpp, is gone); the table entry for what the native driver declines
// (the demos' per-point callbacks, 0x14669e0 / 0x14669e8 set by nico_setPlayerDemoAdditionClothCollision*) and
// getClothDynamics' D1 driver.
#include "y2_cloth.h"
#include "y2_strands.h"

#include "sotc_decomp.h"
#include "sotc_p2.h"
#include "d1_native.h"
#include "pf13.h" // round NB31: pf13::d::strandCallback

#include "ps2_runtime_macros.h"

#include <arm_neon.h>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace char122::quat
{
    float32x4_t axisDirZYCore(const uint8_t *ram, float32x4_t dir, float32x4_t v, float &cosOut);
}
namespace nb::slot
{
    // nb_rt.cpp: a guest function called through the table on the running thread's register file (a native's jalr).
    uint32_t dyn(uint32_t target, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t t0, uint32_t t1, uint32_t t2, uint32_t t3, float f12,
                 float f13, float f14, float f15, float f16, float f17, float f18, float f19, uint32_t sp, float &r_f0, uint32_t ra);
}

namespace y2
{
    // ---- the switch -----------------------------------------------------------------------------------------------
    namespace
    {
        int g_on = -1;
        __attribute__((noinline, cold)) void readEnv()
        {
            // Round F1: on with no env; SOTC_Y2=0 the kill switch of getClothDynamics' native driver (dc2_chara.cpp).
            const char *e = std::getenv("SOTC_Y2");
            g_on = (e && e[0] == '0') ? 0 : 1;
            std::fprintf(stderr, "[y2] SOTC_Y2=%d\n", g_on);
        }
        int g_idStrands = -2;
        int bracketStrands()
        {
            if (__builtin_expect(g_idStrands == -2, 0))
                g_idStrands = sotc_p2::named("characters:y2Strands", 1);
            return g_idStrands;
        }
        uint64_t g_outside = 0; // calls outside the solver's contract (y2_strands.h)
    }
    bool on()
    {
        if (__builtin_expect(g_on < 0, 0))
            readEnv();
        return g_on > 0 && d1::on();
    }

    // ---- T2's domain test (t2b_cloth.inc) -------------------------------------------------------------------------
    // Round NB30: T2's native driver calls y2::strands itself where getClothDynamics would call the solver through the
    // table: right while the table's entry for it is this file's (the callees are host code in y2_strands.h either way).
    bool strandsDomain(PS2Runtime *runtime) { return sotc_decomp::guestFunction(runtime, kStrands) == &strandsEntry; }

    // ---- the solver's hooks and its entry --------------------------------------------------------------------------
    namespace
    {
        struct Hooks
        {
            const uint8_t *ram;
            strand::V axisDirZY(strand::V dir, strand::V v) const
            {
                float cosine;
                return char122::quat::axisDirZYCore(ram, dir, v, cosine);
            }
            // The per-point callback: a guest function (fn(point, arg); a2 the point before, a3 / t1 as the PS2 code leaves
            // them), its frame below the solver's.
            void perPoint(uint32_t fn, uint32_t point, uint32_t arg, uint32_t prev, uint32_t sp) const
            {
                // Round NB31: the eleven callbacks' natives called directly (PF13's dyn path: the same registers, sp / ra / pc,
                // checkpoint, v0 / f0 / pc after); anything else (or a decline) through nb::slot::dyn as before.
                if (pf13::d::strandCallback(fn, point, arg, prev, sp, strand::kCallbackReturn))
                    return;
                float f0;
                nb::slot::dyn(fn, point, arg, prev, fn, 0u, arg, 0u, 0u, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, sp, f0, strand::kCallbackReturn);
            }
        };
    }
    bool strands(uint8_t *rdram, uint32_t set, uint32_t owner, uint32_t params, uint32_t sp)
    {
        const sotc_p2::Scope bracket(bracketStrands());
        Hooks hooks{rdram};
        if (strand::solve(strand::Ram{rdram}, hooks, set, owner, params, sp) == strand::Result::Done)
            return true;
        if (g_outside++ == 0u)
            std::fprintf(stderr, "[y2] strands outside the contract (set 0x%08x owner 0x%08x params 0x%08x): stopped there\n", (unsigned)set, (unsigned)owner,
                         (unsigned)params);
        return false;
    }

    // The table entry (gamecore_sub_013B8DC8): a0 the strand set, a1 the owner, a2 the parameters; returns to ra.
    void strandsEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
    {
        strands(rdram, GPR_U32(ctx, 4), GPR_U32(ctx, 5), GPR_U32(ctx, 6), GPR_U32(ctx, 29));
        ctx->pc = GPR_U32(ctx, 31);
    }
}

SOTC_DECOMP_FUNCTION(0x013B8DC8u, gamecore_sub_013B8DC8, y2::strandsEntry);
