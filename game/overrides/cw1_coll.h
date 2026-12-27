// Round CW1 (docs/decomp_cw1.md): the collision world as host data, and the walking characters' queries on it.
//
// What it holds (all host memory, plain float, laid out for the Cortex-A9):
//   Instance   one part of one object of the world: its transform and where its triangles come from.
//   Mesh       a collision tree's leaves, parsed from the model once: four triangles a block, one array per component
//              (bounding sphere and plane in the model's own space): the hot part, read by the sphere query only.
//   Triangle   one triangle in world space: plane, bounding sphere, vertices, the two barycentric vectors (cold: read once
//              a query is near it) and, made at the first sweep that needs them, its three edges' neighbour normals.
//   Contacts   a finder's triangles as one list: planes as arrays for the first rejection, then the Triangle records.
// The parse reads the model's own records (coll_types.h) once; a query reads no model data.
//
// An instance is compared with its object's transform at the start of every query (64 bytes), so a triangle is made again
// when its object moved and stays for as long as it did not: there is no per-frame flag, list or flush for a static object.
// Skinned triangles (the characters' and colossi's bodies) live until the object's collision work is flushed (`flushed`) or
// the frame ends.
//
// Still shared with unconverted code, so still published into game memory by the entries (cw1_entries.cpp): the finder's id
// list with its links (the edge finder, the scripts' character classes, DeleteCollisionFinder), the hit records.
#pragma once

#include <cstddef>
#include <cstdint>

class PS2Runtime;
struct R5900Context;

namespace cw1
{
    struct V3
    {
        float x, y, z;
    };
    inline V3 operator+(V3 a, V3 b) { return {a.x + b.x, a.y + b.y, a.z + b.z}; }
    inline V3 operator-(V3 a, V3 b) { return {a.x - b.x, a.y - b.y, a.z - b.z}; }
    inline V3 operator*(V3 a, float s) { return {a.x * s, a.y * s, a.z * s}; }
    inline float dot(V3 a, V3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
    inline V3 cross(V3 a, V3 b) { return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x}; }

    // Where one edge leads: the neighbour's normal, kept only when the edge can stop a sphere (the neighbour folds away
    // behind this triangle's centre: a convex edge).
    struct Edge
    {
        V3 neighbour; // the neighbour's unit normal
        V3 across;    // (neighbour - own normal) x the edge: the direction of the bevel between the two offset planes
        bool convex;
    };
    struct Triangle
    {
        V3 n;       // the plane: n . p + d
        float d;
        V3 c;       // the bounding sphere
        float r2;
        float r;    // sqrt(r2) (round PF1: made once with the triangle, the same value the queries took the root of)
        V3 v[3];
        V3 du, dv;  // u = du . (p - v[0]), v = dv . (p - v[0])
        uint32_t object, word; // the surface's name (coll::SurfaceId)
        uint32_t gen;          // the instance's when it was made
        uint32_t stamp;        // the last query that used it (the replacement order)
        uint32_t attribute;    // its record's address in the model's attribute table
        uint32_t corner[3];    // the vertices' names (the vertex normals' keys)
        uint8_t instance;
        bool edges;            // `edge` made
        uint8_t pending = 0;   // round PF8: 1 the plane, du / dv not made yet; 2 nothing made but its name (a walker's skinned candidate)
        Edge edge[3];
    };

    // What a sweep or a segment found.
    struct Touch
    {
        V3 point;
        float u, v;
        V3 n;    // the plane the sphere's centre stopped on (not of unit length for an edge or a corner)
        float d;
    };
    enum Sweep : int
    {
        kMiss = 0,  // near, but not inside the triangle: its edges may still stop it
        kTouch = 1,
        kClear = 2, // nothing of it can be reached
    };

    struct Contacts;

    // A filter on a triangle's attributes: true lets it through. `address` 0: none.
    struct Filter
    {
        uint32_t address = 0u;
        const uint32_t *user = nullptr; // the judge's switches
        uint32_t userAt = 0u;           // and where the game keeps them, for a judge asked by call
        bool (*call)(void *host, const Filter &f, uint32_t object, uint32_t word) = nullptr; // one this file does not know
        void *host = nullptr;
    };

