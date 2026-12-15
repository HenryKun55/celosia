// Small hot leaves of the display list and the display sort (round 6):
// each a few dozen instructions called hundreds of times a frame.
//
// AddSortObj (0x110dc20, a0 the sort list, a1 the object): the object goes
// into the bucket of its key (+4) x the list's scale (+8, a float),
// truncated and clamped to 0..count-1 (+4), reversed when the list's mode
// (+0xc) is 1, and into that bucket's chain (+8 one way, +0xc the other)
// in key order: mode 0 walks +8 while the chain's key is below the new one,
// mode 1 while it is above, any other mode goes straight to the +0xc end.
//
// iosDlChainTailCurrent (0x1bfe88, a0 the DMA tag's upper word): a 32-byte
// packet taken from the display list's work buffer (*0x2132e8, +0x20), made
// a tag and linked behind the current layer's tail, which becomes the tail.
//
// Round NB21: the D2 cores held the slots, their declines ran dl_exact.h.
// Round NB22: dl_core.h's proven cores (no declines) are the slots; dl_exact.h
// stays as the reference (and iosDlGetLayer's slot).
//
// Not here: iosDlPushLayer / iosDlPopLayer (0x1c0210 / 0x1bf8c0, ~0.4% each).
// sotc_native.cpp hooks them (the native renderer's layer stack), and
// sotc_decomp::install runs after the hooks: a native registered for them
// replaces the hook (the first try did, round 6). They need the hook to call
// the native one instead.
#include "sotc_decomp.h"
#include "r1sort.h"
#include "d1_native.h"
#include "dl_exact.h" // round NB21
#include "dl_core.h"  // round NB22: the proven fast cores

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"

#include <cstring>

namespace decomp_dl
{
    using sotc_decomp::returnTo;

    constexpr uint32_t kAddSortObj = 0x0110DC20u, kChainTail = 0x001BFE88u;
    constexpr uint32_t kDl = 0x002132D8u;

    struct Ram
    {
        uint8_t *rdram;
        static bool ok(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }
        uint32_t u32(uint32_t a) const
        {
            uint32_t v;
            std::memcpy(&v, rdram + (a & PS2_RAM_MASK), 4);
            return v;
        }
        void put32(uint32_t a, uint32_t v) const { std::memcpy(rdram + (a & PS2_RAM_MASK), &v, 4); }
    };

    inline void setCond(R5900Context *ctx, bool c) { ctx->fcr31 = c ? (ctx->fcr31 | 0x800000u) : (ctx->fcr31 & ~0x800000u); }
    void chainTailSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}

// ---- Round R1: AddSortObj as host code (r1sort.h; docs/native_r1.md) ------------------------------------------
// The same reads, the same order of compares (the EE FPU's compare / multiply / convert helpers), the same stores as
// addSortObj above; the list and nodes through typed host pointers, nothing in the context.
namespace decomp_dl
{
    namespace
    {
        inline bool okNode(uint32_t a) { return Ram::ok(a, 0x10u) && (a & 3u) == 0u; }
        struct Out
        {
            uint8_t *rdram;
            inline void put(uint32_t a, uint32_t v) const { *reinterpret_cast<uint32_t *>(rdram + a) = v; }
        };

