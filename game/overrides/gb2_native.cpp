// gb2_native.cpp (round GB2, docs/decomp_gb2.md): the natives of gb2_core.h hold their functions' slots (SOTC_REMADE: always, and
// they answer the retired generated body's stub too; docs/gb2_removed.txt lists the bodies, game/runner_dead.txt their stubs).
// spriteTexFast sits behind sotc_native.cpp's skipRaster hook (sotc_decomp::behindHook).
#include "gb2_core.h"

SOTC_REMADE(0x00123A18u, ps2___moddi3, gb2::moddi3);
SOTC_REMADE(0x001C5548u, spriteTexFast, gb2::spriteTexFast);
SOTC_REMADE(0x013B6D00u, nico_ChangePlayerHorseRidingControlWithParentObj,
            (gb2::horseRidingControl<0x013B6D00u, 0x010F1A20u, 0xC0u, 0x124u>));
SOTC_REMADE(0x013B6DD8u, nico_ChangePlayerHorseRidingControlWithVCol,
            (gb2::horseRidingControl<0x013B6DD8u, 0x010C0A70u, 0xEF0u, 0xF3Cu>));
SOTC_REMADE(0x013B6EB0u, nico_ChangePlayerHorseRidingControlWithHCol,
            (gb2::horseRidingControl<0x013B6EB0u, 0x010C0A70u, 0xF70u, 0xFBCu>));
SOTC_REMADE(0x013B65D0u, nico_ResetPlayerHorseRidingControlAndContinueMotionCurrentSpeed, gb2::resetHorseRiding);
SOTC_REMADE(0x010F1EE0u, ParentLayoutObj, gb2::parentLayoutObj);
SOTC_REMADE(0x01114618u, CreateSubLinkObjByGeometryPointer, gb2::createSubLinkObj);
SOTC_REMADE(0x01169388u, ExecEff, gb2::execEff);
SOTC_REMADE(0x011696A8u, SequenceKickParticle, gb2::sequenceKickParticle);
SOTC_REMADE(0x01169800u, SequenceKickSE, gb2::sequenceKickSE);
SOTC_REMADE(0x0114FD00u, spriteDraw, gb2::spriteDraw);
SOTC_REMADE(0x0137D060u, SCRSetLWSGeometryWithZY, gb2::scrSetLWSGeometryWithZY);
SOTC_REMADE(0x01099768u, modelSetSurface, gb2::modelSetSurface);
SOTC_REMADE(0x010ED6A8u, CreateGeoDispObj, gb2::createGeoDispObj);
