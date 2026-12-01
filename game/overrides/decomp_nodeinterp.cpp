// CalcNodeInterp (0x10bb258, round 41): a character's local node rotations
// for this frame, blended from the motion's (ExecCharaGeometry; a0 the
// object, a1 the character class, f12 the frame's weight scale).
//
// s3 = a0 + 0x90 (a character: type byte +8 is 9 or 0x16; any other type:
// the recompiled code). The root: +0x40 / +0x80 (position / rotation) from
// the motion's (+0x134 / +0x13c's qwords), then by the motion object the
// class's handle (+8) leads to (compared with three boot-ELF words, relocated):
//   A  the y offset (+0x6d4) turned by -angle(+0x728) about the axis at
//      0x1e0fc0 into the position, the rotation turned by it too
//      (+0x80 = root x q); the frame quaternion q = q(-angle)
//   B  nothing (q the identity)
//   C  q = identity x q(-angle(+0x440), 0x1e0fa0) x q(-angle(+0x728), 0x1e0fc0),
//      +0x80 = root x q
//   D  q = identity x q(-angle(+0x728), 0x1e0fc0)
// (angle(x) = (short)(x 32768 / pi)). Then every node i (fp of them, the
// skeleton's 0x40-byte nodes: +0x38 the parent, -1 for a root):
//   weight +0x724 >= 1: out (+0x2dc) = the motion's rotation (+0x2d0), a root's
//      as root x q x it; v0 0
//   else: +0x533 = 0, +0x340 = +0x2e0; the motion's rotation (a root's as
//      root x q x it, and with +0xa29 set twisted about +0xa50 by
//      f(+0xa60) x f12 and by (1 - weight) x 49152 into out and the
//      previous pose) into the previous pose (+0x2e0), then out = the
//      normalised blend prev x w + out x (1 - w), the shorter way (dot < 0:
//      out negated); v0 1.
//
// The paths: t2::nodeInterp (t2_cloth.cpp: native C++ on host pointers, plain IEEE; its deviation from the PS2-shaped
// path was measured by round T2d's check) through the boundary below, with T2b on (SOTC_T2B / SOTC_T2, on); declined
// or T2b off: the recompiled code. Round X1 deleted round D3's core (the recompiled code's statements on d1 vec4
// ops), the last C++ copy below the native path, with the check and SOTC_T2D.
#include "sotc_decomp.h"
#include "t2_chara.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace t2cloth // t2b_cloth.inc: the counts (item 2: CalcNodeInterp)
{
    void stepCounted(int item, bool declined);
}

namespace decomp_nodeinterp
{
    using sotc_decomp::relocated;
    using sotc_decomp::returnTo;

    constexpr uint32_t kCalcNodeInterp = 0x010BB258u;

