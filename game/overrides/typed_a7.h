// typed_a7.h: round A7's typed functions (tools/typed_lift2.py, stage 7; docs/decomp_a7.md). Generated: do not edit.
// What A1-A6 left behind a callee they could not type and A7 types: callers that read a callee's scratch register after the
// call take it back from the callee's extra outputs (a typed out-parameter, written where the callee changes it; earlier
// functions get a variant <name>_x7 typed with them), the printf-family stubs as typed calls to their cores (typed_a7_ext.h),
// more hand natives typed from their MIPS, and every caller that then had all its callees typed.
#pragma once
#include "typed_a6.h"
#include "typed_a7_rt.h"
#include "typed_a7_ext.h"

namespace typed
{
#include "typed_a7.inc"
}

// what the adapters test the slots against (A7_HOLDS): lifted functions, never-lifted functions' recompiled functions / A6 / A7 adapters, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
namespace a6ad { void CalcDistancePointAnd2Point(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void ColCont2_EventAttrReset(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void DEBUG_get_base_name(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void GAMEUTIL_get_limit_clip_yaw_abs(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void GetMotionFrameWithOutsideLimit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void GetWindowClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void SetCharacterClassMotionAddSyncMode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void SpriteMenuGetPartsDefByHash(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void SpriteMenuSetCheckBoxByHash(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void _isysRecvSubMsg(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void _omakeSelectFlagCls(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void bgmAutoStart(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void forceRenewLastPosPerceptionWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void forceSetPerceptionWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void getBuryingWormCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void getPPointPasasgeNum(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void setAcceleParamWormCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void setBossIndexTimeAttackBestTime(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void setGpCalcDist(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void setMiddleTargetWormCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void windowGetCursorPosOnWindow(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void windowSetCursorPosOnWindow(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void GAMEUTIL_is_swimming_now(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void IsHorseCalled_withFlgOff(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void SendCharaNodeParentSetMsg(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void SpriteMenuGetPartsDefValueByHashStr(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void doit_camera_region(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void getBossPartsCurDamage(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void player_SetGripDamage(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void setAttainmentObjAndOffset(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void setGameFlagForGameObj(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_collision { void entryModifiedEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_heap120 { void allocFn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_heap120 { void insertFn(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_scriptvm2 { void getSCRCharaAIWorkPtr(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_scriptvm2 { void getSCRDataCtrlWork(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_scriptvm3 { void getScriptCharacterClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_scriptvm3 { void getScriptClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_scriptvm3 { void setScriptCtrlStatus(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_sym120 { void makeHash(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
void iosJumpRecoverPoint_0x1b3410(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memcmp_0x128188(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memcpy_0x12821c(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memset_0x1283d0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void printf_0x1285c0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void sceWrite_0x10b678(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void strlen_0x1290c4(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
