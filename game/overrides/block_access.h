// block_access.h (round NB43, docs/decomp_nb43.md): the game's memory block by address and the thread's registers, as host
// code reaches them, for the files re-spelt from the recompiler's vocabulary (tools/nb43_respell.py). An address inside the
// 32 MB block is read / written there directly (the debug read watch / write trace as everywhere); anything else goes to the
// runtime's slow paths. BLOCK_LOAD is one lambda an expansion, like the generated code's loads, so a re-spelt body compiles to
// the same machine code (tools/nb43_samecode.py proves each file that way).
#pragma once

#include "ps2_runtime_macros.h"

#include <cstdint>

#define BLOCK_LOAD(T, fn, x, B, C, R)                                                                                    \
    ([&]() -> T {                                                                                                        \
        const uint32_t ea_ = (uint32_t)(x);                                                                              \
        if (__builtin_expect((ea_ < PS2_RAM_SIZE), (1)))                                                                 \
        {                                                                                                                \
            ps2_guest_mem::readWatch<T>(ea_);                                                                            \
            return ps2_guest_mem::load<T>((B), ea_);                                                                     \
        }                                                                                                                \
        return ps2_guest_mem::fn##_slow((B), (C), (R), ea_);                                                             \
    }())
#define BLOCK_STORE(T, fn, op, x, v, B, C, R)                                                                            \
    do                                                                                                                   \
    {                                                                                                                    \
        const uint32_t ea_ = (uint32_t)(x);                                                                              \
        const T val_ = (T)(v);                                                                                           \
        if (__builtin_expect((ea_ < PS2_RAM_SIZE), (1)))                                                                 \
        {                                                                                                                \
            ps2_guest_mem::trace<T>((B), ea_, val_, op, (C));                                                            \
            ps2_guest_mem::store<T>((B), ea_, val_);                                                                     \
        }                                                                                                                \
        else                                                                                                             \
            ps2_guest_mem::fn##_slow((B), (C), (R), ea_, val_);                                                          \
    } while (0)

namespace block_access
{
    constexpr uint32_t kBlockMask = PS2_RAM_SIZE - 1u; // an address's offset in the block (the mirrors folded)
    // a 32-bit value as the MIPS keeps it in a 64-bit register (sign-extended)
    PS2_FORCE_INLINE uint64_t sext32(uint32_t v) { return static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v))); }
}
