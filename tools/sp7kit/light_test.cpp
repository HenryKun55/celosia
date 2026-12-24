// light_test.cpp (round SP7, tools/sp7_light_check.py): the release's light bodies against light_native.h / .cpp.
//   fn 0 rateElliptical   z2::GetRateInOutEllipticalSphereVolumeWithInverseMatrix (z2_native.inc's text) / lightn::rateElliptical
//   fn 1 blend            light_blend::blend (manager_sub_010F8360)        / lightn::blend
//   fn 2 setWork          light_leaves::setWork (SetWorkFromGlobalLight)    / lightn::setWork
//   fn 3 matrices         light_blend::matrices (manager_sub_010F5F60)      / lightn::matrices
//   fn 4 colman           the lifted SetGeoDispClassLightColMan's text as its calls (ExecGlobalLightMan = light_global::exec
//                         with the ellipsoid of fn 0 and the blend of fn 1; setWork; ExecGameLight; matrices) / lightn's wrapper
// The guest leaves of fn 4 (getAmbientColorC; ExecGameLight when the game has lights) are stand-ins, the same on both sides, that
// log their calls (target, ra, sp, arguments, what they read); the logs must be equal. Compared: the arena, the scratchpad (and all
// RAM every 16th case) but the stack below the entry sp (the callees' frames), v0 and f0 (fn 4), the result (fn 0).
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <vector>
#include <unistd.h>
#include "ps2_runtime.h"
#include "ps2_runtime_macros.h"
bool g_ps2FpuSetcsrNearest = false;
bool g_ps2xFpuZeroFast = false;
bool g_ps2DirectCalls = false;
uint32_t g_ps2TrustHits[2];
void stubCall(uint8_t *, R5900Context *, uint32_t, uint32_t, uint32_t) { std::abort(); }
#include "sotc_decomp.h"
#include "runtime/ps2_memory.h"

static uint8_t *g_ram[2], *g_spr[2];
static int g_cur = 0;
static uint8_t *sideOf(int s, uint32_t a) { return a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE ? g_spr[s] + (a - PS2_SCRATCHPAD_BASE) : g_ram[s] + (a & PS2_RAM_MASK); }
static uint32_t rd32(int s, uint32_t a) { uint32_t v; std::memcpy(&v, sideOf(s, a), 4); return v; }
static void wr32(int s, uint32_t a, uint32_t v) { std::memcpy(sideOf(s, a), &v, 4); }
static uint32_t fb(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
static float bf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }

// ---- the z2 text's world (arena:: on the running side's memory) ----------------------------------------------------------
namespace z2old
{
    struct RetVF { uint64_t v0; float f0; };
    namespace a4
    {
        using vec4 = __m128;
        using q128 = __m128i;
        inline uint64_t hi64(q128 v) { uint64_t w[2]; std::memcpy(w, &v, 16); return w[1]; }
    }
    namespace a4v
    {
        inline a4::vec4 mul(a4::vec4 a, a4::vec4 b) { return ps2VuMul(a, b); }
        template <int KA, int KB> inline a4::vec4 addK(a4::vec4 a, a4::vec4 b) { return ps2VuAddK<KA, KB>(a, b); }
        template <int X, int Y, int Z, int W> inline a4::vec4 dest(a4::vec4 o, a4::vec4 n) { return _mm_blendv_ps(o, n, _mm_castsi128_ps(_mm_set_epi32(W ? -1 : 0, Z ? -1 : 0, Y ? -1 : 0, X ? -1 : 0))); }
        template <int I> inline a4::vec4 bcast(a4::vec4 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(I, I, I, I)); }
        inline a4::vec4 blend(a4::vec4 a, a4::vec4 b, a4::vec4 m) { return PS2_BLENDV_PS(a, b, m); }
        inline a4::vec4 blendv_ps(a4::vec4 a, a4::vec4 b, a4::vec4 m) { return _mm_blendv_ps(a, b, m); }
        inline a4::vec4 castsi128_ps(a4::q128 v) { return _mm_castsi128_ps(v); }
        inline a4::q128 castps_si128(a4::vec4 v) { return _mm_castps_si128(v); }
        inline a4::q128 set_epi32(int w, int z, int y, int x) { return _mm_set_epi32(w, z, y, x); }
    }
    namespace arena
    {
        inline __m128i ldq(uint32_t a) { __m128i v; std::memcpy(&v, sideOf(g_cur, a), 16); return v; }
        inline void stq(uint32_t a, __m128i v) { std::memcpy(sideOf(g_cur, a), &v, 16); }
        template <typename T> inline T ldb(uint32_t b, int32_t off) { T v; std::memcpy(&v, sideOf(g_cur, b + (uint32_t)off), sizeof(T)); return v; }
        template <typename T> inline void stb(uint32_t b, int32_t off, T v) { std::memcpy(sideOf(g_cur, b + (uint32_t)off), &v, sizeof(T)); }
    }
    namespace z2f
    {
        inline float flt(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }
        inline uint32_t bits(float f) { uint32_t b; std::memcpy(&b, &f, 4); return b; }
    }
    namespace pf
    {
        inline float subFinite(float a, float b) { return ps2FpuSubFinite(a, b); }
        inline float divq(float a, float b) { uint32_t flags = 0u; return ps2FpuDivide(flags, a, b); }
        inline float sqrtq(float a) { uint32_t flags = 0u; return ps2FpuSqrt(flags, a); }
        inline bool le(float a, float b) { return ps2FpuCompareKey(a) <= ps2FpuCompareKey(b); }
    }
    struct S5547
    {
        uint32_t a;
        float f32_0000() const { return bf(rd32(g_cur, a)); }
        float f32_0004() const { return bf(rd32(g_cur, a + 4u)); }
        float f32_0008() const { return bf(rd32(g_cur, a + 8u)); }
    };
