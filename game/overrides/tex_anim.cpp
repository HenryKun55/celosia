// Round NB42 (docs/decomp_nb42.md): texAnim (0x10a9ea8: a texture's scroll and palette animation, once a frame for every
// animated texture, from texReset or decomp_tex64.cpp's offload thread) as host C++ on the animation record and its state.
// It replaces decomp_texanim.cpp (round 48's exact body and round 49's fast one). The original's order is kept where round
// 49's copy had left it: a CSM1 palette's entries past the range are copied after the rotated ones (a swizzled rotated entry
// can land there), and the time chain's FPU clamps are always applied.
//
// a0 the texture (+0x20 its record), f12 the frame step. With a zero step only f6 = 0 and the condition bit. Else the time
// (+0x9c) moves by 30 x step; the phase (time + phase) x speed (f22) drives the u / v waves (iosGetCosf / iosGetSinf: guest
// calls, or the offload thread's natives) and the linear scrolls into the state's 12-bit offsets; then, when the format has a
// palette, a step and the time crossed a frame, the palette rotation: the range clamped to the palette, the frame counter, the
// rotated entries (through the CSM1 swizzle for formats 0x13 / 0x1b) copied or blended with the entry `step` further on,
// the rest copied, the rotation kept in 0..span-1 and the state's palette pointer set to the destination (display buffer
// iosDlGetWorkBufId: its word *0x2132f0 read directly).
//
// Every load and store in the original's order (the records re-read where the original re-reads them), the FPU operations
// as the original's (host_kit: the clamps; the >= 2^31 cvt.w.s; the divide's flags in fcr31). The palette loop's rotated
// indices are stepped (+1, back to lo past hi) when nothing it writes can reach what it reads (the destination palette apart
// from the records, the source and the tables), else every entry re-reads the records as the original. v0 / f0 / fcr31 as
// the original leaves them; f12 the last trig argument; sp / ra sign-extended back. Records are main RAM (the heap's; an
// address is taken modulo 32 MB). Off the game thread (decomp_tex64.cpp) a case whose writes are not bounded (the buffer id
// >= 4, a palette size above 1 024, a record or palette outside main RAM) is left to the game thread before anything is
// written (t_bail).
// Proof: tools/nb42_texanim_check.py (the old bodies against this).
#include "host_kit.h"
#include "runtime/ps2_diag.h"

#include <cstdlib>
#include <map>
#include <mutex>

namespace tex_anim
{
    using namespace host_kit;

    thread_local PS2Runtime::RecompiledFunction t_trig[2] = {nullptr, nullptr}; // sin, cos (the offload thread's)
    thread_local bool t_offThread = false, t_bail = false;

    constexpr uint32_t kSizes = 0x01192280u, kSwizzle = 0x01192370u, kWorkBufId = 0x002132F0u, kCosf = 0x001BE020u;
    constexpr uint32_t kRam = 0x2000000u;

    // the animation record (the texture's +0x20)
    struct AnimRecord
    {
        uint8_t pad0[0xC];
        uint32_t state;           // +0x0c
        uint8_t pad1[0xC];
        uint32_t format;          // +0x1c (low 6 bits)
        float phase, speed;       // +0x20 / +0x24
        int32_t scroll[2];        // +0x28 / +0x2c the linear speeds (u, v)
        uint32_t amp[2];          // +0x30 / +0x34 (low 16 bits)
        int32_t wobble[2];        // +0x38 / +0x3c
        float wobblePeriod[2];    // +0x40 / +0x44
        float period[2];          // +0x48 / +0x4c
        float periodWobble[2];    // +0x50 / +0x54
        float pwPeriod[2];        // +0x58 / +0x5c
        uint32_t range[2];        // +0x60 / +0x64
        int32_t perStep;          // +0x68
        uint32_t step;            // +0x6c
        uint32_t blend;           // +0x70
        uint8_t pad2[0x28];
        float time;               // +0x9c
    };
    static_assert(sizeof(AnimRecord) == 0xA0, "AnimRecord");

