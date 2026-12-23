// Round NB42 (docs/decomp_nb42.md): the motion resources' accessors (round 41's bodies, decomp_motion.cpp) as host C++: the
// fall-backs of dc1_motion.cpp's entries (dc1mot off, its links not agreeing, motion off, a plain motion without its resource)
// and the holder of manager_sub_010BC4F0's slot.
//
// A motion is reached by a handle (chara_links.cpp's lists: the low 18 bits back to the owning table, bits 18-29 the index).
// The table's type (+8) says what it is: a plain motion (the element's +0xc is its resource, whose +0x20 is the header: +0 the
// version, +0x18 the option nodes' count, +0x28 their physical ids, one byte each) or a blend (getBlendLastMotion: the last of
// its 12-byte handle chain, +0x50). The two types and the empty table are boot-ELF data the module is linked to at run time:
// read from the code at each site (relocated lui / addiu or lw pairs), as the original does. A plain motion without its
// resource calls iosJumpRecoverPoint (the original's error path) in the function's frame, then goes on as with one.
//
// GetMotionNodeBasePos / GetMotionNodeBaseQuaternion: a node's position / rotation up its parent chain (the skeleton's +8
// nodes, 0x40 each: +0x10 the offset, +0x38 the parent), the original's VU0 operations in its order (host_kit's clamped
// operations); the VU0 registers they write go back to the thread as the original leaves them.
// Proof: tools/nb42_motion_check.py (the old bodies against these).
#include "host_kit.h"
#include "motion_core.h"
#include "optnode_exact.h"

namespace motion_access
{
    using namespace host_kit;

    constexpr uint32_t kMot = 0x010B0000u; // GAMECORE's motion code (the sites below are offsets from it)
    constexpr uint32_t kSubGeometry = kMot + 0x13650u;

    inline void ret(const Thread &t) { t.c->pc = t.get32(31); }
    inline uint32_t linked(const Block &g, uint32_t hi, uint32_t lo)
    {
        return (g.word(hi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(g.word(lo) & 0xFFFFu)));
    }
    // the table a handle at h belongs to, 0 for none or the empty one (whose pointer is at empty)
    inline uint32_t table(const Block &g, uint32_t h, uint32_t empty)
    {
        const uint32_t off = g.word(h) & 0x3FFFFu;
        const uint32_t t = off ? g.word(h - off) : 0u;
        return t != 0u && t != g.word(empty) ? t : 0u;
    }
    inline uint32_t resolve(const Block &g, uint32_t h, uint32_t empty)
    {
        const uint32_t v = g.word(h), t = table(g, h, empty);
        if (t == 0u)
            return 0u;
        return g.word(t + 0x10u) + ((v >> 18) & 0xFFFu) * g.word(g.word(t + 8u) + 0xCu);
    }

    // getBlendLastMotion (0x10b28e0): a blend's last motion. From the blend's object, the handles 12 bytes apart (+0xc, +0x18,
    // ...) up to the last that resolves; that one's object + 0x50.
    uint32_t blendLast(const Block &g, uint32_t h)
    {
        uint32_t a3 = resolve(g, h, linked(g, kMot + 0x2908u, kMot + 0x290Cu));
        const uint32_t empty2 = linked(g, kMot + 0x2940u, kMot + 0x2948u);
        while (resolve(g, a3 + 0xCu, empty2) != 0u)
            a3 += 0xCu;
        return resolve(g, a3, linked(g, kMot + 0x29ECu, kMot + 0x29F0u)) + 0x50u;
    }
    void getBlendLastMotion(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        t.set(2, blendLast(Block{block}, t.get32(4)));
        ret(t);
    }

    // The plain motion a handle leads to, through blends: its element, or 0 when the chain ends in neither type (the callers
    // return -1 then). missing: a plain motion without its resource.
    struct Sites
    {
        uint32_t emptyA[2], plain[2], emptyB[2], emptyC[2], blend[2];
    };
    uint32_t plainMotion(const Block &g, uint32_t h, const Sites &s, bool &missing)
    {
        missing = false;
        for (;;)
        {
            if (g.word(table(g, h, linked(g, s.emptyA[0], s.emptyA[1])) + 8u) == linked(g, s.plain[0], s.plain[1]))
            {
                const uint32_t e = resolve(g, h, linked(g, s.emptyB[0], s.emptyB[1]));
                missing = g.word(e + 0xCu) == 0u;
                return e;
            }
            if (g.word(table(g, h, linked(g, s.emptyC[0], s.emptyC[1])) + 8u) != linked(g, s.blend[0], s.blend[1]))
                return 0u;
            h = blendLast(g, h);
        }
    }

