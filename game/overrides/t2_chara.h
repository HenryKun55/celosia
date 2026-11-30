// Round T2 (task force "everything the Vita way"; SOTC_T2=0 the kill switch; docs/decomp_t2.md): the characters'
// motion -> pose -> layout -> skinning chain as native C++ on host data.
//
// Two halves, kept apart on purpose:
//
//   - THE NATIVE SUBSYSTEM (this header + t2_core.cpp): host structs and plain C++ / NEON over them. No guest RAM, no
//     guest addresses, no R5900Context, no PS2 FPU / VU0 macros, no guest calls, no function table. A character is a
//     `Character` (hot part: its skeleton, bone count, the arena's arrays; cold part: stats), its skeleton a `Skeleton`
//     (visit order, parent indices, offsets: converted once), a motion a `MotionClip` (channel kinds resolved, scales,
//     its key words copied into host memory: converted once), the pose / layout / skinning buffers aligned host float
//     arrays in the character's own arena (one allocation a character).
//
//   - THE BOUNDARY (t2_bridge.cpp, still PS2 by construction): the adapters the unconverted guest code calls through
//     (GetMotionMatrix, UpdateLayoutClassGeometry, ExecCharaGeometry's bone products, GetMotionFloatFrameNoCaribration).
//     They read the call's arguments, convert / validate the PS2 data once, gather the per-frame inputs the unconverted
//     code wrote, run the native core, and publish the outputs to the PS2 buffers that unconverted code still reads
//     (the camera, IK, collision, the display walk, the scripts). The check (SOTC_T2_CHECK=1) lives there too.
//
// Exactness: the cores do the same float operations in the same order as the paths they replace (round 82 / S3 / W2's
// NEON pose, pose82's layout and bone products, keys122's decode and blend), so the outputs are the same bits; the
// check compares them with the old path's in the run.
#pragma once

#include <arm_neon.h>
#include <cstddef>
#include <cstdint>

namespace t2
{
    constexpr int kMaxBones = 512;  // the pose's limit (pose82 / S3); bigger skeletons stay on the old path
    constexpr int kMaxDepth = 96;
    constexpr int kMaxChannels = 512;

    // ---- data ------------------------------------------------------------------------------------------------------
    // A skeleton, converted once: the bones in the pose's visit order (pre-order: a bone, its first child's subtree, its
    // next sibling), each with its parent's visit index (-1: the root frame), whether it has children, its bone index
    // (where its outputs go) and its offset from the parent.
    struct Skeleton
    {
        int n = 0;      // bones visited
        int count = 0;  // the outputs' extent: largest bone index + 1
        bool rootNoSibling = false;
        bool unique = false; // every bone visited once (the batched passes need it)
        uint16_t bone[kMaxBones];
        int16_t parent[kMaxBones];
        uint8_t kids[kMaxBones];
        float offset[kMaxBones][4];
    };

    // One motion channel's curve, converted once (the PS2 curve formats resolved to a kind, the scales copied, the key
    // words copied into the clip's host block).
    enum class Kind : uint8_t
    {
        kQword,   // a constant key (the channel's own qword)
        kUnit,    // no curve: the unit quaternion
        kPacked,  // 9/9/9/4-bit keys in a word, w from |xyz|^2 (four lane orders)
        kS16,     // s16 x, y, z a key, w from |xyz|^2, its sign in x's low bit
        kAngle,   // an s16 angle about a fixed axis
    };
    struct Channel
    {
        Kind kind = Kind::kUnit;
        uint8_t s0 = 0, s1 = 0, s2 = 0, s3 = 0; // kPacked: the four fields' shifts
        uint8_t l0 = 0, l1 = 0, l2 = 0, l3 = 0; // kPacked: the lanes they go to
        uint8_t sb = 0;                          // kPacked: w's sign bit
        float c[8];                              // offsets / scales (kAngle: c[0] offset, c[1] scale, c[2..4] the axis)
        float qword[4];                          // kQword: the key
        uint32_t keys = 0;                       // keys in the block (0 for kQword / kUnit)
        const uint32_t *k32 = nullptr;           // kPacked: a word a key
        const int16_t *k16 = nullptr;            // kS16: 3 a key; kAngle: 1 a key
    };
    struct MotionClip
    {
        int channels = 0;
        Channel *ch = nullptr; // channels entries (the clip's block)
    };

