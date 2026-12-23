#!/usr/bin/env python3
"""nb39_light4_check.py (round NB39, docs/decomp_nb39.md): game/overrides/light_object.cpp (manager_sub_010F4A18, the
object's own light matrices), host C++, against the body it replaces: decomp_light.cpp at git 70097c30 (nb38) as the release
runs it, through the slot's dispatcher with d1native on (objectLightSw -> round D3's objectLightD3 / d3ObjectLightCore /
round D1's objectLightOwnCore; its guard's fall-back to round 49's objectLight).

The old text is cut out of the file verbatim (its first namespace up to ExecGlobalLightMan, the light matrices' round 49
section, round 49's objectLight, the D1 section up to ExecGlobalLightMan, the D3 section whole; the light pass's and
ExecGlobalLightMan's constants the pieces use, set apart). The driver's head is nb39_light1_check.py's (one host build, -O1
-fno-strict-aliasing -ffp-contract=off -frounding-math, sse2neon; the two jobs: the host's default float mode and the game
thread's).

The camera context: the slot (sotc_decomp::guestFunction's stand-in) holds sotc_native's hook with a10CamHookHolds true
(the release: the hook's note, s4NoteCamera, its last value and whether it ran compared), decomp_leaves' native, or (one
case in eight) something else, or either on the guest worker's lane: the guest call, a stand-in that sets v0 the table's context and v1 the index x 4 and logs
sp (the logs compared: the old body, round 49's there, calls it twice, the new once: the last call compared). That last
kind runs round 49's math on the old side (the operand clamps): its worlds are finite, normal floats only.
The ELF's words the D3 guard reads (the jals at 0x10f4a60 / 0x10f4a6c / 0x10f4b60 / 0x10f4c24 / 0x10f4c38, GetLayoutClass's
jump table 0x1194070) are set as the ELF has them.

The world: main RAM and the scratchpad per side; the object in the arena (kinds 9 10 11 13 17 19 22; a character's kind
at +0x400 4 half the time), its layout class inside it; the light record, its matrices and the geodisp class in the arena
or (one in eight) the scratchpad; the placement matrix and the camera context in the arena; the record's flags with 4 / 8
or not; the camera table (0x122a8f0, the index at 0x118fe4c), getSpecularity's word and the white; floats from the usual
generator (1 in 40 odd patterns but in the guest-call cases).

Compared after the call: every byte of the arena, the stack at and above sp (below it: the callee's frame, dead after the
return: the camera's saved ra is written there), the scratchpad, and, every 16th case, all 32 MB; the note; the camera call
log; then, by nb_abi (tools/nb32kit/abi_q.py: manager_sub_010F4A18's OUT v0 vf1.w vf8.w vf9.w vf10.yzw vf24.w vf26.x,
s0-s3 s6 gp sp f20 vf7.w vf18 ... passing through): everything but v0's upper 64 bits (h_v0), at, v1 / a0-t7 (r1, r3-r15),
f0-f3, fcr31, vf2-vf7, vf14-vf17, vf25, vf27, ACC, the VU0 status (MAY, not OUT). (vf1 / vf8 / vf9 / vf10 / vf24 / vf26
compared whole: the new code leaves the same lanes.)

Layouts not generated (impossible for the game's callers, not proven): an object without a layout class (the light pass
calls this only for one), addresses outside main RAM and the scratchpad, unaligned records.
Not walked on the old side: the D3 guard's other fall-backs (the ELF's words, the leaves switch off).

usage: nb39_light4_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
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
NEWS = ('light_object.cpp',)
NAMES = ('objectLight',)
NF = len(NAMES)

MUTANTS = {  # (file, text, replacement)
    1: ('light_object.cpp', '    static constexpr uint8_t kLayoutOffset[256] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0x90u, 0x20u,', '    static constexpr uint8_t kLayoutOffset[256] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0x20u, 0x20u,'),
    2: ('light_object.cpp', '        return addN(acc, mulN(m.row[3], bc<3>(v)));', '        return addN(acc, mulN(m.row[3], bc<2>(v)));'),
    3: ('light_object.cpp', '        const bool hook = slot == &sotc_native::getCameraContextHook && sotc_native::a10CamHookHolds();', '        const bool hook = slot == &sotc_native::getCameraContextHook;'),
    4: ('light_object.cpp', ' && !sotc_decomp::onWorkerLane(t.rt))', ' && true)'),
    5: ('light_object.cpp', '            if (hook)\n                sotc_native::s4NoteCamera(at);', '            if (true)\n                sotc_native::s4NoteCamera(at);'),
    6: ('light_object.cpp', '(*s.ptr<uint32_t>(kCameraIndex) << 2)', '(*s.ptr<uint32_t>(kCameraIndex) << 3)'),
    7: ('light_object.cpp', '        t.call(kCameraContext, 0x010F4B4Cu, frame);', '        t.call(kCameraContext, 0x010F4B4Cu, frame + 0x10u);'),
    8: ('light_object.cpp', '        if (flags & 4u)', '        if (flags & 6u)'),
    9: ('light_object.cpp', '            if (!(flags & 8u))', '            if (!(flags & 0x10u))'),
    10: ('light_object.cpp', '                mx.off = k0;', '                mx.off = _mm_setzero_ps();'),
    11: ('light_object.cpp', '                mx.light.row[0] = sel<8>(mx.light.row[0], _mm_setzero_ps());\n            }\n            else', '                (void)0;\n            }\n            else'),
    12: ('light_object.cpp', '                const V base = sel<7>(p, subN(p, p));', '                const V base = sel<7>(p, _mm_setzero_ps());'),
    13: ('light_object.cpp', '                inv.row[1] = _mm_movehl_ps(lo2b, lo01);', '                inv.row[1] = _mm_movehl_ps(lo01, lo2b);'),
    14: ('light_object.cpp', '                const V tr = sel<7>(base, subN(base, addN(acc, mulN(inv.row[2], bc<2>(p)))));', '                const V tr = sel<7>(base, addN(acc, mulN(inv.row[2], bc<2>(p))));'),
    15: ('light_object.cpp', '                const V pos = sel<8>(mx.light.row[0], splat(1.0f));', '                const V pos = mx.light.row[0];'),
    16: ('light_object.cpp', '                mx.light.row[0] = sel<7>(mx.light.row[0], moved);', '                mx.light.row[0] = moved;'),
    17: ('light_object.cpp', '                t.vf(1) = tr;', '                t.vf(1) = base;'),
    18: ('light_object.cpp', '                t.vf(8) = pos;', '                (void)0;'),
    19: ('light_object.cpp', '                t.vf(10) = moved;', '                t.vf(10) = sel<7>(t.vf(10), moved);'),
    20: ('light_object.cpp', '            t.set(2, rec.matrices);', '            t.set(2, lc.record);'),
    21: ('light_object.cpp', '        const V lit = mulN(geo.colour, *s.ptr<V>(kWhite));', '        const V lit = mulN(geo.colour, geo.colour);'),
    22: ('light_object.cpp', 'addF(addF(lane<0>(lit), lane<1>(lit)), lane<2>(lit));', 'addF(lane<0>(lit), lane<2>(lit));'),
    23: ('light_object.cpp', 'lane<0>(geo.axis[1]), lane<0>(geo.axis[2]), 1.0f);', 'lane<1>(geo.axis[1]), lane<0>(geo.axis[2]), 1.0f);'),
    24: ('light_object.cpp', '        const V f = mulN(cam.facing, facing);', '        const V f = mulN(cam.rotation.row[0], facing);'),
    25: ('light_object.cpp', '        acc = addN(acc, mulN(one, bc<1>(f)));', '        acc = addN(acc, mulN(one, bc<2>(f)));'),
    26: ('light_object.cpp', '        mx.facing = mx.specular * addF(addF(dot, 1.0f) * 0.25f, 0.5f);', '        mx.facing = mx.specular * addF(addF(dot, 1.0f) * 0.5f, 0.5f);'),
    27: ('light_object.cpp', '        if (kind == 9u || kind == 22u)', '        if (kind == 9u || kind == 13u)'),
    28: ('light_object.cpp', '            if (*s.ptr<int16_t>(id + 0x90u + 0x370u) == 4)', '            if (*s.ptr<int16_t>(id + 0x90u + 0x370u) != 0)'),
    29: ('light_object.cpp', '                mx.light.row[1] = sel<8>(mx.light.row[1], splat(1.0f));', '                mx.light.row[1] = sel<8>(mx.light.row[1], _mm_setzero_ps());'),
    30: ('light_object.cpp', '                mx.light.row[2] = sel<8>(mx.light.row[2], _mm_setzero_ps());\n            }\n        }', '                (void)0;\n            }\n        }'),
    31: ('light_object.cpp', '_mm_movehl_ps(hi2k, hi01)};', '_mm_movelh_ps(hi2k, hi01)};'),
    32: ('light_object.cpp', 'lo2k = _mm_unpacklo_ps(r.row[2], k0)', 'lo2k = _mm_unpacklo_ps(r.row[2], r.row[2])'),
    33: ('light_object.cpp', '            mx.light.row[k] = xform(light, cols[k]);', '            mx.light.row[k] = xform(mx.light, cols[k]);'),
    34: ('light_object.cpp', '        t.vf(24) = mx.light.row[0];', '        t.vf(24) = mx.light.row[1];'),
    35: ('light_object.cpp', '        t.vf(26) = mx.light.row[2];', '        (void)0;'),
    36: ('light_object.cpp', '        const float scale = -rec.scale * rec.level;', '        const float scale = rec.scale * rec.level;'),
    37: ('light_object.cpp', '        for (int k = 0; k < 3; ++k)\n            mx.light.row[k] = sel<8>', '        for (int k = 0; k < 4; ++k)\n            mx.light.row[k] = sel<8>'),
    38: ('light_object.cpp', '        t.set(2, lc.record);\n        t.leave(ra0, sp0);', '        t.set(2, rec.matrices);\n        t.leave(ra0, sp0);'),
    39: ('light_object.cpp', '        t.leave(ra0, sp0);', '        c->pc = static_cast<uint32_t>(ra0);'),
}


def old_body():
    """decomp_light.cpp at nb38: the pieces the dispatcher reaches"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_light.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout

    def piece(a, b):
        i = t.index(a)
        return t[i:t.index(b, i)]
    out = piece('namespace decomp_light\n{\n    using sotc_decomp::returnTo;', '    // ---- ExecGlobalLightMan (a0 the object\'s light query')
    out += '    constexpr uint32_t kBrightness = 0x001BEB88u, kCameraContext = 0x0108F518u, kCopyMatrix = 0x001B9148u;\n'
    out += piece('    // ---- manager_sub_010F5F60 (a0 the work area, a1 the object', '    // ---- manager_sub_010F4FB8 (a0 the sort list)')
    out += piece('    // ---- manager_sub_010F4A18 (a0 a layout object): its light matrices', '}\n\nnamespace decomp_light\n{\n    void objectLightSw') + '}\n'
    out += piece('// ---- Round D1 (d1native', '    // ---- ExecGlobalLightMan (s21light on') + '}\n'
    out += t[t.index('// ---- Round D3 (d1native)'):]
    return '\n'.join(l for l in out.split('\n') if not l.startswith('#include'))

