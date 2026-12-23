#!/usr/bin/env python3
"""nb39_light3_check.py (round NB39, docs/decomp_nb39.md): game/overrides/light_global.cpp (ExecGlobalLightMan, 0x10f8728),
host C++, against the body it replaces: decomp_light.cpp at git 70097c30 (nb38) as the release runs it, through the slot's
dispatcher with d1native and s21light on (execGlobalLightManSw -> round D1's execGlobalLightManD1, its S21 inverse records,
round 49's invQuatPos / inverseMatrix / rateCube; its guard's fall-back to round 49's execImpl).

The old text is cut out of the file verbatim (its first namespace up to the light pass (the light matrices' round 49
section with it), the D1 section up to objectLight, the D1 ExecGlobalLightMan section, the D3 section up to objectLight): the
pieces nb39_light2_check.py builds plus the D1 ExecGlobalLightMan. The driver's head is nb39_light1_check.py's (one host
build, -O1 -fno-strict-aliasing -ffp-contract=off -frounding-math, sse2neon; the two jobs: the host's default float mode and
the game thread's).

The guest calls (getAmbientColorC 0x1091e30, the ellipsoid rate 0x1136d88, the blend 0x10f8360) are stand-ins, the same on
both sides: each logs its target, ra, sp, its argument registers and the registers nb_abi says it reads (getAmbientColorC:
v0 vf7.w; the ellipsoid: f0 vf5.yzw vf7.w vf8.w vf10.yzw; the blend: vf7.w vf8.w vf9.w) and the memory it reads (the frame's
position; the matrix, the point and the boxes; the whole work area, the listed lights and the frame, hashed), and answers
from that: getAmbientColorC the case's colour and v0 (0 at times, upper half only at times), vf7.w changed half the cases;
the ellipsoid a rate from the hash (negative, 0, 1, -0, 0..1) and clobbered vf5 / vf8.xyz / vf10.x / f1-f3, at times
vf7.w / vf1.w; the blend f0 and 20 bytes of the output record from the hash, vf7 / vf8 / vf9 at times. Each sets ra / sp as
callGuest does and writes below sp (the callee's frame). The logs must be equal. (The bench: no logs, no hashes:
the stand-ins cost next to nothing.)

The world: main RAM and the scratchpad per side; the work area in the arena or the scratchpad (half each); the query the
work area itself (as SetGeoDispClassLightColMan passes it) half the time, else its own record (in the scratchpad at times),
its +0x18 set a quarter of the time; 0 .. 32 global lights (mostly 1 .. 6), at times the same record twice in the list, each
record in the arena: on / off, within its range or not, unit / identity / random quaternions, boxes with the outer inside
the inner at times, kinds 0..3 in the low bits, keys with ties; the white at 0x1e2bd0; floats from the usual generator
(1 in 40 odd patterns). Half the cases run twice (the second call: the slots' kept inverses), between the two a light's
position or quaternion changed at times.

Compared after the call: every byte of the arena, the stack window and the scratchpad, and, every 16th case, all 32 MB; the
guest call logs; then, by nb_abi (tools/nb32kit/abi_q.py: ExecGlobalLightMan's OUT v0 f0 vf1.w vf7.w vf8.w vf9.w vf10.yzw,
s0-s3 s6 gp sp f20 vf18 ... passing through): everything but v0's upper 64 bits (h_v0), v1 / a0-t7 (r3-r15), f1-f3, fcr31, vf2-vf6, vf11-vf17, ACC (MAY,
not OUT). (vf1 / vf7 / vf8 / vf9 / vf10 compared whole: the new code leaves the same lanes.)

Layouts not generated (impossible for the game's callers, not proven): addresses outside main RAM and the scratchpad,
unaligned records, more than 32 globals (the work area's table holds 32), records overlapping the work area (the old
guard's fall-back to round 49's execImpl). Not walked on the old side: that fall-back, the S21 path's unaligned-light
branch, s21light off.

usage: nb39_light3_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402  (the shared stubs, sse2neon, run_all)
import nb38_hot43a_check as H43  # noqa: E402  (d1_native)
import nb39_light1_check as L1  # noqa: E402  (the driver's head, the stubs)

OLD_REV = '70097c30'  # nb38
NEWS = ('light_global.cpp',)
NAMES = ('exec',)
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    1: ('light_global.cpp', '        const V one = vadd(k0, bc<3>(k0));', '        const V one = vadd(k0, bc<2>(k0));'),
    2: ('light_global.cpp', '        V r2 = vsub(acc, vmul(v10, bc<3>(q)));', '        V r2 = vadd(acc, vmul(v10, bc<3>(q)));'),
    3: ('light_global.cpp', '        r0 = sel<2>(r0, r2);', '        r0 = sel<2>(r0, r1);'),
    4: ('light_global.cpp', '        r2 = sel<4>(r2, v17);', '        r2 = sel<4>(r2, r1);'),
    5: ('light_global.cpp', '        const V p = sel<8>(pos, k0);', '        const V p = pos;'),
    6: ('light_global.cpp', '        tr = sel<7>(tr, vsub(base, tr));', '        tr = sel<7>(tr, vsub(tr, base));'),
    7: ('light_global.cpp', 'c1 = _mm_movehl_ps(lo2b, lo01)', 'c1 = _mm_movehl_ps(lo01, lo2b)'),
    8: ('light_global.cpp', '        local = vadd(acc, vmul(m.row[3], bc<3>(point)));', '        local = vadd(acc, vmul(m.row[3], bc<2>(point)));'),
    9: ('light_global.cpp', '        if (!(le(a[0], out[0]) && le(a[1], out[1]) && le(a[2], out[2])))', '        if (!(le(a[0], out[0]) && le(a[1], out[1])))'),
    10: ('light_global.cpp', '            return 1.0f;\n        const V span', '            return 0.5f;\n        const V span'),
    11: ('light_global.cpp', '            if (le(r, rate))\n                rate = r;\n        }\n        if (lt(in[2], a[2]))', '            if (lt(rate, r))\n                rate = r;\n        }\n        if (lt(in[2], a[2]))'),
    12: ('light_global.cpp', '            rate = fdiv(left[0], sp[0]);', '            rate = fdiv(left[0], sp[1]);'),
    13: ('light_global.cpp', '                    p.r = p.r * k;', '                    p.r = p.r * k * k;'),
    14: ('light_global.cpp', '            if (t.get(2) != 0u)', '            if (t.get32(2) != 0u)'),
    15: ('light_global.cpp', 'fromBits(0x3C000000u)', 'fromBits(0x3C800000u)'),
    16: ('light_global.cpp', '            amb.brightness = 1.0f;', '            amb.brightness = 2.0f;'),
    17: ('light_global.cpp', '            const float bright = addF(addF(lane<0>(lit), lane<1>(lit)), lane<2>(lit));', '            const float bright = addF(lane<0>(lit), lane<1>(lit));'),
    18: ('light_global.cpp', '                if (l.on == 0u)', '                if (l.on == 1u)'),
    19: ('light_global.cpp', '                d = sel<1>(d, addN(d, bc<2>(d)));', '                d = sel<1>(d, addN(d, bc<3>(d)));'),
    20: ('light_global.cpp', '                const bool near = dist < l.range;', '                const bool near = true;'),
    21: ('light_global.cpp', '                l.dist = dist;', '                (void)0;'),
    22: ('light_global.cpp', '                t.vf(7) = d;', '                t.vf(7) = sel<7>(t.vf(7), d);'),
    23: ('light_global.cpp', ' && std::memcmp(&kept.pos, &pos, 16) == 0))', '))'),
    24: ('light_global.cpp', 'std::memcmp(&kept.quat, &quat, 16) == 0 && ', ''),
    25: ('light_global.cpp', '                t.vf(10) = sel<7>(t.vf(10), inv.v10);', '                t.vf(10) = inv.v10;'),
    26: ('light_global.cpp', '                    t.vf(5) = l.pos;', '                    (void)0;'),
    27: ('light_global.cpp', '                    t.set(6, frameAt + 0x20u);', '                    t.set(6, frameAt + 0x30u);'),
    28: ('light_global.cpp', '                if (kind & 1u)', '                if (kind & 3u)'),
    29: ('light_global.cpp', '                else if (kind & 2u)', '                else if (kind & 4u)'),
    30: ('light_global.cpp', '                    t.vf(8) = point;', '                    (void)0;'),
    31: ('light_global.cpp', '                    hit = 0.0f <= f0;', '                    hit = 0.0f < f0;'),
    32: ('light_global.cpp', '                f0 = l.weight * l.scale;', '                f0 = l.weight;'),
    33: ('light_global.cpp', '            std::memmove(&w.out, &w.ambient, 0x150u);', '            std::memmove(&w.out, &w.ambient, 0x140u);'),
    34: ('light_global.cpp', '                    if (!(s.ptr<LightRecord>(moving)->key < f0))', '                    if (!(s.ptr<LightRecord>(moving)->key <= f0))'),
    35: ('light_global.cpp', '            t.set(5, static_cast<uint32_t>(count));', '            t.set(5, static_cast<uint32_t>(count + 1));'),
    36: ('light_global.cpp', '            t.call(kBlend, 0x010F8AA4u, frameAt);', '            t.call(kBlend, 0x010F8AA0u, frameAt);'),
    37: ('light_global.cpp', '                f0 = k.r; //', '                f0 = k.g; //'),
    38: ('light_global.cpp', '        const bool keep = q.ambientOnly == 0u;', '        const bool keep = true;'),
    39: ('light_global.cpp', '                fr.inner = l.inner;', '                (void)0;'),
    40: ('light_global.cpp', '                for (int k = 0; k < 4; ++k)\n                    w.inverse.row[k] = inv.row[k];', '                for (int k = 0; k < 3; ++k)\n                    w.inverse.row[k] = inv.row[k];'),
    41: ('light_global.cpp', '                t.vf(9) = sel<7>(p, vsub(p, p));', '                t.vf(9) = p;'),
    42: ('light_global.cpp', '                    p.colour = sel<7>(p.colour, mulN(p.colour, splat(k)));', '                    p.colour = mulN(p.colour, splat(k));'),
    43: ('light_global.cpp', '                k.colour = p.colour;', '                (void)0;'),
    44: ('light_global.cpp', '            t.set(4, frameAt + 0x10u);', '            t.set(4, frameAt + 0x20u);'),
    45: ('light_global.cpp', '                total = w.globals;\n            }\n        }', '                total = w.globals - 1;\n            }\n        }'),
}


def old_body():
    """decomp_light.cpp at nb38: the pieces the dispatcher reaches"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_light.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def piece(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    out = piece('namespace decomp_light\n{\n    using sotc_decomp::returnTo;', '    // ---- manager_sub_010F4FB8 (a0 the sort list): the light pass') + '}\n'
    out += piece('// ---- Round D1 (d1native', '    // ---- manager_sub_010F4A18 (objectLight) ---') + '}\n'
    out += 'namespace decomp_light\n{\n' + piece('    // ---- ExecGlobalLightMan (s21light on: execImpl\'s S21 path)', '// ---- Round D2 (d1native')
    return '\n'.join(l for l in out.split('\n') if not l.startswith('#include'))


EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2, kS21Light = 3 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool fastNativeOn() { return true; }
    inline uint64_t g_gameFrame = 0;
    struct NativeCount
    {
        const char *name;
        uint32_t calls = 0;
        constexpr explicit NativeCount(const char *n) : name(n) {}
        void hit() { ++calls; }
    };
}
'''

GUEST = r'''
static uint8_t *g_ram[2], *g_spr[2];
static std::vector<uint32_t> g_log[2];
static bool g_logOn = true;
static uint32_t g_ambColour[4], g_ambF0, g_ambW;
static uint64_t g_ambV0;
static bool g_ambMod;
static uint8_t *sideOf(int s, uint32_t a) { return a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE ? g_spr[s] + (a - PS2_SCRATCHPAD_BASE) : g_ram[s] + (a & PS2_RAM_MASK); }
static uint32_t rd32(int s, uint32_t a) { uint32_t v; std::memcpy(&v, sideOf(s, a), 4); return v; }
static void wr32(int s, uint32_t a, uint32_t v) { std::memcpy(sideOf(s, a), &v, 4); }
static uint32_t lane32(const __m128 &v, int l) { uint32_t w[4]; std::memcpy(w, &v, 16); return w[l]; }
static void setLane(__m128 &v, int l, uint32_t b) { uint32_t w[4]; std::memcpy(w, &v, 16); w[l] = b; std::memcpy(&v, w, 16); }
static uint32_t mix(uint32_t h, uint32_t v) { for (int k = 0; k < 4; ++k) { h ^= (v >> (8 * k)) & 0xFFu; h *= 0x01000193u; } return h; }
static uint32_t hashMem(int s, uint32_t a, uint32_t n, uint32_t h) { if (!g_logOn) return h + n; for (uint32_t o = 0; o < n; o += 4) h = mix(h, rd32(s, a + o)); return h; }
static float hf(uint32_t h) { return (float)((h >> 8) & 0xFFFFu) * (1.0f / 65536.0f); }
static uint32_t fb(float x) { uint32_t b; std::memcpy(&b, &x, 4); return b; }
namespace sotc_decomp
{
    bool g_sw[4];
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        const int s = rdram == g_ram[1];
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        std::vector<uint32_t> &L = g_log[s];
        auto lg = [&](uint32_t v) { if (g_logOn) L.push_back(v); };
        lg(target); lg(ra); lg(sp);
        uint32_t h = 0x811C9DC5u;
        if (target == 0x01091E30u) // getAmbientColorC(a0 the colour out, a1 the position)
        {
            const uint32_t out = GPR_U32(ctx, 4), at = GPR_U32(ctx, 5);
            lg(out); lg(at); lg((uint32_t)GPR_U64(ctx, 2)); lg((uint32_t)(GPR_U64(ctx, 2) >> 32)); lg(lane32(ctx->vu0_vf[7], 3));
            for (int k = 0; k < 4; ++k) { lg(rd32(s, at + 4u * k)); h = mix(h, rd32(s, at + 4u * k)); }
            for (int k = 0; k < 4; ++k) wr32(s, out + 4u * k, g_ambColour[k]);
            SET_GPR_U64(ctx, 2, g_ambV0);
            ctx->f[0] = bitsf(g_ambF0);
            if (g_ambMod) setLane(ctx->vu0_vf[7], 3, g_ambW);
            ctx->vu0_vf[5] = _mm_castsi128_ps(_mm_set1_epi32((int)h));
        }
        else if (target == 0x01136D88u) // the ellipsoid rate (a0 the matrix, a1 the point, a2 / a3 the boxes) -> f0
        {
            for (int r = 4; r < 8; ++r) { lg(GPR_U32(ctx, r)); }
            lg(fb(ctx->f[0]));
            for (int l = 1; l < 4; ++l) lg(lane32(ctx->vu0_vf[5], l));
            lg(lane32(ctx->vu0_vf[7], 3)); lg(lane32(ctx->vu0_vf[8], 3));
            for (int l = 1; l < 4; ++l) lg(lane32(ctx->vu0_vf[10], l));
            h = hashMem(s, GPR_U32(ctx, 4), 64u, h);
            h = hashMem(s, GPR_U32(ctx, 5), 16u, h);
            h = hashMem(s, GPR_U32(ctx, 6), 16u, h);
            h = hashMem(s, GPR_U32(ctx, 7), 16u, h);
            lg(h);
            float f0;
            switch (h % 9u)
            {
            case 0: f0 = -1.0f; break;
            case 1: f0 = -hf(h * 7u); break;
            case 2: f0 = 1.0f; break;
            case 3: f0 = (h & 0x100u) ? 0.0f : -0.0f; break;
            default: f0 = hf(h); break;
            }
            ctx->f[0] = f0;
            ctx->f[1] = hf(h * 3u); ctx->f[2] = hf(h * 5u); ctx->f[3] = hf(h * 11u);
            ctx->vu0_vf[5] = _mm_castsi128_ps(_mm_set1_epi32((int)(h * 13u)));
            for (int l = 0; l < 3; ++l) setLane(ctx->vu0_vf[8], l, fb(hf(h * (17u + l))));
            setLane(ctx->vu0_vf[10], 0, fb(hf(h * 23u)));
            if (h & 0x40u) setLane(ctx->vu0_vf[7], 3, fb(hf(h * 29u)));
            if (h & 0x80u) setLane(ctx->vu0_vf[1], 3, fb(hf(h * 31u)));
        }
        else if (target == 0x010F8360u) // the blend (a0 the work area, a1 the count, a2 the frame)
        {
            const uint32_t w = GPR_U32(ctx, 4), n = GPR_U32(ctx, 5), fr = GPR_U32(ctx, 6);
            lg(w); lg(n); lg((uint32_t)(GPR_U64(ctx, 5) >> 32)); lg(fr);
            lg(lane32(ctx->vu0_vf[7], 3)); lg(lane32(ctx->vu0_vf[8], 3)); lg(lane32(ctx->vu0_vf[9], 3));
            h = hashMem(s, w, 0x644u, h);
            for (uint32_t i = 0; i < n && i < 33u; ++i) h = hashMem(s, rd32(s, w + 0x540u + 4u * i), 0x150u, h);
            h = hashMem(s, fr, 0x40u, h);
            lg(h);
            for (int k = 0; k < 4; ++k) wr32(s, w + 0x340u + 4u * k, fb(hf(h * (37u + k)) * 255.0f));
            wr32(s, w + 0x240u, h);
            ctx->f[0] = hf(h * 41u);
            if (h & 1u)
            {
                ctx->vu0_vf[7] = _mm_castsi128_ps(_mm_set1_epi32((int)(h * 43u)));
                ctx->vu0_vf[8] = _mm_castsi128_ps(_mm_set1_epi32((int)(h * 47u)));
                ctx->vu0_vf[9] = _mm_castsi128_ps(_mm_set1_epi32((int)(h * 53u)));
            }
        }
        else
            std::abort();
        for (int k = 0; k < 8; ++k) wr32(s, sp - 0x20u + 4u * k, h + (uint32_t)k); // the callee's frame
        ctx->pc = ra;
    }
}
'''

WORLD = r'''
// a unit quaternion (mostly), the identity, or random lanes
static void putQuat(Rng &r, uint32_t a)
{
    if (r.chance(6)) { put32(a, 0); put32(a + 4, 0); put32(a + 8, 0); put32(a + 12, fbits(1.0f)); return; }
    if (r.chance(8)) { putVec(r, a, -2, 2); return; }
    float v[4]; double s = 0;
    for (int k = 0; k < 4; ++k) { v[k] = rf(r, -1, 1); s += v[k] * v[k]; }
    s = std::sqrt(s) + 1e-9;
    for (int k = 0; k < 4; ++k) put32(a + 4u * k, r.chance(40) ? oddBits(r) : fbits((float)(v[k] / s)));
}
static void putLight(Rng &r, uint32_t l, const float q[4])
{
    for (uint32_t o = 0; o < 0x150u; o += 4) put32(l + o, r.chance(4) ? r.u32() : val(r, -2, 2));
    put32(l + 0x144u, r.chance(8) ? 0u : (r.u32() | 1u));
    for (int k = 0; k < 3; ++k) put32(l + 0xC0u + 4u * k, r.chance(40) ? oddBits(r) : fbits(q[k] + rf(r, -3, 3)));
    put32(l + 0xCCu, r.chance(2) ? fbits(1.0f) : val(r, -2, 2));
    putQuat(r, l + 0xD0u);
    for (int k = 0; k < 4; ++k)
    {
        const float in = rf(r, 0.2, 1.5);
        put32(l + 0xE0u + 4u * k, r.chance(40) ? oddBits(r) : fbits(in));
        put32(l + 0xF0u + 4u * k, r.chance(40) ? oddBits(r) : fbits(r.chance(8) ? in * rf(r, 0.2, 1.0) : in + rf(r, 0, 2)));
    }
    put32(l + 0x110u, (r.u32() & ~3u) | r.small(4));
    put32(l + 0x118u, r.chance(30) ? oddBits(r) : fbits(r.chance(10) ? 0.0f : rf(r, 0, 30)));
    put32(l + 0x11Cu, val(r, -1, 1));
    put32(l + 0x134u, r.chance(4) ? fbits(1.0f) : val(r, -5, 5));
    put32(l + 0x13Cu, val(r, 0, 2));
}
static void makeWorld(Rng &r)
{
    g_top = kArena;
    g_sprTop = 16u * r.small(64);
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < PS2_SCRATCHPAD_SIZE; a += 4) { uint32_t v = r.chance(3) ? r.u32() : val(r, -3, 3); std::memcpy(g_spr[0] + a, &v, 4); }
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 64) put32(a, r.u32());
    randomRegs(r);
    const uint32_t w = alloc(r, 0x650u, g_benchPath >= 0 ? true : r.chance(2));
    for (uint32_t o = 0; o < 0x650u; o += 4) put32(w + o, r.chance(3) ? r.u32() : val(r, -2, 2));
    for (int k = 0; k < 3; ++k)
    {
        putVec(r, w + 0xF0u + 0x40u * k + 0x10u, 0, 255);
        for (int c = 0; c < 3; ++c) put32(w + 0xF0u + 0x40u * k + 0x20u + 4u * c, val(r, 0, 4));
    }
    const uint32_t q = g_benchPath >= 0 ? w : r.chance(2) ? w : alloc(r, 0x20u, r.chance(4));
    float qp[4];
    for (int k = 0; k < 3; ++k) { qp[k] = rf(r, -3, 3); put32(q + 4u * k, r.chance(40) ? oddBits(r) : fbits(qp[k])); }
    put32(q + 12u, r.chance(3) ? val(r, -2, 2) : fbits(1.0f));
    put32(q + 0x18u, g_benchPath >= 0 ? 0u : r.chance(4) ? (r.u32() | 1u) : 0u);
    int32_t n;
    if (g_benchPath >= 0) n = 3;
    else switch (r.small(14))
    {
    case 0: n = 0; break;
    case 1: n = 7 + (int32_t)r.small(26); break;
    default: n = 1 + (int32_t)r.small(6); break;
    }
    put32(w + 0x510u, (uint32_t)n);
    for (int32_t i = 0; i < n; ++i)
    {
        uint32_t l;
        if (i > 0 && g_benchPath < 0 && r.chance(12)) l = rd32(0, w + 0x5C4u + 4u * r.small((uint32_t)i));
        else
        {
            l = alloc(r, 0x150u, false);
            putLight(r, l, qp);
            if (g_benchPath >= 0)
            {
                put32(l + 0x144u, 1u); put32(l + 0x118u, fbits(100.0f)); put32(l + 0x110u, i == 2 ? 1u : 2u);
                for (int k = 0; k < 3; ++k) put32(l + 0xC0u + 4u * k, fbits(qp[k] + 0.3f * (float)(k + 1)));
            }
        }
        put32(w + 0x5C4u + 4u * (uint32_t)i, l);
    }
    for (int k = 0; k < 4; ++k) g_ambColour[k] = val(r, 0, 255);
    g_ambV0 = g_benchPath >= 0 ? 1u : r.chance(3) ? 0u : r.chance(6) ? (uint64_t)(r.u32() | 1u) << 32 : r.next() | 1u;
    g_ambF0 = r.u32();
    g_ambW = val(r, -2, 2);
    g_ambMod = r.chance(2);
    for (int s = 0; s < 2; ++s)
        for (int k = 0; k < 4; ++k) { const uint32_t v = k == 3 ? fbits(1.0f) : fbits(0.3f + 0.1f * (float)k); std::memcpy(g_ram[s] + 0x001E2BD0u + 4u * k, &v, 4); }
    if (g_benchPath < 0 && r.chance(40)) { const uint32_t v = oddBits(r); for (int s = 0; s < 2; ++s) std::memcpy(g_ram[s] + 0x001E2BD4u, &v, 4); }
    setArg(4, q);
    setArg(5, w);
    std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_spr[1], g_spr[0], PS2_SCRATCHPAD_SIZE);
}

