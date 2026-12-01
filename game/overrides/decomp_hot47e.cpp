// Round 47 (SOTC_HOTLIST47=0 puts both back to the recompiled code; each
// table entry alone with SOTC_DECOMP_SKIP=<name>): two particle functions,
// the manager's per-frame step and the emitter parameter blend.
//
// - doit_particle_manager (0x113a340): the particle manager's frame.
//   a0 / a1 / a2 kept in the manager's globals (0x0118CFE0 / E4 / EC), a3
//   the camera argument of manager_sub_0113A5A8 (the view matrices), f12 /
//   f13 the frame's two times. Three clocks (0x01216E08 / 18 / 28; +0 the
//   step, +4 step x step / 2, +8 the time left over, +0xc whole 30 fps
//   frames): the first steps by f12, the third by f13, the second by a fixed
//   1/30 (0x3D088888); each one's whole frames (cvt.w.s of time x 30) leave
//   the remainder (frames x 0x3D088887). Then the view (0113A5A8), every
//   particle geodisp of the group list at 0x01216E00 (isysGroupForFirst /
//   Next / Exit, the relocated jal sites read from the code words):
//   doit_particle_geodisp and auto_end_check_and_check_free_particle_geodisp
//   (with sp + 0 the geodisp word); 0x0118CFF4 cleared; and for each of the
//   five layers s4 = 4 .. 0 every geodisp's emitter list
//   (get_top_emitter_list_from_particle_geodisp): each emitter (+0x1b0 next)
//   whose record (+0) has +0x28 == the layer gets manager_sub_011408E0
//   (emitter + 0x10, the record's +0x48) into emitter + 0x1a8.
// - get_particle_parameter_blend_doit (0x1144f68): an emitter's parameters
//   (0x160 bytes into a0) from a1's parameter set (+0xd4 the records, 0x1bc
//   bytes each, a3 the index) blended with a2's (0: a straight copy).
//   With a2: manager_sub_01145C70 (a1, a2, the record) the other record,
//   manager_sub_01145CD0 (sp + 0, sp + 4, f12) the two weights; then every
//   field w0 x a + w1 x b (+8 an integer, the blend through floats and
//   cvt.w.s); three fields (+0x40 / +0x6c / +0xec) only when both sides are
//   above 0 (else the first side's value). The fields' source offsets are
//   one table (kSrc), the destination +0xc + 4 i.
//
// The recompiled code's statements in its order: the FPU operations (FPU_*
// macros; f0 - f7 / f20 and the condition bit as the code leaves them), all
// the stores (the frame's saves, sp + 0 the geodisp word); the saved
// registers come back from the frame as the original reloads them; the
// s-registers hold the code's values at every guest call (round 47).
// Guest calls through the function table (callGuest) with the original's
// ra and frame sp.
// Not as the original: the scratch GPRs (only the calls' arguments and v0 /
// v1 where the code leaves them before a call; at / t0 - t3 not), and the
// loops' EE checkpoints (left out).
#include "sotc_decomp.h"
#include "runtime/ps2_diag.h"
#include "sotc_worker.h"
#include "s5_particles.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/native_tuning.h"
#include "sotc_prof.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <algorithm>
#include <vector>

#include <cstring>
#include "a9sweep.h"
#include "d1_native.h"

namespace decomp_hot47e
{
    using sotc_decomp::callGuest;
    using sotc_decomp::jalTarget;

    inline float fb(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t bf(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }
    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }

    inline void fallback(uint32_t self, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ctx->pc = self;
        sotc_decomp::recompiled(self)(rdram, ctx, runtime);
    }

    // ---- doit_particle_manager --------------------------------------------
    constexpr uint32_t kManager = 0x0113A340u;
    constexpr uint32_t kView = 0x0113A5A8u;        // manager_sub_0113A5A8
    constexpr uint32_t kGeodisp = 0x0113F500u;     // doit_particle_geodisp
    constexpr uint32_t kAutoEnd = 0x0113F4A0u;     // auto_end_check_and_check_free_particle_geodisp
    constexpr uint32_t kTopEmitters = 0x0113F378u; // get_top_emitter_list_from_particle_geodisp
    constexpr uint32_t kEmitterStep = 0x011408E0u; // manager_sub_011408E0
    // The isysGroupFor* jal sites (relocated: the code word read as the
    // generated code does).
    constexpr uint32_t kSiteFirst1 = 0x0113A484u, kSiteNext1 = 0x0113A4B8u, kSiteExit1 = 0x0113A4D4u;
    constexpr uint32_t kSiteFirst2 = 0x0113A4F0u, kSiteNext2 = 0x0113A550u, kSiteExit2 = 0x0113A56Cu;
    constexpr uint32_t kGroups = 0x01216E00u; // s5 + 0x6e00: the geodisp group list
    constexpr uint32_t kClockA = 0x01216E08u, kClockB = 0x01216E18u, kClockC = 0x01216E28u;
    constexpr uint32_t kArg0 = 0x0118CFE0u, kArg1 = 0x0118CFE4u, kArg2 = 0x0118CFECu, kCleared = 0x0118CFF4u;

    // Round 79's measurement (SOTC_WALK79_LOG=1): the geodisps' steps by last frame's clip (+0x30 of the class).
    namespace pprof
    {
        A9S_HOIST(bool, a9s_decomp_hot47e_v_104, ps2_diag::env("SOTC_WALK79_LOG") && std::atoi(ps2_diag::env("SOTC_WALK79_LOG")) != 0); // round A9 sweep (a9sweep.h)
        inline bool on()
        {
            return A9S_VAL(::a9sweep::on(), a9s_decomp_hot47e_v_104, bool, ps2_diag::env("SOTC_WALK79_LOG") && std::atoi(ps2_diag::env("SOTC_WALK79_LOG")) != 0);
        }
        static uint64_t tVis, tHid, nVis, nHid, tEmit, nEmit, tAll, frames;
        static uint64_t bT[6], bN[6], bP[6];
        inline int bucket(uint32_t n) { return n == 0 ? 0 : n == 1 ? 1 : n <= 3 ? 2 : n <= 8 ? 3 : n <= 32 ? 4 : 5; }
        void report()
        {
            if (++frames % 120u)
                return;
#ifdef PLATFORM_VITA
            const double k = 1.0 / 1000.0 / 120.0;
#else
            const double k = 1.0 / 1e6 / 120.0;
#endif
            std::fprintf(stderr, "[ptcl79] frames %llu: manager %.2f ms | step shown %.2f x%.1f hidden %.2f x%.1f | emitters %.2f x%.1f\n", (unsigned long long)frames, tAll * k,
                         tVis * k, nVis / 120.0, tHid * k, nHid / 120.0, tEmit * k, nEmit / 120.0);
            std::fprintf(stderr, "[ptcl79] by particles 0 / 1 / 2-3 / 4-8 / 9-32 / more: ");
            for (int b = 0; b < 6; ++b)
                std::fprintf(stderr, " %.2f ms x%.1f emitters %.0f |", bT[b] * k, bN[b] / 120.0, bP[b] / 120.0);
            std::fprintf(stderr, "\n");
            for (int b = 0; b < 6; ++b)
                bT[b] = bN[b] = bP[b] = 0;
            tVis = tHid = nVis = nHid = tEmit = nEmit = tAll = 0;
        }
    }