    // the animation state (the record's +0xc)
    struct AnimState
    {
        uint16_t u, uPart, v, vPart; // +0x0..+0x6
        uint16_t rot, counter;       // +0x8 / +0xa
        uint32_t palette;            // +0xc the palette in use
        uint8_t pad0[0x30];
        uint32_t src;                // +0x40
        uint32_t dst[4];             // +0x44 by display buffer
        uint8_t pad1[0xC];
    };
    static_assert(sizeof(AnimState) == 0x60, "AnimState");

    inline bool inRam(uint32_t a, uint32_t size) { return a <= kRam - size; }
    inline bool overlap(uint32_t a, uint32_t an, uint32_t b, uint32_t bn) { return a < b + bn && b < a + an; }
    inline int32_t wrapMod(int32_t x, int32_t lo, int32_t span)
    {
        int64_t m = (static_cast<int64_t>(x) - lo) % span;
        if (m < 0)
            m += span;
        return lo + static_cast<int32_t>(m);
    }

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        uint32_t fcr31 = c->fcr31;
        const auto cond = [&](bool b)
        {
            fcr31 = b ? (fcr31 | 0x800000u) : (fcr31 & ~0x800000u);
            return b;
        };
        const float zero = 0.0f;
        const float stepF = t.f(12);
        if (cond(eq(stepF, zero)))
        {
            t.setF(6, zero);
            c->fcr31 = fcr31;
            c->pc = t.get32(31);
            return;
        }

