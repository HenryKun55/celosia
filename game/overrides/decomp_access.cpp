// A layout object's access switch (round NB20): SetLayoutObjAccessSwitch (0x10f13a0) and SetLayoutObjAccessSwitchThisObjOnly
// (0x10f2ba8) exact (access_exact.h), with round T4b's host hook at the access byte. Their slots were held by lifted copies
// (decomp_liftd7_03.cpp / decomp_liftd6_00.cpp, deleted by tools/nb11_retire.py --apply); SOTC_DECOMP_FUNCTION's slot wins over
// a lifted registration in either order (sotc_decomp::install: a lifted function whose slot no longer holds the generated body
// is left out). t4b_hooks::writersMissing() names these two functions.
#include "sotc_decomp.h"
#include "t4b_hooks.h"
T4B_HOOKS_IN(kFileAccess); // round T4c: this file holds T4b's hooks (t4b_hooks.h)
#include "access_exact.h"

namespace decomp_access
{
    void setAccess(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { access_exact::setAccess(rdram, ctx, runtime); }
    void setAccessThisObjOnly(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { access_exact::setAccessThisObjOnly(rdram, ctx, runtime); }
}

SOTC_DECOMP_FUNCTION(0x010F13A0u, SetLayoutObjAccessSwitch, decomp_access::setAccess);
SOTC_DECOMP_FUNCTION(0x010F2BA8u, SetLayoutObjAccessSwitchThisObjOnly, decomp_access::setAccessThisObjOnly);
