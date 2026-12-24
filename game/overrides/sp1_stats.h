#pragma once
// Round SP1 (docs/sp1.md): the script system's counters, a measuring build only. 0 in every package: nothing is compiled.
// Set to 1 for the census build (the kit's stats build): cumulative counts printed on the SOTC_CO1_LOG line ("| sp1 ...").
#ifndef SOTC_SP1_STATS
#define SOTC_SP1_STATS 0
#endif

#include <cstdint>

#if SOTC_SP1_STATS
namespace sp1_stats
{
    enum Counter : int
    {
        kPassObjects,  // objects the pass visited
        kPassWake,     // state 1: isysWakeupSubThread
        kPassStart,    // state 0: isysStartSubThread
        kPassDone,     // state 2: isysLetterObjDiscardLetterAll
        kPassRan,      // v0 set (the sub-thread ended or started and ran out)
        kWakeEnded,    // a wake of an ended sub-thread (v0 = 1 at once)
        kWakeResume,   // a wake that copied a sleeping sub-thread's frames back
        kWakeFresh,    // a wake that started its body (a new host coroutine)
        kCopyIn,       // bytes copied back at wakes
        kCopyOut,      // bytes copied out at sleeps
        kSleeps,       // isysSleepSubThread
        kFeCase0,      // frameEnd by case (0x40, 0xB0, 0xD0, 0x128, 0x150, 0x1E0, default)
        kFeCase1,
        kFeCase2,
        kFeCase3,
        kFeCase4,
        kFeCase5,
        kFeCase6,
        kRunMIdle,     // scrRunM: a frame end with more to come (the body does not run this frame)
        kRunMLast,     // scrRunM: its last frame end (the body goes on after it)
        kScrRun,       // scrRun
        kClipSleeps,   // the view clip loops' sleeps
        kWakeUs,       // host microseconds inside isysWakeupSubThread (all of it)
        kMachUs,       // ... of which the switch's own work (wake to switch in, sleep to switch out, back to return)
        kShadowChecks, // round SP1's shadow: wakes whose flat-table entry was checked against the map's (both kept)
        kShadowDiffs,  // ... that differed (found / pc / sp / host sp / bytes / the count asleep)
        kWaitFast,     // WaitSema taken by the fast path
        kWaitFull,     // ... by the stub
        kCount
    };
    inline uint64_t g[kCount];
    inline void add(Counter c, uint64_t n = 1) { g[c] += n; }
    uint64_t nowUs(); // decomp_subthread.cpp
}
#define SP1_COUNT(c) ::sp1_stats::add(::sp1_stats::c)
#define SP1_ADD(c, n) ::sp1_stats::add(::sp1_stats::c, (n))
#else
#define SP1_COUNT(c) ((void)0)
#define SP1_ADD(c, n) ((void)0)
#endif
