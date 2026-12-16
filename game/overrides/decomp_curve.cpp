// The motion curves' key decoder (manager_sub_010AC6C8, "curveEval"): one key of a channel into a qword, ~360 calls a frame
// (GetMotionIntFrame / motionKeys per channel, the IK / expression nodes). a0 the qword out, a1 the channel's format (0..14),
// a2 the channel, a3 the key's index; v0 1 for a format with no data (out = vf0), else 0.
//
// Round NB23 (docs/decomp_nb23.md): the slot is curve_core.h's body, exact for every format (every register, the frame's saves,
// the out qword: tools/nb23_curvecheck.py), with its proven host-float path for formats 3-6 and 12 behind the channel's finite
// test. Round 48's evalKey, round 49's packed core, round D2's curveD2 / curveEvalD1 / curveEvalSw (none exact) and the
// generated body (retired, docs/nb23_removed.txt) are gone. GetMotionIntFrame / motionKeys decode inline (motion_core.h, round NB24).
// Round D3's callers (decomp_hot46h, decomp_gaze) keep their interface: d2c::curveCore is the same fast path on their registers
// and, for the other keys, the motion loops' LocalFile exact body (round NB26: one exact copy less, 16.9 KB).
#include "sotc_decomp.h"
#include "motion_core.h"
#include "curve_core.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "d1_native.h"

#include <cstring>

namespace decomp_curve
{
    using curve_core::kTable;

    void curveEval(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime) { curve_core::eval<true>(rdram, ctx, runtime); }
} // namespace decomp_curve

SOTC_DECOMP_FUNCTION(0x010AC6C8u, curveEval, decomp_curve::curveEval);
// manager_sub_010B81F8 (motionKeys: a0 out, a1 the motion, a2 the key, a3 count): the native loop (motion_core.h, round NB24).
SOTC_DECOMP_FUNCTION(0x010B81F8u, motionKeys, motion_core::motionKeys);

// ---- Round D3's interface on curve_core (decomp_hot46h / decomp_gaze) ------------------------------------------------------
// curveCore: the decode on a caller's own registers. The registers they carry (f0, fcr31, vf1 / a2's 128 bits, vf7, Q, the
// status, v0) are curve_core's values; the rest of what the function writes (the frame, the other scratch registers) the
// D3 bodies keep in their own state. Called only after d3CurveTakes (main RAM, no iosGetSinCosf format, a table word curve_core
// knows), so the body runs to its end.
namespace decomp_curve
{
    namespace d2c
    {
        struct CurveRegs
        {
            float f0;
            uint32_t fcr31;
            __m128 vf1, vf7, a2q;
            float q;
            uint16_t status;
            uint64_t v0;
            bool setF0, vu1, vu7;
        };

        // CurveRegs as curve_core's register file.
        struct CurveFile
        {
            CurveRegs &r;
            mutable uint64_t gpr[32];
            mutable float fpr[32];
            mutable __m128 vfs[8];
            PS2_FORCE_INLINE uint64_t g(int i) const { return i == curve_core::a2 ? low(r.a2q) : gpr[i]; }
            PS2_FORCE_INLINE uint32_t w(int i) const { return static_cast<uint32_t>(g(i)); }
            static PS2_FORCE_INLINE uint64_t low(__m128 v)
            {
                uint64_t l;
                std::memcpy(&l, &v, 8);
                return l;
            }
            PS2_FORCE_INLINE void s(int i, uint64_t v) const
            {
                if (i == curve_core::a2)
                    std::memcpy(&r.a2q, &v, 8);
                else if (i == curve_core::v0)
                    r.v0 = v;
                else
                    gpr[i] = v;
            }
            PS2_FORCE_INLINE __m128i q(int i) const { return i == curve_core::a2 ? _mm_castps_si128(r.a2q) : _mm_set_epi64x(0, static_cast<int64_t>(g(i))); }
            PS2_FORCE_INLINE void sq(int i, __m128i v) const
            {
                uint64_t l;
                std::memcpy(&l, &v, 8);
                if (i == curve_core::a2)
                    r.a2q = _mm_castsi128_ps(v);
                else
                    s(i, l);
            }
            PS2_FORCE_INLINE float &f(int i) const
            {
                if (i == 0)
                {
                    r.setF0 = true;
                    return r.f0;
                }
                return fpr[i];
            }
            PS2_FORCE_INLINE uint32_t &fcr() const { return r.fcr31; }
            PS2_FORCE_INLINE __m128 &vf(int i) const
            {
                if (i == 1)
                {
                    r.vu1 = true;
                    return r.vf1;
                }
                if (i == 7)
                {
                    r.vu7 = true;
                    return r.vf7;
                }
                if (i == 0)
                    vfs[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
                return vfs[i];
            }
            PS2_FORCE_INLINE float &vq() const { return r.q; }
            PS2_FORCE_INLINE uint16_t &st() const { return r.status; }
            PS2_FORCE_INLINE void setPc(uint32_t) const {}
            PS2_FORCE_INLINE void flush() const {}
            PS2_FORCE_INLINE void reload() const {}
        };

