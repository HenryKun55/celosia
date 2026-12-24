#!/usr/bin/env python3
"""nb42_cloth_check.py (round NB42, docs/decomp_nb42.md): game/overrides/cloth_mesh.cpp (manager_sub_01137F78, a cloth's mesh
for the frame) against decomp_cloth.cpp at git decdc987 (nb41), which went on in the recompiled function at 0x1138200. Here
the recompiled function is a stand-in: entered at 0x1137f78 (the whole function: a declined cloth) it records that; entered at
0x1138200 it does the draw's statements as build/runner/manager_sub_01137F78_0x1137f78.cpp has them from label_1138200 on (the
jal / j targets from the code words at 0x1138200 / 0x1138264 / 0x11382a4, the lw / addiu / daddu / sll of each delay slot, the
epilogue's ld of s0..s7 / fp / ra, sp + 0x60, the tail jump). Harness: tools/nb42_kit.py.

The two loops' cores (t2cloth::mesh, pose82::clothMesh) are stand-ins both sides share: they record their arguments, answer
true or false (each 1 in 3 false), and write a few words of the instance's rows (a hazard). The world: the instance (at 0
or past the end of RAM one time in 30), its grid (busy one time in 6), the model's class and records, the mesh word; the lane
(0 or a worker) and the pose82 switch random. ra is a jal's (sign-extended), as every caller's is.

usage: nb42_cloth_check.py [--cases N] [--seed S] [--jobs J] [--mutant K] [--cov] [--bench [--iters N]]
"""
import os
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import nb42_kit as K  # noqa: E402

OLD_FILE = 'decomp_cloth.cpp'
F = 'cloth_mesh.cpp'
NEWS = (F,)
TAG = 'cloth'
FNS = ('cloth',)
TABLE = 'static const Body kOld[] = {decomp_cloth::cloth};\nstatic const Body kNew[] = {cloth_mesh::entry};'

MUTANTS = {
    1: (F, 'if (static_cast<int16_t>(g.half(grid)) != 0 || o == 0u', 'if (static_cast<int8_t>(g.half(grid)) != 0 || o == 0u'),
    2: (F, '|| o >= PS2_RAM_SIZE - 0x40u)', '|| o >= PS2_RAM_SIZE - 0x20u)'),
    3: (F, 'if (!(sotc_decomp::lane(rt) == 0 && t2cloth::mesh', 'if (!(t2cloth::mesh'),
    4: (F, '            fr.s[r] = t.get(16 + r);', '            fr.s[r] = t.get32(16 + r);'),
    5: (F, '        fr.model = model;\n', ''),
    6: (F, '        t.setF(1, 0.0f);\n', ''),
    7: (F, "t.set(6, FPU_C_OLT_S(0.0f, f0) ? 1u : 0u);", "t.set(6, FPU_C_OLE_S(0.0f, f0) ? 1u : 0u);"),
    8: (F, '        t.set(22, grid);\n', ''),
    9: (F, '        t.call(t.jal(kDraw), kDraw + 8u, sp);', '        t.call(t.jal(kDraw), kDraw + 4u, sp);'),
    10: (F, '        const uint32_t cls2 = g.word(fr.model + 0x144u);', '        const uint32_t cls2 = cls;'),
    11: (F, '        t.set64(6, 0u);\n', ''),
    12: (F, '        t.set(4, 10u);', '        t.set(4, 0u);'),
    13: (F, '        t.set64(17, t.get(2));\n', ''),
    14: (F, 'const uint32_t idx4 = g.word(t.get32(2) + 0x10u) << 2;', 'const uint32_t idx4 = g.word(t.get32(2) + 0x10u) << 4;'),
    15: (F, '        t.set(16, t.get32(16) + 0x40u);', '        t.set(16, t.get32(16) + 0x30u);'),
    16: (F, '        t.set(5, t.get32(2) + 0x1A0u);', '        t.set(5, t.get32(2) + 0x1A4u);'),
    17: (F, '        t.set(4, in.mesh);\n        t.call(kMeshFlip', '        t.call(kMeshFlip'),
    18: (F, '        t.set64(30, fr.fp);\n', ''),
    19: (F, 't.jal(kDraw + 0xA4u), static_cast<uint32_t>(fr.ra), sp0);', 't.jal(kDraw + 0xA4u), static_cast<uint32_t>(fr.ra), sp);'),
    20: (F, '        t.set(4, in.mesh);\n        t.call(kMeshClass, kDraw + 0x3Cu, sp);\n        t.set(4, in.mesh);', '        t.set(4, in.mesh);\n        const uint32_t m2 = in.mesh;\n        t.call(kMeshClass, kDraw + 0x3Cu, sp);\n        t.set(4, m2);'),
}

