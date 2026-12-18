// motion_core.h (round NB24, docs/decomp_nb24.md): the motion loops as host functions on their own registers. They replace
// round NB17's exact bodies (motion_exact.h's keysBody / intFrame / motionKeys / floatFrame / rootFloatFrame / optionNodes),
// which ran every MIPS instruction through the context (each register a store and a reload around every guest store, a
// guest call of curveEval per channel with its frame and scratch registers).
//
//   keys            the channels' keys at an integer frame (GetMotionIntFrame after its walk, manager_sub_010B81F8): channel
//                   i's key decoded into out + 16 i by curve_core's body inline, on a local register file
//   intFrame        GetMotionIntFrame (0x10b3e98): the handle's walk to its plain motion, then keys
//   motionKeys      manager_sub_010B81F8 (0x10b81f8): keys
//   floatFrame      GetMotionFloatFrameNoCaribration (0x10ad1b0): the keys of frames k and k + 1 (keys, a direct call) on
//                   the guest stack, blended by the fraction (the nearer one negated on a negative dot)
//   rootFloatFrame  GetMotionRootFloatFrame (0x10b4478): the root key at a float frame (two root keys lerped)
//   optionNodes     manager_sub_010BC4F0 (0x10bc4f0): a character's option nodes at the frame
//   (round NB25, the last of NB17's exact bodies; motion_exact.h is gone:)
//   limitFrame      getMotionFloatFrameWithLimitCaribration (0x10b7158): a frame at or past the length takes the keys of n
//   motionFloatFrame GetMotionFloatFrame (0x10b4fd8): the handle's motion, the frame wrapped into its length (a blend:
//                   manager_sub_010B4AE8)
//   rootIntFrame    GetMotionRootIntFrame (0x10b4098): manager_sub_010AD048's key (a blend: its base motion's)
//   rootInfo        GetMotionRootInfo (0x10b67a8): the root's move between two frames (through the motion's end)
//
// The contract (the MIPS ABI, what a caller can read): memory above the entry sp and every store below it that a later read
// of the function itself depends on, in the order the MIPS makes them; s0-s7 / fp / gp / sp / ra and f20-f31 as at the
// entry; pc = ra. Not written: the frames' saves, the dead spills (the blend's copies, the count / scale slots), the scratch
// registers (at, v0 / v1, a0-t9, f0-f19, fcr31's condition and flags, vf1-vf31, ACC, Q, the VU status) - except, before
// each guest call, the argument registers the MIPS sets there (a0-a3, t0, f12 / f13), with the return address and the
// frame's sp, so a callee sees what it saw. Every value a caller reads is the MIPS's bit for bit: the same FPU / VU0
// operations (FPU_* / PS2_V* / curve_core's proven host-float path) in the same order. Proven by tools/nb24_motioncheck.py
// (the generated functions, curveEval and manager_sub_010B81F8 included, against these, in the game's float mode) and
// tools/nb25_motioncheck.py (the four NB25 entries). A tail jump (`j` after the frame's pop) is a guest call with the entry
// sp and ra; the callee returns to the caller.
//
// curveEval inline: formats 0, 1, 3-12, 14 and >= 15 (curve_core's body with no guest call). Formats 2 / 13 (iosGetSinCosf)
// and a jump-table word that names no case go to the slot through callGuest with the MIPS's registers.
#pragma once

#include <cstdint>
#include <cstring>
#include "ps2_runtime_macros.h"
#include "curve_core.h"
#include "chara_types.h"
#ifndef MOTION_HOST_TEST
#include "sotc_decomp.h"
#endif

#ifdef MOTION_HOST_TEST
extern unsigned g_mcov[64];
#define MOTION_COV(n) (++g_mcov[n])
#else
#define MOTION_COV(n) ((void)0)
#endif

namespace motion_core
{
#ifdef MOTION_HOST_TEST
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp); // the check's stub
#else
    using sotc_decomp::callGuest;
