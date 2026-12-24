// Round NB41 (docs/decomp_nb41.md): texTransResolve's work records as host C++. It replaces decomp_hot46f.cpp (round 46: the
// VRAM reset and the texture-only placement) and decomp_hot47h.cpp (round 47: the CLUT requests, with and without a texture).
//
// tex_resolve.cpp's walk calls run() for every record with work, at the loop head 0x10a5560 (sp the frame, s2 the 0x100-byte
// descriptor block D from the prologue's iosAllocPacketPtrPath1); on return the walk takes the record's +0x1c. The kinds:
//   - type 1: the VRAM reset: a DMA RET tag (and zeroed words) at the record's destination, the record's +4 into the texture
//     VRAM manager's +0x4c, vramReset, manager_sub_010AB618;
//   - type 0 with a texture and no CLUT request (0x10a71f8), or with a CLUT request and no texture (0x10a7fa8): one placement
//     (single(): context 0 / 1);
//   - type 0 with both (0x10a55f8): two placements in one record (both(): the texture's descriptor D, context 0, a DMA CALL at the
//     destination; the request's descriptor D2 = D + 0x70, context 1, a DMA NEXT at the destination + 0x10).
// A placement: D filled from the texture's header H, VRAM allocated (vramAlloc: the CLUT's then the texture's for the CLUT
// formats; a failure resets VRAM and tries again), then a fresh upload (the CLUT's and each mip level's image transfer, then the
// register packet: TEXFLUSH, TEX0, TEX1, MIPTBP1 / 2, TEST), a copy of the other context's register packet, or a tag to the
// packet already built; the block's reference count dropped and, at zero, its VRAM freed.
//
// The structures (guest memory, the game's layout): Record, the header H (Hdr), its VRAM block (Blk), the descriptor (Desc), the
// packets (put / copy below). The packet words keep the MIPS's 64-bit register arithmetic (lw sign-extends, lwu / lhu zero-extend,
// a negative size sets a GIF tag's high bits as on the EE); TEX1's K is the FPU's cvt.s.w / mul.s / cvt.w.s (host_kit).
//
// What the old bodies did that is gone (none of it is read: tools/nb41_texrec_check.py's header has the reasons):
//   - the s-registers (s0 / s1 / s3-s7 / fp: the walk's epilogue reloads them), the scratch registers other than the callees'
//     arguments (vramAlloc a0-a3 / t0, vramFree a0, iosAllocPacketPtrPath1 a0), LO / HI of the mults, f0 / f1 of TEX1's K;
//   - the frame's scratch (sp + 0x00..0x2c, 0x38..0x54, 0x58..0x80: the states, the STROW words, the slots' copies of the block,
//     destination, level and bytes, &D->H): locals here; the walk reads only sp + 0x30 / 0x34 and the saves above 0x90;
//   - the initial states' read of 0x1192488 (both placements' states are written before they are read).
#include "host_kit.h"

namespace tex_records
{
    using namespace host_kit;

    constexpr uint32_t kVramManager = 0x0118B8D0u; // [0] the texture VRAM manager, [1] the CLUT one
    constexpr uint32_t kPsmTable = 0x0118C190u;    // 12-byte entries by PSM: +0 the pixel count's shift to 32-bit words
    constexpr uint32_t kOne = 0x0118C180u;         // 1.0f (TEX1's K scale)
    constexpr uint32_t kVramAlloc = 0x010ABD38u, kVramReset = 0x010ABF20u, kVramFree = 0x010ABEE0u, kVramUnbind = 0x010AB618u;

    // The packet words (DMA tags, VIF codes, GIF tags, GS registers).
    constexpr uint64_t kDmaCnt5 = 0x10000005u, kDmaCnt1 = 0x10000001u, kDmaRet12 = 0x6000000Cu, kDmaRet = 0x60000000u;
    constexpr uint64_t kDmaNext = 0x20000000u, kDmaRef = 0x30000000u, kDmaCall = 0x50000000u;
    constexpr uint32_t kVifFlush = 0x11000000u, kVifFlushE = 0x10000000u, kVifStRow = 0x30000000u, kVifDirect = 0x50000000u;
    constexpr uint64_t kGifAd4 = 0x1000000000008004ull, kGifAd6 = 0x1000000000008006ull, kGifAd1 = 0x1000000000008001ull;
    constexpr uint64_t kGifEop = 0x8000u, kGifImage = 1ull << 59, kAd = 0xEu;
    constexpr uint64_t kBitBltBuf = 0x50u, kTrxPos = 0x51u, kTrxReg = 0x52u, kTrxDir = 0x53u, kTexFlush = 0x3Fu;
    constexpr uint64_t kTex0Tcc = 1ull << 34, kTex0Cld = 1ull << 61;

