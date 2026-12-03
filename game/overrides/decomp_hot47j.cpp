// Round 47 (SOTC_HOTLIST47=0 puts all of them back to the recompiled code;
// each table entry alone with SOTC_DECOMP_SKIP=<name>): functions from
// the game thread's profile (the stage's area grid, a ground probe, the
// cloth step, a collision finder's group walk, an interpolated value, the
// skeleton's focus node).
//
// - StageManagerCheckAreaExist (0x1365450): whether the point a0 (+0 x,
//   +8 z) is in an existing area of the stage. No grid (0x14663a8) or no
//   cell table (0x14663ac): v0 1. The grid (+0x14 / +0x18 the cell size in
//   x / z, +0x34 / +0x38 the cell counts, +0x3c / +0x40 the sub-cell
//   counts) is centred on 0; the cell the point falls in (outside: v0 0),
//   with 0x14663b8 set: v0 1; else the cell's record (cell table + 8 +
//   cell x 0x9c) gives its focus node (the GetSkeletonFocusNode walk,
//   inlined by the compiler) and the sub-cell's word (node + 4 + sub-cell
//   x 0x3c): bit 1 or bit 2 set: v0 1, else 0 (also with no node).
// - manager_sub_01118340 (0x1118340): whether a triangle reaches down to
//   the object's ground. a0 the object, a1 the triangle (+0 / +0x10 /
//   +0x20 its vertices, relative: the second and third add the first;
//   +0x30 a height), a2 the result (+0 set to 1 on a hit, +4 the height,
//   +0x10 a point, +0x20 a radius, +0x24 the most allowed depth). The
//   height (0, +0x30, 0, 1) through the layout's matrix (+0x158) must be
//   below the result's +4; the triangle's centroid and its farthest
//   vertex's distance; the result's point through the layout's +0x164
//   matrix within (radius + distance) of the centroid in xz; then a probe
//   straight down 1000 units from the height point
//   (ClipCollisionDirectCallBackOneObj, the 0x11292b0 filter): when it
//   hits the triangle's own surface (GetGeometryPointerCollisionDB,
//   manager_sub_011292F0 against the DB's +0x3c ids: kind < 4 the first
//   u16, else the DB's +0x40 table at the id against the second) the depth
//   (height - hit's y) must be at most +0x24; no hit or another surface:
//   accepted as is. Accepted: +4 the height, +0 1. v0 0 always.
// - GAMEUTIL_doit_interp_value_cntrl (0x1084450): an interpolated value.
//   a0 the value (+0 the previous target, +4 the current, +8 the target),
//   a1 the control (+0 the mode, 1 interpolating; +8 the previous mode;
//   +0x10 the blend t), f12 the new target. Not interpolating: all three
//   the target. Else +8 the target (on the second frame +0 the current
//   first) and +4 the blend t x target + (1 - t) x previous (t <= 0: the
//   previous, t >= 1 or no change: the target). f0 the current value (the
//   tail call GAMEUTIL_get_interp_value_interp_value_cntrl, two
//   instructions, inlined: f0 = +4), v0 as the code leaves it.
// - GetSkeletonFocusNode (0x1100bd8): a skeleton record's focus node. a0
//   the record (its first word: the low 18 bits the offset back to the
//   owner's pointer, bits 18-29 the node's index). No owner or the empty
//   owner (the boot ELF's 0x1e0ed4, read from the relocated lui / lw pair
//   as the generated code does): 0; else the owner's node array (+0x10)
//   at the index x the stride (owner +8 -> +0xc). Then the tail jump to
//   GetSkeletonFocusNodeDirect (three instructions, inlined: v0 the node's
//   +8, -1 for no node).
//
// The recompiled code's statements in its order: the FPU operations (FPU_*
// macros, ps2FpuDivide / ps2FpuSqrt, on the context's registers, the
// condition bit at each compare) and the VU0 ones (the PS2_V* forms the
// generator writes, on the context's vf / ACC registers); HI / LO at each
// mult; every store the original makes (its frame included: the register
// saves, the records the callees get). The callee-saved registers (s0 - s7,
// fp) hold the code's values at every guest call and come back from the
// frame at the return. Guest calls go through the function table
// (callGuest) with the original's ra and frame sp; the jal targets the
// generated code's (the boot ELF's memset / isysGroupFor* sites read from
// the live code words as the generated code does), the jalr callbacks the
// register's target.
// Not as the original: the scratch GPRs (only a call's arguments are set,
// as the code makes them; v0 at the return; at / v1 / a0 ... in between are
// not), the two inlined leaf tails (GetSkeletonFocusNodeDirect,
// GAMEUTIL_get_interp_value_interp_value_cntrl: not called through the
// table), and the loops' EE checkpoints (left out).
#include "sotc_decomp.h"
#include "d1_native.h" // round D2: StageManagerCheckAreaExist's D1 body
#include "a9cmp.h"
#include "runtime/ps2_diag.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>
#include <chrono>
#if defined(__ARM_NEON)
#include <arm_neon.h>
#endif
#if defined(__vita__)
#include <psp2/kernel/processmgr.h>
#endif

#include "a9sweep.h"

namespace decomp_hot47j
{
    using sotc_decomp::callGuest;
    using sotc_decomp::jalTarget;
    using sotc_decomp::relocated;

    constexpr uint32_t kAreaExist = 0x01365450u, kGroundProbe = 0x01118340u,
                       kCollisionDB = 0x01124C88u, kInterpValue = 0x01084450u, kFocusNode = 0x01100BD8u;

    // StageManagerCheckAreaExist's globals.
    constexpr uint32_t kStageGrid = 0x014663A8u, kStageCells = 0x014663ACu, kStageAllAreas = 0x014663B8u;
    constexpr uint32_t kAreaEmptyHi = 0x013655E8u, kAreaEmptyLo = 0x013655ECu; // lui v0 / lw v1 (the empty owner)
    constexpr uint32_t kFocusEmptyHi = 0x01100C08u, kFocusEmptyLo = 0x01100C0Cu;

