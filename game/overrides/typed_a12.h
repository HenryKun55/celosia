// typed_a12.h: round A12's typed functions (tools/typed_lift2.py, stage 12; docs/decomp_a12.md). Generated: do not edit.
// What A1-A11 left behind a callee they could not type and A12 types: the motion subsystem's natives typed from their MIPS
// (docs/a12_natives.txt: a typed caller calls the typed function while the slot holds the native and A12_HOLDS says the native's
// path is the proven one), the spin rule's base taint flow-sensitive (a list walk), a likely branch's restore on the taken edge, a
// callee-written register passed to a 64-bit parameter taken back as an extra output; every caller that then had all its callees
// typed (variants <name>_x12 of earlier functions).
#pragma once
#include "typed_a11.h"
#include "typed_a12_rt.h"

namespace typed
{
#include "typed_a12.inc"
}

// what the adapters test the slots against (A12_HOLDS): lifted functions, never-lifted functions' recompiled functions / A6 / A7 / A9 / A11 / A12 adapters, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
namespace a12ad { void GetCharacterClassMotionPhysicalNodeID(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a12ad { void GetMotionOptionNodeFloatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a12ad { void SpriteMenuSetMenuDispFlag(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a12ad { void changedAPIndex(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a12ad { void changedGPIndex(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a12ad { void gamecore_sub_01435C28(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a12ad { void gamecore_sub_01435D68(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a12ad { void manager_sub_011472A8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a12ad { void vab_get_progchunk(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void PushQuaternion(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void SpriteMenuSetPartsDefValueByHash(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void gamecore_sub_014362E8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void manager_sub_010BA1F0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void SCRGetDir(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void gStatOmakeSave(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void setHorseForceScriptKey(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a9ad { void SCRGetAngle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace cam126 { void ccNodeQP(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace dc1mot { void entryBlendLast(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace dc1mot { void entryNbOptionNodes(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace dc1mot { void entryOptionNodeId(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace dc1mot { void entryPhysicalId(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace dc1mot { void entrySubGeometries(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace dc1mot { void entryVersion(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_curve { void curveEval(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_hot44d { void nodeQuatPos(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_hot46h { void keyVec3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_hot46h { void optionNodeSample(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_hot47i { void optionNodeGeo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_skeleton { void motionMatrix(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_skeleton { void skeleton(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
void iosJumpRecoverPoint_0x1b3410(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void iosPopCurrentMatrix_0x1b8650(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void iosPushCurrentMatrix_0x1b8638(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memcmp_0x128188(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memset_0x1283d0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void printf_0x1285c0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void strlen_0x1290c4(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void vsprintf_0x12c048(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
