// typed_a6.h: round A6's typed functions (tools/typed_lift2.py, stage 6; docs/decomp_a6.md). Generated: do not edit.
// What A1-A5 left behind a callee they could not type and A6 types: never-lifted functions and hand natives typed from
// their MIPS (no adapter: a typed caller calls them while the slot holds the recompiled function / the native, A6_HOLDS),
// calls to the runtime's libc / thread-id stubs as typed calls to the stubs' own cores (typed_a6_ext.h), `break` (the
// cop0 effects applied by the adapter after the call), and every caller that then had all its callees typed.
#pragma once
#include "typed_a5.h"
#include "typed_a6_rt.h"
#include "typed_a6_ext.h"

namespace typed
{
#include "typed_a6.inc"
}

// what the adapters test the slots against (A6_HOLDS): lifted functions, never-lifted functions' recompiled functions, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
namespace a6ad { void ChangeLayoutObjCollisionResourceAttribute(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void GAMEUTIL_is_between_yaw_and_yaw_extend_abs(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void GetLightClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void MotSpdCtrl_SetSpeed(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void SCRSetCharaMotionPlaySpeedRatio(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void SetCaptionPauseFlag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void SetTimeAttackTimeFlag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void Sg2StAdpcmIopReadAdr(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void _setlocale_r(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void activeDemoCancel(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void bgmScriptRecvSoundSignal(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void forceAddPassageWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void gStatGobjDispGflagSet(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void gamecore_sub_014454B0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void gamecore_sub_014454E0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void gameflowSetCaptionPause(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void get_cur_base_mode_condition_game_camera_param_manager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void get_cur_base_mode_manager_game_camera_param_manager(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void manager_sub_010BA688(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void modelGetName(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void setLoadingCheckFunc(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void sndSepStopReq(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void windowCloseRequest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_characlass { void getCharacterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_copymatrix { void copyMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_leaves { void strCmp(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_scriptvm3 { void getScriptLayoutClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_scriptvm3 { void getThisSubThread(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_sema { void getThreadIdNative(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
void memcmp_0x128188(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memcpy_0x12821c(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memset_0x1283d0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void strcpy_0x128fb0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void strlen_0x1290c4(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