    // iosJumpRecoverPoint (the jal at site, its message from the lui at site - 8 / the addiu in its delay slot, a1 the record's
    // first word) in the function's frame (sp - frame)
    void recoverPoint(const Thread &t, const Block &g, uint32_t e, uint32_t site, uint32_t frame)
    {
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
        t.set(4, linked(g, site - 8u, site + 4u));
        t.set(5, g.word(e));
        t.call(t.jal(site), site + 8u, sp0 - frame);
        t.set(29, sp0);
        t.set(31, ra0);
    }

    // GetMotionOptionNodePhysicalId (0x10b3810): the option node whose physical id is a1 (the whole register compared with each
    // byte), -1 if none.
    constexpr Sites kPhysicalId{{kMot + 0x3850u, kMot + 0x3854u}, {kMot + 0x381Cu, kMot + 0x3868u}, {kMot + 0x3898u, kMot + 0x389Cu},
                                {kMot + 0x3960u, kMot + 0x3964u}, {kMot + 0x3974u, kMot + 0x397Cu}};
    void getMotionOptionNodePhysicalId(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint64_t id = t.get(5);
        bool missing;
        const uint32_t e = plainMotion(g, t.get32(4), kPhysicalId, missing);
        if (missing)
            recoverPoint(t, g, e, kMot + 0x38E8u, 0x20u);
        int32_t v0 = -1;
        if (e != 0u)
        {
            const uint32_t header = g.word(g.word(e + 0xCu) + 0x20u);
            const int32_t n = static_cast<int32_t>(g.word(header + 0x18u));
            const uint32_t ids = g.word(header + 0x28u);
            for (int32_t i = 0; i < n; ++i)
                if (g.byte(ids + static_cast<uint32_t>(i)) == id)
                {
                    v0 = i;
                    break;
                }
        }
        t.set(2, static_cast<uint32_t>(v0));
        ret(t);
    }

    // GetMotionVersion (0x10b39b0): the header's first halfword (signed), -1 if none.
    constexpr Sites kVersion{{kMot + 0x39E8u, kMot + 0x39ECu}, {kMot + 0x39BCu, kMot + 0x3A00u}, {kMot + 0x3A30u, kMot + 0x3A34u},
                             {kMot + 0x3AB0u, kMot + 0x3AB4u}, {kMot + 0x3AC4u, kMot + 0x3ACCu}};
    void getMotionVersion(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        bool missing;
        const uint32_t e = plainMotion(g, t.get32(4), kVersion, missing);
        if (missing)
            recoverPoint(t, g, e, kMot + 0x3A78u, 0x10u);
        t.set(2, e != 0u ? static_cast<uint32_t>(g.shalf(g.word(g.word(e + 0xCu) + 0x20u))) : 0xFFFFFFFFu);
        ret(t);
    }

    // the accessors as values (each with its own sites; missing as plainMotion's)
    int32_t motionVersion(const Block &g, uint32_t h, bool &missing)
    {
        const uint32_t e = plainMotion(g, h, kVersion, missing);
        return e != 0u ? g.shalf(g.word(g.word(e + 0xCu) + 0x20u)) : -1;
    }
    int32_t physicalId(const Block &g, uint32_t h, uint64_t id, bool &missing)
    {
        const uint32_t e = plainMotion(g, h, kPhysicalId, missing);
        if (e == 0u || missing)
            return -1;
        const uint32_t header = g.word(g.word(e + 0xCu) + 0x20u);
        const int32_t n = static_cast<int32_t>(g.word(header + 0x18u));
        const uint32_t ids = g.word(header + 0x28u);
        for (int32_t i = 0; i < n; ++i)
            if (g.byte(ids + static_cast<uint32_t>(i)) == id)
                return i;
        return -1;
    }

