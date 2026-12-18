// Round 46 (SOTC_HOTLIST46=0 puts both back to the recompiled code; each
// table entry alone with SOTC_DECOMP_SKIP=<name>): two collision functions
// from the colossus fight (the segment and sphere probes against the
// colossus's moving body, an array of objects).
//
// - ClipCollisionDirectCallBackObjAry (0x112e180): ClipCollisionDirectCallBack
//   (decomp_collision.cpp) over an array of objects instead of a group.
//   a0 the result record (+0 / +4 the surface id hit, +0x40 the hit point),
//   a1 / a2 the segment's start and end, a3 the array (u32 object pointers),
//   t0 its count, t1 an object filter (object, user), t2 a part filter
//   (part centre, direction matrix, inverse matrix, user), t3 a surface
//   filter (boundary, inverse matrix, user); the caller's stack words +0 an
//   id filter (id record, user) and +8 the filters' user word.
//   The segment's matrices (GetArbitraryDirectionInverseMatrix: sp + 0 the
//   direction matrix, sp + 0x40 the inverse, f0 the length; a negative
//   length: v0 0 at once). For each object the filter passes: its layout
//   class (GetLayoutClass); both enable bytes (+0x1b8, +0x1bb) set; the
//   collision DB (class +0x184 -> +0x20) whose bounding radius (+0x2c) x
//   the class's scale (+0x90), when not 0, is the object's boundary
//   cylinder around the segment (the class's position +0x134 into the
//   segment's space). Then each part (DB +8, 0x90 bytes, DB +4 of them)
//   with surfaces: its boundary cylinder (part +0x1c radius, +0x20 centre
//   through the part's matrix, class +0x15c + part x 0x40) and the part
//   filter; then the surfaces by the collision tree (the tree's node walk:
//   0112ACD0 for a tree with +0x10 set, 0112B890 for a DB of kind < 3, else
//   the root's two sides 0112C610 / 0112C498, nearer side first) or, with
//   no tree, one by one (each surface's boundary through
//   getLayoutClassCollisionIndepSurfBoundary, the cylinder, the surface and
//   id filters, ClipCollisionDB); then the skinned surfaces (part +0x50
//   count: the group's cylinder, the part filter, each skinned surface's
//   boundary made when its cache byte is clear (0x1124368 and
//   EntryModifiedManager), the capsule test, the filters, ClipCollisionDB).
//   A hit shortens the segment (its end) for the rest of the part, the
//   object and the array; v0 1 when anything was hit.
// - ClipCollisionFinderWithKeep4DSlopeLimitCB (0x111ef10): a moving
//   sphere's step against what a finder kept. a0 the result (+0 the point,
//   +0x10 the plane, +0x20 the surface id), a1 the start, a2 the end, a3 the
//   kept surfaces (+0 / +4 two counts, the smaller one used, +0xc the ids, 8
//   bytes each), t0 the kept planes (+0x20 count, +0x24 records of 0x14
//   bytes) or 0, t1 a filter (record, user), t2 a hit callback (record, the
//   kind, user) or 0, t3 the user word, f12 the radius. The result's point
//   starts as the end. First the planes (01118B88 the start moved with the
//   surface, 0111DDC0 the plane test: kinds 5 / 6 move the start to the hit
//   point), then the surfaces (01118B88, clipCollisionKeep 0111C078: 1 a hit,
//   0 a miss the slope probe 0111C810 may still turn into a hit). Each hit
//   sets the result (point, plane, id) and calls the callback; v0 the last
//   hit's kind (0 none).
//
// The recompiled code's statements in its order: the FPU operations
// (FPU_* macros, f0 - f3 / f12 / f20 - f22 and the condition bit as the
// code leaves them, on the context's registers) and the VU0 ones (the
// PS2_V* forms the generator writes, on the context's vf / ACC registers;
// a blend with a full mask is the plain assignment it is); every store the
// original makes (its frame included, the callees read it: the matrices,
// the test record at sp + 0xd0, the id records); the saved registers come
// back from the frame as the original reloads them. Guest calls go through
// the function table (callGuest) with the original's ra and frame sp, the
// jal targets the generated code's (constants after the modules' link; the
// iosAbsVector site read from the live code word as the generated code
// does), the jalr filters and callbacks with the register's target.
// Not as the original: the scratch GPRs (only a call's arguments are set,
// as the code makes them; v0 at the return; at / v1 / a0 ... in between are
// not), the s-registers in the context during the calls (the callees save
// and restore them; they come back from the frame at the return), and the
// loops' EE checkpoints (left out).
// Round NB43 (docs/decomp_nb43.md): re-spelt as host C++ by tools/nb43_respell.py (block_access.h, Ps2Gpr*, the FPU / VU0 macros as
// their expansions, the code addresses as kH plus offsets): the same machine code (tools/nb43_hot46g_same.py).
#include "sotc_decomp.h"
#include "d1_native.h"

#include "ps2_runtime_macros.h"
#include "block_access.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace decomp_collision
{
    bool objAry125(uint8_t *block, R5900Context *cx, PS2Runtime *rt, void (*self)(uint8_t *, R5900Context *, PS2Runtime *));
}
namespace decomp_hot46g
{
    constexpr uint32_t kH = 0x010F0000u; // the collision code: the addresses below are offsets from it
    using sotc_decomp::callGuest;
    using sotc_decomp::returnTo;