    // ---- Round 83 (SOTC_PTCL83, default on; SOTC_AB_FLAG ptcl83 / r83all / newdir) ----
    // The manager's per-system round trips: isysGroupForNext over the geodisp
    // group (the step loop and the five layer loops: ~6 x 90 guest calls a
    // frame at the shrine) and get_top_emitter_list_from_particle_geodisp (5 x
    // 90) as host code: the same entries in the same order, the same
    // iteration counts written (decomp_group.cpp's isysGroupForNext); the
    // group's First / Exit (a semaphore) stay guest calls.
    namespace ptcl83
    {
        constexpr uint32_t kEntries = 0x0021B900u;
        inline bool ok(uint32_t a, uint32_t n) { return a < PS2_RAM_SIZE && n <= PS2_RAM_SIZE - a; }
        inline uint32_t rw(const uint8_t *rdram, uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, rdram + a, 4);
            return v;
        }
        // isysGroupForNext(entry): false when something is outside main RAM (nothing written).
        bool groupNext(uint8_t *rdram, uint32_t entry, uint32_t &result)
        {
            if (!ok(entry, 0x10u))
                return false;
            const uint32_t current = rw(rdram, entry);
            uint32_t index = static_cast<uint16_t>(rw(rdram, entry + 0xCu) >> 16);
            for (uint32_t steps = 0;; ++steps)
            {
                if (index == 0u)
                {
                    result = 0u;
                    return true;
                }
                const uint32_t e = kEntries + index * 24u;
                if (!ok(e, 0x10u) || steps > 0x10000u)
                    return false;
                if (rdram[e + 0xCu] != 0u)
                {
                    index = static_cast<uint16_t>(rw(rdram, e + 0xCu) >> 16);
                    continue;
                }
                const uint32_t object = rw(rdram, e);
                if (!ok(object, 0xCu) || !ok(current, 0xAu))
                    return false;
                if ((rdram[object + 0xAu] & 1u) != 0u)
                {
                    index = static_cast<uint16_t>(rw(rdram, e + 0xCu) >> 16);
                    continue;
                }
                rdram[current + 9u] = static_cast<uint8_t>(rdram[current + 9u] - 1u);
                rdram[object + 9u] = static_cast<uint8_t>(rdram[object + 9u] + 1u);
                result = e;
                return true;
            }
        }
        // get_top_emitter_list_from_particle_geodisp(gd): GetGeoDispClass(gd) + 0xe8 (0 for no gd).
        inline bool topEmitters(const uint8_t *rdram, uint32_t gd, uint32_t &list)
        {
            if (gd == 0u)
            {
                list = 0u;
                return true;
            }
            if (!ok(gd, 0x10u))
                return false;
            list = (rdram[gd + 8u] == 0x24u ? gd + 0x20u : 0u) + 0xE8u;
            return true;
        }
    }

    // ---- the manager's parts (round 91: the step loop's body, the auto-end
    // check and the five layers as functions, for the guest worker's job) ----
    struct StepEnv
    {
        bool pp = false, skipStep = false, p83 = false;
    };

    // One geodisp of the group (s1): stepped
    // (doit_particle_geodisp), then auto_end_check_and_check_free_particle_geodisp
    // with sp + 0 the geodisp word. True when the auto-end check freed it.
    bool stepOne(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, uint64_t s1, const StepEnv &e)
    {
        auto call = [&](uint32_t target, uint32_t ret) { callGuest(rdram, ctx, runtime, target, ret, sp); };
        SET_GPR_U64(ctx, 17, s1);
        SET_GPR_U64(ctx, 4, s1);
        WRITE32(sp + 0u, static_cast<uint32_t>(s1));
        if (!e.skipStep)
        {
            const uint64_t t0 = e.pp ? sotc_prof::ticks() : 0u;
            const bool hidden = s1 != 0u && fb(READ32(static_cast<uint32_t>(s1) + 0x50u)) < 0.0f;
            call(kGeodisp, 0x0113A4ACu);
            if (e.pp)
            {
                const uint64_t dt = sotc_prof::ticks() - t0;
                if (hidden) { pprof::tHid += dt; ++pprof::nHid; }
                else { pprof::tVis += dt; ++pprof::nVis; }
                const uint32_t cls = static_cast<uint32_t>(s1) + 0x20u;
                uint32_t parts = 0, ems = 0;
                for (uint32_t node = READ32(cls + 0xE8u); node != 0u && ems < 64u; node = READ32(node + 0x1B0u), ++ems)
                    parts += READ32(node + 0x10u + 0x124u);
                if (pprof::frames % 600u == 599u)
                {
                    const uint32_t node = READ32(cls + 0xE8u);
                    char name[24] = "?";
                    if (node)
                    {
                        const uint32_t rec = READ32(node), mr = READ32(rec + 0x48u), nm = mr ? READ32(READ32(mr + 0xD8u) + 0x24u) : 0u;
                        if (nm && nm < 0x2000000u)
                            for (int i = 0; i < 23; ++i)
                                if (!(name[i] = static_cast<char>(READ8(nm + i))))
                                    break;
                        name[23] = 0;
                        const float *pos = reinterpret_cast<const float *>(rdram + ((node + 0x20u) & 0x1FFFFF0u));
                        std::fprintf(stderr, "[ptcl79] geodisp %08x emitters %u particles %u name %s at %.1f %.1f %.1f step %.3f ms\n", static_cast<uint32_t>(s1), ems, parts, name, pos[0], pos[1], pos[2], dt / 1000.0);
                    }
                }
                const int b = pprof::bucket(parts);
                pprof::bT[b] += dt;
                ++pprof::bN[b];
                pprof::bP[b] += ems;
            }
        }
        SET_GPR_S32(ctx, 4, sp);
        // Round 83: auto_end_check's common case (the geodisp still has emitters: nothing to free) here.
        {
            const uint32_t gd83 = READ32(sp);
            if (e.p83 && ptcl83::ok(gd83, 0x110u) && rdram[gd83 + 8u] == 0x24u && ptcl83::rw(rdram, gd83 + 0x20u + 0xE8u) != 0u)
                SET_GPR_U64(ctx, 2, 0u);
            // Round 91: on the guest worker, a geodisp with no emitter left is
            // ended as auto_end does (the word at sp cleared, v0 = 1), its
            // isysDeleteObj kept for the job's end (sotc_worker::deferCall).
            else if (sotc_worker::onWorker() && ptcl83::ok(gd83, 0x110u) && rdram[gd83 + 8u] == 0x24u && ptcl83::rw(rdram, gd83 + 0x20u + 0xE8u) == 0u &&
                     sotc_worker::deferCall(jalTarget(rdram, 0x0113F4D0u), 0u, gd83, 0u, 0u, 0u, 0x0113F4D8u))
            {
                WRITE32(sp, 0u);
                SET_GPR_U64(ctx, 2, 1u);
            }
            else
                call(kAutoEnd, 0x0113A4B4u);
        }
        return GPR_U64(ctx, 2) != 0u;
    }

    // The five layers (s4 = 4 .. 0): each emitter of the layer stepped
    // (manager_sub_011408E0 into its +0x1a8). list: round 91's job, the
    // geodisps the step loop saw (those auto_end freed left out), instead of
    // the group's iteration.
    void layers(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, bool pp, bool p83, const std::vector<uint32_t> *list,
                const std::vector<uint32_t> *freed)
    {
        auto call = [&](uint32_t target, uint32_t ret) { callGuest(rdram, ctx, runtime, target, ret, sp); };
        uint64_t s1 = 0u;
        auto perGeodisp = [&](int32_t s4, uint64_t s3)
        {
            SET_GPR_U64(ctx, 19, s3);
            SET_GPR_U64(ctx, 4, s3);
            uint32_t list83;
            if (p83 && ptcl83::topEmitters(rdram, static_cast<uint32_t>(s3), list83))
                SET_GPR_S32(ctx, 2, static_cast<int32_t>(list83));
            else
                call(kTopEmitters, 0x0113A510u);
            s1 = sx(READ32(GPR_U32(ctx, 2)));
            SET_GPR_U64(ctx, 17, s1);
            while (s1 != 0u)
            {
                const uint32_t emitter = static_cast<uint32_t>(s1);
                const uint32_t record = READ32(emitter);
                SET_GPR_S32(ctx, 3, record);
                const uint64_t layer = sx(READ32(record + 0x28u));
                SET_GPR_U64(ctx, 2, layer);
                if (layer == sx(static_cast<uint32_t>(s4)))
                {
                    const uint32_t s0e = emitter + 0x10u;
                    SET_GPR_S32(ctx, 16, s0e);
                    SET_GPR_S32(ctx, 5, READ32(record + 0x48u));
                    SET_GPR_S32(ctx, 4, s0e);
                    const uint64_t t0 = pp ? sotc_prof::ticks() : 0u;
                    call(kEmitterStep, 0x0113A53Cu);
                    if (pp) { pprof::tEmit += sotc_prof::ticks() - t0; ++pprof::nEmit; }
                    WRITE32(s0e + 0x198u, GPR_U32(ctx, 2));
                }
                s1 = sx(READ32(emitter + 0x1B0u));
                SET_GPR_U64(ctx, 17, s1);
            }
        };
        SET_GPR_S32(ctx, 2, 0x01190000u);
        WRITE32(kCleared, 0u);
        for (int32_t s4 = 4; s4 >= 0; --s4)
        {
            SET_GPR_S32(ctx, 20, static_cast<uint32_t>(s4));
            if (list)
            {
                for (const uint32_t gd : *list)
                    if (gd != 0u && std::find(freed->begin(), freed->end(), gd) == freed->end())
                        perGeodisp(s4, gd);
                continue;
            }
            SET_GPR_S32(ctx, 4, kGroups);
            SET_GPR_U64(ctx, 5, 0u);
            call(jalTarget(rdram, kSiteFirst2), 0x0113A4F8u);
            uint64_t s2 = GPR_U64(ctx, 2), s3 = 0u;
            SET_GPR_U64(ctx, 18, s2);
            SET_GPR_U64(ctx, 19, 0u);
            if (s2 != 0u)
            {
                s3 = sx(READ32(static_cast<uint32_t>(s2)));
                for (;;)
                {
                    perGeodisp(s4, s3);
                    SET_GPR_U64(ctx, 4, s2);
                    SET_GPR_U64(ctx, 5, 0u);
                    uint32_t next83;
                    if (p83 && ptcl83::groupNext(rdram, static_cast<uint32_t>(s2), next83))
                        SET_GPR_S32(ctx, 2, static_cast<int32_t>(next83));
                    else
                        call(jalTarget(rdram, kSiteNext2), 0x0113A558u);
                    s2 = GPR_U64(ctx, 2);
                    SET_GPR_U64(ctx, 18, s2);
                    if (s2 == 0u)
                        break;
                    s3 = sx(READ32(static_cast<uint32_t>(s2)));
                }
            }
            SET_GPR_U64(ctx, 4, s3);
            if (s3 != 0u)
            {
                SET_GPR_U64(ctx, 5, 0u);
                call(jalTarget(rdram, kSiteExit2), 0x0113A574u);
            }
        }
    }

    // ---- Round 91 (SOTC_PTCL91; A/B ptcl91, r91all): the step loop and the
    // layers on the guest worker (sotc_worker.cpp) ------------------------------
    // The manager (game thread) does the clocks and the view, then walks the
    // geodisp group as before (isysGroupForFirst / Next / Exit, the entries'
    // counts) and hands the list to the worker; the job steps each one,
    // checks its auto-end and runs the five layers over the same list (those
    // freed left out), while the game thread goes on (the display walk's
    // group pass; its particle geodisps wait for the join: decomp_walk.cpp).
    // Not as the original: the geodisps stepped are the group's at the
    // manager's call (one created by a step, a sub-effect, is stepped and
    // drawn from the next frame on; the original stepped it in the same loop
    // when it was linked behind the cursor); the auto-end frees happen with
    // the group's iteration finished (the object is deleted at once, not at
    // the iteration's next step).
    struct Job91
    {
        std::vector<uint32_t> gds, entries, freed; // the geodisps, their group entries (s0 at each step), those freed
        std::vector<uint32_t> here;               // stepped on the game thread before the hand-over (attached emitters)
        std::vector<uint32_t> clipped;            // round 95: their clip run by the job (clip_particle_geodisp)
        bool clip95 = false;                      // round 95 (join95): the job runs the geodisps' clip after the layers
        StepEnv env;
        uint32_t frame = 0; // the frame for the calls when run on the game thread (mode 3)
    };
    Job91 g_job91;
    bool g_early95 = false; // round 95: the manager is being called at the camera manager's entry (its job then runs no clip)
    uint64_t g_here91 = 0;
    // Round 91: a geodisp's attached emitters (+0xc4 == 1): 0113AEF8 asks
    // GetGeometryPointerPosition (a0 = E + 0x10) and, unless 01141080 says
    // otherwise, GetGeometryPointerQuaternion (a0 = E + 0x20) for the pointer at
    // E + 0xd0. Both are asked here (the game thread may read the characters'
    // motion) into the worker's answer area, and the job's calls with that
    // pointer take the answers (sotc_worker::prepare). Nothing between here and
    // the step moves what they read (the characters' geometry ran before).
    // False when there is no room: the geodisp is stepped here.
    constexpr uint32_t kGeoPos91 = 0x01131D80u, kGeoQuat91 = 0x01132098u;
    constexpr uint32_t kClip95 = 0x0113F530u; // clip_particle_geodisp (the particle geodisps' class update)
    bool prepare91(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, uint32_t gd, uint32_t &answers)
    {
        uint32_t need = 0, n = 0;
        for (uint32_t node = ptcl83::rw(rdram, gd + 0x20u + 0xE8u); node != 0u; node = ptcl83::rw(rdram, node + 0x1B0u))
        {
            if (!ptcl83::ok(node, 0x1C0u) || ++n > 64u)
                return false;
            need += ptcl83::rw(rdram, node + 0x10u + 0xC4u) == 1u ? 2u : 0u;
        }
        if (sotc_worker::prepareOut(answers + need) == 0u)
            return false;
        for (uint32_t node = ptcl83::rw(rdram, gd + 0x20u + 0xE8u); node != 0u; node = ptcl83::rw(rdram, node + 0x1B0u))
        {
            const uint32_t E = node + 0x10u;
            if (ptcl83::rw(rdram, E + 0xC4u) != 1u)
                continue;
            for (const uint32_t target : {kGeoPos91, kGeoQuat91})
            {
                const uint32_t out = sotc_decomp::guestFunction(runtime, target) ? sotc_worker::prepareOut(answers++) : 0u;
                if (out == 0u)
                    return false;
                SET_GPR_S32(ctx, 4, static_cast<int32_t>(out));
                SET_GPR_S32(ctx, 5, static_cast<int32_t>(E + 0xD0u));
                callGuest(rdram, ctx, runtime, target, 0x0113A4ACu, sp);
                sotc_worker::prepare(target, E + 0xD0u, out);
            }
        }
        return true;
    }
    void job91Run(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t sp, Job91 &j)
    {
        SET_GPR_U64(ctx, 17, 0u);
        SET_GPR_S32(ctx, 21, 0x01210000u);
        for (size_t i = 0; i < j.gds.size(); ++i)
        {
            SET_GPR_U64(ctx, 16, sx(j.entries[i]));
            if (stepOne(rdram, ctx, runtime, sp, sx(j.gds[i]), j.env))
                j.freed.push_back(j.gds[i]);
        }
        // The layers over every geodisp of the step loop (those stepped on the game thread first, then the job's).
        j.gds.insert(j.gds.begin(), j.here.begin(), j.here.end());
        layers(rdram, ctx, runtime, sp, j.env.pp, j.env.p83, &j.gds, &j.freed);
        // Round 95 (join95): each live geodisp's clip (its class's update,
        // clip_particle_geodisp 0113F530: its first emitter's position through
        // the camera's view matrix into the sort key +0x20 / +0x24 / +0x28 and
        // the shown flag +0x30), which the display walk's group pass would
        // call: it reads only what the step just wrote and the camera, which
        // nothing moves before the walk. The walk leaves those out.
        if (j.clip95)
            for (const uint32_t gd : j.gds)
            {
                if (gd == 0u || !ptcl83::ok(gd, 0x110u) || rdram[gd + 8u] != 0x24u ||
                    std::find(j.freed.begin(), j.freed.end(), gd) != j.freed.end())
                    continue;
                if (ptcl83::rw(rdram, gd + 0x20u + 0xD8u) != kClip95)
                    continue;
                SET_GPR_S32(ctx, 4, static_cast<int32_t>(gd));
                callGuest(rdram, ctx, runtime, kClip95, 0x010F55E0u, sp);
                j.clipped.push_back(gd);
            }
    }
    void job91(uint8_t *rdram, R5900Context *ctx, PS2Runtime *shell, void *arg)
    {
        Job91 &j = *static_cast<Job91 *>(arg);
        job91Run(rdram, ctx, shell, (GPR_U32(ctx, 29) - 0x50u) & ~0xFu, j);
    }

    void manager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const bool pp = pprof::on();
        const uint64_t pt0 = pp ? sotc_prof::ticks() : 0u;
        if (!sotc_decomp::hotList47On())
            return fallback(kManager, rdram, ctx, runtime);
        float *f = ctx->f;
        const uint64_t ra = GPR_U64(ctx, 31), entrySp = GPR_U64(ctx, 29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x50u;
        WRITE64(sp + 0x10u, GPR_U64(ctx, 16));
        WRITE64(sp + 0x18u, GPR_U64(ctx, 17));
        WRITE64(sp + 0x38u, GPR_U64(ctx, 21));
        WRITE64(sp + 0x20u, GPR_U64(ctx, 18));
        WRITE64(sp + 0x28u, GPR_U64(ctx, 19));
        WRITE64(sp + 0x30u, GPR_U64(ctx, 20));
        WRITE64(sp + 0x40u, ra);
        SET_GPR_U64(ctx, 17, 0u);
        SET_GPR_S32(ctx, 21, 0x01210000u);
        auto call = [&](uint32_t target, uint32_t ret) { callGuest(rdram, ctx, runtime, target, ret, sp); };

        // Round 65, "Effects at half rate" (Tuning::sacFxHalf): every other
        // call steps no particle geodisp and leaves the three clocks as they
        // are; its times (f12, f13, one fixed 1/30) go to the next call's, so
        // the particles keep their speed, their spawn counts and their ages.
        // Off (the default): nothing here differs from the original.
        static float pendA = 0.0f, pendC = 0.0f;
        static uint32_t pendFrames = 0u;
        static uint64_t halfCalls = 0u;
        const bool half = native_renderer::tuning().sacFxHalf;
        bool skipStep = false;
        if (half && (++halfCalls & 1u) == 0u)
        {
            skipStep = true;
            pendA += f[12];
            pendC += f[13];
            ++pendFrames;
        }
        else
            halfCalls = half ? halfCalls : 0u;
        if (skipStep)
        {
            WRITE32(kArg0, GPR_U32(ctx, 4));
            WRITE32(kArg1, GPR_U32(ctx, 5));
            WRITE32(kArg2, GPR_U32(ctx, 6));
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7));
            SET_GPR_S32(ctx, 2, kClockA);
            SET_GPR_S32(ctx, 3, kClockC);
            SET_GPR_S32(ctx, 7, 0x01190000u);
        }
        else
        {
        const float b1 = pendFrames != 0u ? fb(0x3D088888u) * static_cast<float>(pendFrames + 1u) : fb(0x3D088888u);
        if (pendFrames != 0u)
        {
            f[12] += pendA;
            f[13] += pendC;
            pendA = pendC = 0.0f;
        }
        // The three clocks.
        f[10] = b1; // 1/30 (x the frames when steps were left out)
        f[5] = fb(READ32(kClockA + 8u));
        f[7] = fb(READ32(kClockB + 8u));
        f[4] = fb(READ32(kClockC + 8u));
        f[5] = FPU_ADD_S(f[5], f[12]);
        f[7] = FPU_ADD_S(f[7], f[10]);
        f[0] = fb(0x41F00000u); // 30
        f[4] = FPU_ADD_S(f[4], f[13]);
        WRITE32(kArg0, GPR_U32(ctx, 4));
        WRITE32(kArg1, GPR_U32(ctx, 5));
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7));
        f[1] = FPU_MUL_S(f[5], f[0]);
        f[8] = fb(0x3D088887u);
        f[3] = fb(0x3F000000u); // 0.5
        f[2] = FPU_MUL_S(f[4], f[0]);
        f[9] = pendFrames != 0u ? b1 * b1 * 0.5f : fb(0x3A11A2B2u);
        pendFrames = 0u;
        f[0] = FPU_MUL_S(f[7], f[0]);
        const uint32_t framesA = static_cast<uint32_t>(FPU_CVT_W_S(f[1])); // t1
        f[6] = fb(framesA);
        f[6] = FPU_MUL_S(f[13], f[3]);
        WRITE32(kArg2, GPR_U32(ctx, 6));
        const uint32_t framesC = static_cast<uint32_t>(FPU_CVT_W_S(f[2])); // t3
        f[1] = fb(framesC);
        WRITE32(kClockB + 4u, bf(f[9]));
        const uint32_t framesB = static_cast<uint32_t>(FPU_CVT_W_S(f[0])); // a1
        f[1] = fb(framesB);
        SET_GPR_U32(ctx, 5, framesB);
        WRITE32(kClockA + 0u, bf(f[12]));
        f[2] = FPU_CVT_S_W(static_cast<int32_t>(framesA));
        WRITE32(kClockA + 0xCu, framesA);
        f[3] = FPU_MUL_S(f[12], f[3]);
        WRITE32(kClockB + 0u, bf(f[10]));
        f[1] = FPU_CVT_S_W(static_cast<int32_t>(framesC));
        f[0] = FPU_CVT_S_W(static_cast<int32_t>(framesB));
        WRITE32(kClockB + 0xCu, framesB);
        f[2] = FPU_MUL_S(f[2], f[8]);
        WRITE32(kClockC + 0u, bf(f[13]));
        f[3] = FPU_MUL_S(f[3], f[12]);
        WRITE32(kClockC + 0xCu, framesC);
        f[1] = FPU_MUL_S(f[1], f[8]);
        f[0] = FPU_MUL_S(f[0], f[8]);
        f[5] = FPU_SUB_S(f[5], f[2]);
        f[6] = FPU_MUL_S(f[6], f[13]);
        WRITE32(kClockA + 4u, bf(f[3]));
        f[4] = FPU_SUB_S(f[4], f[1]);
        f[7] = FPU_SUB_S(f[7], f[0]);
        WRITE32(kClockA + 8u, bf(f[5]));
        WRITE32(kClockC + 4u, bf(f[6]));
        WRITE32(kClockC + 8u, bf(f[4]));
        WRITE32(kClockB + 8u, bf(f[7]));
        // v0 / v1 / a3 as the code leaves them (the callee reads only a0).
        SET_GPR_S32(ctx, 2, kClockA);
        SET_GPR_S32(ctx, 3, kClockC);
        SET_GPR_S32(ctx, 7, 0x01190000u);
        }
        call(kView, 0x0113A480u);

        const bool p83 = sotc_decomp::ptcl83On() && jalTarget(rdram, kSiteNext1) == 0x001C76D0u && jalTarget(rdram, kSiteNext2) == 0x001C76D0u &&
                         runtime->guestFunctionAt(0x0113F378u) != nullptr;
        // Every geodisp: its step and the auto-end check.
        StepEnv env;
        env.pp = pp;
        env.skipStep = skipStep;
        env.p83 = p83;
        s5ptcl::managerBegin(rdram, true); // round S5: the particles' steps go to a batch until managerEnd (F1: round 91's job deleted)
        uint64_t s1 = 0u;
        SET_GPR_S32(ctx, 4, kGroups);
        SET_GPR_U64(ctx, 5, 0u);
        call(jalTarget(rdram, kSiteFirst1), 0x0113A48Cu);
        uint64_t s0 = GPR_U64(ctx, 2);
        SET_GPR_U64(ctx, 16, s0);
        if (s0 != 0u)
        {
            s1 = sx(READ32(static_cast<uint32_t>(s0)));
            for (;;)
            {
                stepOne(rdram, ctx, runtime, sp, s1, env);
                SET_GPR_U64(ctx, 4, s0);
                SET_GPR_U64(ctx, 5, 0u);
                uint32_t next83;
                if (p83 && ptcl83::groupNext(rdram, static_cast<uint32_t>(s0), next83))
                    SET_GPR_S32(ctx, 2, static_cast<int32_t>(next83));
                else
                    call(jalTarget(rdram, kSiteNext1), 0x0113A4C0u);
                s0 = GPR_U64(ctx, 2);
                SET_GPR_U64(ctx, 16, s0);
                if (s0 == 0u)
                    break;
                s1 = sx(READ32(static_cast<uint32_t>(s0)));
            }
        }
        SET_GPR_U64(ctx, 17, s1);
        SET_GPR_U64(ctx, 4, s1);
        if (s1 != 0u)
        {
            SET_GPR_U64(ctx, 5, 0u);
            call(jalTarget(rdram, kSiteExit1), 0x0113A4DCu);
        }
        layers(rdram, ctx, runtime, sp, pp, p83, nullptr, nullptr);
        s5ptcl::managerEnd(); // round S5: the batch handed to the worker
        SET_GPR_S32(ctx, 20, 0xFFFFFFFFu);
        SET_GPR_S32(ctx, 4, kGroups);
        if (pp) { pprof::tAll += sotc_prof::ticks() - pt0; pprof::report(); }

        SET_GPR_U64(ctx, 16, READ64(sp + 0x10u));
        SET_GPR_U64(ctx, 17, READ64(sp + 0x18u));
        SET_GPR_U64(ctx, 18, READ64(sp + 0x20u));
        SET_GPR_U64(ctx, 19, READ64(sp + 0x28u));
        SET_GPR_U64(ctx, 20, READ64(sp + 0x30u));
        SET_GPR_U64(ctx, 21, READ64(sp + 0x38u));
        SET_GPR_U64(ctx, 31, ra);
        SET_GPR_U64(ctx, 29, entrySp);
        ctx->pc = static_cast<uint32_t>(ra);
    }

    // ---- Round 95 (SOTC_EARLY95=1, default off): the particle manager at the
    // camera manager's entry -----------------------------------------------------
    // The frame's tasks run the camera (task 013451C0: doit_cameraman_manager),
    // the camera finalizer, 01345390, then the particle task (01345110:
    // ptclmanFrameInit, then doit_particle_manager(0x1465880, 0x1465890,
    // GAMEUTIL_get_player_obj(), 01345410(), f12 = *0x14657d0, f13 =
    // *0x14657c0), disp_particle_manager). Here the manager is called first,
    // with those arguments, so its job (round 91) is handed to the guest worker
    // a camera earlier, and its own call later returns at once
    // (sotc_worker::skipEntryOnce: no join there). Not as the original: the
    // step reads the camera of the frame before (ptclmanFrameInit's copy, the
    // planes and eye the manager takes, the camera context while the camera
    // writes it); the geodisps' clip is left to the walk (the camera final by
    // then); disp_particle_manager and the draws are where they were.
    constexpr uint32_t kCameraManager95 = 0x0141D280u, kPlayerObj95 = 0x01343410u, kArg3Getter95 = 0x01345410u, kTaskBlock95 = 0x01465650u;

    void cameraEarly95(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        // (Round F1: round 95's early particle manager, early95 / SOTC_EARLY95, deleted.)
        sotc_decomp::recompiled(kCameraManager95)(rdram, ctx, runtime);
    }

    // ---- get_particle_parameter_blend_doit ----------------------------------
    constexpr uint32_t kBlend = 0x01144F68u;
    constexpr uint32_t kOtherRecord = 0x01145C70u; // manager_sub_01145C70
    constexpr uint32_t kWeights = 0x01145CD0u;     // manager_sub_01145CD0

    // The record's source offset of each output field (+0xc + 4 i).
    constexpr uint16_t kSrc[85] = {
        0x018, 0x01C, 0x020, 0x024, 0x028, 0x02C, 0x030, 0x034, 0x038, 0x03C, 0x040, // 0..10
        0x044, 0x048, 0x190, 0x194,                                                   // 11..14
        0x198, 0x04C, 0x050, 0x054, 0x058, 0x05C, 0x060,                              // 15..21
        0x064, 0x068, 0x19C, 0x1A0,                                                   // 22..25
        0x1A4, 0x06C, 0x070, 0x074, 0x078, 0x07C, 0x080, 0x084, 0x088, 0x08C, 0x090,  // 26..36
        0x094, 0x098, 0x09C, 0x0A0, 0x0A4, 0x0A8, 0x0AC, 0x0B0, 0x0BC, 0x0C0, 0x0C4,  // 37..47
        0x0CC, 0x0D0, 0x0D4, 0x0D8, 0x0DC, 0x0E0,                                     // 48..53
        0x0E4, 0x0E8, 0x1A8, 0x1AC,                                                   // 54..57
        0x1B0, 0x0EC, 0x0F0, 0x0F4, 0x0F8, 0x0FC, 0x100, 0x114, 0x118, 0x120, 0x128,  // 58..68
        0x12C, 0x130, 0x134, 0x138, 0x144, 0x148, 0x14C, 0x150, 0x154, 0x158, 0x168,  // 69..79
        0x178, 0x17C, 0x184, 0x188,                                                   // 80..83
        0x1B8,                                                                        // 84
    };
    constexpr uint32_t dstOf(int i) { return 0xCu + 4u * static_cast<uint32_t>(i); }

    void blendOriginal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    A9S_HOIST(bool, a9s_decomp_hot47e_statsOn_1162, ps2_diag::env("SOTC_PTCL_STATS") != nullptr); // round A9 sweep (a9sweep.h)
    void blend(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList47On())
            return fallback(kBlend, rdram, ctx, runtime);
        {
            // SOTC_PTCL_STATS=1: blends by kind every 600 frames ([blend123]).
            const bool statsOn = A9S_VAL(::a9sweep::on(), a9s_decomp_hot47e_statsOn_1162, bool, ps2_diag::env("SOTC_PTCL_STATS") != nullptr);
            static uint64_t nCopy = 0, nBlend = 0, frame = 0;
            if (statsOn)
            {
                ++(GPR_U32(ctx, 6) != 0u ? nBlend : nCopy);
                if (sotc_decomp::g_gameFrame >= frame + 600u)
                {
                    frame = sotc_decomp::g_gameFrame;
                    std::fprintf(stderr, "[blend123] frame %llu: copies %llu blends %llu\n", (unsigned long long)frame, (unsigned long long)nCopy, (unsigned long long)nBlend);
                }
            }
        }
        // Round 123 (SOTC_BLEND123): with another set, the blend in plain host
        // floats (w0 a + w1 b per field, the three fields blended only when both
        // sides are above 0, +8 through floats and truncated), no frame, the
        // callee-saved registers untouched; f0 - f7 left as plausible values
        // (the callers read none of them). A port: the PS2's FPU rounding and
        // clamps are not reproduced (last-bit differences in the parameters).
        if (sotc_decomp::switchOn(sotc_decomp::kBlend123) && GPR_U32(ctx, 6) == 0u)
        {
            // No other set (every call measured on route 6, at the shrine and riding: ~20 a frame): the record's 85
            // fields copied through host pointers (the same words; f0 / f1 the last two as the original's loop leaves them).
            const uint32_t out = GPR_U32(ctx, 4), set = GPR_U32(ctx, 5), idx = GPR_U32(ctx, 7);
            auto ok = [](uint32_t a, uint32_t n) { return a != 0u && a < PS2_RAM_SIZE && n <= PS2_RAM_SIZE - a && (a & 3u) == 0u; };
            if (ok(out, 0x160u) && ok(set, 0x100u))
            {
                const uint32_t rec = READ32(set + 0xD4u) + idx * 0x1BCu;
                if (ok(rec, 0x1BCu))
                {
                    using au = uint32_t __attribute__((may_alias));
                    const au *r = reinterpret_cast<const au *>(rdram + rec);
                    au *o = reinterpret_cast<au *>(rdram + out);
                    const au *st = reinterpret_cast<const au *>(rdram + set);
                    o[0] = st[0x78 / 4];
                    o[1] = st[0xAC / 4];
                    o[2] = r[1];
                    for (int i = 0; i < 85; ++i)
                        o[3 + i] = r[kSrc[i] / 4u];
                    ctx->f[0] = fb(o[3 + 84]);
                    ctx->f[1] = fb(o[3 + 83]);
                    SET_GPR_S32(ctx, 2, static_cast<int32_t>(r[1]));
                    ctx->pc = GPR_U32(ctx, 31);
                    return;
                }
            }
        }
        if (sotc_decomp::switchOn(sotc_decomp::kBlend123) && GPR_U32(ctx, 6) != 0u)
        {
            const uint32_t out = GPR_U32(ctx, 4), set = GPR_U32(ctx, 5), other = GPR_U32(ctx, 6), idx = GPR_U32(ctx, 7);
            auto ok = [](uint32_t a, uint32_t n) { return a != 0u && a < PS2_RAM_SIZE && n <= PS2_RAM_SIZE - a && (a & 3u) == 0u; };
            if (ok(out, 0x160u) && ok(set, 0x100u) && ok(other, 0x100u))
            {
                const uint32_t rec1 = READ32(set + 0xD4u) + idx * 0x1BCu;
                const uint32_t cnt = READ32(other + 0xD0u);
                const bool past = static_cast<int32_t>(cnt - 1u) < static_cast<int32_t>(idx);
                const uint32_t rec2 = READ32(other + 0xD4u) + (past ? cnt * 0x1BCu - 0x1BCu : idx * 0x1BCu);
                if (ok(rec1, 0x1BCu) && ok(rec2, 0x1BCu))
                {
                    const float t = ctx->f[12];
                    float w0, w1;
                    if (t < 0.0f)
                    {
                        w0 = t + 1.0f;
                        w1 = 0.0f;
                    }
                    else
                    {
                        w0 = t < 1.0f ? 1.0f - t : 0.0f;
                        w1 = t;
                    }
                    using af = float __attribute__((may_alias));
                    const af *a = reinterpret_cast<const af *>(rdram + rec1), *b = reinterpret_cast<const af *>(rdram + rec2);
                    af *o = reinterpret_cast<af *>(rdram + out);
                    o[0] = w0 * fb(READ32(set + 0x78u)) + w1 * fb(READ32(other + 0x78u));
                    o[1] = w0 * fb(READ32(set + 0xACu)) + w1 * fb(READ32(other + 0xACu));
                    const float c = w0 * static_cast<float>(static_cast<int32_t>(READ32(rec1 + 4u))) + w1 * static_cast<float>(static_cast<int32_t>(READ32(rec2 + 4u)));
                    const int32_t ci = static_cast<int32_t>(c);
                    WRITE32(out + 8u, static_cast<uint32_t>(ci));
                    for (int i = 0; i < 85; ++i)
                    {
                        const uint32_t k = kSrc[i] / 4u;
                        const float x = a[k], y = b[k];
                        float v;
                        if (i == 13 || i == 24 || i == 56)
                            v = (0.0f < x && 0.0f < y) ? w0 * x + w1 * y : x;
                        else
                            v = w0 * x + w1 * y;
                        o[3 + i] = v;
                    }
                    ctx->f[0] = w0;
                    ctx->f[1] = w1;
                    ctx->f[3] = ctx->f[5] = w0;
                    ctx->f[4] = ctx->f[6] = w1;
                    ctx->f[7] = 0.0f;
                    SET_GPR_U32(ctx, 2, rec2);
                    ctx->pc = GPR_U32(ctx, 31);
                    return;
                }
            }
        }
        blendOriginal(rdram, ctx, runtime);
    }
    void blendOriginal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const uint64_t ra = GPR_U64(ctx, 31), entrySp = GPR_U64(ctx, 29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x50u;
        const uint64_t a0 = GPR_U64(ctx, 4), set = GPR_U64(ctx, 5), other = GPR_U64(ctx, 6), index = GPR_U64(ctx, 7);
        const uint32_t out = static_cast<uint32_t>(a0), s3 = static_cast<uint32_t>(set), s4 = static_cast<uint32_t>(other);
        // v1 = index x 0x1bc (sll 3, subu, sll 4, subu, sll 2: 32-bit steps).
        const uint32_t i32 = static_cast<uint32_t>(index);
        uint32_t v1 = i32 << 3;
        v1 = v1 - i32;
        v1 = v1 << 4;
        v1 = v1 - i32;
        v1 = v1 << 2;
        WRITE64(sp + 0x10u, GPR_U64(ctx, 16));
        WRITE64(sp + 0x18u, GPR_U64(ctx, 17));
        WRITE64(sp + 0x28u, GPR_U64(ctx, 19));
        WRITE64(sp + 0x30u, GPR_U64(ctx, 20));
        WRITE32(sp + 0x40u, bf(ctx->f[20]));
        ctx->f[20] = FPU_MOV_S(ctx->f[12]);
        WRITE64(sp + 0x20u, GPR_U64(ctx, 18));
        WRITE64(sp + 0x38u, ra);
        const uint32_t records = READ32(s3 + 0xD4u);
        const uint32_t s1 = records + v1; // the record
        SET_GPR_U64(ctx, 2, index);
        SET_GPR_S32(ctx, 3, v1);
        SET_GPR_U64(ctx, 16, a0);
        SET_GPR_S32(ctx, 17, s1);
        SET_GPR_U64(ctx, 19, set);
        SET_GPR_U64(ctx, 20, other);

        if (s4 == 0u)
        {
            // No other set: the record copied (lwc1 / swc1 through f0 / f1).
            SET_GPR_S32(ctx, 5, records);
            float *f = ctx->f;
            f[0] = fb(READ32(s3 + 0x78u));
            WRITE32(out + 0u, bf(f[0]));
            f[1] = fb(READ32(s3 + 0xACu));
            WRITE32(out + 4u, bf(f[1]));
            const uint32_t count = READ32(s1 + 4u);
            SET_GPR_S32(ctx, 2, count);
            WRITE32(out + 8u, count);
            for (int i = 0; i < 85; ++i)
            {
                const uint32_t bits = READ32(s1 + kSrc[i]);
                WRITE32(out + dstOf(i), bits);
                f[(i & 1) ? 1 : 0] = fb(bits);
            }
        }
        else
        {
            SET_GPR_U64(ctx, 5, other);
            SET_GPR_S32(ctx, 6, s1);
            SET_GPR_U64(ctx, 4, set);
            // Round 117 (leaf117): the two leaves inline (pure: the other
            // set's record, clamped to its count; the two weights).
            const bool l117 = sotc_decomp::leaf117On();
            if (l117)
            {
                // 01145C70: the other set's record index min(index, count - 1) x 0x1bc.
                const uint32_t count = READ32(s4 + 0xD0u);
                uint32_t cnt = count << 3;
                cnt -= count;
                cnt <<= 4;
                cnt -= count;
                cnt <<= 2;
                const bool past = static_cast<int32_t>(count - 1u) < static_cast<int32_t>(i32);
                SET_GPR_S32(ctx, 2, READ32(s4 + 0xD4u) + (past ? cnt - 0x1BCu : v1));
            }
            else
                callGuest(rdram, ctx, runtime, kOtherRecord, 0x01144FCCu, sp);
            ctx->f[12] = FPU_MOV_S(ctx->f[20]);
            SET_GPR_S32(ctx, 4, sp);
            SET_GPR_S32(ctx, 5, sp + 4u);
            const uint32_t s2 = GPR_U32(ctx, 2); // the other record
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2));
            if (l117)
            {
                // 01145CD0 (f12 the blend): w0 = 1 - t, w1 = t; t below 0: (1 + t, 0); t >= 1: (0, t).
                const float t = ctx->f[12], one = fb(0x3F800000u);
                float g0, g1 = 0.0f;
                ctx->f[1] = g1;
                bool c = FPU_C_OLT_S(t, g1);
                ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
                if (c)
                {
                    g0 = FPU_ADD_S(t, one);
                    WRITE32(sp, bf(g0));
                    WRITE32(sp + 4u, bf(g1));
                }
                else
                {
                    g0 = one;
                    c = FPU_C_OLT_S(t, g0);
                    ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
                    if (!c)
                        WRITE32(sp, bf(g1));
                    else
                    {
                        g0 = FPU_SUB_S(g0, t);
                        WRITE32(sp, bf(g0));
                    }
                    WRITE32(sp + 4u, bf(t));
                }
                ctx->f[0] = g0;
            }
            else
                callGuest(rdram, ctx, runtime, kWeights, 0x01144FE0u, sp);

            float f0 = ctx->f[0], f1 = ctx->f[1], f2 = ctx->f[2], f3 = ctx->f[3], f4 = ctx->f[4], f5 = ctx->f[5], f6 = ctx->f[6], f7 = ctx->f[7];
            auto ld = [&](uint32_t a) __attribute__((always_inline)) { return fb(READ32(a)); };
            auto st = [&](uint32_t a, float v) __attribute__((always_inline)) { WRITE32(a, bf(v)); };
            // A run of fields w0 x a + w1 x b through f1 / f2 alternately.
            auto run = [&](int from, int to) __attribute__((always_inline))
            {
#pragma GCC unroll 64
                for (int i = from; i <= to; ++i)
                {
                    const uint32_t src = kSrc[i];
                    if (((i - from) & 1) == 0)
                    {
                        f1 = ld(s1 + src);
                        f0 = ld(s2 + src);
                        f1 = FPU_MUL_S(f3, f1);
                        f0 = FPU_MUL_S(f4, f0);
                        f1 = FPU_ADD_S(f1, f0);
                        st(out + dstOf(i), f1);
                    }
                    else
                    {
                        f2 = ld(s1 + src);
                        f0 = ld(s2 + src);
                        f2 = FPU_MUL_S(f3, f2);
                        f0 = FPU_MUL_S(f4, f0);
                        f2 = FPU_ADD_S(f2, f0);
                        st(out + dstOf(i), f2);
                    }
                }
            };
            // A run's last field: the weights' registers used up (f3 / f4).
            auto last = [&](int i) __attribute__((always_inline))
            {
                f0 = ld(s1 + kSrc[i]);
                f1 = ld(s2 + kSrc[i]);
                f3 = FPU_MUL_S(f3, f0);
                f4 = FPU_MUL_S(f4, f1);
                f3 = FPU_ADD_S(f3, f4);
                st(out + dstOf(i), f3);
            };
            // The next one with the weights' copies (f5 / f6).
            auto copyWeights = [&](int i) __attribute__((always_inline))
            {
                f1 = ld(s1 + kSrc[i]);
                f0 = ld(s2 + kSrc[i]);
                f1 = FPU_MUL_S(f5, f1);
                f0 = FPU_MUL_S(f6, f0);
                f1 = FPU_ADD_S(f1, f0);
                st(out + dstOf(i), f1);
            };
            // A field blended only when both sides are above 0.
            auto positive = [&](int i) __attribute__((always_inline))
            {
                const uint32_t dst = out + dstOf(i);
                f0 = ld(s1 + kSrc[i]);
                bool c = FPU_C_OLT_S(f7, f0);
                ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
                if (!c)
                    return st(dst, f0);
                f1 = ld(s2 + kSrc[i]);
                c = FPU_C_OLT_S(f7, f1);
                ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u);
                if (!c)
                    return st(dst, f0);
                f0 = FPU_MUL_S(f5, f0);
                f1 = FPU_MUL_S(f6, f1);
                f0 = FPU_ADD_S(f0, f1);
                st(dst, f0);
            };
            // The field after it, the weights reloaded from the frame (with
            // their copies and f7 = 0 again when reset).
            auto reload = [&](int i, bool reset) __attribute__((always_inline))
            {
                f0 = ld(s1 + kSrc[i]);
                f1 = ld(s2 + kSrc[i]);
                f0 = FPU_MUL_S(f5, f0);
                f3 = ld(sp + 0u);
                f1 = FPU_MUL_S(f6, f1);
                f4 = ld(sp + 4u);
                if (reset)
                {
                    f5 = FPU_MOV_S(f3);
                    f7 = fb(0u);
                    f6 = FPU_MOV_S(f4);
                }
                f0 = FPU_ADD_S(f0, f1);
                st(out + dstOf(i), f0);
            };

            f3 = ld(sp + 0u);
            f4 = ld(sp + 4u);
            // +0 / +4 from the sets themselves (+0x78 / +0xac).
            f2 = ld(s3 + 0x78u);
            f5 = FPU_MOV_S(f3);
            f0 = ld(s4 + 0x78u);
            f6 = FPU_MOV_S(f4);
            f2 = FPU_MUL_S(f3, f2);
            f0 = FPU_MUL_S(f4, f0);
            f7 = fb(0u);
            f2 = FPU_ADD_S(f2, f0);
            st(out + 0u, f2);
            f1 = ld(s3 + 0xACu);
            f0 = ld(s4 + 0xACu);
            f1 = FPU_MUL_S(f3, f1);
            f0 = FPU_MUL_S(f4, f0);
            f1 = FPU_ADD_S(f1, f0);
            st(out + 4u, f1);
            // +8: the record's +4, an integer.
            f2 = FPU_CVT_S_W(static_cast<int32_t>(READ32(s1 + 4u)));
            f0 = FPU_CVT_S_W(static_cast<int32_t>(READ32(s2 + 4u)));
            f2 = FPU_MUL_S(f3, f2);
            f0 = FPU_MUL_S(f4, f0);
            f2 = FPU_ADD_S(f2, f0);
            const uint32_t count = static_cast<uint32_t>(FPU_CVT_W_S(f2));
            f0 = fb(count);
            WRITE32(out + 8u, count);

            run(0, 10);
            last(11);
            copyWeights(12);
            positive(13);
            reload(14, true);
            run(15, 21);
            last(22);
            copyWeights(23);
            positive(24);
            reload(25, true);
            run(26, 53);
            last(54);
            copyWeights(55);
            positive(56);
            reload(57, false);
            run(58, 83);
            last(84);

            float *f = ctx->f;
            f[0] = f0;
            f[1] = f1;
            f[2] = f2;
            f[3] = f3;
            f[4] = f4;
            f[5] = f5;
            f[6] = f6;
            f[7] = f7;
        }

        SET_GPR_U64(ctx, 16, READ64(sp + 0x10u));
        SET_GPR_U64(ctx, 17, READ64(sp + 0x18u));
        SET_GPR_U64(ctx, 18, READ64(sp + 0x20u));
        SET_GPR_U64(ctx, 19, READ64(sp + 0x28u));
        SET_GPR_U64(ctx, 20, READ64(sp + 0x30u));
        ctx->f[20] = fb(READ32(sp + 0x40u));
        SET_GPR_U64(ctx, 31, ra);
        SET_GPR_U64(ctx, 29, entrySp);
        ctx->pc = static_cast<uint32_t>(ra);
    }
}

