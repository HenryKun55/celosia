// Round T1 (SOTC_T1, docs/decomp_t1.md): the native engine core's switch and its parts.
//
//   1. The release function table frozen (t1_core.cpp, t1_fold.h): once GAMECORE runs and every typed adapter's slot test
//      (A<n>_HOLDS / _HOLDSX) and code test (A5_JAL) that t1_holds_list.cpp lists holds, g_t1Frozen is set and those tests
//      answer `true` from one flag: no function-table load, no d1 alias lookup, no guest-code read. Every slot write
//      (replaceFunction, ps2DirectRecheck / ps2DirectSuspend) to a listed address clears the flag before the slot changes;
//      the next frame verifies the whole list again and refreezes only if all of it holds.
//   2. No per-frame heap compaction (decomp_gctick.cpp; round T1b: its own switch SOTC_T1GC, OFF by default, because a
//      T1 ride saw one allocation return 0; with it off the pass runs every frame exactly as on main): the heap's garbage pass runs only when it is forced (0x1e131c),
//      while the disc is read (an area / stream load) and for 30 frames after, or within 30 frames of an allocation that
//      failed; any other frame it stops at its first block (the original's own clock stop).
//
// SOTC_T1=0 turns part 1 off; SOTC_T1GC=1 turns part 2 on (independent) (read with std::getenv: works in a release build too). SOTC_T1_CHECK=1: the frozen
// answers verified against the table / guest code every 30 frames (`[t1] check` lines: 0 bad expected); SOTC_T1_LOG=<n>:
// the `[t1]` summary every n frames (default 600).
#pragma once

#include <cstdint>

#include "ps2_runtime.h"

extern bool g_t1Frozen;

namespace t1
{
    struct HoldPair
    {
        uint32_t addr;
        PS2Runtime::RecompiledFunction fn;
        uint32_t kind; // 0 exact, 6 a6Is, 12 a12Is
    };
    struct JalPair
    {
        uint32_t site, target;
    };
    extern const HoldPair kHoldPairs[];
    extern const uint32_t kHoldPairCount;
    extern const JalPair kJalPairs[];
    extern const uint32_t kJalPairCount;
    extern const uint32_t kHoldSites, kJalSites;

    bool on();                                              // SOTC_T1 (default kDefaultOn)
    void frame(uint64_t frame, uint8_t *rdram);             // endFrame (sotc_native.cpp), the game thread
    bool gcSkip(uint8_t *rdram);                            // decomp_gctick.cpp: this frame's pass stops at its first block
    extern uint32_t g_allocFails;                           // decomp_heap120.cpp: allocations that returned 0

    // Round T1b, part 1's first slice (SOTC_T1LOOP, docs/decomp_t1.md section 6): the guest threads after GAMECORE on
    // carriers that are coroutines on the game thread (EeScheduler g_ps2xT1Co: a stack switch, no host threads, no baton).
    // On: the carrier switches B1-B10 (b1sound b2load b3threads b4fast b6sync b7irq b8sched b9loop b10switch) default to on
    // (an explicit SOTC_B<n>...=0 still wins) and the carriers are coroutines. installLoop runs before the B installs.
    void installLoop();
    bool loopOn();
}
