// gb8_native.cpp (round GB8, docs/decomp_gb8.md): the natives of gb8_card.h, gb8_animal.h and gb8_yamori.h hold their functions'
// slots (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too; docs/gb8_removed.txt lists the bodies,
// game/runner_dead.txt their stubs).
#include "gb8_card.h"
#include "gb8_animal.h"
#include "gb8_yamori.h"

SOTC_REMADE(0x01148548u, manager_sub_01148548, gb8c::cardSave);
SOTC_REMADE(0x013D79A8u, gamecore_sub_013D79A8, gb8a::animalFrame);
SOTC_REMADE(0x0140B8B0u, gamecore_sub_0140B8B0, gb8y::attackPoint);