    // A texture transfer request.
    namespace Record
    {
        constexpr uint32_t kType = 0x00u, kManager4c = 0x04u, kFlags = 0x08u, kTexture = 0x10u, kClut = 0x14u, kDest = 0x18u;
    }
    // A texture (or CLUT request): +0x20 its header.
    constexpr uint32_t kHeader = 0x20u;
    // The header H.
    namespace Hdr
    {
        constexpr uint32_t kBlock = 0x0Cu, kPixels = 0x14u;
        constexpr uint32_t kFormat = 0x1Cu;  // bits 0-5 PSM, 6-11 CPSM, 12-15 levels, 16-19 / 20-23 log2 width / height
        constexpr uint32_t kLogW = 0x1Eu;    // (a half: bits 0-3, the format's 16-19)
        constexpr uint32_t kAsWords = 0x1Fu; // a bit a level: uploaded as 32-bit pixels (PSMT8 / PSMT4)
        constexpr uint32_t kLcm = 0x74u, kMmag = 0x78u, kTfx = 0x7Cu, kAtst = 0x80u, kAref = 0x84u, kAfail = 0x88u, kZtst = 0x8Cu;
        constexpr uint32_t kK = 0x90u, kL = 0x94u;
    }
    // H's VRAM block.
    namespace Blk
    {
        constexpr uint32_t kRow0 = 0x00u, kRow1 = 0x04u; // halves: the register packet's STROW values
        constexpr uint32_t kClutPixels = 0x0Cu;
        constexpr uint32_t kPacket = 0x10u;              // [2]: the register packet built for each context
        constexpr uint32_t kTexVram = 0x18u, kClutVram = 0x1Cu, kRefs = 0x24u;
        constexpr uint32_t kVramBase = 0x0Eu;            // a VRAM record's base (a half, & 0x7fff)
    }
    // The descriptor (D, and D2 = D + 0x70 in both()).
    namespace Desc
    {
        constexpr uint32_t kPixels = 0x00u, kClutPixels = 0x04u, kPsm = 0x08u, kCpsm = 0x0Cu, kBits = 0x10u, kLevels = 0x14u;
        constexpr uint32_t kWidth = 0x18u, kHeight = 0x1Cu, kClutW = 0x20u, kClutH = 0x24u, kLogW = 0x28u, kLogH = 0x2Cu;
        constexpr uint32_t kTbp = 0x30u, kTbw = 0x50u; // each level's
        // D only
        constexpr uint32_t kDest = 0xE0u, kTexture = 0xE4u, kClut = 0xE8u, kHdr = 0xECu, kHdr2 = 0xF0u, kContext = 0xF4u, kContext2 = 0xF8u;
        constexpr uint32_t kFlags = 0xFCu; // the record's (bit 1: forget the placement)
    }

    inline uint64_t dword(const Block &g, uint32_t a)
    {
        uint64_t v;
        std::memcpy(&v, g.base + (a & kMask), 8);
        return v;
    }
    inline void dword(const Block &g, uint32_t a, uint64_t v) { std::memcpy(g.base + (a & kMask), &v, 8); }
    // sra / srl / sll on the low word, the result sign-extended (the MIPS's 32-bit shifts).
    inline uint64_t sra32(uint64_t v, uint32_t n) { return sx(static_cast<uint32_t>(static_cast<int32_t>(static_cast<uint32_t>(v)) >> (n & 31u))); }
    inline uint64_t srl32(uint64_t v, uint32_t n) { return sx(static_cast<uint32_t>(v) >> (n & 31u)); }
    inline uint64_t sll32(uint64_t v, uint32_t n) { return sx(static_cast<uint32_t>(v) << (n & 31u)); }
    // mult: the low word of the product, sign-extended.
    inline uint64_t mul32(uint64_t a, uint64_t b) { return sx(static_cast<uint32_t>(static_cast<int64_t>(static_cast<int32_t>(a)) * static_cast<int32_t>(b))); }
    // A pixel count to quadwords: by the PSM table's shift, x 4, / 16.
    inline uint64_t quadwords(uint64_t count, uint32_t shift) { return sra32(sll32(sra32(count, shift), 2), 4); }
    inline bool clutPsm(uint32_t psm) { return psm == 0x13u || psm == 0x14u || psm == 0x1Bu || psm == 0x24u || psm == 0x2Cu; }

