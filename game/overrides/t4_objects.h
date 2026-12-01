// Round T4: the display walk's per-object state as host data (docs/decomp_t4.md). Native: no PS2 header, no guest RAM,
// no R5900 context. Header-only (no new translation unit: the runner's unity batches stay main's).
//
// The state the walk itself produces and consumes, whose writers are already native:
//  - the layout clip's result as the walk's cull test reads it (the record's +0x20 sort key and +0x30 level, written
//    by T3's native clip): t4::ClipResult, handed from the clip to the walk in host memory, same object, same walk;
//  - list 1's keys as added (t3::DrawList's m_key), read by the copy into list 2.
// Round T4c: T4's host shown table (bit 8 of the geometry's +0x260 as a host table, off by default since T4's p2 check)
// is deleted (docs/decomp_t4c.md section 5); SOTC_T4=0 runs the whole display walk in the recompiled code (no per-read
// branch in the native walk).
#pragma once

#include <cstdint>
#include <cstdio>
#include <cstdlib>

namespace t4
{
    // SOTC_T4 (default on; SOTC_T4=0 the kill switch: the display walk runs in the recompiled code for the whole call).
    inline bool on()
    {
        static const int v = []() { const char *e = std::getenv("SOTC_T4"); return (e && e[0] == '0') ? 0 : 1; }();
        return v != 0;
    }
    // SOTC_T4_CHECK=1: every host read compared with the guest word it replaces (the guest words still written).
    inline bool checkOn()
    {
        static const int v = []() { const char *e = std::getenv("SOTC_T4_CHECK"); return (e && e[0] == '1') ? 1 : 0; }();
        return v != 0;
    }

    // The clip's result as the walk's cull test reads it: drawn iff 0 < key and 0 <= level (the game's float order).
    struct ClipResult
    {
        bool valid = false; // false: the old clip ran (or the record may have been written since): read the record
        float key = 0.0f;   // the record's +0x20 (meaningful only when level >= 0)
        float level = -1.0f; // the record's +0x30
    };

    struct Stats
    {
        uint64_t walks = 0, hostClips = 0, guestClips = 0;
        uint64_t chkClip = 0, chkClipBad = 0, chkKey = 0, chkKeyBad = 0;
    };
    inline Stats &stats()
    {
        static Stats s;
        return s;
    }
    inline void announce()
    {
        static bool done = false;
        if (done)
            return;
        done = true;
        std::fprintf(stderr, "[t4] on %d check %d (host clip result, host list-1 keys)\n", on() ? 1 : 0, checkOn() ? 1 : 0);
    }
    // Every 600 walks with SOTC_T4_CHECK=1 or SOTC_T4_LOG=1.
    inline void report()
    {
        static const bool log = []() { const char *e = std::getenv("SOTC_T4_LOG"); return e && e[0] == '1'; }();
        Stats &s = stats();
        if ((!log && !checkOn()) || s.walks % 600u != 0u)
            return;
        std::fprintf(stderr, "[t4] walks %llu clip host %llu guest %llu | chk clip %llu bad %llu key %llu bad %llu\n", (unsigned long long)s.walks,
                     (unsigned long long)s.hostClips, (unsigned long long)s.guestClips, (unsigned long long)s.chkClip, (unsigned long long)s.chkClipBad,
                     (unsigned long long)s.chkKey, (unsigned long long)s.chkKeyBad);
    }
}
