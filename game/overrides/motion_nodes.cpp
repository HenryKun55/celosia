// Round NB43 (docs/decomp_nb43.md): the motion resources' accessors and a node's rest pose as host C++. It replaces
// dc1_motion.cpp (round DC1's typed accessors, round D1 / D2's NEON bodies of the base functions and their dispatchers).
//
// The functions (GAMECORE addresses, the slots keep their names):
//   getBlendLastMotion 0x10B28E0           blendLast      a blend's last motion (its handle chain, +0x50)
//   GetMotionVersion 0x10B39B0             motionVersion  the header's version (s16), -1 if none
//   GetMotionNbOptionNodes 0x10B36C8       nbOptionNodes  the header's option-node count, -1 if none
//   GetMotionOptionNodePhysicalId 0x10B3810 physicalId    the option node with that physical id, -1 if none
//   GetOptionNodePhysicalNodeId 0x10C6710  optionNodeId   version >= 5: physicalId, else the index if below the count
//   GetMotionNodeBasePos 0x10B6E80         basePos        a node's rest position up its parent chain
//   GetMotionNodeBaseQuaternion 0x10B6F60  baseQuat       a node's rest rotation up its parent chain
//   AddCharacterClassOptionNodeSubGeometries 0x10C6798 subGeometries  each live anime slot's sub geometry (a guest call)
// and the direct calls of the converted callers: baseCall (leg_aim_ik.cpp) and optionNodesCall (the charageo files).
//
// The relocated words (the empty table, the plain / blend table types, the base qword) are read once a game frame per lane
// from every code site that loads them and must agree; if they do not (or SOTC_DC1MOT=0, or the motion switch is off), the
// older natives of motion_access.cpp run. The entries' base math is the NEON form (one op, the result clamp; no operand
// clamps): what d1native ran. baseCall keeps the VU0 form with the operand clamps (host_kit's quatRows / quatMul), as before.
// Only pc (and v0 for the integer accessors) is left in the registers. SOTC_D1NATIVE no longer switches these (one body).
// Proof: tools/nb43_nodes_check.py (dc1_motion.cpp at nb42 against this file).
#include "sotc_decomp.h"
#include "chara_types.h"
#include "host_kit.h"

#include <cstddef>
#include <cstring>