    struct Run
    {
        const Thread &t;
        Block g;
        uint32_t sp, d; // the frame, D
    };

    // One placement's guest call sites (the jal addresses; ra = site + 8).
    struct Sites
    {
        uint32_t alloc[3]; // vramAlloc: the CLUT's, the texture's after it, the texture's alone
        uint32_t reset;    // vramReset (manager_sub_010AB618 at reset + 8)
        uint32_t upload, copy; // iosAllocPacketPtrPath1 (relocated jals)
        uint32_t free[2];  // vramFree: the CLUT's, the texture's
    };
    constexpr Sites kTextureOnly{{0x010A73C0u, 0x010A73E4u, 0x010A7410u}, 0x010A7458u, 0x010A7518u, 0x010A7E70u, {0x010A8DB0u, 0x010A8DC8u}};
    constexpr Sites kClutOnly{{0x010A8178u, 0x010A819Cu, 0x010A81C8u}, 0x010A8210u, 0x010A82D0u, 0x010A8C48u, {0x010A8DB0u, 0x010A8DC8u}};
    constexpr Sites kBoth1{{0x010A5908u, 0x010A592Cu, 0x010A5958u}, 0x010A5AC0u, 0x010A5B98u, 0x010A6508u, {0x010A71B0u, 0x010A71C8u}};
    constexpr Sites kBoth2{{0x010A5A28u, 0x010A5A4Cu, 0x010A5A78u}, 0x010A5AC0u, 0x010A66D0u, 0x010A7048u, {0x010A8DB0u, 0x010A8DC8u}};

    inline void call(const Run &r, uint32_t target, uint32_t site) { r.t.call(target, site + 8u, r.sp); }

    // A descriptor's fields from the header h.
    void fill(const Block &g, uint32_t dd, uint32_t h)
    {
        const uint32_t format = g.word(h + Hdr::kFormat), logW = g.half(h + Hdr::kLogW) & 0xFu, logH = (format >> 20) & 0xFu;
        g.word(dd + Desc::kPixels, h + g.word(h + Hdr::kPixels));
        g.word(dd + Desc::kClutPixels, g.word(g.word(h + Hdr::kBlock) + Blk::kClutPixels));
        g.word(dd + Desc::kPsm, format & 0x3Fu);
        g.word(dd + Desc::kCpsm, (format >> 6) & 0x3Fu);
        g.word(dd + Desc::kLogW, logW);
        g.word(dd + Desc::kLogH, logH);
        g.word(dd + Desc::kWidth, 1u << logW);
        g.word(dd + Desc::kHeight, 1u << logH);
        g.word(dd + Desc::kLevels, (format >> 12) & 0xFu);
        // the bits a pixel's log2 + 3 and the CLUT's size, by PSM
        uint32_t bits = 6u, cw = 0u, ch = 0u;
        switch (format & 0x3Fu)
        {
        case 0x02u: case 0x0Au: bits = 7u; break;                 // PSMCT16 / PSMCT16S
        case 0x13u: bits = 8u; cw = ch = 16u; break;              // PSMT8: a 16 x 16 CLUT
        case 0x1Bu: cw = ch = 16u; break;                         // PSMT8H
        case 0x14u: bits = 9u; cw = 8u; ch = 2u; break;           // PSMT4: 8 x 2
        case 0x24u: case 0x2Cu: cw = 8u; ch = 2u; break;          // PSMT4HL / PSMT4HH
        default: break;
        }
        g.word(dd + Desc::kClutW, cw);
        g.word(dd + Desc::kClutH, ch);
        g.word(dd + Desc::kBits, bits);
    }

    // vramAlloc(manager, psm, width, height, levels): the VRAM record (v0, all 64 bits).
    inline uint64_t vramAlloc(const Run &r, uint32_t manager, uint32_t psm, uint32_t w, uint32_t h, uint32_t levels, uint32_t site)
    {
        r.t.set(4, manager);
        r.t.set(5, psm);
        r.t.set(6, w);
        r.t.set(7, h);
        r.t.set(8, levels);
        call(r, kVramAlloc, site);
        return r.t.get(2);
    }

