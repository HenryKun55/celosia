// Round NB39 (docs/decomp_nb39.md): the heat haze strips (010F3EB8, falling into 010F3FB0) as host C++ on the gl* immediate
// API's block (0x1186390) and the strips' frame. It replaces decomp_walk.cpp's strips, round 117's quad (quad117BodyA9 /
// quad117Body / quad117Flat / quad117 / quadRun117) and round 128's begin128 / imm128 / prim128.
//
// a0 the camera's layout class, a1 the character class, a2 the layout class. For each of the character's haze segments
// (+0x1140's record, 0x34 bytes each: two bone points with radii, a width) the two points through their bones (the inverse
// of one table's bone, then the other's and the view matrix), skipped when either radius over the distance is below 0.001
// or either point is off the 256 x 256 screen copy; then two triangle strips of four vertices with the gl* immediate API in
// layer 0x17 over 0x10f37c8's copy of the screen (the native renderer samples it). glBegin, glEnd, the enables, the layer,
// the screen copy, glLoadMatrixf and glZOffset are guest calls; glColor4f, glTexCoord2f, glVertex3fv and
// iosgluGetViewCoordPosition are gl_leaves.h's.
//
// Each strip (quad): with the native renderer, glBegin's state words (begin) and the four vertices' GIF pairs into host
// memory (quad) fed to the 2D assembler as glEnd's hook feeds them (sotc_native::immFeed128), glEnd's software clip
// (0108CD80) called when a kick flagged a vertex: no guest packet (round 128). Else glBegin, the four vertices in one pass
// (quad, the pairs into the packet: round 117) and glEnd as guest calls. The quad declines (nothing written; the
// vertices through gl_leaves::vertex) with no camera, the camera's matrices past the top of RAM, a full ring, UV texturing
// with another UV routine, a mode past 1, a primitive table word that is not one of the kick's five, the view stack index
// past 31. Round 134: a fresh primitive while the CLIP register is pending records its judgements (clipShift) instead of
// joining the model lane.
//
// The release's switches, fixed: glv117, imm128, quad140 (the same body), clip134 and a9cmp on (ftoi's positive-overflow
// mask from the integer compare on NEON: a9cmp.h posOverflowQ, the same mask for every input).
// Gone with the old bodies: the SOTC_GLV116_LOG caller count, SOTC_STRIPS_DEBUG's viewCoord compare, SOTC_IMM128_LOG's
// counters, the declined quad's stderr lines, round 134's prof129 zones; the recompiled-code fall-backs for a frame, an
// argument, the segment record or a segment's tables outside main RAM, and the quad's test of the vertices' addresses
// (the frame's own quadwords: the EE stack is in main RAM).
// Proof: tools/nb39_walk6_check.py (the old bodies against this, docs/decomp_nb39.md).
#include "host_kit.h"
#include "gl_leaves.h"
#include "a9cmp.h"
#include "haze_core.h"

#include "runtime/ps2_memory.h"

#include <cstddef>

namespace sotc_native
{
    bool nativeDraws();
    void immFeed128(uint8_t *rdram, const uint64_t *pairs, uint32_t count, uint32_t layer, bool haze);
    // Round DX1 (docs/dx1.md; SOTC_DX1=0: 0 always)
    int hazeMode(uint8_t *rdram); // 0: the strips made here as before; 1: haze off, nothing would be drawn; 2: a job of the hook worker's
    bool hazeDraws(const uint64_t *pairs); // whether the 2D assembler would draw them (its ALPHA); its TEST / PRIM set as the pairs set them
    haze_core::In *hazeTake();             // the next job's copy, to be filled
    void hazePush(uint32_t layer, const uint64_t *pairs);
    bool hazeDeclined(int why, uint32_t word); // the strips made as before after all (counted; false)
    bool hazeChecking();                   // SOTC_DX1_CHECK=1: the strips made here too (hazeCheckBegin / End around them)
    void hazeCheckBegin();
    void hazeCheckEnd();
}

namespace haze_strips
{
    using namespace host_kit;

    constexpr uint32_t kGl = 0x01186390u, kViewStack = 0x01214EE0u, kViewIndex = 0x012156E0u;
    constexpr uint32_t kGlBegin = 0x0108E530u, kGlEnd = 0x0108D060u, kGlEnable = 0x0108E358u, kGlDisable = 0x0108E448u, kSoftClip = 0x0108CD80u;
    constexpr uint32_t kGlLoadMatrixf = 0x0108ED78u, kScreenCopy = 0x010F37C8u, kGlZOffset = 0x0108F3B0u;
    constexpr uint32_t kKickTable = 0x01191730u, kBeginTable = 0x011916E0u, kGsPrim = 0x011916C0u, kPrimVertices = 0x011916A0u;
    constexpr uint32_t kDlLayer = 0x002132F4u, kDrawWidth = 0x00213818u, kDrawHeight = 0x0021381Cu;
    constexpr uint32_t kUvSite = 0x0108D9B0u, kUvRoutine = 0x001BE700u;
    constexpr uint32_t kPoints = 0x0108DAE0u, kLines = 0x0108DAF8u, kLineStrip = 0x0108DB58u, kTriStrip = 0x0108DB78u, kTriangles = 0x0108DC48u;
    constexpr uint32_t kRam = PS2_RAM_SIZE;