    // GetMotionNbOptionNodes (0x10b36c8): the header's +0x18, -1 if none.
    constexpr Sites kNbOptionNodes{{kMot + 0x3700u, kMot + 0x3704u}, {kMot + 0x36D4u, kMot + 0x3718u}, {kMot + 0x3748u, kMot + 0x374Cu},
                                   {kMot + 0x37C8u, kMot + 0x37CCu}, {kMot + 0x37DCu, kMot + 0x37E4u}};
    int32_t nbOptionNodes(const Block &g, uint32_t h, bool &missing)
    {
        const uint32_t e = plainMotion(g, h, kNbOptionNodes, missing);
        return e != 0u && !missing ? static_cast<int32_t>(g.word(g.word(g.word(e + 0xCu) + 0x20u) + 0x18u)) : -1;
    }
    void getMotionNbOptionNodes(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        bool missing;
        const uint32_t e = plainMotion(g, t.get32(4), kNbOptionNodes, missing);
        if (missing)
            recoverPoint(t, g, e, kMot + 0x3790u, 0x10u);
        t.set(2, e != 0u ? g.word(g.word(g.word(e + 0xCu) + 0x20u) + 0x18u) : 0xFFFFFFFFu);
        ret(t);
    }

    // GetOptionNodePhysicalNodeId (0x10c6710): a0's count (+0) above 0 and the motion a1's version 5 or more:
    // GetMotionOptionNodePhysicalId(a1, a2); else a2 when it is below GetMotionNbOptionNodes(a1) (the whole registers
    // compared), -1 if not. Motion off, or a motion without its resource on the way: the exact body (optnode_exact.h) from the
    // function's start (optionNodeId only reads).
    bool optionNodeId(const Block &g, uint32_t list, uint32_t motion, uint64_t index, int64_t &v0)
    {
        bool missing = false;
        if (static_cast<int32_t>(g.word(list)) > 0)
        {
            const int32_t version = motionVersion(g, motion, missing);
            if (missing)
                return false;
            if (version >= 5)
            {
                v0 = physicalId(g, motion, index, missing);
                return !missing;
            }
        }
        const int32_t n = nbOptionNodes(g, motion, missing);
        if (missing)
            return false;
        v0 = static_cast<int64_t>(index) < n ? static_cast<int64_t>(index) : -1;
        return true;
    }
    void getOptionNodePhysicalNodeId(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        int64_t v0 = -1;
        if (!sotc_decomp::motionOn() || !optionNodeId(Block{block}, t.get32(4), t.get32(5), t.get(6), v0))
            return optnode_exact::physicalNodeId(block, c, rt);
        t.set64(2, static_cast<uint64_t>(v0));
        ret(t);
    }