    // One placement's state: 0 allocated now (upload), 1 resident without a packet for this context (copy the other's), 2
    // resident with its packet, 3 vramAlloc failed. hdrAt / ctxAt: the D words holding H and the context.
    uint32_t place(const Run &r, uint32_t dd, uint32_t hdrAt, uint32_t ctxAt, const Sites &s)
    {
        const Block &g = r.g;
        const uint32_t forget = g.word(r.d + Desc::kFlags) & 2u;
        const uint32_t h = g.word(hdrAt), context = g.word(ctxAt);
        const uint32_t b = g.word(h + Hdr::kBlock);
        if (forget)
        {
            g.word(b + Blk::kPacket + 4u, 0u);
            g.word(b + Blk::kPacket, 0u);
        }
        if (g.word(b + Blk::kPacket) != 0u || g.word(b + Blk::kPacket + 4u) != 0u)
            return g.word(b + (context << 2) + Blk::kPacket) != 0u ? 2u : 1u;
        const uint32_t psm = g.word(dd + Desc::kPsm);
        const uint32_t vb = g.word(h + Hdr::kBlock);
        if (clutPsm(psm))
        {
            const uint64_t clut = vramAlloc(r, g.word(kVramManager + 4u), g.word(dd + Desc::kCpsm), g.word(dd + Desc::kClutW), g.word(dd + Desc::kClutH), 1u,
                                            s.alloc[0]);
            g.word(vb + Blk::kClutVram, static_cast<uint32_t>(clut));
            if (clut == 0u)
                return 3u;
        }
        const uint64_t tex = vramAlloc(r, g.word(kVramManager), g.word(dd + Desc::kPsm), g.word(dd + Desc::kWidth), g.word(dd + Desc::kHeight),
                                       g.word(dd + Desc::kLevels), clutPsm(psm) ? s.alloc[1] : s.alloc[2]);
        g.word(vb + Blk::kTexVram, static_cast<uint32_t>(tex));
        return tex == 0u ? 3u : 0u;
    }
    inline void resetVram(const Run &r, uint32_t site)
    {
        call(r, kVramReset, site);
        call(r, kVramUnbind, site + 8u);
    }

    // The 0x90-byte upload of one image (the CLUT or a level): DMA CNT (5 qw) with FLUSH and DIRECT 5, a GIF A+D tag (4 regs)
    // BITBLTBUF / TRXPOS / TRXREG / TRXDIR, DMA CNT (1 qw) with DIRECT 1, the IMAGE tag (qwc qw), then DMA REF to the pixels with
    // DIRECT qwc. The values as the MIPS registers hold them (64 bits).
    void putUpload(const Block &g, uint32_t at, uint64_t tbp, uint64_t dbw, uint64_t dpsm, uint64_t w, uint64_t h, uint64_t qwc, uint64_t src)
    {
        dword(g, at + 0x00u, kDmaCnt5);
        g.word(at + 0x08u, kVifFlush);
        g.word(at + 0x0Cu, kVifDirect | 5u);
        dword(g, at + 0x10u, kGifAd4);
        dword(g, at + 0x18u, kAd);
        dword(g, at + 0x20u, (tbp << 32) | (dbw << 48) | (dpsm << 56));
        dword(g, at + 0x28u, kBitBltBuf);
        dword(g, at + 0x30u, 0u);
        dword(g, at + 0x38u, kTrxPos);
        dword(g, at + 0x40u, w | (h << 32));
        dword(g, at + 0x48u, kTrxReg);
        dword(g, at + 0x50u, 0u);
        dword(g, at + 0x58u, kTrxDir);
        dword(g, at + 0x60u, kDmaCnt1);
        g.word(at + 0x68u, 0u);
        g.word(at + 0x6Cu, kVifDirect | 1u);
        dword(g, at + 0x70u, qwc | kGifEop | kGifImage);
        dword(g, at + 0x78u, 0u);
        dword(g, at + 0x80u, qwc | kDmaRef | (src << 32));
        g.word(at + 0x88u, 0u);
        g.word(at + 0x8Cu, static_cast<uint32_t>(qwc | kVifDirect));
    }

    // One placement's packet inputs: the block and destination as read when the placement's packet starts, the STROW words.
    struct Target
    {
        uint32_t block, dest;
        uint32_t row[4];
        uint64_t tag; // the destination's DMA tag: NEXT, or CALL (both()'s first)
    };