    // manager_sub_01118340's callees and constants.
    constexpr uint32_t kGetLayoutClass = 0x010F1A20u;
    constexpr uint32_t kSiteMemset = 0x011183F0u;   // jal memset (boot ELF), read from the code word
    constexpr uint32_t kClipOneObj = 0x0112CA30u;   // ClipCollisionDirectCallBackOneObj
    constexpr uint32_t kGeometryDB = 0x01132CC8u;   // GetGeometryPointerCollisionDB
    constexpr uint32_t kSurfaceId = 0x011292F0u;    // manager_sub_011292F0
    constexpr uint32_t kProbeFilter = 0x011292B0u;  // lui t2, 0x113; addiu t2, -0x6d50
    constexpr uint32_t kGroundDepth = 0x01195494u;  // lui v1, 0x119; lwc1 f20, 0x5494(v1)
    constexpr uint32_t kOneBits = 0x3F800000u;      // 1.0
    constexpr uint32_t kThirdBits = 0x3EAAAAAAu;    // 1 / 3
    constexpr uint32_t kMinus1000Bits = 0xC47A0000u; // -1000.0
    constexpr uint32_t kHalfBits = 0x3F000000u;     // 0.5


    inline uint64_t sx(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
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
    inline float ifl(int32_t i)
    {
        float f;
        std::memcpy(&f, &i, 4);
        return f;
    }
    inline void setC(R5900Context *ctx, bool c) { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); }
    // mult rd, rs, rt: HI / LO and rd the low word.
    inline uint32_t mult(R5900Context *ctx, uint32_t a, uint32_t b)
    {
        const int64_t result = static_cast<int64_t>(static_cast<int32_t>(a)) * static_cast<int64_t>(static_cast<int32_t>(b));
        ctx->lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(result)));
        ctx->hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(result >> 32)));
        return static_cast<uint32_t>(result);
    }

    inline void fallback(uint32_t self, uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        ctx->pc = self;
        sotc_decomp::recompiled(self)(rdram, ctx, runtime);
    }

    inline void finish(R5900Context *ctx, uint64_t ra, uint64_t entrySp)
    {
        SET_GPR_U64(ctx, 31, ra);
        SET_GPR_U64(ctx, 29, entrySp);
        ctx->pc = static_cast<uint32_t>(ra);
    }

    // The focus-node walk GetSkeletonFocusNode and StageManagerCheckAreaExist
    // share (the latter has it inlined): the record's owner (the first word's
    // low 18 bits back), not the empty one, its node at the index (bits
    // 18-29) x the stride; 0 for none. HI / LO from the mult when it runs.
    inline uint32_t focusNode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t record, uint32_t emptyHi, uint32_t emptyLo)
    {
        const uint32_t word = READ32(record);
        const uint32_t back = word & 0x3FFFFu;
        const uint32_t owner = back == 0u ? 0u : READ32(record - back);
        if (owner == 0u)
            return 0u;
        if (owner == READ32(relocated(rdram, emptyHi, emptyLo)))
            return 0u;
        const uint32_t skeleton = READ32(owner + 8u);
        const uint32_t index = (word >> 18) & 0xFFFu;
        const uint32_t nodes = READ32(owner + 0x10u);
        return nodes + mult(ctx, index, READ32(skeleton + 0xCu));
    }

    // ---- StageManagerCheckAreaExist (0x1365450) -----------------------------
    // A leaf (no frame). f0 - f7 as the code leaves them.
    void areaExist(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList47On())
            return fallback(kAreaExist, rdram, ctx, runtime);
        float *f = ctx->f;
        const uint64_t ra = GPR_U64(ctx, 31);
        const uint32_t grid = READ32(kStageGrid);
        const uint32_t cells = grid == 0u ? 0u : READ32(kStageCells);
        if (grid == 0u || cells == 0u)
        {
            SET_GPR_U64(ctx, 2, 1u);
            ctx->pc = static_cast<uint32_t>(ra);
            return;
        }
        const uint32_t point = GPR_U32(ctx, 4);
        const int32_t countX = static_cast<int32_t>(READ32(grid + 0x34u)); // t0
        f[6] = fb(READ32(grid + 0x14u));                                   // the cell size in x
        f[1] = FPU_CVT_S_W(countX);
        const int32_t countZ = static_cast<int32_t>(READ32(grid + 0x38u)); // a1
        f[3] = fb(kHalfBits);
        f[0] = FPU_CVT_S_W(countZ);
        f[5] = fb(READ32(grid + 0x18u)); // the cell size in z
        f[4] = fb(READ32(point));
        f[1] = FPU_MUL_S(f[6], f[1]);
        f[2] = fb(READ32(point + 8u));
        f[0] = FPU_MUL_S(f[5], f[0]);
        f[1] = FPU_MUL_S(f[1], f[3]);
        f[0] = FPU_MUL_S(f[0], f[3]);
        f[7] = FPU_SUB_S(f[1], f[4]); // half width - x
        f[4] = FPU_ADD_S(f[2], f[0]); // z + half depth
        f[1] = ps2FpuDivide(ctx->fcr31, f[7], f[6]);
        f[0] = ps2FpuDivide(ctx->fcr31, f[4], f[5]);
        const int32_t cellX = FPU_CVT_W_S(f[1]); // a3
        f[2] = ifl(cellX);
        const int32_t cellZ = FPU_CVT_W_S(f[0]); // a2
        f[1] = ifl(cellZ);
        if (cellX < 0 || cellZ < 0 || !(cellX < countX) || !(cellZ < countZ))
        {
            SET_GPR_U64(ctx, 2, 0u);
            ctx->pc = static_cast<uint32_t>(ra);
            return;
        }
        const int32_t subX = static_cast<int32_t>(READ32(grid + 0x3Cu)); // a0
        f[3] = FPU_CVT_S_W(static_cast<int32_t>(READ32(grid + 0x40u)));
        f[0] = FPU_CVT_S_W(cellZ);
        f[2] = FPU_CVT_S_W(subX);
        const uint32_t all = READ32(kStageAllAreas); // a1
        f[1] = FPU_CVT_S_W(cellX);
        f[3] = ps2FpuDivide(ctx->fcr31, f[5], f[3]);
        f[0] = FPU_MUL_S(f[0], f[5]);
        f[1] = FPU_MUL_S(f[1], f[6]);
        f[0] = FPU_SUB_S(f[4], f[0]);
        f[2] = ps2FpuDivide(ctx->fcr31, f[6], f[2]);
        f[1] = FPU_SUB_S(f[7], f[1]);
        f[0] = ps2FpuDivide(ctx->fcr31, f[0], f[3]);
        f[1] = ps2FpuDivide(ctx->fcr31, f[1], f[2]);
        const int32_t inZ = FPU_CVT_W_S(f[0]);
        f[2] = ifl(inZ);
        const uint32_t rowZ = mult(ctx, static_cast<uint32_t>(inZ), static_cast<uint32_t>(subX));
        const int32_t inX = FPU_CVT_W_S(f[1]);
        f[0] = ifl(inX);
        const uint32_t sub = rowZ + static_cast<uint32_t>(inX); // t1
        uint32_t result = 0u;                                   // t3
        if (all != 0u)
            result = 1u;
        else
        {
            const uint32_t cell = mult(ctx, static_cast<uint32_t>(cellZ), static_cast<uint32_t>(countX)) + static_cast<uint32_t>(cellX);
            const uint32_t record = cell * 0x9Cu + cells + 8u;
            const uint32_t node = focusNode(rdram, ctx, runtime, record, kAreaEmptyHi, kAreaEmptyLo);
            if (node != 0u)
            {
                const uint32_t bits = READ32(sub * 0x3Cu + node + 4u);
                if ((((bits >> 2) & 1u) | (bits & 2u)) != 0u)
                    result = 1u;
            }
        }
        SET_GPR_U64(ctx, 2, result);
        ctx->pc = static_cast<uint32_t>(ra);
    }

    // ---- manager_sub_01118340 (0x1118340) -----------------------------------
    // The frame (sp = entry sp - 0x110): +0 the height point through the
    // layout's matrix, +0x10 the centroid (the vertex sum, memset first),
    // +0x20 / +0x30 / +0x40 the three vertices, +0x50 the result's point
    // through the +0x164 matrix, +0x60 the probe's start, +0x70 the probe's
    // result (+0xb4 its hit's y), +0xc0 the probe's end; +0xd0.. the saves
    // (s0 d0, s1 d8, s2 e0, s3 e8, s4 f0, ra f8, f20 100, f21 108).
    void groundProbe(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList47On())
            return fallback(kGroundProbe, rdram, ctx, runtime);
        float *f = ctx->f;
        const uint64_t ra = GPR_U64(ctx, 31), entrySp = GPR_U64(ctx, 29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x110u;
        WRITE64(sp + 0xD0u, GPR_U64(ctx, 16));
        const uint64_t tri = GPR_U64(ctx, 5); // s0
        WRITE64(sp + 0xE0u, GPR_U64(ctx, 18));
        WRITE64(sp + 0xE8u, GPR_U64(ctx, 19));
        const uint64_t res = GPR_U64(ctx, 6); // s3
        WRITE64(sp + 0xF0u, GPR_U64(ctx, 20));
        const uint64_t obj = GPR_U64(ctx, 4); // s4
        WRITE32(sp + 0x100u, bf(f[20]));
        WRITE64(sp + 0xD8u, GPR_U64(ctx, 17));
        WRITE64(sp + 0xF8u, ra);
        WRITE32(sp + 0x108u, bf(f[21]));
        SET_GPR_U64(ctx, 16, tri);
        SET_GPR_U64(ctx, 19, res);
        SET_GPR_U64(ctx, 20, obj);
        const uint32_t t = static_cast<uint32_t>(tri), r = static_cast<uint32_t>(res);
        auto call = [&](uint32_t target, uint32_t ret) { callGuest(rdram, ctx, runtime, target, ret, sp); };
        // The epilogue (v0 0 on every path).
        auto leave = [&]()
        {
            SET_GPR_U64(ctx, 2, 0u);
            SET_GPR_U64(ctx, 16, READ64(sp + 0xD0u));
            SET_GPR_U64(ctx, 17, READ64(sp + 0xD8u));
            SET_GPR_U64(ctx, 18, READ64(sp + 0xE0u));
            SET_GPR_U64(ctx, 19, READ64(sp + 0xE8u));
            SET_GPR_U64(ctx, 20, READ64(sp + 0xF0u));
            f[21] = fb(READ32(sp + 0x108u));
            f[20] = fb(READ32(sp + 0x100u));
            finish(ctx, READ64(sp + 0xF8u), entrySp);
        };
        // A point through a layout matrix (vf8 the point, vf14 - vf17 the rows, vf10 the result).
        auto matApply = [&](uint32_t matrix)
        {
            ctx->vu0_vf[14] = _mm_castsi128_ps(READ128(matrix));
            ctx->vu0_vf[15] = _mm_castsi128_ps(READ128(matrix + 16u));
            ctx->vu0_vf[16] = _mm_castsi128_ps(READ128(matrix + 32u));
            ctx->vu0_vf[17] = _mm_castsi128_ps(READ128(matrix + 48u));
            { __m128 res = PS2_VMUL(ctx->vu0_vf[14], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(0,0,0,0))); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[15], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(1,1,1,1))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[16], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(2,2,2,2))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); ctx->vu0_acc = _mm_blendv_ps(ctx->vu0_acc, res, _mm_castsi128_ps(_mm_set_epi32(-1, -1, -1, -1))); }
            { __m128 mul_res = PS2_VMUL(ctx->vu0_vf[17], _mm_shuffle_ps(ctx->vu0_vf[8], ctx->vu0_vf[8], _MM_SHUFFLE(3,3,3,3))); __m128 res = PS2_VADD(ctx->vu0_acc, mul_res); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[10] = _mm_blendv_ps(ctx->vu0_vf[10], res, _mm_castsi128_ps(mask)); }
        };
        // vadd.xyz vf5, vf5, vf6
        auto addXyz = [&]()
        {
            __m128 res = PS2_VADD(ctx->vu0_vf[5], ctx->vu0_vf[6]);
            __m128i mask = _mm_set_epi32(0, -1, -1, -1);
            ctx->vu0_vf[5] = PS2_VBLEND(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask));
        };

        SET_GPR_U64(ctx, 4, obj);
        call(kGetLayoutClass, 0x01118374u);
        f[20] = fb(kOneBits);
        const uint64_t layout64 = GPR_U64(ctx, 2); // s2
        SET_GPR_U64(ctx, 18, layout64);
        const uint32_t layout = static_cast<uint32_t>(layout64);
        // The height point (0, +0x30, 0, 1) at sp + 0x10, copied to sp + 0.
        f[0] = fb(READ32(t + 0x30u));
        WRITE32(sp + 0x10u, 0u);
        WRITE32(sp + 0x14u, bf(f[0]));
        WRITE32(sp + 0x18u, 0u);
        WRITE32(sp + 0x1Cu, bf(f[20]));
        WRITE64(sp + 0u, READ64(sp + 0x10u));
        WRITE64(sp + 8u, READ64(sp + 0x18u));
        ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(sp));
        matApply(READ32(layout + 0x158u));
        WRITE128(sp, _mm_castps_si128(ctx->vu0_vf[10]));
        f[21] = fb(READ32(sp + 4u)); // the height
        f[0] = fb(READ32(r + 4u));
        bool c = FPU_C_OLT_S(f[21], f[0]);
        setC(ctx, c);
        if (!c)
            return leave();

        // The centroid: memset sp + 0x10, the vertices at sp + 0x20.., their sum x 1/3.
        const uint32_t s1 = sp + 0x10u;
        SET_GPR_S32(ctx, 17, s1);
        SET_GPR_U64(ctx, 5, 0u);
        SET_GPR_S32(ctx, 4, s1);
        SET_GPR_S32(ctx, 6, 0x10);
        call(jalTarget(rdram, kSiteMemset), 0x011183F8u);
        f[1] = fb(0u);
        const __m128i v1q = READ128(t);
        SET_GPR_VEC(ctx, 3, v1q);
        WRITE32(sp + 0x1Cu, bf(f[20]));
        WRITE128(sp + 0x20u, v1q);
        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(t));
        ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(t + 0x10u));
        addXyz();
        WRITE128(sp + 0x30u, _mm_castps_si128(ctx->vu0_vf[5]));
        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(t));
        ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(t + 0x20u));
        addXyz();
        WRITE128(sp + 0x40u, _mm_castps_si128(ctx->vu0_vf[5]));
        for (uint32_t v = sp + 0x20u; v <= sp + 0x40u; v += 0x10u)
        {
            ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(s1));
            ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(v));
            addXyz();
            WRITE128(s1, _mm_castps_si128(ctx->vu0_vf[5]));
        }
        f[0] = fb(kThirdBits);
        SET_GPR_U32(ctx, 2, kThirdBits); // mfc1 v0, f0
        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(s1));
        ctx->vu0_vf[6] = _mm_castsi128_ps(GPR_VEC(ctx, 2)); // qmtc2 v0, vf6
        { __m128 res = PS2_VMUL(ctx->vu0_vf[5], _mm_shuffle_ps(ctx->vu0_vf[6], ctx->vu0_vf[6], _MM_SHUFFLE(0,0,0,0))); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[5] = _mm_blendv_ps(ctx->vu0_vf[5], res, _mm_castsi128_ps(mask)); }
        WRITE128(s1, _mm_castps_si128(ctx->vu0_vf[5]));
        // The farthest vertex's squared distance from the centroid (f1).
        for (uint32_t v = sp + 0x20u; v <= sp + 0x40u; v += 0x10u)
        {
            ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(s1));
            ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(v));
            { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VMUL(ctx->vu0_vf[7], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(0, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(1,1,1,1))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
            f[0] = fb(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(ctx->vu0_vf[7]))));
            c = FPU_C_OLT_S(f[1], f[0]);
            setC(ctx, c);
            if (c)
                f[1] = FPU_MOV_S(f[0]);
        }
        f[0] = ps2FpuSqrt(ctx->fcr31, f[1]);
        f[1] = fb(READ32(r + 0x20u));
        f[1] = FPU_ADD_S(f[1], f[0]);
        f[1] = FPU_MUL_S(f[1], f[1]);
        // The result's point through the layout's +0x164 matrix, its xz distance from the centroid.
        ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(r + 0x10u));
        matApply(READ32(layout + 0x164u));
        WRITE128(sp + 0x50u, _mm_castps_si128(ctx->vu0_vf[10]));
        ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(sp + 0x50u));
        ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(s1));
        { __m128 res = PS2_VSUB(ctx->vu0_vf[5], ctx->vu0_vf[6]); __m128i mask = _mm_set_epi32(-1, -1, -1, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VMUL(ctx->vu0_vf[7], ctx->vu0_vf[7]); __m128i mask = _mm_set_epi32(0, -1, 0, -1); ctx->vu0_vf[7] = PS2_VBLEND(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
        { __m128 res = PS2_VADD(ctx->vu0_vf[7], _mm_shuffle_ps(ctx->vu0_vf[7], ctx->vu0_vf[7], _MM_SHUFFLE(2,2,2,2))); __m128i mask = _mm_set_epi32(0, 0, 0, -1); ctx->vu0_vf[7] = _mm_blendv_ps(ctx->vu0_vf[7], res, _mm_castsi128_ps(mask)); }
        f[0] = fb(static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(ctx->vu0_vf[7]))));
        c = FPU_C_OLE_S(f[0], f[1]);
        setC(ctx, c);
        if (!c)
            return leave();

        // The probe's start: the centroid with y the triangle's height, through the layout's matrix.
        f[0] = fb(READ32(t + 0x30u));
        const uint32_t start = sp + 0x60u;
        SET_GPR_S32(ctx, 16, start);
        WRITE128(start, READ128(sp + 0x10u));
        WRITE32(sp + 0x64u, bf(f[0]));
        ctx->vu0_vf[8] = _mm_castsi128_ps(READ128(start));
        matApply(READ32(layout + 0x158u));
        WRITE128(start, _mm_castps_si128(ctx->vu0_vf[10]));
        SET_GPR_U64(ctx, 4, obj);
        call(kGetLayoutClass, 0x01118594u);
        f[1] = fb(kMinus1000Bits);
        const uint32_t cls = GPR_U32(ctx, 2);
        const uint32_t db = READ32(READ32(cls + 0x184u) + 0x20u); // s0: the collision DB
        SET_GPR_S32(ctx, 16, db);
        const uint32_t ids = READ32(db + 0x3Cu); // s1
        SET_GPR_S32(ctx, 17, ids);
        WRITE128(sp + 0xC0u, READ128(start));
        f[0] = fb(READ32(sp + 0xC4u));
        f[20] = fb(READ32(kGroundDepth));
        f[0] = FPU_ADD_S(f[0], f[1]);
        WRITE32(sp + 0xC4u, bf(f[0])); // the end 1000 below
        SET_GPR_S32(ctx, 4, sp + 0x70u);
        SET_GPR_S32(ctx, 5, start);
        SET_GPR_S32(ctx, 6, sp + 0xC0u);
        SET_GPR_U64(ctx, 7, obj);
        SET_GPR_U64(ctx, 8, 0u);
        SET_GPR_U64(ctx, 9, 0u);
        SET_GPR_S32(ctx, 10, kProbeFilter);
        SET_GPR_U64(ctx, 11, 0u);
        call(kClipOneObj, 0x011185ECu);
        bool hit = false; // v0 at 0x1118658
        if (GPR_U64(ctx, 2) != 0u)
        {
            SET_GPR_S32(ctx, 4, sp + 0x70u);
            call(kGeometryDB, 0x011185FCu);
            SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2));
            call(kSurfaceId, 0x01118604u);
            const uint64_t id = GPR_U64(ctx, 2); // v1
            bool same;
            if (static_cast<int32_t>(READ32(db)) < 4)
                same = id == static_cast<uint64_t>(READ16(ids));
            else
            {
                const uint32_t table = READ32(db + 0x40u);
                const uint32_t at = (static_cast<uint32_t>(id) << 1) + table;
                same = sx(static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(READ16(at))))) ==
                       static_cast<uint64_t>(READ16(ids + 2u));
            }
            if (same)
            {
                f[1] = fb(READ32(sp + 0x64u));
                f[0] = fb(READ32(sp + 0xB4u));
                f[20] = FPU_SUB_S(f[1], f[0]); // the depth below the height
                hit = true;
            }
        }
        if (hit)
        {
            f[0] = fb(READ32(r + 0x24u));
            c = FPU_C_OLE_S(f[0], f[20]);
            setC(ctx, c);
            if (!c)
                return leave();
        }
        WRITE32(r + 4u, bf(f[21]));
        WRITE32(r, 1u);
        leave();
    }





    // ---- GAMEUTIL_doit_interp_value_cntrl (0x1084450) -----------------------
    // The frame (sp = entry sp - 0x10): s0 +0, ra +8.
    void interpValue(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList47On())
            return fallback(kInterpValue, rdram, ctx, runtime);
        float *f = ctx->f;
        const uint64_t ra = GPR_U64(ctx, 31), entrySp = GPR_U64(ctx, 29);
        const uint32_t sp = static_cast<uint32_t>(entrySp) - 0x10u;
        const uint32_t value = GPR_U32(ctx, 4), control = GPR_U32(ctx, 5);
        const uint32_t mode = READ32(control);
        WRITE64(sp + 0u, GPR_U64(ctx, 16));
        WRITE64(sp + 8u, ra);
        if (mode != 1u)
        {
            // Not interpolating: all three the target (v0 1 from the compare's addiu).
            WRITE32(value + 8u, bf(f[12]));
            WRITE32(value + 0u, bf(f[12]));
            WRITE32(value + 4u, bf(f[12]));
            SET_GPR_U64(ctx, 2, 1u);
        }
        else
        {
            const uint32_t before = READ32(control + 8u); // v0
            SET_GPR_S32(ctx, 2, before);
            if (before == mode)
            {
                f[0] = fb(READ32(value + 4u));
                WRITE32(value + 0u, bf(f[0]));
            }
            WRITE32(value + 8u, bf(f[12]));
            f[0] = fb(0u);
            f[2] = fb(READ32(control + 0x10u)); // t
            f[3] = fb(READ32(value + 0u));      // the previous
            bool c = FPU_C_OLE_S(f[2], f[0]);
            setC(ctx, c);
            f[1] = FPU_MOV_S(f[3]);
            if (!c)
            {
                f[0] = fb(kOneBits);
                c = FPU_C_OLE_S(f[0], f[2]);
                setC(ctx, c);
                f[1] = FPU_MOV_S(f[12]);
                if (!c)
                {
                    c = FPU_C_EQ_S(f[12], f[3]);
                    setC(ctx, c);
                    if (!c)
                    {
                        f[0] = FPU_SUB_S(f[0], f[2]);
                        f[1] = FPU_MUL_S(f[2], f[12]);
                        f[0] = FPU_MUL_S(f[0], f[3]);
                        f[1] = FPU_ADD_S(f[1], f[0]);
                    }
                }
            }
            WRITE32(value + 4u, bf(f[1]));
        }
        // The tail GAMEUTIL_get_interp_value_interp_value_cntrl: f0 the current value.
        SET_GPR_U64(ctx, 16, READ64(sp + 0u));
        f[0] = fb(READ32(value + 4u));
        finish(ctx, READ64(sp + 8u), entrySp);
    }

    // ---- GetSkeletonFocusNode (0x1100bd8) -----------------------------------
    // The frame (sp = entry sp - 0x10): ra +0; the tail
    // GetSkeletonFocusNodeDirect inlined (v0 the node's +8, -1 for none).
    void skeletonFocusNode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList47On())
            return fallback(kFocusNode, rdram, ctx, runtime);
        const uint64_t ra = GPR_U64(ctx, 31), entrySp = GPR_U64(ctx, 29);
        WRITE64(static_cast<uint32_t>(entrySp) - 0x10u, ra);
        const uint32_t node = focusNode(rdram, ctx, runtime, GPR_U32(ctx, 4), kFocusEmptyHi, kFocusEmptyLo);
        SET_GPR_S32(ctx, 4, node);
        SET_GPR_U64(ctx, 2, node == 0u ? ~0ull : sx(READ32(node + 8u)));
        finish(ctx, ra, entrySp);
    }
}