namespace sotc_decomp
{
    bool ptcl91Freed(uint32_t object)
    {
        const std::vector<uint32_t> &f = decomp_hot47e::g_job91.freed;
        return std::find(f.begin(), f.end(), object) != f.end();
    }
    bool ptcl95Clipped(uint32_t object)
    {
        const std::vector<uint32_t> &c = decomp_hot47e::g_job91.clipped;
        return std::find(c.begin(), c.end(), object) != c.end();
    }
}

SOTC_DECOMP_FUNCTION(0x0113A340u, doit_particle_manager, decomp_hot47e::manager);
SOTC_DECOMP_FUNCTION(0x0141D280u, doit_cameraman_manager_early95, decomp_hot47e::cameraEarly95);
namespace decomp_hot47e { void blendSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); } // round D1
SOTC_DECOMP_FUNCTION(0x01144F68u, get_particle_parameter_blend_doit, decomp_hot47e::blendSw);
D1_ALIAS(0x01144F68u, get_particle_parameter_blend_doit, decomp_hot47e::blendSw, decomp_hot47e::blend);

// ---- Round D1 (switch d1native, d1_native.h): get_particle_parameter_blend_doit as native C++ ------------------------------
// The default configuration's body (round 123's host copy / host blend, already plain host float math): the record copy
// and the weighted blend on typed memory (may_alias host pointers, the same reads and writes in the same order), the
// arguments read once by the adapter, f0 / f1 / f3-f7 / v0 written at the exit. hotlist47 or blend123 off, the stats
// diagnostics, a record outside main RAM: the old body (before anything is written).
namespace decomp_hot47e
{
    D1_COUNTER(c_d1Blend, "get_particle_parameter_blend_doit");

