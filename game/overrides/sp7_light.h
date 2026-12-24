// sp7_light.h (round SP7, docs/sp7.md): the light pass's first walk (the objects' light callbacks) with the layout objects' colour
// managers (SetGeoDispClassLightColMan, light_native.h) made ahead on the helper (core 3 when it is ours).
//
//   SOTC_SP7_LIGHT=1 (release default: see docs/sp7.md and docs/release_config.md), =0 the serial walk.
//   Pass A (the game thread, list order): every layout object's first half (CalcLightLayoutObj up to its manager: the attachment walk,
//     the block's point / intensity / flag); for a block with a manager, not "ambient only": the ambient colour at its point
//     (getAmbientColorC, a guest call, here) and a job: the block's inputs and the ambient for the helper, which runs the manager on
//     its own copy of the light work area and the global light records (taken at the pass's start).
//   Pass B (the game thread, list order): every object's callback as before, a layout object's second half: the manager (the colour
//     cache, else the helper's answer when its inputs are the block's now and the lights are the pass's, else made here), the rest.
//   The whole walk serial when: the game has point lights (ExecGameLight is guest code), a light is on with neither volume kind (its
//     weight carries over calls), the work area / records do not map, more than kMax jobs.
//   The answers are exact (tools/sp7_light_check.py proves the native manager; the inputs compared bit for bit). What is not the old
//   order: the managers' scratch (the work area and the light records' weight / distance / share) is not written for the jobs the
//   helper made, as for the colour cache's hits (round 83); the ambient record's colour (the only part a later "ambient only" call
//   reads) is.
//   SOTC_SP7_LIGHT_CHECK=1: each answer taken also made here on a copy (the serial manager at that point): [sp7light] differ must be 0.
//   SOTC_SP7_LIGHT_AB=1 (dev): the passes alternate on / off, each arm's first walk timed ([sp7ab] lines).
#pragma once

#include "host_kit.h"

#include <cstdint>

namespace light_layout
{
    struct Pending
    {
        uint32_t s3, frame0, sp;
        uint64_t ra, entrySp;
    };
    bool calcLightPrefix(const host_kit::Thread &t, Pending &p);
    void calcLightRest(const host_kit::Thread &t, const Pending &p, int job);
    bool walk83WouldHit(const uint8_t *block, uint32_t at); // (the colour cache would answer: no job)
}

namespace sp7light
{
    constexpr uint32_t kCalcLightLayoutObj = 0x010F4D48u;
    // this pass's walk 1 the SP7 way (the switch, the A/B arm, the lights)? Opens the pass (the helper's copies).
    bool begin(uint8_t *rdram, PS2Runtime *rt);
    // pass A: a job for the block (the ambient leaf called here) -> its number, or -1 (made in pass B)
    int submit(const host_kit::Thread &t, uint32_t blockAt, uint32_t sp);
    // pass B (light_layout's colMan): the helper's answer for job into the block (v0 / f0 / sp / ra as colmanHere leaves them) or false
    void lastHere(); // (a job left to be made here: the last manager before a callback or the walk's end)
    bool take(const host_kit::Thread &t, int job, uint32_t blockAt, uint32_t sp, uint32_t ra);
    // a manager made here (its scratch now the work area's: no taken answer left to settle)
    void wrote(const host_kit::Thread &t, uint32_t blockAt, uint32_t sp);
    // SOTC_SP7_LIGHT_CHECK: this pass checked? / a second half's light display colour rows were its own block's?
    bool checking();
    void suffixCheck(bool ownRows);
    // pass B: a callback ran (serially, in walk order: the scratch it leaves is the serial one's; no manager to check it against)
    void ranCallback();
    // pass B, before a callback and at the walk's end: when the last manager was a taken answer (its scratch never written:
    // a later manager the cache answered, say), that manager made again here, registers and the stack below it kept
    void settle(const host_kit::Thread &t);
    // the end of walk 1 (the pass closed; the A/B timing)
    void end(uint64_t walkTicks, bool sp7);
    // the A/B arm wants the serial walk timed this pass (begin said false because of it)
    bool abOff();
    // SOTC_SP7_LIGHT_DIFF=<n> (dev): this pass walk 1 runs twice from one start (serial, then the SP7 way) and the end states compared
    bool diffPass();
    bool diffSave(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt);  // the start kept
    void diffMid(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt);   // the serial end kept, the start put back
    void diffEnd(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, bool sp7); // the SP7 end against the serial end
}