        // Round NB26: the fast path (formats 3-6 / 12, the routes' keys) on CurveFile, inline; every other key on the motion
        // loops' LocalFile and its exact body (one 17 KB copy in the link, not a CurveFile one too). The keys d3CurveTakes
        // passes besides the fast ones are format 0 and the no-data formats: their exact body writes only v0 of what CurveFile
        // carries (v1 / the frame's words are locals there too), so v0 is the one register copied back. Outside the
        // contract (a key d3CurveTakes refuses), the values LocalFile ends with go back for every register CurveFile carries,
        // a flag set where its bits changed (CurveFile set it on any access; and a2's / vf1's upper halves are LocalFile's:
        // 0): d3CurveTakes is the callers' test, so no caller makes one.
        bool curveCore(const d1::Mem &m, uint32_t out, uint64_t format, uint32_t chan, uint32_t index, CurveRegs &r)
        {
            const curve_core::Mem cm{m.base, nullptr, nullptr};
            {
                const CurveFile file{r};
                const curve_core::Eval<CurveFile> e{cm, file, 0u, out, chan};
                if (e.fast(format, index))
                    return true;
            }
            const motion_core::LocalFile L;
            L.gr[curve_core::a2] = CurveFile::low(r.a2q);
            L.fc = r.fcr31;
            L.stv = r.status; // (v0 is written on every path; f0 / vf1 / vf7 / Q start at 0, as the callers' CurveRegs carry none in)
            curve_core::Eval<motion_core::LocalFile> e{cm, L, 0u, out, chan};
            const bool ok = e.exactBody(format, index);
            r.v0 = L.gr[curve_core::v0];
            r.fcr31 = L.fc;
            const uint64_t a2 = L.gr[curve_core::a2];
            std::memcpy(&r.a2q, &a2, 8);
            auto bits = [](const void *p, size_t n) {
                uint8_t z = 0u;
                for (size_t i = 0; i < n; ++i)
                    z |= static_cast<const uint8_t *>(p)[i];
                return z != 0u;
            };
            if (bits(&L.fr[0], 4))
            {
                r.setF0 = true;
                r.f0 = L.fr[0];
            }
            if (bits(&L.v[7], 16))
            {
                r.vu7 = true;
                r.vf7 = L.v[7];
            }
            if (bits(&L.v[1], 16) || bits(&L.qv, 4) || L.stv != r.status)
            {
                r.vu1 = true;
                r.vf1 = L.v[1];
                r.q = L.qv;
                r.status = L.stv;
            }
            return ok;
        }

        PS2_FORCE_INLINE bool d2Overlaps(uint32_t a, uint32_t an, uint32_t b, uint32_t bn) { return a < b + bn && b < a + an; }
        PS2_FORCE_INLINE bool d2InRam(uint32_t a, uint32_t bytes) { return a < PS2_RAM_SIZE && a + bytes <= PS2_RAM_SIZE; }
        using curve_core::anyNonFinite8;
    } // namespace d2c
} // namespace decomp_curve

// ---- Round D3 (d1native): curveCore's refusals as a test for callers ---------------------------------------------------
// d3CurveTakes: curveCore's own refusals (pointers, the format's decoder, the packed formats' overlap / finite tests, the s16
// key's record) evaluated without writing; d3CurveReadsMiss: none of the words a decode reads (the channel's 0x24 bytes,
// the packed key word, the s16 record) lies in a range the caller writes first. A caller that checks both for every
// decode it makes before its first store knows curveCore will take each one (the same tests on the same words), so it
// calls curveCore directly with no guest fallback (decomp_hot46h's and decomp_gaze's D3 bodies).
namespace decomp_curve
{
    namespace d2c
    {
        bool d3CurveTakes(const d1::Mem &m, uint32_t out, uint64_t format, uint32_t chan, uint32_t index)
        {
            if (!d2InRam(out, 16u) || !d2InRam(chan, 0x20u))
                return false;
            using curve_core::Kind;
            const Kind kind = format < 15u ? curve_core::kindOf(m.u32(kTable + static_cast<uint32_t>(format) * 4u)) : Kind::None;
            switch (kind)
            {
            case Kind::Qword:
            case Kind::None:
                return true;
            case Kind::Pack3:
            case Kind::Pack4:
            case Kind::Pack5:
            case Kind::Pack6:
            {
                const uint32_t key = m.u32(chan + 0x20u) + (index << 2);
                return d2InRam(key, 4u) && !d2Overlaps(out, 16u, chan, 0x20u) && !d2Overlaps(out, 16u, key, 4u) && !anyNonFinite8(m.at<uint8_t>(chan));
            }
            case Kind::S16Off:
            {
                const uint32_t rec = m.u32(chan + 0x18u) + index * 6u;
                return d2InRam(rec, 6u) && !anyNonFinite8(m.at<uint8_t>(chan));
            }
            default:
                return false;
            }
        }
        bool d3CurveReadsMiss(const d1::Mem &m, uint32_t chan, uint32_t index, uint32_t lo, uint32_t hi)
        {
            const uint32_t n = hi - lo;
            if (d2Overlaps(chan & ~0xFu, (chan - (chan & ~0xFu)) + 0x24u, lo, n))
                return false;
            const uint32_t key = m.u32(chan + 0x20u) + (index << 2), rec = m.u32(chan + 0x18u) + index * 6u;
            return !(d2InRam(key, 4u) && d2Overlaps(key, 4u, lo, n)) && !(d2InRam(rec, 6u) && d2Overlaps(rec, 6u, lo, n));
        }
    } // namespace d2c

    // curveEval's default state for the D3 callers (decomp_hot46h): fastnative on.
    bool d3CurveDefault() { return sotc_decomp::fastNativeOn(); }
} // namespace decomp_curve