        const uint32_t s3 = g.word(t.get32(4) + 0x20u);
        AnimRecord *const R = g.p<AnimRecord>(s3);
        const uint32_t s1 = R->state;
        AnimState *const S = g.p<AnimState>(s1);
        if (t_offThread)
        {
            bool ok = inRam(t.get32(4) + 0x20u, 4u) && inRam(s3, 0xA0u) && inRam(s1, 0x60u);
            if (ok)
            {
                const uint32_t id = g.word(kWorkBufId);
                const int32_t count = static_cast<int32_t>(g.word(kSizes + (R->format & 0x3Fu) * 4u));
                ok = id < 4u && count >= 0 && count <= 1024 && inRam(S->src, 4096u) && inRam(g.word(s1 + 0x44u + id * 4u), 4096u);
            }
            if (!ok)
            {
                t_bail = true;
                return;
            }
        }

        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), frame = sp0 - 0x50u;
        const float thirty = fromBits(0x41F00000u), pi = fromBits(0x40490FDAu), two31 = fromBits(0x4F000000u);
        float f0, f1, f2, f12;
        // iosGetCosf / iosGetSinf (f12 -> f0)
        const auto trig = [&](uint32_t site, float x)
        {
            t.setF(12, x);
            c->fcr31 = fcr31;
            const uint32_t target = t.jal(site);
            if (t_offThread)
            {
                t.set(31, site + 8u);
                t.set(29, frame);
                c->pc = target;
                t_trig[target == kCosf ? 1 : 0](block, c, rt);
            }
            else
                t.call(target, site + 8u, frame);
            fcr31 = c->fcr31;
            return t.f(0);
        };
        // cvt.w.s with the >= 2^31 case (sub.s, cvt.w.s, or 0x80000000)
        const auto word = [&](float &v)
        {
            if (!cond(le(two31, v)))
                return static_cast<uint32_t>(toWord(v));
            v = fsub(v, two31);
            return static_cast<uint32_t>(toWord(v)) | 0x80000000u;
        };

        f0 = fmul(stepF, thirty);
        f2 = R->time;
        f1 = R->phase;
        f0 = fadd(f2, f0);
        const float f3 = R->speed;
        const uint32_t before = static_cast<uint32_t>(toWord(f2));
        f1 = fadd(f0, f1);
        R->time = f0;
        const uint32_t frames = static_cast<uint32_t>(toWord(f0)) - before;
        const float f22 = fmul(f1, f3);
        f0 = fadd(f22, f22);
        const float f21 = fmul(f0, pi);

        // one wave (k 0: u by cos, 1: v by sin): (trig(phase / period) + 1) x amp, 12 bits
        const auto wave = [&](int k, const uint32_t (&sites)[3]) -> uint32_t
        {
            uint32_t amp = g.half(s3 + 0x30u + 4u * k);
            if (R->wobble[k] != 0)
            {
                f12 = R->wobblePeriod[k];
                if (!cond(eq(f12, zero)))
                {
                    f12 = fmul(f12, thirty);
                    f12 = ps2FpuDivide(fcr31, f21, f12);
                    f0 = trig(sites[0], f12);
                    f1 = toFloat(R->wobble[k]);
                    f0 = fmul(f1, f0);
                    amp = (amp + word(f0)) & 0xFFFFu;
                }
            }
            f0 = R->periodWobble[k];
            f1 = R->period[k];
            const bool still = cond(eq(f0, zero));
            float f20 = fmul(f1, thirty);
            if (!still)
            {
                f12 = R->pwPeriod[k];
                if (!cond(eq(f12, zero)))
                {
                    f12 = fmul(f12, thirty);
                    f12 = ps2FpuDivide(fcr31, f21, f12);
                    f0 = trig(sites[1], f12);
                    f1 = fmul(R->periodWobble[k], f0);
                    f20 = fadd(f20, f1);
                }
            }
            f12 = ps2FpuDivide(fcr31, f21, f20);
            f0 = trig(sites[2], f12);
            f1 = toFloat(static_cast<int32_t>(amp));
            f0 = fmul(f0, f1);
            f0 = fadd(f0, f1);
            return word(f0) & 0xFFFu;
        };
        static constexpr uint32_t kCosSites[3] = {0x010A9F70u, 0x010A9FFCu, 0x010AA01Cu};
        static constexpr uint32_t kSinSites[3] = {0x010AA0B8u, 0x010AA144u, 0x010AA164u};
        S->u = R->amp[0] == 0u ? 0u : static_cast<uint16_t>(wave(0, kCosSites));
        S->v = R->amp[1] == 0u ? 0u : static_cast<uint16_t>(wave(1, kSinSites));
        // the linear scrolls
        for (int k = 0; k < 2; ++k)
        {
            const int32_t speed = R->scroll[k];
            if (speed == 0)
                continue;
            f0 = fmul(toFloat(speed), f22);
            const uint32_t w = word(f0) & 0xFFFu;
            uint16_t *const off = k ? &S->v : &S->u;
            const uint32_t was = *off;
            (k ? S->vPart : S->uPart) = static_cast<uint16_t>(w);
            *off = static_cast<uint16_t>((was + w) & 0xFFFu);
        }

        // SOTC_TEXANIM_LOG=<n> (round VX1, debugging): every n-th call of each texture: its waves, scrolls, time and offsets.
        static const unsigned logEvery = ps2_diag::env("SOTC_TEXANIM_LOG") ? static_cast<unsigned>(std::atoi(ps2_diag::env("SOTC_TEXANIM_LOG"))) : 0u;
        if (logEvery)
        {
            static std::map<uint32_t, unsigned> calls;
            static std::mutex lock;
            std::lock_guard<std::mutex> hold(lock);
            if (calls[s3]++ % logEvery == 0u)
                std::fprintf(stderr, "[texanim] %08x: step %.4f time %.2f phase %.3f speed %.4f | scroll %d %d amp %u %u wobble %d %d (%.3f %.3f) period %.3f %.3f (%.3f %.3f, %.3f %.3f) | u %u v %u\n", s3,
                             stepF, R->time, R->phase, R->speed, R->scroll[0], R->scroll[1], R->amp[0], R->amp[1], R->wobble[0], R->wobble[1], R->wobblePeriod[0], R->wobblePeriod[1],
                             R->period[0], R->period[1], R->periodWobble[0], R->periodWobble[1], R->pwPeriod[0], R->pwPeriod[1], S->u, S->v);
        }
        const auto finish = [&](uint32_t v0)
        {
            t.set(2, v0);
            t.setF(0, f0);
            c->fcr31 = fcr31;
            t.set(29, sp0);
            t.set(31, ra0);
            c->pc = ra0;
        };
        const auto sizeOf = [&]() { return g.word(kSizes + (R->format & 0x3Fu) * 4u); };
        if (sizeOf() == 0u)
            return finish(kSizes + (R->format & 0x3Fu) * 4u);
        const uint32_t step = R->step;
        if (step == 0u || frames == 0u)
            return finish(step);
        // Round VX1: the palette rotation, off on the Vita. The renderer's textures are full colour, so each new palette makes
        // and sends the whole texture again: 10 to 16 textures, 1 to 2 MB a frame in play, 35 -> 85 ms (a player's console).
        // Up to 0.6.3 no palette turned (texReset read the wrong flag). The scrolls above stay. SOTC_TEXANIM_PAL=1 / 0.
