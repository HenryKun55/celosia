// typed_a14.h: round A14's typed functions (tools/typed_lift2.py, stage 14; docs/decomp_a14.md). Generated: do not edit.
// What A1-A13 left refused for runtime state lift_d1 did not name: the second multiply pipeline's hi1 / lo1, the shift-amount
// register, COP0 Status (EIntr / DIntr), VU0's clip flags and R register as slots of the VU0 interface (RT14); a likely branch's
// break slot recorded for the adapter (BRK14); every caller that then had all its callees typed (variants <name>_x14).
#pragma once
#include "typed_a13.h"
#include "typed_a14_rt.h"

namespace typed
{
#include "typed_a14.inc"
}

// what the adapters test the slots against (A14_HOLDS): lifted functions, never-lifted functions' recompiled functions / A6 / A7 / A9 / A11 / A12 / A13 / A14 adapters, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
namespace a11ad { void is_clear_camera_region_condition(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void GetStageCenter(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void Sg2SlotModKeyOff(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void Sg2SlotSetDumperOff(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void Sg2SlotSetReverbOffBit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void Sg2SlotSetReverbOnBit(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void gamecore_sub_01346090(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void gamecore_sub_01361E88(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void getPointDataFromEvent(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void getPointPosFromEvent(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void iosGetDRandomVector(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void kernel_sub_001DA790(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void kernel_sub_001DA850(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void kernel_sub_001DA8F8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void kernel_sub_001DA9C8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void kernel_sub_001DB088(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void kernel_sub_001DB238(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void setEventLinePrio(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a14ad { void sub_00109288(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void texGetCSM1Idx(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a7ad { void kernel_sub_001DAB10(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
void iosJumpRecoverPoint_0x1b3410(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memcmp_0x128188(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memcpy_0x12821c(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memset_0x1283d0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void strcpy_0x128fb0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void vsprintf_0x12c048(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