    struct Slot // a ring vertex
    {
        V clipOut, pos, st, colour;
    };
    struct Gl
    {
        uint32_t camera;       // +0x00
        uint32_t out;          // +0x04: the GIF packet's next pair (0: none open)
        uint32_t pad0;
        uint32_t begun;        // +0x0c: glBegin's primitive
        uint32_t prim;         // +0x10: the GS primitive (the kick's table index)
        uint32_t primWord[9];  // +0x14 .. +0x34: the PRIM / TEST words (+0x18 texturing, +0x2c the ST / UV mode)
        int32_t testWord;      // +0x38
        uint8_t pad1[0x5Cu - 0x3Cu];
        uint32_t perspective;  // +0x5c
        uint32_t fog;          // +0x60 (XYZ's top byte)
        uint8_t pad2[0x90u - 0x64u];
        V colour;              // +0x90
        float st[4];           // +0xa0
        uint8_t pad3[0x1B0u - 0xB0u];
        uint32_t state;        // +0x1b0: bit 0 lit colour, bit 3 transformed, bit 4 a clipped strip run (the doubleword's low half)
        int32_t pending;       // +0x1b4: vertices still sent as XYZ3
        uint32_t clipCount;    // +0x1b8
        uint8_t pad4[0x1F0u - 0x1BCu];
        Slot ring[256];        // +0x1f0
        uint32_t index;        // +0x41f0: the ring's next vertex
        float zScale;          // +0x41f4
        uint8_t adc[256];      // +0x41f8
        uint8_t pad5[0x5220u - 0x42F8u];
        uint32_t clipped;      // +0x5220
    };
    static_assert(offsetof(Gl, prim) == 0x10u && offsetof(Gl, testWord) == 0x38u && offsetof(Gl, perspective) == 0x5Cu && offsetof(Gl, colour) == 0x90u &&
                      offsetof(Gl, state) == 0x1B0u && offsetof(Gl, ring) == 0x1F0u && offsetof(Gl, index) == 0x41F0u && offsetof(Gl, adc) == 0x41F8u &&
                      offsetof(Gl, clipped) == 0x5220u,
                  "gl");
    // +0x14 .. +0x34 as glBegin reads them
    inline int64_t word(const Gl *gl, uint32_t off) { return static_cast<int32_t>(gl->primWord[(off - 0x14u) >> 2]); }
    inline uint32_t texturing(const Gl *gl) { return gl->primWord[1]; }
    inline uint32_t uvMode(const Gl *gl) { return gl->primWord[6]; }

    struct Vert
    {
        float alpha, u, v;
        uint32_t pos, site;
    };

    inline bool fits(uint32_t a, uint32_t bytes) { return a < kRam && bytes <= kRam - a; }
    inline void put64(const Block g, uint32_t a, uint64_t v) { std::memcpy(g.p<uint8_t>(a), &v, 8); }

    // vftoi0 / vftoi4 as the generated code has them (truncation, positive overflow to 0x7fffffff by the xor)
    inline V ftoi(V v, float scale)
    {
        const V src = _mm_mul_ps(v, _mm_set1_ps(scale));
#if defined(__ARM_NEON)
        return _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), vreinterpretq_m128i_u32(a9cmp::posOverflowQ(vreinterpretq_f32_m128(src)))));
#else
        const __m128i positiveOverflow =
            _mm_andnot_si128(_mm_srai_epi32(_mm_castps_si128(src), 31), _mm_castps_si128(_mm_cmpnlt_ps(src, _mm_set1_ps(2147483648.0f))));
        return _mm_castsi128_ps(_mm_xor_si128(_mm_cvttps_epi32(src), positiveOverflow));