        inline bool addSortT(uint8_t *rdram, uint32_t list, uint32_t obj)
        {
            if (!okNode(list) || !okNode(obj))
                return false;
            const Out out{rdram};
            const SortList &L = *reinterpret_cast<const SortList *>(rdram + list);
            const float key = reinterpret_cast<const SortNode *>(rdram + obj)->key;
            const int32_t count = L.count;
            const float product = FPU_MUL_S(key, L.scale);
            const int32_t word = FPU_CVT_W_S(product);
            int32_t index = word < count ? (word < 0 ? 0 : word) : count - 1;
            const int32_t mode = L.mode;
            if (mode == 1)
                index = count - index - 1;
            const uint32_t slot = L.buckets + (static_cast<uint32_t>(index) << 2);
            if (!Ram::ok(slot, 4u) || (slot & 3u))
                return false;
            const uint32_t head = *reinterpret_cast<const uint32_t *>(rdram + slot);
            if (head == 0u)
            {
                out.put(slot, obj);
                out.put(obj + 8u, 0u);
                out.put(obj + 0xCu, 0u);
                return true;
            }
            uint32_t node = head, next = 0u;
            bool toPrev = false;
            for (uint32_t steps = 0;; ++steps)
            {
                if (!okNode(node) || steps > (1u << 20))
                    return false;
                const SortNode &N = *reinterpret_cast<const SortNode *>(rdram + node);
                const bool goPrev = mode == 0 ? FPU_C_OLT_S(N.key, key) : mode == 1 ? FPU_C_OLT_S(key, N.key) : false;
                if (goPrev)
                {
                    next = N.toward;
                    if (next != 0u)
                    {
                        node = next;
                        continue;
                    }
                    toPrev = true;
                }
                else
                    next = N.back;
                break;
            }
            if (toPrev)
            {
                out.put(obj + 8u, 0u);
                out.put(obj + 0xCu, node);
                out.put(node + 8u, obj);
                return true;
            }
            if (next == 0u)
            {
                out.put(slot, obj);
                out.put(obj + 0xCu, 0u);
                out.put(obj + 8u, node);
                out.put(node + 0xCu, obj);
                return true;
            }
            if (!Ram::ok(next, 0x10u))
                return false;
            out.put(next + 8u, obj);
            // The original reads node+0xc after that store (the same word only if next + 8 == node + 0xc).
            const uint32_t v0 = (next + 8u == node + 0xCu) ? obj : reinterpret_cast<const SortNode *>(rdram + node)->back;
            out.put(obj + 8u, node);
            out.put(obj + 0xCu, v0);
            out.put(node + 0xCu, obj);
            return true;
        }
    }

    bool addSortHost(uint8_t *rdram, uint32_t list, uint32_t obj) { return addSortT(rdram, list, obj); }
}

// Round 42.
// transMicroCode (0x1114b50, a0 a VU1 microcode id): a DMA tag
// (iosDlChainTailCurrent, a0 0x1195480) in the current layer, then, when the
// layer's last microcode (0x1216d68 + 4 x layer) is another one, the id's
// upload tag (iosDlChainTailCurrent of *(0x118cd90 + 4 x id)) and the id
// noted. iosDlChainTailCurrent's native called directly while the table
// holds it (its jal sites are relocated: checked once).
namespace decomp_dl
{

    void transMicroCode(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        // (The jals at 0x1114b60 / 0x1114b80 / 0x1114ba0 call 0x1c0198 / the chain tail / the chain tail: the ELF's words, verified once in
        // round NB12; the switch leaves' off path is gone.)
        const Ram m{rdram};
        const uint32_t id = GPR_U32(ctx, 4), sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), sp = sp0 - 0x20u;
        // iosDlGetLayer
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(kDl));
        const uint32_t layer = m.u32(kDl + 0x1Cu);
        const uint32_t last = 0x01216D68u + (layer << 2);
        SET_GPR_S32(ctx, 4, 0x01195480);
        sotc_decomp::callNative(rdram, ctx, runtime, kChainTail, &chainTailSw, 0x01114B88u, sp);
        const uint32_t current = m.u32(last);
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(id << 2));
        if (current == id)
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(current));
        else
        {
            SET_GPR_S32(ctx, 4, static_cast<int32_t>(m.u32(0x0118CD90u + (id << 2))));
            sotc_decomp::callNative(rdram, ctx, runtime, kChainTail, &chainTailSw, 0x01114BA8u, sp);
            m.put32(last, id);
        }
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }
}
SOTC_DECOMP_FUNCTION(0x001C0198u, iosDlGetLayer, dl_exact::getLayer); // round NB21: the exact body
namespace decomp_dl
{
    void transMicroCodeSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime); // round D3 (end of file)
}
SOTC_DECOMP_FUNCTION(0x01114B50u, transMicroCode, decomp_dl::transMicroCodeSw);
D1_ALIAS(0x01114B50u, transMicroCode, decomp_dl::transMicroCodeSw, decomp_dl::transMicroCode);