'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static int g_twice = 0; // 0 once, 1 twice, 2 twice with a light moved, 3 twice with a light turned
static uint32_t g_moveAt, g_moveBits;
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010F8728u;
}
static void runSide(int side, Body fn, R5900Context &c)
{
    g_log[side].clear();
    setup(c);
    fn(g_ram[side], &c, &g_rt[side]);
    if (g_twice)
    {
        if (g_twice >= 2) wr32(side, g_moveAt, g_moveBits);
        setup(c);
        fn(g_ram[side], &c, &g_rt[side]);
    }
}
static bool cmpBytes(const uint8_t *a, const uint8_t *b, uint32_t lo, uint32_t n, const char *what, int cs)
{
    if (std::memcmp(a, b, n) == 0) return true;
    for (uint32_t i = 0; i < n; ++i)
        if (a[i] != b[i]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, lo + i, a[i], b[i]); break; }
    return false;
}
static bool skipR(int r) { return r >= 3 && r <= 15; }
static bool skipF(int f) { return f >= 1 && f <= 3; }
static bool skipV(int v) { return (v >= 2 && v <= 6) || (v >= 11 && v <= 17); }

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE);
        g_spr[s] = (uint8_t *)std::aligned_alloc(64, PS2_SCRATCHPAD_SIZE);
        g_rt[s].m_mem.spr = g_spr[s];
    }
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = sotc_decomp::g_sw[3] = true; // the release: d1native, s21light on
    const Body oldB = decomp_light::execGlobalLightManSw, newB = light_global::exec;
    if (iters > 0)
    {
        R5900Context c;
        g_logOn = false;
        struct B { int path; const char *name; };
        const B bs[] = {{0, "3 lights in range (2 cubes, 1 ellipsoid stand-in), kept inverses"}};
        for (const B &b : bs)
        {
            g_benchPath = b.path;
            Rng r{0x5EEDULL + (uint64_t)b.path * 1001};
            makeWorld(r);
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    Body f = side ? newB : oldB;
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters / 4; ++i) runSide(side, f, c);
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / (iters / 4));
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (the same world every call; best of 7)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        g_fn = 0;
        makeWorld(g_rng);
        g_twice = g_rng.chance(2) ? 0 : 1 + (int)g_rng.small(3);
        {
            const uint32_t w = (uint32_t)g_entry.r[5][0];
            const uint32_t n = rd32(0, w + 0x510u);
            const uint32_t l = n ? rd32(0, w + 0x5C4u + 4u * g_rng.small(n)) : w + 0x600u;
            g_moveAt = l + (g_twice == 3 ? 0xD0u : 0xC0u) + 4u * g_rng.small(4);
            g_moveBits = val(g_rng, -2, 2);
        }
        R5900Context c[2];
        runSide(0, oldB, c[0]);
        runSide(1, newB, c[1]);
        ++done;
        bool ok = true;
        ok &= cmpBytes(g_ram[0] + kArena, g_ram[1] + kArena, kArena, kArenaSize, "arena", cs);
        ok &= cmpBytes(g_ram[0] + g_winLo, g_ram[1] + g_winLo, g_winLo, g_winHi - g_winLo, "stack", cs);
        ok &= cmpBytes(g_spr[0], g_spr[1], PS2_SCRATCHPAD_BASE, PS2_SCRATCHPAD_SIZE, "scratchpad", cs);
        if ((cs & 15) == 0) ok &= cmpBytes(g_ram[0], g_ram[1], 0, PS2_RAM_SIZE, "all", cs);
        if (g_log[0] != g_log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < g_log[0].size() && i < g_log[1].size() && g_log[0][i] == g_log[1][i]) ++i;
            std::printf("DIFF case %d: guest call log (%zu / %zu words) at word %zu: old %08x new %08x\n", cs, g_log[0].size(), g_log[1].size(), i,
                        i < g_log[0].size() ? g_log[0][i] : 0u, i < g_log[1].size() ? g_log[1][i] : 0u);
        }
        for (int r = 1; r < 32; ++r)
        {
            if (skipR(r)) continue;
            if (std::memcmp(&c[0].r[r], &c[1].r[r], r == 2 ? 8 : 16) != 0) // (v0's upper half, h_v0: MAY, not OUT)
            {
                ok = false;
                uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
                std::printf("DIFF case %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
            }
        }
        if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d: hi / lo\n", cs); }
        for (int f = 0; f < 32; ++f)
        {
            if (skipF(f)) continue;
            if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d: f%d old %08x new %08x\n", cs, f, fbits(c[0].f[f]), fbits(c[1].f[f])); }
        }
        for (int v = 0; v < 32; ++v)
        {
            if (skipV(v)) continue;
            if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0)
            {
                ok = false;
                uint32_t a[4], b[4]; std::memcpy(a, &c[0].vu0_vf[v], 16); std::memcpy(b, &c[1].vu0_vf[v], 16);
                std::printf("DIFF case %d: vf%d old %08x %08x %08x %08x new %08x %08x %08x %08x\n", cs, v, a[0], a[1], a[2], a[3], b[0], b[1], b[2], b[3]);
            }
        }
        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d: Q / status\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok)
        {
            const uint32_t w = (uint32_t)g_entry.r[5][0], q = (uint32_t)g_entry.r[4][0];
            std::printf("DIFF case %d: (the world: work %08x query %08x +0x18 %08x globals %u twice %d)\n", cs, w, q, rd32(0, q + 0x18u), rd32(0, w + 0x510u), g_twice);
        }
        if (!ok) { ++bad; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad > 40) break; }
        else if ((cs & 15) != 0) { std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize); }
    }
    std::printf("RESULT %u %u\n", done, bad);
    return 0;
}
'''


def driver():
    d = L1.DRIVER
    head = d[:d.index('// fn 0: the work area')]
    a = '    void callGuest(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); }\n'
    assert head.count(a) == 1
    head = head.replace(a, '')
    head = head.replace('    bool g_sw[4];\n', '', 1)
    head = head.replace('static uint8_t *g_ram[2], *g_spr[2];\n', '')
    head = head.replace('#include "old_body.inc"\n#include "light_leaves.cpp"\n', GUEST + '#include "runtime/ps2_diag.h"\n#include "old_body.inc"\n#include "light_global.cpp"\n')
    head = head.replace('#include <vector>\n', '#include <vector>\n#include <cstdio>\n#include <cstdlib>\n')
    head = head.replace('static float bitsf(uint32_t b)', 'static float bitsf_(uint32_t b)')
    # the guest stand-ins use bitsf before the Rng block: one definition, early
    head = head.replace('#include "ps2_runtime_macros.h"\n', '#include "ps2_runtime_macros.h"\nstatic float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }\n', 1)
    assert 'light_global.cpp' in head
    return head + WORLD + TAIL


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    stub = OA.STUB_H.replace('class PS2Runtime\n{\npublic:\n', 'struct Ps2MemStub { uint8_t *spr = nullptr; uint8_t *getScratchpad() { return spr; } };\nclass PS2Runtime\n{\npublic:\n    Ps2MemStub m_mem;\n    Ps2MemStub &memory() { return m_mem; }\n')
    assert 'm_mem' in stub
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(stub)
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'runtime/ps2_diag.h'), 'w').write('#pragma once\nnamespace ps2_diag { inline const char *env(const char *) { return nullptr; } }\n')
    open(os.path.join(inc, 'runtime/ps2_memory.h'), 'w').write(L1.MEMORY_H)
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H43.d1_native())
    open(os.path.join(inc, 'host_kit.h'), 'w').write(open(os.path.join(WT, 'game/overrides/host_kit.h')).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    open(dsrc, 'w').write(driver())
    exe = os.path.join(tmp, 'drv')
    cmd = ['nice', '-n', '20', 'clang++', '-std=c++20', opt, '-w', '-fno-strict-aliasing', '-fwrapv', '-ffp-contract=off', '-frounding-math',
           '-DUSE_SSE2NEON', '-I', inc, '-I', OA.sse2neon_dir(), dsrc, '-o', exe]
    if covflags:
        cmd[5:5] = ['-fprofile-instr-generate', '-fcoverage-mapping']
    subprocess.check_call(cmd)
    return exe, ' '.join(cmd), inc


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cases', type=int, default=24000)
    ap.add_argument('--seed', type=int, default=39)
    ap.add_argument('--jobs', type=int, default=2)
    ap.add_argument('--fn', type=int, default=-1)
    ap.add_argument('--mutant', type=int, default=0)
    ap.add_argument('--cov', action='store_true')
    ap.add_argument('--bench', action='store_true')
    ap.add_argument('--iters', type=int, default=200000)
    a = ap.parse_args()
    with tempfile.TemporaryDirectory() as tmp:
        if a.bench:
            exe, cmd, inc = build(tmp, 0, '-O2')
            print('host build: %s' % cmd)
            for mode in (0, 1):
                print('mode %d:\n%s' % (mode, subprocess.run([exe, '1', str(a.seed), str(mode), str(a.iters)], capture_output=True, text=True).stdout.strip()))
            return
        exe, cmd, inc = build(tmp, a.mutant, '-O1', a.cov)
        print('host build: %s' % cmd)
        sys.stdout.flush()
        env = (lambda i: {'LLVM_PROFILE_FILE': os.path.join(tmp, 'p%d.profraw' % i)}) if a.cov else None
        outs = OA.run_all(exe, a.cases, a.seed, a.jobs, a.fn, env)
        if a.cov:
            prof = os.path.join(tmp, 'all.profdata')
            subprocess.check_call(['xcrun', 'llvm-profdata', 'merge', '-o', prof] + [os.path.join(tmp, 'p%d.profraw' % i) for i in range(a.jobs)])
            for f in NEWS + ('old_body.inc',):
                path = os.path.join(inc, f)
                show = subprocess.run(['xcrun', 'llvm-cov', 'show', exe, '-instr-profile=' + prof, '-show-branches=count', '-show-expansions', path], capture_output=True, text=True).stdout
                if os.environ.get('NB34_COVDIR'):
                    open(os.path.join(os.environ['NB34_COVDIR'], 'light3-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero[:200 if f in NEWS else 40]:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:120 if f in NEWS else 20]:
                    print('  ' + l.rstrip())
    tot = [0] * (2 * NF)
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    for k, n in enumerate(NAMES):
        print('  %-28s %6d cases, %d differ' % (n, tot[2 * k], tot[2 * k + 1]))
    nd = sum(tot[2 * k + 1] for k in range(NF))
    print('nb39_light3_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