    namespace d1b
    {
        using au = uint32_t __attribute__((may_alias));
        using af = float __attribute__((may_alias));

        struct BlendOut
        {
            float f0, f1;
            uint32_t v0;
        };
        PS2_FORCE_INLINE bool ok(uint32_t a, uint32_t n) { return a != 0u && a < PS2_RAM_SIZE && n <= PS2_RAM_SIZE - a && (a & 3u) == 0u; }

        // No other set: the record's 85 fields copied (+0, +4 from the set, +8 the record's count word). False: a record
        // outside main RAM (nothing written).
        inline bool copyCore(const d1::Mem m, uint32_t out, uint32_t set, uint32_t idx, BlendOut &r)
        {
            const uint32_t rec = m.u32(set + 0xD4u) + idx * 0x1BCu;
            if (!ok(rec, 0x1BCu))
                return false;
            const au *src = m.at<au>(rec);
            au *o = m.at<au>(out);
            const au *st = m.at<au>(set);
            o[0] = st[0x78 / 4];
            o[1] = st[0xAC / 4];
            o[2] = src[1];
            for (int i = 0; i < 85; ++i)
                o[3 + i] = src[kSrc[i] / 4u];
            r.f0 = fb(o[3 + 84]);
            r.f1 = fb(o[3 + 83]);
            r.v0 = src[1];
            return true;
        }