#define Z2_ADD32(a, b) ((uint32_t)((a) + (b)))
#include "z2_elliptical.inc"
}

// ---- the guest leaves' stand-ins and the old chain's calls ---------------------------------------------------------------
static std::vector<uint32_t> g_log[2];
static uint32_t g_ambColour[4];
static uint64_t g_ambV0;
static uint32_t mix(uint32_t h, uint32_t v) { for (int k = 0; k < 4; ++k) { h ^= (v >> (8 * k)) & 0xFFu; h *= 0x01000193u; } return h; }
static float hf(uint32_t h) { return (float)((h >> 8) & 0xFFFFu) * (1.0f / 65536.0f); }
namespace light_global { void exec(uint8_t *, R5900Context *, PS2Runtime *); }
namespace light_leaves { void setWork(uint8_t *, R5900Context *, PS2Runtime *); }
namespace light_blend { void blend(uint8_t *, R5900Context *, PS2Runtime *); void matrices(uint8_t *, R5900Context *, PS2Runtime *); }
static void ellipticalAdapter(uint8_t *, R5900Context *c, PS2Runtime *)
{
    __m128 vf5 = c->vu0_vf[5], vf6 = c->vu0_vf[6], vf7 = c->vu0_vf[7], vf8 = c->vu0_vf[8], vf10 = c->vu0_vf[10], vf14 = c->vu0_vf[14], vf15 = c->vu0_vf[15],
           vf16 = c->vu0_vf[16], vf17 = c->vu0_vf[17], acc = c->vu0_acc;
    uint64_t h2 = 0;
    const z2old::RetVF r = z2old::GetRateInOutEllipticalSphereVolumeWithInverseMatrix(GPR_U32(c, 4), GPR_U32(c, 5), GPR_U32(c, 6), z2old::S5547{GPR_U32(c, 7)}, GPR_U32(c, 29),
                                                                                         vf5, vf6, vf7, vf8, vf10, vf14, vf15, vf16, vf17, acc, h2);
    c->f[0] = r.f0;
    c->vu0_vf[5] = vf5, c->vu0_vf[6] = vf6, c->vu0_vf[7] = vf7, c->vu0_vf[8] = vf8, c->vu0_vf[10] = vf10;
    c->vu0_acc = acc;
}
namespace sotc_decomp
{
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt, uint32_t target, uint32_t ra, uint32_t sp)
    {
        const int s = rdram == g_ram[1];
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        std::vector<uint32_t> &L = g_log[s];
        uint32_t h = 0x811C9DC5u;
        if (target == 0x01091E30u) // getAmbientColorC(a0 the colour out, a1 the position)
        {
            const uint32_t out = GPR_U32(ctx, 4), at = GPR_U32(ctx, 5);
            L.push_back(target); L.push_back(ra); L.push_back(sp); L.push_back(out); L.push_back(at);
            for (int k = 0; k < 4; ++k) { L.push_back(rd32(s, at + 4u * k)); h = mix(h, rd32(s, at + 4u * k)); }
            for (int k = 0; k < 4; ++k) wr32(s, out + 4u * k, (h & 7u) == 0 ? g_ambColour[k] : fb(hf(h * (3u + k)) * 255.0f));
            SET_GPR_U64(ctx, 2, (h & 0x30u) == 0 ? g_ambV0 : (h >> 6) & 1u);
            ctx->vu0_vf[7] = _mm_castsi128_ps(_mm_set1_epi32((int)h));
            for (int k = 0; k < 8; ++k) wr32(s, sp - 0x20u + 4u * k, h + (uint32_t)k);
        }
        else if (target == 0x010F6D48u) // ExecGameLight(a0 the work area, a1 the flag, a2 the work area)
        {
            const uint32_t w = GPR_U32(ctx, 6);
            const int32_t n = (int32_t)rd32(s, w + 0x520u);
            wr32(s, w + 0x38u, GPR_U32(ctx, 5)); // (s3 + 24: a2 + 0x38)
            if (n > 0)
            {
                L.push_back(target); L.push_back(ra); L.push_back(sp); L.push_back(GPR_U32(ctx, 4)); L.push_back(GPR_U32(ctx, 5)); L.push_back(w);
                for (uint32_t o = 0; o < 0x850u; o += 4) h = mix(h, rd32(s, w + o));
                L.push_back(h);
                for (int i = 0; i < 3; ++i)
                    if (h & (1u << i)) wr32(s, w + 0x450u + 0x40u * i + 0x20u, fb(hf(h * (7u + i)) * 200.0f)), wr32(s, w + 0x450u + 0x40u * i + 0x30u, (h >> (3 + i)) & 6u);
                ctx->f[0] = hf(h);
                for (int k = 0; k < 8; ++k) wr32(s, sp - 0x20u + 4u * k, h + (uint32_t)k);
            }
        }
        else if (target == 0x010F8728u) light_global::exec(rdram, ctx, rt);
        else if (target == 0x010F9168u) light_leaves::setWork(rdram, ctx, rt);
        else if (target == 0x010F5F60u) light_blend::matrices(rdram, ctx, rt);
        else if (target == 0x010F8360u) light_blend::blend(rdram, ctx, rt);
        else if (target == 0x01136D88u) ellipticalAdapter(rdram, ctx, rt);
        else
            std::abort();
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = ra;
    }
}
#include "light_global.cpp"
#include "light_leaves.cpp"
#include "light_blend.cpp"
#include "light_native.cpp"