    // The callees (constant jal targets of the generated code).
    constexpr uint32_t kInverseMatrix = kH + 0x43548u; // GetArbitraryDirectionInverseMatrix
    constexpr uint32_t kGetLayoutClass = kH + 0x1A20u;
    constexpr uint32_t kSiteAbsVector = kH + 0x3E54Cu; // jal iosAbsVector, read from the code word
    constexpr uint32_t kTreeOld16 = kH + 0x3ACD0u;     // the tree walk for a tree with +0x10 set
    constexpr uint32_t kTreeOld8 = kH + 0x3B890u;      // the tree walk for a DB of kind < 3
    constexpr uint32_t kHigh = kH + 0x3C610u, kLow = kH + 0x3C498u; // the root's two sides
    constexpr uint32_t kBoundary = kH + 0x29248u;      // getLayoutClassCollisionIndepSurfBoundary
    constexpr uint32_t kClipDB = kH + 0x2B9F0u;        // ClipCollisionDB
    constexpr uint32_t kSkinBoundary = kH + 0x34368u;  // ps2__CalcCollisionMultiDepSurfBoundary
    constexpr uint32_t kEntryModified = kH + 0x578B8u; // EntryModifiedManager

    constexpr uint32_t kOneBits = 0x3F800000u; // lui at, 0x3f80; mtc1 at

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

    // The guest state one native works on: its frame (sp, the original's)
    // and the context's registers.
    struct Guest
    {
        uint8_t *block;
        R5900Context *cx;
        PS2Runtime *rt;
        uint32_t sp;

        uint32_t w(uint32_t a) const { return BLOCK_LOAD(uint32_t, read32, a, block, cx, rt); }
        float fl(uint32_t a) const { return fb(BLOCK_LOAD(uint32_t, read32, a, block, cx, rt)); }
        uint8_t b(uint32_t a) const { return BLOCK_LOAD(uint8_t, read8, a, block, cx, rt); }
        __m128i q(uint32_t a) const { return BLOCK_LOAD(__m128i, read128, (uint32_t)(a) & ~0xFu, block, cx, rt); }
        void put(uint32_t a, uint32_t v) const { BLOCK_STORE(uint32_t, write32, "WRITE32", a, v, block, cx, rt); }
        void putf(uint32_t a, float v) const { BLOCK_STORE(uint32_t, write32, "WRITE32", a, bf(v), block, cx, rt); }
        void putq(uint32_t a, __m128i v) const { BLOCK_STORE(__m128i, write128, "WRITE128", (uint32_t)(a) & ~0xFu, v, block, cx, rt); }
        // An argument as lw / addiu / addu leave it (sign-extended).
        void arg(int r, uint32_t v) const { Ps2SetGpr64(cx, r, block_access::sext32(static_cast<int32_t>(v))); }
        void arg64(int r, uint64_t v) const { Ps2SetGpr64(cx, r, static_cast<uint64_t>(v)); }
        uint64_t v0() const { return Ps2GprU64(cx, 2); }
        void call(uint32_t target, uint32_t ra) const { callGuest(block, cx, rt, target, ra, sp); }
        void setC(bool c) const { cx->fcr31 = c ? (cx->fcr31 | 0x800000u) : (cx->fcr31 & ~0x800000u); }

        // sd / ld of the saved registers, swc1 / lwc1 of the saved floats.
        void save64(uint32_t at, int r) const { BLOCK_STORE(uint64_t, write64, "WRITE64", sp + at, ((r == 0) ? 0ULL : Ps2GprU64(cx, r)), block, cx, rt); }
        void restore64(uint32_t at, int r) const { Ps2SetGpr64(cx, r, static_cast<uint64_t>(BLOCK_LOAD(uint64_t, read64, sp + at, block, cx, rt))); }
        void saveF(uint32_t at, int r) const { BLOCK_STORE(uint32_t, write32, "WRITE32", sp + at, bf(cx->f[r]), block, cx, rt); }
        void restoreF(uint32_t at, int r) const { cx->f[r] = fb(BLOCK_LOAD(uint32_t, read32, sp + at, block, cx, rt)); }
    };

    // ---- ClipCollisionDirectCallBackObjAry (0x112e180) -------------------------
    // The frame (sp = entry sp - 0x270): +0 the direction matrix, +0x40 the
    // inverse (into the segment's space: the segment on +z from 0 to the
    // length), +0x80 the current end, +0x90 the object's centre, +0xa0 the
    // end within the object, +0xb0 / +0xc0 a part's centre (part space /
    // segment space), +0xd0 the tree test's record (or the surface loop's
    // end, or the skinned centre), +0xe0.. the boundary / the part-to-segment
    // matrix, +0x100 the id record, +0x110 / +0x120 the segment's length and
    // vector in the part, +0x130 / +0x140 the segment in the part, +0x150 the
    // skinned loop's end, +0x160.. a skinned surface's boundary, +0x190 its id
    // record. +0x1a0 start, +0x1a4 object filter, +0x1a8 part filter, +0x1ac
    // surface filter, +0x1b0 the array position, +0x1b4 the count left,
    // +0x1b8 the result, +0x1bc the layout class, +0x1c0 the DB, +0x1c4 /
    // +0x1c8 the class's vertex tables, +0x1cc / +0x1d0 / +0x1d4 the part
    // matrices (class +0x158 / +0x15c / +0x164, 0x40 a part), +0x1d8 the
    // part, +0x1dc the object's hit, +0x1e0 the part's hit, +0x1e4 the
    // skinned hit, +0x1e8 / +0x1ec the DB's +8 / +0x14, +0x1f0 the skinned
    // count, +0x1f4 the object, +0x1f8 the class's +0x15c; +0x200.. the saves.
    struct ObjAry : Guest
    {
        uint32_t s5; // the result record