    // A fresh upload of the texture h (descriptor dd).
    void upload(const Run &r, uint32_t dd, uint32_t h, uint32_t context, const Target &x, const Sites &s)
    {
        const Block &g = r.g;
        {
            const uint32_t format = g.word(h + Hdr::kFormat);
            const uint32_t extra = ((format & 0x3Fu) - 0x13u) < 2u ? 1u : 0u; // PSMT8 / PSMT4: one more level's room
            r.t.set(4, (((format >> 12) & 0xFu) + extra) * 144u + 0x100u);
        }
        call(r, r.t.jal(s.upload), s.upload);
        const uint32_t packet = r.t.get32(2);
        uint32_t at = packet;
        const uint32_t b = g.word(h + Hdr::kBlock);
        const uint32_t clutVram = g.word(b + Blk::kClutVram);
        if (clutVram != 0u) // the CLUT's image
        {
            const uint32_t cpsm = g.word(dd + Desc::kCpsm);
            const uint64_t cw = sx(g.word(dd + Desc::kClutW)), ch = sx(g.word(dd + Desc::kClutH));
            const uint32_t cbp = g.half(clutVram + Blk::kVramBase) & 0x7FFFu;
            const uint32_t src = g.word(dd + Desc::kClutPixels);
            putUpload(g, at, cbp, sra32(cw, 6), sx(cpsm), cw, ch, quadwords(mul32(cw, ch), g.word(kPsmTable + cpsm * 12u)), src);
            at += 0x90u;
        }
        uint64_t tbp = g.half(g.word(b + Blk::kTexVram) + Blk::kVramBase) & 0x7FFFu;
        uint64_t w = sx(g.word(dd + Desc::kWidth)), hgt = sx(g.word(dd + Desc::kHeight));
        uint64_t src = sx(g.word(dd + Desc::kPixels));
        if (g.word(dd + Desc::kLevels) != 0u) // each level's image
        {
            uint32_t psm = g.word(dd + Desc::kPsm);
            uint32_t slot = dd + Desc::kTbw;
            for (uint32_t level = 0u;; )
            {
                const uint64_t count = mul32(w, hgt);
                const uint32_t asWords = (static_cast<uint32_t>(g.byte(h + Hdr::kAsWords)) >> (level & 31u)) & 1u;
                const uint32_t bytes = static_cast<uint32_t>(sll32(srl32(count, g.word(dd + Desc::kBits) - 6u), 2));
                const uint64_t halfW = srl32(w, 1), halfH = srl32(hgt, 1);
                if (asWords && psm == 0x13u) // PSMT8 as PSMCT32 (w / 2 x h / 2)
                    putUpload(g, at, tbp, sra32(halfW, 6), 0u, halfW, halfH, quadwords(mul32(halfW, halfH), g.word(kPsmTable)), src);
                else if (asWords && psm == 0x14u) // PSMT4 as PSMCT32 (w / 2 x h / 4)
                {
                    const uint64_t quarterH = srl32(hgt, 2);
                    putUpload(g, at, tbp, sra32(halfW, 6), 0u, halfW, quarterH, quadwords(mul32(halfW, quarterH), g.word(kPsmTable)), src);
                }
                else // in its own PSM
                    putUpload(g, at, tbp, sra32(w, 6), sx(psm), w, hgt, quadwords(count, g.word(kPsmTable + psm * 12u)), src);
                at += 0x90u;
                // the level's TBP / TBW into the descriptor
                const uint64_t tbw = srl32(w, 6);
                g.word(slot - 0x20u, static_cast<uint32_t>(tbp));
                g.word(slot, tbw != 0u ? static_cast<uint32_t>(tbw) : 1u);
                slot += 4u;
                w = halfW;
                hgt = halfH;
                ++level;
                src = sx(static_cast<uint32_t>(src) + bytes);
                psm = g.word(dd + Desc::kPsm);
                const uint64_t blocks = sra32(count, g.word(kPsmTable + psm * 12u) + 6u); // the level's size in 256-byte blocks
                tbp = sx(static_cast<uint32_t>(tbp) + static_cast<uint32_t>(static_cast<int64_t>(blocks) < 1 ? 1u : blocks));
                if (!(level < g.word(dd + Desc::kLevels)))
                    break;
            }
        }
        // The register packet T (at the cursor), recorded in the block for this context.
        const uint32_t ctxSlot = (context << 2) + Blk::kPacket;
        g.word(x.block + ctxSlot, at);
        const uint32_t t = g.word(g.word(h + Hdr::kBlock) + ctxSlot);
        const bool two = context != 0u;
        dword(g, t + 0x00u, kDmaRet12);
        g.word(t + 0x08u, kVifFlushE);
        g.word(t + 0x0Cu, 0u);
        g.word(t + 0x10u, 0u);
        g.word(t + 0x14u, kVifStRow);
        g.word(t + 0x18u, x.row[0]);
        g.word(t + 0x1Cu, x.row[1]);
        g.word(t + 0x20u, x.row[2]);
        g.word(t + 0x24u, x.row[3]);
        g.word(t + 0x28u, 0u);
        g.word(t + 0x2Cu, kVifDirect | 7u);
        dword(g, t + 0x30u, kGifAd6);
        dword(g, t + 0x38u, kAd);
        dword(g, t + 0x40u, 1u);
        dword(g, t + 0x48u, kTexFlush);
        dword(g, t + 0x58u, two ? 7u : 6u); // TEX0_1 / TEX0_2
        auto lwu = [&](uint32_t a) { return static_cast<uint64_t>(g.word(a)); };
        const uint64_t tex0 = lwu(dd + Desc::kTbp) | (lwu(dd + Desc::kTbw) << 14) | (lwu(dd + Desc::kPsm) << 20) | (lwu(dd + Desc::kLogW) << 26) |
                              (lwu(dd + Desc::kLogH) << 30) | kTex0Tcc | (lwu(h + Hdr::kTfx) << 35);
        const uint32_t psm = g.word(h + Hdr::kFormat) & 0x3Fu;
        if (psm == 0x00u || psm == 0x01u || psm == 0x02u || psm == 0x0Au)
        {
            dword(g, t + 0x50u, tex0);
            dword(g, t + 0xB8u, tex0);
        }
        else if (clutPsm(psm)) // with the CLUT's CBP, CLD 1
        {
            const uint32_t clut = g.word(g.word(h + Hdr::kBlock) + Blk::kClutVram);
            const uint64_t cbp = static_cast<uint64_t>(g.half(clut + Blk::kVramBase) & 0x7FFFu) << 37;
            dword(g, t + 0x50u, tex0 | cbp | kTex0Cld);
            dword(g, t + 0xB8u, tex0 | cbp | kTex0Cld);
        }
        // (any other PSM: T's +0x50 / +0xb8 not written, as the game)
        // TEX1: K from an int through the float scale
        dword(g, t + 0x68u, two ? 0x15u : 0x14u);
        {
            const int32_t k = toWord(fmul(toFloat(static_cast<int32_t>(g.word(h + Hdr::kK))), g.flt(kOne)));
            const uint64_t lcm = sx(g.word(h + Hdr::kLcm)) << 5, mmag = sx(g.word(h + Hdr::kMmag)) << 6;
            const uint64_t mxl = sx(g.word(dd + Desc::kLevels) - 1u), l = sx(g.word(h + Hdr::kL)) << 19;
            dword(g, t + 0x78u, two ? 0x35u : 0x34u); // MIPTBP1_1 / _2
            dword(g, t + 0x60u, ((mxl << 32) >> 30) | (sx(static_cast<uint32_t>(k)) << 32) | mmag | lcm | l);
        }
        if (g.word(dd + Desc::kLevels) < 2u)
            dword(g, t + 0x70u, 0u);
        else
            dword(g, t + 0x70u, lwu(dd + 0x34u) | (lwu(dd + 0x54u) << 14) | (lwu(dd + 0x38u) << 20) | (lwu(dd + 0x58u) << 34) | (lwu(dd + 0x3Cu) << 40) |
                                    (lwu(dd + 0x5Cu) << 54));
        dword(g, t + 0x88u, two ? 0x37u : 0x36u); // MIPTBP2_1 / _2
        if (g.word(dd + Desc::kLevels) < 5u)
            dword(g, t + 0x80u, 0u);
        else
            dword(g, t + 0x80u, lwu(dd + 0x40u) | (lwu(dd + 0x60u) << 14) | (lwu(dd + 0x44u) << 20) | (lwu(dd + 0x64u) << 34) | (lwu(dd + 0x48u) << 40) |
                                    (lwu(dd + 0x68u) << 54));
        dword(g, t + 0x98u, two ? 0x48u : 0x47u); // TEST_1 / _2
        dword(g, t + 0x90u, 1u | (lwu(h + Hdr::kAtst) << 1) | (lwu(h + Hdr::kAref) << 4) | (lwu(h + Hdr::kAfail) << 12) | 0x10000u |
                                (g.word(h + Hdr::kZtst) != 0u ? 0x20000u : 0x40000u));
        g.word(t + 0xA0u, 0x01000101u);
        g.word(t + 0xA4u, two ? 0x6C0203F6u : 0x6C0203F4u);
        dword(g, t + 0xA8u, kGifAd1);
        dword(g, t + 0xB0u, kAd);
        dword(g, t + 0xC0u, two ? 7u : 6u);
        g.word(t + 0xC8u, 0u);
        g.word(t + 0xCCu, 0u);
        dword(g, x.dest, (static_cast<uint64_t>(packet) << 32) | x.tag);
    }

