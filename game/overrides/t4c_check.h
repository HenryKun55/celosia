// Round T4c: every check-only line of rounds T4 / T4b / T4c in one place (docs/decomp_t4c.md section 4). Still PS2 by
// design: each check reads the guest word a host read replaced (the guest words are still written for their PS2
// readers) and compares. Same thread as the readers, no allocation, no host thread. SOTC_T4_CHECK=1 (t4::checkOn):
// clip / key; SOTC_T4B_CHECK=1 (t4b::checkOn): the records and the lists' nodes. Header-only (the unity batches).
#pragma once

#include <cstdint>
#include <cstdio>
#include <cstring>

#include "t3_ps2view.h" // t3view::layoutClass: GetLayoutClass's table without a guest call
#include "t4_objects.h"
#include "t4b_objects.h"
#include "runtime/ps2_memory.h"

namespace t4c_check
{
    inline uint32_t u32(const uint8_t *rdram, uint32_t a)
    {
        uint32_t v;
        std::memcpy(&v, rdram + (a & PS2_RAM_MASK & ~3u), 4);
        return v;
    }
    // A layout object's record against its class's words: the class (GetLayoutClass's table), +0x140, +0x144 and the
    // flag bytes +0x1B6..+0x1B8 (the walk, at an object's start and after its last guest call).
    __attribute__((noinline)) inline void object(const uint8_t *rdram, uint32_t object, const t4b::Obj &o)
    {
        t4b::Stats &st = t4b::stats();
        uint32_t lc = 0u;
        if (t3view::layoutClass(rdram, object, lc))
        {
            ++st.chkClass;
            if (lc != o.lc && ++st.chkClassBad <= 20u)
                std::fprintf(stderr, "[t4bchk] object %08x class guest %08x host %08x\n", object, lc, o.lc);
        }
        else
            ++st.chkUnclassed;
        const uint32_t rec = u32(rdram, o.lc + 0x140u), geo = u32(rdram, o.lc + 0x144u);
        const uint32_t w1 = u32(rdram, o.lc + 0x1B4u), w2 = u32(rdram, o.lc + 0x1B8u); // (+0x1B6 / +0x1B7: bytes 2, 3; +0x1B8: byte 0)
        st.chkRec += 1u;
        st.chkGeo += 1u;
        st.chkFlags += 1u;
        if (rec != o.rec && ++st.chkRecBad <= 20u)
            std::fprintf(stderr, "[t4bchk] object %08x class %08x +0x140 guest %08x host %08x\n", object, o.lc, rec, o.rec);
        if (geo != o.geo && ++st.chkGeoBad <= 20u)
            std::fprintf(stderr, "[t4bchk] object %08x class %08x +0x144 guest %08x host %08x\n", object, o.lc, geo, o.geo);
        const uint8_t b = static_cast<uint8_t>(w1 >> 16), c = static_cast<uint8_t>(w1 >> 24), a = static_cast<uint8_t>(w2);
        if ((b != o.billboard || c != o.camLinked || a != o.access) && ++st.chkFlagsBad <= 20u)
            std::fprintf(stderr, "[t4bchk] object %08x class %08x flags guest %u %u %u host %u %u %u\n", object, o.lc, b, c, a, o.billboard, o.camLinked, o.access);
    }
    // A sort list node as the copy loop, the light pass and the draw loop take it: a layout record `o` (its +0 is the
    // record's object, that object's class +0x140 the node), or a geodisp of this walk (o nullptr: its +0 is `object`,
    // the object's GetLayoutClass 0 and its GetGeoDispClass the node).
    __attribute__((noinline)) inline void node(const uint8_t *rdram, uint32_t node, const t4b::Obj *o, uint32_t object)
    {
        t4b::Stats &st = t4b::stats();
        ++st.chkNode;
        const uint32_t back = u32(rdram, node), obj = o ? o->object : object;
        uint32_t lc = 0u;
        const bool classed = t3view::layoutClass(rdram, back, lc);
        st.chkUnclassed += classed ? 0u : 1u;
        bool bad = back != obj || (classed && lc != (o ? o->lc : 0u));
        if (o)
            bad = bad || u32(rdram, o->lc + 0x140u) != node || u32(rdram, o->lc + 0x144u) != o->geo;
        else
            bad = bad || rdram[(back + 8u) & PS2_RAM_MASK] != 0x24u || back + 0x20u != node;
        if (bad && ++st.chkNodeBad <= 20u)
            std::fprintf(stderr, "[t4bchk] node %08x +0 %08x (host %08x) class %08x (host %08x)%s\n", node, back, obj, lc, o ? o->lc : 0u, o ? "" : " geodisp");
    }
    // T4: the native clip's result against the record's +0x20 / +0x30 (the decision; the level bit for bit; the key bit
    // for bit when drawn), and list 1's host key against the node's +4.
    __attribute__((noinline)) inline void clip(const uint8_t *rdram, uint32_t rec, const t4::ClipResult &r)
    {
        ++t4::stats().chkClip;
        float k, l;
        const uint32_t kw = u32(rdram, rec + 0x20u), lw = u32(rdram, rec + 0x30u);
        std::memcpy(&k, &kw, 4);
        std::memcpy(&l, &lw, 4);
        const bool drawH = t3::flt(0.0f, r.key) && t3::fle(0.0f, r.level), drawG = t3::flt(0.0f, k) && t3::fle(0.0f, l);
        const bool bad = drawH != drawG || std::memcmp(&r.level, &l, 4) != 0 || (drawG && std::memcmp(&r.key, &k, 4) != 0);
        if (bad && ++t4::stats().chkClipBad <= 20u)
            std::fprintf(stderr, "[t4chk] clip differs: record %08x key host %g guest %g level host %g guest %g\n", rec, r.key, k, r.level, l);
    }
    __attribute__((noinline)) inline void key(const uint8_t *rdram, uint32_t node, float host)
    {
        ++t4::stats().chkKey;
        const uint32_t w = u32(rdram, node + 4u);
        if (std::memcmp(&w, &host, 4) != 0 && ++t4::stats().chkKeyBad <= 20u)
            std::fprintf(stderr, "[t4chk] key differs: node %08x host %g guest %08x\n", node, host, w);
    }
}