// Round D2 (switch d1native): the dispatcher (defined at the end of the file).
namespace decomp_hot47j
{
    void areaExistSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    // Round D3 (the same switch)
    void interpValueSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void skeletonFocusNodeSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
SOTC_DECOMP_FUNCTION(0x01365450u, StageManagerCheckAreaExist, decomp_hot47j::areaExistSw);
D1_ALIAS(0x01365450u, StageManagerCheckAreaExist, decomp_hot47j::areaExistSw, decomp_hot47j::areaExist);
SOTC_DECOMP_FUNCTION(0x01118340u, manager_sub_01118340, decomp_hot47j::groundProbe);
SOTC_DECOMP_FLOAT_FUNCTION(0x01084450u, GAMEUTIL_doit_interp_value_cntrl, decomp_hot47j::interpValueSw);
D1_ALIAS(0x01084450u, GAMEUTIL_doit_interp_value_cntrl, decomp_hot47j::interpValueSw, decomp_hot47j::interpValue);
SOTC_DECOMP_FUNCTION(0x01100BD8u, GetSkeletonFocusNode, decomp_hot47j::skeletonFocusNodeSw);
D1_ALIAS(0x01100BD8u, GetSkeletonFocusNode, decomp_hot47j::skeletonFocusNodeSw, decomp_hot47j::skeletonFocusNode);

// =====================================================================================================================
// Round D2 (switch d1native, docs/decomp_d1.md's framework): StageManagerCheckAreaExist as native C++. The core takes the
// point and d1::Mem and returns v0 with the registers the old body leaves (f0 - f7, HI / LO, fcr31's divide flags) in a
// struct; the FPU macros as d1:: scalars (FPU_MUL_S / ADD_S / SUB_S -> d1::mul / add / sub; cvt.s.w the same host
// conversion, cvt.w.s / div.s the old body's helpers, ps2FpuConvertToWord / ps2FpuDivide). Guest RAM outside the plain
// block (nothing written by the core) or hotlist47 off: the old body.
namespace decomp_hot47j
{
    D1_COUNTER(c_d2AreaExist, "StageManagerCheckAreaExist");