#if defined(__vita__)
        static const bool palettes = std::getenv("SOTC_TEXANIM_PAL") && std::atoi(std::getenv("SOTC_TEXANIM_PAL")) != 0;
#else
        static const bool palettes = !(std::getenv("SOTC_TEXANIM_PAL") && std::atoi(std::getenv("SOTC_TEXANIM_PAL")) == 0);
#endif
        if (!palettes)
            return finish(0u);

        // the palette rotation
        const uint32_t dst = g.word(s1 + 0x44u + g.word(kWorkBufId) * 4u), src = S->src;
        uint32_t a1 = R->range[0];
        if (!(a1 < sizeOf()))
            R->range[0] = a1 = sizeOf() - 1u;
        uint32_t a0 = R->range[1];
        if (!(a0 < sizeOf()))
            R->range[1] = a0 = sizeOf() - 1u;
        const int32_t lo = static_cast<int32_t>(a0 < a1 ? a0 : a1), hi = static_cast<int32_t>(a0 < a1 ? a1 : a0), span = hi - lo + 1;
        const uint32_t counter = S->counter + frames;
        S->counter = static_cast<uint16_t>(counter);
        const int32_t perStep = R->perStep, counter16 = static_cast<int32_t>(counter & 0xFFFFu);
        if (perStep == 0 || perStep < counter16)
        {
            S->counter = static_cast<uint16_t>(counter - g.half(s3 + 0x68u));
            S->rot = static_cast<uint16_t>(S->rot + g.half(s3 + 0x6Cu));
            f1 = zero;
        }
        else
        {
            f1 = toFloat(counter16);
            f0 = toFloat(perStep);
            f1 = ps2FpuDivide(fcr31, f1, f0);
        }
        // one palette byte blended: a + (int)((b - a) x f1)
        const auto mixByte = [&](uint32_t a, uint32_t b)
        {
            f0 = fmul(toFloat(static_cast<int32_t>(b - a)), f1);
            return static_cast<uint8_t>(a + static_cast<uint32_t>(toWord(f0)));
        };

        const uint32_t size = sizeOf(), format = R->format & 0x3Fu;
        const bool csm = format == 0x13u || format == 0x1Bu;
        const uint32_t palBytes = 4u * ((csm && size < 256u) ? 256u : size);
        constexpr uint32_t kTables = kSizes, kTablesEnd = kSwizzle + 0x400u;
        const bool apart = size <= 1024u && inRam(s3, 0xA0u) && inRam(s1, 0x60u) && inRam(src, 4096u) && inRam(dst, 4096u) &&
                           !overlap(s3, 0xA0u, s1, 0x60u) && !overlap(dst, palBytes, s3, 0xA0u) && !overlap(dst, palBytes, s1, 0x60u) &&
                           !overlap(dst, palBytes, src, palBytes) && !overlap(dst, palBytes, kTables, kTablesEnd - kTables) &&
                           !overlap(dst, palBytes, kWorkBufId, 4u);
        if (apart)
        {
            // nothing the loop writes is read again: the records once, the rotated indices stepped
            // the blend's product is (b - a) in -255..255 times f1 in [0, 1] (counter / perStep with 0 <= counter <= perStep,
            // or 0): finite and at most 255, so the clamp and cvt.w.s's saturation are the identity (round 49's reasoning)
            float last = f0;
            const float k1 = f1;
            const auto mixFast = [k1, &last](uint32_t a, uint32_t b)
            {
                last = static_cast<float>(static_cast<int32_t>(b - a)) * k1;
                return static_cast<uint8_t>(a + static_cast<uint32_t>(static_cast<int32_t>(last)));
            };
            const uint8_t *const P = g.p<uint8_t>(src);
            uint8_t *const D = g.p<uint8_t>(dst);
            const uint8_t *const swz = g.p<uint8_t>(kSwizzle);
            if (lo > 0)
                std::memcpy(D, P, 4u * static_cast<uint32_t>(lo));
            const int32_t rot = static_cast<int16_t>(S->rot);
            int32_t from = wrapMod(lo + rot, lo, span);
            if (R->blend != 0u)
            {
                const uint32_t t0 = static_cast<uint32_t>(lo + rot) + step;
                const bool stepTo = static_cast<int64_t>(static_cast<int32_t>(t0)) + (hi - lo) <= INT32_MAX;
                int32_t to = wrapMod(static_cast<int32_t>(t0), lo, span);
                for (int32_t i = lo; i <= hi; ++i)
                {
                    if (__builtin_expect(!stepTo, 0))
                        to = wrapMod(static_cast<int32_t>(static_cast<uint32_t>(i + rot) + step), lo, span);
                    const uint8_t *const pa = P + 4u * (csm ? swz[from] : from), *const pb = P + 4u * (csm ? swz[to] : to);
                    uint8_t *const pd = D + 4u * (csm ? swz[i] : i);
                    for (int k = 0; k < 4; ++k)
                        pd[k] = mixFast(pa[k], pb[k]);
                    from = from == hi ? lo : from + 1;
                    to = to == hi ? lo : to + 1;
                }
                f0 = last;
            }
            else
                for (int32_t i = lo; i <= hi; ++i)
                {
                    std::memcpy(D + 4u * (csm ? swz[i] : i), P + 4u * (csm ? swz[from] : from), 4u);
                    from = from == hi ? lo : from + 1;
                }
            // the entries past the range last (a swizzled entry above may land there)
            if (static_cast<uint32_t>(hi) + 1u < size)
                std::memcpy(D + 4u * (hi + 1), P + 4u * (hi + 1), 4u * (size - 1u - static_cast<uint32_t>(hi)));
        }
        else
        {
            const auto wrap = [&](int32_t x)
            {
                while (x < lo)
                    x += span;
                while (hi < x)
                    x -= span;
                return x;
            };
            for (int32_t i = 0; i < static_cast<int32_t>(sizeOf()); ++i)
            {
                const uint32_t fmt = R->format & 0x3Fu;
                const bool swizzled = fmt == 0x13u || fmt == 0x1Bu;
                if (i < lo || hi < i)
                {
                    g.word(dst + 4u * i, g.word(src + 4u * i));
                    continue;
                }
                const int32_t rot = static_cast<int16_t>(S->rot);
                const int32_t from = wrap(i + rot);
                const auto at = [&](uint32_t base, int32_t k) { return base + 4u * (swizzled ? g.byte(kSwizzle + k) : static_cast<uint32_t>(k)); };
                if (R->blend != 0u)
                {
                    const int32_t to = wrap(static_cast<int32_t>(static_cast<uint32_t>(i + rot) + R->step));
                    const uint32_t pa = at(src, from), pb = at(src, to), pd = at(dst, i);
                    for (uint32_t k = 0; k < 4u; ++k)
                        g.byte(pd + k, mixByte(g.byte(pa + k), g.byte(pb + k)));
                }
                else
                {
                    const uint32_t pd = at(dst, i), ps = at(src, from);
                    uint8_t w[4];
                    for (uint32_t k = 0; k < 4u; ++k)
                        w[k] = g.byte(ps + k);
                    for (uint32_t k = 0; k < 4u; ++k)
                        g.byte(pd + k, w[k]);
                }
            }
        }
        // the rotation kept in 0..span-1 (16 bits, signed)
        uint32_t rot = S->rot;
        if (static_cast<int32_t>(rot << 16) < 0)
        {
            do
                rot += span;
            while (static_cast<int32_t>(rot << 16) < 0);
            S->rot = static_cast<uint16_t>(rot);
        }
        if (!(static_cast<int16_t>(rot) < span))
        {
            do
                rot -= span;
            while (!(static_cast<int16_t>(rot) < span));
            S->rot = static_cast<uint16_t>(rot);
        }
        S->palette = dst;
        finish(1u);
    }
} // namespace tex_anim

SOTC_DECOMP_FUNCTION(0x010A9EA8u, texAnim, tex_anim::entry);