    // A character: hot part first (what the per-frame chain touches), then the arena's arrays (by bone index), then
    // cold bookkeeping. One allocation holds every array (`arena`), sized for `cap` bones.
    struct Character
    {
        // hot
        const Skeleton *skel = nullptr;
        int bones = 0;            // the class's bone count (+0x1B4)
        int cap = 0;              // bones the arena holds
        bool scaledFresh = false; // `scaled` is the layout's output of this frame's geometry, not yet republished by anyone else
        bool scaledValid = false; // `scaled` is what the class's scaled buffer holds (T2's last layout of it published it; T2b's cloth pins read it)
        // arena arrays (16-byte aligned, by bone index)
        float *locals = nullptr;  // 4 a bone: the pose's normalised locals
        float *quats = nullptr;   // 4: the pose's quaternions
        float *mats = nullptr;    // 16: the pose's matrices
        float *inv = nullptr;     // 16: the layout's rigid inverses
        float *scaled = nullptr;  // 16: the layout's scaled matrices
        float *out40 = nullptr;   // 16
        float *out80 = nullptr;   // 16
        float *bind = nullptr;    // 16: the layout's local (+0x168) matrices as gathered
        float *invBind = nullptr; // 16: the inverse bind matrices, converted once
        float *skin = nullptr;    // 16: the skinning matrices = scaled x invBind
        void *arena = nullptr;
        // cold
        uint64_t lastFrame = 0;
    };

    // Scratch the pose needs per call (by visit), allocated once.
    struct PoseWork
    {
        float32x4_t hm[kMaxBones][4]; // matrices of bones with children
        float32x4_t hq[kMaxBones];    // their quaternions
        float32x4_t ln[kMaxBones];    // locals normalised, by visit
        float32x4_t qr[kMaxBones];    // quaternions before their normalisation, by visit
    };

    // ---- native cores (t2_core.cpp) ----------------------------------------------------------------------------------
    // The pose: every visited bone's matrix (parent x translate(offset x scale) x rotate(local)), quaternion and
    // normalised local. localsIn: raw locals by bone index (4 floats each). Outputs by bone index. Needs s.unique.
    void pose(const Skeleton &s, const float *localsIn, const float scale[4], const float pos[4], const float rootQ[4], float *mats, float *quats,
              float *localsOut, PoseWork &w);

    // UpdateLayoutClassGeometry's bone passes. flags: the class's layout byte (0x02 any, 0x10 inverses, 0x04 scaled,
    // 0x40 / 0x80 the two products, these two only with 0x04).
    struct LayoutIn
    {
        int count;
        uint8_t flags;
        const float *bones;   // the posed matrices
        const float *bind;    // the local (+0x168) matrices (0x40 / 0x80)
        const float *invIn;   // the inverses when 0x80 without 0x10 (the buffer's old content)
        float scale[4];       // +0x90
        float b[4];           // +0xB0
        float a[4];           // +0xA0
    };
    struct LayoutOut
    {
        float *inv, *scaled, *out40, *out80;
    };
    void layout(const LayoutIn &in, const LayoutOut &out);

    // The skinning matrices: skin[i] = scaled[i] x invBind[i].
    void skin(const float *scaled, const float *invBind, float *skinOut, int count);

    // The skinning palette (dispSkinned): rows[i] = camera x skin[i] (four columns a bone, 16 floats), the camera's
    // four columns applied to each skin column; lastAcc: the sum after the third column of the last product (what the
    // PS2 code leaves in ACC). Plain NEON: the VU0 result clamps are left out (finite data: the same bits).
    void palette(const float *skin, const float camera[16], int bones, float *rows, float lastAcc[4]);

    // A motion's keys at frame k (+ frac, 0 <= frac < 1) for channels [0, n) into out (4 floats a channel).
    // False: a key outside the clip's block (the caller's old path).
    bool sampleKeys(const MotionClip &m, int n, int k, float frac, float *out);
    // One channel's key `index` (false: outside the block).
    bool key(const Channel &c, uint32_t index, float out[4]);