EXTRA = r'''
namespace sotc_decomp
{
    enum { kHotList = 0, kD1Native = 1, kHotList48 = 2, kS21Light = 3 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool fastNativeOn() { return true; }
    inline uint64_t g_gameFrame = 0;
    extern PS2Runtime::RecompiledFunction g_camSlot;
    inline PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t target) { return target == 0x0108F518u ? g_camSlot : nullptr; }
    extern bool g_workerLane;
    inline bool onWorkerLane(const PS2Runtime *) { return g_workerLane; }
    inline bool leavesOn() { return true; }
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
static int g_side;
static bool g_hookHolds;
static uint32_t g_note[2];
static bool g_noted[2];
static uint8_t *sideOf(int s, uint32_t a) { return a - PS2_SCRATCHPAD_BASE < PS2_SCRATCHPAD_SIZE ? g_spr[s] + (a - PS2_SCRATCHPAD_BASE) : g_ram[s] + (a & PS2_RAM_MASK); }
static uint32_t rd32(int s, uint32_t a) { uint32_t v; std::memcpy(&v, sideOf(s, a), 4); return v; }
static void wr32(int s, uint32_t a, uint32_t v) { std::memcpy(sideOf(s, a), &v, 4); }
namespace sotc_native
{
    void getCameraContextHook(uint8_t *, R5900Context *, PS2Runtime *) {}
    bool a10CamHookHolds() { return g_hookHolds; }
    void s4NoteCamera(uint32_t v) { g_note[g_side] = v; g_noted[g_side] = true; }
}
namespace decomp_leaves { void gluCameraContext(uint8_t *, R5900Context *, PS2Runtime *) {} }
static void otherCamera(uint8_t *, R5900Context *, PS2Runtime *) {}
namespace sotc_decomp
{
    bool g_sw[4];
    PS2Runtime::RecompiledFunction g_camSlot;
    bool g_workerLane;
    // the camera context (the slot holding something else than the hook / the native)
    void callGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *, uint32_t target, uint32_t ra, uint32_t sp)
    {
        const int s = rdram == g_ram[1];
        if (target != 0x0108F518u) std::abort();
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        const uint32_t v1 = rd32(s, 0x0118FE4Cu) << 2;
        SET_GPR_U32(ctx, 3, v1);
        SET_GPR_U32(ctx, 2, rd32(s, 0x0122A8F0u + v1));
        g_log[s].clear(); // (the old body calls it twice, the new once: the last call compared)
        g_log[s].push_back(sp);
        wr32(s, sp - 0x10u, ra); // the callee's frame
        ctx->pc = ra;
    }
}
'''

