// gb8_card.h (round GB8, docs/decomp_gb8.md): the memory card's save writer as host C++, the whole MIPS function at 0x1148548
// (manager_sub_01148548, 0x1148548 - 0x1148d38: one function, its own `jr ra`).
//
//   cardSave   a0 the save request (rq: +4 the port, +8 the slot, +0x10 the game's state block (0x70 bytes, +0 a flags dword,
//              +0x1c a count), +0x14 the save's index, +0x28 the save headers' array (0x98 bytes a header), +0x2c the result).
//              The frame: fp = entry sp - 0xa0 (the saves at +0x50 .. +0x98), then 0x3f0 bytes below it for the card's directory
//              (0x38 bytes an entry: +0x10 the size, +0x18 the name); every callee runs with sp there.
//                - iosMcGetDir(port, slot, the save's directory name 0x1195a30, 0, 18, the entries, &count fp+0): 0 goes on, 6
//                  (no directory) first iosMc 0x1b09c0 (the directory made), anything else ends with v0 = 6 / the result;
//                - 0x1b0918 (progress 0.2 at 0x118d618), then the directory searched for the main file (0x1195a18) by name
//                  (0x128e6c); one of size 0x37c00 is kept, else 0x1b0b10 (6 / 0 go on), 0x1b0a68 and 0x1b0cb0 write it again
//                  (the code's own address 0x1148548 at fp+8 as the data, 0x37c00 bytes);
//                - progress 0.4: the save's header (rq+0x28 + 0x98 * index + 0xd8) cleared (0x1283d0), its two id copies from
//                  0x1195a08 (a dword and a halfword, at +0 / +8 and +0x88 / +0x90), written at 0x800 + index * 0x5800
//                  (0x1b0cb0); the save's name record at 0x1219f10 (port, slot, the name 0x128fb0, 0x5400, index * 0x5800 + 0xc00,
//                  0) handed to each callback of the list at *0x121af7c; the header's +0xc = 1 and the state block copied to +0x18
//                  (0x70 bytes, 32 at a time), the ids again, written once more (0x1b0cb0);
//                - progress 0.6: the card's header (rq+0x28 + 0x40) cleared, ids, written at 0 (0x1b0cb0); the name record
//                  (0x400, 0x400, 0) to each callback of *0x121af78; then the state block's flags: 0x200 when 0x114a300 says so or
//                  its +0x1c > 0, 0x400 / 0x800 from 0x114a320's two answers (fp+0xc / fp+0x10); the header's +0xc = 1, +0x10
//                  the index, the state block copied, ids, written at 0;
//                - progress 0.8: each file of the list at *0x121af80 (8 bytes an entry: +0 its id, < 0 ends; +4 its name):
//                  its size (0x115c1e0), a buffer (0x1affd8 on 0x1e0c88) filled by 0x115f6a0 (its end flag at fp+0x14; the
//                  wait (0x1c7e98) runs until that word is 0xdeaf / 0xdeb0); a card file of the same name and size is read into a
//                  second buffer (0x1b0bb8) and compared (0x128188); a missing, other-sized, unreadable or different one is
//                  written again (0x1b0b10 / 0x1b0a68 / 0x1b0cb0); both buffers freed (0x1b0328);
//                - progress 1.0, rq+0x2c = 0. Every result is stored at rq+0x2c on the way; a failure ends at once.
//
// Written the GB6 / GB7 way (gb2_core.h's contract): host ints in locals; the guest context is written at the calls and the return.
// What a callee or the caller can read is as the MIPS leaves it: every frame and memory store in place and in order before each
// call; the argument registers the MIPS sets since the last call (the others keep what the last callee left), s0-s7 / fp with the
// code's values at every call (gb7's rule), the code's jal words read at run time, a value the MIPS reads from memory after a call
// read there after the call, and at the return s0-s7 / fp / ra read back from the frame, sp, pc = ra and v0. No VU0, no float math
// (f0 only carries the progress constants).
//
// Proven by tools/gb8_check.py: >= 20 000 random cases against the generated body of build/agent-scratch/x1/runner, every branch way
// walked or shown impossible, the mutants caught.
#pragma once