    struct Query // GetCollisionDBCallBack's sphere along a segment
    {
        V3 a, b;
        float radius;
        uint32_t finder, group;
        Filter object, triangle;
        // the part and bounding sphere filters (nothing in the walking paths passes them): asked through the caller
        Filter part, sphere;
        bool (*askPart)(void *host, const Query &q, uint32_t cls, uint32_t part, V3 centre) = nullptr;
        bool (*askSphere)(void *host, const Query &q, uint32_t cls, uint32_t part, V3 centre, float r) = nullptr;
    };

    // ---- the queries ----
    void emptyFinder(uint32_t finder);
    void removeFrom(uint32_t finder, int32_t index);
    // The finder's list emptied and filled from a group of objects.
    void fill(const Query &q);
    // One object's triangles near the sphere, added to the finder; how many.
    int32_t addObject(const Query &q, uint32_t object);

    // The finder's list as contacts, current for this query (made again when its words or an object changed).
    Contacts *contacts(uint32_t finder);
    int count(const Contacts *c);
    const Triangle *triangleAt(const Contacts *c, int i);

    // The first-order clip: the segment a -> b against every contact, shortened at each hit. The last hit's index or -1.
    int clip(Contacts *c, V3 a, V3 b, const Filter &f, Touch &t);
    // A sphere moved from `start` to `end` against every contact: pushed back at each touch; the last one's index or -1.
    int slide(Contacts *c, V3 start, V3 end, float radius, Touch &t);

    // One triangle by its name (made when it is not there); null: no such triangle.
    const Triangle *triangle(uint32_t object, uint32_t word);
    int sweepFace(const Triangle &t, V3 start, V3 end, float radius, Touch &out);
    bool sweepEdges(const Triangle &t, V3 start, V3 end, float radius, Touch &out);
    bool passes(const Filter &f, const Triangle &t);

    // An object's layout class by its type (GetLayoutClass, 0x10f1a20); 0: none.
    uint32_t classOf(uint32_t object);
    // Where a point fixed to the triangle's part was a frame ago (01118B88 for the world's parts). False: a skinned triangle.
    bool movedWith(const Triangle &t, V3 p, V3 &out);
    // A hit's point in the part's own space (a hit record's +0x10).
    V3 localPoint(const Triangle &t, V3 p);
    // Round GRAB1: the whole qword ClipCollisionDB (0x111b9f0) writes there: the part's inverse x (p, w) in all four lanes (w the
    // point's own: the segment start's), then xyz times the class's scale (vmul.xyz: w kept). With the inverse's w column 0 0 0 1
    // the w is the point's; a w of 0 there makes GetCollisionDBPositionWithNodeLocalPos drop the node's translation.
    V3 localPoint4(const Triangle &t, V3 p, float w, float &outW);

    // The world query's start (instances are compared again) for callers that use `triangle` directly.
    void begin();
    // Round PF7 (docs/pf7_chars.md): a character's geometry ended: the parts posedPart made for it lately posed again on the
    // worker core for this frame (taken by posedPart when they are the same posing; SOTC_PF7_POSE=0: off).
    void pf7Kick(uint8_t *rdram, PS2Runtime *runtime, uint32_t object);
    // Reject helper for callers' own loops over contacts: can contact i be reached by a sphere ending at `end`?
    uint32_t reachable(const Contacts *c, int first, V3 end, float radius); // bits 0-3: contacts first .. first + 3

    // An object's collision work was flushed: its skinned triangles and the vertex normals gathered since are gone.
    void flushed(uint32_t work);
    void flushedAll();