DECOMP_EXTRA = r'''
namespace sotc_decomp
{
    inline int g_lane = 0;
    inline bool g_pose82 = true;
    inline int lane(PS2Runtime *) { return g_lane; }
    inline bool pose82On() { return g_pose82; }
    void recFallback(uint8_t *, R5900Context *, PS2Runtime *);
    inline PS2Runtime::RecompiledFunction recompiled(uint32_t) { return &recFallback; }
    inline void tailGuest(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t target, uint32_t ra, uint32_t sp)
    {
        SET_GPR_U32(ctx, 31, ra);
        SET_GPR_U32(ctx, 29, sp);
        ctx->pc = target;
        callGuest(rdram, ctx, runtime, target, ra, sp);
        ctx->pc = ra;
    }
}
namespace pf141 { inline void noteCloth(const uint8_t *, uint32_t) {} }
'''

EXTRA_HEADERS = {'sotc_pf141.h': '#pragma once\n#include <cstdint>\n'}

WORLD = r'''
static const uint32_t kSkipGpr = 1u << 3, kSkipFpr = 0u; // v1: the original's scratch (not kept)
static const uint32_t kSelf = 0x01137F78u, kDraw = 0x01138200u;
static bool g_ans[2];
static uint32_t g_inst;
static void core(uint8_t *ram, R5900Context *c, uint32_t tag, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows, bool ans)
{
    std::vector<uint64_t> &L = *g_log;
    L.push_back(tag); L.push_back(o); L.push_back(grid); L.push_back(rows0); L.push_back((uint32_t)rows);
    if (ans) { put32(ram, rows0 + 0x10u, get32(ram, rows0 + 0x10u) ^ 0x5A5A0000u); c->vu0_vf[7] = _mm_set1_ps(1.5f); }
}
namespace t2cloth
{
    bool mesh(uint8_t *ram, R5900Context *c, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows) { core(ram, c, 0x72C0, o, grid, rows0, rows, g_ans[0]); return g_ans[0]; }
}
namespace pose82
{
    bool clothMesh(uint8_t *ram, R5900Context *c, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows) { core(ram, c, 0x82C0, o, grid, rows0, rows, g_ans[1]); return g_ans[1]; }
}
namespace sotc_decomp
{
    // the recompiled function: the whole (recorded) or the draw from 0x1138200 (the generated code's statements)
    void recFallback(uint8_t *ram, R5900Context *c, PS2Runtime *rt)
    {
        std::vector<uint64_t> &L = *g_log;
        if (c->pc != kDraw) { L.push_back(0xFA11000000000000ULL | c->pc); for (int i = 4; i < 8; ++i) L.push_back(GPR_U64(c, i)); c->pc = GPR_U32(c, 31); return; }
        auto lw = [&](uint32_t a) { return (uint64_t)(int64_t)(int32_t)get32(ram, a); };
        auto set = [&](int r, uint64_t v) { SET_GPR_U64(c, r, v); };
        auto call = [&](uint32_t target, uint32_t ret) { set(31, ret); callGuest(ram, c, rt, target, ret, GPR_U32(c, 29)); };
        const uint32_t sp = GPR_U32(c, 29);
        set(4, GPR_U64(c, 2));
        call((get32(ram, kDraw) & 0x3FFFFFFu) << 2, 0x1138208u);           // iosDlPushLayer
        set(4, 0); call(0x1114B50u, 0x1138210u);                            // transMicroCode(0)
        set(5, lw(GPR_U32(c, 22) + 0x2Cu));
        set(2, lw(sp));
        set(6, 0);
        set(3, lw(GPR_U32(c, 2) + 0x144u));
        set(2, lw(GPR_U32(c, 3)));
        set(4, lw(GPR_U32(c, 2) + 0x20u)); call(0x1099768u, 0x113822Cu);    // modelSetSurface
        set(4, (uint64_t)(int64_t)10); call(0x1114B50u, 0x1138234u);        // transMicroCode(10)
        set(4, lw(GPR_U32(c, 21) + 0x24u)); call(0x109AA48u, 0x113823Cu);  // GetMeshClass
        set(4, lw(GPR_U32(c, 21) + 0x24u));
        set(17, GPR_U64(c, 2)); call(0x109AA48u, 0x1138248u);               // GetMeshClass
        set(3, (uint64_t)(int64_t)(int32_t)(get32(ram, GPR_U32(c, 2) + 0x10u) << 2));
        set(17, (uint64_t)(int64_t)(int32_t)(GPR_U32(c, 17) + GPR_U32(c, 3)));
        set(16, lw(GPR_U32(c, 17))); call(0x108F518u, 0x113825Cu);          // iosgluGetCameraContext
        set(5, (uint64_t)(int64_t)(int32_t)(GPR_U32(c, 2) + 0x1A0u));
        set(16, (uint64_t)(int64_t)(int32_t)(GPR_U32(c, 16) + 0x40u));
        set(4, GPR_U64(c, 16)); call((get32(ram, 0x1138264u) & 0x3FFFFFFu) << 2, 0x113826Cu); // iosCopyMatrix
        set(4, lw(GPR_U32(c, 21) + 0x24u)); call(0x109AB80u, 0x1138274u);  // meshDisp
        set(4, lw(GPR_U32(c, 21) + 0x24u)); call(0x109ABC8u, 0x113827Cu);  // meshFlip
        const uint32_t sp2 = GPR_U32(c, 29);
        uint64_t v;
        for (int r = 0; r < 8; ++r) { std::memcpy(&v, ram + sp2 + 0x10u + 8u * r, 8); set(16 + r, v); }
        std::memcpy(&v, ram + sp2 + 0x50u, 8); set(30, v);
        std::memcpy(&v, ram + sp2 + 0x58u, 8); set(31, v);
        set(29, (uint64_t)(int64_t)(int32_t)(sp2 + 0x60u));
        const uint32_t target = (get32(ram, 0x11382A4u) & 0x3FFFFFFu) << 2;  // j iosDlPopLayer
        c->pc = target;
        callGuest(ram, c, rt, target, GPR_U32(c, 31), GPR_U32(c, 29));
        c->pc = GPR_U32(c, 31);
    }
}
static void makeWorld(Rng &r, int)
{
    uint8_t *ram = g_ram[0];
    g_entryPc = kSelf;
    g_entry.r[31][0] = sxd((uint32_t)g_entry.r[31][0]);
    sotc_decomp::g_lane = r.chance(5) ? 1 + (int)r.small(3) : 0;
    sotc_decomp::g_pose82 = !r.chance(5);
    g_ans[0] = !r.chance(3);
    g_ans[1] = !r.chance(3);
    region(r, 0x01138200u, 0x011382B0u);
    put32(ram, 0x01138200u, 0x0C000000u | (0x001C0210u >> 2));
    put32(ram, 0x01138264u, 0x0C000000u | (0x001B9148u >> 2));
    put32(ram, 0x011382A4u, 0x08000000u | (0x001BF8C0u >> 2));
    const uint32_t o = alloc(r, 0x40u), grid = alloc(r, 0x40u), model = alloc(r, 0x150u), cls = alloc(r, 0x20u);
    const uint32_t rec = alloc(r, 0x30u), rec2 = alloc(r, 0x100u), rows0 = alloc(r, 0x80u);
    g_inst = o;
    put32(ram, o, grid);
    put32(ram, o + 0xCu, rows0);
    put32(ram, o + 0x24u, r.u32());
    put32(ram, o + 0x28u, model);
    put32(ram, grid, r.chance(6) ? (r.chance(2) ? 1u : 0x8000u) : (r.chance(2) ? 0x10000u : 0u));
    put32(ram, grid + 4u, r.small(8));
    put32(ram, model + 0x144u, cls);
    put32(ram, cls, rec);
    put32(ram, cls + 0xCu, rec2);
    put32(ram, rec2 + 0xDCu, r.chance(6) ? oddBits(r) : fbits(rf(r, -2.0, 2.0)));
    uint32_t obj = o;
    if (r.chance(30)) obj = r.chance(2) ? 0u : 0x01FFFFC0u + 4u * r.small(16);
    g_entry.r[4][0] = sxd(obj);
}
static void calleeResult(uint8_t *ram, R5900Context *c, uint32_t target, Rng &r)
{
    if (target == 0x0109AA48u) { const uint32_t m = 0x00800000u + 0x100u + 16u * r.small(0x300u); SET_GPR_U64(c, 2, sxd(m)); return; }
    if (target == 0x0108F518u) { SET_GPR_U64(c, 2, sxd(0x00810000u + 16u * r.small(0x100u))); return; }
    SET_GPR_U64(c, 2, r.next());
}
static void calleeHazard(uint8_t *ram, uint32_t target, Rng &r)
{
    // a callee may write the frame's model word or the instance's mesh word (the original reads both again)
    // or a saved register's slot of the frame (the epilogue reloads them; mutant 18 survived without it)
    if (r.chance(4)) put32(ram, g_entrySp - 0x50u + 4u * r.small(18), r.u32());
    else if (r.chance(2)) put32(ram, g_entrySp - 0x60u, get32(ram, g_entrySp - 0x60u) ^ (r.chance(2) ? 0x10u : 0u));
    else put32(ram, g_inst + 0x24u, r.u32());
}
'''


def OLD_EDIT(old):
    return old


if __name__ == '__main__':
    K.main(sys.modules[__name__])
