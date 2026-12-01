// Round T4b: the layout objects' handles and flag bytes as a host object record (docs/decomp_t4b.md). Native: no PS2
// header, no guest RAM, no R5900 context. Header-only (no new translation unit: the runner's unity batches stay main's).
//
// One record per layout object, written by the code that writes the guest words (the writers, not a copy made by the
// readers):
//  - created where the layout class is set up: the geometry handle (class +0x144) by manager_sub_010EF930, the sort
//    record handle (class +0x140) and the three flag bytes' first values (+0x1B6 billboard, +0x1B7 camera-linked, +0x1B8
//    the access switch) by manager_sub_010EFD08 (decomp_liftd6_00.cpp);
//  - the access switch by SetLayoutObjAccessSwitch / SetLayoutObjAccessSwitchThisObjOnly (decomp_liftd7_03.cpp,
//    decomp_liftd6_00.cpp), the two orientation flags by updateObjectGeo (decomp_hot46i.cpp);
//  - freed at FlushLayoutObj / FlushLayoutObjImmediate (decomp_liftd6_00.cpp);
//  - dropped when the guest heap's garbage pass moves a block one of its handles lies in (copyViaSpr notes the move;
//    the readers' begin handles it).
// The readers (the display walk, the light pass, the draw loop) take object / layout class / record / geometry / flags
// from it by the object (the walk) or by the record (the light pass and the draw loop, whose list holds records).
// Guest handles are opaque keys and values here: never dereferenced, no arithmetic.
#pragma once

#include <algorithm>
#include <cstdint>
#include <cstdio>
#include <cstdlib>

namespace t4b
{
    // SOTC_T4B (default on; SOTC_T4B=0: the writers keep no record, and the display walk and the light pass run in the
    // recompiled code for the whole call: round T4c, no per-read branch in the native bodies).
    inline bool on()
    {
        static const int v = []() { const char *e = std::getenv("SOTC_T4B"); return (e && e[0] == '0') ? 0 : 1; }();
        return v != 0;
    }
    // SOTC_T4B_CHECK=1: every field a reader takes from the record compared with the guest word it replaces (the guest
    // words are still written: their PS2 readers).
    inline bool checkOn()
    {
        static const int v = []() { const char *e = std::getenv("SOTC_T4B_CHECK"); return (e && e[0] == '1') ? 1 : 0; }();
        return v != 0;
    }
    inline bool logOn()
    {
        static const int v = []() { const char *e = std::getenv("SOTC_T4B_LOG"); return (e && e[0] == '1') ? 1 : 0; }();
        return v != 0;
    }

    enum : uint8_t
    {
        kEmpty = 0,
        kLive = 1,
        kGone = 2, // a tombstone (the probe goes on past it)
    };
    enum : uint8_t
    {
        kHaveRec = 1,   // the record handle (class +0x140) and the class
        kHaveGeo = 2,   // the geometry handle (class +0x144)
        kHaveBill = 4,  // the billboard byte (+0x1B6) seen stored
        kSaneRec = 8,   // the class / record handles in the range the walk's bounds test wants (decided by the writer)
        kSaneGeo = 16,  // the geometry handle likewise
        kHaveCam = 32,  // the camera-linked byte (+0x1B7) seen stored
        kHaveAcc = 64,  // the access switch byte (+0x1B8) seen stored
        kHaveAll = kHaveRec | kHaveGeo | kHaveBill | kHaveCam | kHaveAcc,
    };

    // A layout object's record. 24 bytes, no alignment beyond 4 (no by-value vector types).
    struct Obj
    {
        uint32_t object = 0u; // the key
        uint32_t lc = 0u;     // its layout class
        uint32_t rec = 0u;    // class +0x140: the sort record (the light pass / draw loop's node)
        uint32_t geo = 0u;    // class +0x144: the geometry
        uint8_t state = kEmpty;
        uint8_t have = 0u;
        uint8_t billboard = 0u; // class +0x1B6
        uint8_t camLinked = 0u; // class +0x1B7
        uint8_t access = 0u;    // class +0x1B8 (drawn / collides)
        uint8_t pad[3] = {0u, 0u, 0u};
        bool usable() const { return state == kLive && (have & kHaveAll) == kHaveAll && (have & (kSaneRec | kSaneGeo)) == (kSaneRec | kSaneGeo); }
    };

    struct Move
    {
        uint32_t src, len;
    };