    // ---- Round CT1: the segment test (ClipCollisionDirectCallBack, 0x112d590: the camera's line of sight, the scripts'
    // and the AI's segments) on this world. The isys group's objects, each one's bound, its parts' spheres, the tree's
    // leaves the segment reaches (front to back, the segment shortened at each hit), the rigid triangles in world space
    // and the skinned ones as the walkers' queries make them; the nearest front-facing crossing wins. The judges the
    // caller passes (the game's filter functions) are asked through `ask`.
    struct Segment
    {
        V3 a, b;
        uint32_t group;
        bool object, part, sphere, id; // which judges the call has
        void *host = nullptr;
        // kind 0: the object (word 0); 1: a part's sphere (centre / radius in world space; skinned: word 1);
        // 2: a surface's sphere (rigid: word = the surface's name; skinned: word 0x40000000 | name); 3: a surface's name
        bool (*ask)(void *host, int kind, uint32_t object, uint32_t cls, uint32_t part, uint32_t word, V3 centre, float radius) = nullptr;
        uint32_t (*classOf)(void *host, uint32_t object) = nullptr; // the object's layout class (GetLayoutClass), 0: none
        // Round PF15: the class without guest code (false: classOf would call the game's GetLayoutClass); the object judge always
        // answered natively and only reading memory (so it may be asked after the object's bound test: SOTC_PF15_LATE)
        bool (*classPure)(void *host, uint32_t object, uint32_t &cls) = nullptr;
        bool judgePure = false;
    };
    struct SegmentHit
    {
        const Triangle *t = nullptr;
        Touch touch{};
    };
    // True when something was hit: the nearest hit (the triangle, its point, u / v).
    bool segment(const Segment &s, SegmentHit &hit);
    // Round PF15: the camera's segment test ran guest code (a judge by call): the camera's gathered window is not used again.
    void pf15Dirty();

    // cw1_entries.cpp: the game's entries
    void install(PS2Runtime &runtime);
    void eachEntry(void (*give)(void *to, uint32_t address, void (*code)(uint8_t *, R5900Context *, PS2Runtime *)), void *to);
    void slidePlain(uint8_t *, R5900Context *c, PS2Runtime *runtime);   // ClipCollisionFinderWithKeep4DSlopeLimit (0x111ecf0)
    void gone(uint8_t *, R5900Context *c, PS2Runtime *); // a body whose every caller is converted: never called
    void slideFiltered(uint8_t *, R5900Context *c, PS2Runtime *runtime); // SlideCollisionFinder4DCB (0x1126e30)
    void slideAll(uint8_t *, R5900Context *c, PS2Runtime *runtime);     // SlideCollisionFinder4D (0x1126c10)
    void groundFill(uint8_t *, R5900Context *c, PS2Runtime *runtime);   // charrootdyn_getCollisionDB (0x10d43e8)
    void landing(uint8_t *, R5900Context *c, PS2Runtime *runtime);      // charrootdyn_getLandingSurface (0x10dc7c0)
    void waterStatus(uint8_t *, R5900Context *c, PS2Runtime *runtime);  // charrootdyn_getWaterStatus (0x10dc990)
    void removeEntry(uint8_t *, R5900Context *c, PS2Runtime *runtime);  // DeleteCollisionFinder (0x112a2f0)

    struct Stats
    {
        uint64_t fills, objects, near, leaves, blocks, tested, entered, trianglesMade, skinnedMade, contactsMade, clips, slides, evicted, spilled;
        uint64_t us[4], calls[4]; // fill, clip, keep pass, slide
        uint64_t segments, segObjects, segParts, segLeaves, segTested, segHits; // round CT1
        uint64_t segUs, segSkinChecked, segMade, segSkinNear, segSkinFlag, segSkinKnown, segSkinPartsNear, posedParts, posedTris, posedTopo, posedVerts; // round PF1 (SOTC_CW1_LOG: the segment test's time and its skinned loop)
    };
    extern Stats g_stats;

    // ---- Round SQ1 (docs/sq1.md): the segment queries of a long frame. Every segment test is timed and its counts kept until the frame ends
    // (the worst one, and each caller's share); a frame over 80 ms gets one [sq1] line in the log, at most 8 in a row and one every 30 frames after.
    // On in every build; SOTC_SQ1_LOG=0 (std::getenv) turns it off. SOTC_SQ1_ALL=1 (dev): a line for every frame.
    namespace sq1
    {
        extern uint64_t g_parsed, g_parsedBlocks, g_drops, g_remade; // leaves parsed, their blocks, models dropped for room, instances made again
        struct Mark
        {
            uint64_t us, leaves, tested, parsed, objects;
        };
        bool on();
        void begin(Mark &m);
        void end(const Mark &m, uint32_t ra, const float *a, const float *b, uint32_t group, bool hit);
        void frame(unsigned long long frame, uint64_t periodUs, const uint8_t *rdram, uint32_t horse); // the frame's end (game thread)
    }
    extern bool g_segTimed; // round PF1: SOTC_CW1_LOG set