    // Where the native path declines: the recompiled function.
    void original(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { sotc_decomp::recompiled(kCalcNodeInterp)(rdram, ctx, runtime); }

    // ---- Round T2d (docs/decomp_t2.md section 8): CalcNodeInterp by t2::nodeInterp ------------------------------------
    // The boundary (PS2 by construction): the character's words gathered (the root's position / quaternion pointers, the
    // angles, the weight, the twist, the node table's parents, the three quaternion arrays), the motion object's kind by
    // the class's handle against the three boot-ELF words, the axes; the native core on host pointers; then the two words
    // the old body writes for the rest of ExecCharaGeometry (+0x340: the array the blend wrote, +0x533 = 0 when blending)
    // and v0. Not left as the old body leaves them: the VU0 registers, f0, fcr31 and a0-a2 (dead after the call: the caller
    // writes them before its next call).
    namespace t2d
    {
        inline bool ok(uint32_t a, uint64_t n) { return a >= 0x1000u && static_cast<uint64_t>(a) + n <= PS2_RAM_SIZE; }
        inline float *fp(uint8_t *ram, uint32_t a) { return reinterpret_cast<float *>(ram + (a & ~0xFu)); }
        inline uint32_t w32(const uint8_t *ram, uint32_t a)
        {
            uint32_t v;
            std::memcpy(&v, ram + a, 4);
            return v;
        }
        inline float f32(const uint8_t *ram, uint32_t a)
        {
            float v;
            std::memcpy(&v, ram + a, 4);
            return v;
        }
        // The class handle's motion object (the old body's lookup; 0: none).
        inline uint32_t motionOf(const uint8_t *ram, uint32_t h, uint32_t emptyAt)
        {
            const uint32_t v = w32(ram, h), off = v & 0x3FFFFu;
            const uint32_t t = off && ok(h - off, 4u) ? w32(ram, h - off) : 0u;
            if (t == 0u || !ok(t, 0x14u) || t == w32(ram, emptyAt) || !ok(w32(ram, t + 8u), 0x10u))
                return 0u;
            return w32(ram, t + 0x10u) + ((v >> 18) & 0xFFFu) * w32(ram, w32(ram, t + 8u) + 0xCu);
        }
        struct Plan
        {
            t2::NodeInterpIn in;
            uint32_t s3, out, prev;
            uint8_t isRoot[512];
        };
        bool plan(uint8_t *ram, uint32_t a0, uint32_t cls, float scale, Plan &p)
        {
            if (!ok(a0, 0xC00u) || !ok(cls, 0x10u) || (ram[a0 + 8u] != 9u && ram[a0 + 8u] != 0x16u))
                return false;
            const uint32_t s3 = a0 + 0x90u;
            const uint32_t emptyAt = relocated(ram, 0x010BB380u, 0x010BB384u), motA = relocated(ram, 0x010BB3B4u, 0x010BB3B8u),
                           motB = relocated(ram, 0x010BB3C0u, 0x010BB530u), motC = relocated(ram, 0x010BB538u, 0x010BB53Cu);
            const uint32_t axA1 = relocated(ram, 0x010BB3F0u, 0x010BB3FCu), axA2 = relocated(ram, 0x010BB4C8u, 0x010BB4F0u),
                           axD = relocated(ram, 0x010BB648u, 0x010BB650u), axC1 = relocated(ram, 0x010BB550u, 0x010BB558u),
                           axC2 = relocated(ram, 0x010BB5A8u, 0x010BB5B0u);
            const uint32_t pos = w32(ram, s3 + 0x134u) & ~0xFu, root = w32(ram, s3 + 0x13Cu) & ~0xFu, nodes = w32(ram, s3 + 0x358u);
            if (!ok(emptyAt, 4u) || !ok(motA, 4u) || !ok(motB, 4u) || !ok(motC, 4u) || !ok(axA1, 16u) || !ok(axA2, 16u) || !ok(axD, 16u) ||
                !ok(axC1, 16u) || !ok(axC2, 16u) || !ok(pos, 16u) || !ok(root, 16u) || !ok(nodes, 12u) || !ok(cls + 8u, 4u))
                return false;
            const int32_t n = static_cast<int32_t>(w32(ram, nodes + 4u));
            const uint32_t recs = w32(ram, nodes + 8u), motion = w32(ram, s3 + 0x2D0u) & ~0xFu, out = w32(ram, s3 + 0x2DCu) & ~0xFu,
                           prev = w32(ram, s3 + 0x2E0u) & ~0xFu;
            const uint64_t bytes = static_cast<uint64_t>(n < 0 ? 0 : n) * 16u;
            if (n < 0 || n > 512 || !ok(recs, static_cast<uint64_t>(n) * 0x40u) || !ok(motion, bytes) || !ok(out, bytes) || !ok(prev, bytes))
                return false;
            t2::NodeInterpIn &in = p.in;
            const uint32_t mo = motionOf(ram, cls + 8u, emptyAt);
            in.kind = mo == w32(ram, motA) ? t2::InterpKind::kA : (mo == w32(ram, motB) ? t2::InterpKind::kB : (mo != w32(ram, motC) ? t2::InterpKind::kD : t2::InterpKind::kC));
            in.a728 = f32(ram, s3 + 0x728u);
            in.a440 = f32(ram, s3 + 0x440u);
            in.y6D4 = f32(ram, s3 + 0x6D4u);
            in.weight = f32(ram, s3 + 0x724u);
            in.twist = ram[s3 + 0xA29u] != 0u;
            in.rate = f32(ram, s3 + 0xA60u);
            in.scale = scale;
            std::memcpy(in.axA1, ram + (axA1 & ~0xFu), 16);
            std::memcpy(in.axA2, ram + (axA2 & ~0xFu), 16);
            std::memcpy(in.axD, ram + (axD & ~0xFu), 16);
            std::memcpy(in.axC1, ram + (axC1 & ~0xFu), 16);
            std::memcpy(in.axC2, ram + (axC2 & ~0xFu), 16);
            std::memcpy(in.twistAxis, ram + ((s3 + 0xA50u) & ~0xFu), 16);
            in.pos = fp(ram, pos);
            in.root = fp(ram, root);
            in.pos40 = fp(ram, s3 + 0x40u);
            in.rot80 = fp(ram, s3 + 0x80u);
            in.n = n;
            for (int32_t i = 0; i < n; ++i)
                p.isRoot[i] = static_cast<int32_t>(w32(ram, recs + static_cast<uint32_t>(i) * 0x40u + 0x38u)) < 0 ? 1u : 0u;
            in.isRoot = p.isRoot;
            in.motion = fp(ram, motion);
            in.out = fp(ram, out);
            in.prev = fp(ram, prev);
            in.sinTable = reinterpret_cast<const float *>(ram + 0x00202EC0u); // the quarter wave (boot-ELF data)
            p.s3 = s3;
            p.out = w32(ram, s3 + 0x2DCu);
            p.prev = w32(ram, s3 + 0x2E0u);
            return true;
        }
        // The run: the core, then the two words and v0.
        uint32_t run(uint8_t *ram, const Plan &p)
        {
            const int v0 = t2::nodeInterp(p.in);
            std::memcpy(ram + p.s3 + 0x340u, v0 ? &p.prev : &p.out, 4);
            if (v0)
                ram[p.s3 + 0x533u] = 0u;
            return static_cast<uint32_t>(v0);
        }
        bool entry(uint8_t *ram, R5900Context *ctx, PS2Runtime *runtime)
        {
            static Plan s_plan[4]; // a lane's (static: no 16-aligned struct on the Vita's stack)
            const int lane = sotc_decomp::lane(runtime);
            if (lane < 0 || lane > 3)
                return false;
            Plan &p = s_plan[lane];
            const bool took = plan(ram, GPR_U32(ctx, 4), GPR_U32(ctx, 5), ctx->f[12], p);
            if (lane == 0)
                t2cloth::stepCounted(2, !took);
            if (!took)
                return false;
            const uint32_t v0 = run(ram, p);
            SET_GPR_U64(ctx, 2, v0);
            returnTo(ctx);
            return true;
        }
    }

    void calcNodeInterpSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (t2::t2bOn() && t2d::entry(rdram, ctx, runtime))
            return;
        original(rdram, ctx, runtime);
    }
} // namespace decomp_nodeinterp

SOTC_DECOMP_FUNCTION(0x010BB258u, CalcNodeInterp, decomp_nodeinterp::calcNodeInterpSw);
