// Round T3 (SOTC_T3, kill switch SOTC_T3=0): the display pipeline's native layer, Vita-shaped data and code.
//
// This header is the native side only: host structs and the cores that work on them. Nothing here knows the PS2:
// no guest RAM, no guest addresses (a `handle` is an opaque identity the PS2 view hands in and gets back, never
// dereferenced or computed with), no R5900 context, no guest calls, no PS2 float emulation. The PS2 view (the
// adapters that read the game's still-PS2 objects into these structs and write the results back for the code that
// still reads them) is t3_ps2view.h / t3_ps2view.cpp, and is reported as PS2 code.
//
// What is native in T3's first slice (docs/decomp_t3.md):
//  - Camera: the walk's camera as one host struct, converted once a walk (not re-read for every object).
//  - ModelLod / ModelTable: a model's clip and LOD data (LOD metric, distances, hysteresis, bounding sphere, the
//    per-LOD root boxes) converted once into a dense host table, not re-parsed from the model file every frame.
//  - clip(): the layout objects' cull and LOD (far cull, frustum, LOD by distance with hysteresis, root-box test,
//    sort keys) on those structs.
//  - DrawList: the display's sort list as a host pool, links by 16-bit index, the bucket order and the in-bucket key
//    order the game's sort gives, iterated as an index walk.
#pragma once

#include <cstdint>
#include <cstddef>

namespace t3
{
    struct Vec4
    {
        float x, y, z, w;
    };
    // Four rows as the game stores a matrix: a point is r0 x + r1 y + r2 z + r3 w.
    struct Mat4
    {
        Vec4 r[4];
    };

    // The walk's camera, converted once a walk.
    struct Camera
    {
        Vec4 eye;       // the camera position
        Mat4 proj;      // projection (the bounding radius's screen size)
        Mat4 viewProj;  // view x projection (frustum tests)
        Mat4 view;      // view (the sort keys)
        float lensFactor; // the lens' scale (LOD distances scaled by 500 / it for the models that ask)
        bool present;     // a camera is set
    };

    // Frame-wide switches the cores read.
    struct FrameParams
    {
        bool lodOn;       // the near-distance LOD rule is on
        bool sacLod;      // player option: LOD distances x 1.6 (models that keep their last LOD)
        bool sacDrawDist; // player option: draw distance x 1.5 (models that drop past their last LOD)
    };

    // How a model measures its LOD distance.
    enum class LodMetric : uint8_t
    {
        None = 0,   // distance 0 (always the first level)
        ViewZ,      // the bounding sphere's centre depth
        ViewZNear,  // its near depth
        ViewZFar,   // its far depth
        Ground,     // distance on the ground plane
        Space,      // distance in space
    };

    constexpr int kMaxLods = 8;

    // A model's clip / LOD data, converted once.
    struct ModelLod
    {
        uint32_t key;       // the PS2 view's handle of the model (identity only)
        uint32_t sig[18];   // what the conversion was made from (the PS2 view validates the entry with it)
        uint32_t stamp;     // the PS2 view's generation the entry belongs to
        bool usable;        // false: a model the native core does not take (the old code runs for it)
        bool alwaysNear;    // the model is always at the near level
        bool lensScaled;    // its LOD distances scale with the lens
        bool keepsLast;     // past its last level it keeps it (else it is not drawn)
        LodMetric metric;
        int8_t count;       // levels (1..8)
        float t1, t2, t3;   // the level distances
        float hysteresis;
        float nearCull;     // the near-level distance of the near-distance rule (<= 0: none)
        Vec4 sphere;        // bounding sphere: centre (model space) and radius
        uint8_t hasBox[kMaxLods];
        Vec4 boxLo[kMaxLods], boxHi[kMaxLods];
    };

    // The model table: a dense host table, open addressing by handle, preallocated.
    class ModelTable
    {
    public:
        static constexpr uint32_t kSize = 512; // power of two
        // The entry for `key` (null: none). `stamp` must match.
        const ModelLod *find(uint32_t key, uint32_t stamp) const;
        // A slot for `key` (cleared); the whole table is dropped when it is full.
        ModelLod *insert(uint32_t key, uint32_t stamp);
        void clear();
        uint32_t used() const { return m_used; }
        uint64_t drops = 0;

    private:
        ModelLod m_e[kSize];
        uint32_t m_used = 0;
    };

    // One layout object's clip inputs.
    struct ClipIn
    {
        Mat4 world;        // the object's world matrix
        float fade;        // its fade (1 or more: faded out)
        float classLodScale; // its class's LOD scale
        int32_t currentLevel; // the level it had (the hysteresis' reference)
        float prevKeys[3];    // the sort keys it had (near, centre, far) for the paths that compute none
    };

