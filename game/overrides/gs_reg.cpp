// gsReg (0x1c5b00): one GS register write of the 2D code, a (register, value) pair appended to the current packet, as host
// C++ (round NB42; rounds 44 / D2 before it, decomp_hot44g.cpp). Thousands of calls a frame.
//
// a0 the register (its 64-bit A+D address word), a1 the value. The packet state is *0x1e11a4 (a record: +0xc the write
// pointer, +0x1c a "closed" word). Closed: nothing written. Otherwise the value goes at the pointer and the register after
// it (an A+D pair is data, then address), each 8 bytes, the pointer moved past each; the record is read again from
// 0x1e11a4 before the second store, as the code does. An address outside main memory (a packet in the scratchpad) goes
// through the runtime's slow paths, as the recompiled loads and stores do.
//
// Registers as the code leaves them: a3 0x1e11a4, v1 the record (or its +0xc on the write path), a2 the record's +0xc,
// v0 the closed word (or the pointer after the pair).
//
// sotc_native hooks gsReg (the native renderer reads the 2D writes by their return address) and calls what behindHook
// gives it: this function.
#include "sotc_decomp.h"
#include "host_kit.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace gs_reg
{
    using namespace host_kit;

    constexpr uint32_t kGsReg = 0x001C5B00u, kPacket = kGsReg + 0x1B6A4u; // 0x1e11a4
    constexpr uint32_t kMainSize = 0x02000000u;

    // main memory directly (as the recompiled code's fast path), any other address through the runtime
    struct Mem
    {
        uint8_t *block;
        R5900Context *c;
        PS2Runtime *rt;
        uint32_t word(uint32_t a) const
        {
            if (PS2_EXPECT(a < kMainSize, 1))
            {
                uint32_t v;
                std::memcpy(&v, block + a, 4);
                return v;
            }
            return ps2_guest_mem::read32(block, c, rt, a);
        }
        void word(uint32_t a, uint32_t v) const
        {
            if (PS2_EXPECT(a < kMainSize, 1))
                std::memcpy(block + a, &v, 4);
            else
                ps2_guest_mem::write32(block, c, rt, a, v);
        }
        void dword(uint32_t a, uint64_t v) const
        {
            if (PS2_EXPECT(a < kMainSize, 1))
                std::memcpy(block + a, &v, 8);
            else
                ps2_guest_mem::write64(block, c, rt, a, v);
        }
    };

    void gsReg(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Mem m{block, c, rt};
        t.set(7, kPacket);
        uint32_t record = m.word(kPacket);
        t.set(3, record);
        const uint32_t closed = m.word(record + 0x1Cu);
        t.set(6, record + 0xCu);
        if (closed != 0u)
        {
            t.set(2, closed);
            c->pc = t.get32(31);
            return;
        }
        uint32_t at = m.word(record + 0xCu);
        m.dword(at, t.get(5));
        m.word(record + 0xCu, at + 8u);
        record = m.word(kPacket) + 0xCu;
        t.set(3, record);
        at = m.word(record);
        m.dword(at, t.get(4));
        t.set(2, at + 8u);
        m.word(record, at + 8u);
        c->pc = t.get32(31);
    }
}

SOTC_DECOMP_FUNCTION(0x001C5B00u, gsReg, gs_reg::gsReg);
