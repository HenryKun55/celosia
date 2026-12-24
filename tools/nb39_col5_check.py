#!/usr/bin/env python3
"""nb39_col5_check.py (round NB39, docs/decomp_nb39.md): game/overrides/coll_filters.h / coll_filters.cpp (the collision id and
object filters' table entries) and decomp_collision.cpp's two wrappers that now ask coll_filters.h (idFilter, objectFilter: the
segment tests' native filter answers) against the bodies they replace: decomp_collision.cpp at git 70097c30 (nb38): round 39-42 /
71's filter bodies (cameraVisibility .. ikColAttr, slideJudge, not30, exceptPlural, exceptDescend), their idFilter / objectFilter and
the entries filterEntry<0..12, 14, 15>, cameraVisibilityEntry, objectFilterEntry<1..4> as the release runs them (the switches
camColl / collProbe / coll71 / leaves on). The old pieces are cut out of that file by their own text (old_body()); the new wrappers
out of the worktree's decomp_collision.cpp (renamed idFilterNew / objectFilterNew); the build, the driver's head and main are
nb39_col1_check.py's (the same compiler flags, both float modes). --cases N: N cases a function.

The functions (NAMES): the 16 id filter entries, the 4 object filter entries, idFilter (any of the 17 filters it answers, the
moveCtrlWall one excepted, or an unknown filter: false both sides) and objectFilter (the 5 object filters or an unknown one).
moveCtrlWallJudgeFunc (filterEntry<13>, now moveCtrlWallEntry) is not changed: idFilter's call of it is the same function both
sides (a stand-in that aborts; its filter is not generated).

The world (both sides the same bytes): objects of every kind 0..31 (their layout class at +0x20 / +0x90 or none: then the class's
words are read from the low 8 KB), the collision record's tables (the 0x90-byte parts with short / long ids, the faces, the
attribute records: kinds (bits 31-35), surface kinds (bits 26-30), classes (bits 42-45), bit 61 and the 0x7c00 field drawn from the
values the filters test and any bits), surface ids skinned or fixed; the character probe's nine switch words; the slide filter's
user word 0 or two words; plural lists (count -2..10) of objects in parent chains (the class's +0x194 parent, +0x124 the geometry
pointer word), 0 or other words; the player pointer (gamecore_sub_01434FC0's lui / addiu pair, any base in the arena) at the object
or not; the jal words at 0x140fac0 / 0x13d54f8 GetCharacterClass's or not. The jal at 0x1374f10 (character_ikcolattrfilter's call
of GetCollisionDBAttributeAdr, read once by the old body into a static) is the game's.

Callees: the original's code (sotc_decomp::recompiled(address)'s function: the filters' fall-backs) is a stand-in both sides share:
it records the target, ra, sp, a0-a3 / t0-t3, s0-s8, gp at 128 bits and a hash of the world, then scrambles the caller-saved
registers (one case in two) and sets v0 from a generator seeded by that record.

Compared after the call: the call records in order; every byte of the world (the arena, the stack window, the low 8 KB) and, every
32nd case, all 32 MB; every register (GPRs at 128 bits, hi / lo, f0-f31, fcr31, VU0, ACC, Q, status, pc); whether the collision
caches' epoch moved, on each lane.

Not generated (written out as not proven): ids, objects, lists, user words or classes outside main RAM (the old G read those
through the runtime; the new code reads the 32 MB block: they are the game's records).
Not walked on the new side, impossible: judge()'s default (its callers ask known() first: decomp_collision's idFilter, or pass
a known filter: the entries); mayFall() is a compile-time test (the entries' `if constexpr`). Mutants 11 (round 1's form, the
redundant `!path &&`, removed as dead) and 40 (one epoch for both lanes: the checker now compares each lane's count) were
equivalent in the first run and replaced / caught.

usage: nb39_col5_check.py [--cases N] [--seed S] [--jobs J] [--fn F] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import subprocess
import sys

TOOLS = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, TOOLS)
import nb39_col1_check as C  # noqa: E402  (the build, the driver's head, main)

IDS = ('CameraLeave', 'CharaSurface', 'GamecoreSurface', 'NotKind28', 'PathJudge', 'CameraVisibility', 'CameraMove', 'PlayerCameraFilter',
       'AnySurface', 'G1395830', 'G13958b8', 'NotKind80', 'G13cb8e8', 'AiJudgeColAttr', 'IkColAttr', 'Not30')
OBJS = ('ExceptDescend', 'NotCharacter', 'NotPlayer', 'NotCharacter2')
NAMES = IDS + OBJS + ('idFilter', 'objectFilter')

H = 'coll_filters.h'
W = 'WRAP'  # (mutants of decomp_collision.cpp's wrappers)
MUTANTS = {
    1: (H, '            if (cls == 0x40000000000ull || cls == 0x200000000000ull)\n                return true;\n            if (surf == 0x30000000u || surf == 0x34000000u || surf == 0x64000000u',
        '            if (cls == 0x40000000000ull)\n                return true;\n            if (surf == 0x30000000u || surf == 0x34000000u || surf == 0x64000000u'),
    2: (H, '                kind == 0x80000000ull || kind == 0x280000000ull)\n                return true;\n            out = notSolid(bits);\n            return true;\n        case kCameraLeave:',
        '                kind == 0x80000000ull)\n                return true;\n            out = notSolid(bits);\n            return true;\n        case kCameraLeave:'),
    3: (H, '            out = cls == kClassSolid ? 1u : 0u;', '            out = cls != kClassSolid ? 1u : 0u;'),
    4: (H, '            if ((g.word(user) == 0u && surf == 0x30000000u)', '            if ((g.word(user + 4u) == 0u && surf == 0x30000000u)'),
    5: (H, '(g.word(user + 0xCu) == 0u && (kind == 0x200000000ull || kind == 0xB80000000ull))', '(g.word(user + 0xCu) == 0u && (kind == 0x200000000ull))'),
    6: (H, '                return g.word(user + 0x10u) == 0u; // else', '                return g.word(user + 0x14u) == 0u; // else'),
    7: (H, '                return g.word(user + 0x14u) == 0u;\n', '                return true;\n'),
    8: (H, '            if (surf == 0x3C000000u && g.word(user + 0x20u) == 0u)', '            if (surf == 0x3C000000u && g.word(user + 0x1Cu) == 0u)'),
    9: (H, '            if (bits & 0x2000000000000000ull)', '            if (bits & 0x1000000000000000ull)'),
    10: (H, '            if ((path && kind == 0x200000000ull) || kind == 0xB80000000ull', '            if ((kind == 0x200000000ull) || kind == 0xB80000000ull'),
    11: (H, '            if ((path && kind == 0x200000000ull) || kind == 0xB80000000ull', '            if ((path && kind == 0x200000000ull) || kind == 0x380000000ull'),
    12: (H, '            out = kind != 0x280000000ull ? 1u : 0u;', '            out = kind != 0x300000000ull ? 1u : 0u;'),
    13: (H, '            out = 1u;\n            if (kind == 0x280000000ull)\n                return true;\n            out = 0u;\n            if (cls == 0x200000000000ull)',
         '            out = 1u;\n            if (kind == 0x280000000ull)\n                return true;\n            out = 0u;\n            if (cls == 0x40000000000ull)'),
    14: (H, '            if (surf == 0x24000000u)\n                return true;\n            out = 0u;', '            if (surf == 0x34000000u)\n                return true;\n            out = 0u;'),
    15: (H, 'surf == 0x48000000u ||\n                surf == 0x30000000u || surf == 0x04000000u)', 'surf == 0x48000000u ||\n                surf == 0x30000000u)'),
    16: (H, '        case kAnySurface: // gamecore_sub_01444800: the attribute looked up, then 1\n            out = 1u;',
         '        case kAnySurface: // gamecore_sub_01444800: the attribute looked up, then 1\n            out = notSolid(bits);'),
    17: (H, '            if (kind == 0x280000000ull || surf == 0x64000000u || surf == 0x68000000u || surf == 0x6C000000u || surf == 0x24000000u)\n                return true;\n            out = notSolid(bits);',
         '            if (kind == 0x280000000ull || surf == 0x64000000u || surf == 0x68000000u || surf == 0x6C000000u)\n                return true;\n            out = notSolid(bits);'),
    18: (H, '                cls == kClassSolid || kind == 0x300000000ull', '                kind == 0x300000000ull'),
    19: (H, '            out = kind != 0x800000000ull ? 1u : 0u;', '            out = kind != 0x880000000ull ? 1u : 0u;'),
    20: (H, '            if (surf == 0x30000000u || surf == 0x34000000u || surf == 0x6C000000u || surf == 0x24000000u || surf == 0x04000000u ||\n                surf == 0x64000000u || surf == 0x68000000u)',
         '            if (surf == 0x30000000u || surf == 0x34000000u || surf == 0x6C000000u || surf == 0x24000000u || surf == 0x04000000u ||\n                surf == 0x64000000u)'),
    21: (H, '            case 0x3C00u: case 0x4000u:', '            case 0x3800u: case 0x4000u:'),
    22: (H, ' case 0x7400u:\n            case 0x7C00u:', ' case 0x7400u:\n            case 0x7800u:'),
    23: (H, '            case 0x30000000u: case 0x04000000u: case 0x64000000u:', '            case 0x30000000u: case 0x08000000u: case 0x64000000u:'),
    24: (H, '            case 0x800000000ull: case 0x200000000ull:', '            case 0x880000000ull: case 0x200000000ull:'),
    25: (H, '            else if (g.word(user + 4u) == 0u && kind == kNoSlide)', '            else if (g.word(user + 8u) == 0u && kind == kNoSlide)'),
    51: (H, '                out = kind == kNoSlide ? 0u : (surf != kSlideSurf ? 1u : 0u);', '                out = surf != kSlideSurf ? 1u : 0u;'),
    52: (H, '            else if (g.word(user) != 0u)\n                out = 1u;', '            else if (g.word(user) != 0u)\n                out = 2u;'),
    26: (H, '            out = surf != 0x30000000u ? 1u : 0u;\n            return true;\n        default:', '            out = surf != 0x34000000u ? 1u : 0u;\n            return true;\n        default:'),
    27: (H, '    inline uint64_t notSolid(uint64_t bits) { return (bits & kClass) != kClassSolid ? 1u : 0u; }', '    inline uint64_t notSolid(uint64_t bits) { return (bits & kClass) != kClassSolid ? 1u : 2u; }'),
    28: (H, '        case kGamecore13cb8e8: case kAiJudgeColAttr: case kIkColAttr: case kSlideJudge: case kNot30:', '        case kGamecore13cb8e8: case kAiJudgeColAttr: case kIkColAttr: case kNot30:'),
    29: (H, '        return static_cast<uint64_t>(g.word(record)) | static_cast<uint64_t>(g.word(record + 4u)) << 32;', '        return static_cast<uint64_t>(g.word(record)) | static_cast<uint64_t>(g.word(record + 8u)) << 32;'),
    30: (H, '            index = g.byte(record + 8u) != 0u ? g.half(surface * 0x14u + list)', '            index = g.byte(record + 8u) == 0u ? g.half(surface * 0x14u + list)'),
    31: (H, '                if (g.word(user + 4u + static_cast<uint32_t>(i) * 4u) == object)', '                if (g.word(user + 8u + static_cast<uint32_t>(i) * 4u) == object)'),
    32: (H, '                if (listed == 0u)\n                    continue;', '                if (listed == 0u)\n                    break;'),
    33: (H, '                    if (cls == 0u)\n                        break;', '                    if (cls == 0u)\n                        return false;'),
    34: (H, '                    v = g.word(cls + 0x194u);', '                    v = g.word(cls + 0x190u);'),
    35: (H, '                    if (v == 0u && g.word(cls + 0x124u) != 0u)', '                    if (g.word(cls + 0x124u) != 0u)'),
    36: (H, "filter == kNotCharacter ? 0x0140FAC0u : 0x013D54F8u", "filter == kNotCharacter ? 0x013D54F8u : 0x0140FAC0u"),
    37: (H, '            out = g.byte(object + 8u) == 9u || g.byte(object + 8u) == 0x16u ? 0u : 1u;', '            out = g.byte(object + 8u) == 9u ? 0u : 1u;'),
    38: (H, "            out = g.word(g.word(sotc_decomp::relocated(g.base, 0x01434FC0u, 0x01434FC4u)) + 0x5B0u) != object ? 1u : 0u;",
         "            out = g.word(g.word(sotc_decomp::relocated(g.base, 0x01434FC0u, 0x01434FC4u)) + 0x5ACu) != object ? 1u : 0u;"),
    39: (H, '            for (int32_t i = 0; i < static_cast<int32_t>(g.word(user)); ++i)', '            for (int32_t i = 0; i < static_cast<int32_t>(g.word(user)) - 1; ++i)'),
    40: ('coll_filters.cpp', '    void idEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)\n    {\n        ++(sotc_decomp::onWorkerLane(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);',
         '    void idEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)\n    {\n        ++decomp_collision::g_guestRuns;'),
    43: ('coll_filters.cpp', '    void objectEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)\n    {\n        ++(sotc_decomp::onWorkerLane(rt) ? decomp_collision::g_guestRunsW : decomp_collision::g_guestRuns);\n',
         '    void objectEntry(uint8_t *block, R5900Context *c, PS2Runtime *rt)\n    {\n'),
    41: ('coll_filters.cpp', '        const bool answered = judge(g, Filter, attributeBits(g, attributeOf(g, t.get32(4))), t.get32(5), v0);', '        const bool answered = judge(g, Filter, attributeBits(g, attributeOf(g, t.get32(4))), t.get32(6), v0);'),
    42: ('coll_filters.cpp', '                return sotc_decomp::recompiled(Filter)(block, c, rt);\n        t.set64(2, v0);\n        c->pc = t.get32(31);\n    }\n} // namespace',
         '                return sotc_decomp::recompiled(Filter)(block, c, rt);\n        t.set(2, static_cast<uint32_t>(v0) | 0x80000000u);\n        c->pc = t.get32(31);\n    }\n} // namespace'),
    44: ('coll_filters.cpp', '                return sotc_decomp::recompiled(Filter)(block, c, rt);\n        t.set64(2, v0);\n        c->pc = t.get32(31);\n    }\n\n    template',
         '                return sotc_decomp::recompiled(Filter)(block, c, rt);\n        t.set64(2, v0);\n        c->pc = t.get32(31) + 4u;\n    }\n\n    template'),
    53: (H, 'return filter == kCharaSurface || filter == kExceptDescend ||', 'return filter == kExceptDescend ||'),
    54: (H, 'filter == kCharaSurface || filter == kExceptDescend || filter == kNotCharacter ||', 'filter == kCharaSurface || filter == kNotCharacter ||'),
    55: (H, '|| filter == kNotCharacter || filter == kNotCharacter2; }', '|| filter == kNotCharacter2; }'),
    56: (H, '|| filter == kNotCharacter || filter == kNotCharacter2; }', '|| filter == kNotCharacter; }'),
    45: (W, '        if (!coll_filters::known(filter))\n            return false;', '        if (!coll_filters::known(filter) && filter != 0x12345678u)\n            return true;'),
    46: (W, '        return coll_filters::judge(b, filter, coll_filters::attributeBits(b, record), user, out);', '        return coll_filters::judge(b, filter, coll_filters::attributeBits(b, record + 4u), user, out);'),
    47: (W, '        return coll_filters::objectJudge(host_kit::Block{g.rdram}, filter, object, user, out);', '        return coll_filters::objectJudge(host_kit::Block{g.rdram}, filter, user, object, out);'),
    48: (H, '        const uint32_t w1 = g.word(id + 4u), cls = coll_plane::layoutClass(g, g.word(id));', '        const uint32_t w1 = g.word(id + 4u), cls = coll_plane::layoutClass(g, g.word(id + 4u));'),
    49: (H, '            if (surf == 0x64000000u)\n                return g.word(user + 0x10u) == 0u;', '            if (surf == 0x68000000u)\n                return g.word(user + 0x10u) == 0u;'),
    50: (H, '            if (kind == 0x200000000ull || kind == 0x300000000ull || kind == 0x500000000ull || kind == 0xB80000000ull || kind == 0x380000000ull)\n                return true;\n            switch (bits & 0x7C00u)',
         '            if (kind == 0x200000000ull || kind == 0x300000000ull || kind == 0x500000000ull || kind == 0xB80000000ull)\n                return true;\n            switch (bits & 0x7C00u)'),
}


def mutant_arg():
    if '--mutant' in sys.argv:
        return int(sys.argv[sys.argv.index('--mutant') + 1])
    return 0


SOTC_DECOMP = C.SOTC_DECOMP.replace(
    '    inline void callRecompiled(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); }',
    '    inline void callRecompiled(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t, uint32_t) { std::abort(); }\n'
    '    inline int lane(const PS2Runtime *rt) { return ps2_worker::isShell(rt) ? 1 : 0; }\n'
    '    inline bool camCollOn() { return true; }\n    inline bool collProbeOn() { return true; }\n'
    '    inline bool coll71On() { return true; }\n    inline bool leavesOn() { return true; }').replace(
    '    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { std::abort(); }',
    '    PS2Runtime::RecompiledFunction recompiled(uint32_t address);')


def cutx(t, a, b):
    i = t.index(a)
    return t[i:t.index(b, i)]


def old_body():
    t = subprocess.run(['git', '-C', C.WT, 'show', '%s:game/overrides/decomp_collision.cpp' % C.OLD_REV], capture_output=True, text=True, check=True).stdout
    n = open(os.path.join(C.WT, 'game/overrides/decomp_collision.cpp')).read()
    a = C.cut(t, '    uint64_t g_guestRuns = 0, g_guestRunsW = 0;\n', '    // GetLayoutClass (0x10f1a20) as host code (round NB11)')
    f = lambda s: C.cut(t, s, '\n    }\n', True)
    old = [a, '    constexpr uint32_t kAttributeAdr = 0x01125B30u;\n    constexpr uint32_t kCameraVisibility = 0x01123A58u;\n',
           f('    inline uint32_t layoutClassOf(uint32_t object, uint32_t kind)'),
           f('    inline bool layoutClass(const G g, uint32_t object, uint32_t &out)'),
           f('    bool attributeAddress(const G g, uint32_t id, uint32_t &out)\n    {'),
           cutx(t, '    // CollisionPlaneJudgeCallbackCameraVisibility (0x1123a58), the camera\'s', '    // GetCollisionDBPlane (0x11257a0) when'),
           '    bool moveCtrlWall(const G, uint32_t, uint32_t, uint32_t, uint64_t &) { std::abort(); }\n',
           cutx(t, '    constexpr uint32_t kCameraLeave = 0x01123C60u', '    // ---- ClipCollisionDirectCallBack (0x112d590)'),
           cutx(t, '    // ---- round 39: the object filters ClipCollisionDirectCallBack', '    bool directFilter(const G g')]
    wrap = (cutx(n, '    bool idFilter(const G g, uint32_t filter, uint32_t id, uint32_t user, uint64_t &out, uint32_t sp)\n', '    void moveCtrlWallEntry')
            .replace('bool idFilter(', 'bool idFilterNew(')
            + C.cut(n, '    inline bool objectFilter(const G g', '\n    }\n', True).replace('bool objectFilter(', 'bool objectFilterNew('))
    k = mutant_arg()
    if k and MUTANTS[k][0] == W:
        assert wrap.count(MUTANTS[k][1]) == 1, 'mutant %d: text not found once' % k
        wrap = wrap.replace(MUTANTS[k][1], MUTANTS[k][2], 1)
    return ('#define COLL_STAT(name) do { } while (0)\nnamespace decomp_collision\n{\n    using sotc_decomp::returnTo;\n' + ''.join(old) + '}\n'
            '#include "coll_filters.h"\nnamespace decomp_collision\n{\n' + wrap + '}\n')


WORLD = r'''
#include <csignal>
#include <unistd.h>
#include "lines67.h"
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x20000u;
static const uint32_t kStackLo = 0x00700000u, kStackHi = 0x00702000u;
static const uint32_t kLowHi = 0x2000u;
static uint8_t *g_ram[2];
static int g_side;
static bool g_quiet, g_bench;
namespace ps2_worker { bool g_shell; }
namespace sotc_decomp { bool g_sw[4]; }
namespace sotc_decomp
{
    void finishGuestCall(uint8_t *, R5900Context *ctx, PS2Runtime *, uint32_t ra, uint32_t sp) { std::abort(); }
    void workerCall(uint8_t *, R5900Context *, PS2Runtime *, uint32_t, uint32_t) { std::abort(); }
    PS2Runtime::RecompiledFunction guestFunction(const PS2Runtime *, uint32_t) { std::abort(); }
}
static uint32_t alloc(Rng &r, uint32_t &top, uint32_t size, uint32_t align = 16u)
{
    top = (top + align - 1u) & ~(align - 1u);
    top += 16u * r.small(2);
    const uint32_t a = top;
    top += size;
    if (top > kArena + kArenaSize - 0x1000u) top = kArena + 0x100u;
    return a;
}
static void put32(uint32_t a, uint32_t v) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &v, 4); }
static void put32both(uint32_t a, uint32_t v) { std::memcpy(g_ram[0] + a, &v, 4); std::memcpy(g_ram[1] + a, &v, 4); }
static void put16(uint32_t a, uint16_t v) { std::memcpy(g_ram[0] + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t hashRange(int s, uint32_t lo, uint32_t hi)
{
    uint32_t h = 2166136261u;
    for (uint32_t a = lo; a < hi; a += 4) { uint32_t v; std::memcpy(&v, g_ram[s] + a, 4); h = (h ^ v) * 16777619u; }
    return h;
}
static std::vector<uint64_t> *g_log;
static void logReg(R5900Context *ctx, int r) { uint64_t a[2]; std::memcpy(a, &ctx->r[r], 16); g_log->push_back(a[0]); g_log->push_back(a[1]); }
static void calleeStub(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (g_bench) return;
    g_log->push_back(0xCA11000000000000ull | target);
    g_log->push_back(((uint64_t)ra << 32) | sp);
    for (int r : {4, 5, 6, 7, 8, 9, 10, 11, 16, 17, 18, 19, 20, 21, 22, 23, 28, 30}) logReg(ctx, r);
    g_log->push_back(hashRange(g_side, kArena, kArena + kArenaSize));
    uint64_t h = 1469598103934665603ull;
    for (size_t i = g_log->size() > 40 ? g_log->size() - 40 : 0; i < g_log->size(); ++i) h = (h ^ (*g_log)[i]) * 1099511628211ull;
    Rng q{h | 1};
    if (!g_quiet)
    {
        for (int r : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
        {
            uint64_t v[2] = {q.next(), q.next()};
            std::memcpy(&ctx->r[r], v, 16);
        }
        ctx->hi = q.next();
        ctx->lo = q.next();
    }
    SET_GPR_U64(ctx, 2, q.next());
}
static uint32_t g_recTarget;
static void recStub(uint8_t *rdram, R5900Context *ctx, PS2Runtime *)
{
    const uint32_t ra = GPR_U32(ctx, 31), sp = GPR_U32(ctx, 29);
    calleeStub(rdram, ctx, g_recTarget, ra, sp);
    ctx->pc = ra;
}
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction recompiled(uint32_t address) { g_recTarget = address; return &recStub; }
}
'''

TAIL = r'''
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const uint32_t kIdAddr[16] = {0x01123C60u, 0x010D41E0u, 0x01434C00u, 0x011292B0u, 0x014336A0u, 0x01123A58u, 0x01123850u, 0x013B54C8u,
                                     0x01444800u, 0x01395830u, 0x013958B8u, 0x0110C790u, 0x013CB8E8u, 0x013D5510u, 0x01374F08u, 0x010DF8F0u};
static const uint32_t kObjAddr[4] = {0x01128918u, 0x0140FAB8u, 0x01434FC0u, 0x013D54F0u};
// the wrappers as bodies: a2 the filter, a0 / a1 as the entries; v0 the answer (0x5A5A... when not answered), v1 the bool
static void oldIdW(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
{
    const decomp_collision::G g{rdram, ctx, rt};
    uint64_t out = 0x5A5A5A5A5A5A5A5Aull;
    const bool ok = decomp_collision::idFilter(g, GPR_U32(ctx, 6), GPR_U32(ctx, 4), GPR_U32(ctx, 5), out, GPR_U32(ctx, 29));
    SET_GPR_U64(ctx, 2, out); SET_GPR_U64(ctx, 3, ok); ctx->pc = GPR_U32(ctx, 31);
}
static void newIdW(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
{
    const decomp_collision::G g{rdram, ctx, rt};
    uint64_t out = 0x5A5A5A5A5A5A5A5Aull;
    const bool ok = decomp_collision::idFilterNew(g, GPR_U32(ctx, 6), GPR_U32(ctx, 4), GPR_U32(ctx, 5), out, GPR_U32(ctx, 29));
    SET_GPR_U64(ctx, 2, out); SET_GPR_U64(ctx, 3, ok); ctx->pc = GPR_U32(ctx, 31);
}
static void oldObjW(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
{
    const decomp_collision::G g{rdram, ctx, rt};
    uint64_t out = 0x5A5A5A5A5A5A5A5Aull;
    const bool ok = decomp_collision::objectFilter(g, GPR_U32(ctx, 6), GPR_U32(ctx, 4), GPR_U32(ctx, 5), out);
    SET_GPR_U64(ctx, 2, out); SET_GPR_U64(ctx, 3, ok); ctx->pc = GPR_U32(ctx, 31);
}
static void newObjW(uint8_t *rdram, R5900Context *ctx, PS2Runtime *rt)
{
    const decomp_collision::G g{rdram, ctx, rt};
    uint64_t out = 0x5A5A5A5A5A5A5A5Aull;
    const bool ok = decomp_collision::objectFilterNew(g, GPR_U32(ctx, 6), GPR_U32(ctx, 4), GPR_U32(ctx, 5), out);
    SET_GPR_U64(ctx, 2, out); SET_GPR_U64(ctx, 3, ok); ctx->pc = GPR_U32(ctx, 31);
}
namespace dc = decomp_collision;
namespace cf = coll_filters;
static const Body kOld[NFN] = {dc::filterEntry<0>, dc::filterEntry<1>, dc::filterEntry<2>, dc::filterEntry<3>, dc::filterEntry<4>, dc::cameraVisibilityEntry,
                               dc::filterEntry<5>, dc::filterEntry<6>, dc::filterEntry<7>, dc::filterEntry<8>, dc::filterEntry<9>, dc::filterEntry<10>,
                               dc::filterEntry<11>, dc::filterEntry<12>, dc::filterEntry<14>, dc::filterEntry<15>,
                               dc::objectFilterEntry<1>, dc::objectFilterEntry<2>, dc::objectFilterEntry<3>, dc::objectFilterEntry<4>, oldIdW, oldObjW};
static const Body kNew[NFN] = {cf::idEntry<cf::kCameraLeave>, cf::idEntry<cf::kCharaSurface>, cf::idEntry<cf::kGamecoreSurface>, cf::idEntry<cf::kNotKind28>,
                               cf::idEntry<cf::kPathJudge>, cf::idEntry<cf::kCameraVisibility>, cf::idEntry<cf::kCameraMove>, cf::idEntry<cf::kPlayerCameraFilter>,
                               cf::idEntry<cf::kAnySurface>, cf::idEntry<cf::kGamecore1395830>, cf::idEntry<cf::kGamecore13958b8>, cf::idEntry<cf::kNotKind80>,
                               cf::idEntry<cf::kGamecore13cb8e8>, cf::idEntry<cf::kAiJudgeColAttr>, cf::idEntry<cf::kIkColAttr>, cf::idEntry<cf::kNot30>,
                               cf::objectEntry<cf::kExceptDescend>, cf::objectEntry<cf::kNotCharacter>, cf::objectEntry<cf::kNotPlayer>, cf::objectEntry<cf::kNotCharacter2>,
                               newIdW, newObjW};

static void randCtx(Rng &r, R5900Context &c)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 1; i < 32; ++i) { uint64_t v[2] = {r.next(), r.next()}; if (r.chance(2)) v[0] = sxd((uint32_t)v[0]); std::memcpy(&c.r[i], v, 16); }
    for (int i = 0; i < 32; ++i) { c.f[i] = bitsf(r.u32()); c.vu0_vf[i] = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32())); }
    c.hi = r.next(); c.lo = r.next(); c.fcr31 = r.u32() & 0x0183FFFFu; c.vu0_q = bitsf(r.u32()); c.vu0_status = (uint16_t)r.u32();
    c.vu0_acc = _mm_castsi128_ps(_mm_set_epi32(r.u32(), r.u32(), r.u32(), r.u32()));
    c.pc = 0x01000000u + 4u * r.small(0x100000u);
}
static void setReg(R5900Context &c, int r, uint32_t v) { SET_GPR_U32(&c, r, v); }

// an attribute doubleword: the fields the filters test, from their values or any bits
static uint64_t attrBits(Rng &r)
{
    static const uint64_t kKinds[] = {0, 0x80000000ull, 0x200000000ull, 0x280000000ull, 0x300000000ull, 0x380000000ull, 0x500000000ull, 0x800000000ull, 0xB80000000ull, 0x480000000ull};
    static const uint32_t kSurfs[] = {0x04u, 0x14u, 0x24u, 0x30u, 0x34u, 0x3Cu, 0x48u, 0x64u, 0x68u, 0x6Cu, 0x7Cu, 0x00u};
    static const uint64_t kClasses[] = {0, 0x40000000000ull, 0x80000000000ull, 0x200000000000ull};
    static const uint32_t kFields[] = {0x3C00u, 0x4000u, 0x4400u, 0x4C00u, 0x5400u, 0x5C00u, 0x6400u, 0x6C00u, 0x7400u, 0x7C00u, 0x3800u, 0x4800u, 0u};
    uint64_t b = r.chance(2) ? 0u : (r.next() & ~(0xF80000000ull | 0x7C000000ull | 0x3C0000000000ull | 0x2000000000000000ull | 0x7C00ull | 0xF800000000ull));
    b |= r.chance(6) ? ((uint64_t)r.small(32) << 31) : kKinds[r.small(10)];
    b |= r.chance(6) ? ((uint64_t)r.small(32) << 26) : ((uint64_t)kSurfs[r.small(12)] << 24);
    b |= r.chance(6) ? ((uint64_t)r.small(16) << 42) : kClasses[r.small(4)];
    if (r.chance(4)) b |= 0x2000000000000000ull;
    b |= r.chance(4) ? ((uint64_t)r.small(32) << 10) : kFields[r.small(13)];
    if (r.chance(8)) b |= (uint64_t)r.small(32) << 35;
    return b;
}

static const uint32_t kN = 8u; // parts, surfaces, faces, attributes
static uint32_t g_objs[8];
static int g_nObjs;
// an object with its class's collision record (and, for the object filters, a parent word); returns the object
static uint32_t makeObject(Rng &r, uint32_t &top, bool withRecord)
{
    const uint32_t obj = alloc(r, top, 0x300u);
    for (uint32_t o = 0; o < 0x300u; o += 4u) put32(obj + o, r.chance(2) ? 0u : r.u32());
    uint32_t kind = 9u + r.small(14);
    if (r.chance(8)) kind = r.small(32);
    if (g_bench) kind = 9u;
    g_ram[0][obj + 8u] = (uint8_t)kind;
    if (g_nObjs < 8) g_objs[g_nObjs++] = obj;
    if (!withRecord) return obj;
    for (uint32_t off : {0x20u, 0x90u, 0u})
    {
        const uint32_t cls = off ? obj + off : 0u; // (0: no class; its words are read from the low 8 KB)
        const uint32_t rec = alloc(r, top, 0x30u), tables = alloc(r, top, 0x40u), parts = alloc(r, top, kN * 0x90u);
        put32(rec + 0x20u, tables);
        put32(tables + 8u, parts);
        const uint32_t faces = alloc(r, top, kN * 0x40u), attrs = alloc(r, top, kN * 16u);
        put32(tables + 0x18u, faces);
        put32(tables + 0x34u, attrs);
        for (uint32_t f = 0; f < kN; ++f) put32(faces + f * 0x40u + 0x3Cu, r.small(kN));
        for (uint32_t i = 0; i < kN; ++i) { const uint64_t b = attrBits(r); put32(attrs + i * 16u, (uint32_t)b); put32(attrs + i * 16u + 4u, (uint32_t)(b >> 32)); }
        for (uint32_t p = 0; p < kN; ++p)
        {
            const uint32_t pr = parts + p * 0x90u;
            g_ram[0][pr + 8u] = r.chance(2) ? (uint8_t)(1u + r.small(255)) : 0u;
            const uint32_t list = alloc(r, top, kN * 0x34u + 0x40u), recs = alloc(r, top, kN * 4u);
            put32(pr + 0x14u, list);
            put32(pr + 0x54u, recs);
            for (uint32_t s = 0; s < kN; ++s)
            {
                put16(list + s * 0x14u, (uint16_t)r.small(kN));
                put32(list + s * 0x34u + 0x30u, r.small(kN));
                put32(recs + s * 4u, r.small(kN));
            }
        }
        put32((off ? cls : 0u) + 0x184u, rec);
    }
    return obj;
}
// a surface id of an object
static uint32_t makeId(Rng &r, uint32_t &top)
{
    const uint32_t obj = makeObject(r, top, true), id = alloc(r, top, 8u, 8u);
    put32(id, obj);
    const bool skinned = g_bench ? false : r.chance(2);
    put32(id + 4u, (skinned ? 0x80000000u : 0u) | (r.small(kN) << 24) | r.small(kN));
    return id;
}
static const uint32_t kJalGetCharaClass = 0x0C000000u | (0x010C0A70u >> 2);

static void makeCase(Rng &r, int fn, R5900Context &c)
{
    g_nObjs = 0;
    std::memset(g_ram[0] + kArena, 0, kArenaSize);
    for (uint32_t a = 0; a < kLowHi; a += 4) put32(a, r.chance(2) ? 0u : r.u32());
    uint32_t top = kArena + 0x100u;
    randCtx(r, c);
    const uint32_t sp = kStackHi - 0x100u - 16u * r.small(16);
    setReg(c, 29, sp);
    setReg(c, 31, 0x01000000u + 4u * r.small(0x100000u));
    ps2_worker::g_shell = !g_bench && r.chance(8);
    // the code words the object filters read (both sides)
    put32both(0x0140FAC0u, g_bench || !r.chance(8) ? kJalGetCharaClass : r.u32());
    put32both(0x013D54F8u, g_bench || !r.chance(8) ? kJalGetCharaClass : r.u32());
    int idf = -1, objf = -1;
    if (fn < 16) idf = fn;
    else if (fn < 20) objf = fn - 16;
    else if (fn == 20) idf = r.chance(10) ? 99 : (r.chance(17) ? 16 : (int)r.small(16)); // (16: the slide filter; 99: unknown)
    else objf = r.chance(10) ? 99 : (r.chance(5) ? 4 : (int)r.small(4));                // (4: ExceptPlural)
    if (idf >= 0)
    {
        const uint32_t id = makeId(r, top);
        uint32_t user = r.u32() & 0x01FFFFF0u;
        const uint32_t filter = idf == 99 ? r.u32() : idf == 16 ? 0x010DC808u : kIdAddr[idf];
        if (filter == 0x010D41E0u || (filter == 0x010DC808u && !r.chance(4)))
        {
            user = alloc(r, top, 0x24u, 4u);
            for (uint32_t o = 0; o < 0x24u; o += 4u) put32(user + o, r.chance(2) ? 0u : (r.chance(2) ? 1u : r.u32()));
        }
        else if (filter == 0x010DC808u)
            user = 0u;
        setReg(c, 4, id); setReg(c, 5, user); setReg(c, 6, filter);
        return;
    }
    // the object filters: a chain of objects (each class's +0x194 the next, +0x124 the geometry pointer word)
    uint32_t chain[5];
    const int n = 1 + (int)r.small(5);
    for (int i = 0; i < n; ++i) chain[i] = makeObject(r, top, false);
    for (int i = 0; i < n; ++i)
    {
        const uint32_t o = chain[i];
        for (uint32_t off : {0x20u, 0x90u})
        {
            put32(o + off + 0x194u, i + 1 < n && !r.chance(6) ? chain[i + 1 + r.small(r.chance(4) ? (uint32_t)(n - i - 1) : 1u)] : 0u); // (no cycles: the game's tree)
            put32(o + off + 0x124u, r.chance(4) ? r.u32() : 0u);
        }
    }
    const uint32_t object = chain[0];
    const uint32_t filter = objf == 99 ? r.u32() : objf == 4 ? 0x011288D0u : kObjAddr[objf];
    uint32_t user;
    if (filter == 0x01434FC0u)
    {
        // the lui / addiu pair naming the player's base word, the base word, the player record (+0x5b0)
        const uint32_t base = alloc(r, top, 16u, 4u), rec = alloc(r, top, 0x600u);
        put32both(0x01434FC0u, 0x3C020000u | ((base + 0x8000u) >> 16));
        put32both(0x01434FC4u, 0x24420000u | (base & 0xFFFFu));
        put32(base, rec);
        put32(rec + 0x5B0u, r.chance(2) ? object : g_objs[r.small(g_nObjs)]);
        user = r.u32() & 0x01FFFFF0u;
    }
    else
    {
        const int32_t cnt = g_bench ? 4 : (int32_t)r.small(13) - 2;
        user = alloc(r, top, 4u + 4u * 12u, 4u);
        put32(user, (uint32_t)cnt);
        for (int32_t i = 0; i < 12; ++i)
        {
            const uint32_t k = r.small(4);
            put32(user + 4u + 4u * i, k == 0 ? 0u : k == 1 ? chain[r.small(n)] : k == 2 ? g_objs[r.small(g_nObjs)] : (r.u32() & 0x01FFFFF0u));
        }
    }
    setReg(c, 4, object); setReg(c, 5, user); setReg(c, 6, filter);
}

static bool cmpCtx(int cs, int fn, R5900Context *c)
{
    bool ok = true;
    for (int r = 0; r < 32; ++r)
        if (std::memcmp(&c[0].r[r], &c[1].r[r], 16) != 0)
        {
            ok = false;
            uint64_t a[2], b[2]; std::memcpy(a, &c[0].r[r], 16); std::memcpy(b, &c[1].r[r], 16);
            std::printf("DIFF case %d fn %d: r%d old %016llx:%016llx new %016llx:%016llx\n", cs, fn, r, (unsigned long long)a[1], (unsigned long long)a[0], (unsigned long long)b[1], (unsigned long long)b[0]);
        }
    if (c[0].hi != c[1].hi || c[0].lo != c[1].lo) { ok = false; std::printf("DIFF case %d fn %d: hi / lo\n", cs, fn); }
    for (int f = 0; f < 32; ++f)
        if (fbits(c[0].f[f]) != fbits(c[1].f[f])) { ok = false; std::printf("DIFF case %d fn %d: f%d\n", cs, fn, f); }
    for (int v = 0; v < 32; ++v)
        if (std::memcmp(&c[0].vu0_vf[v], &c[1].vu0_vf[v], 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: vf%d\n", cs, fn, v); }
    if (std::memcmp(&c[0].vu0_acc, &c[1].vu0_acc, 16) != 0) { ok = false; std::printf("DIFF case %d fn %d: ACC\n", cs, fn); }
    if (c[0].fcr31 != c[1].fcr31) { ok = false; std::printf("DIFF case %d fn %d: fcr31\n", cs, fn); }
    if (fbits(c[0].vu0_q) != fbits(c[1].vu0_q) || c[0].vu0_status != c[1].vu0_status) { ok = false; std::printf("DIFF case %d fn %d: Q / status\n", cs, fn); }
    if (c[0].pc != c[1].pc) { ok = false; std::printf("DIFF case %d fn %d: pc old %08x new %08x\n", cs, fn, c[0].pc, c[1].pc); }
    return ok;
}

static void bench(int iters)
{
    g_bench = true;
    static const int kPick[] = {1, 4, 5, 12, 14, 16, 18, 20, 21};
    for (int fn : kPick)
    {
        Rng r{0x5EEDULL + (uint64_t)fn * 77};
        R5900Context c0;
        makeCase(r, fn, c0);
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        double ns[2] = {1e30, 1e30};
        R5900Context c = c0;
        for (int rep = 0; rep < 16; ++rep)
            for (int s = 0; s < 2; ++s)
            {
                g_side = s;
                const Body f = s ? kNew[fn] : kOld[fn];
                const auto t0 = std::chrono::steady_clock::now();
                for (int i = 0; i < iters; ++i)
                {
                    std::memcpy(&c.r[4], &c0.r[4], 16 * 3);
                    c.r[31] = c0.r[31];
                    f(g_ram[s], &c, nullptr);
                }
                const double d = std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters;
                if (d < ns[s]) ns[s] = d;
            }
        std::printf("  %-40s old %7.1f ns  new %7.1f ns\n", kNames[fn], ns[0], ns[1]);
    }
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    const int only = argc > 5 ? std::atoi(argv[5]) : -1;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    // character_ikcolattrfilter's jal GetCollisionDBAttributeAdr (the game's code word)
    put32both(0x01374F10u, 0x0C000000u | (0x01125B30u >> 2));
    if (mode) ps2SetEeFloatingPointMode();
    sotc_decomp::g_sw[0] = sotc_decomp::g_sw[1] = sotc_decomp::g_sw[2] = sotc_decomp::g_sw[3] = true;
    std::vector<uint64_t> logs[2];
    if (iters > 0)
    {
        g_log = &logs[0];
        bench(iters);
        return 0;
    }
    unsigned done[NFN] = {}, bad[NFN] = {}, calls = 0, answered = 0, worker = 0, skinned = 0;
    for (int cs = 0; cs < cases; ++cs)
    {
        const int fn = only >= 0 ? only : cs % NFN;
        R5900Context c[2];
        makeCase(g_rng, fn, c[0]);
        c[1] = c[0];
        if (fn < 16) { uint32_t w; std::memcpy(&w, g_ram[0] + GPR_U32(&c[0], 4) + 4u, 4); skinned += (int32_t)w < 0; }
        g_quiet = g_rng.chance(2);
        const bool full = (cs % 32) == 0;
        if (full) std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        else
        {
            std::memcpy(g_ram[1] + kArena, g_ram[0] + kArena, kArenaSize);
            std::memcpy(g_ram[1] + kStackLo, g_ram[0] + kStackLo, kStackHi - kStackLo);
            std::memcpy(g_ram[1], g_ram[0], kLowHi);
        }
        uint64_t moved[2][2];
        for (int s = 0; s < 2; ++s)
        {
            g_side = s;
            logs[s].clear();
            g_log = &logs[s];
            ++decomp_collision::g_guestRuns; ++decomp_collision::g_guestRunsW; // (a new epoch: attributeAddress's chain made again)
            const uint64_t e0 = decomp_collision::g_guestRuns, e1 = decomp_collision::g_guestRunsW;
            (s ? kNew[fn] : kOld[fn])(g_ram[s], &c[s], nullptr);
            moved[s][0] = decomp_collision::g_guestRuns - e0;
            moved[s][1] = decomp_collision::g_guestRunsW - e1;
        }
        ++done[fn];
        worker += ps2_worker::g_shell;
        bool ok = cmpCtx(cs, fn, c);
        if (logs[0] != logs[1])
        {
            ok = false;
            std::printf("DIFF case %d fn %d: call records (%zu / %zu words)\n", cs, fn, logs[0].size(), logs[1].size());
            for (size_t i = 0; i < logs[0].size() && i < logs[1].size(); ++i)
                if (logs[0][i] != logs[1][i]) { std::printf("  word %zu old %016llx new %016llx\n", i, (unsigned long long)logs[0][i], (unsigned long long)logs[1][i]); break; }
        }
        bool called = false;
        for (uint64_t w : logs[0]) { calls += (w >> 48) == 0xCA11; called |= (w >> 48) == 0xCA11; }
        answered += !called;
        if (moved[0][0] != moved[1][0] || moved[0][1] != moved[1][1]) { ok = false; std::printf("DIFF case %d fn %d: epoch moved old %llu / %llu new %llu / %llu\n", cs, fn, (unsigned long long)moved[0][0], (unsigned long long)moved[0][1], (unsigned long long)moved[1][0], (unsigned long long)moved[1][1]); }
        const bool memOk = full ? std::memcmp(g_ram[0], g_ram[1], PS2_RAM_SIZE) == 0
                                : std::memcmp(g_ram[0] + kArena, g_ram[1] + kArena, kArenaSize) == 0 &&
                                      std::memcmp(g_ram[0] + kStackLo, g_ram[1] + kStackLo, kStackHi - kStackLo) == 0 && std::memcmp(g_ram[0], g_ram[1], kLowHi) == 0;
        if (!memOk)
        {
            ok = false;
            for (uint32_t a = 0; a < PS2_RAM_SIZE; ++a)
                if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %d fn %d: memory at %08x old %02x new %02x\n", cs, fn, a, g_ram[0][a], g_ram[1][a]); break; }
        }
        if (!ok) { ++bad[fn]; std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE); if (bad[fn] > 40) break; }
    }
    std::printf("RESULT");
    for (int f = 0; f < NFN; ++f) std::printf(" %u %u", done[f], bad[f]);
    std::printf(" %u %u %u %u\n", calls, answered, worker, skinned);
    return 0;
}
'''

C.TAG = 'col5'
C.NAMES = NAMES
C.NF = len(NAMES)
C.NEWS = ('coll_filters.h', 'coll_filters.cpp')
# (a wrapper mutant: old_body() applies it; build() replaces a comment line by itself)
C.MUTANTS = {k: (v if v[0] != W else ('coll_filters.cpp', '// Proof: tools/nb39_col5_check.py', '// Proof: tools/nb39_col5_check.py')) for k, v in MUTANTS.items()}
C.SOTC_DECOMP = SOTC_DECOMP
C.old_body = old_body
C.WORLD = WORLD
C.TAIL = 'static const char *kNames[NFN] = {%s};\n' % ', '.join('"%s"' % n for n in NAMES) + TAIL
C.EXTRA_FILES = {'coll_plane.h': open(os.path.join(C.WT, 'game/overrides/coll_plane.h')).read()}
C.EXTRA = "%d calls into the original's code, %d cases answered natively, %d cases on the worker lane, %d skinned ids (id entries)"

if __name__ == '__main__':
    # --cases N: N cases a function
    if '--cases' in sys.argv:
        i = sys.argv.index('--cases') + 1
        sys.argv[i] = str(int(sys.argv[i]) * len(NAMES))
    C.main()