    // One layout object's clip results.
    struct ClipOut
    {
        bool fadedOut;     // fade >= 1: only `fade` / the level -1 recorded, nothing else changes
        bool wroteKeys;    // keys[] are new (else the previous keys stay)
        float lodScale;
        float keys[4];     // near depth, centre depth, far depth, w
        int32_t level;     // -2 culled, -1 not drawn, 0..7 the LOD
        float levelF;      // the level as the record keeps it (the 3-bit field read back)
        float recKeys[3];  // the record's copies of the keys (near, centre, far)
        float f0;          // the clip callback's float result (the centre key)
    };

    // The layout object's cull / LOD core.
    void clip(const Camera &cam, const FrameParams &fp, const ModelLod &model, const ClipIn &in, ClipOut &out);

    // The level of a distance with hysteresis (the model's three distances).
    float lodByDistance(const ModelLod &model, float d, int32_t current);

    // The display's sort list as a host pool. The game's sort: bucket = key x scale truncated (clamped), reversed for
    // mode 1; in a bucket mode 0 keeps keys ascending, mode 1 descending (a new key goes before the first equal one),
    // any other mode puts the newest first. Iteration: buckets ascending, each chain in its order.
    class DrawList
    {
    public:
        static constexpr int kMax = 4096;
        static constexpr int kMaxBuckets = 0x10000;
        // Start a frame with the list's shape. false: a shape the host list does not take.
        bool begin(int32_t buckets, float scale, int32_t mode);
        // Add an entry. false: the pool is full (the caller goes back to the PS2 list).
        bool add(uint32_t handle, float key);
        int size() const { return m_n; }
        uint32_t handleAt(int i) const { return m_handle[i]; } // insertion order
        // The iteration order into `out` (handles); returns the count.
        int order(uint32_t *out, int max);
        // Round T4: the same with each entry's key as added (the exact float: the copy into the second list takes it
        // from here, not from the node's +4 in guest RAM).
        int order(uint32_t *out, float *keys, int max);
        // Live reading, as the game reads its list (entries added between two calls are seen): the cursor is the
        // bucket being read, left as the game leaves its index. 0: the end.
        uint32_t first();
        uint32_t next(uint32_t handle);
        int32_t cursor() const { return m_cursor; }
        void setCursor(int32_t c) { m_cursor = c; }
        int32_t buckets() const { return m_count; }
        bool active() const { return m_active; }
        void end() { m_active = false; }
        bool lost = false; // a handle the live reading did not find (the check reports it)

    private:
        int bucketOf(float key) const;
        int find(uint32_t handle) const;
        int32_t m_cursor = 0;
        int m_cur = -1; // the entry the last live read returned
        int32_t m_count = 0, m_mode = 0;
        float m_scale = 0.0f;
        bool m_active = false;
        int m_n = 0;
        uint32_t m_handle[kMax];
        uint32_t m_order[kMax]; // the key's total order value
        float m_key[kMax];      // round T4: the key as added
        int16_t m_toward[kMax], m_back[kMax];
        int16_t *m_heads = nullptr; // per bucket: the chain head (-1: empty); allocated once to kMaxBuckets
        int32_t m_touched[kMax]; // the used buckets, ascending
        int m_nTouched = 0;
    };

    // Round T3fix: the walk's per-object orientation math as plain float. The VU0 macro blocks they replace made the
    // same operations in the same order (the Vita's VU0 emulation is the NEON op: round to nearest, denormals flushed,
    // a clamp of Inf / NaN that finite inputs never meet); SOTC_T3_CHECK compares them bit for bit ([t3chk] orient).
    // The walk's quaternion product: a (the camera's / the turn) times b (the object's own, +0x80).
    Vec4 quatMul(const Vec4 &a, const Vec4 &b);
    // A quaternion's z and y axes (the billboard's frame: zAxis w 0, yAxis w 0).
    void billboardAxes(const Vec4 &q, Vec4 &zAxis, Vec4 &yAxis);
    // r0 v.x + r1 v.y + r2 v.z + r3 v.w, summed in that order.
    Vec4 transform(const Mat4 &m, const Vec4 &v);

    // The float total order the sort compares keys by (denormals read as zero).
    inline uint32_t keyOrder(float f)
    {
        uint32_t b;
        __builtin_memcpy(&b, &f, 4);
        if ((b & 0x7F800000u) == 0u)
            b = 0u;
        return (b & 0x80000000u) ? ~b : (b ^ 0x80000000u);
    }
    // The game's float compares in that order (denormals as zero, -0 below +0): the walk's cull tests.
    inline bool flt(float a, float b) { return keyOrder(a) < keyOrder(b); }
    inline bool fle(float a, float b) { return keyOrder(a) <= keyOrder(b); }
    inline bool feq(float a, float b) { return keyOrder(a) == keyOrder(b); }
}
