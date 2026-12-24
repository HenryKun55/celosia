// light_native.cpp (round SP7, docs/sp7.md): SetGeoDispClassLightColMan (0x10f64c0) as native C++ (light_native.h), in the
// place of the lifted copy (decomp_liftd7_03.cpp, deleted: its ExecGlobalLightMan / SetWorkFromGlobalLight / manager_sub_010F5F60
// guest calls with it). Two guest leaves stay, both on the game thread: getAmbientColorC (0x1091e30: its grid walk calls the
// game's group iterators) and, only when the game has point lights (+0x520 > 0), ExecGameLight (0x10f6d48, lifted); with none,
// that call only stores its flag argument (+0x38), done here.
//
// The guest-visible results (nb_abi OUT v0 s0 s3 sp ra f0): v0 1; f0 the matrices' when the block has a colour manager (+0xec),
// else as it was; s0 / s3 / sp / ra as they were (the guest leaves keep them). Below sp: the frames the old code wrote are not
// written (no caller reads below its sp). Everything else the old code left in registers (the leaves' scratch, VU0) no caller
// reads.
// Proof: tools/sp7_light_check.py (the release's bodies, chained as the lifted copy did, against this; 20 000+ cases a part).
#include "light_native.h"

#include "sotc_decomp.h"

namespace lightn
{
    KeptTable g_keptGame; // the game thread's kept inverses

    // SetGeoDispClassLightColMan(block) on the game thread, sp the caller's: v0 1, f0, sp / ra as the call leaves them
    void colmanHere(const Thread &t, uint32_t blockAt, uint32_t sp, uint32_t ra)
    {
        const Space s{t.block, t.rt->memory().getScratchpad()};
        GeoLight &geo = *s.ptr<GeoLight>(blockAt);
        const uint32_t work = *s.ptr<uint32_t>(kLightWorkPtr);
        GuestLeaves lv{t, sp - 0x20u};
        float f0 = 0.0f;
        if (geo.colMan != 0u)
        {
            colman(s, work, geo, g_keptGame, lv, f0);
            t.setF(0, f0);
        }
        t.set64(2, 1u);
        t.set(29, sp);
        t.set(31, ra);
    }

    void setGeoDispClassLightColMan(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const uint64_t sp0 = t.get(29), ra0 = t.get(31);
        colmanHere(t, t.get32(4), static_cast<uint32_t>(sp0), static_cast<uint32_t>(ra0));
        t.set64(29, sp0);
        t.set64(31, ra0);
        c->pc = static_cast<uint32_t>(ra0);
    }
}

SOTC_DECOMP_FUNCTION(0x010F64C0u, SetGeoDispClassLightColMan, lightn::setGeoDispClassLightColMan);