    struct Stats
    {
        uint64_t walks = 0, creates = 0, releases = 0, resets = 0, dropAlls = 0, full = 0, recFull = 0, moved = 0, movesSeen = 0, rebuilds = 0;
        uint64_t classDiff = 0; // the two writers gave one object two classes (the record unusable)
        uint64_t staleRec = 0;  // a record handle given to a new object while an old record still held it (the old one dropped)
        uint64_t laneWrites = 0;
        uint64_t hostWalk = 0, geoWalk = 0, hostLight = 0, geoLight = 0, hostDraw = 0, geoDraw = 0, hostParent = 0, geoNodes = 0;
        // Round T4c: the whole-call fallbacks (the recompiled code runs): the walk at its entry (a kill switch, a writer's
        // slot or hook missing, the records off), the walk from an object (a layout object with no usable record: the
        // recompiled walk from that object), the draw loop from a node (a node neither a record nor a geodisp of this
        // walk), the light pass at its entry (not called from a native walk that registered every node). `lost`: a record
        // gone in a guest call in the middle of an object / a pass (its values as taken before the call are used);
        // `lostNode` / `lostParent`: a light pass node / light parent with no record (the node's light work skipped).
        uint64_t fbWalk = 0, fbObject = 0, fbDraw = 0, fbLight = 0, lost = 0, lostNode = 0, lostParent = 0;
        uint64_t chkClass = 0, chkClassBad = 0, chkRec = 0, chkRecBad = 0, chkGeo = 0, chkGeoBad = 0, chkFlags = 0, chkFlagsBad = 0;
        uint64_t chkNode = 0, chkNodeBad = 0, chkUnclassed = 0;
    };
    inline Stats &stats()
    {
        static Stats s;
        return s;
    }

    // Open addressing by the object handle, plus an index by the record handle. Preallocated (no allocation in a
    // frame); deletions leave tombstones (a record never moves while a walk holds it); rebuilt at a walk's begin when
    // tombstones pile up.
    class Table
    {
      public:
        static constexpr uint32_t kSize = 8192u; // power of two; a scene has ~600-1500 layout objects in the walk
        static constexpr uint32_t kProbe = 64u;
        static constexpr uint32_t kMoves = 4096u;

        // ---- the writers' side ----
        Obj *upsert(uint32_t object)
        {
            if (m_poisoned)
                return nullptr;
            Obj *grave = nullptr;
            for (uint32_t i = hash(object), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                Obj &e = m_e[i];
                if (e.state == kLive && e.object == object)
                    return &e;
                if (e.state == kGone && !grave)
                    grave = &e;
                if (e.state == kEmpty)
                {
                    Obj *at = grave ? grave : &e;
                    if (at == grave)
                        --m_gone;
                    *at = Obj{};
                    at->object = object;
                    at->state = kLive;
                    ++m_live;
                    ++stats().creates;
                    return at;
                }
            }
            if (grave)
            {
                --m_gone;
                *grave = Obj{};
                grave->object = object;
                grave->state = kLive;
                ++m_live;
                ++stats().creates;
                return grave;
            }
            ++stats().full;
            return nullptr;
        }
        // The class and the record handle (manager_sub_010EFD08's +0x140 store). `sane`: the writer's bounds test.
        void setRec(uint32_t object, uint32_t lc, uint32_t rec, bool sane)
        {
            Obj *o = upsert(object);
            if (!o)
                return;
            if ((o->have & kHaveGeo) && o->lc != lc)
            {
                ++stats().classDiff;
                drop(*o);
                return;
            }
            unindexRec(*o);
            o->lc = lc;
            o->rec = rec;
            o->have = static_cast<uint8_t>((o->have | kHaveRec) & ~kSaneRec);
            if (sane)
            {
                o->have |= kSaneRec;
                indexRec(*o);
            }
        }
        // The geometry handle (manager_sub_010EF930's +0x144 stores).
        void setGeo(uint32_t object, uint32_t lc, uint32_t geo, bool sane)
        {
            Obj *o = upsert(object);
            if (!o)
                return;
            if ((o->have & kHaveRec) && o->lc != lc)
            {
                ++stats().classDiff;
                drop(*o);
                return;
            }
            o->lc = lc;
            o->geo = geo;
            o->have = static_cast<uint8_t>((o->have | kHaveGeo) & ~kSaneGeo);
            if (sane)
                o->have |= kSaneGeo;
        }
        // One flag byte's store: 0 billboard (+0x1B6), 1 camera-linked (+0x1B7), 2 access switch (+0x1B8). `create`
        // (the class's set-up): the record made when it has none; the setters only update one that exists (no record:
        // the readers read the guest byte for that object).
        void setFlag(uint32_t object, int which, uint8_t v, bool create)
        {
            Obj *o = create ? upsert(object) : find(object);
            if (!o)
                return;
            if (which == 0)
            {
                o->billboard = v;
                o->have |= kHaveBill;
            }
            else if (which == 1)
            {
                o->camLinked = v;
                o->have |= kHaveCam;
            }
            else
            {
                o->access = v;
                o->have |= kHaveAcc;
            }
        }
        // The class's set-up begins (manager_sub_010EFD08's entry; it calls manager_sub_010EF930): a record the object
        // already has (an object set up again at the same address) waits for this set-up's stores before it is used.
        void reset(uint32_t object)
        {
            if (Obj *o = find(object))
            {
                unindexRec(*o);
                o->have = 0u;
                ++stats().resets;
            }
        }
        // A setter entered mid-way (a thread switch inside it resumed in the recompiled code, whose store is not seen):
        // every record dropped (their readers take the guest words from then on).
        void dropAll()
        {
            for (Obj &e : m_e)
                if (e.state == kLive)
                    drop(e);
            ++stats().dropAlls;
        }
        void release(uint32_t object)
        {
            if (Obj *o = find(object))
            {
                drop(*o);
                ++stats().releases;
            }
        }
        // A writer on a worker lane (a host thread beside the game thread): the records are not used again.
        void poison()
        {
            if (!m_poisoned)
                std::fprintf(stderr, "[t4b] a record writer ran on a worker lane: records off for the rest of the run\n");
            m_poisoned = true;
            ++stats().laneWrites;
        }
        bool poisoned() const { return m_poisoned; }