// ---- the world ---------------------------------------------------------------------------------------------------------------
struct Rng
{
    uint64_t x;
    uint64_t next() { x ^= x >> 12; x ^= x << 25; x ^= x >> 27; return x * 0x2545F4914F6CDD1DULL; }
    uint32_t u32() { return (uint32_t)(next() >> 32); }
    uint32_t small(uint32_t n) { return (uint32_t)(next() % n); }
    bool chance(uint32_t n) { return small(n) == 0; }
    double unif() { return (double)(next() >> 11) * (1.0 / 9007199254740992.0); }
};
static Rng g_rng;
static uint32_t oddBits(Rng &r)
{
    const uint32_t s = r.small(2) << 31;
    switch (r.small(6))
    {
    case 0: return s;
    case 1: return s | (1u + r.small((1u << 23) - 1u));
    case 2: return s | ((250u + r.small(5)) << 23) | r.small(1u << 23);
    case 3: return s | 0x7F800000u | r.small(1u << 23);
    case 4: return s | 0x7F7FFFFFu;
    default: return s | ((1u + r.small(3)) << 23) | r.small(1u << 23);
    }
}
static float rf(Rng &r, double lo, double hi) { return (float)(lo + (hi - lo) * r.unif()); }
static uint32_t val(Rng &r, double lo, double hi) { return r.chance(40) ? oddBits(r) : fb(rf(r, lo, hi)); }
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u, kWorkPtr = 0x0118CB10u, kWhiteAt = 0x001E2BD0u;
static uint32_t g_top, g_sprTop, g_sp, g_ra;
static int g_fn;
static PS2Runtime g_rt[2];
static void put32(uint32_t a, uint32_t v) { wr32(0, a, v); }
static void putVec(Rng &r, uint32_t a, double lo, double hi) { for (int i = 0; i < 4; ++i) put32(a + 4u * i, val(r, lo, hi)); }
static uint32_t alloc(Rng &r, uint32_t size, bool spr)
{
    if (spr)
    {
        g_sprTop = (g_sprTop + 15u) & ~15u;
        g_sprTop += 16u * r.small(4);
        if (g_sprTop + size > PS2_SCRATCHPAD_SIZE) g_sprTop = 16u * r.small(8);
        const uint32_t a = PS2_SCRATCHPAD_BASE + g_sprTop;
        g_sprTop += size;
        return a;
    }
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(4);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x100u) std::abort();
    return a;
}
static void putUnitQuat(Rng &r, uint32_t a)
{
    if (r.chance(6)) { putVec(r, a, -2, 2); return; }
    if (r.chance(5)) { for (int k = 0; k < 4; ++k) put32(a + 4u * k, fb(k == 3 ? 1.0f : 0.0f)); return; }
    float v[4]; double s = 0;
    for (int k = 0; k < 4; ++k) { v[k] = rf(r, -1, 1); s += v[k] * v[k]; }
    s = std::sqrt(s) + 1e-9;
    for (int k = 0; k < 4; ++k) put32(a + 4u * k, r.chance(40) ? oddBits(r) : fb((float)(v[k] / s)));
}
static void putDir(Rng &r, uint32_t a)
{
    float v[3]; double s = 0;
    for (int k = 0; k < 3; ++k) { v[k] = rf(r, -1, 1); s += v[k] * v[k]; }
    s = std::sqrt(s) + 1e-9;
    for (int k = 0; k < 3; ++k) put32(a + 4u * k, r.chance(40) ? oddBits(r) : fb((float)(v[k] / s)));
    put32(a + 12u, r.chance(2) ? 0u : val(r, -1, 1));
}
static float g_q[4];
// a light record (also the ambient / output records)
static void putRecord(Rng &r, uint32_t a, bool global)
{
    for (uint32_t o = 0; o < 0x150u; o += 4) put32(a + o, r.chance(3) ? r.u32() : val(r, -2, 2));
    for (int k = 0; k < 3; ++k)
    {
        const uint32_t p = a + 0x40u * k;
        putDir(r, p);
        putVec(r, p + 0x10u, 0, 255);
        for (int c = 0; c < 3; ++c) put32(p + 0x20u + 4u * c, val(r, 0, 2));
        if (r.chance(8)) put32(p + 0x28u, 0u);
    }
    if (!global) return;
    for (int k = 0; k < 3; ++k) put32(a + 0xC0u + 4u * k, fb(g_q[k] + rf(r, -25, 25)));
    put32(a + 0xCCu, r.chance(3) ? fb(1.0f) : val(r, -2, 2));
    putUnitQuat(r, a + 0xD0u);
    for (int k = 0; k < 4; ++k)
    {
        const float in = rf(r, 0, 6), out = in + rf(r, r.chance(8) ? -3 : 0, 20);
        put32(a + 0xE0u + 4u * k, r.chance(40) ? oddBits(r) : fb(r.chance(30) ? -in : in));
        put32(a + 0xF0u + 4u * k, r.chance(40) ? oddBits(r) : fb(out));
    }
    putVec(r, a + 0x100u, 0, 255);
    put32(a + 0x110u, r.small(4) | (r.chance(2) ? 4u : 0u) | (r.chance(2) ? (r.u32() & 0x1C0u) : 0u) | (r.chance(4) ? (r.u32() & ~0x1C7u) : 0u));
    put32(a + 0x118u, r.chance(4) ? val(r, 0, 100) : val(r, 0, 2500));
    put32(a + 0x11Cu, val(r, -1, 1.2));
    put32(a + 0x12Cu, val(r, 0, 2));
    put32(a + 0x134u, r.chance(3) ? fb((float)r.small(3)) : val(r, -5, 5));
    put32(a + 0x13Cu, r.chance(4) ? fb(1.0f) : val(r, 0, 1.5));
    put32(a + 0x144u, r.chance(5) ? 0u : (r.chance(2) ? 1u : r.u32()));
}
static uint32_t g_work, g_block, g_count;
static uint32_t g_lights[34];
static uint32_t g_nLights;
// the work area: records, globals, games, lists
static void putWork(Rng &r, bool spr)
{
    g_work = alloc(r, 0x850u, spr);
    for (uint32_t o = 0; o < 0x850u; o += 4) put32(g_work + o, r.chance(3) ? r.u32() : val(r, -2, 2));
    for (int k = 0; k < 4; ++k) g_q[k] = rf(r, -300, 300);
    putRecord(r, g_work + 0xF0u, false);
    putRecord(r, g_work + 0x240u, false);
    uint32_t n;
    switch (r.small(10)) { case 0: n = 0; break; case 1: n = 1 + r.small(32); break; default: n = 1 + r.small(6); break; }
    g_nLights = n;
    for (uint32_t i = 0; i < n; ++i)
    {
        if (i > 0 && r.chance(10)) g_lights[i] = g_lights[r.small(i)];
        else { g_lights[i] = alloc(r, 0x150u, false); putRecord(r, g_lights[i], true); }
        put32(g_work + 0x5C4u + 4u * i, g_lights[i]);
    }
    put32(g_work + 0x510u, n);
    put32(g_work + 0x520u, r.chance(6) ? 1u + r.small(3) : (r.chance(4) ? (uint32_t)-(int32_t)r.small(3) : 0u));
    for (int i = 0; i < 3; ++i) put32(g_work + 0x534u + 4u * i, g_work + 0x450u + 0x40u * i);
    for (uint32_t i = 0; i < 33; ++i) if (n) put32(g_work + 0x540u + 4u * i, g_lights[r.small(n)]);
    for (int i = 0; i < 3; ++i)
    {
        const uint32_t w = g_work + 0x450u + 0x40u * i;
        putDir(r, w); putDir(r, w + 0x10u); putVec(r, w + 0x20u, 0, 300);
        put32(w + 0x30u, r.u32() & (r.chance(2) ? 0x106u : ~0u));
    }
}
static void randomRegs(Rng &r, R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 1; i < 32; ++i) { uint64_t w[2] = {r.next(), r.next()}; std::memcpy(&c.r[i], w, 16); }
    for (int i = 0; i < 32; ++i) c.f[i] = bf(r.chance(4) ? oddBits(r) : fb(rf(r, -10, 10)));
    for (int i = 1; i < 32; ++i) { uint32_t w[4]; for (int k = 0; k < 4; ++k) w[k] = r.chance(4) ? oddBits(r) : fb(rf(r, -10, 10)); std::memcpy(&c.vu0_vf[i], w, 16); }
    c.vu0_vf[0] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    g_sp = 0x01F00000u - 0x40u * r.small(64);
    g_ra = 0x01100000u + 8u * r.small(0x1000);
    SET_GPR_U64(&c, 29, (uint64_t)(int64_t)(int32_t)g_sp);
    SET_GPR_U64(&c, 31, (uint64_t)(int64_t)(int32_t)g_ra);
}
static void setArg(R5900Context &c, int reg, uint32_t v) { SET_GPR_U32(&c, reg, v); }
static void makeWorld(Rng &r, R5900Context &c)
{
    g_top = kArena;
    g_sprTop = 16u * r.small(64);
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < PS2_SCRATCHPAD_SIZE; a += 4) wr32(0, PS2_SCRATCHPAD_BASE + a, r.chance(3) ? r.u32() : val(r, -3, 3));
    randomRegs(r, c);
    for (uint32_t a = g_sp - 0x400u; a < g_sp + 0x400u; a += 4) put32(a, r.u32());
    for (int k = 0; k < 4; ++k) put32(kWhiteAt + 4u * k, r.chance(8) ? val(r, 0, 1) : fb(k == 0 ? 0.299f : k == 1 ? 0.587f : k == 2 ? 0.114f : 0.0f));
    for (int k = 0; k < 4; ++k) g_ambColour[k] = val(r, 0, 255);
    g_ambV0 = r.chance(2) ? r.small(2) : ((uint64_t)r.u32() << 32);
    if (g_fn == 0)
    {
        const uint32_t m = alloc(r, 0x40u, r.chance(2)), pt = alloc(r, 0x10u, r.chance(2)), in = alloc(r, 0x10u, false), out = alloc(r, 0x10u, false);
        for (int row = 0; row < 3; ++row) putVec(r, m + 0x10u * row, -1.2, 1.2);
        putVec(r, m + 0x30u, -6, 6);
        put32(m + 0x3Cu, r.chance(3) ? fb(1.0f) : val(r, -2, 2));
        putVec(r, pt, -8, 8);
        if (!r.chance(4)) put32(pt + 12u, fb(1.0f));
        for (int k = 0; k < 4; ++k)
        {
            const float a = rf(r, 0, 3), b = a + rf(r, r.chance(8) ? -2 : 0, 9);
            put32(in + 4u * k, r.chance(40) ? oddBits(r) : fb(r.chance(30) ? -a : a));
            put32(out + 4u * k, r.chance(40) ? oddBits(r) : fb(b));
        }
        if (r.chance(3))
        {
            // the identity: the point on the boxes' scale, so |p| meets 1 and the inner ratio
            for (int row = 0; row < 4; ++row) for (int k = 0; k < 4; ++k) put32(m + 0x10u * row + 4u * k, fb(row == k ? 1.0f : 0.0f));
            if (r.chance(2))
                for (int k = 0; k < 3; ++k) put32(out + 4u * k, fb((float)(1u << r.small(4))));
            const float s = r.chance(2) ? 1.0f : rf(r, 0, 1.2);
            for (int k = 0; k < 3; ++k) put32(pt + 4u * k, fb(bf(rd32(0, out + 4u * k)) * (k == 0 ? s : 0.0f)));
        }
        setArg(c, 4, m); setArg(c, 5, pt); setArg(c, 6, in); setArg(c, 7, out);
    }
    else if (g_fn == 1 || g_fn == 2 || g_fn == 3)
    {
        putWork(r, r.chance(2));
        const uint32_t reach = g_nLights ? 1u + r.small(g_nLights) : 0u;
        if (g_fn == 1)
            for (uint32_t i = 0; i < 33; ++i) if (g_nLights) put32(g_work + 0x540u + 4u * i, g_lights[r.small(g_nLights)]);
        for (uint32_t i = 0; i < g_nLights; ++i) put32(g_lights[i] + 0x11Cu, r.chance(6) ? 0u : val(r, 0, r.chance(3) ? 1.5 : 0.6));
        g_count = g_fn == 1 ? (r.chance(8) ? 0u : reach) : 0u;
        if (g_fn == 2) put32(g_work + 0x530u, r.chance(4) ? r.small(5) : 0u);
        g_block = alloc(r, 0xF0u, false);
        for (uint32_t o = 0; o < 0xF0u; o += 4) put32(g_block + o, r.u32());
        const uint32_t flagRec = r.chance(2) ? g_work : alloc(r, 0x20u, false);
        put32(flagRec + 24u, r.chance(3) ? 1u + r.small(4) : 0u);
        setArg(c, 4, g_work); setArg(c, 5, g_fn == 1 ? g_count : g_block); setArg(c, 6, flagRec);
    }
    else
    {
        putWork(r, r.chance(3) != 0);
        put32(kWorkPtr, g_work);
        g_block = alloc(r, 0xF0u, false);
        for (uint32_t o = 0; o < 0xF0u; o += 4) put32(g_block + o, r.chance(3) ? r.u32() : val(r, -2, 2));
        for (int k = 0; k < 3; ++k) put32(g_block + 0x10u + 4u * k, fb(g_q[k] + rf(r, -30, 30)));
        put32(g_block + 0x1Cu, val(r, 0, 2));
        put32(g_block + 0xC0u, r.u32() & (r.chance(2) ? ~1u : ~0u));
        put32(g_block + 0xECu, r.chance(8) ? 0u : (0x01200000u + r.small(0x1000) * 16u));
        setArg(c, 4, g_block);
    }
    std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
    std::memcpy(g_ram[1] + (g_sp - 0x400u), g_ram[0] + (g_sp - 0x400u), 0x800u);
    std::memcpy(g_spr[1], g_spr[0], PS2_SCRATCHPAD_SIZE);
    for (uint32_t a : {kWorkPtr, kWhiteAt, kWhiteAt + 4u, kWhiteAt + 8u, kWhiteAt + 12u}) wr32(1, a, rd32(0, a));
}
static bool cmpBytes(const uint8_t *a, const uint8_t *b, uint32_t lo, uint32_t n, const char *what, int cs)
{
    if (std::memcmp(a, b, n) == 0) return true;
    for (uint32_t i = 0; i < n; ++i)
        if (a[i] != b[i]) { std::printf("DIFF case %d fn %d: memory %s at %08x: old %02x new %02x\n", cs, g_fn, what, lo + i, a[i], b[i]); break; }
    return false;
}
static lightn::KeptTable g_kt; // fn 4's new side uses lightn::g_keptGame
struct NoLeaves
{
    lightn::Ambient ambient(__m128) { std::abort(); }
    bool gameLights(const lightn::Space &, uint32_t, uint32_t) { std::abort(); }
};
// the old SetGeoDispClassLightColMan (decomp_liftd7_03.cpp at sp5) as its stores and calls
static void oldColman(uint8_t *rdram, R5900Context *c, PS2Runtime *rt)
{
    const uint32_t sp0 = GPR_U32(c, 29), ra0 = GPR_U32(c, 31), block = GPR_U32(c, 4);
    const uint32_t sp = sp0 - 0x20u;
    const int s = rdram == g_ram[1];
    const uint32_t work = rd32(s, 0x0118CB10u);
    const uint32_t flag = (uint32_t)(*sideOf(s, block + 192u)) & 1u;
    if (rd32(s, block + 236u) != 0u)
    {
        uint8_t q[16];
        std::memcpy(q, sideOf(s, block + 16u), 16);
        wr32(s, work + 16u, 0u);
        std::memcpy(sideOf(s, work), q, 16);
        wr32(s, work + 20u, 0u);
        wr32(s, work + 12u, 0x3F800000u);
        wr32(s, work + 24u, flag);
        wr32(s, work + 1328u, 0u);
        SET_GPR_U32(c, 4, work); SET_GPR_U32(c, 5, work);
        sotc_decomp::callGuest(rdram, c, rt, 0x10F8728u, 0x10F6528u, sp);
        SET_GPR_U32(c, 4, work);
        sotc_decomp::callGuest(rdram, c, rt, 0x10F9168u, 0x10F6530u, sp);
        SET_GPR_U32(c, 4, work); SET_GPR_U32(c, 5, flag); SET_GPR_U32(c, 6, work);
        sotc_decomp::callGuest(rdram, c, rt, 0x10F6D48u, 0x10F6540u, sp);
        SET_GPR_U32(c, 4, work); SET_GPR_U32(c, 5, block); SET_GPR_U32(c, 6, work);
        sotc_decomp::callGuest(rdram, c, rt, 0x10F5F60u, 0x10F6550u, sp);
    }
    SET_GPR_U64(c, 2, 1u);
    SET_GPR_U64(c, 29, (uint64_t)(int64_t)(int32_t)sp0);
    SET_GPR_U64(c, 31, (uint64_t)(int64_t)(int32_t)ra0);
    c->pc = ra0;
}
int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(1150);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE);
        g_spr[s] = (uint8_t *)std::aligned_alloc(64, PS2_SCRATCHPAD_SIZE);
        g_rt[s].m_mem.spr = g_spr[s];
    }
    if (mode) ps2SetEeFloatingPointMode();
    unsigned bad[5] = {0}, done[5] = {0};
    for (int cs = 0; cs < cases; ++cs)
        for (int fn = 0; fn < 5; ++fn)
        {
            if (only >= 0 && fn != only) continue;
            g_fn = fn;
            R5900Context c0;
            makeWorld(g_rng, c0);
            R5900Context c[2] = {c0, c0};
            g_log[0].clear(); g_log[1].clear();
            const int runs = fn == 4 && g_rng.chance(2) ? 2 : 1; // a second call: the kept inverses
            bool ok = true;
            uint32_t res[2] = {0, 0};
            for (int run = 0; run < runs; ++run)
            {
                if (run == 1)
                {
                    c[0] = c[1] = c0;
                    if (g_nLights && g_rng.chance(2)) { const uint32_t l = g_lights[g_rng.small(g_nLights)] + 0xC0u + 4u * g_rng.small(8); const uint32_t v = val(g_rng, -300, 300); wr32(0, l, v); wr32(1, l, v); }
                }
                for (int side = 0; side < 2; ++side)
                {
                    g_cur = side;
                    uint8_t *ram = g_ram[side];
                    const lightn::Space sp{ram, g_spr[side]};
                    R5900Context &x = c[side];
                    if (fn == 0)
                    {
                        if (side == 0) { ellipticalAdapter(ram, &x, &g_rt[0]); res[0] = fb(x.f[0]); }
                        else
                        {
                            const lightn::Matrix &m = *sp.ptr<lightn::Matrix>(GPR_U32(&x, 4));
                            res[1] = fb(lightn::rateElliptical(m, *sp.ptr<__m128>(GPR_U32(&x, 5)), *sp.ptr<__m128>(GPR_U32(&x, 6)), *sp.ptr<__m128>(GPR_U32(&x, 7))));
                        }
                    }
                    else if (fn == 1)
                    {
                        if (side == 0) light_blend::blend(ram, &x, &g_rt[0]);
                        else lightn::blend(sp, g_work, (int32_t)g_count);
                    }
                    else if (fn == 2)
                    {
                        if (side == 0) light_leaves::setWork(ram, &x, &g_rt[0]);
                        else lightn::setWork(sp, g_work);
                    }
                    else if (fn == 3)
                    {
                        if (side == 0) { light_blend::matrices(ram, &x, &g_rt[0]); res[0] = fb(x.f[0]); }
                        else res[1] = fb(lightn::matrices(sp, g_work, *sp.ptr<lightn::GeoLight>(g_block), GPR_U32(&x, 6)));
                    }
                    else
                    {
                        if (side == 0) oldColman(ram, &x, &g_rt[0]);
                        else lightn::setGeoDispClassLightColMan(ram, &x, &g_rt[1]);
                    }
                }
                if (res[0] != res[1]) { ok = false; std::printf("DIFF case %d fn %d: result old %08x new %08x\n", cs, fn, res[0], res[1]); }
                if (fn == 4)
                {
                    for (int r : {2, 16, 19, 29, 31})
                        if (GPR_U64(&c[0], r) != GPR_U64(&c[1], r)) { ok = false; std::printf("DIFF case %d fn 4: r%d\n", cs, r); }
                    if (fb(c[0].f[0]) != fb(c[1].f[0])) { ok = false; std::printf("DIFF case %d fn 4: f0 old %08x new %08x\n", cs, fb(c[0].f[0]), fb(c[1].f[0])); }
                    if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn 4: pc\n", cs); }
                    if (g_log[0] != g_log[1]) { ok = false; std::printf("DIFF case %d fn 4: guest call logs (%zu / %zu)\n", cs, g_log[0].size(), g_log[1].size()); }
                }
            }
            ++done[fn];
            ok &= cmpBytes(g_ram[0] + kArena, g_ram[1] + kArena, kArena, kArenaSize, "arena", cs);
            ok &= cmpBytes(g_ram[0] + g_sp, g_ram[1] + g_sp, g_sp, 0x400u, "stack above sp", cs);
            ok &= cmpBytes(g_spr[0], g_spr[1], PS2_SCRATCHPAD_BASE, PS2_SCRATCHPAD_SIZE, "scratchpad", cs);
            if ((cs & 15) == 0)
            {
                // all RAM but the frames below the entry sp
                ok &= cmpBytes(g_ram[0], g_ram[1], 0, g_sp - 0x400u, "all (low)", cs);
                ok &= cmpBytes(g_ram[0] + g_sp, g_ram[1] + g_sp, g_sp, PS2_RAM_SIZE - g_sp, "all (high)", cs);
            }
            if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) { cs = cases; break; } }
            std::memcpy(g_ram[1] + (g_sp - 0x400u), g_ram[0] + (g_sp - 0x400u), 0x400u); // (the callees' frames below sp: not compared)
        }
    std::printf("RESULT");
    for (int f = 0; f < 5; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf("\n");
    return 0;
}