    // ---- cloth and strands (round T2b; t2_cloth.cpp) ------------------------------------------------------------------
    // Picture only: plain IEEE float (round to nearest, 1 / sqrt), no VU0 emulation; the deviation from the PS2-shaped
    // path is measured by the check (SOTC_T2_CHECK=1, [t2bdev] lines).
    //
    // A cloth, converted once from its grid: rows x cols points, the grid's constants, each row's two pin lists
    // (bone index, offset) and its limits. The points themselves are float4 rows (position, the step before, velocity,
    // normal) the caller hands in as row pointers (ClothRows): the cores never see where they live.
    struct ClothPin
    {
        float offset[4];
        int32_t bone;
        int32_t pad[3];
    };
    struct ClothRowDef
    {
        uint16_t end0, endN; // the row's first point's pins: pin[end0 .. end0 + endN)
        uint16_t top0, topN; // the other end's
        float limLength, limMaxInv; // the strands' pair relaxation (the row's limit record), rows 0 .. rows - 2
    };
    struct Cloth
    {
        int rows = 0, cols = 0, type = 0;
        float spread0 = 0, gravity = 0, damping = 0, spread = 0, windScale = 0;
        float length = 0, maxInv = 0; // row 0's walk limits (the constraint, the strands' walk)
        int maxBone = -1;             // the largest pin bone index
        const ClothRowDef *row = nullptr;
        const ClothPin *pin = nullptr;
    };
    struct ClothRows
    {
        float *const *pos;    // this step's points (4 floats a point), rows entries
        float *const *before; // the step before
        float *const *vel;    // the velocities
        float *const *nrm;    // the normals (the mesh)
    };
    struct ClothWind
    {
        float v[4];     // the owner's wind vector
        float strength; // its strength
    };
    // The step: gravity, the wind, the random push (rng: VU0's R as a 23-bit LFSR, three draws a point), the new points
    // from the step before, then each row's two ends pinned to the bones (bones: 16 floats a bone, column-major rows as
    // the layout writes them) and the difference spread down the row. rngUsed: true when a point drew.
    void clothStep(const Cloth &c, const ClothRows &r, const float *bones, const ClothWind &w, bool full, float dt, uint32_t &rng, bool &rngUsed);
    // The length constraint along each row (row 0's limits); type-0 cloths with no whole-set callback.
    void clothConstrain(const Cloth &c, const ClothRows &r);
    // The velocities: (position - before) x invDt, w 0.
    void clothVelocity(const Cloth &c, const ClothRows &r, float invDt);
    // A string point's length keep (Wander's fringe): point within the length of anchor; then, in the owner's frame
    // (toLocal / toWorld: 16 floats), out of its 0.15 cylinder and the length again.
    void stringKeep(float point[4], const float anchor[4], float length, float maxInv, const float toLocal[16], const float toWorld[16]);
    // The mesh: each point's normal (row step x column step) into r.nrm, then every point's position and unit normal into
    // the vertices (16 floats a vertex: the position at +12 floats... see t2_cloth.cpp; rowStride floats a row).
    void clothMesh(const Cloth &c, const ClothRows &r, float *vertices, int rowStride);

    // The strand solver (Wander's mantle): the strands relaxed in pairs, the two anchor frames on bones 10 and 0, the
    // third frame when the second anchor is in front, the walk's length keep and cylinder pushes. sinTable: the quarter
    // wave (0x4001 floats, 1/65536 turns). Returns the anchor vector's y as the solver leaves it (the global it writes).
    struct StrandIn
    {
        const float *bone10, *bone0; // 16 floats each
        float anchor[4];             // the global anchor vector (its y replaced by the solver)
        float relA[4], relB[4];      // the third frame's two axis vectors
        float axisZ[4], axisY[4];    // GetQuaternionByAxisDirZY's reference axes
        float len0, len1, y0, y1;
        int16_t scale, angle0, angle1;
        const float *sinTable;
    };
    float strands(const Cloth &c, float *const *pos, const StrandIn &in);

