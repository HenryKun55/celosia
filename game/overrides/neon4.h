// neon4.h (round NB43, docs/decomp_nb43.md): four-lane float math on NEON (through sse2neon's names) and a typed view of the
// game's memory block, for host code that works on the game's vectors directly. The same operations as round D1's d1_native.h
// (whose files keep using that header): a lane op clamps its result to the finite range (the game's vector unit never makes
// an infinity or NaN), the scalar add / sub align their operands' exponents as the game's float unit does.
#pragma once

#include "ps2_runtime_macros.h"

#include <cstdint>
#include <cstring>

namespace n4
{
    using V4 = __m128;

    // ---- scalar float ------------------------------------------------------------------------------------------------
    PS2_FORCE_INLINE float add(float a, float b)
    {
        if (ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a + b;
    }
    PS2_FORCE_INLINE float sub(float a, float b)
    {
        if (!ps2FpuSignsDiffer(a, b))
            ps2FpuAlignOperands(a, b);
        return a - b;
    }
    PS2_FORCE_INLINE float mul(float a, float b) { return a * b; }
    PS2_FORCE_INLINE bool lt(float a, float b) { return a < b; }
    PS2_FORCE_INLINE bool eq(float a, float b) { return a == b; }

    // ---- four lanes --------------------------------------------------------------------------------------------------
    PS2_FORCE_INLINE V4 vadd(V4 a, V4 b) { return ps2VuClampNF(_mm_add_ps(a, b)); }
    PS2_FORCE_INLINE V4 vsub(V4 a, V4 b) { return ps2VuClampNF(_mm_sub_ps(a, b)); }
    PS2_FORCE_INLINE V4 vmul(V4 a, V4 b) { return ps2VuClampNF(_mm_mul_ps(a, b)); }
    PS2_FORCE_INLINE V4 vmadd(V4 acc, V4 a, V4 b) { return vadd(acc, vmul(a, b)); } // two roundings, never fused
    // src's lanes where mask is set, dst's elsewhere
    PS2_FORCE_INLINE V4 vsel(V4 dst, V4 src, V4 mask) { return _mm_or_ps(_mm_and_ps(mask, src), _mm_andnot_ps(mask, dst)); }
    // a lane mask (x, y, z, w: 1 = the lane is written)
    PS2_FORCE_INLINE V4 mask(int x, int y, int z, int w)
    {
        return _mm_castsi128_ps(_mm_setr_epi32(x ? -1 : 0, y ? -1 : 0, z ? -1 : 0, w ? -1 : 0));
    }
    template <int i>
    PS2_FORCE_INLINE V4 bc(V4 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(i, i, i, i)); } // lane i in every lane
    template <int i>
    PS2_FORCE_INLINE float lane(V4 v)
    {
        alignas(16) float f[4];
        _mm_store_ps(f, v);
        return f[i];
    }
    PS2_FORCE_INLINE V4 splat(float f) { return _mm_set1_ps(f); }

    // ---- the memory block by address (an address's offset in the 32 MB block; unaligned loads / stores) ---------------
    struct View
    {
        uint8_t *base;
        static constexpr uint32_t kMask = PS2_RAM_SIZE - 1u;
        template <class T>
        PS2_FORCE_INLINE T *ptr(uint32_t g) const { return reinterpret_cast<T *>(base + (g & kMask)); }
        template <class T>
        PS2_FORCE_INLINE T get(uint32_t g) const
        {
            T v;
            std::memcpy(&v, base + (g & kMask), sizeof(T));
            return v;
        }
        template <class T>
        PS2_FORCE_INLINE void set(uint32_t g, T v) const { std::memcpy(base + (g & kMask), &v, sizeof(T)); }
        PS2_FORCE_INLINE uint32_t u32(uint32_t g) const { return get<uint32_t>(g); }
        PS2_FORCE_INLINE int32_t s32(uint32_t g) const { return get<int32_t>(g); }
        PS2_FORCE_INLINE float f32(uint32_t g) const { return get<float>(g); }
        PS2_FORCE_INLINE V4 q(uint32_t g) const { return _mm_loadu_ps(reinterpret_cast<const float *>(base + (g & kMask))); }
        PS2_FORCE_INLINE void putq(uint32_t g, V4 v) const { _mm_storeu_ps(reinterpret_cast<float *>(base + (g & kMask)), v); }
    };
} // namespace n4