    // Resident, no register packet for this context: the other context's (0xd0 bytes) copied with this context's registers.
    void copyOther(const Run &r, uint32_t context, const Target &x, const Sites &s)
    {
        const Block &g = r.g;
        r.t.set(4, 0xD0u);
        call(r, r.t.jal(s.copy), s.copy);
        const uint32_t n = r.t.get32(2);
        const bool two = context != 0u;
        const uint32_t from = g.word(x.block + (two ? Blk::kPacket : Blk::kPacket + 4u));
        for (uint32_t o = 0; o < 0xD0u; o += 8u)
            dword(g, n + o, dword(g, from + o));
        dword(g, n + 0x58u, two ? 7u : 6u);
        dword(g, n + 0x68u, two ? 0x15u : 0x14u);
        dword(g, n + 0x78u, two ? 0x35u : 0x34u);
        dword(g, n + 0x88u, two ? 0x37u : 0x36u);
        dword(g, n + 0x98u, two ? 0x48u : 0x47u);
        g.word(n + 0xA4u, two ? 0x6C0203F6u : 0x6C0203F4u);
        dword(g, n + 0xC0u, two ? 7u : 6u);
        g.word(x.block + (context << 2) + Blk::kPacket, n);
        dword(g, x.dest, (static_cast<uint64_t>(n) << 32) | x.tag);
    }

