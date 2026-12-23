#!/usr/bin/env python3
"""nb41_isys_check.py (round NB41, docs/decomp_nb41.md): game/overrides/isys_objects.cpp (isysDeleteGroupAllObj, isysObjDeleteUnLock,
kernel_sub_001BF590, isysGetGroupSrhNext, open_letter_post, close_letter_post, texTransRequest), host C++, against the file it
replaces: decomp_isys48.cpp at git 4a6223c1 (nb40) with its Sw dispatchers (d1native on as the release, off 1 in 4: both old
paths), and behind round 48's lock fall-back the generated isysDeleteGroupAllObj (build/agent-scratch/x1/runner, the code
`recompiled()` runs). Old and new compiled for the host into one driver; each job alternates the host's default float mode
and the game thread's. --cases N: N cases.

A case: one world, then a sequence of 1..6 calls (random functions, weighted to the three with work), each with fresh
entry registers (random; sp a stack slot, ra a code address), run on both sides from the same bytes.

The world: the link table at 0x21b900 (1..48 links, random fields; 1..4 groups at the arena's end chaining distinct links, no
cycles; apart from the buffers: a display list's packets with a negative count write below its buffer, over the game's
own words, and a group there could loop for ever in every version), *0x26d984 (0, a link or any word), the lock (owner: this thread with depth 0..3, -1, another thread; the semaphore id
word and its count, 0 1 in 3: PollSema refused -> WaitSema), round S11's inline thread id / PollSema on or off or refusing
(the 139 forms then); the display list (index 0 / 1, 1 in 20 2..7; count 0..12, 1 in 30 -1..-3; the buffers in the arena,
1 in 16 placed over the display list's own words so the re-reads see the stores), the GIF tag's old bytes; textures (+8 the
flags with or without a delete lock count, +0x20 -> +0xc the owner, +0x24 its count), the layers' heads / tails tables
(*0x1215e44 / *0x1215e48; entries 0 or a request), the jal words at texTransRequest's five sites (random targets), S10's
lean / lockonce parts and the worker lane flag; posts and objects with random words.

Callees: a stand-in both sides share. GetThreadId (0x106ed0, the generated fall-back's) answers the thread and is not
recorded (no side effect). Every other call is recorded: target, ra, sp, a0 (texTransRequest's callees a0..a2), a hash of
the arena, the link table, the lock words, the display list and the layers' pages; then from a generator seeded by that
record: WaitSema takes the count or (another thread ran) writes into the being-removed marks, the groups' words, the links'
group words; SignalSema gives it back; iosAllocPacketPtrPath1 a fresh 0x20 block (1 in 12 one already used); iosDlGetLayer
a layer 0..3 (1 in 10 any word); one time in six a write into a texture's flags / owner count, a layer entry or a request;
(half the cases "quiet") the caller-saved registers scrambled. S10's lock-skip count is recorded where it is taken.
getThreadId139 / pollSema139 / s11rt's forms are the same model (the semaphore's count per side).

Compared: the call records in order; after each call pc, ra, sp, s0-s7, gp, fp, f0-f31, VU0, and v0's low 64 bits for
isysGetGroupSrhNext / open_letter_post (nb_abi, tools/nb32kit/abi_q.py: the callers read only isysGetGroupSrhNext's v0, none
reads another register these functions write; open_letter_post's v0 is kept anyway); after the sequence the arena, the link
table, the lock / display list / GIF tag / layer / code pages, the stack window above the deepest frame (entry sp - 0x400 ..
entry sp - 0x40 and entry sp .. + 0x400; the functions' own dead frames, entry sp - 0x30 .. sp, are not compared: the old
bodies saved s0..s3 / ra there, the new code has no frame), and every 16th case all 32 MB except those frames.

Not generated (written out as not proven): addresses outside main RAM (the old D2 / D3 guards then took the old bodies, whose
READ / WRITE do not mask as the host code does; the game's groups, posts, objects and buffers are heap / table words);
SOTC_ISYS=0 (the old bodies' recompiled path; the switch is gone for these functions).

Equivalent mutants replaced (round NB41 a): the owner compare as 32 bits (GetThreadId's ids are small: the same), PollSema's
refusal as <= 0 (it answers the semaphore id, never 0 here), the owner word not written on a fresh lock (the same call's
unlock writes -1 over it), the tag packet's address not read again (the packet never overlaps the request).

usage: nb41_isys_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import argparse
import os
import re
import subprocess
import sys
import tempfile

TOOLS = os.path.dirname(os.path.abspath(__file__))
WT = os.path.dirname(TOOLS)
MAIN = os.path.dirname(os.path.dirname(os.path.dirname(WT)))
sys.path.insert(0, TOOLS)
import nb34_objanim_check as OA  # noqa: E402
import nb34_rootdyn_check as RD  # noqa: E402
import nb38_hot43a_check as H  # noqa: E402

OLD_REV = '4a6223c1'  # nb40
GEN = os.path.join(MAIN, 'build/agent-scratch/x1/runner', 'isysDeleteGroupAllObj_0x1c6db8.cpp')
F = 'isys_objects.cpp'
NEWS = (F,)
TAG = 'isys'

MUTANTS = {  # (file, text, replacement)
    1: (F, 'return index == 0u ? 0u : index * 0x18u + kLinks;', 'return index == 0u ? 0u : index * 0x10u + kLinks;'),
    2: (F, 'static_cast<int32_t>(link - kLinks) >> 3) * 0xAAAAAAABu);', 'static_cast<int32_t>(link - kLinks) >> 4) * 0xAAAAAAABu);'),
    3: (F, '        if (tid == sx(g.word(kOwner)))', '        if (tid != sx(g.word(kOwner)))'),
    4: (F, '            g.word(kDepth, g.word(kDepth) + 1u);\n            return;', '            g.word(kDepth, 1u);\n            return;'),
    5: (F, '        if (static_cast<int32_t>(t.get32(2)) < 0)', '        if (static_cast<int32_t>(t.get32(2)) >= 0)'),
    6: (F, '            t.call(kWaitSema, waitRa, sp);', '            t.call(kWaitSema, waitRa, sp + 0x30u);'),
    7: (F, '        g.word(kDepth, 1u);', '        g.word(kDepth, 2u);'),
    8: (F, '        if (depth == 0u)\n        {\n            g.word(kOwner, 0xFFFFFFFFu);', '        if (depth == 0u)\n        {\n            g.word(kOwner, 0u);'),
    9: (F, '            t.set(4, g.word(kSema));\n            t.call(kSignalSema, static_cast<uint32_t>(ra), sp);', '            t.call(kSignalSema, static_cast<uint32_t>(ra), sp);'),
    10: (F, '            t.call(kSignalSema, static_cast<uint32_t>(ra), sp);', '            t.call(kSignalSema, static_cast<uint32_t>(ra) + 8u, sp);'),
    11: (F, '            if (g.byte(link + 0xCu) != 1u)', '            if (g.byte(link + 0xCu) == 0u)'),
    12: (F, '                g.byte(link + 0xCu, 1u);', '                g.byte(link + 0xCu, 2u);'),
    13: (F, '                g.p<uint16_t>(link + 0x16u)[0] = head == 0u ? 0u : indexOf(head);', '                g.p<uint16_t>(link + 0x16u)[0] = indexOf(head);'),
    14: (F, '                g.word(kRemoving, link);', '                g.word(kRemoving, link + 4u);'),
    15: (F, '            const uint32_t next = g.half(link + 0xEu);', '            const uint32_t next = g.half(link + 0x12u);'),
    16: (F, '            g.word(link + 4u, 0u);\n            link = linkAt(next);', '            link = linkAt(next);'),
    17: (F, '        g.p<uint16_t>(group + 2u)[0] = 0u;', ''),
    18: (F, '        lock(t, g, 0x001C6E10u, sp - 0x30u);', '        lock(t, g, 0x001C6E08u, sp - 0x30u);'),
    19: (F, "g.word(flags, (w & 0x0001FFFFu) | (((w >> 17) - 1u) << 17));", "g.word(flags, (w & 0x0000FFFFu) | (((w >> 17) - 1u) << 17));"),
    20: (F, "g.word(flags, (w & 0x0001FFFFu) | (((w >> 17) - 1u) << 17));", "g.word(flags, (w & 0x0001FFFFu) | (((w >> 16) - 1u) << 17));"),
    21: (F, '        if (static_cast<int32_t>(count()) > 0)', '        if (static_cast<int32_t>(count()) > 1)'),
    22: (F, '                g.word(p + 0x18u, 0u);\n', ''),
    23: (F, '                put64(g, buffer() + off, 0x10000000ull);', '                put64(g, p, 0x10000000ull);'),
    24: (F, '(static_cast<uint64_t>(q + 0x30u) << 32) | 0x20000000ull);', '(static_cast<uint64_t>(q + 0x20u) << 32) | 0x20000000ull);'),
    25: (F, '                g.word(r + 0x24u, r);', '                g.word(r + 0x24u, r + 0x30u);'),
    26: (F, '            } while (i < static_cast<int32_t>(count()));', '            } while (i <= static_cast<int32_t>(count()));'),
    27: (F, '        g.word(kDl + 0x10u, g.word(kDl + (g.word(kDl + 0x18u) << 2)));', '        g.word(kDl + 0x10u, g.word(kDl + 8u + (g.word(kDl + 0x18u) << 2)));'),
    28: (F, '        auto end = [&]() { return buffer() + count() * 0x30u; };', '        auto end = [&]() { return buffer() + count() * 0x20u; };'),
    29: (F, '        put64(g, e + 0x10u, endTag);', '        put64(g, e + 0x10u, endTag | 1u);'),
    30: (F, '        g.word(e + 0x1Cu, 0x50000002u);', '        g.word(e + 0x1Cu, 0x50000000u);'),
    31: (F, '        g.byte(kGifTag + 7u, 0x10u);', '        g.byte(kGifTag + 7u, 0x18u);'),
    32: (F, 'static_cast<uint16_t>((g.half(kGifTag) & 0x8000u) | 1u);', 'static_cast<uint16_t>(1u);'),
    33: (F, '        put64(g, kGifTag + 0x18u, 0x61u);', '        put64(g, kGifTag + 0x18u, 0x60u);'),
    34: (F, '        g.word(e + 0x24u, e);\n        g.word(e + 0x20u, e);\n        c->pc', '        g.word(e + 0x24u, e);\n        c->pc'),
    35: (F, '        t.set(2, linkAt(Block{block}.half(t.get32(4) + 0xEu)));', '        t.set(2, linkAt(Block{block}.half(t.get32(4) + 0x10u)));'),
    36: (F, '        g.word(post + 0x10u, first);\n        t.set(2, first);', '        g.word(post + 0x10u, first);\n        t.set(2, post);'),
    37: (F, '        g.word(post + 0x10u, 0u);\n        g.word(post + 0xCu, 0u);', '        g.word(post + 0x10u, 0u);'),
    38: (F, '            locked = s.object == tex && s.epoch == g_dlEpoch &&', '            locked = s.object == tex &&'),
    39: (F, '(g.word(tex + 8u) >> 17) != 0u;', '(g.word(tex + 8u) >> 16) != 0u;'),
    40: (F, '            if (!locked)\n                s = Seen{tex, g_dlEpoch};', '            if (!locked)\n                s = Seen{tex, 0u};'),
    41: (F, '        if (!lean)\n', '        if (lean)\n'),
    42: (F, '            g.word(req + 0x10u + 4u * static_cast<uint32_t>(slot), tex);', '            g.word(req + 0x14u - 4u * static_cast<uint32_t>(slot), tex);'),
    43: (F, '            g.word(req + (slot != 0u ? 0x10u : 0x14u), 0u);', '            g.word(req + (static_cast<uint32_t>(slot) != 0u ? 0x10u : 0x14u), 0u);'),
    44: (F, '            g.word(req + 0x18u, t.get32(2));', '            g.word(req + 0x18u, t.get32(2) + 0x10u);'),
    45: (F, '            tag = g.word(req + 0x18u);\n            g.word(tag + 8u, 0u);', '            tag = g.word(req + 0x14u);\n            g.word(tag + 8u, 0u);'),
    46: (F, '            g.word(req + 8u, word);', '            g.word(req + 0xCu, word);'),
    47: (F, '            t.call(t.jal(0x010AADE4u), 0x010AADECu, sp);', '            t.call(t.jal(0x010AADE4u), 0x010AADF4u, sp);'),
    48: (F, '            g.word(owner + 0x24u, g.word(owner + 0x24u) + 1u);', '            g.word(owner + 0x20u, g.word(owner + 0x24u) + 1u);'),
    49: (F, '            t.set(4, owner);\n', ''),
    50: (F, '            if (g.word(head) == 0u)\n                g.word(head, req);', '            g.word(head, req);'),
    51: (F, '            if (g.word(tail) != 0u)\n                g.word(g.word(tail) + 0x1Cu, req);', '            if (g.word(tail) != 0u)\n                g.word(g.word(tail) + 0x18u, req);'),
    52: (F, '            g.word(req + 0x1Cu, 0u);\n', ''),
    53: (F, '        t.leave(ra, sx(sp0));', '        t.leave(ra, sx(sp0 - 0x10u));'),
    54: (F, '        if (lean && sotc_native::s10LockOnce() && !sotc_decomp::onWorkerLane(rt))', '        if (lean && sotc_native::s10LockOnce())'),
    55: (F, '            t.set(4, 0x20u);\n            t.call(t.jal(0x010AADA8u)', '            t.set(4, 0x30u);\n            t.call(t.jal(0x010AADA8u)'),
    56: (F, '        ++g_dlEpoch;\n', ''),
    57: (F, '            const uint32_t layer4 = t.get32(2) << 2;', '            const uint32_t layer4 = t.get32(2) << 3;'),
    58: (F, '            t.leave(ra, sx(sp));', '            t.leave(ra + 8u, sx(sp));'),
}

DECOMP_EXTRA = r'''
#include "ps2_recompiled_functions.h"
namespace sotc_decomp
{
    enum { kD1Native = 1, kS11Rt = 2 };
    extern bool g_sw[4];
    inline bool switchOn(int w) { return g_sw[w]; }
    inline bool isysOn() { return true; }
    PS2Runtime::RecompiledFunction recompiled(uint32_t a);
    bool onWorkerLane(const PS2Runtime *);
    void getThreadId139(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    void pollSema139(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
    struct SFrame
    {
        uint8_t *rdram;
        R5900Context *ctx;
        uint32_t sp;
        int16_t off[9];
        static constexpr int kFp = 8;
        static int reg(int i) { return i == kFp ? 30 : 16 + i; }
        void save() const
        {
            for (int i = 0; i < 9; ++i)
                if (off[i] >= 0) { const uint64_t v = GPR_U64(ctx, reg(i)); std::memcpy(rdram + ((sp + static_cast<uint32_t>(off[i])) & 0x01FFFFFFu), &v, 8); }
        }
        void set(int i, uint64_t v) const { SET_GPR_U64(ctx, reg(i), v); }
        void setS32(int i, uint32_t v) const { SET_GPR_U64(ctx, reg(i), static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(v)))); }
        void restore() const
        {
            for (int i = 0; i < 9; ++i)
                if (off[i] >= 0) { uint64_t v; std::memcpy(&v, rdram + ((sp + static_cast<uint32_t>(off[i])) & 0x01FFFFFFu), 8); SET_GPR_U64(ctx, reg(i), v); }
        }
    };
}
inline void setReturnS32(R5900Context *ctx, int32_t value) { ctx->r[2] = _mm_set_epi64x(0, static_cast<int64_t>(value)); }
#define SOTC_DECOMP_UNCHECKED(address, name, fn)
namespace s11rt
{
    enum Part : uint32_t { kLock = 1u };
    bool on(uint32_t part);
    int threadId(const uint8_t *rdram, const PS2Runtime *runtime);
    bool pollSema(int id, const uint8_t *rdram, const PS2Runtime *runtime, int &result);
    inline void signalSema(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t ra, uint32_t sp)
    { sotc_decomp::callGuest(rdram, ctx, runtime, 0x00107000u, ra, sp); }
}
'''


def old_body():
    """decomp_isys48.cpp at nb40: round 48's bodies, round D2 / D3's cores, the Sw dispatchers"""
    t = subprocess.run(['git', '-C', WT, 'show', '%s:game/overrides/decomp_isys48.cpp' % OLD_REV], capture_output=True, text=True, check=True).stdout
    return '\n'.join(l for l in t.split('\n') if not l.startswith('#include'))


def gen_body():
    """the generated isysDeleteGroupAllObj (round 48's fall-back runs it), its callees declared"""
    src = open(GEN).read()
    src = '\n'.join(l for l in src.split('\n') if not l.startswith('#include'))
    refs = sorted(set(r for r in re.findall(r'PS2_(?:CALL|TAIL)_GUEST\w*\([^,]+, (\w+)', src) if not r[0].isdigit()) - {'isysDeleteGroupAllObj_0x1c6db8'})
    return '\n'.join('void %s(uint8_t *, R5900Context *, PS2Runtime *) {}' % r for r in refs) + '\n' + src


WORLD = r'''
// ---- the world ----------------------------------------------------------------------------------------------------------
static const uint32_t kArena = 0x00800000u, kArenaSize = 0x40000u;
static const uint32_t kLinks = 0x0021B900u, kRemoving = 0x0026D984u, kOwner = 0x001E130Cu, kDepth = 0x001E1310u, kSemaWord = 0x0026D98Cu;
static const uint32_t kDl = 0x002132D8u, kGif = 0x001E10C0u, kHeads = 0x01215E44u, kTails = 0x01215E48u;
static const uint32_t kPages[][2] = {{0x001E1000u, 0x001E2000u}, {0x00213000u, 0x00214000u}, {0x0021B000u, 0x0021D000u}, {0x0026D000u, 0x0026E000u},
                                     {0x01215000u, 0x01216000u}, {0x010AA000u, 0x010AB000u}};
static uint8_t *g_ram[2];
static int g_side;
static uint32_t g_top, g_entrySp;
static int32_t g_tid, g_semId;
static int g_semCount[2];
static bool g_lean, g_lockOnce, g_worker, g_quiet, g_bench;
static int g_s11; // 0 off, 1 on, 2 on but refusing (the 139 forms then)
namespace sotc_decomp { bool g_sw[4]; }
static int g_nLinks, g_nGroups, g_nTex, g_nReq;
static uint32_t g_groups[4], g_tex[6], g_req[16], g_posts[3], g_objs[3];
static uint32_t g_hz[40];
static int g_nHz;
static std::vector<uint64_t> *g_log;
static bool g_dbg;

static void put32(uint8_t *ram, uint32_t a, uint32_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 4); }
static void put16(uint8_t *ram, uint32_t a, uint16_t v) { std::memcpy(ram + (a & PS2_RAM_MASK), &v, 2); }
static uint32_t get32(uint8_t *ram, uint32_t a) { uint32_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 4); return v; }
static uint64_t mix(uint64_t h, uint64_t v) { h ^= v + 0x9E3779B97F4A7C15ULL + (h << 6) + (h >> 2); return h * 0xFF51AFD7ED558CCDULL; }
static uint64_t hashMem(const uint8_t *ram, uint32_t lo, uint32_t hi)
{
    uint64_t h = 0x1234567;
    for (uint32_t a = lo; a + 8 <= hi; a += 8) { uint64_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 8); h = mix(h, v); }
    return h;
}
static uint32_t alloc(Rng &r, uint32_t size)
{
    g_top = (g_top + 15u) & ~15u;
    g_top += 16u * r.small(3);
    const uint32_t a = g_top;
    g_top += size;
    if (g_top > kArena + kArenaSize - 0x400u) std::abort();
    return a;
}
static uint32_t linkAddr(int i) { return kLinks + 0x18u * (uint32_t)i; }
static uint32_t half16(const uint8_t *ram, uint32_t a) { uint16_t v; std::memcpy(&v, ram + (a & PS2_RAM_MASK), 2); return v; }
static void makeWorld(Rng &r)
{
    uint8_t *ram = g_ram[0];
    g_top = kArena + 16u * r.small(256);
    g_nHz = 0;
    for (uint32_t a = kArena; a < kArena + 0x3000u; a += 4) put32(ram, a, r.u32());
    for (auto &p : kPages) for (uint32_t a = p[0]; a < p[1]; a += 4) put32(ram, a, r.u32());
    for (uint32_t a = kDl - 0x40u; a < kDl + 0x40u; a += 4) put32(ram, a, r.u32() & 0x01FFFFF8u); // (the display list's words: main RAM addresses)
    // the links and the groups (distinct links each, no cycles)
    g_nLinks = 1 + (int)r.small(48);
    for (int i = 1; i <= g_nLinks; ++i)
    {
        const uint32_t l = linkAddr(i);
        put32(ram, l, kArena + 16u * r.small(0x300));
        put32(ram, l + 4u, r.u32());
        put32(ram, l + 8u, r.u32());
        ram[l + 0xCu] = r.chance(3) ? 1u : r.chance(2) ? 0u : (uint8_t)r.u32();
        put16(ram, l + 0xEu, 0u);
        put16(ram, l + 0x16u, (uint16_t)r.u32());
    }
    int perm[49];
    for (int i = 0; i < g_nLinks; ++i) perm[i] = i + 1;
    for (int i = g_nLinks - 1; i > 0; --i) { const int j = (int)r.small(i + 1); const int t = perm[i]; perm[i] = perm[j]; perm[j] = t; }
    g_nGroups = 1 + (int)r.small(4);
    int at = 0;
    for (int k = 0; k < g_nGroups; ++k)
    {
        g_groups[k] = kArena + kArenaSize - 0x100u + 0x10u * (uint32_t)k + 4u * r.small(3); // (past the buffers' area: a display list's packets with a negative count write below its buffer)
        const int n = r.chance(6) ? 0 : (int)r.small((uint32_t)(g_nLinks - at) + 1u);
        uint16_t first = 0, last = 0;
        for (int i = 0; i < n; ++i)
        {
            const int li = perm[at++];
            if (last) put16(ram, linkAddr(last) + 0xEu, (uint16_t)li); else first = (uint16_t)li;
            last = (uint16_t)li;
            put32(ram, linkAddr(li) + 4u, g_groups[k]);
            if (g_nHz < 40 && r.chance(4)) g_hz[g_nHz++] = linkAddr(li) + (r.chance(2) ? 0xCu : 4u);
        }
        put16(ram, g_groups[k], first);
        put16(ram, g_groups[k] + 2u, r.chance(8) ? (uint16_t)r.u32() : last);
        if (g_nHz < 40) g_hz[g_nHz++] = g_groups[k] + 2u;
    }
    put32(ram, kRemoving, r.chance(4) ? 0u : r.chance(10) ? r.u32() : linkAddr(1 + (int)r.small(g_nLinks)));
    g_hz[g_nHz++] = kRemoving;
    // the lock
    g_tid = 1 + (int32_t)r.small(6);
    g_semId = r.chance(20) ? (int32_t)r.u32() : 2 + (int32_t)r.small(30);
    put32(ram, kSemaWord, (uint32_t)g_semId);
    const uint32_t o = r.small(4);
    put32(ram, kOwner, o == 0 ? (uint32_t)g_tid : o == 1 ? 0xFFFFFFFFu : r.chance(10) ? r.u32() : (uint32_t)(g_tid + 1 + (int32_t)r.small(4)));
    put32(ram, kDepth, o == 0 ? r.small(4) : r.chance(2) ? 0u : r.u32());
    g_semCount[0] = g_semCount[1] = r.chance(3) ? 0 : 1 + (int)r.small(2);
    g_s11 = (int)r.small(3);
    // the display list
    const uint32_t idx = r.chance(20) ? 2u + r.small(6) : r.small(2);
    put32(ram, kDl + 0x18u, idx);
    int32_t cnt = r.chance(30) ? -1 - (int32_t)r.small(3) : (int32_t)r.small(13);
    put32(ram, kDl + 0x14u, (uint32_t)cnt);
    // the buffers (and the words an index 2..7 reads as one: the display list's +0x10, +0x1c, +0x20, +0x24) in the arena
    for (uint32_t w : {0x8u, 0xCu, 0x10u, 0x1Cu, 0x20u, 0x24u}) put32(ram, kDl + w, alloc(r, 0x30u * 16u + 0x40u));
    if (idx < 2u && r.chance(16))
    {
        // the packets over the display list's own words below the count (+0x14): the buffer word and the current word are
        // stored into, so the re-reads see the stores
        cnt = 1 + (int32_t)r.small(3);
        put32(ram, kDl + 0x14u, (uint32_t)cnt);
        put32(ram, kDl + 8u + 4u * idx, kDl + 0x14u - 0x28u - 0x30u * (uint32_t)(cnt - 1) - 8u * r.small(4));
    }
    // textures, requests, layers
    g_nTex = 1 + (int)r.small(6);
    for (int k = 0; k < g_nTex; ++k)
    {
        const uint32_t t = alloc(r, 0x40u), h = alloc(r, 0x10u), ow = alloc(r, 0x30u);
        for (uint32_t a = t; a < t + 0x40u; a += 4) put32(ram, a, r.u32());
        put32(ram, t + 8u, r.chance(3) ? (r.u32() & 0x1FFFFu) : r.u32());
        put32(ram, t + 0x20u, h);
        put32(ram, h + 0xCu, ow);
        put32(ram, ow + 0x24u, r.small(5));
        g_tex[k] = t;
        if (g_nHz < 40) g_hz[g_nHz++] = r.chance(2) ? t + 8u : ow + 0x24u;
    }
    g_nReq = 0;
    for (int k = 0; k < 4; ++k) { g_req[g_nReq++] = alloc(r, 0x20u); }
    const uint32_t heads = alloc(r, 0x20u), tails = alloc(r, 0x20u);
    put32(ram, kHeads, heads); put32(ram, kTails, tails);
    for (int k = 0; k < 8; ++k) { put32(ram, heads + 4u * k, r.chance(2) ? 0u : g_req[r.small(4)]); put32(ram, tails + 4u * k, r.chance(2) ? 0u : g_req[r.small(4)]); }
    if (g_nHz < 40) g_hz[g_nHz++] = tails + 4u * r.small(4);
    if (g_nHz < 40) g_hz[g_nHz++] = heads + 4u * r.small(4);
    static const uint32_t sites[] = {0x010AAD68u, 0x010AAD70u, 0x010AADA8u, 0x010AADE4u, 0x010AADFCu};
    for (uint32_t s : sites) put32(ram, s, 0x0C000000u | ((0x00100000u + 4u * r.small(0x40000u)) >> 2));
    g_lean = r.chance(2); g_lockOnce = !r.chance(3); g_worker = r.chance(8);
    for (int k = 0; k < 3; ++k) { g_posts[k] = alloc(r, 0x20u); g_objs[k] = alloc(r, 0x10u); for (uint32_t a = 0; a < 0x20u; a += 4) put32(ram, g_posts[k] + a, r.u32()); put32(ram, g_objs[k] + 8u, r.u32()); }
    std::memcpy(g_ram[1], ram, PS2_RAM_SIZE);
}

// ---- the callees ------------------------------------------------------------------------------------------------------
static void lg(uint64_t v) { if (!g_bench) g_log->push_back(v); }
static void scramble(R5900Context *c, Rng &r)
{
    if (g_quiet) return;
    for (int i : {1, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 24, 25})
    {
        if (r.chance(3)) continue;
        uint64_t w[2] = {r.next(), r.next()};
        std::memcpy(&c->r[i], w, 16);
    }
    for (int i = 0; i < 20; ++i) if (!r.chance(3)) c->f[i] = bitsf(r.u32());
    c->hi = r.next(); c->lo = r.next();
}
struct Runaway {};
static uint64_t record(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp, int nArgs)
{
    std::vector<uint64_t> &L = *g_log;
    const size_t start = L.size();
    L.push_back(0xCA11000000000000ULL | target);
    L.push_back(ra); L.push_back(sp);
    for (int k = 0; k < nArgs; ++k) { uint64_t w[2]; std::memcpy(w, &c->r[4 + k], 16); L.push_back(w[0]); }
    L.push_back(hashMem(ram, kArena, kArena + kArenaSize));
    for (auto &p : kPages) L.push_back(hashMem(ram, p[0], p[1]));
    uint64_t seed = mix(0xABCDEF, start);
    for (size_t i = start; i < L.size(); ++i) seed = mix(seed, L[i]);
    return seed;
}
static void calleeStub(uint8_t *ram, R5900Context *c, uint32_t target, uint32_t ra, uint32_t sp)
{
    if (target == 0x00106ED0u) { setReturnS32(c, g_tid); return; } // GetThreadId: no side effect
    const int32_t a0 = (int32_t)GPR_U32(c, 4);
    if (g_bench)
    {
        if (target == 0x00107020u) { if (a0 == g_semId && g_semCount[g_side] > 0) --g_semCount[g_side]; }
        else if (target == 0x00107000u) { if (a0 == g_semId) ++g_semCount[g_side]; }
        else if (ra == 0x010AAD78u) SET_GPR_U64(c, 2, g_req[0]);
        else if (ra == 0x010AADB0u) SET_GPR_U64(c, 2, g_req[1]);
        else if (ra == 0x010AAE04u) SET_GPR_U64(c, 2, 1u);
        return;
    }
    if (g_log->size() > 20000) throw Runaway{};
    const bool tex = target != 0x00107020u && target != 0x00107000u;
    if (g_dbg) std::printf("DIFF dbg side %d target %08x ra %08x sp %08x a0 %016llx a1 %016llx a2 %016llx\n", g_side, target, ra, sp, (unsigned long long)GPR_U64(c, 4), (unsigned long long)GPR_U64(c, 5), (unsigned long long)GPR_U64(c, 6));
    if (g_dbg) { static uint8_t snap[2][0x40000]; if (ra == 0x010AAD78u) std::memcpy(snap[g_side], ram + kArena, 0x40000); if (ra == 0x010AADB0u) for (uint32_t i = 0; i < 0x40000; ++i) if (snap[g_side][i] != ram[kArena + i]) std::printf("DIFF dbg  wrote %08x %02x -> %02x\n", kArena + i, snap[g_side][i], ram[kArena + i]); }
    Rng r{record(ram, c, target, ra, sp, tex ? 3 : 1) | 1};
    uint64_t v0 = r.next();
    if (target == 0x00107020u)
    {
        if (a0 == g_semId && g_semCount[g_side] > 0) --g_semCount[g_side];
        else
            for (int k = (int)r.small(4); k > 0 && g_nHz; --k) // another thread ran
            {
                const uint32_t a = g_hz[r.small(g_nHz)];
                if (a == kRemoving) put32(ram, a, r.chance(3) ? 0u : linkAddr(1 + (int)r.small(g_nLinks)));
                else if ((a - kLinks) % 0x18u == 0xCu && a < kLinks + 0x18u * 64u) ram[a] = (uint8_t)r.small(3);
                else put32(ram, a, r.u32());
            }
    }
    else if (target == 0x00107000u) { if (a0 == g_semId) ++g_semCount[g_side]; }
    else if (ra == 0x010AAD78u || ra == 0x010AADB0u)
    {
        uint32_t b;
        if (r.chance(12)) b = g_req[r.small(g_nReq)];
        else { Rng q{v0}; b = alloc(q, 0x20u); }
        if (g_nReq < 16) g_req[g_nReq++] = b;
        v0 = r.chance(10) ? (r.next() & ~0xFFFFFFFFull) | b : b;
    }
    else if (ra == 0x010AAE04u) v0 = r.chance(10) ? r.next() : r.small(4);
    if (r.chance(6) && g_nHz)
    {
        const uint32_t a = g_hz[r.small(g_nHz)];
        if (a >= kLinks && a < kLinks + 0x18u * 64u && (a - kLinks) % 0x18u == 0xCu) ram[a] = (uint8_t)r.small(3); // (a mark: +0xe, the next link, is never written: no cycles)
        else put32(ram, a, r.chance(2) ? r.u32() : r.small(4) << 17);
    }
    scramble(c, r);
    SET_GPR_U64(c, 2, v0);
}
void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { calleeStub(rdram, ctx, target, ra, sp); }
namespace sotc_decomp
{
    bool onWorkerLane(const PS2Runtime *) { return g_worker; }
    void getThreadId139(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, g_tid); }
    static int pollModel(int id)
    {
        if (id == g_semId && g_semCount[g_side] > 0) { --g_semCount[g_side]; return id; }
        return -419; // KE_SEMA_ZERO
    }
    void pollSema139(uint8_t *, R5900Context *ctx, PS2Runtime *) { setReturnS32(ctx, pollModel(GPR_S32(ctx, 4))); }
}
namespace s11rt
{
    bool on(uint32_t) { return g_s11 != 0; }
    int threadId(const uint8_t *, const PS2Runtime *) { return g_s11 == 2 ? -1 : g_tid; }
    bool pollSema(int id, const uint8_t *, const PS2Runtime *, int &result)
    {
        if (g_s11 == 2) return false;
        result = sotc_decomp::pollModel(id);
        return true;
    }
}
namespace sotc_native
{
    bool s10TexRequestLean() { return g_lean; }
    bool s10LockOnce() { return g_lockOnce; }
    void s10LockSkipped() { lg(0x5C1B000000000000ULL); }
}
void isysDeleteGroupAllObj_0x1c6db8(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime);
namespace sotc_decomp
{
    PS2Runtime::RecompiledFunction recompiled(uint32_t a) { if (a != 0x001C6DB8u) std::abort(); return &isysDeleteGroupAllObj_0x1c6db8; }
}
'''

TAIL = r'''
#include <unistd.h>
typedef void (*Body)(uint8_t *, R5900Context *, PS2Runtime *);
static const Body kOld[7] = {decomp_isys48::deleteGroupAllObjSw, decomp_isys48::objDeleteUnLockSw, decomp_isys48::dlResetSw, decomp_isys48::groupSrhNext,
                             decomp_isys48::openPostSw, decomp_isys48::closePostSw, decomp_isys48::texTransRequest};
static const Body kNew[7] = {isys_objects::deleteGroupAllObj, isys_objects::objDeleteUnLock, isys_objects::dlReset, isys_objects::groupSrhNext,
                             isys_objects::openLetterPost, isys_objects::closeLetterPost, isys_objects::texTransRequest};
static const uint32_t kEntry[7] = {0x001C6DB8u, 0x001C76A8u, 0x001BF590u, 0x001C79E0u, 0x001C8900u, 0x001C8938u, 0x010AAD48u};
static const char *const kName[7] = {"isysDeleteGroupAllObj", "isysObjDeleteUnLock", "kernel_sub_001BF590", "isysGetGroupSrhNext", "open_letter_post", "close_letter_post", "texTransRequest"};
struct Op { int fn; uint64_t a[3]; uint64_t r[32][2]; float f[32]; uint32_t fcr31; uint64_t hi, lo; };
static void setup(R5900Context &c, const Op &op)
{
    std::memset(&c, 0, sizeof c);
    for (int i = 0; i < 32; ++i) std::memcpy(&c.r[i], op.r[i], 16);
    for (int i = 0; i < 32; ++i) c.f[i] = op.f[i];
    for (int i = 0; i < 32; ++i) c.vu0_vf[i] = _mm_set_ps((float)i, 2.0f, 1.0f, 0.5f);
    for (int k = 0; k < 3; ++k) { uint64_t w[2]; std::memcpy(w, &c.r[4 + k], 16); w[0] = op.a[k]; std::memcpy(&c.r[4 + k], w, 16); }
    c.fcr31 = op.fcr31; c.hi = op.hi; c.lo = op.lo;
    c.pc = kEntry[op.fn];
}
static void makeOp(Rng &r, Op &op, int fn)
{
    op.fn = fn;
    for (int i = 0; i < 32; ++i) { op.r[i][0] = r.next(); op.r[i][1] = r.next(); }
    op.r[0][0] = op.r[0][1] = 0;
    for (int i = 0; i < 32; ++i) op.f[i] = bitsf(r.u32());
    op.fcr31 = r.u32(); op.hi = r.next(); op.lo = r.next();
    op.r[29][0] = sxd(g_entrySp);
    op.r[31][0] = sxd(r.chance(8) ? r.u32() & ~3u : 0x00100000u + 4u * r.small(0x100000u)); // (a jal / jalr's ra: sign-extended)
    const uint64_t hi = r.chance(4) ? (r.next() & ~0xFFFFFFFFull) : 0u;
    switch (fn)
    {
    case 0: op.a[0] = hi | g_groups[r.small(g_nGroups)]; break;
    case 1: op.a[0] = hi | (r.chance(2) ? g_objs[r.small(3)] : g_tex[r.small(g_nTex)]); break;
    case 3: op.a[0] = hi | (r.chance(8) ? g_posts[0] : linkAddr(1 + (int)r.small(g_nLinks))); break;
    case 4: case 5: op.a[0] = hi | g_posts[r.small(3)]; break;
    case 6:
        op.a[0] = hi | (r.chance(20) ? 0x01FFFFF4u : g_tex[r.small(g_nTex)]); // (1 in 20 at the top of main RAM: the lockonce range test)
        op.a[1] = r.next();
        op.a[2] = r.chance(10) ? (r.chance(2) ? r.next() : (1ull << 32)) : r.small(2);
        break;
    default: break;
    }
    if (fn != 6) { op.a[1] = op.r[5][0]; op.a[2] = op.r[6][0]; }
    if (fn == 2) op.a[0] = op.r[4][0];
}
static PS2Runtime g_rt;
static unsigned g_runaway;
static bool cmpRegion(uint32_t lo, uint32_t hi, const char *what, uint32_t cs)
{
    if (lo >= hi || std::memcmp(g_ram[0] + lo, g_ram[1] + lo, hi - lo) == 0) return true;
    for (uint32_t a = lo; a < hi; ++a)
        if (g_ram[0][a] != g_ram[1][a]) { std::printf("DIFF case %u: memory %s at %08x: old %02x new %02x\n", cs, what, a, g_ram[0][a], g_ram[1][a]); break; }
    return false;
}
static void after(const R5900Context &c, int fn)
{
    std::vector<uint64_t> &L = *g_log;
    L.push_back(0xAF7E000000000000ULL | (uint64_t)fn);
    L.push_back(c.pc);
    for (int r : {16, 17, 18, 19, 20, 21, 22, 23, 28, 29, 30, 31}) { uint64_t w[2]; std::memcpy(w, &c.r[r], 16); L.push_back(w[0]); L.push_back(w[1]); }
    if (fn == 3 || fn == 4) { uint64_t w[2]; std::memcpy(w, &c.r[2], 16); L.push_back(w[0]); }
    if (fn == 1) for (int r : {2, 3, 5}) { uint64_t w[2]; std::memcpy(w, &c.r[r], 16); L.push_back(w[0]); L.push_back(w[1]); } // (round MG6: isysObjDeleteUnLock's v0 / v1 / a1, the native now writes them as the old body)
    for (int f = 0; f < 32; ++f) L.push_back(fbits(c.f[f]));
    for (int v = 0; v < 32; ++v) { uint64_t w[2]; std::memcpy(w, &c.vu0_vf[v], 16); L.push_back(w[0] ^ (w[1] << 1)); }
}

int main(int argc, char **argv)
{
    const int cases = std::atoi(argv[1]);
    if (std::getenv("NB41_CASE")) setvbuf(stdout, nullptr, _IONBF, 0);
    g_rng.x = (uint64_t)std::atoll(argv[2]) * 0x9E3779B97F4A7C15ULL | 1;
    const int mode = std::atoi(argv[3]);
    const int iters = argc > 4 ? std::atoi(argv[4]) : 0;
    alarm(iters > 0 || cases > 1000 ? 1150 : 560);
    for (int s = 0; s < 2; ++s)
    {
        g_ram[s] = (uint8_t *)std::aligned_alloc(64, PS2_RAM_SIZE + 0x10000u);
        std::memset(g_ram[s], 0, PS2_RAM_SIZE + 0x10000u);
    }
    if (mode) ps2SetEeFloatingPointMode();
    if (iters > 0)
    {
        g_bench = true;
        std::vector<uint64_t> log;
        g_log = &log;
        sotc_decomp::g_sw[sotc_decomp::kD1Native] = true; // the release
        struct B { const char *name; int fn; int lockCase; bool lean; };
        static const B benches[] = {{"isysDeleteGroupAllObj (nested lock, a group of 8 links)", 0, 0, false},
                                    {"isysDeleteGroupAllObj (lock taken by PollSema, released by SignalSema)", 0, 1, false},
                                    {"kernel_sub_001BF590 (8 packets)", 2, 0, false},
                                    {"texTransRequest (full request)", 6, 0, false},
                                    {"texTransRequest (S10 lean)", 6, 0, true},
                                    {"isysGetGroupSrhNext", 3, 0, false},
                                    {"open_letter_post", 4, 0, false}};
        for (const B &b : benches)
        {
            // the world (built here, outside the timed loop, for both sides)
            Rng r{0x5EEDULL + (uint64_t)b.fn * 77};
            makeWorld(r);
            g_s11 = 1; g_lean = b.lean; g_lockOnce = false; g_worker = false;
            uint8_t *ram0 = g_ram[0];
            put32(ram0, kDl + 0x18u, 0u); put32(ram0, kDl + 0x14u, 8u); put32(ram0, kDl + 8u, kArena + 0x20000u);
            for (int i = 1; i <= 8; ++i) { put16(ram0, linkAddr(i) + 0xEu, (uint16_t)(i < 8 ? i + 1 : 0)); ram0[linkAddr(i) + 0xCu] = 1u; }
            put16(ram0, g_groups[0], 1u);
            put32(ram0, kOwner, b.lockCase == 0 ? (uint32_t)g_tid : 0xFFFFFFFFu);
            put32(ram0, kDepth, b.lockCase == 0 ? 2u : 0u);
            std::memcpy(g_ram[1], ram0, PS2_RAM_SIZE);
            Op op;
            g_entrySp = 0x01F00000u;
            makeOp(r, op, b.fn);
            op.a[0] = b.fn == 0 ? g_groups[0] : b.fn == 3 ? linkAddr(1) : b.fn == 4 ? g_posts[0] : b.fn == 6 ? g_tex[0] : op.a[0];
            if (b.fn == 6) op.a[2] = 1;
            double ns[2] = {1e30, 1e30};
            for (int rep = 0; rep < 7; ++rep)
                for (int side = 0; side < 2; ++side)
                {
                    g_side = side;
                    g_semCount[side] = 1 << 30;
                    R5900Context c;
                    setup(c, op);
                    const R5900Context c0 = c;
                    Body f = side ? kNew[b.fn] : kOld[b.fn];
                    uint8_t *ram = g_ram[side];
                    const auto t0 = std::chrono::steady_clock::now();
                    for (int i = 0; i < iters; ++i)
                    {
                        c.r[4] = c0.r[4]; c.r[5] = c0.r[5]; c.r[6] = c0.r[6]; c.r[29] = c0.r[29]; c.r[31] = c0.r[31];
                        f(ram, &c, &g_rt);
                    }
                    ns[side] = std::min(ns[side], std::chrono::duration<double, std::nano>(std::chrono::steady_clock::now() - t0).count() / iters);
                }
            std::printf("BENCH %s old %.1f new %.1f ns a call (instant callees; the same world every call; best of 7)\n", b.name, ns[0], ns[1]);
        }
        return 0;
    }
    unsigned bad = 0, done = 0, calls = 0, waits = 0, nestedZero = 0, skipped = 0;
    unsigned perFn[7] = {0};
    for (int cs = 0; cs < cases; ++cs)
    {
        if (std::getenv("NB41_PROG")) std::fprintf(stderr, "case %d\n", cs);
        g_quiet = g_rng.chance(2);
        sotc_decomp::g_sw[sotc_decomp::kD1Native] = !g_rng.chance(4);
        makeWorld(g_rng);
        nestedZero += get32(g_ram[0], kOwner) == (uint32_t)g_tid && get32(g_ram[0], kDepth) == 0u;
        g_entrySp = 0x01F00000u - 0x40u * g_rng.small(64);
        for (uint32_t a = g_entrySp - 0x400u; a < g_entrySp + 0x400u; a += 4) { const uint32_t v = g_rng.u32(); put32(g_ram[0], a, v); put32(g_ram[1], a, v); }
        const int nOps = 1 + (int)g_rng.small(6);
        Op ops[6];
        static const int kWeights[] = {0, 0, 0, 1, 2, 2, 2, 3, 4, 5, 6, 6, 6, 6};
        for (int k = 0; k < nOps; ++k) makeOp(g_rng, ops[k], kWeights[g_rng.small(14)]);
        g_dbg = std::getenv("NB41_CASE") && std::atoi(std::getenv("NB41_CASE")) == cs;
        if (g_dbg) { std::printf("DIFF dbg ops:"); for (int k = 0; k < nOps; ++k) std::printf(" %d", ops[k].fn); std::printf(" idx %u count %d buf %08x\n", get32(g_ram[0], kDl + 0x18u), (int)get32(g_ram[0], kDl + 0x14u), get32(g_ram[0], kDl + 8u + 4u * get32(g_ram[0], kDl + 0x18u))); fflush(stdout); }
        std::vector<uint64_t> log[2];
        const int sem0 = g_semCount[0];
        const uint32_t top0 = g_top;
        const int nReq0 = g_nReq;
        for (int side = 0; side < 2; ++side)
        {
            g_side = side;
            g_semCount[side] = sem0;
            g_top = top0;
            g_nReq = nReq0;
            g_log = &log[side];
            for (int k = 0; k < nOps; ++k)
            {
                R5900Context c;
                setup(c, ops[k]);
                if (g_dbg)
                {
                    std::printf("DIFF dbg side %d op %d fn %d a0 %08x\n", side, k, ops[k].fn, (uint32_t)ops[k].r[4][0]);
                    for (int q = 0; q < g_nGroups; ++q)
                    {
                        std::printf("DIFF dbg  group %08x first %u last %u:", g_groups[q], (unsigned)half16(g_ram[side], g_groups[q]), (unsigned)half16(g_ram[side], g_groups[q] + 2u));
                        uint32_t li = half16(g_ram[side], g_groups[q]);
                        for (int n = 0; li && n < 70; ++n) { std::printf(" %u", li); li = half16(g_ram[side], linkAddr((int)li) + 0xEu); }
                        std::printf("\n");
                    }
                }
                try { (side ? kNew : kOld)[ops[k].fn](g_ram[side], &c, &g_rt); } catch (const Runaway &) { log[side].push_back(0xDEADDEADDEADDEADULL); ++g_runaway; break; }
                after(c, ops[k].fn);
                if (side == 0) ++perFn[ops[k].fn];
            }
            log[side].push_back((uint64_t)g_semCount[side]);
        }
        ++done;
        bool ok = true;
        if (log[0] != log[1])
        {
            ok = false;
            size_t i = 0;
            while (i < log[0].size() && i < log[1].size() && log[0][i] == log[1][i]) ++i;
            std::printf("DIFF case %d: records differ at word %zu (old %zu words, new %zu): old %016llx new %016llx\n", cs, i, log[0].size(), log[1].size(),
                        (unsigned long long)(i < log[0].size() ? log[0][i] : 0), (unsigned long long)(i < log[1].size() ? log[1][i] : 0));
        }
        for (size_t i = 0; i < log[0].size(); ++i)
        {
            if ((log[0][i] >> 48) == 0xCA11) { ++calls; waits += (uint32_t)log[0][i] == 0x00107020u; }
            skipped += log[0][i] == 0x5C1B000000000000ULL;
        }
        ok &= cmpRegion(kArena, kArena + kArenaSize, "arena", cs);
        for (auto &p : kPages) ok &= cmpRegion(p[0], p[1], "globals", cs);
        ok &= cmpRegion(g_entrySp - 0x400u, g_entrySp - 0x40u, "stack below", cs);
        ok &= cmpRegion(g_entrySp, g_entrySp + 0x400u, "stack above", cs);
        if ((cs & 15) == 0) { ok &= cmpRegion(0, g_entrySp - 0x40u, "all", cs); ok &= cmpRegion(g_entrySp, PS2_RAM_SIZE, "all", cs); }
        if (!ok) { ++bad; std::printf("DIFF   case %d ops:", cs); for (int k = 0; k < nOps; ++k) std::printf(" %d", ops[k].fn); std::printf(" (owner %08x depth %u tid %d sem %d s11 %d d1 %d)\n", get32(g_ram[0], kOwner), get32(g_ram[0], kDepth), g_tid, sem0, g_s11, (int)sotc_decomp::g_sw[1]); if (bad > 40) break; }
        std::memcpy(g_ram[1], g_ram[0], PS2_RAM_SIZE);
        std::memcpy(g_ram[1] + g_entrySp - 0x40u, g_ram[0] + g_entrySp - 0x40u, 0x40u);
    }
    if (g_runaway) std::printf("RUNAWAY %u runs stopped\n", g_runaway);
    std::printf("RESULT %u %u %u %u %u %u %u %u %u %u %u %u %u\n", done, bad, calls, waits, nestedZero, skipped, perFn[0], perFn[1], perFn[2], perFn[3], perFn[4], perFn[5], perFn[6]);
    return 0;
}
'''

EXTRA = ('%d guest calls (WaitSema %d); worlds with the lock this thread\'s at depth 0: %d; S10 lock skips: %d; calls by function: '
         'deleteGroupAll %d, unlock %d, dlReset %d, srhNext %d, openPost %d, closePost %d, texTransRequest %d')


def build(tmp, mutant, opt, covflags=False):
    inc = os.path.join(tmp, 'inc')
    os.makedirs(os.path.join(inc, 'runtime'), exist_ok=True)
    open(os.path.join(inc, 'ps2_runtime_macros.h'), 'w').write(open(os.path.join(WT, 'PS2Recomp/ps2xRuntime/include/ps2_runtime_macros.h')).read())
    open(os.path.join(inc, 'ps2_runtime.h'), 'w').write(OA.STUB_H.replace('    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }',
                                                                           '    void jumpGuest(uint8_t *, R5900Context *, uint32_t) { std::abort(); }\n'
                                                                           '    void jumpGuestFn(RecompiledFunction, uint8_t *, R5900Context *, uint32_t) { std::abort(); }'))
    open(os.path.join(inc, 'ps2_recompiled_functions.h'), 'w').write('#pragma once\n#define PS2X_RECOMP_TABLE_BASE 0u\n#define PS2X_RECOMP_TABLE_SLOTS 1u\n')
    for h in ('ps2_recompiled_stubs.h', 'ps2_syscalls.h', 'ps2_stubs.h', 'runtime/ps2_memory.h', 'runtime/ps2_diag.h'):
        open(os.path.join(inc, h), 'w').write('#pragma once\n')
    open(os.path.join(inc, 'sotc_decomp.h'), 'w').write(OA.SOTC_DECOMP_STUB + DECOMP_EXTRA)
    open(os.path.join(inc, 'd1_native.h'), 'w').write(H.d1_native())
    for h in ('host_kit.h', 'isys48_exact.h'):
        open(os.path.join(inc, h), 'w').write(open(os.path.join(WT, 'game/overrides', h)).read())
    srcs = {n: open(os.path.join(WT, 'game/overrides', n)).read() for n in NEWS}
    if mutant:
        f, x, y = MUTANTS[mutant]
        assert srcs[f].count(x) == 1, 'mutant %d: text not found once (%d)' % (mutant, srcs[f].count(x))
        srcs[f] = srcs[f].replace(x, y, 1)
    for n in NEWS:
        open(os.path.join(inc, n), 'w').write(srcs[n])
    open(os.path.join(inc, 'old_body.inc'), 'w').write(old_body())
    open(os.path.join(inc, 'gen_body.inc'), 'w').write(gen_body())
    dsrc = os.path.join(tmp, 'drv.cpp')
    head = RD.DRIVER_HEAD.replace('#include "old_body.inc"\n#include "root_dyn.cpp"\n', '').replace('static std::vector<uint64_t> *g_log;\n', '')
    head = head.replace('void stubCall(uint8_t *rdram, R5900Context *ctx, uint32_t target, uint32_t ra, uint32_t sp) { std::abort(); }\n', '')
    open(dsrc, 'w').write(head + WORLD + '#include "gen_body.inc"\n#include "old_body.inc"\n' + ''.join('#include "%s"\n' % n for n in NEWS) + TAIL)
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
    ap.add_argument('--seed', type=int, default=41)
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
                    open(os.path.join(os.environ['NB34_COVDIR'], TAG + '-' + f + '.cov.txt'), 'w').write(show)
                zero, unrun = [], []
                for l in show.split('\n'):
                    if re.match(r'\s*\|  Branch \(', l) and re.search(r'(True|False): 0\b', l):
                        zero.append(l)
                    if re.match(r'\s*\d+\|\s*0\|', l):
                        unrun.append(l)
                print('%s: top-level branch sides never taken (%d):' % (f, len(zero)))
                for l in zero:
                    print('  ' + l.strip())
                print('%s: lines never run (%d):' % (f, len(unrun)))
                for l in unrun[:160]:
                    print('  ' + l.rstrip())
    tot = [0] * 13
    ended = 0
    for o in outs:
        for line in o.splitlines():
            if line.startswith('DIFF') or line.startswith('RUNAWAY'):
                print(line)
            elif line.startswith('RESULT'):
                tot = [x + int(y) for x, y in zip(tot, line.split()[1:])]
                ended += 1
    print(EXTRA % tuple(tot[2:13]))
    print('nb41_%s_check%s: %d cases, %d differ' % (TAG, ' (mutant %d)' % a.mutant if a.mutant else '', tot[0], tot[1]))
    if ended < len(outs):
        print('%d of %d jobs died before their RESULT line' % (len(outs) - ended, len(outs)))
        sys.exit(1)
    sys.exit(1 if tot[1] else 0)


if __name__ == '__main__':
    main()