#endif
    }

    // the kick's products on clamped rows and a clamped vector (VU0's operand clamp is idempotent)
    inline V applyN(const V c[4], V v, V &acc)
    {
        const V vn = PS2X_VU_IN(v);
        acc = vmulK<1, 1>(c[0], bc<0>(vn));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(c[1], bc<1>(vn)));
        acc = vaddK<1, 1>(acc, vmulK<1, 1>(c[2], bc<2>(vn)));
        return vaddK<1, 1>(acc, vmulK<1, 1>(c[3], bc<3>(vn)));
    }

    // Round 117: the four vertices (glColor4f, glTexCoord2f, glVertex3fv's own part and 0108D730's transformed kick each, in
    // their order, writing what they write) with the three matrices read and clamped once; the registers as the fourth kick
    // leaves them. host: the pairs into host[] (*hostCount of them) instead of the packet. False: nothing written.
    __attribute__((flatten)) bool quad(const Thread t, uint32_t sp, const Vert *vs, uint64_t *host, uint32_t *hostCount)
    {
        const Block g{t.block};
        Gl *gl = g.p<Gl>(kGl);
        R5900Context *c = t.c;
        const uint32_t camera = gl->camera, index0 = gl->index, viewIndex = g.word(kViewIndex);
        if (camera == 0u || !fits(camera, 0x6A0u) || index0 + 4u >= 0x100u || viewIndex >= 0x20u)
            return false;
        const uint32_t mode = texturing(gl) != 0u ? uvMode(gl) : 0u;
        if (mode > 1u || (mode == 1u && t.jal(kUvSite) != kUvRoutine))
            return false;
        const uint32_t target = gl->prim < 7u ? g.word(kKickTable + gl->prim * 4u) : kTriangles;
        if (target != kPoints && target != kLines && target != kLineStrip && target != kTriStrip && target != kTriangles)
            return false;
        const sotc_decomp::LazyClip &lc = sotc_decomp::g_lazyClip;
        const bool lazy = index0 == 0u && lc.ctx == c && (lc.pending || lc.tracking);
        if (!lazy)
            sotc_decomp::clipNeeded(c);
        V *vf = c->vu0_vf;
        const V vf0 = vf[0];
        const uint32_t view = kViewStack + (viewIndex << 6);
        const V viewM[4] = {g.q(view), g.q(view + 0x10u), g.q(view + 0x20u), g.q(view + 0x30u)};
        const V clipM[4] = {g.q(camera + 0x5E0u), g.q(camera + 0x5F0u), g.q(camera + 0x600u), g.q(camera + 0x610u)};
        const V screenM[4] = {g.q(camera + 0x660u), g.q(camera + 0x670u), g.q(camera + 0x680u), g.q(camera + 0x690u)};
        V viewN[4], clipN[4], screenN[4];
        for (int i = 0; i < 4; ++i)
        {
            viewN[i] = PS2X_VU_IN(viewM[i]);
            clipN[i] = PS2X_VU_IN(clipM[i]);
            screenN[i] = PS2X_VU_IN(screenM[i]);
        }
        const bool perspective = gl->perspective != 0u, textured = texturing(gl) != 0u;
        V vf5 = vf[5], vf6 = vf[6], vf10 = vf[10], vf23 = vf[23], vf24 = vf[24], vf25 = vf[25], vf26 = vf[26], vf27 = vf[27], acc = c->vu0_acc;
        float f0 = 0.0f, f1 = 0.0f, f2 = 0.0f;
        auto emit = [&](uint64_t value, uint64_t reg)
        {
            if (host)
            {
                host[2u * *hostCount] = value;
                host[2u * *hostCount + 1u] = reg;
                ++*hostCount;
                return;
            }
            uint32_t at = gl->out;
            put64(g, at, value);
            at += 8u;
            gl->out = at;
            put64(g, at, reg);
            gl->out = at + 8u;
        };
        for (int i = 0; i < 4; ++i)
        {
            const Vert &vx = vs[i];
            gl_leaves::colour(t, 0.5f, 0.5f, 0.5f, vx.alpha);
            gl_leaves::texCoord(t, vx.u, vx.v);
            // glVertex3fv's own part (no lit colour: bit 0 is cleared first)
            gl->state = (gl->state & ~9u) | 8u;
            const uint32_t index = gl->index;
            Slot &slot = gl->ring[index];
            std::memcpy(&slot.colour, &gl->colour, 16);
            if (textured)
                std::memcpy(&slot.st, gl->st, 8);
            gl->state &= ~1u;
            slot.pos = g.q(vx.pos);
            // the kick (transformed: bit 3 was just set)
            vf23 = slot.pos;
            vf24 = slot.st;
            vf25 = slot.colour;
            vf10 = applyN(viewN, vf23, acc);
            vf27 = applyN(screenN, vf10, acc);
            vf26 = applyN(clipN, vf10, acc);
            c->vu0_q = ps2VuDivide(c->vu0_status, lx(bc<3>(vf0)), lx(bc<3>(vf27)));
            vf25 = ftoi(vf25, 1.0f);
            const uint32_t judgement = ps2VuClipFlags(vf26, vf26);
            const uint32_t s0 = ((c->vu0_clip_flags << 6) | judgement) & 0xFFFFFFu;
            c->vu0_clip_flags = s0;
            if (lazy)
                sotc_decomp::clipShift(c, judgement & 0x3Fu);
            const V q = splat(c->vu0_q);
            vf27 = sel<7>(vf27, vmul(vf27, q));
            vf27 = sel<8>(vf27, vmul(vf0, q));
            if (perspective)
                vf24 = sel<7>(vf24, vmul(vf24, q));
            vf27 = sel<7>(vf27, ftoi(vf27, 16.0f));
            slot.clipOut = vf26;
            uint32_t w24[4], w25[4], w27[4];
            std::memcpy(w24, &vf24, 16);
            std::memcpy(w25, &vf25, 16);
            std::memcpy(w27, &vf27, 16);
            if (textured && mode == 0u)
                emit(static_cast<uint64_t>(w24[0]) | (static_cast<uint64_t>(w24[1]) << 32), 2u); // ST
            else if (textured)
            {
                // UV: iosFTOI4Vector(the frame, the slot's ST): vftoi4 of the raw ST
                vf5 = slot.st;
                vf6 = ftoi(vf5, 16.0f);
                uint32_t uv[4];
                std::memcpy(uv, &vf6, 16);
                emit(static_cast<uint64_t>(uv[0]) | (static_cast<uint64_t>(uv[1]) << 16), 3u);
            }
            const uint64_t q32 = perspective ? (sx(w27[3]) << 32) : 0x3F80000000000000ull;
            emit((sx(w25[0]) | q32) | ((sx(w25[2]) << 16) | (sx(w25[1]) << 8)) | (sx(w25[3]) << 24), 1u); // RGBAQ
            // the primitive's clip state (s2: XYZ3, s5: the ADC bit)
            uint32_t s2 = 0u, s5 = 0u;
            const int32_t count = static_cast<int32_t>(index);
            auto anyPair = [&](const uint32_t(&masks)[5])
            {
                for (uint32_t k : masks)
                    if ((s0 & k) == k)
                        return true;
                return false;
            };
            static const uint32_t two[5] = {0x41u, 0x82u, 0x104u, 0x208u, 0x410u}, three[5] = {0x1041u, 0x2082u, 0x4104u, 0x8208u, 0x10410u};
            switch (target)
            {
            case kPoints:
                if (s0 & 0x3Fu)
                    s2 = 1u;
                break;
            case kLines:
                if (count > 0 && (s0 & 0xFFFu) != 0u)
                {
                    if (!anyPair(two))
                        s5 = ((s0 & 0x820u) ^ 0x820u) != 0u ? 1u : 0u;
                    s2 = 1u;
                }
                break;
            case kLineStrip:
                if (count > 0 && (s0 & 0xFFFu) != 0u)
                    s2 = 1u;
                break;
            case kTriStrip:
            {
                if (count == 0 && (s0 & 0x3Fu) != 0u)
                {
                    gl->state |= 0x10u;
                    s2 = 1u;
                }
                const bool run = ((gl->state >> 4) & 1u) != 0u;
                if (count < 2 || (s0 & 0xFFFu) == 0u)
                {
                    if (run)
                        s5 = s2 = 1u;
                }
                else
                {
                    s5 = (anyPair(two) || (s0 & 0x820u) == 0x820u) ? (run ? 0u : 1u) : 1u;
                    s2 = 1u;
                }
                break;
            }
            default: // triangles / fans
                if (count >= 2 && (s0 & 0x3FFFFu) != 0u)
                {
                    if (!anyPair(three))
                        s5 = ((s0 & 0x20820u) ^ 0x20820u) != 0u ? 1u : 0u;
                    s2 = 1u;
                }
                break;
            }
            const int32_t pending = gl->pending;
            uint64_t reg = 4u; // XYZ2
            if (s2 != 0u || pending > 0)
            {
                if (pending > 0)
                    gl->pending = pending - 1;
                reg = 0xCu; // XYZ3
            }
            // Z: the screen z / 16 x the Z scale, as a word (less 2^31 past it)
            f1 = gl->zScale;
            f2 = 2147483648.0f;
            f0 = fmul(toFloat(static_cast<int32_t>(w27[2]) >> 4), f1);
            uint64_t z;
            if (le(f2, f0))
            {
                f0 = fsub(f0, f2);
                z = sx(static_cast<uint32_t>(toWord(f0))) | 0xFFFFFFFF80000000ull;
            }
            else
                z = sx(static_cast<uint32_t>(toWord(f0)));
            f1 = fromBits(static_cast<uint32_t>(z));
            emit((sx(w27[0]) | (static_cast<uint64_t>(gl->fog) << 56)) | ((z << 32) | (sx(w27[1]) << 16)), reg);
            gl->adc[index] = static_cast<uint8_t>(s5);
            gl->index = index + 1u;
        }
        // what the last kick leaves
        vf[5] = vf5;
        vf[6] = vf6;
        vf[10] = vf10;
        for (int i = 0; i < 4; ++i)
        {
            vf[11 + i] = viewM[i];
            vf[15 + i] = clipM[i];
            vf[19 + i] = screenM[i];
        }
        vf[23] = vf23;
        vf[24] = vf24;
        vf[25] = vf25;
        vf[26] = vf26;
        vf[27] = vf27;
        c->vu0_acc = acc;
        t.setF(0, f0);
        t.setF(1, f1);
        t.setF(2, f2);
        const uint32_t last = gl->index;
        t.set(2, last);
        t.set(4, last - 1u);
        t.set(31, vs[3].site + 8u);
        t.set(29, sp);
        return true;
    }

    // glBegin(prim) (0x108e530 -> glBeginWithDlLayerNo(prim, iosDlGetLayer())) as its writes to the gl block, without the
    // packet; pairs[0..3] its TEST and PRIM pairs, *layer the layer it would push. False (nothing written): a packet open,
    // or a table entry not known. (prim is the strips' 5: the old body's prim >= 8 test never held.)
    inline bool begin(const Block g, Gl *gl, uint32_t prim, uint64_t *pairs, uint32_t *layer)
    {
        if (gl->out != 0u)
            return false;
        uint32_t s4;
        switch (g.word(kBeginTable + prim * 4u))
        {
        case 0x0108BB98u: s4 = gl->primWord[3]; break; // +0x20
        case 0x0108BBA4u: case 0x0108BBA8u: s4 = gl->primWord[4]; break; // +0x24
        case 0x0108BBB0u: s4 = 0u; break;
        default: return false;
        }
        const uint32_t gsPrim = g.word(kGsPrim + prim * 4u);
        if (gsPrim >= 8u)
            return false;
        *layer = g.word(kDlLayer); // iosDlGetLayer: the display list's current layer
        gl->begun = prim;
        gl->index = 0u;
        gl->clipped = 0u;
        gl->primWord[0] = 1u; // +0x14
        gl->prim = gsPrim;
        gl->clipCount = 0u;
        gl->pending = static_cast<int32_t>(g.word(kPrimVertices + gsPrim * 4u) - 1u);
        gl->state &= ~0x10u;
        pairs[0] = static_cast<uint64_t>((static_cast<int64_t>(static_cast<int32_t>(gl->primWord[8] + 1u)) << 17) | (gl->testWord != 0 ? 0x1164A : 0x11001));
        pairs[1] = word(gl, 0x30u) != 0 ? 0x48u : 0x47u;
        pairs[2] = static_cast<uint64_t>(static_cast<int64_t>(gl->prim) | (word(gl, 0x30u) << 9) | (word(gl, 0x28u) << 5) |
                                         (static_cast<int64_t>(static_cast<int32_t>(s4)) << 7) | (word(gl, 0x14u) << 3) | (word(gl, 0x18u) << 4) |
                                         (word(gl, 0x1Cu) << 6) | (word(gl, 0x2Cu) << 8));
        pairs[3] = 0u;
        return true;
    }

    // Round 128: one strip without the packet; false: nothing taken (glBegin's own words may be written: the calls write
    // them again).
    inline bool immediate(const Thread t, uint32_t sp, const Vert *vs, uint32_t prim)
    {
        const Block g{t.block};
        Gl *gl = g.p<Gl>(kGl);
        uint64_t pairs[2u * (2u + 3u * 4u)];
        uint32_t layer = 0, count = 0;
        if (!begin(g, gl, prim, pairs, &layer) || !quad(t, sp, vs, pairs + 4, &count))
            return false;
        sotc_native::immFeed128(t.block, pairs, count + 2u, layer, true);
        if (gl->adc[0] | gl->adc[1] | gl->adc[2] | gl->adc[3])
        {
            sotc_decomp::clipNeeded(t.c); // (guest code next)
            t.call(kSoftClip, 0x0108D130u, sp); // glEnd's 0108CD80
        }
        t.set(2, 0u);
        return true;
    }

    // glBegin(prim) at beginSite, the four vertices, glEnd at endSite: immediate() with the native renderer, else the calls
    // (the vertices in one pass, else each through glVertex3fv).
    void strip(const Thread t, uint32_t sp, const Vert *vs, uint32_t prim, uint32_t beginSite, uint32_t endSite)
    {
        if (sotc_native::nativeDraws() && immediate(t, sp, vs, prim))
            return;
        t.set(4, prim);
        t.call(kGlBegin, beginSite + 8u, sp);
        if (!quad(t, sp, vs, nullptr, nullptr))
            for (int i = 0; i < 4; ++i)
            {
                gl_leaves::colour(t, 0.5f, 0.5f, 0.5f, vs[i].alpha);
                gl_leaves::texCoord(t, vs[i].u, vs[i].v);
                gl_leaves::vertex(t, vs[i].pos, vs[i].site, sp);
            }
        t.call(kGlEnd, endSite + 8u, sp);
    }

    using haze_core::Segment;

    // Round DX1: the character's strips without making them here. False: nothing handed over or left out, the strips are to be
    // made as before (glBegin's own words may be written: its strips write them again). What a drawn strip leaves in the gl
    // block is written as the last one leaves it, but for the ring, its ADC bytes and the last ST: glBegin starts the ring
    // again, and a textured primitive sets its own ST.
    bool handOver(const Block g, const Thread t, int mode, uint32_t s1, uint32_t count, uint32_t lc, uint32_t fp, uint32_t matrices, uint32_t bones)
    {
        Gl *gl = g.p<Gl>(kGl);
        uint64_t pairs[4];
        uint32_t layer = 0;
        const uint32_t camera = gl->camera, viewIndex = g.word(kViewIndex);
        if (count > 256u || camera == 0u || !fits(camera, 0x6A0u) || viewIndex >= 0x20u || texturing(gl) == 0u || uvMode(gl) > 1u ||
            (uvMode(gl) == 1u && t.jal(kUvSite) != kUvRoutine))
            return sotc_native::hazeDeclined(0, count);
        if (!begin(g, gl, 5u, pairs, &layer))
            return sotc_native::hazeDeclined(1, gl->out);
        // (the GS's triangle strip; its case of the kick's table is the one the triangles share: three corners judged)
        if (gl->prim != 4u || g.word(kKickTable + 4u * 4u) != kTriangles || gl->pending != 2)
            return sotc_native::hazeDeclined(2, gl->prim);
        if (!sotc_native::hazeDraws(pairs))
            return sotc_native::hazeDeclined(3, static_cast<uint32_t>(pairs[2]));
        if (mode == 2)
        {
            haze_core::In &in = *sotc_native::hazeTake();
            in.segments.resize(count);
            in.bones.clear();
            uint8_t slot[256];
            std::memset(slot, 0xFF, sizeof(slot));
            const auto bone = [&](int16_t &index)
            {
                if (index < 0 || index >= 255)
                    return false;
                uint8_t &at = slot[index];
                if (at == 0xFFu)
                {
                    at = static_cast<uint8_t>(in.bones.size());
                    in.bones.emplace_back();
                    haze_core::Bone &b = in.bones.back();
                    const uint32_t off = static_cast<uint32_t>(index) << 6;
                    std::memcpy(b.last, g.p<uint8_t>((bones + off) & ~0xFu), 64);
                    std::memcpy(b.now, g.p<uint8_t>((matrices + off) & ~0xFu), 64);
                }
                index = at;
                return true;
            };
            for (uint32_t i = 0; i < count; ++i)
            {
                Segment &seg = in.segments[i];
                std::memcpy(&seg, g.p<uint8_t>(s1), sizeof(Segment));
                s1 += sizeof(Segment);
                if (!bone(seg.boneA) || !bone(seg.boneB))
                    return sotc_native::hazeDeclined(4, i);
            }
            std::memcpy(in.scale, g.p<uint8_t>((lc + 0x90u) & ~0xFu), 16);
            std::memcpy(in.eye, g.p<uint8_t>(fp & ~0xFu), 64);
            std::memcpy(in.view, g.p<uint8_t>(kViewStack + (viewIndex << 6)), 64);
            std::memcpy(in.clip, g.p<uint8_t>((camera + 0x5E0u) & ~0xFu), 64);
            std::memcpy(in.screen, g.p<uint8_t>((camera + 0x660u) & ~0xFu), 64);
            in.width = static_cast<int32_t>(g.word(kDrawWidth));
            in.height = static_cast<int32_t>(g.word(kDrawHeight));
            in.zScale = gl->zScale;
            in.fog = gl->fog;
            in.perspective = gl->perspective != 0u;
            in.uv = uvMode(gl) == 1u;
            sotc_native::hazePush(layer, pairs);
        }
        const float left[4] = {fmul(0.5f, 255.0f), fmul(0.5f, 255.0f), fmul(0.5f, 255.0f), 0.0f}; // the last corner's: alpha 0
        std::memcpy(&gl->colour, left, 16);
        gl->state = (gl->state & ~9u) | 8u;
        gl->index = 4u;
        gl->pending = 0;
        return true;
    }

    void run(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t sp0 = t.get32(29), ra0 = t.get32(31), sp = sp0 - 0x1F0u;
        const uint32_t cameraClass = t.get32(4), chara = t.get32(5), lc = t.get32(6);
        static const int saved[10] = {16, 17, 18, 19, 20, 21, 22, 23, 30, 31};
        uint64_t in[10];
        for (int i = 0; i < 10; ++i)
        {
            in[i] = t.get(saved[i]);
            put64(g, sp + 0x150u + 8u * static_cast<uint32_t>(i), in[i]);
        }
        float fin[9];
        for (int i = 0; i < 9; ++i)
        {
            fin[i] = t.f(20 + i);
            g.flt(sp + 0x1A0u + static_cast<uint32_t>(i) * 8u, fin[i]);
        }
        t.set(29, sp);
        t.set64(18, t.get(6));
        // the segment table: a handle at the character's +0x1140 (+0x10: its offset back to the record in the low 18 bits,
        // the index in bits 18-29)
        const uint32_t handle = g.word(chara + 0x1140u) + 0x10u;
        const uint32_t hword = g.word(handle), back = hword & 0x3FFFFu;
        const uint32_t sentinel = g.word(t.linked(0x010F3F40u, 0x010F3F44u));
        const uint32_t record = back ? g.word(handle - back) : 0u;
        const bool any = record != 0u && record != sentinel;
        const uint32_t count = any ? g.word(record + 0xCu) : 0u;
        uint32_t s1 = any ? g.word(record + 0x10u) + static_cast<uint32_t>(static_cast<int32_t>((hword >> 18) & 0xFFFu) *
                                                                            static_cast<int32_t>(g.word(g.word(record + 8u) + 0xCu)))
                          : 0u;
        const uint32_t fp = g.word(cameraClass + 0x16Cu), s7 = lc + 0x90u;
        t.set(16, count);
        t.set(17, s1);
        t.set(23, s7);
        t.set(30, fp);
        auto cap = [&](uint32_t target, uint32_t which, uint32_t site)
        {
            t.set(4, which);
            t.call(target, site + 8u, sp);
        };
        cap(kGlEnable, 0u, 0x010F3FBCu);
        cap(kGlEnable, 0x14u, 0x010F3FC8u);
        cap(kGlDisable, 2u, 0x010F3FD0u);
        cap(kGlEnable, 3u, 0x010F3FD8u);
        cap(kGlDisable, 8u, 0x010F3FE0u);
        t.set(4, t.linked(0x010F3FE8u, 0x010F3FF0u));
        g.word(sp + 0x140u, count - 1u);
        t.call(kGlLoadMatrixf, 0x010F3FFCu, sp);
        t.set(4, 0x17u);
        t.call(t.jal(0x010F3FFCu), 0x010F4004u, sp); // iosDlPushLayer (sotc_native's hook)
        // Round DX1: the copy of the screen is GS packets (the native renderer makes its own)
        const int mode = count != 0u ? sotc_native::hazeMode(block) : 0;
        if (mode == 0)
            t.call(kScreenCopy, 0x010F400Cu, sp);
        t.setF(12, fromBits(0x3F866666u));
        t.call(kGlZOffset, 0x010F4020u, sp);
        const uint32_t matrices = g.word(lc + 0x15Cu), bones = g.word(lc + 0x168u);
        g.word(sp + 0x144u, matrices);
        g.word(sp + 0x148u, bones);
        const bool gone = mode != 0 && handOver(g, t, mode, s1, count, lc, fp, matrices, bones);
        const bool check = gone && mode == 2 && sotc_native::hazeChecking();
        if (check)
            sotc_native::hazeCheckBegin();
        if (count != 0u && (!gone || check))
        {
            const float f25 = 1.0f, f27 = fromBits(0x3A83126Eu), f28 = 0.0f, f26 = 0.5f;
            const uint32_t s3 = sp + 0xC0u, s2 = sp + 0xD0u, s4 = sp + 0xA0u, s5 = sp + 0xB0u, s6 = sp + 0xE0u;
            t.set(19, s3);
            t.set(18, s2);
            V *vf = c->vu0_vf;
            const V vf0 = vf[0];
            V vf28 = vf[28];
            float f20 = t.f(20), f21 = t.f(21), f22 = t.f(22), f23 = t.f(23), f24 = t.f(24);
            auto syncFloats = [&]()
            {
                const float fs[9] = {f20, f21, f22, f23, f24, f25, f26, f27, f28};
                for (int i = 0; i < 9; ++i)
                    t.setF(20 + i, fs[i]);
            };
            // a point (w 1) x the scale (+0x90), through the inverse of its bone (the bone table +0x168) and the view matrix
            auto boneInverse = [&](uint32_t bone, uint32_t out)
            {
                const V vf24 = g.q(bone + 0x30u);
                const V vf25x = vsub(vf0, bc<3>(vf0));
                vf28 = sel<7>(vf28, vmul(vf24, bc<0>(vf25x)));
                vf28 = sel<8>(vf28, vsub(vf28, vf28));
                const __m128i t0 = _mm_castps_si128(g.q(bone)), t1 = _mm_castps_si128(g.q(bone + 0x10u)), t2 = _mm_castps_si128(g.q(bone + 0x20u)),
                              t3 = _mm_castps_si128(vf0);
                const __m128i t4 = _mm_unpacklo_epi32(t0, t1), t5 = _mm_unpackhi_epi32(t0, t1), t6 = _mm_unpacklo_epi32(t2, t3), t7 = _mm_unpackhi_epi32(t2, t3);
                const V r0 = _mm_castsi128_ps(_mm_unpacklo_epi64(t4, t6)), r1 = _mm_castsi128_ps(_mm_unpackhi_epi64(t4, t6)),
                        r2 = _mm_castsi128_ps(_mm_unpacklo_epi64(t5, t7));
                V acc = vmul(r0, bc<0>(vf28));
                acc = vadd(acc, vmul(r1, bc<1>(vf28)));
                acc = vadd(acc, vmul(r2, bc<2>(vf28)));
                V vf29 = vadd(acc, vmul(vf0, bc<3>(vf28)));
                vf29 = sel<8>(vf29, vsub(vf29, vf29));
                vf29 = sel<8>(vf29, vadd(vf29, vf0));
                g.q(out, r0);
                g.q(out + 0x10u, r1);
                g.q(out + 0x20u, r2);
                g.q(out + 0x30u, vf29);
                vf[24] = r0;
                vf[25] = r1;
                vf[26] = r2;
                vf[29] = vf29;
                c->vu0_acc = acc;
            };
            auto through = [&](uint32_t mat, uint32_t point, uint32_t out)
            {
                const V m[4] = {g.q(mat), g.q(mat + 0x10u), g.q(mat + 0x20u), g.q(mat + 0x30u)};
                const V vf8 = g.q(point);
                V acc = vmul(m[0], bc<0>(vf8));
                acc = vadd(acc, vmul(m[1], bc<1>(vf8)));
                acc = vadd(acc, vmul(m[2], bc<2>(vf8)));
                const V r = vadd(acc, vmul(m[3], bc<3>(vf8)));
                g.q(out, r);
                vf[8] = vf8;
                vf[10] = r;
                for (int i = 0; i < 4; ++i)
                    vf[14 + i] = m[i];
                c->vu0_acc = acc;
            };
            // |a - b|^2 (x of vsub, vmul.xyz, x + y + z)
            auto dist2 = [&](uint32_t a, uint32_t b) -> float
            {
                const V vf5 = g.q(a), vf6 = g.q(b);
                V vf7 = vsub(vf5, vf6);
                vf7 = sel<7>(vf7, vmul(vf7, vf7));
                vf7 = sel<1>(vf7, vadd(vf7, bc<1>(vf7)));
                vf7 = sel<1>(vf7, vadd(vf7, bc<2>(vf7)));
                vf[5] = vf5;
                vf[6] = vf6;
                vf[7] = vf7;
                t.setQ(2, vf7);
                return lx(vf7);
            };
            // the point's screen copy coordinates (256 x 256 over the draw screen); true when off it
            auto screen = [&](uint32_t out, uint32_t point, float &x, float &y) -> bool
            {
                gl_leaves::viewCoord(t, out, point);
                const int32_t w = static_cast<int32_t>(g.word(kDrawWidth)), h = static_cast<int32_t>(g.word(kDrawHeight));
                const int32_t hw = static_cast<int32_t>(static_cast<uint32_t>(w) + (static_cast<uint32_t>(w) >> 31)) >> 1;
                const int32_t hh = static_cast<int32_t>(static_cast<uint32_t>(h) + (static_cast<uint32_t>(h) >> 31)) >> 1;
                x = ps2FpuDivide(c->fcr31, fmul(fadd(g.flt(out), toFloat(hw)), 256.0f), toFloat(w));
                g.flt(out, x);
                y = ps2FpuDivide(c->fcr31, fmul(fadd(g.flt(out + 4u), toFloat(hh)), 256.0f), toFloat(h));
                g.flt(out + 4u, y);
                t.setF(0, y);
                t.set(2, static_cast<uint32_t>(h));
                return lt(x, 0.0f) || lt(y, 0.0f) || le(256.0f, x) || le(256.0f, y);
            };
            // a x t + b x (1 - t), xyz
            auto lerp = [&](uint32_t a, uint32_t b, float tt, uint32_t out)
            {
                const V vf7 = splat(tt);
                const V vf5 = g.q(a), vf6 = g.q(b);
                const V vf8 = sel<8>(vf[8], vsub(vf0, vf7));
                const V acc = sel<7>(c->vu0_acc, vmul(vf5, vf7));
                const V r = sel<7>(vf5, vadd(acc, vmul(vf6, bc<3>(vf8))));
                g.q(out, r);
                vf[5] = r;
                vf[6] = vf6;
                vf[8] = vf8;
                c->vu0_acc = acc;
            };
            uint32_t counter = count - 1u;
            for (;;)
            {
                t.set(17, s1);
                const Segment *seg = g.p<Segment>(s1);
                const int32_t a = seg->boneA, b = seg->boneB;
                const float pa[4] = {seg->pointA[0], seg->pointA[1], seg->pointA[2], f25}, pb[4] = {seg->pointB[0], seg->pointB[1], seg->pointB[2], f25};
                std::memcpy(g.p<float>(sp + 0x80u), pa, 16);
                std::memcpy(g.p<float>(sp + 0x90u), pb, 16);
                g.q(sp + 0xA0u, g.q(sp + 0x90u));
                {
                    const V scale = g.q(s7), qa = g.q(sp + 0x80u), qb0 = g.q(sp + 0x90u);
                    g.q(s3, sel<7>(qa, vmul(qa, scale)));
                    const V qb = sel<7>(qb0, vmul(qb0, scale));
                    g.q(s2, qb);
                    vf[5] = qb;
                    vf[6] = scale;
                }
                boneInverse(bones + static_cast<uint32_t>(a << 6), sp);
                through(sp, s3, s3);
                through(fp, s3, s3);
                boneInverse(bones + static_cast<uint32_t>(b << 6), sp + 0x40u);
                through(sp + 0x40u, s2, s2);
                through(fp, s2, s2);
                through(matrices + static_cast<uint32_t>(a << 6), sp + 0x80u, sp + 0xA0u);
                through(matrices + static_cast<uint32_t>(b << 6), sp + 0x90u, sp + 0xB0u);
                const float f2 = dist2(sp + 0xA0u, s3);
                f24 = ps2FpuDivide(c->fcr31, fmul(seg->radiusA, seg->radiusA), f2);
                const float f1 = dist2(sp + 0xB0u, s2);
                const float rb2 = fmul(seg->radiusB, seg->radiusB);
                f23 = ps2FpuDivide(c->fcr31, rb2, f1);
                t.setF(0, rb2);
                bool skip = (lt(f24, f27) && lt(f23, f27)) || (lt(f2, f27) && lt(f1, f27));
                float x = 0.0f, y = 0.0f;
                if (!skip)
                {
                    t.set(20, s4);
                    t.set(22, s6);
                    f22 = seg->width;
                    skip = screen(s6, s4, x, y);
                    f20 = x;
                    f21 = 256.0f;
                    t.set(21, s5);
                }
                if (!skip)
                {
                    skip = screen(sp + 0xF0u, sp + 0xB0u, x, y);
                    f20 = x;
                }
                if (!skip)
                {
                    const float inv = ps2FpuDivide(c->fcr31, f25, f22);
                    const float fa = fmul(ps2FpuSqrt(c->fcr31, f24), inv), fb = fmul(ps2FpuSqrt(c->fcr31, f23), inv);
                    t.set(8, bits(f22)); // (mfc1 t0, f22; qmtc2: the 128-bit register, x the width)
                    lerp(s4, s3, f22, sp + 0x100u);
                    lerp(s5, s2, f22, sp + 0x110u);
                    lerp(s4, sp + 0x100u, f26, sp + 0x120u);
                    lerp(s5, sp + 0x110u, f26, sp + 0x130u);
                    vf[7] = t.vec(8);
                    f20 = le(fa, f25) ? fa : 1.0f;
                    f21 = le(fb, f25) ? fb : 1.0f;
                    syncFloats();
                    t.setF(15, f21);
                    const float ua = g.flt(s6), va = g.flt(sp + 0xE4u), ub = g.flt(sp + 0xF0u), vb = g.flt(sp + 0xF4u);
                    const Vert first[4] = {{f20, ua, va, sp + 0xA0u, 0x010F4690u},
                                           {f21, ub, vb, sp + 0xB0u, 0x010F46BCu},
                                           {f20, ua, va, sp + 0x120u, 0x010F46E8u},
                                           {f21, ub, vb, sp + 0x130u, 0x010F4714u}};
                    strip(t, sp, first, 5u, 0x010F4664u, 0x010F471Cu);
                    const float ua2 = g.flt(s6), va2 = g.flt(sp + 0xE4u), ub2 = g.flt(sp + 0xF0u), vb2 = g.flt(sp + 0xF4u);
                    const Vert second[4] = {{f20, ua2, va2, sp + 0x120u, 0x010F4750u},
                                            {f21, ub2, vb2, sp + 0x130u, 0x010F477Cu},
                                            {fmul(f20, f28), ua2, va2, sp + 0x100u, 0x010F47A8u},
                                            {fmul(f21, f28), ub2, vb2, sp + 0x110u, 0x010F47D4u}};
                    strip(t, sp, second, 5u, 0x010F4724u, 0x010F47DCu);
                }
                s1 += 0x34u;
                counter -= 1u;
                g.word(sp + 0x140u, counter);
                if (counter == 0xFFFFFFFFu)
                    break;
            }
            vf[28] = vf28;
            t.setF(20, f20);
            t.setF(21, f21);
            t.setF(22, f22);
        }
        if (check)
            sotc_native::hazeCheckEnd();
        t.setF(12, 1.0f);
        t.call(kGlZOffset, 0x010F480Cu, sp);
        cap(kGlDisable, 0u, 0x010F480Cu);
        cap(kGlDisable, 0x14u, 0x010F4814u);
        cap(kGlEnable, 2u, 0x010F481Cu);
        cap(kGlEnable, 3u, 0x010F4824u);
        cap(kGlDisable, 8u, 0x010F482Cu);
        t.call(t.jal(0x010F4834u), 0x010F483Cu, sp); // iosDlPopLayer (sotc_native's hook)
        for (int i = 0; i < 10; ++i)
            t.set64(saved[i], in[i]);
        for (int i = 0; i < 9; ++i)
            t.setF(20 + i, fin[i]);
        t.set(29, sp0);
        t.set(31, ra0);
        c->pc = ra0;
    }
}

// Round MG4: SOTC_REMADE, not SOTC_DECOMP_AB_FUNCTION. GB5 left 0x10f3eb8 / 0x10f3fb0's generated bodies out (docs/gb5_removed.txt,
// game/runner_dead.txt), so this native must also answer their dead stub (co1_reach.remade_natives, ps2xDeadGenerated) and
// SOTC_DECOMP=0 / SOTC_DECOMP_SKIP must not hand the slot back to that stub. GB5's own native (gb5_strips.h through decomp_walk's
// strips) gave way to this one in the merge: docs/decomp_mg4.md section 2.
SOTC_REMADE(0x010F3EB8u, hazeStrips_010F3EB8, haze_strips::run);