    // ---- Round PF8 (docs/pf8_collision.md): SOTC_PF8_PROBE=<frames>: where the fight's collision time goes, a [pf8p] line every
    // <frames> game frames (each scope's calls and microseconds a frame). Off: one predictable branch a scope.
    namespace pf8probe
    {
        enum : int
        {
            kSeg, kSegAsk0, kSegAsk0Guest, kSegAsk1, kSegAsk2, kSegAsk3, kSegClass, kSegPosed, kSegMake, kSegTree, kSegSkin, kSegObj,
            kFill, kFillAskObj, kFillWalk, kFillSkin, kFillTri, kFillPosed, kContacts, kSegNodes, kSegBlocks, kSegParts, kFillSkinIter, kFillKnown, kFillSkinParts, kLeafParse, kMeshDrop, kFillPoseUs, kN
        };
        extern int g_on; // -1: not read yet
        struct Acc
        {
            uint64_t us, n;
        };
        extern Acc g_acc[kN];
        bool envOn();
        inline bool on() { return __builtin_expect(g_on != 0, 0) && envOn(); }
        uint64_t now();
        void tick();
        struct Scope
        {
            int k;
            uint64_t t0;
            explicit Scope(int which) : k(on() ? which : -1), t0(k >= 0 ? now() : 0u) {}
            ~Scope()
            {
                if (k >= 0)
                {
                    g_acc[k].us += now() - t0;
                    ++g_acc[k].n;
                }
            }
        };
        inline void count(int which, uint64_t n = 1u)
        {
            if (on())
                g_acc[which].n += n;
        }
    }

    // ---- Round PF14 (docs/pf14_broadphase.md): the collision queries' broad phase, exact. SOTC_PF14_<NAME>=0 turns one change off,
    // SOTC_PF14=0 all; SOTC_PF14_AB=1 (parity) / =2 (60-frame blocks, the changes in even blocks); SOTC_PF14_CHECK=1: each query run
    // with the changes and without, compared bit for bit ([pf14chk] lines); SOTC_PF14_PROBE=<frames>: [pf14p] lines (counts and
    // microseconds a frame). SOTC_M4_AB's old blocks turn them off too.
    namespace pf14
    {
        enum Sw : int
        {
            kSegGroups, // segSkinned: a posed part's groups against the segment four at a time (a conservative mask), nearRun on those left
            kFillMask,  // the walkers' skinned loop: the triangles' spheres over their poses four at a time (a conservative far mask)
            kFillDup,   // the fill's tree walk: "this surface is in the list already" by a table of the walk's own entries, not a scan
            kSwN
        };
        bool active(Sw s);
        bool check();
        extern bool g_old; // the check's run without the changes
        void checked(int what, bool same, const char *line = nullptr);
        enum Chk : int
        {
            kChkSeg,
            kChkFill,
            kChkN
        };
        namespace probe
        {
            enum : int
            {
                kSegCalls, kSegRepeat, kSegObjects, kSegBound, kSegParts, kSegSurf, kSegSkinNear, kSegBox, kSegGroups, kSegGroupNear, kSegTris,
                kFillCalls, kFillRepeat, kFillObjects, kFillNear, kFillParts, kFillSkinParts, kFillIter, kFillFar, kFillKnownAsk, kFillCand, kFillAdded,
                kUsSeg, kUsSegSkin, kUsSegWalk, kUsFill, kUsFillSkin, kUsFillWalk, kSegTry, kSegCross, kFillTry, kFillHasScan, kFillByCall, kUsSegPose, kSegNodes, kSegBlocks, kFillBlocks, kN
            };
            extern int g_on;
            bool envOn();
            inline bool on() { return __builtin_expect(g_on != 0, 0) && envOn(); }
            // (each A/B side its own counts: g_cur is this game frame's side, chosen by tick())
            extern uint64_t *g_cur;
            inline void count(int k, uint64_t n = 1u)
            {
                if (on())
                    g_cur[k] += n;
            }
            uint64_t now();
            void tick();
            struct Scope
            {
                int k;
                uint64_t t0;
                explicit Scope(int which) : k(on() ? which : -1), t0(k >= 0 ? now() : 0u) {}
                ~Scope()
                {
                    if (k >= 0)
                        g_cur[k] += now() - t0;
                }
            };
            // the census of repeats: a segment / a fill whose inputs are byte-equal to an earlier one this game frame
            void segInputs(const void *p, std::size_t n);
            void fillInputs(const void *p, std::size_t n);
        }
    }
}
