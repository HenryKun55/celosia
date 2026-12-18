// Round NB42 (docs/decomp_nb42.md): manager_sub_01137F78 (a cloth's mesh for the frame) as host C++. It replaces
// decomp_cloth.cpp (round 82's front, which went on in the recompiled function at 0x1138200 for the draw calls).
//
// a0 the cloth's instance (ClothInstance: +0 its grid, +0xc its rows, +0x24 the mesh, +0x28 the model). A grid with its
// first halfword set is busy: the recompiled function does it all, as for an instance at 0 or at the end of RAM. Else the
// two loops (each grid point's normal, then the mesh's vertices: round T2b's native core t2cloth::mesh on the game thread,
// else round 82's bone_pose.cpp clothMesh); a grid neither takes goes to the recompiled function too. Then the draw, the
// original's calls from its frame (sp - 0x60, the saved registers and the model at +0 as its prologue writes them):
//   modelGetDlLayerIndex(the model's class's first record +0x20, the grid +0x2c, 0 < the class's +0xc record's +0xdc)
//   iosDlPushLayer(that index); transMicroCode(0); modelSetSurface(the class's first record +0x20, the grid +0x2c, 0);
//   transMicroCode(10); GetMeshClass(mesh) twice (the second's +0x10 word indexes the first's words: the mesh's matrix
//   record, +0x40 its matrix); iosCopyMatrix(that matrix, the camera context + 0x1a0); meshDisp(mesh); meshFlip(mesh);
//   then the saved registers back and the tail jump to iosDlPopLayer (0x1bf8c0, from the j's code word).
// s0 / s1 / s5 / s6 hold what the original's do at each call (the callees save them in their frames). Not kept: v1 (the
// original's scratch: the mesh index x 4, read by no callee and by no caller).
// Proof: tools/nb42_cloth_check.py (decomp_cloth.cpp at nb41 and the recompiled tail as a stand-in against this).
#include "host_kit.h"
#include "sotc_pf141.h"

#include <cstddef>

namespace pose82
{
    bool clothMesh(uint8_t *block, R5900Context *c, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows); // bone_pose.cpp
}
namespace t2cloth
{
    bool mesh(uint8_t *ram, R5900Context *ctx, uint32_t o, uint32_t grid, uint32_t rows0, int32_t rows); // t2b_cloth.inc
}

namespace cloth_mesh
{
    using namespace host_kit;

    constexpr uint32_t kSelf = 0x01137F78u, kDraw = kSelf + 0x288u; // the draw's calls start at 0x1138200
    constexpr uint32_t kLayerIndex = 0x01099890u, kSetSurface = 0x01099768u, kMeshClass = 0x0109AA48u;
    constexpr uint32_t kMeshDisp = 0x0109AB80u, kMeshFlip = kMeshDisp + 0x48u, kTransMicro = 0x01114B50u, kCamera = 0x0108F518u;

    struct ClothInstance
    {
        uint32_t grid;  // +0: ClothGrid
        uint32_t unk4[2];
        uint32_t rows;  // +0xc: the rows (0x18 bytes each)
        uint32_t unk10[5];
        uint32_t mesh;  // +0x24
        uint32_t model; // +0x28
    };
    static_assert(offsetof(ClothInstance, rows) == 0xC && offsetof(ClothInstance, mesh) == 0x24 && offsetof(ClothInstance, model) == 0x28);
    struct ClothGrid
    {
        int16_t busy; // +0
        uint16_t unk2;
        int32_t rows; // +4
        int32_t cols; // +8
        uint32_t unkC[8];
        uint32_t surface; // +0x2c
    };
    static_assert(offsetof(ClothGrid, rows) == 4 && offsetof(ClothGrid, surface) == 0x2C);

    // The frame (sp - 0x60) as the prologue writes it.
    struct Frame
    {
        uint32_t model;
        uint32_t unk4[3];
        uint64_t s[8]; // +0x10: s0..s7
        uint64_t fp, ra;
    };
    static_assert(sizeof(Frame) == 0x60 && offsetof(Frame, s) == 0x10 && offsetof(Frame, fp) == 0x50);

