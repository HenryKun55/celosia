// GetMotionRootFloatFrame (0x10b4478, manager): the motion root's key at a float frame (two keys of manager_sub_010AD048 lerped
// by the fraction). The slot is its exact body (motion_exact.h, round NB17; tools/nb17_motioncheck.py). Round NB21: round S11's
// host routine and round D2's core in front of it (host arithmetic, VU0 operand clamps dropped, the callee inlined, the frame's
// saves not written: not bit-exact) are gone. s11_motion.h's named views stay for decomp_cam126.cpp.
#include "motion_exact.h"

SOTC_DECOMP_FUNCTION(0x010B4478u, GetMotionRootFloatFrame, motion_exact::rootFloatFrame);