        // The caller's words: +0 the id filter, +8 the user word.
        uint32_t idFilter() const { return w(sp + 0x270u); }
        uint32_t user() const { return w(sp + 0x278u); }

        // lqc2 vf8, (v); lqc2 vf14-vf17, (m); vmulax / vmadday / vmaddaz /
        // vmaddw vf10; sqc2 vf10, (out): the point v through the matrix m.
        void xform(uint32_t v, uint32_t m, uint32_t out) const
        {
            __m128 *const vf = cx->vu0_vf;
            vf[8] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(v) & ~0xFu, block, cx, rt));
            vf[14] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(m) & ~0xFu, block, cx, rt));
            vf[15] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(m + 0x10u) & ~0xFu, block, cx, rt));
            vf[16] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(m + 0x20u) & ~0xFu, block, cx, rt));
            vf[17] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(m + 0x30u) & ~0xFu, block, cx, rt));
            cx->vu0_acc = ps2VuMul(vf[14], _mm_shuffle_ps(vf[8], vf[8], _MM_SHUFFLE(0, 0, 0, 0)));
            {
                __m128 mul_res = ps2VuMul(vf[15], _mm_shuffle_ps(vf[8], vf[8], _MM_SHUFFLE(1, 1, 1, 1)));
                cx->vu0_acc = ps2VuAdd(cx->vu0_acc, mul_res);
            }
            {
                __m128 mul_res = ps2VuMul(vf[16], _mm_shuffle_ps(vf[8], vf[8], _MM_SHUFFLE(2, 2, 2, 2)));
                cx->vu0_acc = ps2VuAdd(cx->vu0_acc, mul_res);
            }
            {
                __m128 mul_res = ps2VuMul(vf[17], _mm_shuffle_ps(vf[8], vf[8], _MM_SHUFFLE(3, 3, 3, 3)));
                vf[10] = ps2VuAdd(cx->vu0_acc, mul_res);
            }
            BLOCK_STORE(__m128i, write128, "WRITE128", (uint32_t)(out) & ~0xFu, _mm_castps_si128(vf[10]), block, cx, rt);
        }

        // 0x112e924-0x112e99c: vf14-vf17 the inverse matrix (sp + 0x40), vf24-vf27
        // the part's matrix at m, each of m's rows through the inverse, into out.
        void matrixProduct(uint32_t m, uint32_t inv, uint32_t out) const
        {
            __m128 *const vf = cx->vu0_vf;
            vf[14] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(inv) & ~0xFu, block, cx, rt));
            vf[15] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(inv + 0x10u) & ~0xFu, block, cx, rt));
            vf[16] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(inv + 0x20u) & ~0xFu, block, cx, rt));
            vf[17] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(inv + 0x30u) & ~0xFu, block, cx, rt));
            for (int i = 0; i < 4; ++i)
                vf[24 + i] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(m + static_cast<uint32_t>(i) * 0x10u) & ~0xFu, block, cx, rt));
            for (int i = 24; i < 28; ++i)
            {
                cx->vu0_acc = ps2VuMul(vf[14], _mm_shuffle_ps(vf[i], vf[i], _MM_SHUFFLE(0, 0, 0, 0)));
                {
                    __m128 mul_res = ps2VuMul(vf[15], _mm_shuffle_ps(vf[i], vf[i], _MM_SHUFFLE(1, 1, 1, 1)));
                    cx->vu0_acc = ps2VuAdd(cx->vu0_acc, mul_res);
                }
                {
                    __m128 mul_res = ps2VuMul(vf[16], _mm_shuffle_ps(vf[i], vf[i], _MM_SHUFFLE(2, 2, 2, 2)));
                    cx->vu0_acc = ps2VuAdd(cx->vu0_acc, mul_res);
                }
                {
                    __m128 mul_res = ps2VuMul(vf[17], _mm_shuffle_ps(vf[i], vf[i], _MM_SHUFFLE(3, 3, 3, 3)));
                    vf[i] = ps2VuAdd(cx->vu0_acc, mul_res);
                }
            }
            for (int i = 0; i < 4; ++i)
                BLOCK_STORE(__m128i, write128, "WRITE128", (uint32_t)(out + static_cast<uint32_t>(i) * 0x10u) & ~0xFu, _mm_castps_si128(vf[24 + i]), block, cx, rt);
        }

        // The boundary cylinder of radius f[r] around the segment (in its
        // space, the point at `at`): x^2 + y^2 < r^2 and -r < z < length + r,
        // f0 - f2 and the condition bit as the code leaves them. sumInF0: the
        // skinned group's form (0x112e8b4: the sum in f0, y^2 in f1).
        bool cylinder(int r, uint32_t at, bool sumInF0) const
        {
            float *const f = cx->f;
            bool c;
            if (!sumInF0)
            {
                f[1] = fl(at);
                f[2] = PS2X_FPU_OUT(static_cast<float>(f[r]) * static_cast<float>(f[r]));
                f[0] = fl(at + 4u);
                f[1] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[1]));
                f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[0]));
                f[1] = ps2FpuAdd(f[1], f[0]);
                c = (ps2FpuCompareKey(static_cast<float>(f[1])) < ps2FpuCompareKey(static_cast<float>(f[2])));
            }
            else
            {
                f[0] = fl(at);
                f[2] = PS2X_FPU_OUT(static_cast<float>(f[r]) * static_cast<float>(f[r]));
                f[1] = fl(at + 4u);
                f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[0]));
                f[1] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[1]));
                f[0] = ps2FpuAdd(f[0], f[1]);
                c = (ps2FpuCompareKey(static_cast<float>(f[0])) < ps2FpuCompareKey(static_cast<float>(f[2])));
            }
            setC(c);
            if (!c)
                return false;
            f[0] = (-static_cast<float>(f[r]));
            f[1] = fl(at + 8u);
            c = (ps2FpuCompareKey(static_cast<float>(f[0])) < ps2FpuCompareKey(static_cast<float>(f[1])));
            setC(c);
            if (!c)
                return false;
            f[0] = ps2FpuAdd(f[20], f[r]);
            c = (ps2FpuCompareKey(static_cast<float>(f[1])) < ps2FpuCompareKey(static_cast<float>(f[0])));
            setC(c);
            return c;
        }

        // A hit by ClipCollisionDB: the id record at rec into the result, the
        // result's point the new end (at `end`).
        void takeHit(uint32_t rec, uint32_t end) const
        {
            const uint32_t lo = w(rec), hi = w(rec + 4u);
            const __m128i point = q(s5 + 0x40u);
            put(s5, lo);
            put(s5 + 4u, hi);
            putq(end, point);
        }

        // 0x112e468-0x112e6b8: the part's surfaces by the collision tree;
        // [0x1e0] = 1 on a hit.
        void tree()
        {
            arg(4, w(sp + 0x1F4u));
            call(kGetLayoutClass, kH + 0x3E480u);
            const uint32_t s1 = Ps2GprU32(cx, 2);
            // The test record (sp + 0xd0): the object, its class, the length,
            // the part's matrix, the inverse, the scale, the filters, the user.
            put(sp + 0xDCu, w(sp + 0x1CCu));
            put(sp + 0xD0u, w(sp + 0x1F4u));
            put(sp + 0xE0u, sp + 0x40u);
            put(sp + 0xECu, w(sp + 0x1ACu));
            put(sp + 0xF0u, idFilter());
            put(sp + 0xF4u, user());
            put(sp + 0xD4u, s1);
            putf(sp + 0xD8u, cx->f[20]);
            putf(sp + 0xE4u, cx->f[21]);
            put(sp + 0xE8u, 0u);
            const uint32_t tree = w(w(sp + 0x1C0u) + 0x1Cu);
            const uint32_t m = w(sp + 0x1D4u);
            const uint32_t s3 = sp + 0x130u, s2 = sp + 0x140u; // the segment in the part's space
            xform(w(sp + 0x1A0u), m, s3);
            xform(sp + 0xA0u, m, s2);
            putq(sp + 0x100u, q(sp + 0x130u));
            {
                __m128 *const vf = cx->vu0_vf;
                vf[5] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(s2) & ~0xFu, block, cx, rt));
                vf[6] = _mm_castsi128_ps(BLOCK_LOAD(__m128i, read128, (uint32_t)(s3) & ~0xFu, block, cx, rt));
                vf[7] = ps2VuSub(vf[5], vf[6]);
                BLOCK_STORE(__m128i, write128, "WRITE128", (uint32_t)(sp + 0x120u) & ~0xFu, _mm_castps_si128(vf[7]), block, cx, rt);
            }
            arg(5, sp + 0x120u);
            arg(4, sp + 0x110u);
            call(sotc_decomp::jalTarget(block, kSiteAbsVector), kH + 0x3E554u); // iosAbsVector
            uint64_t hit;
            if (w(tree + 0x10u) != 0u)
            {
                arg(5, s3);
                arg(8, w(tree + 8u) + (w(tree + 0xCu) << 4));
                arg(6, s2);
                arg(7, tree);
                arg(4, s5);
                arg(9, sp + 0xD0u);
                call(kTreeOld16, kH + 0x3E584u);
                hit = v0();
            }
            else if (static_cast<int32_t>(w(w(w(s1 + 0x184u) + 0x20u))) < 3)
            {
                const uint32_t t0 = w(tree + 0xCu);
                arg(5, s3);
                arg(6, s2);
                arg(8, w(tree + 8u) + (t0 << 3));
                arg(7, tree);
                arg(4, s5);
                arg(9, sp + 0xD0u);
                call(kTreeOld8, kH + 0x3E6ACu);
                hit = v0();
            }
            else
            {
                // The root's two sides, the one the segment starts on first.
                const uint32_t root = (w(tree + 0xCu) << 3) + w(tree + 8u);
                const uint32_t axis = (w(root + 4u) & 3u) << 2;
                cx->f[1] = fl(s3 + axis);
                cx->f[0] = fl(s2 + axis);
                const bool highFirst = (ps2FpuCompareKey(static_cast<float>(cx->f[0])) <= ps2FpuCompareKey(static_cast<float>(cx->f[1])));
                setC(highFirst);
                auto side = [&](uint32_t target, uint32_t ra)
                {
                    arg(4, s5);
                    arg(5, s3);
                    arg(6, s2);
                    arg(7, tree);
                    arg(8, root);
                    arg(9, sp + 0xD0u);
                    call(target, ra);
                    return v0() != 0u;
                };
                if (highFirst)
                    hit = (side(kHigh, kH + 0x3E600u) || side(kLow, kH + 0x3E624u)) ? 1u : 0u;
                else
                    hit = (side(kLow, kH + 0x3E650u) || side(kHigh, kH + 0x3E674u)) ? 1u : 0u;
            }
            if (hit != 0u)
                put(sp + 0x1E0u, 1u);
        }

        // 0x112e6c0-0x112e83c: the part's surfaces one by one; [0x1e0] the hit.
        void surfaces(uint32_t s7)
        {
            uint32_t s0 = 0u, s3 = 0u;
            arg(4, w(sp + 0x1F4u));
            call(kGetLayoutClass, kH + 0x3E6CCu);
            const uint32_t s4 = Ps2GprU32(cx, 2);
            putq(sp + 0xD0u, q(sp + 0xA0u));
            if (static_cast<int32_t>(w(s7 + 0x10u)) > 0)
            {
                const uint32_t s2 = sp + 0xE0u, s1 = sp + 0xF0u;
                uint32_t a1 = w(sp + 0x1D8u);
                do
                {
                    arg(5, a1);
                    arg(4, s4);
                    arg(6, s0);
                    call(kBoundary, kH + 0x3E6FCu);
                    const uint32_t boundary = Ps2GprU32(cx, 2);
                    cx->f[0] = fb(kOneBits);
                    putq(sp + 0xE0u, q(boundary));
                    putf(sp + 0xECu, cx->f[0]);
                    cx->f[3] = fl(boundary + 0xCu);
                    xform(s2, sp + 0x40u, s1);
                    if (cylinder(3, sp + 0xF0u, false))
                    {
                        bool pass = true;
                        if (const uint32_t filter = w(sp + 0x1ACu); filter != 0u)
                        {
                            arg(6, user());
                            arg(4, sp + 0xE0u);
                            arg(5, sp + 0x40u);
                            call(w(sp + 0x1ACu), kH + 0x3E7A8u);
                            pass = v0() != 0u;
                        }
                        if (pass)
                        {
                            const uint32_t id = (w(sp + 0x1D8u) << 24) | s0 | 0x80000000u;
                            const uint32_t idf = idFilter();
                            put(sp + 0x104u, id);
                            put(sp + 0x100u, w(sp + 0x1F4u));
                            if (idf != 0u)
                            {
                                arg(5, user());
                                arg(4, sp + 0x100u);
                                call(idFilter(), kH + 0x3E7E8u);
                                pass = v0() != 0u;
                            }
                        }
                        if (pass)
                        {
                            arg(5, w(sp + 0x1A0u));
                            arg(4, s5);
                            arg(6, sp + 0xD0u);
                            arg(7, sp + 0x100u);
                            call(kClipDB, kH + 0x3E804u);
                            if (v0() != 0u)
                            {
                                s3 = 1u;
                                takeHit(sp + 0x100u, sp + 0xD0u);
                            }
                        }
                    }
                    ++s0;
                    a1 = w(sp + 0x1D8u);
                } while (static_cast<int32_t>(s0) < static_cast<int32_t>(w(s7 + 0x10u)));
            }
            put(sp + 0x1E0u, s3 != 0u ? 1u : 0u);
        }

        // 0x112e924-0x112ec4c: the part's skinned surfaces (the group's
        // cylinder and the part filter passed); [0x1e0] |= the skinned hit.
        void skinned(uint32_t s7)
        {
            matrixProduct(w(sp + 0x1D0u), sp + 0x40u, sp + 0xE0u);
            const uint32_t count = w(s7 + 0x50u);
            put(sp + 0x1F0u, count);
            const uint32_t s3 = w(sp + 0x1C8u) + 0x48u; // the skinned vertex table
            put(sp + 0x1F8u, w(w(sp + 0x1BCu) + 0x15Cu));
            const __m128i end = q(sp + 0xA0u);
            uint32_t s2 = w(s7 + 0x58u); // the boundaries (0x10 each)
            put(sp + 0x1E4u, 0u);
            const uint32_t db = w(sp + 0x1C0u);
            uint32_t s4 = w(s7 + 0x54u); // the surface indices
            put(sp + 0x1E8u, w(db + 8u));
            putq(sp + 0x150u, end);
            put(sp + 0x1ECu, w(db + 0x14u));
            if (static_cast<int32_t>(w(sp + 0x1F0u)) > 0)
            {
                float *const f = cx->f;
                f[22] = fb(kOneBits);
                const uint32_t s6 = sp + 0x170u;
                uint32_t fp = 0u;
                do
                {
                    const uint32_t s0 = w(s4);
                    const uint32_t cached = w(s3 + 8u) + s0;
                    const uint32_t t3 = w(w(sp + 0x1C0u) + 0x18u) + (s0 << 6);
                    const uint8_t made = b(cached);
                    const uint32_t s1 = w(s3 + 0x14u) + (s0 << 4); // the surface's boundary
                    bool next = false;
                    if (made == 0u)
                    {
                        putq(sp + 0x160u, q(s2));
                        putf(sp + 0x16Cu, f[22]);
                        f[0] = fl(s2 + 0xCu);
                        f[3] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[21]));
                        xform(sp + 0x160u, sp + 0xE0u, s6);
                        if (!cylinder(3, sp + 0x170u, false))
                            next = true;
                        else
                        {
                            arg(6, w(sp + 0x1C8u));
                            arg(4, s1);
                            arg(7, w(sp + 0x1C4u));
                            arg(5, s3);
                            arg(8, w(sp + 0x1F8u));
                            arg(9, w(sp + 0x1E8u));
                            arg(10, w(sp + 0x1ECu));
                            arg(11, t3);
                            call(kSkinBoundary, kH + 0x3EAE0u);
                            arg(4, s3);
                            arg(5, s0);
                            call(kEntryModified, kH + 0x3EAECu);
                        }
                    }
                    if (!next)
                    {
                        // 0x112eaec: the capsule around the segment.
                        putq(sp + 0x170u, q(s1));
                        putf(sp + 0x17Cu, f[22]);
                        f[2] = fl(s1 + 0xCu);
                        xform(s6, sp + 0x40u, sp + 0x180u);
                        f[1] = fl(sp + 0x180u);
                        f[0] = fl(sp + 0x184u);
                        f[1] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[1]));
                        f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[0]));
                        f[1] = ps2FpuAdd(f[1], f[0]);
                        bool c = (ps2FpuCompareKey(static_cast<float>(f[1])) < ps2FpuCompareKey(static_cast<float>(f[2])));
                        setC(c);
                        bool near = false;
                        if (c)
                        {
                            f[1] = fl(sp + 0x188u);
                            f[0] = fb(0u);
                            c = (ps2FpuCompareKey(static_cast<float>(f[0])) <= ps2FpuCompareKey(static_cast<float>(f[1])));
                            setC(c);
                            bool inZ = true;
                            if (!c)
                            {
                                f[0] = PS2X_FPU_OUT(static_cast<float>(f[1]) * static_cast<float>(f[1]));
                                c = (ps2FpuCompareKey(static_cast<float>(f[0])) < ps2FpuCompareKey(static_cast<float>(f[2])));
                                setC(c);
                                inZ = c;
                            }
                            if (inZ)
                            {
                                c = (ps2FpuCompareKey(static_cast<float>(f[1])) <= ps2FpuCompareKey(static_cast<float>(f[20])));
                                setC(c);
                                if (c)
                                    near = true;
                                else
                                {
                                    f[0] = ps2FpuSub(f[1], f[20]);
                                    f[0] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[0]));
                                    c = (ps2FpuCompareKey(static_cast<float>(f[0])) < ps2FpuCompareKey(static_cast<float>(f[2])));
                                    setC(c);
                                    near = c;
                                }
                            }
                        }
                        if (near)
                        {
                            bool pass = true;
                            if (const uint32_t filter = w(sp + 0x1ACu); filter != 0u)
                            {
                                arg(6, user());
                                arg(4, s1);
                                arg64(5, 0u);
                                call(filter, kH + 0x3EBACu);
                                pass = v0() != 0u;
                            }
                            if (pass)
                            {
                                const uint32_t id = (w(sp + 0x1D8u) << 24) | fp;
                                const uint32_t object = w(sp + 0x1F4u);
                                const uint32_t idf = idFilter();
                                put(sp + 0x190u, object);
                                put(sp + 0x194u, id);
                                if (idf != 0u)
                                {
                                    arg(5, user());
                                    arg(4, sp + 0x190u);
                                    call(idFilter(), kH + 0x3EBE4u);
                                    pass = v0() != 0u;
                                }
                            }
                            if (pass)
                            {
                                arg(5, w(sp + 0x1A0u));
                                arg(4, s5);
                                arg(6, sp + 0x150u);
                                arg(7, sp + 0x190u);
                                call(kClipDB, kH + 0x3EC00u);
                                if (v0() != 0u)
                                {
                                    const uint32_t lo = w(sp + 0x190u);
                                    put(sp + 0x1E4u, 1u);
                                    const uint32_t hi = w(sp + 0x194u);
                                    const __m128i point = q(s5 + 0x40u);
                                    put(s5, lo);
                                    put(s5 + 4u, hi);
                                    putq(sp + 0x150u, point);
                                }
                            }
                        }
                    }
                    ++fp;
                    s2 += 0x10u;
                    s4 += 4u;
                } while (static_cast<int32_t>(fp) < static_cast<int32_t>(w(sp + 0x1F0u)));
            }
            // 0x112ec3c: the part's hit |= the skinned hit.
            uint32_t a0 = w(sp + 0x1E0u);
            if (w(sp + 0x1E4u) != 0u)
                a0 = 1u;
            put(sp + 0x1E0u, a0);
        }

        // 0x112e370-0x112ec80: one part with surfaces (s7 + 4 not 0).
        void part(uint32_t s7)
        {
            float *const f = cx->f;
            bool skinnedToo = true; // false: the part filter said no to the skinned group
            put(sp + 0x1E0u, 0u);
            if (w(s7 + 0x10u) != 0u)
            {
                f[0] = fl(s7 + 0x1Cu);
                f[12] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[21]));
                xform(s7 + 0x20u, w(sp + 0x1D0u), sp + 0xB0u);
                xform(sp + 0xB0u, sp + 0x40u, sp + 0xC0u);
                if (cylinder(12, sp + 0xC0u, false))
                {
                    bool pass = true;
                    if (const uint32_t filter = w(sp + 0x1A8u); filter != 0u)
                    {
                        arg(7, user());
                        arg(4, sp + 0xB0u);
                        arg(5, sp);
                        arg(6, sp + 0x40u);
                        call(filter, kH + 0x3E460u);
                        pass = v0() != 0u;
                    }
                    if (pass)
                    {
                        if (w(w(sp + 0x1C0u) + 0x1Cu) != 0u)
                            tree();
                        else
                            surfaces(s7);
                    }
                }
            }
            // 0x112e840: the skinned surfaces.
            if (w(s7 + 0x50u) != 0u)
            {
                f[0] = fl(s7 + 0x5Cu);
                f[12] = PS2X_FPU_OUT(static_cast<float>(f[0]) * static_cast<float>(f[21]));
                xform(s7 + 0x60u, w(sp + 0x1D0u), sp + 0xC0u);
                xform(sp + 0xC0u, sp + 0x40u, sp + 0xD0u);
                if (cylinder(12, sp + 0xD0u, true))
                {
                    if (const uint32_t filter = w(sp + 0x1A8u); filter != 0u)
                    {
                        arg(7, user());
                        arg(4, sp + 0xC0u);
                        arg(5, sp);
                        arg(6, sp + 0x40u);
                        call(filter, kH + 0x3E91Cu);
                        skinnedToo = v0() != 0u;
                    }
                    if (skinnedToo)
                        skinned(s7);
                }
            }
            // 0x112ec50: a hit in the part: the end within the object moves.
            if (w(sp + 0x1E0u) != 0u)
            {
                const __m128i point = q(s5 + 0x40u);
                put(sp + 0x1DCu, 1u);
                putq(sp + 0xA0u, point);
            }
        }

        // 0x112e218-0x112ecf8: one object of the array.
        void object()
        {
            float *const f = cx->f;
            if (const uint32_t filter = w(sp + 0x1A4u); filter != 0u)
            {
                const uint32_t at = w(sp + 0x1B0u);
                arg(5, user());
                arg(4, w(at));
                call(filter, kH + 0x3E22Cu);
                if (v0() == 0u)
                    return;
            }
            const uint32_t object = w(w(sp + 0x1B0u));
            arg(4, object);
            put(sp + 0x1F4u, object);
            call(kGetLayoutClass, kH + 0x3E248u);
            put(sp + 0x1BCu, Ps2GprU32(cx, 2));
            if (static_cast<int8_t>(b(Ps2GprU32(cx, 2) + 0x1B8u)) == 0)
                return;
            const uint32_t cls = w(sp + 0x1BCu);
            if (static_cast<int8_t>(b(cls + 0x1BBu)) == 0)
                return;
            const uint32_t db = w(w(cls + 0x184u) + 0x20u);
            f[0] = fb(0u);
            put(sp + 0x1C0u, db);
            f[2] = fl(db + 0x2Cu);
            const bool noRadius = (ps2FpuCompareKey(static_cast<float>(f[2])) == ps2FpuCompareKey(static_cast<float>(f[0])));
            setC(noRadius);
            f[21] = fl(cls + 0x90u);
            if (!noRadius)
            {
                f[3] = PS2X_FPU_OUT(static_cast<float>(f[2]) * static_cast<float>(f[21]));
                xform(w(cls + 0x134u), sp + 0x40u, sp + 0x90u);
                if (!cylinder(3, sp + 0x90u, false))
                    return;
            }
            // 0x112e308: the parts.
            {
                const uint32_t c = w(sp + 0x1BCu);
                const uint32_t base = w(c + 0x174u);
                put(sp + 0x1D8u, 0u);
                put(sp + 0x1DCu, 0u);
                put(sp + 0x1C8u, base + 0x28u);
                put(sp + 0x1C4u, w(base + 0x24u));
                put(sp + 0x1CCu, w(w(sp + 0x1BCu) + 0x158u));
            }
            uint32_t s7 = w(w(sp + 0x1C0u) + 8u); // the parts (0x90 bytes each)
            put(sp + 0x1D0u, w(w(sp + 0x1BCu) + 0x15Cu));
            {
                const uint32_t m164 = w(w(sp + 0x1BCu) + 0x164u);
                putq(sp + 0xA0u, q(sp + 0x80u));
                put(sp + 0x1D4u, m164);
            }
            // The part count as the code has it in v1: read at the start and
            // after each part with surfaces (0x112ec70 / 0x112ec7c).
            int32_t parts = static_cast<int32_t>(w(w(sp + 0x1C0u) + 4u));
            if (parts > 0)
            {
                int32_t index;
                do
                {
                    if (w(s7 + 4u) != 0u)
                    {
                        part(s7);
                        parts = static_cast<int32_t>(w(w(sp + 0x1C0u) + 4u));
                    }
                    s7 += 0x90u;
                    index = static_cast<int32_t>(w(sp + 0x1D8u)) + 1;
                    put(sp + 0x1D8u, static_cast<uint32_t>(index));
                    put(sp + 0x1D0u, w(sp + 0x1D0u) + 0x40u);
                    put(sp + 0x1D4u, w(sp + 0x1D4u) + 0x40u);
                    put(sp + 0x1CCu, w(sp + 0x1CCu) + 0x40u);
                } while (index < parts);
            }
            // 0x112ecc0: a hit in the object: the result's point is its end,
            // and the segment's end for the rest of the array.
            if (w(sp + 0x1DCu) != 0u)
            {
                putq(s5 + 0x40u, q(sp + 0xA0u));
                const __m128i point = q(s5 + 0x40u);
                put(sp + 0x1B8u, 1u);
                putq(sp + 0x80u, point);
            }
        }
    };

    void objAry(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        // Round 125 (SOTC_OBJ125): the object / part loop in host locals (decomp_collision's obj125Run).
        if (decomp_collision::objAry125(block, cx, rt, &objAry))
            return;
        const uint32_t spIn = Ps2GprU32(cx, 29), sp = spIn - 0x270u;
        ObjAry o{{block, cx, rt, sp}, Ps2GprU32(cx, 4)};
        float *const f = cx->f;
        const uint64_t end = Ps2GprU64(cx, 6), array = Ps2GprU64(cx, 7);
        o.put(sp + 0x1A0u, Ps2GprU32(cx, 5)); // the start
        o.save64(0x200u, 16);
        o.save64(0x228u, 21);
        o.put(sp + 0x1B0u, static_cast<uint32_t>(array));
        o.saveF(0x250u, 20);
        o.save64(0x208u, 17);
        o.save64(0x210u, 18);
        o.save64(0x218u, 19);
        o.save64(0x220u, 20);
        o.save64(0x230u, 22);
        o.save64(0x238u, 23);
        o.save64(0x240u, 30);
        o.save64(0x248u, 31);
        o.saveF(0x260u, 22);
        o.saveF(0x258u, 21);
        o.put(sp + 0x1A4u, Ps2GprU32(cx, 9));
        o.put(sp + 0x1A8u, Ps2GprU32(cx, 10));
        o.put(sp + 0x1ACu, Ps2GprU32(cx, 11));
        o.put(sp + 0x1B4u, Ps2GprU32(cx, 8));
        // GetArbitraryDirectionInverseMatrix(sp + 0x40, sp, start, end).
        o.arg(4, sp + 0x40u);
        o.arg(5, sp);
        o.arg(6, o.w(sp + 0x1A0u));
        o.arg64(7, end);
        o.call(kInverseMatrix, kH + 0x3E1ECu);
        f[20] = static_cast<float>(f[0]); // the length
        f[0] = fb(0u);
        const bool negative = (ps2FpuCompareKey(static_cast<float>(f[20])) < ps2FpuCompareKey(static_cast<float>(f[0])));
        o.setC(negative);
        o.put(sp + 0x1B8u, 0u);
        if (negative)
            Ps2SetGpr64(cx, 2, static_cast<uint64_t>(0u));
        else
        {
            o.putq(sp + 0x80u, o.q(static_cast<uint32_t>(end)));
            for (;;)
            {
                // 0x112ecfc: the count down.
                o.put(sp + 0x1B4u, o.w(sp + 0x1B4u) - 1u);
                if (o.w(sp + 0x1B4u) == 0xFFFFFFFFu)
                    break;
                o.object();
                o.put(sp + 0x1B0u, o.w(sp + 0x1B0u) + 4u);
            }
            Ps2SetGpr64(cx, 2, block_access::sext32(static_cast<int32_t>(o.w(sp + 0x1B8u))));
        }
        // 0x112ed1c: the saved registers back from the frame.
        o.restore64(0x200u, 16);
        o.restore64(0x208u, 17);
        o.restore64(0x210u, 18);
        o.restore64(0x218u, 19);
        o.restore64(0x220u, 20);
        o.restore64(0x228u, 21);
        o.restore64(0x230u, 22);
        o.restore64(0x238u, 23);
        o.restore64(0x240u, 30);
        o.restore64(0x248u, 31);
        o.restoreF(0x260u, 22);
        o.restoreF(0x258u, 21);
        o.restoreF(0x250u, 20);
        Ps2SetGpr64(cx, 29, block_access::sext32(static_cast<int32_t>(spIn)));
        returnTo(cx);
    }

}

