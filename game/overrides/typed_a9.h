// typed_a9.h: round A9's typed functions (tools/typed_lift2.py, stage 9; docs/decomp_a9.md). Generated: do not edit.
// What A1-A8 left behind a callee they could not type and A9 types: the quat122 / geo126 hand natives (the quaternion
// helpers, iosGetSinCosf, the arc cosine / tangent, GetMatrixFromQuatPos) as typed calls to the natives' own host-float
// cores (typed_a9_ext.h: the same code the native runs on its default path), and every caller that then had all its callees
// typed (variants <name>_x9 of earlier functions as A7's).
#pragma once
#include "typed_a8.h"
#include "typed_a9_rt.h"
#include "typed_a9_ext.h"

namespace typed
{
#include "typed_a9.inc"
}

// what the adapters test the slots against (A9_HOLDS): lifted functions, never-lifted functions' recompiled functions / A6 / A7 / A9 adapters, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
namespace a6ad { void AI_CheckNoAngleVec(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void AI_GetVelocity2(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void GAMEUTIL_is_yaw_dir_sandwich(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void get_look_at_position_game_camera(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void setWormIKAttainXVector(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void manager_sub_011648D0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void AI_GetQuaternionNodeDirTarget(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void GAMEUTIL_act_pitch_rot(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void GAMEUTIL_get_difference_radi_yaw_dir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void GAMEUTIL_get_rot_dir_for_near_to_aim_pitch_dir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void GAMEUTIL_get_rot_dir_for_near_to_aim_yaw_dir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void GAMEUTIL_is_yaw_dir_inside_of_region(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void GetQuaternionByEulerZXYExact(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void gamecore_sub_013CDED0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void iosGetSinCos(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_libm { void acosExact(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_math { void getSinCos(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_quat { void absVector(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_quat { void atan2Exact(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_quat { void axisDirZY(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_quat { void axisRotate(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_quat { void diffQuat(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
void memcmp_0x128188(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memset_0x1283d0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