        // Two sets: w0 a + w1 b per field (t the blend: t < 0 -> (t + 1, 0), else (1 - t or 0, t)), the three fields
        // blended only when both sides are above 0, +8 through floats and truncated. False: a record outside main RAM.
        inline bool blendCore(const d1::Mem m, uint32_t out, uint32_t set, uint32_t other, uint32_t idx, float t, float &w0, float &w1, uint32_t &rec2Out)
        {
            const uint32_t rec1 = m.u32(set + 0xD4u) + idx * 0x1BCu;
            const uint32_t cnt = m.u32(other + 0xD0u);
            const bool past = static_cast<int32_t>(cnt - 1u) < static_cast<int32_t>(idx);
            const uint32_t rec2 = m.u32(other + 0xD4u) + (past ? cnt * 0x1BCu - 0x1BCu : idx * 0x1BCu);
            if (!ok(rec1, 0x1BCu) || !ok(rec2, 0x1BCu))
                return false;
            if (t < 0.0f)
            {
                w0 = t + 1.0f;
                w1 = 0.0f;
            }
            else
            {
                w0 = t < 1.0f ? 1.0f - t : 0.0f;
                w1 = t;
            }
            const af *a = m.at<af>(rec1), *b = m.at<af>(rec2);
            af *o = m.at<af>(out);
            o[0] = w0 * m.f32(set + 0x78u) + w1 * m.f32(other + 0x78u);
            o[1] = w0 * m.f32(set + 0xACu) + w1 * m.f32(other + 0xACu);
            const float c = w0 * static_cast<float>(m.s32(rec1 + 4u)) + w1 * static_cast<float>(m.s32(rec2 + 4u));
            const int32_t ci = static_cast<int32_t>(c);
            m.set<uint32_t>(out + 8u, static_cast<uint32_t>(ci));
            for (int i = 0; i < 85; ++i)
            {
                const uint32_t k = kSrc[i] / 4u;
                const float x = a[k], y = b[k];
                float v;
                if (i == 13 || i == 24 || i == 56)
                    v = (0.0f < x && 0.0f < y) ? w0 * x + w1 * y : x;
                else
                    v = w0 * x + w1 * y;
                o[3 + i] = v;
            }
            rec2Out = rec2;
            return true;
        }
    } // namespace d1b