namespace decomp_hot46g
{
    void objArySw(uint8_t *block, R5900Context *cx, PS2Runtime *rt); // round D1's dispatcher (end of the file)
}
SOTC_DECOMP_FUNCTION(0x0112E180u, ClipCollisionDirectCallBackObjAry, decomp_hot46g::objArySw);
D1_ALIAS(0x0112E180u, ClipCollisionDirectCallBackObjAry, decomp_hot46g::objArySw, decomp_hot46g::objAry);

// ---- Round D1 (SOTC_D1NATIVE): ClipCollisionDirectCallBackObjAry ---------------------------------------------------
// objAry's default path is obj125's loop (decomp_collision::objAry125 -> obj125Run<true>); its D1 body is that loop's
// D1 form (decomp_collision::obj125RunD1<true>: d1 vec4 / scalar math, clipDBD1). Otherwise (hotlist46 / obj125 /
// fastnative off, the worker lane, obj125's check mode) the old body.
namespace decomp_collision
{
    bool objAry125D1(uint8_t *block, R5900Context *cx, PS2Runtime *rt);
}
namespace decomp_hot46g
{
    void objAryD1(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        if (decomp_collision::objAry125D1(block, cx, rt))
            return;
        objAry(block, cx, rt);
    }
    void objArySw(uint8_t *block, R5900Context *cx, PS2Runtime *rt)
    {
        if (d1::on())
            objAryD1(block, cx, rt);
        else
            objAry(block, cx, rt);
    }
}
