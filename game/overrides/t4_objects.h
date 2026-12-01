// Round T4: the display walk's per-object state as host data (docs/decomp_t4.md). Native: no PS2 header, no guest
// RAM, no R5900 context. Header-only (no new translation unit: the runner's unity batches stay main's).
//
// First slice: the state the walk itself produces and consumes, whose writers are already native:
//  - the layout clip's result as the walk's cull test reads it (the record's +0x20 sort key and +0x30 level, written
//    by T3's native clip): t4::ClipResult, handed from the clip to the walk in host memory, same object, same walk;
//  - the "shown last walk" bit (bit 8 of the geometry's +0x260, written by the walk, read back by the walk on the next
//    walk to decide whether to tell the character class): t4::ObjTable, keyed by the (layout object, geometry)
//    handles, a generation stamp that follows the guest heap's moves.
// Guest handles (the object / geometry addresses) are opaque keys here: never dereferenced, no arithmetic.
#pragma once

#include <cstdint>
#include <cstdio>
#include <cstdlib>

namespace t4
{
    // SOTC_T4 (default on; SOTC_T4=0 the kill switch: the walk reads the guest record and the guest bit as on main).
    inline bool on()
    {
        static const int v = []() { const char *e = std::getenv("SOTC_T4"); return (e && e[0] == '0') ? 0 : 1; }();
        return v != 0;
    }
    // The host shown table: OFF by default (T4 p2's checks counted 1 / 4 / 2 differences on ride / lake / shrine, all
    // "host 1 guest 0": a PS2 writer clears bit 8 of the geometry's +0x260 behind the walk, the model display class init
    // manager_sub_01096C18 among them, docs/decomp_t4.md section 7); SOTC_T4SHOWN=1 opts in (the walk then reads the
    // table instead of bit 8).
    inline bool shownOn()
    {
        static const int v = []() { const char *e = std::getenv("SOTC_T4SHOWN"); return (e && e[0] == '1') ? 1 : 0; }();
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

    struct ObjState
    {
        uint32_t object = 0u, geo = 0u; // handles (keys)
        uint32_t stamp = 0u;            // 0: empty
        uint8_t shown = 0u;             // the walk's last decision (1: culled, as bit 8 of +0x260)
    };

    // Open addressing, preallocated (no allocation in a frame), cleared by a new generation.
    class ObjTable
    {
      public:
        static constexpr uint32_t kSize = 4096u; // power of two; the walk meets ~600-1500 layout objects a scene
        ObjState *find(uint32_t object, uint32_t geo)
        {
            for (uint32_t i = hash(object, geo), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                ObjState &e = m_e[i];
                if (e.stamp != m_stamp)
                    return nullptr;
                if (e.object == object && e.geo == geo)
                    return &e;
            }
            return nullptr;
        }
        // nullptr: the probe window is full (the caller keeps the guest bit as the truth for that object).
        ObjState *insert(uint32_t object, uint32_t geo, uint8_t shown)
        {
            for (uint32_t i = hash(object, geo), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                ObjState &e = m_e[i];
                if (e.stamp != m_stamp || (e.object == object && e.geo == geo))
                {
                    e.object = object;
                    e.geo = geo;
                    e.stamp = m_stamp;
                    e.shown = shown;
                    return &e;
                }
            }
            return nullptr;
        }
        // A new generation (the guest heap moved blocks: a handle may now name another object).
        void follow(uint32_t moves)
        {
            if (moves == m_moves)
                return;
            m_moves = moves;
            if (++m_stamp == 0u)
            {
                for (ObjState &e : m_e)
                    e.stamp = 0u;
                m_stamp = 1u;
            }
            ++clears;
        }
        uint64_t clears = 0;

      private:
        static constexpr uint32_t kProbe = 16u;
        static uint32_t hash(uint32_t object, uint32_t geo) { return ((object >> 4) * 0x9E3779B1u ^ (geo >> 4)) >> 20 & (kSize - 1u); }
        ObjState m_e[kSize];
        uint32_t m_stamp = 1u, m_moves = 0xFFFFFFFFu;
    };

    struct Stats
    {
        uint64_t walks = 0, hostClips = 0, guestClips = 0, shownHost = 0, shownGuest = 0, inserts = 0, full = 0;
        uint64_t chkClip = 0, chkClipBad = 0, chkShown = 0, chkShownBad = 0, chkKey = 0, chkKeyBad = 0, chkLink = 0, chkLinkBad = 0, chkDraw = 0, chkDrawBad = 0;
    };
    inline Stats &stats()
    {
        static Stats s;
        return s;
    }
    inline ObjTable &table()
    {
        static ObjTable *const t = new ObjTable();
        return *t;
    }
    inline void announce()
    {
        static bool done = false;
        if (done)
            return;
        done = true;
        std::fprintf(stderr, "[t4] on %d shown %d check %d (host clip result, host list-1 keys, host shown table)\n", on() ? 1 : 0, on() && shownOn() ? 1 : 0, checkOn() ? 1 : 0);
    }
    // Every 600 walks with SOTC_T4_CHECK=1 or SOTC_T4_LOG=1.
    inline void report()
    {
        static const bool log = []() { const char *e = std::getenv("SOTC_T4_LOG"); return e && e[0] == '1'; }();
        Stats &s = stats();
        if ((!log && !checkOn()) || s.walks % 600u != 0u)
            return;
        std::fprintf(stderr,
                     "[t4] walks %llu clip host %llu guest %llu shown host %llu guest %llu inserts %llu full %llu clears %llu | chk clip %llu bad %llu shown %llu bad %llu key %llu bad %llu link %llu bad %llu draw %llu bad %llu\n",
                     (unsigned long long)s.walks, (unsigned long long)s.hostClips, (unsigned long long)s.guestClips,
                     (unsigned long long)s.shownHost, (unsigned long long)s.shownGuest, (unsigned long long)s.inserts,
                     (unsigned long long)s.full, (unsigned long long)table().clears, (unsigned long long)s.chkClip,
                     (unsigned long long)s.chkClipBad, (unsigned long long)s.chkShown, (unsigned long long)s.chkShownBad,
                     (unsigned long long)s.chkKey, (unsigned long long)s.chkKeyBad, (unsigned long long)s.chkLink,
                     (unsigned long long)s.chkLinkBad, (unsigned long long)s.chkDraw, (unsigned long long)s.chkDrawBad);
    }
}
