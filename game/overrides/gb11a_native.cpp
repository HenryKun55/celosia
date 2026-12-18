// gb11a_native.cpp (round GB11, docs/decomp_gb11.md): the natives of gb11_screenblur.h, gb11_shadowdisp.h, gb11_glbegin.h and
// gb11_fmte.h (and gb11_pow5mult.h, gb11_icolscale.h) hold their functions' slots (SOTC_REMADE: always, and they answer the retired generated bodies' stubs too;
// docs/gb11_removed.txt lists the bodies, game/runner_dead.txt their stubs). sotc_native.cpp's screenBlurHook and shadowDispHook
// wrap the screenBlur / shadowDisp slots whatever holds them (lookupFunction, then the hook calls it); nb_bound.cpp's slot::screenBlur
// and slot::glBeginWithDlLayerNo read v0 / v1 / f0 after them, which the natives leave as the generated code does.
#include "gb11_screenblur.h"
#include "gb11_shadowdisp.h"
#include "gb11_glbegin.h"
#include "gb11_fmte.h"
#include "gb11_pow5mult.h"
#include "gb11_icolscale.h"

SOTC_REMADE(0x0108A780u, screenBlur, gb11sb::screenBlur);
SOTC_REMADE(0x0109E0E8u, shadowDisp, gb11sd::shadowDisp);
SOTC_REMADE(0x0108BB38u, glBeginWithDlLayerNo, gb11gl::glBeginWithDlLayerNo);
SOTC_REMADE(0x00107E20u, sub_00107E20, gb11fe::fmtE);
SOTC_REMADE(0x0012EE80u, _pow5mult, gb11p5::pow5mult);
SOTC_REMADE(0x001B9FF8u, iosIColScale, gb11ic::icolScale);
