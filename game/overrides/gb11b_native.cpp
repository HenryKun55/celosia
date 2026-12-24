// gb11b_native.cpp (round GB11, docs/decomp_gb11.md): the natives of the animation key samplers (gb11_b00a8.h, gb11_b06a8.h,
// gb11_af2a0.h, gb11_aee18.h; their shared wrap / blend in gb11_keys.h) and of GetMotionOptionNodeFloatFrame (gb11_b6650.h) hold
// their functions' slots (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too; docs/gb11_removed.txt
// lists the bodies, game/runner_dead.txt their stubs). obj_anim.cpp's / y3_objanim.cpp's sampler tables, nb_native_14.cpp's slot
// calls and option_node.cpp's kNodeFloatFrame reach them through their guest slots.
#include "gb11_b00a8.h"
#include "gb11_b06a8.h"
#include "gb11_af2a0.h"
#include "gb11_aee18.h"
#include "gb11_b6650.h"

SOTC_REMADE(0x010B00A8u, manager_sub_010B00A8, gb11ba::sample00A8);
SOTC_REMADE(0x010B06A8u, manager_sub_010B06A8, gb11bb::sample06A8);
SOTC_REMADE(0x010AF2A0u, manager_sub_010AF2A0, gb11bc::sampleF2A0);
SOTC_REMADE(0x010AEE18u, manager_sub_010AEE18, gb11bd::sampleEE18);
SOTC_REMADE(0x010B6650u, GetMotionOptionNodeFloatFrame, gb11be::nodeFloatFrame);