        // ---- the readers' side ----
        Obj *find(uint32_t object)
        {
            for (uint32_t i = hash(object), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                Obj &e = m_e[i];
                if (e.state == kEmpty)
                    return nullptr;
                if (e.state == kLive && e.object == object)
                    return &e;
            }
            return nullptr;
        }
        // The usable record of an object (nullptr: the reader takes the guest words).
        const Obj *byObject(uint32_t object)
        {
            if (m_poisoned)
                return nullptr;
            const Obj *o = find(object);
            return o && o->usable() ? o : nullptr;
        }
        const Obj *byRec(uint32_t rec)
        {
            if (m_poisoned)
                return nullptr;
            for (uint32_t i = hash(rec), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                const int32_t s = m_rec[i];
                if (s == kRecEmpty)
                    return nullptr;
                if (s >= 0)
                {
                    const Obj &e = m_e[s];
                    if (e.state == kLive && e.rec == rec && (e.have & kSaneRec))
                        return e.usable() ? &e : nullptr;
                }
            }
            return nullptr;
        }
        // Still the record of `object` (a callback may have released it or reused its slot).
        static bool still(const Obj *o, uint32_t object) { return o && o->state == kLive && o->object == object && o->usable(); }

        // The guest heap's garbage pass moved [src, src + len) (copyViaSpr, the game thread): kept, and handled at the
        // next readers' begin (or here when the buffer is full): a record with a handle in a moved block is dropped (its
        // readers take the guest words from then on).
        void noteMove(uint32_t src, uint32_t len)
        {
            if (m_pending == kMoves)
                flushMoves();
            m_pend[m_pending++] = Move{src, len};
        }
        void flushMoves()
        {
            const uint32_t n = m_pending;
            if (n == 0u)
                return;
            m_pending = 0u;
            stats().movesSeen += n;
            if (m_live == 0u)
                return;
            std::sort(m_pend, m_pend + n, [](const Move &a, const Move &b) { return a.src < b.src; });
            uint32_t lo = m_pend[0].src, hi = 0u;
            for (uint32_t i = 0; i < n; ++i)
                hi = std::max(hi, m_pend[i].src + m_pend[i].len);
            auto hit = [&](uint32_t h)
            {
                if (h < lo || h >= hi)
                    return false;
                // The moves with src <= h, nearest first (a pass's blocks do not overlap; a few looked at).
                const Move *it = std::upper_bound(m_pend, m_pend + n, h, [](uint32_t a, const Move &m) { return a < m.src; });
                for (int k = 0; k < 8 && it != m_pend; ++k)
                {
                    --it;
                    if (h - it->src < it->len)
                        return true;
                }
                return false;
            };
            for (Obj &e : m_e)
                if (e.state == kLive && (hit(e.object) || hit(e.lc) || hit(e.rec) || hit(e.geo)))
                {
                    drop(e);
                    ++stats().moved;
                }
        }
        // At a walk's begin (no record held): rebuilt when tombstones fill a quarter of either array.
        void maintain()
        {
            if (m_gone < kSize / 4u && m_recGone < kSize / 4u)
                return;
            ++stats().rebuilds;
            uint32_t n = 0;
            for (const Obj &e : m_e)
                if (e.state == kLive)
                    m_scratch[n++] = e;
            for (Obj &e : m_e)
                e = Obj{};
            for (int32_t &r : m_rec)
                r = kRecEmpty;
            m_live = m_gone = m_recGone = 0u;
            for (uint32_t k = 0; k < n; ++k)
            {
                const Obj &s = m_scratch[k];
                for (uint32_t i = hash(s.object), p = 0; p < kSize; ++p, i = (i + 1u) & (kSize - 1u))
                    if (m_e[i].state == kEmpty)
                    {
                        m_e[i] = s;
                        ++m_live;
                        if (s.have & kSaneRec)
                            indexRec(m_e[i]);
                        break;
                    }
            }
        }
        uint32_t live() const { return m_live; }