namespace decomp_dl
{
    void addSortObjSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
}
SOTC_DECOMP_FUNCTION(0x0110DC20u, AddSortObj, decomp_dl::addSortObjSw);
SOTC_DECOMP_FUNCTION(0x001BFE88u, iosDlChainTailCurrent, decomp_dl::chainTailSw);

// ---- Round NB22: the slots run dl_core.h's proven cores (tools/nb22_dlcheck.py: the slot against the generated function,
// bit for bit at 128 bits / all 32 MB, 20 000 cases, nothing declined). addSortObjSw / chainTailSw keep their names: other
// files ask the table whether it holds them (decomp_hot48b, D3's transMicroCode below).
// Round D2's chainTailCore stays for its direct callers (D3's transMicroCode, decomp_hot48b): on d1::Mem in the old order; a
// layout where a store before a re-read could reach the word re-read (or an address outside main RAM) is declined before
// anything is written.
namespace decomp_dl
{
    inline bool d2Ok(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }
    inline bool d2Overlap(uint32_t a, uint32_t an, uint32_t b, uint32_t bn) { return a < b + bn && b < a + an; }

    void addSortObjSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dl_core::addSortObj(rdram, ctx, runtime); }

    struct ChainOut
    {
        uint64_t v0, addr;
        uint32_t tail, packet, record;
    };

    // tagHi: a0's low word (the DMA tag's upper word). False: outside main RAM, misaligned, or a store that could reach
    // a word read after it (nothing written).
    bool chainTailCore(const d1::Mem m, uint32_t tagHi, ChainOut &o)
    {
        const uint32_t layer = m.u32(kDl + 0x1Cu), buf = m.u32(kDl + 0x18u);
        const uint32_t record = m.u32(kDl + 8u + (buf << 2)) + layer * 48u;
        const uint32_t packet = m.u32(kDl + 0x10u);
        if (!d2Ok(record, 0x28u) || !d2Ok(packet, 0x20u) || (packet & 7u))
            return false;
        const uint32_t tail0 = m.u32(record + 0x24u);
        if (!d2Ok(tail0, 0x18u) || (tail0 & 7u))
            return false;
        // The layer's tail word (re-read twice) written by none of the stores before those reads.
        if (d2Overlap(record + 0x24u, 4u, kDl + 0x10u, 4u) || d2Overlap(record + 0x24u, 4u, packet, 0x20u))
            return false;
        m.set<uint32_t>(kDl + 0x10u, packet + 0x20u);
        __builtin_prefetch(m.at<uint8_t>(packet + 0x40u));
        const uint64_t a0 = (static_cast<uint64_t>(tagHi) << 32) | 0x50000000u;
        m.set<uint32_t>(packet + 0x1Cu, 0u);
        m.set<uint64_t>(packet, a0);
        m.set<uint32_t>(packet + 0x18u, 0u);
        m.set<uint32_t>(packet + 0xCu, 0u);
        m.set<uint32_t>(packet + 8u, 0u);
        const uint64_t addr = static_cast<uint64_t>(packet & 0x7FFFFFFFu) << 32;
        const uint32_t first = m.u32(record + 0x24u); // tail0 (not written above)
        const uint64_t link = (static_cast<uint64_t>(m.u32(first + 0x14u) & 0x7FFFFFFFu) << 32) | 0x20000000u;
        m.set<uint64_t>(packet + 0x10u, link);
        const uint32_t tail = m.u32(record + 0x24u); // tail0 again
        const uint64_t v0 = (m.get<uint64_t>(tail + 0x10u) & 0x80000000FFFFFFFFull) | addr;
        m.set<uint64_t>(tail + 0x10u, v0);
        m.set<uint32_t>(record + 0x24u, packet);
        o = {v0, addr, tail, packet, record};
        return true;
    }

    void chainTailSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { dl_core::chainTailCurrent(rdram, ctx, runtime); }
}