WORLD = r'''
static bool g_nice; // finite, normal floats only (the guest-call cases: round 49's operand clamps on the old side)
static uint32_t vv(Rng &r, double lo, double hi) { return g_nice ? fbits(rf(r, lo, hi)) : val(r, lo, hi); }
static void putV(Rng &r, uint32_t a, double lo, double hi) { for (int k = 0; k < 4; ++k) put32(a + 4u * k, vv(r, lo, hi)); }
static void both32(uint32_t a, uint32_t v) { for (int s = 0; s < 2; ++s) std::memcpy(g_ram[s] + (a & PS2_RAM_MASK), &v, 4); }
static void makeWorld(Rng &r)
{
    g_top = kArena;
    g_sprTop = 16u * r.small(64);
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < PS2_SCRATCHPAD_SIZE; a += 4) { uint32_t v = r.chance(3) ? r.u32() : val(r, -3, 3); std::memcpy(g_spr[0] + a, &v, 4); }
    for (uint32_t a = kArena; a < kArena + kArenaSize; a += 64) put32(a, r.u32());
    randomRegs(r);
    // the camera slot: 0 the hook (holding), 1 decomp_leaves' native, 2 something else (the hook not holding, or another)
    const int slot = g_benchPath >= 0 ? 0 : r.chance(8) ? 2 : (int)r.small(2);
    g_nice = slot == 2;
    g_hookHolds = slot == 0 || (slot == 2 && r.chance(2));
    sotc_decomp::g_camSlot = slot == 0 ? &sotc_native::getCameraContextHook : slot == 1 ? &decomp_leaves::gluCameraContext
                             : r.chance(2) ? &sotc_native::getCameraContextHook : &otherCamera;
    if (slot == 2 && sotc_decomp::g_camSlot == &sotc_native::getCameraContextHook) g_hookHolds = false;
    // the guest worker's lane (the hook holding or the native in the slot): the guest call as well
    sotc_decomp::g_workerLane = slot == 2 && r.chance(3);
    if (sotc_decomp::g_workerLane) { sotc_decomp::g_camSlot = r.chance(2) ? &decomp_leaves::gluCameraContext : &sotc_native::getCameraContextHook; g_hookHolds = true; }
    static const uint8_t kinds[7] = {9, 10, 11, 13, 17, 19, 22};
    const uint8_t kind = g_benchPath >= 0 ? 10 : kinds[r.small(7)];
    const uint32_t id = alloc(r, 0x410u, false);
    for (uint32_t o = 0; o < 0x410u; o += 4) put32(id + o, r.u32());
    put32(id + 8u, (rd32(0, id + 8u) & ~0xFFu) | kind);
    if (r.chance(2)) put32(id + 0x400u, (rd32(0, id + 0x400u) & ~0xFFFFu) | 4u);
    const uint32_t lc = id + ((kind == 10 || kind == 17 || kind == 19) ? 0x20u : 0x90u);
    const uint32_t rec = alloc(r, 0x290u, g_benchPath < 0 && r.chance(8)), mx = alloc(r, 0xE0u, g_benchPath < 0 && r.chance(8));
    const uint32_t geo = alloc(r, 0xC0u, g_benchPath < 0 && r.chance(8)), pl = alloc(r, 0x40u, false), cam = alloc(r, 0x1E0u, false);
    for (uint32_t o = 0; o < 0x290u; o += 4) put32(rec + o, r.chance(3) ? r.u32() : vv(r, -2, 2));
    for (uint32_t o = 0; o < 0xE0u; o += 4) put32(mx + o, vv(r, -2, 2));
    for (uint32_t o = 0; o < 0xC0u; o += 4) put32(geo + o, vv(r, -2, 2));
    for (uint32_t o = 0; o < 0x40u; o += 4) put32(pl + o, vv(r, -2, 2));
    for (uint32_t o = 0; o < 0x1E0u; o += 4) put32(cam + o, vv(r, -1, 1));
    put32(lc + 0x140u, geo);
    put32(lc + 0x144u, rec);
    put32(lc + 0x158u, pl);
    put32(rec + 0xCu, mx);
    {
        uint32_t f = r.u32() & ~0xCu;
        if (g_benchPath >= 0) f = g_benchPath == 1 ? 0xCu : 0u;
        else switch (r.small(4)) { case 0: f |= 4u; break; case 1: f |= 0xCu; break; default: break; }
        put32(rec + 0x260u, f);
        put32(rec + 0x264u, r.u32());
    }
    put32(rec + 0x288u, vv(r, 0, 2));
    put32(rec + 0x28Cu, vv(r, 0, 2));
    putV(r, geo + 0xB0u, 0, 255);
    putV(r, pl + 0x30u, -5, 5);
    if (!g_nice && r.chance(3)) put32(pl + 0x3Cu, fbits(1.0f));
    putV(r, mx + 0x10u, -5, 5);
    // the camera table, its index, getSpecularity's word, the white
    const uint32_t idx = r.small(8);
    for (uint32_t k = 0; k < 8; ++k) both32(0x0122A8F0u + 4u * k, k == idx ? cam : 0x00900000u + 0x1000u * k);
    both32(0x0118FE4Cu, idx);
    both32(0x0118BA60u, vv(r, 0, 2));
    for (int k = 0; k < 4; ++k) both32(0x001E2BD0u + 4u * k, k == 3 ? fbits(1.0f) : fbits(0.3f + 0.1f * (float)k));
    if (g_benchPath < 0 && !g_nice && r.chance(40)) both32(0x001E2BD4u, oddBits(r));
    setArg(4, id);
    std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
    std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_winHi - g_winLo);
    std::memcpy(g_spr[1], g_spr[0], PS2_SCRATCHPAD_SIZE);
}

'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static void setup(R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], g_entry.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = g_entry.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = g_entry.vf[i];
    c.vu0_acc = g_entry.acc; c.vu0_q = g_entry.q; c.vu0_status = g_entry.st; c.fcr31 = g_entry.fcr31; c.hi = g_entry.hi; c.lo = g_entry.lo;
    c.pc = 0x010F4A18u;
}
static void runSide(int side, Body fn, R5900Context &c)
{
    g_log[side].clear();
    g_side = side;
    g_noted[side] = false;
    g_note[side] = 0;
    setup(c);
    fn(g_ram[side], &c, &g_rt[side]);
}
static bool cmpBytes(const uint8_t *a, const uint8_t *b, uint32_t lo, uint32_t n, const char *what, int cs)
{
    if (std::memcmp(a, b, n) == 0) return true;
    for (uint32_t i = 0; i < n; ++i)
        if (a[i] != b[i]) { std::printf("DIFF case %d: memory %s at %08x: old %02x new %02x\n", cs, what, lo + i, a[i], b[i]); break; }
    return false;
}
static bool skipR(int r) { return r == 1 || (r >= 3 && r <= 15); }
static bool skipF(int f) { return f <= 3; }
static bool skipV(int v) { return (v >= 2 && v <= 7) || (v >= 14 && v <= 17) || v == 25 || v == 27; }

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
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = sotc_decomp::g_sw[3] = true; // the release: d1native on
    // the ELF's words the D3 guard reads: the jals (copyMatrix, iosInverseMatrix, the brightness, copyMatrix, the transpose), GetLayoutClass's table
    {
        const uint32_t site[5] = {0x010F4A60u, 0x010F4A6Cu, 0x010F4B60u, 0x010F4C24u, 0x010F4C38u}, to[5] = {0x001B9148u, 0x001B9238u, 0x001BEB88u, 0x001B9148u, 0x001B91F0u};
        for (int k = 0; k < 5; ++k) both32(site[k], 0x0C000000u | (to[k] >> 2));
        static const uint8_t off[14] = {0x90u, 0x20u, 0x90u, 0u, 0x90u, 0u, 0u, 0u, 0x20u, 0u, 0x20u, 0u, 0u, 0x90u};
        for (uint32_t k = 0; k < 14; ++k) both32(0x01194070u + 4u * k, off[k] == 0x90u ? 0x010F1A98u : off[k] == 0x20u ? 0x010F1A58u : 0x010F1B10u + 8u * k);
    }
    const Body oldB = decomp_light::objectLightSw, newB = light_object::objectLight;
    if (iters > 0)
    {
        R5900Context c;
        g_logOn = false;
        struct B { int path; const char *name; };
        const B bs[] = {{0, "the camera-space light matrix (kind 10, the hook)"}, {1, "the light position moved (flag 4 + 8)"}};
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
        R5900Context c[2];
        runSide(0, oldB, c[0]);
        runSide(1, newB, c[1]);
        ++done;
        bool ok = true;
        std::memcpy(g_ram[1] + g_winLo, g_ram[0] + g_winLo, g_entry.sp - g_winLo); // (below sp: the callee's frame, dead)
        ok &= cmpBytes(g_ram[0] + kArena, g_ram[1] + kArena, kArena, kArenaSize, "arena", cs);
        ok &= cmpBytes(g_ram[0] + g_entry.sp, g_ram[1] + g_entry.sp, g_entry.sp, g_winHi - g_entry.sp, "stack", cs);
        if (g_noted[0] != g_noted[1] || g_note[0] != g_note[1]) { ok = false; std::printf("DIFF case %d: note old %d %08x new %d %08x\n", cs, g_noted[0], g_note[0], g_noted[1], g_note[1]); }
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
        if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q)) { ok = false; std::printf("DIFF case %d: Q\n", cs); }
        if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d: pc\n", cs); }
        if (!ok)
        {
            const uint32_t id = (uint32_t)g_entry.r[4][0];
            std::printf("DIFF case %d: (the world: object %08x kind %u nice %d)\n", cs, id, rd32(0, id + 8u) & 0xFFu, (int)g_nice);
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
    a = head[head.index('namespace sotc_native\n'):head.index('#include "old_body.inc"')]
    assert 'gluCameraContext' in a and 'a10CamHookHolds' in a
    head = head.replace(a, '')
    head = head.replace('    bool g_sw[4];\n', '', 1)
    head = head.replace('static uint8_t *g_ram[2], *g_spr[2];\n', '')
    head = head.replace('#include "old_body.inc"\n#include "light_leaves.cpp"\n', GUEST + '#include "runtime/ps2_diag.h"\n#include "old_body.inc"\n#include "light_object.cpp"\n')
    head = head.replace('#include <vector>\n', '#include <vector>\n#include <cstdio>\n#include <cstdlib>\n')
    head = head.replace('static float bitsf(uint32_t b)', 'static float bitsf_(uint32_t b)')
    # the guest stand-ins use bitsf before the Rng block: one definition, early
    head = head.replace('#include "ps2_runtime_macros.h"\n', '#include "ps2_runtime_macros.h"\nstatic float bitsf(uint32_t b) { float f; std::memcpy(&f, &b, 4); return f; }\n', 1)
    assert 'light_object.cpp' in head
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
                    open(os.path.join(os.environ['NB34_COVDIR'], 'light4-' + f + '.cov.txt'), 'w').write(show)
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
    print('nb39_light4_check%s: %d cases, %d differ' % (' (mutant %d)' % a.mutant if a.mutant else '', sum(tot[2 * k] for k in range(NF)), nd))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if nd else 0)


if __name__ == '__main__':
    main()