        Table()
        {
            for (int32_t &r : m_rec)
                r = kRecEmpty;
        }

      private:
        static constexpr int32_t kRecEmpty = -1, kRecGone = -2;
        static uint32_t hash(uint32_t h) { return ((h >> 4) * 0x9E3779B1u) >> 19 & (kSize - 1u); }
        void drop(Obj &e)
        {
            unindexRec(e);
            e.state = kGone;
            e.have = 0u;
            --m_live;
            ++m_gone;
        }
        void indexRec(Obj &e)
        {
            const int32_t slot = static_cast<int32_t>(&e - m_e);
            int32_t *grave = nullptr;
            for (uint32_t i = hash(e.rec), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                int32_t &s = m_rec[i];
                if (s == slot)
                    return;
                if (s >= 0 && s != slot && m_e[s].rec == e.rec && m_e[s].state == kLive)
                {
                    // Another live record holds this record handle: its block was freed and given to this object
                    // (a live block has one owner), so that record is stale: dropped.
                    Obj &old = m_e[s];
                    s = kRecGone;
                    ++m_recGone;
                    old.have = 0u; // (unindexed above; drop() then skips the index)
                    old.state = kGone;
                    --m_live;
                    ++m_gone;
                    ++stats().staleRec;
                    if (!grave)
                        grave = &s;
                    continue;
                }
                if (s == kRecGone && !grave)
                    grave = &s;
                if (s == kRecEmpty)
                {
                    if (grave)
                    {
                        *grave = slot;
                        --m_recGone;
                    }
                    else
                        s = slot;
                    return;
                }
            }
            if (grave)
            {
                *grave = slot;
                --m_recGone;
                return;
            }
            ++stats().recFull;
            e.have = static_cast<uint8_t>(e.have & ~kSaneRec); // (not reachable by its record: unusable)
        }
        void unindexRec(Obj &e)
        {
            if (!(e.have & kSaneRec))
                return;
            const int32_t slot = static_cast<int32_t>(&e - m_e);
            for (uint32_t i = hash(e.rec), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                int32_t &s = m_rec[i];
                if (s == kRecEmpty)
                    return;
                if (s == slot)
                {
                    s = kRecGone;
                    ++m_recGone;
                    return;
                }
            }
        }
        Obj m_e[kSize];
        int32_t m_rec[kSize];
        Obj m_scratch[kSize];
        Move m_pend[kMoves];
        uint32_t m_pending = 0u;
        uint32_t m_live = 0u, m_gone = 0u, m_recGone = 0u;
        bool m_poisoned = false;
    };
    inline Table &table()
    {
        static Table *const t = new Table();
        return *t;
    }
    // Round T4c: the display walk's nodes that are not layout records: a geodisp's class (the node, its object + 0x20 in
    // the game's GetGeoDispClass) and its object, registered where the native walk (its geodisp branch, round 95's late
    // add) puts them in the sort lists. Valid from a native walk's begin to its end, and only while that walk runs
    // natively (a resume into the recompiled walk turns it off): the light pass and the draw loop take every node from a
    // record or from here, else the recompiled code. Handles are opaque keys.
    class Nodes
    {
      public:
        static constexpr uint32_t kSize = 8192u; // power of two; the sort lists hold at most 4096 nodes
        static constexpr uint32_t kProbe = 64u;
        void begin()
        {
            if (++m_stamp == 0u)
            {
                for (E &e : m_e)
                    e.stamp = 0u;
                m_stamp = 1u;
            }
            m_known = true;
        }
        void end() { m_known = false; }
        bool known() const { return m_known; }
        void add(uint32_t node, uint32_t object)
        {
            for (uint32_t i = hash(node), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                E &e = m_e[i];
                if (e.stamp != m_stamp || e.node == node)
                {
                    e.node = node;
                    e.object = object;
                    e.stamp = m_stamp;
                    ++stats().geoNodes;
                    return;
                }
            }
            m_known = false; // (full: the light pass / draw loop of this walk take the recompiled code)
            ++stats().full;
        }
        // The geodisp node's object (false: not a geodisp node of this walk).
        bool find(uint32_t node, uint32_t &object) const
        {
            for (uint32_t i = hash(node), n = 0; n < kProbe; ++n, i = (i + 1u) & (kSize - 1u))
            {
                const E &e = m_e[i];
                if (e.stamp != m_stamp)
                    return false;
                if (e.node == node)
                {
                    object = e.object;
                    return true;
                }
            }
            return false;
        }