    struct D2AreaRegs
    {
        float f[8];
        uint64_t hi, lo;
        uint32_t fcr31;
    };
    PS2_FORCE_INLINE bool d2Plain(uint32_t a, uint32_t size) { return a < 0x02000000u - size; }
    PS2_FORCE_INLINE float d2Fb(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    PS2_FORCE_INLINE float d2Ifl(int32_t i)
    {
        float f;
        std::memcpy(&f, &i, 4);
        return f;
    }
    // mult: HI / LO (each half sign-extended), the low word.
    PS2_FORCE_INLINE uint32_t d2Mult(D2AreaRegs &r, uint32_t a, uint32_t b)
    {
        const int64_t p = static_cast<int64_t>(static_cast<int32_t>(a)) * static_cast<int64_t>(static_cast<int32_t>(b));
        r.lo = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p)));
        r.hi = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(p >> 32)));
        return static_cast<uint32_t>(p);
    }
    // focusNode(): the record's owner, not the empty one (the relocated lui / lw pair's word), its node at the index x
    // the stride; 0 for none; -1: a word outside the plain block (the old body).
    int d2FocusNode(const d1::Mem &m, D2AreaRegs &r, uint32_t record, uint32_t emptyHi, uint32_t emptyLo, uint32_t &node)
    {
        node = 0u;
        if (!d2Plain(record, 4u))
            return -1;
        const uint32_t word = m.u32(record);
        const uint32_t back = word & 0x3FFFFu;
        if (back != 0u && !d2Plain(record - back, 4u))
            return -1;
        const uint32_t owner = back == 0u ? 0u : m.u32(record - back);
        if (owner == 0u)
            return 0;
        const uint32_t empty = (m.u32(emptyHi) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(m.u32(emptyLo) & 0xFFFFu)));
        if (!d2Plain(empty, 4u))
            return -1;
        if (owner == m.u32(empty))
            return 0;
        if (!d2Plain(owner + 8u, 0xCu))
            return -1;
        const uint32_t skeleton = m.u32(owner + 8u);
        if (!d2Plain(skeleton + 0xCu, 4u))
            return -1;
        const uint32_t index = (word >> 18) & 0xFFFu;
        const uint32_t nodes = m.u32(owner + 0x10u);
        node = nodes + d2Mult(r, index, m.u32(skeleton + 0xCu));
        return 0;
    }
    // StageManagerCheckAreaExist's core: v0 (0 / 1); -1: the old body (nothing changed in r's caller copy).
    int areaExistD2Core(const d1::Mem &m, uint32_t point, D2AreaRegs &r)
    {
        float *f = r.f;
        const uint32_t grid = m.u32(kStageGrid);
        const uint32_t cells = grid == 0u ? 0u : m.u32(kStageCells);
        if (grid == 0u || cells == 0u)
            return 1;
        if (!d2Plain(grid + 0x14u, 0x30u) || !d2Plain(point, 0xCu))
            return -1;
        const int32_t countX = m.s32(grid + 0x34u);
        f[6] = m.f32(grid + 0x14u); // the cell size in x
        f[1] = static_cast<float>(countX);
        const int32_t countZ = m.s32(grid + 0x38u);
        f[3] = d2Fb(kHalfBits);
        f[0] = static_cast<float>(countZ);
        f[5] = m.f32(grid + 0x18u); // the cell size in z
        f[4] = m.f32(point);
        f[1] = d1::mul(f[6], f[1]);
        f[2] = m.f32(point + 8u);
        f[0] = d1::mul(f[5], f[0]);
        f[1] = d1::mul(f[1], f[3]);
        f[0] = d1::mul(f[0], f[3]);
        f[7] = d1::sub(f[1], f[4]); // half width - x
        f[4] = d1::add(f[2], f[0]); // z + half depth
        f[1] = ps2FpuDivide(r.fcr31, f[7], f[6]);
        f[0] = ps2FpuDivide(r.fcr31, f[4], f[5]);
        const int32_t cellX = ps2FpuConvertToWord(f[1]);
        f[2] = d2Ifl(cellX);
        const int32_t cellZ = ps2FpuConvertToWord(f[0]);
        f[1] = d2Ifl(cellZ);
        if (cellX < 0 || cellZ < 0 || !(cellX < countX) || !(cellZ < countZ))
            return 0;
        const int32_t subX = m.s32(grid + 0x3Cu);
        f[3] = static_cast<float>(m.s32(grid + 0x40u));
        f[0] = static_cast<float>(cellZ);
        f[2] = static_cast<float>(subX);
        const uint32_t all = m.u32(kStageAllAreas);
        f[1] = static_cast<float>(cellX);
        f[3] = ps2FpuDivide(r.fcr31, f[5], f[3]);
        f[0] = d1::mul(f[0], f[5]);
        f[1] = d1::mul(f[1], f[6]);
        f[0] = d1::sub(f[4], f[0]);
        f[2] = ps2FpuDivide(r.fcr31, f[6], f[2]);
        f[1] = d1::sub(f[7], f[1]);
        f[0] = ps2FpuDivide(r.fcr31, f[0], f[3]);
        f[1] = ps2FpuDivide(r.fcr31, f[1], f[2]);
        const int32_t inZ = ps2FpuConvertToWord(f[0]);
        f[2] = d2Ifl(inZ);
        const uint32_t rowZ = d2Mult(r, static_cast<uint32_t>(inZ), static_cast<uint32_t>(subX));
        const int32_t inX = ps2FpuConvertToWord(f[1]);
        f[0] = d2Ifl(inX);
        const uint32_t sub = rowZ + static_cast<uint32_t>(inX);
        if (all != 0u)
            return 1;
        const uint32_t cell = d2Mult(r, static_cast<uint32_t>(cellZ), static_cast<uint32_t>(countX)) + static_cast<uint32_t>(cellX);
        const uint32_t record = cell * 0x9Cu + cells + 8u;
        uint32_t node;
        if (d2FocusNode(m, r, record, kAreaEmptyHi, kAreaEmptyLo, node) < 0)
            return -1;
        if (node == 0u)
            return 0;
        const uint32_t at = sub * 0x3Cu + node + 4u;
        if (!d2Plain(at, 4u))
            return -1;
        const uint32_t bits = m.u32(at);
        return (((bits >> 2) & 1u) | (bits & 2u)) != 0u ? 1 : 0;
    }

    void areaExistD1(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList47On())
            return areaExist(rdram, ctx, runtime);
        D2AreaRegs r;
        for (int i = 0; i < 8; ++i)
            r.f[i] = ctx->f[i];
        r.hi = ctx->hi;
        r.lo = ctx->lo;
        r.fcr31 = ctx->fcr31;
        const int v0 = areaExistD2Core(d1::Mem{rdram}, GPR_U32(ctx, 4), r);
        if (v0 < 0)
            return areaExist(rdram, ctx, runtime); // nothing written: the old body from the start
        ++c_d2AreaExist.n;
        for (int i = 0; i < 8; ++i)
            ctx->f[i] = r.f[i];
        ctx->hi = r.hi;
        ctx->lo = r.lo;
        ctx->fcr31 = r.fcr31;
        SET_GPR_U64(ctx, 2, static_cast<uint64_t>(v0));
        ctx->pc = GPR_U32(ctx, 31);
    }
    void areaExistSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            areaExistD1(rdram, ctx, runtime);
        else
            areaExist(rdram, ctx, runtime);
    }
}