namespace motion_access // motion_access.cpp: the older natives (the fall-backs)
{
    void getBlendLastMotion(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void getMotionOptionNodePhysicalId(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void getMotionVersion(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void getMotionNodeBasePos(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void getMotionNodeBaseQuaternion(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void getMotionNbOptionNodes(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void getOptionNodePhysicalNodeId(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void addSubGeometries(uint8_t *block, R5900Context *c, PS2Runtime *rt);
    void optionNodes(uint8_t *block, R5900Context *c, PS2Runtime *rt);
}

namespace dc1mot
{
    using namespace host_kit;
    using Fn = void (*)(uint8_t *, R5900Context *, PS2Runtime *);

    // GAMECORE's motion code: the sites below are offsets from here.
    constexpr uint32_t kMot = 0x010B0000u;
    constexpr uint32_t kSubGeometry = kMot + 0x13650u, kSubGeometrySite = kMot + 0x167F8u, kOptionNodes = kMot + 0xC4F0u,
                       kOptionNodesSite = kMot + 0xFC60u;

    // ---- the motion tables -----------------------------------------------------------------------------------------
    // A handle is a word whose low 18 bits are the distance back to its table's pointer word and whose bits 18-29 are the
    // element's index. The table's type (+8) says what the elements are (plain motion / blend: GAMECORE data the module
    // is linked to) and their stride (+0xC).
    struct TableType
    {
        uint32_t w00, w04, w08, stride;
    };
    struct MotionTable
    {
        uint32_t w00, w04, type, w0C, elements;
    };
    struct MotionElement // a plain motion's; a blend's is a chain of 12-byte handles from +0xC, its last motion at +0x50
    {
        uint32_t w00, w04, w08, resource; // resource 0: not loaded (the original's iosJumpRecoverPoint)
    };
    struct MotionResource
    {
        uint32_t w00[8], header; // +0x20 -> chara::MotionHeader
    };
    static_assert(offsetof(MotionTable, type) == 8 && offsetof(MotionTable, elements) == 0x10 && offsetof(TableType, stride) == 0xC &&
                      offsetof(MotionElement, resource) == 0xC && offsetof(MotionResource, header) == 0x20,
                  "motion table layout");
    constexpr uint32_t kBlendLast = 0x50u;
    // One of the character's anime slots (class +0x30C, 0x80 each, class +0x3FC of them).
    struct AnimeSlot
    {
        uint32_t w00, sub[16], state, w48[14]; // sub: the sub geometry's argument (its address is passed); state -2: empty
    };
    static_assert(sizeof(AnimeSlot) == 0x80 && offsetof(AnimeSlot, state) == 0x44, "AnimeSlot");
    constexpr uint32_t kEmptySlot = 0xFFFFFFFEu;

    // ---- the relocated words, once a frame per lane ------------------------------------------------------------------
    struct Links
    {
        uint64_t frame = ~0ull;
        uint32_t empty = 0, plain = 0, blend = 0, base = 0;
        bool ok = false;
    };
    Links g_links[2];

    __attribute__((noinline)) void decodeLinks(const uint8_t *block, Links &k)
    {
        auto pairAt = [block](uint32_t hi, uint32_t lo) { return sotc_decomp::relocated(block, kMot + hi, kMot + lo); };
        // the empty table pointer's sites (blendLast x3, the three accessors' x3 each), the plain type's, the blend type's
        static constexpr uint16_t kEmpty[][2] = {{0x2908u, 0x290Cu}, {0x2940u, 0x2948u}, {0x29ECu, 0x29F0u}, {0x3850u, 0x3854u},
                                                 {0x3898u, 0x389Cu}, {0x3960u, 0x3964u}, {0x39E8u, 0x39ECu}, {0x3A30u, 0x3A34u},
                                                 {0x3AB0u, 0x3AB4u}, {0x3700u, 0x3704u}, {0x3748u, 0x374Cu}, {0x37C8u, 0x37CCu}};
        static constexpr uint16_t kPlain[][2] = {{0x381Cu, 0x3868u}, {0x39BCu, 0x3A00u}, {0x36D4u, 0x3718u}};
        static constexpr uint16_t kBlend[][2] = {{0x3974u, 0x397Cu}, {0x3AC4u, 0x3ACCu}, {0x37DCu, 0x37E4u}};
        bool ok = true;
        const uint32_t e = pairAt(kEmpty[0][0], kEmpty[0][1]);
        for (const auto &s : kEmpty)
            ok = ok && pairAt(s[0], s[1]) == e;
        const uint32_t p = pairAt(kPlain[0][0], kPlain[0][1]);
        for (const auto &s : kPlain)
            ok = ok && pairAt(s[0], s[1]) == p;
        const uint32_t b = pairAt(kBlend[0][0], kBlend[0][1]);
        for (const auto &s : kBlend)
            ok = ok && pairAt(s[0], s[1]) == b;
        ok = ok && sotc_decomp::jalTarget(block, kSubGeometrySite) == kSubGeometry; // the walk's callee
        k.empty = e;
        k.plain = p;
        k.blend = b;
        k.base = pairAt(0x6E80u, 0x6E88u);
        k.ok = ok;
    }
    inline const Links &links(const uint8_t *block, const PS2Runtime *rt)
    {
        Links &k = g_links[sotc_decomp::lane(rt)];
        if (__builtin_expect(k.frame != sotc_decomp::g_gameFrame, 0))
        {
            k.frame = sotc_decomp::g_gameFrame;
            decodeLinks(block, k);
        }
        return k;
    }
    inline bool on() { return sotc_decomp::switchOn(sotc_decomp::kDc1Mot); }
    // the links when these bodies run, else null (the older natives)
    inline const Links *ready(const uint8_t *block, const PS2Runtime *rt)
    {
        if (__builtin_expect(!on(), 0))
            return nullptr;
        const Links &k = links(block, rt);
        return __builtin_expect(k.ok && sotc_decomp::motionOn(), 1) ? &k : nullptr;
    }

    // ---- the accessors -----------------------------------------------------------------------------------------------
    // The table of the handle word at h (0: none, or the empty table).
    inline uint32_t tableOf(const Block &g, const Links &k, uint32_t h)
    {
        const uint32_t off = chara::handleOffset(g.word(h));
        const uint32_t t = off ? g.word(h - off) : 0u;
        return t != 0u && t != g.word(k.empty) ? t : 0u;
    }
    // The element the handle at h names (0: none).
    inline uint32_t elementOf(const Block &g, const Links &k, uint32_t h)
    {
        const uint32_t t = tableOf(g, k, h);
        if (t == 0u)
            return 0u;
        const MotionTable *tab = g.p<MotionTable>(t);
        return tab->elements + chara::handleIndex(g.word(h)) * g.p<TableType>(tab->type)->stride;
    }
    // getBlendLastMotion: the last handle of the blend's chain that names an element; that element's +0x50.
    uint32_t blendLast(const Block &g, const Links &k, uint32_t h)
    {
        uint32_t chain = elementOf(g, k, h);
        while (elementOf(g, k, chain + 0xCu) != 0u)
            chain += 0xCu;
        return elementOf(g, k, chain) + kBlendLast;
    }
    // The plain motion's element a handle leads to through blends (0: neither type); missing: its resource is not loaded
    // (the original longjmps there: the older native runs).
    uint32_t plainMotion(const Block &g, const Links &k, uint32_t h, bool &missing)
    {
        missing = false;
        for (;;)
        {
            const uint32_t type = g.p<MotionTable>(tableOf(g, k, h))->type; // (no table: word 8 of the block, as the original reads it)
            if (type == k.plain)
            {
                const uint32_t e = elementOf(g, k, h);
                missing = g.p<MotionElement>(e)->resource == 0u;
                return e;
            }
            if (type != k.blend)
                return 0u;
            h = blendLast(g, k, h);
        }
    }
    inline const chara::MotionHeader *headerOf(const Block &g, uint32_t element)
    {
        return g.p<chara::MotionHeader>(g.p<MotionResource>(g.p<MotionElement>(element)->resource)->header);
    }
    int32_t motionVersion(const Block &g, const Links &k, uint32_t h, bool &missing)
    {
        const uint32_t e = plainMotion(g, k, h, missing);
        return e != 0u ? headerOf(g, e)->version : -1;
    }
    int32_t nbOptionNodes(const Block &g, const Links &k, uint32_t h, bool &missing)
    {
        const uint32_t e = plainMotion(g, k, h, missing);
        return e != 0u && !missing ? headerOf(g, e)->optionNodes : -1;
    }
    // The option node whose physical id byte equals id (the whole register compared), -1 if none.
    int32_t physicalId(const Block &g, const Links &k, uint32_t h, uint64_t id, bool &missing)
    {
        const uint32_t e = plainMotion(g, k, h, missing);
        if (e == 0u || missing)
            return -1;
        const chara::MotionHeader *hd = headerOf(g, e);
        const int32_t n = hd->optionNodes;
        for (int32_t i = 0; i < n; ++i)
            if (g.byte(hd->optionIds + static_cast<uint32_t>(i)) == id)
                return i;
        return -1;
    }
    // GetOptionNodePhysicalNodeId(list, motion, index): false = a motion without its resource on the way.
    bool optionNodeId(const Block &g, const Links &k, uint32_t list, uint32_t motion, uint64_t index, int64_t &id)
    {
        bool missing = false;
        if (static_cast<int32_t>(g.word(list)) > 0)
        {
            const int32_t version = motionVersion(g, k, motion, missing);
            if (missing)
                return false;
            if (version >= 5)
            {
                id = physicalId(g, k, motion, index, missing);
                return !missing;
            }
        }
        const int32_t n = nbOptionNodes(g, k, motion, missing);
        if (missing)
            return false;
        id = static_cast<int64_t>(index) < n ? static_cast<int64_t>(index) : -1;
        return true;
    }

    // ---- a node's rest pose -------------------------------------------------------------------------------------------
    // The NEON form: each VU0 op one NEON op with the result clamp, no operand clamps (the entries).
    namespace nc
    {
        inline V add(V a, V b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
        inline V sub(V a, V b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
        inline V mul(V a, V b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
        // p turned by the unit quaternion q: the rows of R(q) as the game's VU0 block makes them, then
        // p.x row0 + p.y row1 + p.z row2 + p.w (0, 0, 0, 1).
        inline V turn(V q, V p)
        {
            const V z = unitW();
            const V one = add(z, bc<3>(z));
            V acc = mul(yzx(q), zxy(one));
            const V qq = sel<7>(q, add(acc, mul(z, z)));
            const V d2 = add(acc, mul(qq, one));
            const V sq = mul(qq, d2);
            acc = mul(yzx(qq), zxy(d2));
            V r15 = add(acc, mul(d2, bc<3>(qq)));
            V r16 = sub(acc, mul(d2, bc<3>(qq)));
            acc = mul(yzx(sq), zxy(one));
            V r17 = add(acc, mul(sq, one));
            acc = mul(yzx(r15), zxy(one));
            r15 = add(acc, mul(z, z));
            V r14 = sub(one, r17);
            const V zero = _mm_setzero_ps();
            r14 = sel<8>(r14, zero);
            r15 = sel<8>(r15, zero);
            r16 = sel<8>(r16, zero);
            r17 = sel<6>(r17, r14);
            r14 = sel<2>(r14, r16);
            r16 = sel<2>(r16, r15);
            r15 = sel<2>(r15, r17);
            r14 = sel<4>(r14, r15);
            r15 = sel<4>(r15, r16);
            r16 = sel<4>(r16, r17);
            acc = mul(r14, bc<0>(p));
            acc = add(acc, mul(r15, bc<1>(p)));
            acc = add(acc, mul(r16, bc<2>(p)));
            return add(acc, mul(z, bc<3>(p)));
        }
        // q x p (the w dot, then xyz = p q.w + q p.w + p.yzx q.zxy - q.yzx p.zxy)
        inline V quatMul(V q, V p)
        {
            V r = mul(q, p);
            r = sel<1>(r, add(r, bc<1>(r)));
            r = sel<1>(r, add(r, bc<2>(r)));
            r = sel<8>(r, sub(r, bc<0>(r)));
            const V a = mul(p, bc<3>(q)), b = mul(q, bc<3>(p));
            const V c = sub(mul(yzx(p), zxy(q)), mul(yzx(q), zxy(p)));
            r = sel<7>(r, add(a, b));
            return sel<7>(r, add(r, c));
        }
    }
    // The VU0 form with its operand clamps (baseCall).
    inline V turnClamped(V q, V p)
    {
        const Rows R = quatRows(q);
        return apply4<1, 1>(R.r0, R.r1, R.r2, unitW(), p);
    }

    // GetMotionNodeBasePos(out, skel, quats, node): out = the base qword, then for node up to the root: out turned by the
    // node's quaternion, plus the bone's offset (xyz). node all ones (64 bits): no chain.
    template <bool Clamped>
    void basePos(const Block &g, uint32_t start, uint32_t out, uint32_t skel, uint32_t quats, uint64_t node64)
    {
        V p = g.q(start);
        if (node64 != ~0ull)
        {
            const uint32_t bones = g.p<chara::Skeleton>(skel)->bones;
            uint32_t node = static_cast<uint32_t>(node64);
            do
            {
                const uint32_t bone = bones + (node << 6);
                const V q = g.q(quats + (node << 4)), off = g.q(bone + offsetof(chara::Bone, offset));
                const V t = Clamped ? turnClamped(q, p) : nc::turn(q, p);
                p = sel<7>(t, Clamped ? vadd(t, off) : nc::add(t, off));
                node = g.word(bone + offsetof(chara::Bone, parent));
            } while (node != 0xFFFFFFFFu);
        }
        g.q(out, p);
    }
    // GetMotionNodeBaseQuaternion(out, skel, quats, node): out = (0, 0, 0, 1), then out = quats[node] x out up the chain.
    template <bool Clamped>
    void baseQuat(const Block &g, uint32_t out, uint32_t skel, uint32_t quats, uint64_t node64)
    {
        V o = unitW();
        if (node64 != ~0ull)
        {
            const uint32_t bones = g.p<chara::Skeleton>(skel)->bones;
            uint32_t node = static_cast<uint32_t>(node64);
            do
            {
                const V q = g.q(quats + (node << 4));
                o = Clamped ? quatMul(q, o) : nc::quatMul(q, o);
                node = g.word(bones + (node << 6) + offsetof(chara::Bone, parent));
            } while (node != 0xFFFFFFFFu);
        }
        g.q(out, o);
    }

    // ---- the slots' entries ---------------------------------------------------------------------------------------------
    inline void retV0(const Thread &t, int64_t v0)
    {
        t.set64(2, static_cast<uint64_t>(v0));
        t.c->pc = t.get32(31);
    }
    // An integer accessor: f(g, k, t, v) false = the older native.
    template <class F>
    inline void intEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt, Fn old, F f)
    {
        const Links *k = ready(block, rt);
        const Thread t{block, c, rt};
        int64_t v = 0;
        if (!k || !f(Block{block}, *k, t, v))
            return old(block, c, rt);
        retV0(t, v);
    }
    void entryBlendLast(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        intEntry(block, c, rt, motion_access::getBlendLastMotion, [](const Block &g, const Links &k, const Thread &t, int64_t &v) {
            v = static_cast<int32_t>(blendLast(g, k, t.get32(4)));
            return true;
        });
    }
    void entryVersion(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        intEntry(block, c, rt, motion_access::getMotionVersion, [](const Block &g, const Links &k, const Thread &t, int64_t &v) {
            bool missing;
            v = motionVersion(g, k, t.get32(4), missing);
            return !missing;
        });
    }
    void entryNbOptionNodes(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        intEntry(block, c, rt, motion_access::getMotionNbOptionNodes, [](const Block &g, const Links &k, const Thread &t, int64_t &v) {
            bool missing;
            v = nbOptionNodes(g, k, t.get32(4), missing);
            return !missing;
        });
    }
    void entryPhysicalId(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        intEntry(block, c, rt, motion_access::getMotionOptionNodePhysicalId, [](const Block &g, const Links &k, const Thread &t, int64_t &v) {
            bool missing;
            v = physicalId(g, k, t.get32(4), t.get(5), missing);
            return !missing;
        });
    }
    void entryOptionNodeId(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        intEntry(block, c, rt, motion_access::getOptionNodePhysicalNodeId, [](const Block &g, const Links &k, const Thread &t, int64_t &v) {
            v = -1;
            return optionNodeId(g, k, t.get32(4), t.get32(5), t.get(6), v);
        });
    }
    void entryBasePos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Links *k = ready(block, rt);
        if (!k)
            return motion_access::getMotionNodeBasePos(block, c, rt);
        const Thread t{block, c, rt};
        basePos<false>(Block{block}, k->base, t.get32(4), t.get32(5), t.get32(6), t.get(7));
        c->pc = t.get32(31);
    }
    void entryBaseQuat(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        if (!ready(block, rt))
            return motion_access::getMotionNodeBaseQuaternion(block, c, rt);
        const Thread t{block, c, rt};
        baseQuat<false>(Block{block}, t.get32(4), t.get32(5), t.get32(6), t.get(7));
        c->pc = t.get32(31);
    }
    // AddCharacterClassOptionNodeSubGeometries(quat, pos, chara, index): for each live anime slot,
    // AddCharacterClassOptionNodeSubGeometry(quat, pos, chara, slot + 4, index) (a guest call from the original's frame,
    // sp - 0x40; the count read again after each).
    void entrySubGeometries(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        if (!ready(block, rt))
            return motion_access::addSubGeometries(block, c, rt);
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), quat = t.get32(4), pos = t.get32(5), chara = t.get32(6);
        const uint64_t index = t.get(7);
        int32_t n = static_cast<int32_t>(g.word(chara + chara::cls::kAnimeSlotCount));
        uint32_t slot = g.word(chara + chara::cls::kAnimeSlots);
        for (int32_t i = 0; i < n; ++i, slot += sizeof(AnimeSlot))
        {
            if (g.p<AnimeSlot>(slot)->state == kEmptySlot)
                continue;
            t.set(4, quat);
            t.set(5, pos);
            t.set(6, chara);
            t.set(7, slot + offsetof(AnimeSlot, sub));
            t.set64(8, index);
            t.call(kSubGeometry, kSubGeometrySite + 8u, sp0 - 0x40u);
            n = static_cast<int32_t>(g.word(chara + chara::cls::kAnimeSlotCount));
        }
        t.set(29, sp0);
        t.set(31, ra0);
        c->pc = ra0;
    }

    // ---- the converted callers' direct calls ----------------------------------------------------------------------------
    // ExecCharaGeometry's option nodes (its jal at 0x10BFC60, frame sp): the guest call (the slot: motion_core's loop).
    void optionNodesCall(uint8_t *block, R5900Context *c, PS2Runtime *rt, uint32_t chara, uint32_t sp)
    {
        const Thread t{block, c, rt};
        t.set(4, chara);
        t.call(kOptionNodes, kOptionNodesSite + 8u, sp);
    }
    // The aim IK's GetMotionNodeBasePos / GetMotionNodeBaseQuaternion(out, skel, quats, node) (true: done here).
    bool baseCall(uint8_t *block, R5900Context *, PS2Runtime *rt, bool pos, uint32_t out, uint32_t skel, uint32_t quats, uint64_t node, uint32_t,
                  uint32_t)
    {
        if (!on() || !sotc_decomp::motionOn())
            return false;
        const Links &k = links(block, rt);
        if (!k.ok)
            return false;
        const Block g{block};
        if (pos)
            basePos<true>(g, k.base, out, skel, quats, node);
        else
            baseQuat<true>(g, out, skel, quats, node);
        return true;
    }
} // namespace dc1mot

SOTC_DECOMP_FUNCTION(0x010B28E0u, getBlendLastMotion, dc1mot::entryBlendLast);
SOTC_DECOMP_FUNCTION(0x010B3810u, GetMotionOptionNodePhysicalId, dc1mot::entryPhysicalId);
SOTC_DECOMP_FUNCTION(0x010B39B0u, GetMotionVersion, dc1mot::entryVersion);
SOTC_DECOMP_FUNCTION(0x010B6E80u, GetMotionNodeBasePos, dc1mot::entryBasePos);
SOTC_DECOMP_FUNCTION(0x010B6F60u, GetMotionNodeBaseQuaternion, dc1mot::entryBaseQuat);
SOTC_DECOMP_FUNCTION(0x010B36C8u, GetMotionNbOptionNodes, dc1mot::entryNbOptionNodes);
SOTC_DECOMP_FUNCTION(0x010C6710u, GetOptionNodePhysicalNodeId, dc1mot::entryOptionNodeId);
SOTC_DECOMP_FUNCTION(0x010C6798u, AddCharacterClassOptionNodeSubGeometries, dc1mot::entrySubGeometries);
SOTC_DECOMP_FUNCTION(0x010BC4F0u, manager_sub_010BC4F0, motion_access::optionNodes); // the native loop (motion_core.h)