    // The placement's packet by its state (3 never reaches here).
    void emit(const Run &r, uint32_t state, uint32_t dd, uint32_t h, uint32_t context, const Target &x, const Sites &s)
    {
        if (state == 0u)
            upload(r, dd, h, context, x, s);
        else if (state == 1u)
            copyOther(r, context, x, s);
        else
            dword(r.g, x.dest, (static_cast<uint64_t>(r.g.word(x.block + (context << 2) + Blk::kPacket)) << 32) | x.tag);
    }

    // H's block (D's word hdrAt names H) at reference count zero: its CLUT's and texture's VRAM freed.
    void freeIfUnused(const Run &r, uint32_t hdrAt, const Sites &s)
    {
        const Block &g = r.g;
        const uint32_t b = g.word(g.word(hdrAt) + Hdr::kBlock);
        if (g.word(b + Blk::kRefs) != 0u)
            return;
        for (int k = 0; k < 2; ++k)
        {
            const uint32_t at = b + (k ? Blk::kTexVram : Blk::kClutVram);
            const uint32_t vram = g.word(at);
            if (vram == 0u)
                continue;
            r.t.set(4, vram);
            call(r, kVramFree, s.free[k]);
            g.word(at, 0u);
        }
    }
    inline void dropRef(const Block &g, uint32_t b) { g.word(b + Blk::kRefs, g.word(b + Blk::kRefs) - 1u); }
    inline Target target(const Block &g, uint32_t h, uint32_t dest, uint64_t tag) { return Target{g.word(h + Hdr::kBlock), dest, {0u, 0u, 0u, 0u}, tag}; }

    // Type 1: the VRAM reset.
    void vramResetRecord(const Run &r, uint32_t e)
    {
        const Block &g = r.g;
        dword(g, g.word(e + Record::kDest), kDmaRet);
        uint32_t dest = g.word(e + Record::kDest);
        g.word(dest + 0x08u, 0u);
        g.word(dest + 0x0Cu, 0u);
        dword(g, g.word(e + Record::kDest) + 0x10u, 0u);
        dest = g.word(e + Record::kDest);
        g.word(dest + 0x18u, 0u);
        g.word(dest + 0x1Cu, 0u);
        g.word(g.word(kVramManager) + 0x4Cu, g.word(e + Record::kManager4c));
        call(r, kVramReset, 0x010A55C8u);
        call(r, kVramUnbind, 0x010A55D0u);
    }