    // ---- the rest of the cloth driver (round T2c; t2_cloth.cpp) -------------------------------------------------------
    // The reins' three cylinders (gamecore_sub_013978E8): the shapes block as the game lays it out (0x190 bytes: per
    // cylinder the to-world rows then the to-local rows, then the three radii^2). Every point after its row's first: in
    // the first cylinder's frame when its z < 0, else the second's when its z < 0, else the third's; pushed out to the
    // radius, then kept within the row's length of the point before it (row 0's limits).
    struct ClothShapes
    {
        float backA[16], toA[16], backB[16], toB[16], backC[16], toC[16];
        float r2[3];
        float pad;
    };
    static_assert(sizeof(ClothShapes) == 0x190, "ClothShapes");
    void clothThree(const Cloth &c, float *const *pos, const ClothShapes &s);
    // The bridle's frame (gamecore_sub_013976B8): the head's matrix moved by (0, 0, -0.43) and turned -0x4800 about x.
    void clothHeadFrame(const float head[16], const float *sinTable, float frame[16]);
    // The bridle against the head: the points pushed out of the frame's cylinder (radius 0.5), then the length keep.
    void clothHead(const Cloth &c, float *const *pos, const float frame[16]);
    // A hanging strip's pass (gamecore_sub_01397110, Agro's band) on row 0: the free points limited in the block's local
    // frame, the first held point and the last at the attachment (attach: GetGeometryPointerPosition's xyz when attachXyz,
    // w 1), clothmath_doubleTensionMove forward and back, the held tail.
    struct ClothPass
    {
        float toWorld[16], toLocal[16];
        float minX, zBack;
        int32_t scale, held;
        float attach[4];
        bool attachXyz;
    };
    void clothPass(const Cloth &c, float *const *pos, const ClothPass &in);

    // getClothDynamics as a native driver: the flip (s.parity, the row pointers by it), the step, the whole-set callback
    // (kind), the velocities. s: the cloth's host state (the parity, the rows' buffers; pos / before: scratch the flip
    // fills). Type-0 cloths only (a type-1 cloth's velocities move layout objects: still the old path).
    enum class ClothCb : uint8_t
    {
        kConstrain, // no callback: the length constraint
        kStrands,   // Wander's mantle
        kKeep,      // Wander's fringe
        kThree,     // the reins against the horse
        kHead,      // the bridle against the head
        kPass,      // Agro's band
    };
    struct ClothState
    {
        float *const *pos = nullptr, *const *before = nullptr, *const *vel = nullptr, *const *nrm = nullptr;
    };
    struct ClothDynIn
    {
        const float *bones = nullptr; // the pins' bone matrices (16 floats a bone)
        ClothWind wind{};
        bool full = false;
        float dt = 0, invDt = 0;
        ClothCb kind = ClothCb::kConstrain;
        const ClothShapes *three = nullptr;
        const float *headFrame = nullptr;
        const ClothPass *pass = nullptr;
        const StrandIn *strand = nullptr;
        float *strandY = nullptr; // the strand solver's anchor y (out)
        const float *keepToLocal = nullptr, *keepToWorld = nullptr;
    };
    void clothDynamics(const Cloth &c, ClothState &s, const ClothDynIn &in, uint32_t &rng, bool &rngUsed);

    // ---- a type-1 cloth's string of layout objects (round T2d; t2_cloth.cpp) -------------------------------------------
    // Picture (the reins' segments): plain IEEE. After the driver, along row 0: object k takes point k. Its direction
    // d = point k - point k + 1 (xyz); for the first object, when firstScale, the scale's z (the class's +0x98) =
    // |d| / rest; d made unit; its quaternion = GetQuaternionByAxisDirZY(d, up) (T2b's core); the point to its position;
    // then UpdateLayoutClassSimpleGeometry with a step of 0: the quaternion copied (flags 0x01); the root matrix (the
    // quaternion's rotation rows, the position with w 1; flags 0x02) and the layout's bone passes (t2::layout); the
    // velocity qword = `still`.
    struct StringLink
    {
        float *quat = nullptr, *pos = nullptr, *quatCopy = nullptr; // the quaternion, the position, the copy (flags 0x01)
        float *root = nullptr;                                      // the bones (16 floats a bone; bone 0 the root)
        float *scale = nullptr;                                     // the scale vector (its z the first object's scale)
        const float *b = nullptr, *a = nullptr, *bind = nullptr;    // the layout's other inputs
        float *inv = nullptr, *scaled = nullptr, *out40 = nullptr, *out80 = nullptr;
        float *vel = nullptr; // the velocity qword
        int bones = 0;
        uint8_t flags = 0;
    };
    struct ClothString
    {
        int n = 0;
        const StringLink *link = nullptr;
        bool firstScale = false;
        float rest = 0.0f;
        float up[4], axisZ[4], axisY[4], still[4];
        const float *sinTable = nullptr;
    };
    void clothString(const ClothString &s, const float *row0);

