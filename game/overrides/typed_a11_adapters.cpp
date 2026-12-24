// typed_a11_adapters.cpp: round A11's adapters for the never-lifted functions stage 11 typed (tools/typed_lift2.py;
// docs/decomp_a11.md). Generated: do not edit. Each takes the recompiled function's slot at install (a11InstallAdapters, from
// sotc_decomp::install after A10's, only while the slot still holds the recompiled function): the typed function while the
// switch a11typed is on and every slot it reaches holds what its typed callee stands for (A11_GO / A11_HOLDS), else the
// recompiled function as before.
#include "sotc_decomp.h"
#include "nb_decls.h"
#include "typed_a11.h"

#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>

namespace a11ad
{
inline uint64_t sx64(uint32_t v) { return a1_sx64(v); } // the adapters' v0 (as lift_d1::sx64 in the lifted batches)
}

namespace a11ad
{
}

namespace
{
    struct A11Ad
    {
        uint32_t addr;
        PS2Runtime::RecompiledFunction rec, ad;
    };
    const A11Ad kA11Ad[22] = {
        {0x101EC0u, &::sub_00101EC0_0x101ec0, &a11ad::sub_00101EC0},
        {0x10B8958u, &::manager_sub_010B8958_0x10b8958, &a11ad::manager_sub_010B8958},
        {0x10C38E8u, &::manager_sub_010C38E8_0x10c38e8, &a11ad::manager_sub_010C38E8},
        {0x1136450u, &::CheckEllipticalSphereVolume_0x1136450, &a11ad::CheckEllipticalSphereVolume},
        {0x137C360u, &::SCRGetTargetPosXZDirOnMyCtrlGeo_0x137c360, &a11ad::SCRGetTargetPosXZDirOnMyCtrlGeo},
        {0x1C1770u, &::iosGsResizeRootDC_0x1c1770, &a11ad::iosGsResizeRootDC},
        {0x10B6D18u, &::GetMotionBasePos_0x10b6d18, &a11ad::GetMotionBasePos},
        {0x1432F40u, &::chkAttainExecColumn_0x1432f40, &a11ad::chkAttainExecColumn},
        {0x10DE130u, &::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle_0x10de130, &a11ad::charrootdyn_getCharaFront_PlaneTopDifferenceXZAngle},
        {0x137C518u, &::SCRGetTargetObjXZDirOnMyCtrlGeo_0x137c518, &a11ad::SCRGetTargetObjXZDirOnMyCtrlGeo},
        {0x13BB4A0u, &::gamecore_sub_013BB4A0_0x13bb4a0, &a11ad::gamecore_sub_013BB4A0},
        {0x13BB998u, &::gamecore_sub_013BB998_0x13bb998, &a11ad::gamecore_sub_013BB998},
        {0x13BBC90u, &::gamecore_sub_013BBC90_0x13bbc90, &a11ad::gamecore_sub_013BBC90},
        {0x1432F28u, &::chkAttainExecOffsetPos_0x1432f28, &a11ad::chkAttainExecOffsetPos},
        {0x1162FD8u, &::manager_sub_01162FD8_0x1162fd8, &a11ad::manager_sub_01162FD8},
        {0x140B538u, &::SCRFuncYamoriBSendFallKey_0x140b538, &a11ad::SCRFuncYamoriBSendFallKey},
        {0x1450E18u, &::SCRFuncInputRotateMotionKeyToNextPoint_0x1450e18, &a11ad::SCRFuncInputRotateMotionKeyToNextPoint},
        {0x1459C80u, &::SCRConditionAttainRange_0x1459c80, &a11ad::SCRConditionAttainRange},
        {0x1163618u, &::is_clear_camera_region_condition_0x1163618, &a11ad::is_clear_camera_region_condition},
        {0x1378838u, &::SCRGetBossCollisionAttribute_0x1378838, &a11ad::SCRGetBossCollisionAttribute},
        {0x137B400u, &::gamecore_sub_0137B400_0x137b400, &a11ad::gamecore_sub_0137B400},
        {0x1464A00u, &::nico_calcWormGenealogicalNodeDownTail_0x1464a00, &a11ad::nico_calcWormGenealogicalNodeDownTail},
    };
}

// sotc_decomp::install: each adapter over its slot while the slot still holds the recompiled function
uint32_t a11InstallAdapters(PS2Runtime &runtime)
{
    uint32_t n = 0;
    for (uint32_t i = 0; i < 22u; ++i)
        if (runtime.lookupFunction(kA11Ad[i].addr) == kA11Ad[i].rec)
        {
            runtime.registerFunction(kA11Ad[i].addr, kA11Ad[i].ad);
            ++n;
        }
    return n;
}