    void entry(uint8_t *block, R5900Context *c, PS2Runtime *rt)
    {
        const Thread t{block, c, rt};
        const Block g{block};
        const uint32_t o = t.get32(4);
        pf141::noteCloth(block, o); // round 141 (prefetch only)
        const uint32_t grid = g.word(o);
        if (static_cast<int16_t>(g.half(grid)) != 0 || o == 0u || o >= PS2_RAM_SIZE - 0x40u)
            return sotc_decomp::recompiled(kSelf)(block, c, rt);
        const ClothInstance &in = *g.p<const ClothInstance>(o);
        const uint32_t model = in.model, rows0 = in.rows;
        const int32_t rows = g.p<const ClothGrid>(grid)->rows;
        if (!(sotc_decomp::lane(rt) == 0 && t2cloth::mesh(block, c, o, grid, rows0, rows)) &&
            !(sotc_decomp::pose82On() && pose82::clothMesh(block, c, o, grid, rows0, rows)))
            return sotc_decomp::recompiled(kSelf)(block, c, rt);

        const uint32_t sp0 = t.get32(29), sp = sp0 - sizeof(Frame);
        Frame &fr = *g.p<Frame>(sp);
        for (int r = 0; r < 8; ++r)
            fr.s[r] = t.get(16 + r);
        fr.fp = t.get(30);
        fr.ra = t.get(31);
        fr.model = model;
        t.set(29, sp);
        // modelGetDlLayerIndex
        const uint32_t cls = g.word(model + 0x144u);
        const float f0 = g.flt(g.word(cls + 0xCu) + 0xDCu);
        t.setF(1, 0.0f);
        t.setF(0, f0);
        const uint32_t record = g.word(g.word(cls) + 0x20u);
        t.set(4, record);
        t.set(5, g.p<const ClothGrid>(grid)->surface);
        t.set(6, FPU_C_OLT_S(0.0f, f0) ? 1u : 0u);
        t.set(21, o);
        t.set(22, grid);
        t.call(kLayerIndex, kDraw, sp);
        // iosDlPushLayer(index), transMicroCode(0)
        t.set64(4, t.get(2));
        t.call(t.jal(kDraw), kDraw + 8u, sp);
        t.set64(4, 0u);
        t.call(kTransMicro, kDraw + 0x10u, sp);
        // modelSetSurface(the record +0x20, the grid's surface, 0)
        const uint32_t cls2 = g.word(fr.model + 0x144u);
        t.set(5, g.p<const ClothGrid>(grid)->surface);
        t.set64(6, 0u);
        t.set(3, cls2);
        t.set(2, g.word(cls2));
        t.set(4, g.word(g.word(cls2) + 0x20u));
        t.call(kSetSurface, kDraw + 0x2Cu, sp);
        t.set(4, 10u);
        t.call(kTransMicro, kDraw + 0x34u, sp);
        // the mesh's matrix: GetMeshClass(mesh)'s words indexed by the second call's +0x10
        t.set(4, in.mesh);
        t.call(kMeshClass, kDraw + 0x3Cu, sp);
        t.set(4, in.mesh);
        t.set64(17, t.get(2));
        t.call(kMeshClass, kDraw + 0x48u, sp);
        const uint32_t idx4 = g.word(t.get32(2) + 0x10u) << 2;
        t.set(3, idx4);
        t.set(17, t.get32(17) + idx4);
        t.set(16, g.word(t.get32(17)));
        t.call(kCamera, kDraw + 0x5Cu, sp);
        // iosCopyMatrix(the matrix, the camera context + 0x1a0)
        t.set(5, t.get32(2) + 0x1A0u);
        t.set(16, t.get32(16) + 0x40u);
        t.set64(4, t.get(16));
        t.call(t.jal(kDraw + 0x64u), kDraw + 0x6Cu, sp);
        t.set(4, in.mesh);
        t.call(kMeshDisp, kDraw + 0x74u, sp);
        t.set(4, in.mesh);
        t.call(kMeshFlip, kDraw + 0x7Cu, sp);
        // the saved registers back, the tail jump
        for (int r = 0; r < 8; ++r)
            t.set64(16 + r, fr.s[r]);
        t.set64(30, fr.fp);
        sotc_decomp::tailGuest(block, c, rt, t.jal(kDraw + 0xA4u), static_cast<uint32_t>(fr.ra), sp0);
    }
}

SOTC_DECOMP_FUNCTION(0x01137F78u, cloth, cloth_mesh::entry);