    // AddCharacterClassOptionNodeSubGeometries (0x10c6798): for each of the character a2's 0x80-byte slots (+0x30c, count
    // +0x3fc) that is not empty (+0x44 != -2), AddCharacterClassOptionNodeSubGeometry(a0, a1, a2, slot + 4, a3) (guest, the
    // frame sp - 0x40). v0: the loop's last compare (0), untouched with no slots.
    void addSubGeometries(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31);
        const uint32_t a0 = t.get32(4), a1 = t.get32(5), chara = t.get32(6);
        const uint64_t a3 = t.get(7);
        int32_t n = static_cast<int32_t>(g.word(chara + 0x3FCu));
        if (n > 0)
        {
            uint32_t slot = g.word(chara + 0x30Cu);
            for (int32_t i = 0; i < n; ++i, slot += 0x80u)
            {
                if (g.word(slot + 0x44u) == 0xFFFFFFFEu)
                    continue;
                t.set(4, a0);
                t.set(5, a1);
                t.set(6, chara);
                t.set(7, slot + 4u);
                t.set64(8, a3);
                t.call(kSubGeometry, kMot + 0x16800u, sp0 - 0x40u);
                n = static_cast<int32_t>(g.word(chara + 0x3FCu));
            }
            t.set64(2, 0u);
        }
        t.set(29, sp0);
        t.set(31, ra0);
        ret(t);
    }

    // manager_sub_010BC4F0 (ExecCharaGeometry's option nodes): its native loop (motion_core.h, round NB24), the slot's holder
    void optionNodes(uint8_t *block, R5900Context *c, PS2Runtime *rt) { motion_core::optionNodes(block, c, rt); }

    // GetMotionNodeBasePos (0x10b6e80): a0 = the constant qword at 0x1e0fd0
    // (relocated), then for node a3 up to the root: a0 rotated by node's
    // quaternion (a2 + 16 node: its matrix rows, then vmulax .. vmaddw with
    // vf0), plus the node's offset (xyz).
    void getMotionNodeBasePos(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t out = t.get32(4), skel = t.get32(5), quats = t.get32(6);
        const uint32_t base = t.linked(kMot + 0x6E80u, kMot + 0x6E88u);
        const __m128i first = _mm_castps_si128(g.q(base));
        g.q(out, _mm_castsi128_ps(first));
        t.setQ(3, _mm_castsi128_ps(first));
        const __m128 v0 = t.vf(0);
        __m128 v5 = t.vf(5), v6 = t.vf(6), v8 = t.vf(8), v10 = t.vf(10), v11 = t.vf(11),
               v12 = t.vf(12), v13 = t.vf(13), v14 = t.vf(14), v15 = t.vf(15), v16 = t.vf(16),
               v17 = t.vf(17), acc = t.c->vu0_acc;
        bool any = false;
        uint32_t node = t.get32(7);
        if (t.get(7) != ~0ull)
        {
            any = true;
            do
            {
                v8 = g.q(out);
                v11 = g.q(quats + (node << 4));
                { __m128 res = ps2VuAddK<1, 1>(v0, _mm_shuffle_ps(v0, v0, _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v12 = _mm_blendv_ps(v12, res, _mm_castsi128_ps(mask)); }
                { __m128 res = _mm_shuffle_ps(v0, v0, _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); v14 = _mm_blendv_ps(v14, res, _mm_castsi128_ps(mask)); }
                { __m128 res = _mm_shuffle_ps(v0, v0, _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); v15 = _mm_blendv_ps(v15, res, _mm_castsi128_ps(mask)); }
                { __m128 res = _mm_shuffle_ps(v0, v0, _MM_SHUFFLE(0,3,2,1)); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); v16 = _mm_blendv_ps(v16, res, _mm_castsi128_ps(mask)); }
                { __m128 fs_yzx = _mm_shuffle_ps(v11, v11, _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(v12, v12, _MM_SHUFFLE(3,1,0,2)); __m128 res = ps2VuMulK<0, 1>(fs_yzx, ft_zxy); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
                { __m128 mul_res = ps2VuMulK<1, 1>(v0, v0); __m128 res = ps2VuAddK<1, 1>(acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v11 = _mm_blendv_ps(v11, res, _mm_castsi128_ps(mask)); }
                { __m128 mul_res = ps2VuMulK<1, 1>(v11, v12); __m128 res = ps2VuAddK<1, 1>(acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v10 = _mm_blendv_ps(v10, res, _mm_castsi128_ps(mask)); }
                { __m128 res = ps2VuMulK<1, 1>(v11, v10); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v13 = _mm_blendv_ps(v13, res, _mm_castsi128_ps(mask)); }
                { __m128 fs_yzx = _mm_shuffle_ps(v11, v11, _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(v10, v10, _MM_SHUFFLE(3,1,0,2)); __m128 res = ps2VuMulK<1, 1>(fs_yzx, ft_zxy); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
                { __m128 mul_res = ps2VuMulK<1, 0>(v10, _mm_shuffle_ps(v11, v11, _MM_SHUFFLE(3,3,3,3))); __m128 res = ps2VuAddK<1, 1>(acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v15 = _mm_blendv_ps(v15, res, _mm_castsi128_ps(mask)); }
                { __m128 mul_res = ps2VuMulK<1, 0>(v10, _mm_shuffle_ps(v11, v11, _MM_SHUFFLE(3,3,3,3))); __m128 res = ps2VuSubK<1, 1>(acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v16 = _mm_blendv_ps(v16, res, _mm_castsi128_ps(mask)); }
                { __m128 fs_yzx = _mm_shuffle_ps(v13, v13, _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(v12, v12, _MM_SHUFFLE(3,1,0,2)); __m128 res = ps2VuMulK<1, 1>(fs_yzx, ft_zxy); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
                { __m128 mul_res = ps2VuMulK<1, 1>(v13, v12); __m128 res = ps2VuAddK<1, 1>(acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v17 = _mm_blendv_ps(v17, res, _mm_castsi128_ps(mask)); }
                { __m128 fs_yzx = _mm_shuffle_ps(v15, v15, _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(v12, v12, _MM_SHUFFLE(3,1,0,2)); __m128 res = ps2VuMulK<1, 1>(fs_yzx, ft_zxy); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
                { __m128 mul_res = ps2VuMulK<1, 1>(v0, v0); __m128 res = ps2VuAddK<1, 1>(acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v15 = _mm_blendv_ps(v15, res, _mm_castsi128_ps(mask)); }
                { __m128 res = ps2VuSubK<1, 1>(v12, v17); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v14 = _mm_blendv_ps(v14, res, _mm_castsi128_ps(mask)); }
                { __m128i mask = _mm_set_epi32(0, -1, -1, 0); v17 = _mm_blendv_ps(v17, v14, _mm_castsi128_ps(mask)); }
                { __m128i mask = _mm_set_epi32(0, 0, -1, 0); v14 = _mm_blendv_ps(v14, v16, _mm_castsi128_ps(mask)); }
                { __m128i mask = _mm_set_epi32(0, 0, -1, 0); v16 = _mm_blendv_ps(v16, v15, _mm_castsi128_ps(mask)); }
                { __m128i mask = _mm_set_epi32(0, 0, -1, 0); v15 = _mm_blendv_ps(v15, v17, _mm_castsi128_ps(mask)); }
                { __m128i mask = _mm_set_epi32(0, -1, 0, 0); v14 = _mm_blendv_ps(v14, v15, _mm_castsi128_ps(mask)); }
                { __m128i mask = _mm_set_epi32(0, -1, 0, 0); v15 = _mm_blendv_ps(v15, v16, _mm_castsi128_ps(mask)); }
                { __m128i mask = _mm_set_epi32(0, -1, 0, 0); v16 = _mm_blendv_ps(v16, v17, _mm_castsi128_ps(mask)); }
                { __m128 res = ps2VuMulK<1, 0>(v14, _mm_shuffle_ps(v8, v8, _MM_SHUFFLE(0,0,0,0))); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                { __m128 mul_res = ps2VuMulK<1, 0>(v15, _mm_shuffle_ps(v8, v8, _MM_SHUFFLE(1,1,1,1))); __m128 res = ps2VuAddK<1, 1>(acc, mul_res); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                { __m128 mul_res = ps2VuMulK<1, 0>(v16, _mm_shuffle_ps(v8, v8, _MM_SHUFFLE(2,2,2,2))); __m128 res = ps2VuAddK<1, 1>(acc, mul_res); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
                { __m128 mul_res = ps2VuMulK<1, 0>(v0, _mm_shuffle_ps(v8, v8, _MM_SHUFFLE(3,3,3,3))); __m128 res = ps2VuAddK<1, 1>(acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); v10 = _mm_blendv_ps(v10, res, _mm_castsi128_ps(mask)); }
                g.q(out, v10);
                const uint32_t n = g.word(skel + 8u) + (node << 6);
                v5 = g.q(out);
                v6 = g.q(n + 0x10u);
                { __m128 res = vadd(v5, v6); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v5 = _mm_blendv_ps(v5, res, _mm_castsi128_ps(mask)); }
                g.q(out, v5);
                node = g.word(n + 0x38u);
            } while (node != 0xFFFFFFFFu);
        }
        // v0: the base's address when the chain is empty (the branch's delay slot is the store).
        t.set(2, static_cast<int32_t>(any ? node << 4 : base));
        if (any)
        {
            t.set(3, static_cast<int32_t>(g.word(skel + 8u)));
            t.vf(5) = v5;
            t.vf(6) = v6;
            t.vf(8) = v8;
            t.vf(10) = v10;
            t.vf(11) = v11;
            t.vf(12) = v12;
            t.vf(13) = v13;
            t.vf(14) = v14;
            t.vf(15) = v15;
            t.vf(16) = v16;
            t.vf(17) = v17;
            t.c->vu0_acc = acc;
        }
        ret(t);
    }

    // GetMotionNodeBaseQuaternion (0x10b6f60): a0 = vf0, then for node a3
    // up to the root: a0 = node's quaternion (a2 + 16 node) x a0.
    void getMotionNodeBaseQuaternion(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t out = t.get32(4), skel = t.get32(5), quats = t.get32(6);
        g.q(out, t.vf(0));
        __m128 v11 = t.vf(11), v12 = t.vf(12), v13 = t.vf(13), v14 = t.vf(14), v15 = t.vf(15),
               v16 = t.vf(16), acc = t.c->vu0_acc;
        bool any = false;
        uint32_t node = t.get32(7);
        if (t.get(7) != ~0ull)
        {
            any = true;
            do
            {
                v11 = g.q(quats + (node << 4));
                v12 = g.q(out);
                { __m128 res = vmul(v11, v12); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); v13 = _mm_blendv_ps(v13, res, _mm_castsi128_ps(mask)); }
                { __m128 res = ps2VuAddK<1, 1>(v13, _mm_shuffle_ps(v13, v13, _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); v13 = _mm_blendv_ps(v13, res, _mm_castsi128_ps(mask)); }
                { __m128 res = ps2VuAddK<1, 1>(v13, _mm_shuffle_ps(v13, v13, _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); v13 = _mm_blendv_ps(v13, res, _mm_castsi128_ps(mask)); }
                { __m128 res = ps2VuSubK<1, 1>(v13, _mm_shuffle_ps(v13, v13, _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(-1, 0, 0, 0); v13 = _mm_blendv_ps(v13, res, _mm_castsi128_ps(mask)); }
                { __m128 res = vmul(v12, _mm_shuffle_ps(v11, v11, _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v14 = _mm_blendv_ps(v14, res, _mm_castsi128_ps(mask)); }
                { __m128 res = vmul(v11, _mm_shuffle_ps(v12, v12, _MM_SHUFFLE(3,3,3,3))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v15 = _mm_blendv_ps(v15, res, _mm_castsi128_ps(mask)); }
                { __m128 fs_yzx = _mm_shuffle_ps(v12, v12, _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(v11, v11, _MM_SHUFFLE(3,1,0,2)); __m128 res = vmul(fs_yzx, ft_zxy); acc = _mm_blendv_ps(acc, res, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))); }
                { __m128 fs_yzx = _mm_shuffle_ps(v11, v11, _MM_SHUFFLE(3,0,2,1)); __m128 ft_zxy = _mm_shuffle_ps(v12, v12, _MM_SHUFFLE(3,1,0,2)); __m128 mul_res = vmul(fs_yzx, ft_zxy); __m128 res = ps2VuSubK<1, 1>(acc, mul_res); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v16 = _mm_blendv_ps(v16, res, _mm_castsi128_ps(mask)); }
                { __m128 res = ps2VuAddK<1, 1>(v14, v15); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v13 = _mm_blendv_ps(v13, res, _mm_castsi128_ps(mask)); }
                { __m128 res = ps2VuAddK<1, 1>(v13, v16); __m128i mask = _mm_set_epi32(0, -1, -1, -1); v13 = _mm_blendv_ps(v13, res, _mm_castsi128_ps(mask)); }
                g.q(out, v13);
                g.q(out, v13);
                node = g.word(g.word(skel + 8u) + (node << 6) + 0x38u);
            } while (node != 0xFFFFFFFFu);
        }
        t.set(2, static_cast<int32_t>(node << 4));
        if (any)
        {
            t.set(3, static_cast<int32_t>(g.word(skel + 8u)));
            t.vf(11) = v11;
            t.vf(12) = v12;
            t.vf(13) = v13;
            t.vf(14) = v14;
            t.vf(15) = v15;
            t.vf(16) = v16;
            t.c->vu0_acc = acc;
        }
        ret(t);
    }
} // namespace motion_access