    // ---- ExecCharaGeometry's node quaternions (round T2b; t2_cloth.cpp) ----------------------------------------------
    // Game logic (they feed the pose): plain IEEE (1 / sqrt instead of VU0's RSQRT), the deviation measured by the check.
    // Each of the n quaternions (4 floats) scaled to unit length: s = ((x^2 + y^2) + z^2) + w^2, q x 1 / sqrt(s) (s 0:
    // q x FLT_MAX, as VU0's RSQRT of 0 gives). Returns the last node's 1 / sqrt(s).
    float normalizeNodes(float *q, int n);

    // ---- ExecCharaGeometry's step 5 (round T2c; t2_cloth.cpp): game logic, plain IEEE, the deviation measured --------
    // The root quaternion (+0x470): the root's (+0x13C's), turned by turn (+0x490) when slerp (the class's +0x38 bit 3);
    // then its smoothed copy (+0x480, in and out): q470 when 1 <= t (+0x724), else q470 x t + q480 x (1 - t) (q480 first
    // to q470's side) made unit. Quaternion products as the boot ELF's (b x a for qmul(a, b)).
    void rootQuats(const float root[4], const float turn[4], float t, bool slerp, float q470[4], float q480[4]);
    // The gaze (+0x710, in and out): g = dir x root; when t (+0x744) < 1 the blend of g and the old gaze as above, made
    // unit twice (the old code's two normalisations), else g.
    void gazeBlend(const float root[4], const float dir[4], float t, float q710[4]);

    // ---- CalcNodeInterp (ExecCharaGeometry's step 4; round T2d; t2_cloth.cpp): game logic, plain IEEE, measured -------
    // The root frame: pos40 = the motion's position, rot80 = the root quaternion; then by the motion object's kind
    //   A: the frame quaternion q = rot(-a728, axA2); rot80 = root x rot(-a728, axA1); the y offset (0, y6D4, 0) turned by
    //      rot80 moves pos40 (x + r.x, y - (y6D4 - r.y), z + r.z);
    //   B: q = 1;  C: q = rot(-a440, axC1) x rot(-a728, axC2), rot80 = root x q;  D: q = rot(-a728, axD)
    // (a = (short)trunc(x 32768 / pi); rot(a, axis) = (axis sin(a / 2), cos(a / 2)) from the quarter-wave table; a x b the
    // boot ELF's product). Every node i (root[i]: its parent is none): weight >= 1: out[i] = motion[i] (a root's as
    // (root x q) x motion[i]), returns 0. Else prev[i] = that, a root twisted (twist on) about twistAxis: out[i] by
    // rot(trunc(rate x scale x 32768 / pi)), prev[i] by rot(+-trunc(-(1 - weight) x 49152)) (the sign of rate); out[i] =
    // unit(prev[i] x weight + out[i] x (1 - weight)), out[i] negated first when its dot with prev[i] is negative; returns 1.
    enum class InterpKind : uint8_t
    {
        kA,
        kB,
        kC,
        kD
    };
    struct NodeInterpIn
    {
        InterpKind kind = InterpKind::kB;
        float a728 = 0, a440 = 0, y6D4 = 0, weight = 0, rate = 0, scale = 0;
        bool twist = false;
        float axA1[4], axA2[4], axD[4], axC1[4], axC2[4], twistAxis[4];
        const float *pos = nullptr, *root = nullptr; // the motion's position, the root quaternion
        float *pos40 = nullptr, *rot80 = nullptr;    // out
        int n = 0;
        const uint8_t *isRoot = nullptr;            // n entries
        const float *motion = nullptr;              // n quaternions
        float *out = nullptr, *prev = nullptr;      // n quaternions each
        const float *sinTable = nullptr;
    };
    int nodeInterp(const NodeInterpIn &in);

    // ---- the boundary (t2_bridge.cpp) ---------------------------------------------------------------------------------
    bool on(); // SOTC_T2 (default on; SOTC_T2=0 the kill switch)
    bool t2bOn(); // SOTC_T2B (default on with T2; SOTC_T2B=0 the round's kill switch)
    bool t2cOn(); // SOTC_T2C (default on with T2b; SOTC_T2C=0 the round's kill switch)
    bool t2dOn(); // SOTC_T2D (default on with T2c; SOTC_T2D=0: the cloths to Y2's driver, the round's other parts off)
}
