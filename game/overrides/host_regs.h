// Round NB43 (docs/decomp_nb43.md): the thread's registers and guest memory as plain host functions, for the files whose
// bodies still talk to the guest thread at their edges (a guest call's argument registers, the registers a caller reads
// after the return). One copy of the runtime's macros' meaning:
//   u32 / s32 / u64 / vec   GPR_U32 / GPR_S32 / GPR_U64 / GPR_VEC (r0 reads 0)
//   set / set64 / setZ      SET_GPR_S32 (= SET_GPR_U32: sign-extended), SET_GPR_U64, SET_GPR_ZE32
//   rd<T> / wr<T>           READn / WRITEn: main RAM directly, any other address through the runtime's slow paths
#pragma once

#include "sotc_decomp.h"
#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstdint>
#include <cstring>

namespace hr
{
    inline uint32_t u32(const R5900Context *c, int r) { return GPR_U32(c, r); }
    inline int32_t s32(const R5900Context *c, int r) { return GPR_S32(c, r); }
    inline uint64_t u64(const R5900Context *c, int r) { return GPR_U64(c, r); }
    inline __m128i vec(const R5900Context *c, int r) { return GPR_VEC(c, r); }
    inline void set(R5900Context *c, int r, uint32_t v) { SET_GPR_S32(c, r, v); }
    inline void set64(R5900Context *c, int r, uint64_t v) { SET_GPR_U64(c, r, v); }
    inline void setZ(R5900Context *c, int r, uint32_t v) { SET_GPR_ZE32(c, r, v); }

    template <class T>
    inline T rd(uint8_t *b, R5900Context *c, PS2Runtime *rt, uint32_t a)
    {
        if (PS2_EXPECT(a < PS2_RAM_SIZE, 1))
        {
            T v;
            std::memcpy(&v, b + a, sizeof(T));
            return v;
        }
        if constexpr (sizeof(T) == 1)
            return ps2_guest_mem::read8(b, c, rt, a);
        else if constexpr (sizeof(T) == 2)
            return ps2_guest_mem::read16(b, c, rt, a);
        else if constexpr (sizeof(T) == 4)
            return ps2_guest_mem::read32(b, c, rt, a);
        else if constexpr (sizeof(T) == 8)
            return ps2_guest_mem::read64(b, c, rt, a);
        else
            return ps2_guest_mem::read128(b, c, rt, a);
    }
    template <class T>
    inline void wr(uint8_t *b, R5900Context *c, PS2Runtime *rt, uint32_t a, T v)
    {
        if (PS2_EXPECT(a < PS2_RAM_SIZE, 1))
        {
            std::memcpy(b + a, &v, sizeof(T));
            return;
        }
        if constexpr (sizeof(T) == 1)
            ps2_guest_mem::write8(b, c, rt, a, v);
        else if constexpr (sizeof(T) == 2)
            ps2_guest_mem::write16(b, c, rt, a, v);
        else if constexpr (sizeof(T) == 4)
            ps2_guest_mem::write32(b, c, rt, a, v);
        else if constexpr (sizeof(T) == 8)
            ps2_guest_mem::write64(b, c, rt, a, v);
        else
            ps2_guest_mem::write128(b, c, rt, a, v);
    }
} // namespace hr