      private:
        struct E
        {
            uint32_t node = 0u, object = 0u, stamp = 0u;
        };
        static uint32_t hash(uint32_t h) { return ((h >> 4) * 0x9E3779B1u) >> 19 & (kSize - 1u); }
        E m_e[kSize];
        uint32_t m_stamp = 0u;
        bool m_known = false;
    };
    inline Nodes &nodes()
    {
        static Nodes *const n = new Nodes();
        return *n;
    }
    inline void announce(bool use)
    {
        static bool done = false;
        if (done)
            return;
        done = true;
        std::fprintf(stderr, "[t4b] on %d use %d check %d (host object records: handles and flag bytes from their writers)\n", on() ? 1 : 0, use ? 1 : 0,
                     checkOn() ? 1 : 0);
    }
    // Every 600 walks with SOTC_T4B_CHECK=1 or SOTC_T4B_LOG=1; the `[t4c]` fallback line also whenever its counts changed
    // since the last one (every build: a fallback is the recompiled code running).
    inline void report()
    {
        Stats &s = stats();
        if (s.walks % 600u != 0u)
            return;
        static uint64_t lastFb = 0;
        const uint64_t fb = s.fbWalk + s.fbObject + s.fbDraw + s.fbLight + s.lost + s.lostNode + s.lostParent;
        if (logOn() || checkOn() || fb != lastFb)
            std::fprintf(stderr, "[t4c] fallback walk %llu object %llu draw %llu light %llu | lost %llu node %llu parent %llu\n", (unsigned long long)s.fbWalk,
                         (unsigned long long)s.fbObject, (unsigned long long)s.fbDraw, (unsigned long long)s.fbLight, (unsigned long long)s.lost,
                         (unsigned long long)s.lostNode, (unsigned long long)s.lostParent);
        lastFb = fb;
        if (!logOn() && !checkOn())
            return;
        std::fprintf(stderr,
                     "[t4b] walks %llu live %u creates %llu releases %llu resets %llu dropall %llu full %llu recfull %llu classdiff %llu stalerec %llu moved %llu moves %llu rebuilds %llu lane %llu"
                     " | walk host %llu geodisp %llu light host %llu geodisp %llu draw host %llu geodisp %llu parent %llu nodes %llu"
                     " | chk class %llu bad %llu rec %llu bad %llu geo %llu bad %llu flags %llu bad %llu node %llu bad %llu unclassed %llu\n",
                     (unsigned long long)s.walks, table().live(), (unsigned long long)s.creates, (unsigned long long)s.releases,
                     (unsigned long long)s.resets, (unsigned long long)s.dropAlls,
                     (unsigned long long)s.full, (unsigned long long)s.recFull, (unsigned long long)s.classDiff, (unsigned long long)s.staleRec, (unsigned long long)s.moved,
                     (unsigned long long)s.movesSeen, (unsigned long long)s.rebuilds, (unsigned long long)s.laneWrites,
                     (unsigned long long)s.hostWalk, (unsigned long long)s.geoWalk, (unsigned long long)s.hostLight,
                     (unsigned long long)s.geoLight, (unsigned long long)s.hostDraw, (unsigned long long)s.geoDraw, (unsigned long long)s.hostParent,
                     (unsigned long long)s.geoNodes,
                     (unsigned long long)s.chkClass, (unsigned long long)s.chkClassBad, (unsigned long long)s.chkRec, (unsigned long long)s.chkRecBad,
                     (unsigned long long)s.chkGeo, (unsigned long long)s.chkGeoBad, (unsigned long long)s.chkFlags, (unsigned long long)s.chkFlagsBad,
                     (unsigned long long)s.chkNode, (unsigned long long)s.chkNodeBad, (unsigned long long)s.chkUnclassed);
    }
}
