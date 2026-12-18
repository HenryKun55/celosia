// CalcNodeInterp (0x10bb258, round 41): a character's local node rotations
// for this frame, blended from the motion's (ExecCharaGeometry; a0 the
// object, a1 the character class, f12 the frame's weight scale).
//
// s3 = a0 + 0x90 (a character: type byte +8 is 9 or 0x16; any other type: s3 = 0,
// low RAM read as the code does). The root: +0x40 / +0x80 (position / rotation) from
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
// The slot is nodeinterp_exact.h (round NB15), the whole function as its MIPS does it (every register and store,
// tools/nb15_nodecheck.py's check against the ELF's own instructions), which replaced the recompiled function. Round NB21:
// round T2d's core in front of it (t2::nodeInterp on host pointers, plain IEEE, the callee inlined: not bit-exact, its
// deviation measured by T2d's check, docs/decomp_t2.md section 8) is gone. Round NB22: nodeinterp_core.h's fast core in front
// of it, bit-exact (the same instructions with the registers in locals, the callees memset / SetQuaternionByAxisRotateVWith-
// NoRegularize / iosGetTableSin / Cos inline, the non-root blend nodes without their read backs; tools/nb22_nodecheck.py: the
// slot against the generated function); a changed jal word declines to the exact body.
#include "sotc_decomp.h"
#include "nodeinterp_core.h"

namespace decomp_nodeinterp
{
    void calcNodeInterp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        nodeinterp_core::run(rdram, ctx, runtime);
        sotc_decomp::returnTo(ctx);
    }
} // namespace decomp_nodeinterp

SOTC_DECOMP_FUNCTION(0x010BB258u, CalcNodeInterp, decomp_nodeinterp::calcNodeInterp);