    void blendD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ++c_d1Blend.n;
        const bool statsOn = A9S_VAL(::a9sweep::on(), a9s_decomp_hot47e_statsOn_1162, bool, ps2_diag::env("SOTC_PTCL_STATS") != nullptr);
        if (!sotc_decomp::hotList47On() || !sotc_decomp::switchOn(sotc_decomp::kBlend123) || statsOn)
            return blend(rdram, ctx, runtime);
        const uint32_t out = GPR_U32(ctx, 4), set = GPR_U32(ctx, 5), other = GPR_U32(ctx, 6), idx = GPR_U32(ctx, 7);
        const d1::Mem m{rdram};
        if (other == 0u)
        {
            d1b::BlendOut r;
            if (!d1b::ok(out, 0x160u) || !d1b::ok(set, 0x100u) || !d1b::copyCore(m, out, set, idx, r))
                return blend(rdram, ctx, runtime);
            ctx->f[0] = r.f0;
            ctx->f[1] = r.f1;
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(r.v0));
        }
        else
        {
            float w0, w1;
            uint32_t rec2;
            if (!d1b::ok(out, 0x160u) || !d1b::ok(set, 0x100u) || !d1b::ok(other, 0x100u) || !d1b::blendCore(m, out, set, other, idx, ctx->f[12], w0, w1, rec2))
                return blend(rdram, ctx, runtime);
            ctx->f[0] = w0;
            ctx->f[1] = w1;
            ctx->f[3] = ctx->f[5] = w0;
            ctx->f[4] = ctx->f[6] = w1;
            ctx->f[7] = 0.0f;
            SET_GPR_U32(ctx, 2, rec2);
        }
        ctx->pc = GPR_U32(ctx, 31);
    }

    void blendSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            blendD1(rdram, ctx, runtime);
        else
            blend(rdram, ctx, runtime);
    }
} // namespace decomp_hot47e