#include "gb6_path.h"

namespace gb8c
{
    using gb2::sx;
    using gb6p::Mem;

    inline void cardSave(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem m{rdram, ctx, runtime};
        const uint32_t sp0 = GPR_U32(ctx, 29), fp = sp0 - 0xA0u, sp = fp - 0x3F0u;
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(ctx, r, v); };
        auto x = [](uint32_t v) { return static_cast<uint64_t>(sx(v)); };
        auto call = [&](uint32_t site) { gb2::callGuest(rdram, ctx, runtime, m.jal(site), site + 8u, sp); return GPR_U64(ctx, 2); };
        auto callr = [&](uint32_t target, uint32_t site) { gb2::callGuest(rdram, ctx, runtime, target, site + 8u, sp); return GPR_U64(ctx, 2); };
        auto prog = [&](uint32_t b) { std::memcpy(&ctx->f[0], &b, 4); m.put32(0x0118D618u, b); };
        // the saves (the MIPS's order): fp, s3, s0, s1, s2, s4 - s7, ra; then fp[0x1c] = the sp after the first step
        m.put64(fp + 0x90u, GPR_U64(ctx, 30));
        m.put64(fp + 0x68u, GPR_U64(ctx, 19));
        m.put64(fp + 0x50u, GPR_U64(ctx, 16));
        m.put64(fp + 0x58u, GPR_U64(ctx, 17));
        m.put64(fp + 0x60u, GPR_U64(ctx, 18));
        for (int r = 20; r <= 23; ++r)
            m.put64(fp + 0x70u + 8u * static_cast<uint32_t>(r - 20), GPR_U64(ctx, r));
        m.put64(fp + 0x98u, GPR_U64(ctx, 31));
        m.put32(fp + 0x1Cu, fp);
        const uint64_t rq64 = GPR_U64(ctx, 4);
        const uint32_t rq = static_cast<uint32_t>(rq64);
        set(30, x(fp));
        set(19, rq64);
        // v0 at the end (the MIPS's last value on each way out), then the frame's saves back
        auto finish = [&](uint64_t v0)
        {
            set(2, v0);
            static constexpr int kSaved[8] = {16, 17, 18, 19, 20, 21, 22, 23};
            for (int i = 0; i < 8; ++i)
                set(kSaved[i], m.u64(fp + 0x50u + 8u * static_cast<uint32_t>(i)));
            set(30, m.u64(fp + 0x90u));
            set(31, m.u64(fp + 0x98u));
            SET_GPR_U32(ctx, 29, sp0);
            ctx->pc = GPR_U32(ctx, 31);
        };
        auto result = [&](uint64_t v) { m.put32(rq + 0x2Cu, static_cast<uint32_t>(v)); };
        uint64_t s0, s1, s2, s4, s5, s6;
        const uint32_t port = m.u32(rq + 4u);
        m.put32(fp + 0x18u, port);
        const uint64_t s7 = x(m.u32(rq + 8u));
        set(23, s7);
        m.put32(fp + 0x20u, sp);
        set(4, x(port));
        set(5, s7);
        set(6, 0x01195A30u);
        set(7, 0u);
        set(8, 0x12u);
        set(9, x(sp));
        set(10, x(fp));
        uint64_t v = call(0x011485B0u); // iosMcGetDir
        result(v);
        if (v != 0u)
        {
            if (v != 6u)
                return finish(6u);
            s0 = 0x01190000u;
            set(16, s0);
            set(4, x(m.u32(fp + 0x18u)));
            set(5, s7);
            set(6, 0x011959F0u);
            m.put32(fp, 0u);
            v = call(0x011485E0u); // the directory made
            result(v);
            if (v != 0u)
                return finish(v);
        }
        s0 = 0x01190000u;
        set(16, s0);
        set(4, x(m.u32(fp + 0x18u)));
        prog(0x3E4CCCCCu); // 0.2
        set(6, 0x011959F0u);
        set(5, s7);
        v = call(0x01148618u);
        result(v);
        if (v != 0u)
            return finish(v);
        // the main file in the directory: its size, or -1
        auto find = [&](uint64_t name, uint32_t site, uint64_t &a1) -> uint64_t
        {
            const uint64_t n = x(m.u32(fp));
            s0 = x(m.u32(fp + 0x20u));
            s1 = x(static_cast<uint32_t>(n) - 1u);
            set(16, s0);
            set(17, s1);
            if (static_cast<int64_t>(n) > 0)
                for (;;)
                {
                    set(5, x(static_cast<uint32_t>(s0) + 0x18u));
                    set(4, name);
                    const uint64_t r = call(site);
                    const uint64_t left = s1;
                    if (r == 0u)
                    {
                        a1 = s0;
                        return x(m.u32(static_cast<uint32_t>(s0) + 0x10u));
                    }
                    s0 = x(static_cast<uint32_t>(s0) + 0x38u);
                    s1 = x(static_cast<uint32_t>(s1) - 1u);
                    set(16, s0);
                    set(17, s1);
                    if (static_cast<int64_t>(left) <= 0)
                        break;
                }
            a1 = 0u;
            return ~0ull;
        };
        s2 = 0x01195A18u;
        set(18, s2);
        uint64_t a1 = 0u;
        const uint64_t size = find(s2, 0x0114865Cu, a1);
        m.put32(fp + 4u, static_cast<uint32_t>(size));
        set(5, a1);
        if (a1 == 0u || x(m.u32(fp + 4u)) != 0x37C00u)
        {
            set(7, 0x01190000u);
            set(4, x(m.u32(fp + 0x18u)));
            set(5, s7);
            set(6, 0x01195A18u);
            v = call(0x011486A8u);
            result(v);
            if (v != 0u && v != 6u)
                return finish(6u);
            set(8, 0x01190000u);
            set(4, x(m.u32(fp + 0x18u)));
            s0 = 0x01195A18u;
            set(16, s0);
            set(5, s7);
            set(6, s0);
            v = call(0x011486D8u);
            result(v);
            if (v != 0u)
                return finish(v);
            set(9, 0x37C00u);
            set(4, x(m.u32(fp + 0x18u)));
            set(6, s0);
            set(5, s7);
            set(7, x(fp + 8u));
            set(8, 0u);
            m.put32(fp + 8u, 0x01148548u);
            v = call(0x0114870Cu);
            result(v);
            if (v != 0u)
                return finish(v);
        }
        // the save's header: cleared, the ids, written at 0x800 + index * 0x5800
        prog(0x3ECCCCCCu); // 0.4
        set(5, 0u);
        s2 = 0x01195A18u;
        set(18, s2);
        set(6, 0x98u);
        const uint32_t idx = m.u32(rq + 0x14u);
        const uint32_t hdr = m.u32(rq + 0x28u) + idx * 152u;
        s0 = x((idx * 11u) << 11);
        s6 = x(static_cast<uint32_t>(s0) + 0x800u);
        s1 = x(hdr + 0xD8u);
        set(7, x(hdr));
        set(16, s0);
        set(22, s6);
        set(17, s1);
        set(4, s1);
        call(0x0114877Cu); // memset
        const uint32_t h1 = static_cast<uint32_t>(s1);
        {
            const uint32_t id2 = m.u16(0x01195A10u);
            const uint64_t id = m.u64(0x01195A08u);
            set(5, s7);
            set(6, s2);
            set(7, s1);
            set(4, x(m.u32(fp + 0x18u)));
            set(8, s6);
            m.put16(h1 + 0x90u, static_cast<uint16_t>(id2));
            m.put16(h1 + 8u, static_cast<uint16_t>(id2));
            set(9, 0x98u);
            m.put64(h1 + 0x88u, id);
            m.put64(h1, id);
        }
        v = call(0x011487B8u);
        result(v);
        if (v != 0u)
            return finish(v);
        // the name record to the callbacks of a list (8 bytes an entry, 0 ends)
        auto record = [&](uint32_t rec, uint64_t name, uint32_t w28, uint32_t w2c, uint32_t list, uint32_t site, uint32_t jsite) -> bool
        {
            const uint32_t port2 = m.u32(fp + 0x18u);
            m.put32(rec + 0x20u, port2);
            set(4, rec);
            set(5, name);
            m.put32(rec + 0x24u, static_cast<uint32_t>(s7));
            return [&]
            {
                call(site); // the name copied (0x128fb0)
                m.put32(rec + 0x28u, w28);
                m.put32(rec + 0x2Cu, w2c);
                m.put32(rec + 0x30u, 0u);
                s0 = x(m.u32(list));
                set(16, s0);
                uint32_t f = m.u32(static_cast<uint32_t>(s0));
                while (f != 0u)
                {
                    set(4, rec);
                    v = callr(f, jsite);
                    result(v);
                    if (v != 0u)
                        return false;
                    s0 = x(static_cast<uint32_t>(s0) + 8u);
                    set(16, s0);
                    f = m.u32(static_cast<uint32_t>(s0));
                }
                return true;
            }();
        };
        // (s0 becomes the record's offset word before the call: the MIPS's addiu in the jal's delay slot)
        set(6, 0x01220000u);
        s2 = 0x01219F10u;
        set(18, s2);
        set(7, x(m.u32(fp + 0x18u)));
        s0 = x(static_cast<uint32_t>(s0) + 0xC00u);
        set(16, s0);
        {
            const uint32_t w2c = static_cast<uint32_t>(s0);
            if (!record(0x01219F10u, 0x01195A18u, 0x5400u, w2c, 0x0121AF7Cu, 0x011487E4u, 0x01148810u))
                return finish(v);
        }
        // the state block into the header (+0x18, 0x70 bytes: 32 at a time, then 16), the ids again
        auto copy70 = [&](uint32_t src, uint32_t dst)
        {
            for (int k = 0; k < 3; ++k)
            {
                const uint64_t q0 = m.u64(src), q1 = m.u64(src + 8u), q2 = m.u64(src + 0x10u), q3 = m.u64(src + 0x18u);
                m.put64(dst, q0);
                m.put64(dst + 8u, q1);
                m.put64(dst + 0x10u, q2);
                m.put64(dst + 0x18u, q3);
                src += 0x20u;
                dst += 0x20u;
            }
        };
        m.put32(h1 + 0xCu, 1u);
        {
            const uint32_t src = m.u32(rq + 0x10u);
            copy70(src, h1 + 0x18u);
            const uint64_t d0 = m.u64(src + 0x60u), d1 = m.u64(src + 0x68u);
            m.put64(h1 + 0x78u, d0);
            const uint32_t id2 = m.u16(0x01195A10u);
            s0 = m.u64(0x01195A08u);
            m.put64(h1 + 0x80u, d1);
            s4 = id2;
            m.put16(h1 + 8u, static_cast<uint16_t>(id2));
            s5 = 0x01195A18u;
            m.put64(h1, s0);
            set(16, s0);
            set(20, s4);
            set(21, s5);
            set(7, s1);
            set(8, s6);
            set(5, s7);
            set(4, x(m.u32(fp + 0x18u)));
            set(6, s5);
            m.put64(h1 + 0x88u, s0);
            set(9, 0x98u);
            m.put16(h1 + 0x90u, static_cast<uint16_t>(id2));
        }
        v = call(0x011488C4u);
        result(v);
        if (v != 0u)
            return finish(v);
        // the card's header (rq+0x28 + 0x40): cleared, the ids, written at 0
        prog(0x3F199999u); // 0.6
        set(7, 0x01190000u);
        set(5, 0u);
        set(6, 0x98u);
        s2 = x(m.u32(rq + 0x28u) + 0x40u);
        set(18, s2);
        set(4, s2);
        call(0x011488F8u); // memset
        const uint32_t h2 = static_cast<uint32_t>(s2);
        m.put64(h2, s0);
        m.put64(h2 + 0x88u, s0);
        set(5, s7);
        set(6, s5);
        set(7, s2);
        set(4, x(m.u32(fp + 0x18u)));
        set(8, 0u);
        m.put16(h2 + 0x90u, static_cast<uint16_t>(s4));
        set(9, 0x98u);
        m.put16(h2 + 8u, static_cast<uint16_t>(s4));
        v = call(0x01148924u);
        result(v);
        if (v != 0u)
            return finish(v);
        set(8, 0x01220000u);
        s1 = 0x01219F10u;
        set(17, s1);
        if (!record(0x01219F10u, s5, 0x400u, 0x400u, 0x0121AF78u, 0x0114894Cu, 0x01148978u))
            return finish(v);
        // the state block's flags
        v = call(0x01148998u);
        {
            const uint32_t st = m.u32(rq + 0x10u);
            set(4, x(st));
            if (v != 0u || static_cast<int32_t>(m.u32(st + 0x1Cu)) > 0)
                m.put64(st, m.u64(st) | 0x200u);
            set(4, x(fp + 0xCu));
            set(5, x(fp + 0x10u));
            call(0x011489D4u);
            if (m.u32(fp + 0xCu) != 0u)
            {
                const uint32_t b = m.u32(rq + 0x10u);
                m.put64(b, m.u64(b) | 0x400u);
                set(4, x(b));
            }
            if (m.u32(fp + 0x10u) != 0u)
            {
                const uint32_t b = m.u32(rq + 0x10u);
                m.put64(b, m.u64(b) | 0x800u);
                set(4, x(b));
            }
        }
        m.put32(h2 + 0xCu, 1u);
        m.put32(h2 + 0x10u, m.u32(rq + 0x14u));
        {
            const uint32_t src = m.u32(rq + 0x10u);
            copy70(src, h2 + 0x18u);
            const uint64_t d0 = m.u64(src + 0x60u), d1 = m.u64(src + 0x68u);
            m.put64(h2 + 0x78u, d0);
            const uint32_t id2 = m.u16(0x01195A10u);
            m.put64(h2 + 0x80u, d1);
            const uint64_t id = m.u64(0x01195A08u);
            set(6, 0x01195A18u);
            m.put16(h2 + 0x90u, static_cast<uint16_t>(id2));
            set(7, s2);
            set(5, s7);
            set(8, 0u);
            set(4, x(m.u32(fp + 0x18u)));
            m.put16(h2 + 8u, static_cast<uint16_t>(id2));
            set(9, 0x98u);
            m.put64(h2 + 0x88u, id);
            m.put64(h2, id);
        }
        v = call(0x01148AACu);
        result(v);
        if (v != 0u)
            return finish(v);
        // the files of the list at *0x121af80
        set(6, 0x01190000u);
        s6 = x(m.u32(0x0121AF80u));
        prog(0x3F4CCCCCu); // 0.8
        set(22, s6);
        uint64_t a0 = x(m.u32(static_cast<uint32_t>(s6)));
        if (static_cast<int64_t>(a0) >= 0)
        {
            set(7, x(0xFFFF2151u));
            m.put32(fp + 0x28u, 0xFFFF2151u);
            for (;;)
            {
                set(4, a0);
                s4 = x(m.u32(static_cast<uint32_t>(s6) + 4u));
                set(20, s4);
                s2 = call(0x01148AF0u); // the file's size
                set(18, s2);
                set(8, 0x001E0000u);
                set(4, 0x001E0C88u);
                set(5, s2);
                set(6, 0x10u);
                s5 = call(0x01148B08u); // its buffer
                set(21, s5);
                set(4, x(m.u32(static_cast<uint32_t>(s6))));
                set(5, 0u);
                set(6, s5);
                set(7, s2);
                set(8, x(fp + 0x14u));
                call(0x01148B24u); // the file read into it
                m.put32(fp + 0x24u, 0u);
                uint64_t fa1 = 0u;
                const uint64_t fsize = find(s4, 0x01148B44u, fa1);
                m.put32(fp + 4u, static_cast<uint32_t>(fsize));
                set(5, fa1);
                if (fa1 != 0u && x(m.u32(fp + 4u)) == s2)
                {
                    set(5, s2);
                    set(4, 0x001E0C88u);
                    set(6, 0x10u);
                    s0 = call(0x01148B88u); // the card file's buffer
                    set(16, s0);
                    set(4, x(m.u32(fp + 0x18u)));
                    set(5, s7);
                    set(6, s4);
                    set(7, s0);
                    set(8, 0u);
                    set(9, s2);
                    result(call(0x01148BA8u)); // the card file read
                    for (;;)
                    {
                        const uint32_t w28 = m.u32(fp + 0x28u);
                        if (m.u32(fp + 0x14u) + w28 < 2u)
                            break;
                        set(5, x(w28));
                        call(0x01148BD8u); // the wait
                    }
                    bool differ = true;
                    if (m.u32(rq + 0x2Cu) == 0u)
                    {
                        set(4, s0);
                        set(5, s5);
                        set(6, s2);
                        differ = call(0x01148C0Cu) != 0u; // compared
                    }
                    set(6, 1u);
                    if (differ)
                        m.put32(fp + 0x24u, 1u);
                    set(4, s0);
                    call(0x01148C20u); // its buffer freed
                }
                else
                    m.put32(fp + 0x24u, 1u);
                const uint32_t w28 = m.u32(fp + 0x28u);
                set(7, x(w28));
                uint32_t again = m.u32(fp + 0x24u);
                set(8, x(again));
                if (m.u32(fp + 0x14u) + w28 >= 2u)
                {
                    s0 = x(0xFFFF2151u);
                    set(16, s0);
                    do
                    {
                        call(0x01148C48u); // the wait
                        again = m.u32(fp + 0x24u);
                        set(8, x(again));
                    } while (m.u32(fp + 0x14u) + 0xFFFF2151u >= 2u);
                }
                set(5, s7);
                if (again != 0u)
                {
                    set(4, x(m.u32(fp + 0x18u)));
                    set(6, s4);
                    v = call(0x01148C70u);
                    result(v);
                    if (v == 0u || v == 6u)
                    {
                        set(4, x(m.u32(fp + 0x18u)));
                        set(5, s7);
                        set(6, s4);
                        v = call(0x01148C98u);
                        result(v);
                        if (v == 0u)
                        {
                            set(4, x(m.u32(fp + 0x18u)));
                            set(6, s4);
                            set(9, s2);
                            set(5, s7);
                            set(7, s5);
                            set(8, 0u);
                            result(call(0x01148CBCu)); // written again
                        }
                    }
                }
                set(4, s5);
                call(0x01148CC8u); // the file's buffer freed
                v = x(m.u32(rq + 0x2Cu));
                if (v != 0u)
                    return finish(v);
                s6 = x(static_cast<uint32_t>(s6) + 8u);
                set(22, s6);
                a0 = x(m.u32(static_cast<uint32_t>(s6)));
                if (static_cast<int64_t>(a0) < 0)
                    break;
            }
        }
        prog(0x3F800000u); // 1.0
        result(0u);
        finish(0x01190000u);
    }
}
