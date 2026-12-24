// typed_a8.h: round A8's typed functions (tools/typed_lift2.py, stage 8; docs/decomp_a8.md). Generated: do not edit.
// What A1-A7 left behind a callee they could not type and A8 types: the varargs functions whose argument-register spills
// (their va area in a guest frame) store the registers' entry values, more hand natives typed from their MIPS
// (docs/a8_natives.txt), and every caller that then had all its callees typed (variants <name>_x8 of earlier functions as A7's).
#pragma once
#include "typed_a7.h"
#include "typed_a8_rt.h"
#include "zl11_return.h" // round ZL11: the returned natives the forwards call through the table

namespace typed
{
#include "typed_a8.inc"
}

// what the adapters test the slots against (A8_HOLDS): lifted functions, never-lifted functions' recompiled functions / A6 / A7 / A8 adapters, hand natives, the runtime stubs' holders
#include "lift_decls.h" // Z1b: the lifted functions the adapters test (tools/lift_decls.py)
namespace a6ad { void GetScreenRadiusParticle(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a6ad { void setv3f(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a8ad { void LinkSecureParentInfoByDBPos(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a8ad { void get_particle_lod_base_size(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace a8ad { void manager_sub_010B2318(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace coll_plane { void verticesEntry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); } // coll_plane.cpp (round NB39)
namespace decomp_copymatrix { void copyMulti(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_leaves { void curCameraContext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_leaves { void gluCameraContext(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_ptcl62 { void geoDispClass(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
namespace decomp_skinfinder { void corners(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); }
void iosJumpRecoverPoint_0x1b3410(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memcpy_0x12821c(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void memset_0x1283d0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void printf_0x1285c0(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void sceWrite_0x10b678(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void strlen_0x1290c4(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
void vsprintf_0x12c048(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