// ---- Round D3 (d1native, SOTC_D1NATIVE=1): transMicroCode as a typed core -------------------------------------------------
// The layer (iosDlGetLayer inline), the DMA tag chained (iosDlChainTailCurrent of 0x1195480) and, when the layer's last
// microcode is another one, the id's upload tag chained and the id noted: D2's chainTailCore called directly (calls direct
// 2, while the table holds iosDlChainTailCurrent's dispatcher), integer only, 0 math. The registers the old body leaves
// (the last chain's v0..t1, v1 = id x 4 / v0 = the id when nothing was uploaded) written by the adapter. A first chain the
// core cannot do (outside main RAM ...: nothing written) -> the old body; a second one -> that call through the table as
// the old body makes it, then the note.
namespace decomp_dl
{
    D1_COUNTER(c_d3TransMicro, "transMicroCode");

    struct D3MicroOut
    {
        ChainOut first, second;
        uint32_t current, upload, last;
    };

    // 0: the first chain not done (nothing written); 1: done, nothing uploaded; 2: done with the upload; 3: the upload's
    // chain not done (the first one done; the caller chains `upload` and notes the id).
    int d3MicroCore(const d1::Mem m, uint32_t id, D3MicroOut &o)
    {
        const uint32_t layer = m.u32(kDl + 0x1Cu);
        o.last = 0x01216D68u + (layer << 2);
        if (!chainTailCore(m, 0x01195480u, o.first))
            return 0;
        o.current = m.u32(o.last);
        if (o.current == id)
            return 1;
        o.upload = m.u32(0x0118CD90u + (id << 2));
        if (!chainTailCore(m, o.upload, o.second))
            return 3;
        m.set<uint32_t>(o.last, id);
        return 2;
    }

    // The registers iosDlChainTailCurrent's old body leaves (chainTailSw's exit).
    inline void d3MicroChainRegs(R5900Context *ctx, const ChainOut &c)
    {
        SET_GPR_U64(ctx, 2, c.v0);
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(c.tail));
        SET_GPR_U64(ctx, 4, c.addr);
        SET_GPR_U64(ctx, 5, 0x7FFFFFFFu);
        SET_GPR_S32(ctx, 6, static_cast<int32_t>(c.packet));
        SET_GPR_S32(ctx, 7, static_cast<int32_t>(c.record));
        SET_GPR_U64(ctx, 8, 0x20000000u);
        SET_GPR_U64(ctx, 9, 0x80000000FFFFFFFFull);
    }

    void transMicroCodeD3(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        static const bool sitesOk = sotc_decomp::jalTarget(rdram, 0x01114B60u) == 0x001C0198u && sotc_decomp::jalTarget(rdram, 0x01114B80u) == kChainTail &&
                                    sotc_decomp::jalTarget(rdram, 0x01114BA0u) == kChainTail;
        const uint32_t id = GPR_U32(ctx, 4), sp0 = GPR_U32(ctx, 29), ra0 = GPR_U32(ctx, 31), sp = sp0 - 0x20u;
        if (!sotc_decomp::leavesOn() || !sitesOk || sotc_decomp::guestFunction(runtime, kChainTail) != &chainTailSw || id > 0x00FFFFFFu)
            return transMicroCode(rdram, ctx, runtime);
        const d1::Mem m{rdram};
        D3MicroOut o;
        const int r = d3MicroCore(m, id, o);
        if (r == 0)
            return transMicroCode(rdram, ctx, runtime);
        ++c_d3TransMicro.n;
        d3MicroChainRegs(ctx, o.first);
        SET_GPR_S32(ctx, 3, static_cast<int32_t>(id << 2));
        if (r == 1)
            SET_GPR_S32(ctx, 2, static_cast<int32_t>(o.current));
        else if (r == 2)
            d3MicroChainRegs(ctx, o.second);
        else
        {
            SET_GPR_S32(ctx, 4, static_cast<int32_t>(o.upload));
            sotc_decomp::callNative(rdram, ctx, runtime, kChainTail, &chainTailSw, 0x01114BA8u, sp);
            m.set<uint32_t>(o.last, id);
        }
        SET_GPR_U32(ctx, 29, sp0);
        SET_GPR_U32(ctx, 31, ra0);
        returnTo(ctx);
    }

    void transMicroCodeSw(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (d1::on())
            transMicroCodeD3(rdram, ctx, runtime);
        else
            transMicroCode(rdram, ctx, runtime);
    }
}
