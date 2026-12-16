// gb3_native.cpp (round GB3, docs/decomp_gb3.md): the natives of gb3_core.h hold their functions' slots (SOTC_REMADE: always, and
// they answer the retired generated body's stub too; docs/gb3_removed.txt lists the bodies, game/runner_dead.txt their stubs).
#include "gb3_core.h"
#include "gb3_math.h"
#include "gb3_sprite.h"
#include "gb3_tex.h"

SOTC_REMADE(0x010ABD38u, vramAlloc, gb3::vramAlloc);
SOTC_REMADE(0x010ABF20u, vramReset, gb3::vramReset);
SOTC_REMADE(0x0109A4D8u, meshDispInstance, gb3::meshDispInstance);
SOTC_REMADE(0x010C6840u, AddSubGeometry, gb3::addSubGeometry);
SOTC_REMADE(0x010D37C8u, GetMainAnimation, gb3::getMainAnimation);
SOTC_REMADE(0x01090A88u, kPrintf, gb3::kPrintf);
SOTC_REMADE(0x01090BD8u, kPrintfScale, gb3::kPrintfScale);
SOTC_REMADE(0x01090D28u, kPrintfAsSprite, gb3::kPrintfAsSprite);
SOTC_REMADE(0x00108F78u, kprintf, gb3::kprintf);
SOTC_REMADE(0x01090FF8u, kprintfContext, gb3::kprintfContext);
SOTC_REMADE(0x010910B0u, kprintfContextCentering, gb3::kprintfContextCentering);
SOTC_REMADE(0x001C7488u, _isysCreateObj, gb3::isysCreateObj);
SOTC_REMADE(0x001C67B0u, isysAddGroupRelativeWithLinkParam, gb3::isysAddGroupRelativeWithLinkParam);
SOTC_REMADE(0x001C6BD0u, isysDeleteGroupWithLinkParam, gb3::isysDeleteGroupWithLinkParam);
SOTC_REMADE(0x01348398u, updateVuColiDispWork, gb3::updateVuColiDispWork);
SOTC_REMADE(0x010B7EB8u, GetMorphAnimation, gb3::getMorphAnimation);
SOTC_REMADE(0x01348468u, dispVuColiDispWork, gb3::dispVuColiDispWork);
SOTC_REMADE(0x001DF6A0u, ps2___kernel_rem_pio2f, gb3m::kernelRemPio2f);
SOTC_REMADE(0x001B7D98u, kernel_sub_001B7D98, gb3m::matInverse);
SOTC_REMADE(0x010A24C0u, spriteDrawSpriteTexNoSet, gb3s::spriteDrawSpriteTexNoSet);
SOTC_REMADE(0x010A45F0u, spriteDrawSpriteUV, gb3s::spriteDrawSpriteUV);
SOTC_REMADE(0x010A4890u, spriteDrawSpriteST, gb3s::spriteDrawSpriteST);
SOTC_REMADE(0x010A90D8u, texClutScrollOne, gb3t::texClutScrollOne);
SOTC_REMADE(0x00105408u, PutFont, gb3t::putFont);
SOTC_REMADE(0x01155B98u, windowSpriteNoTex, gb3t::windowSpriteNoTex);