#endif
    using curve_core::sx;

    enum : int { a0 = 4, a1 = 5, a2 = 6, a3 = 7, t0 = 8, sp = 29, ra = 31 };

    // ---- the game's motion data (round NB44: read as structs in the game's 32 MB block, through host pointers) --------
    using chara::MotionHeader; // the resource's header: +4 the frame count, +8 the format bytes, +0x10 the channels, +0x14 their count
    // A handle is a word whose low 18 bits are the distance back to its table's pointer word and whose bits 18-29 are the
    // element's index. The table's type (+8: plain motion / blend, GAMECORE data) holds the elements' stride (+0xc).
    struct TableType
    {
        chara::u32 w00, w04, w08, stride;
    };
    struct MotionTable
    {
        chara::u32 w00, w04, type, w0C, elements;
    };
    struct MotionElement
    {
        chara::u32 word, w04, w08, motion; // motion 0: not loaded (iosJumpRecoverPoint)
    };
    struct Motion
    {
        chara::u32 w00[8], header; // +0x20 -> MotionHeader
    };
    // A motion's option nodes (the character's +0x358): +0 tested > 0, +0x20 the count, +0x24 the records (0x40 each: +0x10
    // the rest position, +0x20 the rest quaternion).
    struct OptionList
    {
        chara::s32 any;
        chara::u32 w04[7];
        chara::s32 count;
        chara::u32 records;
    };
    // The character class's fields manager_sub_010BC4F0 reads.
    struct OptionChara
    {
        chara::u8 w000[0x90];
        chara::f32 scale[4];  // +0x90 xyz: the class scale
        chara::u8 w0A0[0x1C0 - 0xA0];
        chara::u32 current;   // +0x1c0 the current motion's handle (its node at +0x50)
        chara::u32 w1C4;
        chara::f32 time;      // +0x1c8 / +0x1cc the frames
        chara::f32 time2;
        chara::u8 w1D0[0x2EC - 0x1D0];
        chara::u32 rot;       // +0x2ec -> the option nodes' quaternions (a qword each)
        chara::u32 pos;       // +0x2f0 -> their positions
        chara::u32 w2F4, w2F8;
        chara::u32 flags;     // +0x2fc -> three bytes a node (the boolean info)
        chara::u8 w300[0x358 - 0x300];
        chara::u32 options;   // +0x358 -> OptionList
        chara::u8 w35C[0x52E - 0x35C];
        chara::u8 subGeometries; // +0x52e (s8)
        chara::u8 w52F[0x734 - 0x52F];
        chara::f32 hitScale;  // +0x734
        chara::u8 w738[0xD20 - 0x738];
        chara::u32 hitNode;   // +0xd20
        chara::u8 wD24[0xD90 - 0xD24];
        chara::u8 hitKind;    // +0xd90 (2: the hit node's sub geometry)
    };
    static_assert(offsetof(MotionTable, type) == 8 && offsetof(MotionTable, elements) == 0x10 && offsetof(TableType, stride) == 0xC &&
                      offsetof(MotionElement, motion) == 0xC && offsetof(Motion, header) == 0x20 && offsetof(OptionList, count) == 0x20 &&
                      offsetof(OptionList, records) == 0x24,
                  "motion tables");
    static_assert(offsetof(OptionChara, scale) == 0x90 && offsetof(OptionChara, current) == 0x1C0 && offsetof(OptionChara, time) == 0x1C8 &&
                      offsetof(OptionChara, time2) == 0x1CC && offsetof(OptionChara, rot) == 0x2EC && offsetof(OptionChara, pos) == 0x2F0 &&
                      offsetof(OptionChara, flags) == 0x2FC && offsetof(OptionChara, options) == 0x358 &&
                      offsetof(OptionChara, subGeometries) == 0x52E && offsetof(OptionChara, hitScale) == 0x734 &&
                      offsetof(OptionChara, hitNode) == 0xD20 && offsetof(OptionChara, hitKind) == 0xD90,
                  "OptionChara layout");

    // The game's memory (main RAM: an address masked into the 32 MB block, as host_kit's Block) and the context, which the
    // functions touch only at a guest call and at their return. (curveKey's decoder: curve_core's Mem view.)
    struct Guest : curve_core::Mem
    {
        // the game's struct at a
        template <class T>
        PS2_FORCE_INLINE T *at(uint32_t a) const { return reinterpret_cast<T *>(rdram + (a & PS2_RAM_MASK)); }
        // a qword as lq / sq address it (aligned down)
        PS2_FORCE_INLINE __m128 q(uint32_t a) const { return _mm_load_ps(reinterpret_cast<const float *>(rdram + (a & (PS2_RAM_MASK & ~0xFu)))); }
        PS2_FORCE_INLINE void putq(uint32_t a, __m128 v) const { _mm_store_ps(reinterpret_cast<float *>(rdram + (a & (PS2_RAM_MASK & ~0xFu))), v); }
        // A loader-relocated lui / addiu pair, read from its code words as the generated code does.
        PS2_FORCE_INLINE uint32_t pair(uint32_t hi, uint32_t lo) const
        {
            const uint32_t h = *at<const chara::u32>(hi), l = *at<const chara::u32>(lo);
            return ((h & 0xFFFFu) << 16) + static_cast<uint32_t>(static_cast<int32_t>(static_cast<int16_t>(l & 0xFFFFu)));
        }
        // the target of the jal at site (its word read live)
        PS2_FORCE_INLINE uint32_t jal(uint32_t site) const { return (*at<const chara::u32>(site) & 0x03FFFFFFu) << 2; }
        PS2_FORCE_INLINE uint32_t reg(int r) const { return GPR_U32(ctx, r); }
        PS2_FORCE_INLINE uint64_t reg64(int r) const { return GPR_U64(ctx, r); }
        PS2_FORCE_INLINE void arg(int r, uint32_t v) const { SET_GPR_S32(ctx, r, v); }
        PS2_FORCE_INLINE void arg64(int r, uint64_t v) const { SET_GPR_U64(ctx, r, v); }
        PS2_FORCE_INLINE void farg(int f, float v) const { ctx->f[f] = v; }
        PS2_FORCE_INLINE float freg(int f) const { return ctx->f[f]; }
        PS2_FORCE_INLINE void call(uint32_t target, uint32_t ret, uint32_t frame) const { callGuest(rdram, ctx, runtime, target, ret, frame); }
        // The return: sp / ra as at the entry, pc = ra.
        PS2_FORCE_INLINE void ret(uint32_t sp0, uint64_t ra0) const
        {
            SET_GPR_U32(ctx, sp, sp0);
            SET_GPR_U64(ctx, ra, ra0);
            ctx->pc = static_cast<uint32_t>(ra0);
        }
    };
    PS2_FORCE_INLINE Guest guest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { return Guest{{rdram, ctx, runtime}}; }

    // curve_core's register file on locals (nothing escapes: the compiler keeps what a later read needs in registers; round
    // NB28 moved it to curve_core.h, whose slot runs its exact body on it too).
    using curve_core::LocalFile;

    constexpr uint32_t kCurve = 0x010AC6C8u, kKeys = 0x010B81F8u, kObjFrame = 0x010B1458u, kObjTrs = 0x010B59C0u,
                       kRootKey = 0x010AD048u, kBlendBase = 0x010B2790u, kRootFloat = 0x010B4478u, kRecover = 0x01193330u,
                       kCurveTable = curve_core::kTable, kFloatFrame = 0x010AD1B0u, kBlendFrame = 0x010B4AE8u, kRootInt = 0x010B4098u,
                       kFrames = 0x010B63D8u;

    // A word at a host pointer (main RAM: the guest's bytes as they are).
    PS2_FORCE_INLINE uint32_t ld(const uint8_t *p)
    {
        uint32_t v;
        std::memcpy(&v, p, 4);
        return v;
    }

    // One channel's key: curveEval(out, format, channel, index) with ra `ret` and the caller's frame sp.
    // R: the caller's local register file, made once a loop (the decoder writes every register before it reads it; zeroing
    // ~0.5 KB a key cost more than the decode). Round NB27: the table word read once (the table is in main RAM), the fast
    // formats first (fastAt reads nothing past the channel's test and writes nothing when it does not take the key).
    PS2_FORCE_INLINE void curveKey(const Guest &m, const LocalFile &R, uint32_t out, uint32_t fmt, uint32_t ch, uint64_t index, uint32_t ret,
                                   uint32_t frame)
    {
        curve_core::Eval<LocalFile> e{m, R, frame - 0x40u, out, ch};
        if (fmt < 15u)
        {
            const uint32_t target = ld(m.host(kCurveTable + (fmt << 2)));
            if (__builtin_expect(e.fastAt(fmt, static_cast<uint32_t>(index), target), 1))
            {
                MOTION_COV(2);
                return;
            }
            using curve_core::Kind;
            const Kind k = curve_core::kindOf(target);
            if (k == Kind::AxisSin || k == Kind::HalfAngle || k == Kind::Unknown)
            {
                MOTION_COV(1); // formats 2 / 13 (iosGetSinCosf) or an unknown table word: the slot, as the jal makes it
                m.arg(a0, out);
                m.arg64(a1, fmt);
                m.arg(a2, ch);
                m.arg64(a3, index);
                return m.call(kCurve, ret, frame);
            }
        }
        MOTION_COV(2);
        e.exactBody(fmt, static_cast<uint32_t>(index));
    }

    // ---- the motion's header and its two arrays (round NB27's view; round NB44: the header a struct) ------------------
    // The loop reads the header (formats: the format bytes, channels: the channel words, channelCount), the format bytes
    // and the channel words live, at the MIPS's points: a key's store over the header or the arrays is seen by the next
    // read, as by its lw / lbu (the fields are may_alias). The header as a host struct and the arrays as host arrays when
    // they lie in main RAM (every motion the game loads: one relocated XFF image in the garbage heap; the arrays' n entries,
    // the call's clamped count, tested again when formats / channels change); else through the guest view, out of line.
    struct View
    {
        const Guest &m;
        uint32_t hdr;
        const MotionHeader *H;                   // the header (host), or null
        const chara::u8 *f = nullptr;
        const chara::u32 *c = nullptr;           // the format bytes, the channel words (host), or null
        uint32_t fmts = 0u, chans = 0u, n = 0u; // what f / c were tested for
        View(const Guest &g, uint32_t a)
            : m(g), hdr(a), H(curve_core::inRam(a, sizeof(MotionHeader)) ? g.at<const MotionHeader>(a) : nullptr) {}
        [[gnu::noinline, gnu::cold]] static uint32_t guest32(const Guest &g, uint32_t a) { return g.u32(a); }
        [[gnu::noinline, gnu::cold]] static uint32_t guest8(const Guest &g, uint32_t a) { return static_cast<uint8_t>(g.s8(a)); }
        PS2_FORCE_INLINE uint32_t formats() const { return H ? static_cast<uint32_t>(H->formats) : guest32(m, hdr + 8u); }
        PS2_FORCE_INLINE uint32_t channels() const { return H ? static_cast<uint32_t>(H->channels) : guest32(m, hdr + 0x10u); }
        PS2_FORCE_INLINE uint32_t count() const { return H ? static_cast<uint32_t>(H->channelCount) : guest32(m, hdr + 0x14u); }
        PS2_FORCE_INLINE void arrays(uint32_t fm, uint32_t chs)
        {
            fmts = fm;
            chans = chs;
            f = curve_core::inRam(fm, n) ? m.at<const chara::u8>(fm) : nullptr;
            c = n <= (PS2_RAM_SIZE >> 2) && curve_core::inRam(chs, n << 2) ? m.at<const chara::u32>(chs) : nullptr;
        }
        PS2_FORCE_INLINE uint32_t fmt(uint32_t i) const { return f ? f[i] : guest8(m, fmts + i); }
        PS2_FORCE_INLINE uint32_t chan(uint32_t i) const { return c ? c[i] : guest32(m, chans + (i << 2)); }
    };

    // ---- keys: s3 the header, the frame (a 64-bit register: its low word is the key index), the count, out ------------
    // The format bytes (+8; 0: the object animation), the channels (+0x10), the channel count (+0x14) clamp the count;
    // both are read again after every key (a key may land on the header). `frame` is the caller's frame sp (0xe0 below the
    // entry for GetMotionIntFrame, 0xf0 for manager_sub_010B81F8: their sp at the jal).
    template <bool Big>
    inline void keys(const Guest &m, uint32_t out, uint32_t hdr, uint64_t frm, uint64_t cnt, uint32_t frame)
    {
        View v{m, hdr};
        if (v.formats() != 0u)
        {
            const uint64_t lim = sx(v.count());
            if (static_cast<int64_t>(lim) < static_cast<int64_t>(cnt))
                cnt = lim; // (movn)
            if (static_cast<int32_t>(cnt) <= 0)
                return;
            // the keys the loop makes: cnt (<= lim < 2^31), or 1 for a count whose 64 bits are negative
            v.n = static_cast<int64_t>(cnt) > 0 ? static_cast<uint32_t>(cnt) : 1u;
            v.arrays(v.formats(), v.channels());
            MOTION_COV(v.H ? 40 : 41);
            MOTION_COV(v.f && v.c ? 42 : 43);
            const LocalFile R;
            for (uint32_t i = 0;;)
            {
                const uint32_t fmt = v.fmt(i), ch = v.chan(i);
                const uint32_t o = out + (i << 4);
                ++i;
                curveKey(m, R, o, fmt, ch, frm, Big ? 0x010B8290u : 0x010B3FF8u, frame);
                if (!(static_cast<int64_t>(sx(i)) < static_cast<int64_t>(cnt)))
                    return;
                const uint32_t fm = v.formats(), chs = v.channels();
                if (__builtin_expect(fm != v.fmts || chs != v.chans, 0))
                {
                    MOTION_COV(44);
                    v.arrays(fm, chs);
                }
            }
        }
        // the object animation: GetObjectAnimationFloatFrame into frame + 0x40, its TRS into frame .. + 0x30, the +0x10 qword out
        if (static_cast<int32_t>(cnt) <= 0)
            return;
        MOTION_COV(3);
        const float f = FPU_CVT_S_W(static_cast<int32_t>(frm));
        for (uint32_t i = 0;;)
        {
            m.arg(a0, frame + 0x40u);
            m.arg(a1, hdr);
            m.arg(a2, i);
            m.farg(12, f);
            m.farg(13, f);
            ++i;
            m.call(kObjFrame, Big ? 0x010B82ECu : 0x010B4044u, frame);
            m.arg(a0, frame + 0x40u);
            m.arg(a1, frame);
            m.arg(a2, frame + 0x10u);
            m.arg(a3, frame + 0x20u);
            m.arg(t0, frame + 0x30u);
            m.call(kObjTrs, Big ? 0x010B8304u : 0x010B405Cu, frame);
            m.putq(out, m.q(frame + 0x10u));
            out += 0x10u;
            if (!(static_cast<int64_t>(sx(i)) < static_cast<int64_t>(cnt)))
                return;
        }
    }

    // ---- the handle's walk (GetMotionIntFrame / GetMotionRootFloatFrame): the handle's word at a1, its table (the word's
    // low 18 bits back from the handle; 0 or the empty table: none), the table's type (+8) against the plain motion's ----
    struct Walk
    {
        uint32_t word, raw, table; // the handle's word, the table word, the table (0 when none or the empty one)
        uint32_t type;             // the table's type (no table: word 8 of the block, as the MIPS reads it)
    };
    PS2_FORCE_INLINE Walk walk(const Guest &m, uint32_t h, uint32_t emptyHi, uint32_t emptyLo)
    {
        const uint32_t word = *m.at<const chara::u32>(h), off = chara::handleOffset(word);
        const uint32_t raw = off != 0u ? *m.at<const chara::u32>(h - off) : 0u;
        const uint32_t table = raw != 0u && raw != *m.at<const chara::u32>(m.pair(emptyHi, emptyLo)) ? raw : 0u;
        return Walk{word, raw, table, m.at<const MotionTable>(table)->type};
    }
    // The plain motion's element: the table's elements + index (the word's bits 18-29) x its type's stride; 0 without a
    // table or with the empty one (its word read again from the element walk's own relocated pair, as the MIPS does).
    PS2_FORCE_INLINE uint32_t element(const Guest &m, const Walk &w, uint32_t emptyHi, uint32_t emptyLo)
    {
        if (w.raw == 0u || w.raw == *m.at<const chara::u32>(m.pair(emptyHi, emptyLo)))
            return 0u;
        const MotionTable *t = m.at<const MotionTable>(w.raw);
        return t->elements + chara::handleIndex(w.word) * m.at<const TableType>(t->type)->stride;
    }
    // The element's motion's header; iosJumpRecoverPoint(0x01193330, the element's word) when it has no motion (the jal at
    // `site`, read live), then the motion read again.
    PS2_FORCE_INLINE uint32_t headerOf(const Guest &m, uint32_t elem, uint32_t site, uint32_t frame)
    {
        const MotionElement *e = m.at<const MotionElement>(elem);
        uint32_t mo = e->motion;
        if (mo == 0u)
        {
            MOTION_COV(4);
            m.arg(a0, kRecover);
            m.arg(a1, e->word);
            m.call(m.jal(site), site + 8u, frame);
            mo = e->motion;
        }
        return m.at<const Motion>(mo)->header;
    }

    // ---- GetMotionIntFrame (0x10b3e98): a0 out, a1 the handle, a2 the frame, a3 the count ------------------------------
    inline void intFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp), frame = sp0 - 0xE0u, out = m.reg(a0), h = m.reg(a1);
        const uint64_t ra0 = m.reg64(ra), frm = m.reg64(a2), cnt = m.reg64(a3);
        const Walk w = walk(m, h, 0x010B3EF0u, 0x010B3EF4u);
        if (w.type == m.pair(0x010B3F04u, 0x010B3F0Cu))
        {
            MOTION_COV(5);
            const uint32_t elem = element(m, w, 0x010B3F40u, 0x010B3F44u);
            m.arg(a2, w.table);
            m.arg(t0, w.word);
            keys<false>(m, out, headerOf(m, elem, 0x010B3F88u, frame), frm, cnt, frame);
        }
        m.ret(sp0, ra0);
    }

    // ---- manager_sub_010B81F8 (0x10b81f8): a0 out, a1 the header, a2 the frame, a3 the count ---------------------------
    inline void motionKeysAt(const Guest &m, uint32_t out, uint32_t hdr, uint64_t frm, uint64_t cnt, uint32_t sp0)
    {
        keys<true>(m, out, hdr, frm, cnt, sp0 - 0xF0u);
    }
    inline void motionKeys(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp);
        const uint64_t ra0 = m.reg64(ra);
        motionKeysAt(m, m.reg(a0), m.reg(a1), m.reg64(a2), m.reg64(a3), sp0);
        m.ret(sp0, ra0);
    }

    // The blend of one qword pair (floatFrame): out = near x t + far' x (1 - t) as VU0 makes it (vmula / vmaddw with vf0.w
    // - t), far' = far negated (x -1, vmulx) when near . far (vmul, vaddy / vaddz / vaddw into x) has its sign bit set.
    PS2_FORCE_INLINE __m128 blend(__m128 nearQ, __m128 farQ, float t, bool nearFirst)
    {
        const __m128 prod = nearFirst ? PS2_VMUL(nearQ, farQ) : PS2_VMUL(farQ, nearQ);
        __m128 d = prod;
        d = _mm_move_ss(d, PS2_VADD_K(1, 1, d, _mm_shuffle_ps(d, d, _MM_SHUFFLE(1, 1, 1, 1))));
        d = _mm_move_ss(d, PS2_VADD_K(1, 1, d, _mm_shuffle_ps(d, d, _MM_SHUFFLE(2, 2, 2, 2))));
        d = _mm_move_ss(d, PS2_VADD_K(1, 1, d, _mm_shuffle_ps(d, d, _MM_SHUFFLE(3, 3, 3, 3))));
        uint32_t dot;
        std::memcpy(&dot, &d, 4);
        if (static_cast<int32_t>(dot) < 0)
        {
            MOTION_COV(6);
            farQ = PS2_VMUL(farQ, _mm_set1_ps(-1.0f));
        }
        const __m128 tq = _mm_set1_ps(t);
        const __m128 rest = PS2_VSUB_K(1, 0, _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f), tq); // (lane w: vf0.w - t)
        const __m128 acc = PS2_VMUL(nearQ, tq);
        return PS2_VADD_K(1, 1, acc, PS2_VMUL_K(0, 1, farQ, _mm_shuffle_ps(rest, rest, _MM_SHUFFLE(3, 3, 3, 3))));
    }

    // ---- GetMotionFloatFrameNoCaribration (0x10ad1b0): a0 out, a1 the motion's header, a2 the count, f12 the frame -----
    inline void floatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp), out = m.reg(a0), hdr = m.reg(a1);
        const uint64_t ra0 = m.reg64(ra), n = m.reg64(a2);
        const float f12 = m.freg(12);
        const int32_t k = FPU_CVT_W_S(f12);
        const float frac = FPU_SUB_S(f12, FPU_CVT_S_W(k));
        // two arrays of n qwords below the frame (0x90): A (frame k), B (frame k + 1); manager_sub_010B81F8's sp is B. (A
        // count whose low word is negative wraps them over the frame: the MIPS's callee then saves its registers onto the
        // MIPS's own saves, which it returns with. Outside the contract: no caller passes a negative count.)
        const uint32_t bytes = static_cast<uint32_t>(n) << 4, arrA = sp0 - 0x90u - bytes, arrB = arrA - bytes;
        // manager_sub_010B81F8 called directly. Of the jal's argument registers only a3 (the count) reaches a guest callee:
        // keys sets a0-a3 before the slot and a0-a2 before GetObjectAnimationFloatFrame, whose a3 is this one.
        auto keysAt = [&](uint32_t dst, int32_t key) {
            m.arg64(a3, n);
            motionKeysAt(m, dst, hdr, sx(static_cast<uint32_t>(key)), n, arrB);
        };
        if (FPU_C_EQ_S(frac, 0.0f))
        {
            MOTION_COV(7);
            keysAt(out, k);
            return m.ret(sp0, ra0);
        }
        keysAt(arrA, k);
        keysAt(arrB, k + 1);
        if (!FPU_C_OLT_S(frac, 0.5f))
        {
            // frac >= 0.5 (or not ordered): B x frac + A' x (1 - frac)
            MOTION_COV(8);
            for (uint32_t i = 0; static_cast<int64_t>(sx(i)) < static_cast<int64_t>(n); ++i)
                m.putq(out + (i << 4), blend(m.q(arrB + (i << 4)), m.q(arrA + (i << 4)), frac, true));
        }
        else
        {
            // frac < 0.5: A x (1 - frac) + B' x frac
            MOTION_COV(9);
            const float t = FPU_SUB_S(1.0f, frac);
            if (static_cast<int32_t>(n) > 0)
                for (uint32_t i = 0;;)
                {
                    m.putq(out + (i << 4), blend(m.q(arrA + (i << 4)), m.q(arrB + (i << 4)), t, true));
                    ++i;
                    if (!(static_cast<int64_t>(sx(i)) < static_cast<int64_t>(n)))
                        break;
                }
        }
        m.ret(sp0, ra0);
    }

    // ---- GetMotionRootFloatFrame (0x10b4478): a0 out, a1 the handle, f12 the frame -------------------------------------
    inline void rootFloatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp), frame = sp0 - 0x50u, out = m.reg(a0), h = m.reg(a1);
        const uint64_t ra0 = m.reg64(ra);
        const float f12 = m.freg(12);
        Walk w = walk(m, h, 0x010B44C0u, 0x010B44C4u);
        m.arg(a3, w.word);
        if (w.type != m.pair(0x010B44D4u, 0x010B44DCu))
        {
            // a blend: the root key of its base motion (manager_sub_010B2790), at the same frame
            w = walk(m, h, 0x010B4608u, 0x010B460Cu);
            if (w.type == m.pair(0x010B461Cu, 0x010B4624u))
            {
                MOTION_COV(10);
                m.arg(a0, h);
                m.arg(a1, h);
                m.arg(a2, w.table);
                m.call(kBlendBase, 0x010B4638u, frame);
                m.arg(a0, out);
                m.arg64(a1, m.reg64(2));
                m.farg(12, f12);
                m.call(kRootFloat, 0x010B4648u, frame);
            }
            return m.ret(sp0, ra0);
        }
        MOTION_COV(11);
        const uint32_t elem = element(m, w, 0x010B4508u, 0x010B450Cu);
        m.arg(a2, w.table);
        const uint32_t hdr = headerOf(m, elem, 0x010B4550u, frame);
        const int32_t k = FPU_CVT_W_S(f12);
        const float frac = FPU_SUB_S(f12, FPU_CVT_S_W(k));
        m.arg(a2, static_cast<uint32_t>(k));
        m.arg(a1, hdr);
        if (FPU_C_EQ_S(frac, 0.0f))
        {
            MOTION_COV(12);
            m.arg(a0, out);
            m.call(kRootKey, 0x010B4590u, frame);
            *m.at<chara::f32>(out + 0xCu) = 1.0f;
        }
        else
        {
            MOTION_COV(13);
            m.arg(a0, frame);
            m.call(kRootKey, 0x010B45A4u, frame);
            m.arg(a1, hdr);
            m.arg(a2, static_cast<uint32_t>(k + 1));
            m.arg(a0, frame + 0x10u);
            m.call(kRootKey, 0x010B45B4u, frame);
            // xyz = second x frac + first x (vf0.w - frac); w 1 (the qword's store, then the word's)
            const __m128 b = m.q(frame + 0x10u), a = m.q(frame);
            const __m128 tq = _mm_set1_ps(frac);
            const __m128 rest = PS2_VSUB_K(1, 0, _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f), tq);
            const __m128 r = PS2_VADD_K(1, 1, PS2_VMUL(b, tq), PS2_VMUL_K(0, 1, a, _mm_shuffle_ps(rest, rest, _MM_SHUFFLE(3, 3, 3, 3))));
            if (__builtin_expect((out & 0xFu) == 0u, 1)) // (an aligned out: the word is the qword's w)
                m.putq(out, _mm_blendv_ps(_mm_set1_ps(1.0f), r, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))));
            else
            {
                m.putq(out, _mm_blendv_ps(b, r, _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))));
                *m.at<chara::f32>(out + 0xCu) = 1.0f;
            }
        }
        m.ret(sp0, ra0);
    }

    // ---- round NB25: the four frame entries NB17 left as exact bodies (motion_exact.h, deleted) ------------------------
    // A tail jump (the frame popped, `j`): the callee runs with the entry sp and returns to the entry ra (the caller's).
    PS2_FORCE_INLINE void tail(const Guest &m, uint32_t target, uint32_t sp0, uint64_t ra0) { m.call(target, static_cast<uint32_t>(ra0), sp0); }

    // ---- getMotionFloatFrameWithLimitCaribration (0x10b7158): a0 out, a1 the motion's header (+4 its length, s16), a2 the
    // count, f12 the frame. At or past the length (float(n) <= f12): the keys of frame n (manager_sub_010B81F8, a2 = n);
    // else GetMotionFloatFrameNoCaribration. Both tail jumps with a3 = the count (64 bits).
    inline void limitFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp);
        const uint64_t ra0 = m.reg64(ra);
        const int32_t n = m.at<const MotionHeader>(m.reg(a1))->frames;
        m.arg64(a3, m.reg64(a2));
        if (FPU_C_OLE_S(FPU_CVT_S_W(n), m.freg(12)))
        {
            MOTION_COV(21);
            m.arg(a2, static_cast<uint32_t>(n));
            return tail(m, kKeys, sp0, ra0);
        }
        MOTION_COV(22);
        tail(m, kFloatFrame, sp0, ra0);
    }

    // ---- GetMotionFloatFrame (0x10b4fd8): a0 out, a1 the handle, a2 a record (+4 the count), f12 the frame -------------
    // A plain motion: the frame wrapped into the motion's length n (+4 of its header, s16): f - k for n == 1 (k = cvt.w(f)),
    // else f - (n - 1) x cvt.w(f / (n - 1)) (the mult's low word); a frame that wraps to 0 from above 0 is n - 1 (n read
    // again); then GetMotionFloatFrameNoCaribration (tail: a0 out, a1 the header, a2 the count). A blend:
    // manager_sub_010B4AE8 (a0 out, a1 its element or 0, a2 the record, f12 the frame). a3 = the handle's word from the walk on.
    inline void motionFloatFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp), frame = sp0 - 0x30u, h = m.reg(a1), rec = m.reg(a2);
        const uint64_t ra0 = m.reg64(ra), out64 = m.reg64(a0), rec64 = m.reg64(a2);
        const float f = m.freg(12);
        Walk w = walk(m, h, 0x010B5028u, 0x010B502Cu);
        m.arg(a3, w.word);
        if (w.type != m.pair(0x010B503Cu, 0x010B5044u))
        {
            w = walk(m, h, 0x010B5188u, 0x010B518Cu);
            m.arg(a3, w.word);
            if (w.type == m.pair(0x010B519Cu, 0x010B51A4u))
            {
                MOTION_COV(23);
                m.arg(a1, element(m, w, 0x010B51D8u, 0x010B51DCu));
                m.arg64(a0, out64);
                m.farg(12, f);
                m.arg64(a2, rec64);
                m.call(kBlendFrame, 0x010B521Cu, frame);
            }
            return m.ret(sp0, ra0);
        }
        MOTION_COV(24);
        const uint32_t elem = element(m, w, 0x010B5070u, 0x010B5074u);
        m.arg(a2, w.table);
        const uint32_t hdr = headerOf(m, elem, 0x010B50B8u, frame);
        const MotionHeader *H = m.at<const MotionHeader>(hdr);
        const int32_t n = H->frames;
        const uint32_t cnt = *m.at<const chara::u32>(rec + 4u);
        int32_t whole;
        if (n == 1)
            whole = FPU_CVT_W_S(f);
        else
        {
            uint32_t fcr = 0u; // (the divide's flags: scratch; its divisor n - 1 is never 0 here)
            whole = static_cast<int32_t>(static_cast<uint32_t>(n - 1) * static_cast<uint32_t>(FPU_CVT_W_S(ps2FpuDivide(fcr, f, FPU_CVT_S_W(n - 1)))));
        }
        float wrapped = FPU_SUB_S(f, FPU_CVT_S_W(whole));
        if (FPU_C_EQ_S(wrapped, 0.0f) && FPU_C_OLT_S(0.0f, f))
        {
            MOTION_COV(25);
            wrapped = FPU_CVT_S_W(H->frames - 1);
        }
        m.arg64(a0, out64);
        m.arg(a1, hdr);
        m.arg(a2, cnt);
        m.farg(12, wrapped);
        tail(m, kFloatFrame, sp0, ra0);
    }

    // ---- GetMotionRootIntFrame (0x10b4098): a0 out, a1 the handle, a2 the frame ---------------------------------------
    // A plain motion: manager_sub_010AD048 (tail: a0 out, a1 the header, a2 the frame); a blend: its base motion
    // (manager_sub_010B2790(handle)), then GetMotionRootIntFrame on it again. a3 = the handle's word from the walk on.
    inline void rootIntFrame(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp), frame = sp0 - 0x20u, h = m.reg(a1);
        const uint64_t ra0 = m.reg64(ra), out64 = m.reg64(a0), h64 = m.reg64(a1), frm64 = m.reg64(a2);
        Walk w = walk(m, h, 0x010B40E0u, 0x010B40E4u);
        m.arg(a3, w.word);
        if (w.type != m.pair(0x010B40F4u, 0x010B40FCu))
        {
            w = walk(m, h, 0x010B41C0u, 0x010B41C4u);
            m.arg(a3, w.word);
            if (w.type == m.pair(0x010B41D4u, 0x010B41DCu))
            {
                MOTION_COV(26);
                m.arg64(a0, h64); // (a1 the handle, as at the entry)
                m.arg(a2, w.table);
                m.call(kBlendBase, 0x010B41F0u, frame);
                m.arg64(a1, m.reg64(2));
                m.arg64(a0, out64);
                m.arg64(a2, frm64);
                m.call(kRootInt, 0x010B4200u, frame);
            }
            return m.ret(sp0, ra0);
        }
        MOTION_COV(27);
        const uint32_t elem = element(m, w, 0x010B4128u, 0x010B412Cu);
        m.arg(a2, w.table);
        const uint32_t hdr = headerOf(m, elem, 0x010B4170u, frame);
        m.arg64(a0, out64);
        m.arg64(a2, frm64);
        m.arg(a1, hdr);
        tail(m, kRootKey, sp0, ra0);
    }

    // ---- GetMotionRootInfo (0x10b67a8): a0 the key (in / out), a1 out, a2 the handle, f12 / f13 the two frames, f14 the
    // scale. The root key at f12 into a0 and at f13 into the frame (GetMotionRootFloatFrame); out.xyz = (key - frame's key)
    // when f13 <= f12, else through the motion's end: (key at the last frame - key at f13) + (key - key at frame 0)
    // (GetMotionRootIntFrame, GetMotionFrames); then out.xyz x the scale, out.w = 0. The two sums' spills to the frame
    // (+0x30 / +0x40, read back only by this function) stay in registers.
    inline void rootInfo(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp), frame = sp0 - 0x90u, key = m.reg(a0), out = m.reg(a1);
        const uint64_t ra0 = m.reg64(ra), h64 = m.reg64(a2);
        const float f12 = m.freg(12), f13 = m.freg(13);
        uint32_t scale;
        {
            const float f14 = m.freg(14);
            std::memcpy(&scale, &f14, 4);
        }
        m.arg64(a1, h64);
        m.call(kRootFloat, 0x010B67E8u, frame);
        m.arg64(a1, h64);
        m.arg(a0, frame);
        m.farg(12, f13);
        m.call(kRootFloat, 0x010B67F8u, frame);
        const __m128 xyz = _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1));
        __m128 d;
        if (FPU_C_OLE_S(f13, f12))
        {
            MOTION_COV(28);
            const __m128 k = m.q(key);
            d = PS2_VBLEND(k, PS2_VSUB(k, m.q(frame)), xyz);
        }
        else
        {
            MOTION_COV(29);
            m.arg64(a1, h64);
            m.arg(a0, frame + 0x10u);
            m.arg(a2, 0u);
            m.call(kRootInt, 0x010B6830u, frame);
            m.arg64(a0, h64);
            m.call(kFrames, 0x010B6838u, frame);
            m.arg64(a1, h64);
            m.arg(a0, frame + 0x20u);
            m.arg64(a2, m.reg64(2));
            m.call(kRootInt, 0x010B6848u, frame);
            const __m128 toEnd = PS2_VSUB(m.q(frame + 0x20u), m.q(frame));
            const __m128 fromStart = PS2_VSUB(m.q(key), m.q(frame + 0x10u));
            d = PS2_VADD(toEnd, fromStart);
        }
        const __m128 r = PS2_VBLEND(d, PS2_VMUL(d, _mm_castsi128_ps(_mm_set1_epi32(static_cast<int>(scale)))), xyz);
        m.putq(out, _mm_and_ps(r, xyz));
        m.ret(sp0, ra0);
    }

    // ---- manager_sub_010BC4F0 (0x10bc4f0): a character's option nodes (a0 the character) ------------------------------
    // For each of the motion's option nodes (+0x358 -> +0x20 the count, +0x24 the records 0x40 each): the node's physical
    // id (GetOptionNodePhysicalNodeId on the current motion +0x1c0 -> +0x50), its position / quaternion at the frame
    // (GetMotionOptionNodeFloatFrame into +0x2f0 / +0x2ec, the scale out to the frame) or the record's rest pose when it has
    // none; the sub geometries (+0x52e; the hit node's when +0xd90 is 2 and +0xd20 or +0x734 < 1); the position scaled by
    // the character's +0x90 (xyz); the boolean info's three bytes (+0x2fc) cleared, then filled from a version >= 5 motion's
    // node (GetMotionVersion, GetMotionOptionNodePhysicalId, GetMotionOptionNodeBooleanInfoFloatFrame).
    inline void optionNodes(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Guest m = guest(rdram, ctx, runtime);
        const uint32_t sp0 = m.reg(sp), frame = sp0 - 0x70u, ch = m.reg(a0);
        const uint64_t ra0 = m.reg64(ra);
        const OptionChara *C = m.at<const OptionChara>(ch); // (fields read live: the callees may change them)
        uint32_t mo = C->options;
        const int32_t count = mo != 0u ? m.at<const OptionList>(mo)->count : 0;
        uint32_t pos = C->pos, rot = C->rot, flags = C->flags;
        for (int32_t i = 0; i < count; ++i, pos += 0x10u, rot += 0x10u, flags += 3u)
        {
            if (i != 0)
                mo = C->options;
            m.arg(a0, mo);
            const uint32_t rec = m.at<const OptionList>(mo)->records + (static_cast<uint32_t>(i) << 6);
            const uint32_t s0 = C->current;
            uint64_t id = ~0ull;
            if (s0 != 0u && s0 + 0x50u != 0u)
            {
                MOTION_COV(14);
                m.arg(a1, s0 + 0x50u);
                m.arg(a2, static_cast<uint32_t>(i));
                m.call(0x010C6710u, 0x010BC598u, frame);
                id = m.reg64(2);
            }
            m.arg(a2, frame);
            if (static_cast<int32_t>(id) >= 0)
            {
                MOTION_COV(15);
                m.farg(12, C->time);
                m.arg(a3, s0 + 0x50u);
                m.arg64(t0, id);
                m.arg(a0, rot);
                m.arg(a1, pos);
                m.call(0x010B6650u, 0x010BC5B8u, frame);
            }
            else
            {
                MOTION_COV(16); // the record's rest pose (the identity qword's copy to the frame is dead)
                m.putq(rot, m.q(rec + 0x20u));
                m.putq(pos, m.q(rec + 0x10u));
            }
            if (static_cast<int8_t>(C->subGeometries) != 0)
            {
                MOTION_COV(17);
                m.arg(a0, rot);
                m.arg(a1, pos);
                m.arg(a2, ch);
                m.arg(a3, static_cast<uint32_t>(i));
                m.call(0x010C6798u, 0x010BC5FCu, frame);
                if (C->hitKind == 2u && (C->hitNode != 0u || FPU_C_OLT_S(C->hitScale, 1.0f)))
                {
                    MOTION_COV(18);
                    m.arg(a0, rot);
                    m.arg(a1, pos);
                    m.arg(a2, ch);
                    m.arg(a3, ch + 0xD20u);
                    m.arg(t0, static_cast<uint32_t>(i));
                    m.call(0x010C3650u, 0x010BC648u, frame);
                }
            }
            // the position's xyz x the character's scale
            const __m128 p = m.q(pos);
            m.putq(pos, PS2_VBLEND(p, PS2_VMUL(p, m.q(ch + 0x90u)), _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1))));
            const uint32_t now = C->current;
            mo = C->options;
            chara::u8 *fl = m.at<chara::u8>(flags);
            fl[2] = 0u;
            fl[1] = 0u;
            fl[0] = 0u;
            const uint32_t node = now != 0u ? now + 0x50u : 0u;
            if (node == 0u || m.at<const OptionList>(mo)->any <= 0)
                continue;
            m.arg(a0, node);
            m.call(0x010B39B0u, 0x010BC694u, frame);
            if (static_cast<int64_t>(m.reg64(2)) < 5)
                continue;
            MOTION_COV(19);
            m.arg(a0, node);
            m.arg(a1, static_cast<uint32_t>(i));
            m.call(0x010B3810u, 0x010BC6ACu, frame);
            const uint64_t pid = m.reg64(2);
            m.arg(a1, node);
            if (static_cast<int32_t>(pid) < 0)
                continue;
            MOTION_COV(20);
            m.farg(12, C->time);
            m.farg(13, C->time2);
            m.arg64(a2, pid);
            m.arg(a0, flags);
            m.call(0x010B3508u, 0x010BC6C8u, frame);
        }
        m.ret(sp0, ra0);
    }
} // namespace motion_core
