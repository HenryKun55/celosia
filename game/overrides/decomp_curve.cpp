// The motion curves' key decoder (manager_sub_010AC6C8, "curveEval"): one key of a channel into a qword, ~360 calls a frame
// (GetMotionIntFrame / motionKeys per channel, the IK / expression nodes). a0 the qword out, a1 the channel's format (0..14),
// a2 the channel, a3 the key's index; v0 1 for a format with no data (out = vf0), else 0.
//
// Round NB23 (docs/decomp_nb23.md): the slot is curve_core.h's body, exact for every format (every register, the frame's saves,
// the out qword: tools/nb23_curvecheck.py), with its proven host-float path for formats 3-6 and 12 behind the channel's finite
// test. Round 48's evalKey, round 49's packed core, round D2's curveD2 / curveEvalD1 / curveEvalSw (none exact) and the
// generated body (retired, docs/nb23_removed.txt) are gone. GetMotionIntFrame / motionKeys decode inline (motion_core.h, round NB24).
// Round NB35: round D3's interface (d2c::curveCore, d3CurveTakes / d3CurveReadsMiss, d3CurveDefault) is gone: its callers
// (decomp_hot46h, decomp_gaze) were rewritten as host C++ (key_sample.cpp, gaze.cpp) and call the slot.
#include "sotc_decomp.h"
#include "motion_core.h"
#include "curve_core.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace decomp_curve
{
    using curve_core::kTable;

    void curveEval(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { curve_core::eval<true>(rdram, ctx, runtime); }
} // namespace decomp_curve

SOTC_DECOMP_FUNCTION(0x010AC6C8u, curveEval, decomp_curve::curveEval);
// manager_sub_010B81F8 (motionKeys: a0 out, a1 the motion, a2 the key, a3 count): the native loop (motion_core.h, round NB24).
SOTC_DECOMP_FUNCTION(0x010B81F8u, motionKeys, motion_core::motionKeys);