// =====================================================================================================================
// Round D3 (switch d1native, the D1 / D2 framework): GetSkeletonFocusNode and GAMEUTIL_doit_interp_value_cntrl as native
// C++. Each core takes C++ parameters and d1::Mem (D2's d2FocusNode for the focus walk) and returns what the old body
// leaves (v0, a0, HI / LO; f0 - f3 and fcr31's condition bit) in a struct the adapter writes back; the frame words the old
// body stores are stored by the core too. Guest RAM outside the plain block or hotlist47 off: the old body (the core then
// has written at most the frame words the old body writes again).
namespace decomp_hot47j
{
    D1_COUNTER(c_d3Focus, "GetSkeletonFocusNode");
    D1_COUNTER(c_d3Interp, "GAMEUTIL_doit_interp_value_cntrl");

    // ---- GetSkeletonFocusNode (0x1100bd8) ----------------------------------------------------------------------------
    // The frame's ra word, the focus node (0: none), v0 the node's +8 (sign-extended) or -1; -1 returned: the old body.
    int focusD3Core(const d1::Mem &m, uint32_t record, uint32_t frame, uint64_t ra, D2AreaRegs &r, uint32_t &node, uint64_t &v0)
    {
        if (!d2Plain(frame, 8u))
            return -1;
        m.set<uint64_t>(frame, ra);
        if (d2FocusNode(m, r, record, kFocusEmptyHi, kFocusEmptyLo, node) < 0)
            return -1;
        if (node == 0u)
        {
            v0 = ~0ull;
            return 0;
        }
        if (!d2Plain(node + 8u, 4u))
            return -1;
        v0 = sx(m.u32(node + 8u));
        return 0;
    }
    void skeletonFocusNodeD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList47On())
            return skeletonFocusNode(rdram, ctx, runtime);
        const uint64_t ra = GPR_U64(ctx, 31), entrySp = GPR_U64(ctx, 29);
        D2AreaRegs r;
        r.hi = ctx->hi;
        r.lo = ctx->lo;
        uint32_t node = 0u;
        uint64_t v0 = 0u;
        if (focusD3Core(d1::Mem{rdram}, GPR_U32(ctx, 4), static_cast<uint32_t>(entrySp) - 0x10u, ra, r, node, v0) < 0)
            return skeletonFocusNode(rdram, ctx, runtime);
        ++c_d3Focus.n;
        ctx->hi = r.hi;
        ctx->lo = r.lo;
        SET_GPR_S32(ctx, 4, node);
        SET_GPR_U64(ctx, 2, v0);
        finish(ctx, ra, entrySp);
    }
    void skeletonFocusNodeSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            skeletonFocusNodeD3(rdram, ctx, runtime);
        else
            skeletonFocusNode(rdram, ctx, runtime);
    }

    // ---- GAMEUTIL_doit_interp_value_cntrl (0x1084450) ----------------------------------------------------------------
    struct D3InterpRegs
    {
        float f[4];
        uint32_t fcr31;
        uint64_t v0;
    };
    PS2_FORCE_INLINE void d3InterpC(D3InterpRegs &r, bool c) { r.fcr31 = c ? (r.fcr31 | 0x800000u) : (r.fcr31 & ~0x800000u); }
    // The value (+0 the previous target, +4 the current, +8 the target), the control (+0 the mode, +8 the previous mode,
    // +0x10 t), f12 the new target; the frame's s0 / ra words; FPU_C_OLE_S / C_EQ_S -> d1::le / eq (the condition bit
    // at each), FPU_SUB / MUL / ADD -> d1::sub / mul / add. false: the old body.
    bool interpD3Core(const d1::Mem &m, uint32_t value, uint32_t control, float f12, uint32_t frame, uint64_t s0, uint64_t ra, D3InterpRegs &r)
    {
        if (!d2Plain(frame, 0x10u) || !d2Plain(value, 0xCu) || !d2Plain(control, 0x14u))
            return false;
        float *f = r.f;
        m.set<uint64_t>(frame, s0);
        m.set<uint64_t>(frame + 8u, ra);
        const uint32_t mode = m.u32(control);
        if (mode != 1u)
        {
            m.set<uint32_t>(value + 8u, bf(f12));
            m.set<uint32_t>(value + 0u, bf(f12));
            m.set<uint32_t>(value + 4u, bf(f12));
            r.v0 = 1u;
        }
        else
        {
            const uint32_t before = m.u32(control + 8u);
            r.v0 = sx(before);
            if (before == mode)
            {
                f[0] = m.f32(value + 4u);
                m.set<uint32_t>(value + 0u, bf(f[0]));
            }
            m.set<uint32_t>(value + 8u, bf(f12));
            f[0] = fb(0u);
            f[2] = m.f32(control + 0x10u); // t
            f[3] = m.f32(value + 0u);      // the previous
            bool c = d1::le(f[2], f[0]);
            d3InterpC(r, c);
            f[1] = f[3];
            if (!c)
            {
                f[0] = fb(kOneBits);
                c = d1::le(f[0], f[2]);
                d3InterpC(r, c);
                f[1] = f12;
                if (!c)
                {
                    c = d1::eq(f12, f[3]);
                    d3InterpC(r, c);
                    if (!c)
                    {
                        f[0] = d1::sub(f[0], f[2]);
                        f[1] = d1::mul(f[2], f12);
                        f[0] = d1::mul(f[0], f[3]);
                        f[1] = d1::add(f[1], f[0]);
                    }
                }
            }
            m.set<uint32_t>(value + 4u, bf(f[1]));
        }
        f[0] = m.f32(value + 4u); // the tail's f0
        return true;
    }
    void interpValueD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (!sotc_decomp::hotList47On())
            return interpValue(rdram, ctx, runtime);
        const uint64_t ra = GPR_U64(ctx, 31), entrySp = GPR_U64(ctx, 29);
        D3InterpRegs r;
        for (int i = 0; i < 4; ++i)
            r.f[i] = ctx->f[i];
        r.fcr31 = ctx->fcr31;
        r.v0 = 0u;
        if (!interpD3Core(d1::Mem{rdram}, GPR_U32(ctx, 4), GPR_U32(ctx, 5), ctx->f[12], static_cast<uint32_t>(entrySp) - 0x10u, GPR_U64(ctx, 16), ra, r))
            return interpValue(rdram, ctx, runtime);
        ++c_d3Interp.n;
        for (int i = 0; i < 4; ++i)
            ctx->f[i] = r.f[i];
        ctx->fcr31 = r.fcr31;
        SET_GPR_U64(ctx, 2, r.v0);
        finish(ctx, ra, entrySp);
    }
    void interpValueSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            interpValueD3(rdram, ctx, runtime);
        else
            interpValue(rdram, ctx, runtime);
    }
}