    // Type 0, one placement: the texture (context 0) or the CLUT request (context 1).
    void single(const Run &r, uint32_t e, uint32_t context, const Sites &s)
    {
        const Block &g = r.g;
        const uint32_t d = r.d;
        g.word(d + Desc::kDest, g.word(e + Record::kDest));
        g.word(d + Desc::kClut, 0u);
        const uint32_t from = context ? Record::kClut : Record::kTexture;
        g.word(d + Desc::kTexture, g.word(e + from));
        const uint32_t h = g.word(g.word(e + from) + kHeader);
        g.word(d + Desc::kHdr2, 0u);
        g.word(d + Desc::kHdr, h);
        g.word(d + Desc::kContext, context);
        g.word(d + Desc::kFlags, g.word(e + Record::kFlags));
        fill(g, d, h);
        uint32_t state;
        while ((state = place(r, d, d + Desc::kHdr, d + Desc::kContext, s)) == 3u)
            resetVram(r, s.reset);
        const uint32_t hh = g.word(d + Desc::kHdr);
        const uint32_t b = g.word(hh + Hdr::kBlock);
        Target x = target(g, hh, g.word(d + Desc::kDest), kDmaNext);
        x.row[0] = g.half(b + Blk::kRow0);
        x.row[1] = g.half(b + Blk::kRow1);
        emit(r, state, d, hh, g.word(d + Desc::kContext), x, s);
        dropRef(g, x.block);
        freeIfUnused(r, d + Desc::kHdr, s);
    }

    // Type 0, a texture and a CLUT request.
    void both(const Run &r, uint32_t e)
    {
        const Block &g = r.g;
        const uint32_t d = r.d, d2 = d + 0x70u;
        g.word(d + Desc::kDest, g.word(e + Record::kDest));
        g.word(d + Desc::kTexture, g.word(e + Record::kTexture));
        g.word(d + Desc::kClut, g.word(e + Record::kClut));
        g.word(d + Desc::kHdr, g.word(g.word(e + Record::kTexture) + kHeader));
        const uint32_t h2 = g.word(g.word(e + Record::kClut) + kHeader);
        g.word(d + Desc::kContext, 0u);
        g.word(d + Desc::kHdr2, h2);
        g.word(d + Desc::kContext2, 1u);
        g.word(d + Desc::kFlags, g.word(e + Record::kFlags));
        fill(g, d, g.word(d + Desc::kHdr));
        fill(g, d2, g.word(d + Desc::kHdr2));
        uint32_t s1, s2 = 0u;
        for (;;)
        {
            s1 = place(r, d, d + Desc::kHdr, d + Desc::kContext, kBoth1);
            if (s1 != 3u && (s2 = place(r, d2, d + Desc::kHdr2, d + Desc::kContext2, kBoth2)) != 3u)
                break;
            resetVram(r, kBoth1.reset);
        }
        // the STROW words: H1's block's halves, then H2's
        uint32_t row[4];
        {
            const uint32_t b1 = g.word(g.word(d + Desc::kHdr) + Hdr::kBlock), b2 = g.word(g.word(d + Desc::kHdr2) + Hdr::kBlock);
            row[0] = g.half(b1 + Blk::kRow0);
            row[1] = g.half(b1 + Blk::kRow1);
            row[2] = g.half(b2 + Blk::kRow0);
            row[3] = g.half(b2 + Blk::kRow1);
        }
        // H1 (context 0): a DMA CALL at the destination
        {
            const uint32_t h = g.word(d + Desc::kHdr);
            Target x = target(g, h, g.word(d + Desc::kDest), kDmaCall);
            std::memcpy(x.row, row, sizeof row);
            emit(r, s1, d, h, g.word(d + Desc::kContext), x, kBoth1);
            dropRef(g, x.block);
        }
        // H2 (context 1): a DMA NEXT at the destination + 0x10
        {
            const uint32_t dest = g.word(d + Desc::kDest) + 0x10u;
            const uint32_t h = g.word(d + Desc::kHdr2);
            const uint32_t context = g.word(d + Desc::kContext2);
            Target x = target(g, h, dest, kDmaNext);
            std::memcpy(x.row, row, sizeof row);
            emit(r, s2, d2, h, context, x, kBoth2);
            dropRef(g, x.block);
        }
        freeIfUnused(r, d + Desc::kHdr, kBoth1);
        freeIfUnused(r, d + Desc::kHdr2, kBoth2);
    }

    // A record with work (tex_resolve.cpp's walk, at the loop head; s2 the descriptor block D). The walk calls it only for
    // type 1 or for type 0 with a texture or a CLUT request.
    void run(const Thread &t, uint32_t sp, uint32_t e)
    {
        const Run r{t, Block{t.block}, sp, t.get32(18)};
        const Block &g = r.g;
        if (g.word(e + Record::kType) == 1u)
            vramResetRecord(r, e);
        else if (g.word(e + Record::kClut) == 0u)
            single(r, e, 0u, kTextureOnly);
        else if (g.word(e + Record::kTexture) == 0u)
            single(r, e, 1u, kClutOnly);
        else
            both(r, e);
    }
}
