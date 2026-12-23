// Round X1 (docs/decomp_x1.md): ExecCharaGeometry (0x10bf8f0) as native C++. Round NB50: the only body (the round-41 / 47
// context-exact body of decomp_charageo.cpp, which ran only with a kill switch, the round-80 log or the far-character cut,
// deleted with x1_chara.h; the far-character cut and round 141's note moved here).
//
// What the body is (phases as the round-41 body numbered them): a character's frame geometry. c = the character class
// (a0 + 0x90 for object types 9 / 0x16). The buffer pair flips (+0x1130); with a motion (+0x1c0): the collision sphere
// (the motion resource's own sphere, GetMotionColSphereInfo through the root, or +0x3b0 turned by +0x490) blended into
// +0xe10 by +0x73c and given to the override callback or +0xe00; the option nodes and the root dynamics; +0x460 = the
// position (+0x134) minus the root (+0x4e0) turned by the root quaternion (+0x13c); CalcNodeInterp, CalcRootFitting,
// the sub geometries; the node quaternions (+0x2e8, +0x1b4 of them) normalised; IK, the root nodes, the sub geometries;
// +0x470 = the root quaternion (turned by +0x490 and slerped into +0x480 by +0x724 when the class's +0x38 bit 3 is set);
// the gaze into +0x710 / +0x590; the root dynamics' second half, the gaze motions, the pose (GetMotionMatrix), the matrix
// pair (+0x344 / +0x348), UpdateLayoutClassGeometry and the bone matrices +0x160 = +0x15c x +0x2d8, +0x450, the child
// nodes, again for the past geometry (+0x10a0); the queued callbacks (+0x550); then the cloth and the anime tables.
//
// X1 writes it as host code over the class: fields read through a host pointer once, VU0 math on host vectors (the same
// NEON ops, operand / result clamps and order as the recompiled code: the bits are the same), the VU0 / FPU registers
// written to the context only where the original leaves them at a guest call or at the exit, the node quaternions four
// dot products at a time, the bone products with the next bones' lines prefetched. The guest calls and their arguments
// are the original's.
//
// Round NB51 (fork B): the class is a record (Chara: its fields by name, one reference per class; the type record at +0x1140
// CharaType); written to the context only what a callee or the caller reads (tools/nb_abi.py: the argument registers, the
// VU0 lanes vf1.w / vf7.w / vf8.w / vf9.w / vf10.yzw / vf18.yzw / vf24.w / vf26.x / vf28.w, v0 / ra / sp at the exit), so no
// own frame beyond the stack arguments and the buffers the callees get, no s0 - s7 / fp / f20 / f21 / f0 - f3 / FPU
// condition / VU0 vf5 / vf6 / vf11 - vf17 / ACC / Q / status writes (but rotate's, shared with x1_xz.inc, as they were).
// The root dynamics (GetCharaRootDynamics, +0x460, CalcRootFitting, GetCharaRootDynamicsAfter) are the old text. Proof: tools/nb51_charageo_check.py (the old body against
// this one, every RAM byte, every call's registers and buffers, the exit).
#include "sotc_pf141.h"
#include "pf10.h"

#include "sotc_decomp.h"
#include "sotc_p2.h"
#include "d1_native.h"
#include "runtime/ps2_diag.h"

#include "ps2_runtime_macros.h"
#include "runtime/ps2_memory.h"
#include "runtime/native_tuning.h"

#include "t2_chara.h"
#include "chara_types.h"

#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <unordered_map>
#include <vector>

namespace t2b // round T2 (t2_bridge.cpp): the native layout -> skinning chain's boundary
{
    void expectLayout(uint32_t cls);
}
namespace t2cloth
{
    void nodesCounted(bool declined);
    void stepCounted(int item, bool declined);
}
namespace t2b
{
    bool skin(uint8_t *ram, uint32_t cls, uint32_t out, uint32_t a, uint32_t b, int count);
}
namespace dc1mot
{
    void optionNodesCall(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime, uint32_t chara, uint32_t sp);
}

namespace x1geo
{
    using sotc_decomp::relocated;

    D1_COUNTER(c_calls, "x1.ExecCharaGeometry");
    D1_COUNTER(c_nodes, "x1.node quaternions");
    D1_COUNTER(c_bones, "x1.bone products");

    inline float bitsF(uint32_t b)
    {
        float f;
        std::memcpy(&f, &b, 4);
        return f;
    }
    inline uint32_t fBits(float f)
    {
        uint32_t b;
        std::memcpy(&b, &f, 4);
        return b;
    }

    // ---- guest memory ----
    struct Mem
    {
        uint8_t *base;
        PS2_FORCE_INLINE uint8_t *p(uint32_t a) const { return base + (a & PS2_RAM_MASK); }
        template <class T>
        PS2_FORCE_INLINE T get(uint32_t a) const
        {
            T v;
            std::memcpy(&v, p(a), sizeof(T));
            return v;
        }
        PS2_FORCE_INLINE uint32_t u32(uint32_t a) const { return get<uint32_t>(a); }
        PS2_FORCE_INLINE int32_t s32(uint32_t a) const { return get<int32_t>(a); }
        PS2_FORCE_INLINE int16_t s16(uint32_t a) const { return get<int16_t>(a); }
        PS2_FORCE_INLINE uint8_t u8(uint32_t a) const { return get<uint8_t>(a); }
        PS2_FORCE_INLINE int8_t s8(uint32_t a) const { return get<int8_t>(a); }
        PS2_FORCE_INLINE float f(uint32_t a) const { return get<float>(a); }
        PS2_FORCE_INLINE uint64_t u64(uint32_t a) const { return get<uint64_t>(a); }
        // lq / sq: the address's low four bits ignored (as the Ram of decomp_charageo)
        PS2_FORCE_INLINE __m128 q(uint32_t a) const
        {
            __m128 v;
            std::memcpy(&v, base + (a & PS2_RAM_MASK & ~0xFu), 16);
            return v;
        }
        PS2_FORCE_INLINE void putq(uint32_t a, __m128 v) const
        {
            std::memcpy(base + (a & PS2_RAM_MASK & ~0xFu), &v, 16);
        }
        PS2_FORCE_INLINE void put32(uint32_t a, uint32_t v) const
        {
            std::memcpy(p(a), &v, 4);
        }
        PS2_FORCE_INLINE void put64(uint32_t a, uint64_t v) const
        {
            std::memcpy(p(a), &v, 8);
        }
        PS2_FORCE_INLINE void putf(uint32_t a, float v) const { put32(a, fBits(v)); }
        PS2_FORCE_INLINE void put8(uint32_t a, uint8_t v) const
        {
            *p(a) = v;
        }
    };

    // ---- the character class (object + 0x90, 0x1210 bytes) as a record ------------------------------------------------
    // Round NB51: the fields the geometry reads and writes, by name (chara_types.h's chara::cls offsets; names marked there
    // "(guess)" are guesses here too), read and written through one Chara reference per class. The class is 16-aligned (the
    // object is: lq / sq on its quadwords), so a Vec4 field is the quadword lq / sq reach.
    using chara::Vec4;
    using S8 = int8_t __attribute__((may_alias));
    PS2_FORCE_INLINE __m128 ld(const Vec4 &v)
    {
        __m128 x;
        std::memcpy(&x, &v, 16);
        return x;
    }
    PS2_FORCE_INLINE void st(Vec4 &v, __m128 x) { std::memcpy(&v, &x, 16); }
    struct Chara
    {
        uint8_t pad000[0x90];
        Vec4 scale; // +0x90 x y z: the class scale (y: the motion collision sphere's)
        uint8_t pad0A0[0x94];
        chara::u32 position; // +0x134 -> vec4 the position
        chara::u32 pastPosition; // +0x138 -> vec4 the position of the past geometry
        chara::u32 rootQuat; // +0x13c -> quat the root rotation
        uint8_t pad140[0x14];
        chara::u32 poseQuats; // +0x154 -> Quat[boneCount]: the pose (GetMotionMatrix a1)
        chara::u32 poseMats; // +0x158 -> Mat4[boneCount]: the pose (GetMotionMatrix a0)
        chara::u32 scaledMats; // +0x15c -> Mat4[boneCount]: the layout's scaled bone matrices
        chara::u32 skinMats; // +0x160 -> Mat4[boneCount]: scaledMats x invBind
        uint8_t pad164[0x50];
        chara::s16 boneCount; // +0x1b4 the nodes / bones
        uint8_t pad1B6[0x6];
        chara::u8 layoutFlags; // +0x1bc bit 3 the bone products, bit 0 rootPoseQuat
        uint8_t pad1BD[0x3];
        chara::u32 motion; // +0x1c0 the motion slot (0x40 bytes): its resource
        uint8_t pad1C4[0x4];
        chara::f32 motionFrame; // +0x1c8 the motion slot's frame
        uint8_t pad1CC[0x10C];
        chara::u32 invBind; // +0x2d8 -> Mat4[boneCount]: the inverse bind
        uint8_t pad2DC[0xC];
        chara::u32 locals; // +0x2e8 -> Quat[boneCount]: the node local rotations
        uint8_t pad2EC[0x8];
        chara::u32 bufA; // +0x2f4 the buffer pair
        chara::u32 bufB; // +0x2f8
        uint8_t pad2FC[0x10];
        chara::u32 animeSlots; // +0x30c -> the 0x80-byte part / anime slots
        chara::u32 matPairA; // +0x310 the interpolated pose's matrices
        chara::u32 matPairB; // +0x314
        chara::u32 subWord318; // +0x318 AddSubGeometry's stack word (guess: a list)
        chara::u32 ikRecords; // +0x31c -> IkRecord[]
        chara::u32 ikWeights; // +0x320
        chara::u32 ikRates; // +0x324
        uint8_t pad328[0x1C];
        chara::u32 matCurA; // +0x344 the matrix pair of this frame
        chara::u32 matCurB; // +0x348
        chara::u32 bufCurA; // +0x34c the buffer pair of this frame
        chara::u32 bufCurB; // +0x350
        uint8_t pad354[0x4];
        chara::u32 skeleton; // +0x358 -> Skeleton
        uint8_t pad35C[0x6];
        S8 cloth362; // +0x362 the cloth step without a callback (guess)
        uint8_t pad363[0xD];
        chara::s16 clothIndex; // +0x370 the cloth table's index
        uint8_t pad372[0x3E];
        Vec4 rootSphere; // +0x3b0 the collision sphere without a motion sphere
        uint8_t pad3C0[0x3C];
        chara::s32 animeSlotCount; // +0x3fc the parts / anime slots (non-zero: sub geometries)
        uint8_t pad400[0x38];
        chara::u32 dynKind; // +0x438 the root dynamics' sphere kind of the last frame
        uint8_t pad43C[0x14];
        Vec4 rootPoseQuat; // +0x450 the pose's first quaternion (layoutFlags bit 0)
        Vec4 root460; // +0x460 the position minus the root turned by the root rotation
        Vec4 root470; // +0x470 the root quaternion
        Vec4 root480; // +0x480 its slerp
        Vec4 root490; // +0x490 the root turn
        uint8_t pad4A0[0x20];
        Vec4 past4C0; // +0x4c0
        Vec4 past4D0; // +0x4d0
        Vec4 root4E0; // +0x4e0 the root (the root dynamics' a / t0)
        Vec4 root4F0; // +0x4f0 the root dynamics' t1
        Vec4 past500; // +0x500 the past position
        chara::u32 sphereKind; // +0x510
        uint8_t pad514[0x16];
        chara::u8 clothCatchUp; // +0x52a bits 0-6 the cloth steps to catch up, bit 7 done
        uint8_t pad52B[0x3];
        S8 subGeo; // +0x52e
        uint8_t pad52F[0x4];
        chara::u8 poseMade; // +0x533
        uint8_t pad534[0x7];
        S8 skipDyn; // +0x53b
        S8 skipCloth; // +0x53c
        S8 queued; // +0x53d the queued callbacks (words from +0x550)
        uint8_t pad53E[0x36];
        chara::f32 gazeScale; // +0x574
        chara::u32 motionSeen; // +0x578 the motion of the last geometry
        uint8_t pad57C[0x4];
        chara::u32 sphereHookArg; // +0x580
        chara::u32 sphereHook; // +0x584 the collision sphere's override callback
        uint8_t pad588[0x8];
        Vec4 gazeResult; // +0x590
        uint8_t pad5A0[0x170];
        Vec4 gaze; // +0x710 the gaze quaternion
        uint8_t pad720[0x4];
        chara::f32 interpWeight; // +0x724
        uint8_t pad728[0xC];
        chara::f32 subWeight; // +0x734
        uint8_t pad738[0x4];
        chara::f32 sphereBlend; // +0x73c
        uint8_t pad740[0x4];
        chara::f32 gazeWeight; // +0x744
        uint8_t pad748[0x8];
        chara::u32 ctrlDef; // +0x750
        uint8_t pad754[0x58C];
        chara::f32 step0; // +0xce0 the geometry's two time arguments (f21 / f20)
        chara::f32 step1; // +0xce4
        uint8_t padCE8[0x4];
        chara::u8 geometryPending; // +0xcec
        uint8_t padCED[0x33];
        chara::u32 subMotion; // +0xd20 the sub motion slot (0x30 bytes): its resource
        uint8_t padD24[0x6C];
        chara::u8 subKind; // +0xd90
        uint8_t padD91[0x6F];
        Vec4 collSphere; // +0xe00
        Vec4 collSphereBlend; // +0xe10
        uint8_t padE20[0x18];
        chara::u32 clothTable; // +0xe38
        chara::u32 dynFlag; // +0xe3c
        uint8_t padE40[0x260];
        S8 pastGeometry; // +0x10a0
        uint8_t pad10A1[0x4B];
        chara::u32 links; // +0x10ec
        uint8_t pad10F0[0x40];
        chara::u8 flip; // +0x1130
        uint8_t pad1131[0xF];
        chara::u32 type; // +0x1140 -> CharaType
        uint8_t pad1144[0x1C];
        chara::f32 subGeoF; // +0x1160
        uint8_t pad1164[0xAC];
    };
    static_assert(sizeof(Chara) == 0x1210, "Chara");
    static_assert(offsetof(Chara, scale) == 0x90, "Chara.scale");
    static_assert(offsetof(Chara, position) == 0x134, "Chara.position");
    static_assert(offsetof(Chara, pastPosition) == 0x138, "Chara.pastPosition");
    static_assert(offsetof(Chara, rootQuat) == 0x13C, "Chara.rootQuat");
    static_assert(offsetof(Chara, poseQuats) == 0x154, "Chara.poseQuats");
    static_assert(offsetof(Chara, poseMats) == 0x158, "Chara.poseMats");
    static_assert(offsetof(Chara, scaledMats) == 0x15C, "Chara.scaledMats");
    static_assert(offsetof(Chara, skinMats) == 0x160, "Chara.skinMats");
    static_assert(offsetof(Chara, boneCount) == 0x1B4, "Chara.boneCount");
    static_assert(offsetof(Chara, layoutFlags) == 0x1BC, "Chara.layoutFlags");
    static_assert(offsetof(Chara, motion) == 0x1C0, "Chara.motion");
    static_assert(offsetof(Chara, motionFrame) == 0x1C8, "Chara.motionFrame");
    static_assert(offsetof(Chara, invBind) == 0x2D8, "Chara.invBind");
    static_assert(offsetof(Chara, locals) == 0x2E8, "Chara.locals");
    static_assert(offsetof(Chara, bufA) == 0x2F4, "Chara.bufA");
    static_assert(offsetof(Chara, bufB) == 0x2F8, "Chara.bufB");
    static_assert(offsetof(Chara, animeSlots) == 0x30C, "Chara.animeSlots");
    static_assert(offsetof(Chara, matPairA) == 0x310, "Chara.matPairA");
    static_assert(offsetof(Chara, matPairB) == 0x314, "Chara.matPairB");
    static_assert(offsetof(Chara, subWord318) == 0x318, "Chara.subWord318");
    static_assert(offsetof(Chara, ikRecords) == 0x31C, "Chara.ikRecords");
    static_assert(offsetof(Chara, ikWeights) == 0x320, "Chara.ikWeights");
    static_assert(offsetof(Chara, ikRates) == 0x324, "Chara.ikRates");
    static_assert(offsetof(Chara, matCurA) == 0x344, "Chara.matCurA");
    static_assert(offsetof(Chara, matCurB) == 0x348, "Chara.matCurB");
    static_assert(offsetof(Chara, bufCurA) == 0x34C, "Chara.bufCurA");
    static_assert(offsetof(Chara, bufCurB) == 0x350, "Chara.bufCurB");
    static_assert(offsetof(Chara, skeleton) == 0x358, "Chara.skeleton");
    static_assert(offsetof(Chara, cloth362) == 0x362, "Chara.cloth362");
    static_assert(offsetof(Chara, clothIndex) == 0x370, "Chara.clothIndex");
    static_assert(offsetof(Chara, rootSphere) == 0x3B0, "Chara.rootSphere");
    static_assert(offsetof(Chara, animeSlotCount) == 0x3FC, "Chara.animeSlotCount");
    static_assert(offsetof(Chara, dynKind) == 0x438, "Chara.dynKind");
    static_assert(offsetof(Chara, rootPoseQuat) == 0x450, "Chara.rootPoseQuat");
    static_assert(offsetof(Chara, root460) == 0x460, "Chara.root460");
    static_assert(offsetof(Chara, root470) == 0x470, "Chara.root470");
    static_assert(offsetof(Chara, root480) == 0x480, "Chara.root480");
    static_assert(offsetof(Chara, root490) == 0x490, "Chara.root490");
    static_assert(offsetof(Chara, past4C0) == 0x4C0, "Chara.past4C0");
    static_assert(offsetof(Chara, past4D0) == 0x4D0, "Chara.past4D0");
    static_assert(offsetof(Chara, root4E0) == 0x4E0, "Chara.root4E0");
    static_assert(offsetof(Chara, root4F0) == 0x4F0, "Chara.root4F0");
    static_assert(offsetof(Chara, past500) == 0x500, "Chara.past500");
    static_assert(offsetof(Chara, sphereKind) == 0x510, "Chara.sphereKind");
    static_assert(offsetof(Chara, clothCatchUp) == 0x52A, "Chara.clothCatchUp");
    static_assert(offsetof(Chara, subGeo) == 0x52E, "Chara.subGeo");
    static_assert(offsetof(Chara, poseMade) == 0x533, "Chara.poseMade");
    static_assert(offsetof(Chara, skipDyn) == 0x53B, "Chara.skipDyn");
    static_assert(offsetof(Chara, skipCloth) == 0x53C, "Chara.skipCloth");
    static_assert(offsetof(Chara, queued) == 0x53D, "Chara.queued");
    static_assert(offsetof(Chara, gazeScale) == 0x574, "Chara.gazeScale");
    static_assert(offsetof(Chara, motionSeen) == 0x578, "Chara.motionSeen");
    static_assert(offsetof(Chara, sphereHookArg) == 0x580, "Chara.sphereHookArg");
    static_assert(offsetof(Chara, sphereHook) == 0x584, "Chara.sphereHook");
    static_assert(offsetof(Chara, gazeResult) == 0x590, "Chara.gazeResult");
    static_assert(offsetof(Chara, gaze) == 0x710, "Chara.gaze");
    static_assert(offsetof(Chara, interpWeight) == 0x724, "Chara.interpWeight");
    static_assert(offsetof(Chara, subWeight) == 0x734, "Chara.subWeight");
    static_assert(offsetof(Chara, sphereBlend) == 0x73C, "Chara.sphereBlend");
    static_assert(offsetof(Chara, gazeWeight) == 0x744, "Chara.gazeWeight");
    static_assert(offsetof(Chara, ctrlDef) == 0x750, "Chara.ctrlDef");
    static_assert(offsetof(Chara, step0) == 0xCE0, "Chara.step0");
    static_assert(offsetof(Chara, step1) == 0xCE4, "Chara.step1");
    static_assert(offsetof(Chara, geometryPending) == 0xCEC, "Chara.geometryPending");
    static_assert(offsetof(Chara, subMotion) == 0xD20, "Chara.subMotion");
    static_assert(offsetof(Chara, subKind) == 0xD90, "Chara.subKind");
    static_assert(offsetof(Chara, collSphere) == 0xE00, "Chara.collSphere");
    static_assert(offsetof(Chara, collSphereBlend) == 0xE10, "Chara.collSphereBlend");
    static_assert(offsetof(Chara, clothTable) == 0xE38, "Chara.clothTable");
    static_assert(offsetof(Chara, dynFlag) == 0xE3C, "Chara.dynFlag");
    static_assert(offsetof(Chara, pastGeometry) == 0x10A0, "Chara.pastGeometry");
    static_assert(offsetof(Chara, links) == 0x10EC, "Chara.links");
    static_assert(offsetof(Chara, flip) == 0x1130, "Chara.flip");
    static_assert(offsetof(Chara, type) == 0x1140, "Chara.type");
    static_assert(offsetof(Chara, subGeoF) == 0x1160, "Chara.subGeoF");
    // The class's type record (class +0x1140): bit 3 of +0x38 the root slerp, bit 4 the gaze; +0x3c the anime tables' range.
    struct CharaType
    {
        uint8_t pad000[0x38];
        chara::u32 flags;
        chara::f32 animeDistance;
    };
    static_assert(offsetof(CharaType, flags) == 0x38 && offsetof(CharaType, animeDistance) == 0x3C, "CharaType");
    PS2_FORCE_INLINE Chara &chara(const Mem &r, uint32_t c) { return *reinterpret_cast<Chara *>(r.p(c)); }
    PS2_FORCE_INLINE const CharaType &charaType(const Mem &r, uint32_t t) { return *reinterpret_cast<const CharaType *>(r.p(t)); }

    // ---- VU0 ops on host vectors (the recompiled code's ops and clamps, no context) ----------------------------------
    template <int i>
    PS2_FORCE_INLINE __m128 bc(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(i, i, i, i)); }
    PS2_FORCE_INLINE __m128 yzx(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1)); }
    PS2_FORCE_INLINE __m128 zxy(__m128 v) { return _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 1, 0, 2)); }
    // the lanes of b where the mask is set, a elsewhere
    PS2_FORCE_INLINE __m128 sel(__m128 a, __m128 b, int x, int y, int z, int w)
    {
        return _mm_blendv_ps(a, b, _mm_castsi128_ps(_mm_setr_epi32(x ? -1 : 0, y ? -1 : 0, z ? -1 : 0, w ? -1 : 0)));
    }
    PS2_FORCE_INLINE __m128 vf0() { return _mm_setr_ps(0.0f, 0.0f, 0.0f, 1.0f); }
    // qmtc2 of a GPR mfc1 just wrote: lane x the bits, the others zero
    PS2_FORCE_INLINE __m128 laneX(uint32_t bits) { return _mm_castsi128_ps(_mm_cvtsi32_si128(static_cast<int>(bits))); }
    PS2_FORCE_INLINE uint32_t laneXBits(__m128 v) { return static_cast<uint32_t>(_mm_cvtsi128_si32(_mm_castps_si128(v))); }

    // Round NB51: the VU0 registers a callee or the caller reads (tools/nb_abi.py: the callees' inputs and what
    // ExecCharaGeometry's callers read after it: vf1.w, vf7.w, vf8.w, vf9.w, vf10.yzw, vf18.yzw, vf24.w, vf26.x, vf28.w, the
    // vi registers, R) are the only ones written to the context; vf5, vf6, vf11 - vf17, ACC, Q, the status flags and f0 - f3 /
    // the FPU condition the original leaves are read by nothing (not written; the T2c paths already left them out). rotate
    // (x1_xz.inc's too) keeps every write of the original's.

    // The quaternion q's rotation rows built as the original builds them (vf12 .. vf17, ACC), then p turned by them plus
    // add x p.w: rotate0 (add = vf0, ps2VuMulK<1, 0>) / rotate18 (add = vf18, PS2_VMUL). Writes the registers as the
    // original leaves them: vf8, vf10, vf11 whole; vf12 / vf13 / vf17 x y z (their w stays); vf14 - vf16 whole; ACC.
    template <bool Add18>
    PS2_FORCE_INLINE __m128 rotate(R5900Context *ctx, __m128 v8, __m128 v11in, __m128 v18)
    {
        const __m128 V0 = vf0();
        const __m128 v12 = ps2VuAddK<1, 1>(V0, bc<3>(V0)); // x y z 1 (w: 2, not kept)
        __m128 acc = ps2VuMulK<0, 1>(yzx(v11in), zxy(v12));
        const __m128 v11 = sel(v11in, ps2VuAddK<1, 1>(acc, ps2VuMulK<1, 1>(V0, V0)), 1, 1, 1, 0);
        const __m128 v10a = ps2VuAddK<1, 1>(acc, ps2VuMulK<1, 1>(v11, v12));
        const __m128 v13 = ps2VuMulK<1, 1>(v11, v10a);
        acc = ps2VuMulK<1, 1>(yzx(v11), zxy(v10a));
        const __m128 w11 = bc<3>(v11);
        const __m128 a15 = ps2VuAddK<1, 1>(acc, ps2VuMulK<1, 0>(v10a, w11));
        const __m128 a16 = ps2VuSubK<1, 1>(acc, ps2VuMulK<1, 0>(v10a, w11));
        acc = ps2VuMulK<1, 1>(yzx(v13), zxy(v12));
        const __m128 a17 = ps2VuAddK<1, 1>(acc, ps2VuMulK<1, 1>(v13, v12));
        acc = ps2VuMulK<1, 1>(yzx(a15), zxy(v12));
        const __m128 b15 = ps2VuAddK<1, 1>(acc, ps2VuMulK<1, 1>(V0, V0));
        const __m128 a14 = ps2VuSubK<1, 1>(v12, a17);
        const __m128 zero = _mm_setzero_ps();
        // the vmove's: v17.yz = v14.yz; v14.y = v16.y; v16.y = v15.y; v15.y = v17.y; v14.z = v15.z; v15.z = v16.z;
        // v16.z = v17.z (w: vf0.x, 0)
        const __m128 n14 = sel(sel(sel(a14, a16, 0, 1, 0, 0), b15, 0, 0, 1, 0), zero, 0, 0, 0, 1);
        const __m128 n15 = sel(sel(sel(b15, a14, 0, 1, 0, 0), a16, 0, 0, 1, 0), zero, 0, 0, 0, 1);
        const __m128 n16 = sel(sel(sel(a16, b15, 0, 1, 0, 0), a14, 0, 0, 1, 0), zero, 0, 0, 0, 1);
        const __m128 n17 = sel(a17, a14, 0, 1, 1, 0);
        acc = ps2VuMulK<1, 0>(n14, bc<0>(v8));
        acc = ps2VuAddK<1, 1>(acc, ps2VuMulK<1, 0>(n15, bc<1>(v8)));
        acc = ps2VuAddK<1, 1>(acc, ps2VuMulK<1, 0>(n16, bc<2>(v8)));
        __m128 v10;
        if constexpr (Add18)
            v10 = ps2VuAddK<1, 1>(acc, PS2_VMUL(v18, bc<3>(v8)));
        else
            v10 = ps2VuAddK<1, 1>(acc, ps2VuMulK<1, 0>(V0, bc<3>(v8)));
        __m128 *vf = ctx->vu0_vf;
        vf[8] = v8;
        vf[10] = v10;
        vf[11] = v11;
        vf[12] = sel(vf[12], v12, 1, 1, 1, 0);
        vf[13] = sel(vf[13], v13, 1, 1, 1, 0);
        vf[14] = n14;
        vf[15] = n15;
        vf[16] = n16;
        vf[17] = sel(vf[17], n17, 1, 1, 1, 0);
        if constexpr (Add18)
            vf[18] = v18;
        ctx->vu0_acc = acc;
        return v10;
    }

    // vf9 = v5 x t + v6 x (1 - t) (t = vf7.x, from laneX): writes vf7, vf8.w, vf9 as the original leaves them.
    PS2_FORCE_INLINE __m128 blend(R5900Context *ctx, __m128 v5, __m128 v6, uint32_t tBits)
    {
        const __m128 V0 = vf0(), v7 = laneX(tBits);
        const __m128 v8w = ps2VuSubK<1, 0>(V0, bc<0>(v7));
        const __m128 acc = PS2_VMUL(v5, bc<0>(v7));
        const __m128 v9 = ps2VuAddK<1, 1>(acc, ps2VuMulK<0, 1>(v6, bc<3>(v8w)));
        __m128 *vf = ctx->vu0_vf;
        vf[7] = v7;
        vf[8] = sel(vf[8], v8w, 0, 0, 0, 1);
        vf[9] = v9;
        return v9;
    }

    // a x b (quaternions, the original's vmul / vadd / vopmula order)
    PS2_FORCE_INLINE __m128 qmul(__m128 v11, __m128 v12)
    {
        __m128 t = PS2_VMUL(v11, v12);
        t = sel(t, ps2VuAddK<1, 1>(t, bc<1>(t)), 1, 0, 0, 0);
        t = sel(t, ps2VuAddK<1, 1>(t, bc<2>(t)), 1, 0, 0, 0);
        t = sel(t, ps2VuSubK<1, 1>(t, bc<0>(t)), 0, 0, 0, 1);
        const __m128 v14 = PS2_VMUL(v12, bc<3>(v11));
        const __m128 v15 = PS2_VMUL(v11, bc<3>(v12));
        const __m128 acc = PS2_VMUL(yzx(v12), zxy(v11));
        const __m128 v16 = ps2VuSubK<1, 1>(acc, PS2_VMUL(yzx(v11), zxy(v12)));
        t = sel(t, ps2VuAddK<1, 1>(v14, v15), 1, 1, 1, 0);
        return sel(t, ps2VuAddK<1, 1>(t, v16), 1, 1, 1, 0);
    }

    // a . b (the products summed in lane x): the dot's bits.
    PS2_FORCE_INLINE uint32_t dot(__m128 v14, __m128 v15in)
    {
        __m128 v15 = PS2_VMUL(v14, v15in);
        v15 = sel(v15, ps2VuAddK<1, 1>(v15, bc<1>(v15)), 1, 0, 0, 0);
        v15 = sel(v15, ps2VuAddK<1, 1>(v15, bc<2>(v15)), 1, 0, 0, 0);
        v15 = sel(v15, ps2VuAddK<1, 1>(v15, bc<3>(v15)), 1, 0, 0, 0);
        return laneXBits(v15);
    }

    // The quaternion normalised (vrsqrt Q, vf0.w / its squared length).
    PS2_FORCE_INLINE __m128 norm(__m128 v14)
    {
        __m128 v15 = PS2_VMUL(v14, v14);
        v15 = sel(v15, ps2VuAddK<1, 1>(v15, bc<1>(v15)), 1, 0, 0, 0);
        v15 = sel(v15, ps2VuAddK<1, 1>(v15, bc<2>(v15)), 1, 0, 0, 0);
        v15 = sel(v15, ps2VuAddK<1, 1>(v15, bc<3>(v15)), 1, 0, 0, 0);
        uint16_t status = 0u; // (the flags: read by nothing)
        const float q = ps2VuRsqrt(status, 1.0f, _mm_cvtss_f32(v15));
        return PS2_VMUL(v14, _mm_set1_ps(q));
    }

    // The quaternion negated (vf5 x laneX(-1).x).
    PS2_FORCE_INLINE __m128 negate(__m128 v) { return PS2_VMUL(v, bc<0>(laneX(0xBF800000u))); }

    // ---- the node quaternions (+0x2e8, n of them): normalised in place ------------------------------------------------
    // Per node: s = x x x + y x y + z x z + w x w (PS2_VMUL, then ps2VuAddK x + y, + z, + w in lane x), Q = VU0's rsqrt of
    // 1 / s, v x Q. Four nodes' dot products at a time on transposed lanes (W2's mapping: the same lane ops, so the same
    // bits); the rsqrt and the scale per node in order. (vf14 / vf15 / Q / the status flags the loop leaves: read by nothing.)
    PS2_FORCE_INLINE void transpose(float32x4_t &a, float32x4_t &b, float32x4_t &c, float32x4_t &d)
    {
        const float32x4x2_t ab = vtrnq_f32(a, b), cd = vtrnq_f32(c, d);
        a = vcombine_f32(vget_low_f32(ab.val[0]), vget_low_f32(cd.val[0]));
        b = vcombine_f32(vget_low_f32(ab.val[1]), vget_low_f32(cd.val[1]));
        c = vcombine_f32(vget_high_f32(ab.val[0]), vget_high_f32(cd.val[0]));
        d = vcombine_f32(vget_high_f32(ab.val[1]), vget_high_f32(cd.val[1]));
    }
    void nodeQuats(const Mem &m, uint32_t q, int32_t count)
    {
        uint16_t status = 0u;
        const float fs = 1.0f; // vf0.w
        int32_t i = 0;
        const uint32_t at = q & PS2_RAM_MASK & ~0xFu;
        if (count >= 4 && count <= 4096 && at + static_cast<uint32_t>(count) * 16u <= PS2_RAM_SIZE && (q & 0xFu) == 0u)
        {
            uint8_t *const base = m.base + at;
            for (; i + 4 <= count; i += 4)
            {
                uint8_t *const p = base + static_cast<uint32_t>(i) * 16u;
                if (i + 8 <= count)
                    __builtin_prefetch(p + 64);
                __m128 v[4];
                for (int k = 0; k < 4; ++k)
                    std::memcpy(&v[k], p + 16 * k, 16);
                float32x4_t x = v[0], y = v[1], z = v[2], w = v[3];
                transpose(x, y, z, w);
                const __m128 s = ps2VuAddK<1, 1>(ps2VuAddK<1, 1>(ps2VuAddK<1, 1>(PS2_VMUL(x, x), PS2_VMUL(y, y)), PS2_VMUL(z, z)), PS2_VMUL(w, w));
                float sl[4];
                vst1q_f32(sl, s);
                for (int k = 0; k < 4; ++k)
                {
                    const float qq = ps2VuRsqrt(status, fs, sl[k]);
                    const __m128 r = PS2_VMUL(v[k], _mm_set1_ps(qq));
                    std::memcpy(p + 16 * k, &r, 16);
                }
            }
        }
        for (; i < count; ++i)
        {
            const uint32_t a = q + static_cast<uint32_t>(i) * 16u;
            const __m128 l14 = m.q(a);
            __m128 s = PS2_VMUL(l14, l14);
            s = sel(s, ps2VuAddK<1, 1>(s, bc<1>(s)), 1, 0, 0, 0);
            s = sel(s, ps2VuAddK<1, 1>(s, bc<2>(s)), 1, 0, 0, 0);
            s = sel(s, ps2VuAddK<1, 1>(s, bc<3>(s)), 1, 0, 0, 0);
            const float qq = ps2VuRsqrt(status, fs, _mm_cvtss_f32(s));
            m.putq(a, PS2_VMUL(l14, _mm_set1_ps(qq)));
        }
        c_nodes.n += static_cast<uint64_t>(count);
    }

    // Round T2b: the node quaternions by the native core (t2::normalizeNodes, plain IEEE: the deviation measured by
    // round T2's check against nodeQuats, deleted). The boundary: the buffer as host floats. False: declined (nodeQuats runs).
    bool nodesT2b(const Mem &m, uint32_t q, int32_t count)
    {
        const uint32_t at = q & PS2_RAM_MASK;
        if (!t2::t2bOn() || count < 1 || count > 4096 || (q & 0xFu) != 0u || at < 0x1000u || at + static_cast<uint32_t>(count) * 16u > PS2_RAM_SIZE)
        {
            t2cloth::nodesCounted(true);
            return false;
        }
        t2cloth::nodesCounted(false);
        t2::normalizeNodes(reinterpret_cast<float *>(m.base + at), count);
        return true;
    }

    // Round T2c (with T2b; SOTC_T2B=0 / SOTC_T2=0 turn it off): step 5's root quaternions (root470 / root480) and gaze
    // blend (gaze) by the native cores (t2::rootQuats / t2::gazeBlend: plain IEEE, game logic: the deviation measured by
    // round T2's check, deleted, against the old statements below, run on the same inputs).
    // The old statements (the decline path): the class's +0x38 bit 3 in slerp.
    __attribute__((noinline)) void rootOld(R5900Context *ctx, const Mem &r, Chara &C, bool slerp)
    {
        st(C.root470, r.q(C.rootQuat));
        if (!slerp)
            return;
        const float t724 = C.interpWeight;
        st(C.root470, qmul(ld(C.root470), ld(C.root490)));
        if (FPU_C_OLE_S(1.0f, t724))
        {
            st(C.root480, ld(C.root470));
            return;
        }
        __m128 prev = ld(C.root480);
        if (static_cast<int32_t>(dot(ld(C.root470), prev)) < 0)
            prev = negate(prev);
        st(C.root480, norm(blend(ctx, ld(C.root470), prev, fBits(t724))));
    }
    // dir: GetMotionGazeDirInfo and its two helpers' result -> gaze.
    __attribute__((noinline)) void gazeOld(R5900Context *ctx, const Mem &r, Chara &C, __m128 dir)
    {
        dir = qmul(r.q(C.rootQuat), dir);
        const float t744 = C.gazeWeight;
        if (FPU_C_OLT_S(t744, 1.0f))
        {
            __m128 prev = ld(C.gaze);
            if (static_cast<int32_t>(dot(dir, prev)) < 0)
                prev = negate(prev);
            st(C.gaze, norm(norm(blend(ctx, dir, prev, fBits(t744)))));
        }
        else
            st(C.gaze, dir);
    }
    // The default path: the quaternions gathered from the character (rootQuat's pointer, root490, interpWeight /
    // gazeWeight) as host floats, the native core, the results published in place (root470 / root480 / gaze: read by the
    // root dynamics, the pose, the scripts). False: declined.
    inline bool qAt(uint32_t a) { return (a & 0xFu) == 0u && (a & PS2_RAM_MASK) >= 0x1000u && (a & PS2_RAM_MASK) + 16u <= PS2_RAM_SIZE; }
    bool rootT2c(const Mem &r, uint32_t c, Chara &C, bool slerp)
    {
        const uint32_t rootAt = C.rootQuat;
        const bool ok = t2::t2bOn() && qAt(rootAt) && qAt(c + 0x470u);
        t2cloth::stepCounted(0, !ok);
        if (!ok)
            return false;
        t2::rootQuats(reinterpret_cast<const float *>(r.p(rootAt)), &C.root490.x, C.interpWeight, slerp, &C.root470.x, &C.root480.x);
        return true;
    }
    bool gazeT2c(const Mem &r, uint32_t c, Chara &C, uint32_t dirAt)
    {
        const uint32_t rootAt = C.rootQuat;
        const bool ok = t2::t2bOn() && qAt(rootAt) && qAt(c + 0x710u) && qAt(dirAt);
        t2cloth::stepCounted(1, !ok);
        if (!ok)
            return false;
        t2::gazeBlend(reinterpret_cast<const float *>(r.p(rootAt)), reinterpret_cast<const float *>(r.p(dirAt)), C.gazeWeight, &C.gaze.x);
        return true;
    }

    // ---- the bone matrices: out[i] = a[i] x b[i] (the posed bone, scaled, times its inverse bind) ------------------------
    // pose82::boneProducts' NEON chain (the same intrinsics in the same order: the same bits), with the lines of the
    // bones three ahead asked for (the A9's hardware prefetcher is off on the Vita). False: a range outside main RAM or
    // overlapping (the old clamped loop then).
    inline bool boneRange(uint32_t a, uint32_t bytes) { return (a & 0xFu) == 0u && a >= 0x1000u && a + bytes <= 0x02000000u && a + bytes > a; }
    bool boneProducts(const Mem &m, uint32_t out, uint32_t a, uint32_t b, int count)
    {
        const uint32_t bytes = static_cast<uint32_t>(count) * 0x40u;
        if (count <= 0 || count > 1024 || !boneRange(out, bytes) || !boneRange(a, bytes) || !boneRange(b, bytes))
            return false;
        auto overlaps = [bytes](uint32_t x, uint32_t y) { return x < y + bytes && y < x + bytes; };
        if (overlaps(out, a) || overlaps(out, b))
            return false;
        const float *pa = reinterpret_cast<const float *>(m.p(a)), *pb = reinterpret_cast<const float *>(m.p(b));
        float *po = reinterpret_cast<float *>(m.p(out));
        for (int i = 0; i < count; ++i, pa += 16, pb += 16, po += 16)
        {
            if (i + 3 < count)
            {
                __builtin_prefetch(pa + 48);
                __builtin_prefetch(pa + 56);
                __builtin_prefetch(pb + 48);
                __builtin_prefetch(pb + 56);
            }
            const float32x4_t r0 = vld1q_f32(pa), r1 = vld1q_f32(pa + 4), r2 = vld1q_f32(pa + 8), r3 = vld1q_f32(pa + 12);
            for (int k = 0; k < 4; ++k)
            {
                const float32x4_t c = vld1q_f32(pb + 4 * k);
                float32x4_t v = vmulq_lane_f32(r0, vget_low_f32(c), 0);
                v = vmlaq_lane_f32(v, r1, vget_low_f32(c), 1);
                v = vmlaq_lane_f32(v, r2, vget_high_f32(c), 0);
                v = vmlaq_lane_f32(v, r3, vget_high_f32(c), 1);
                vst1q_f32(po + 4 * k, v);
            }
        }
        c_bones.n += static_cast<uint64_t>(count);
        return true;
    }

    // Bracket ids (SOTC_P2BRACKET >= 2: the X1 parts; -1 otherwise).
    int g_idNodes = -2, g_idBones = -2;
    inline void bracketIds()
    {
        if (__builtin_expect(g_idNodes == -2, 0))
        {
            g_idNodes = sotc_p2::named("characters:x1Nodes", 2);
            g_idBones = sotc_p2::named("characters:x1Bones", 2);
        }
    }

    // ---- the body ---------------------------------------------------------------------------------------------------
    // ---- Round 65, "Distant characters at half rate" (Tuning::sacFarChara, the Quality menu's cut; off by default) ----
    // A character whose position (+0x134) is farther from the camera (the camera context's +0x140) than 40 plus twice its
    // collision sphere's radius (+0xe00's w) has GetMotionMatrix (its pose into +0x158 / +0x154) made in every other frame
    // only (by its address's parity, so the far ones share the work out); in the frame between, the pose of the frame
    // before stays, when it was made then into the same buffers (not with sub geometries: they change those matrices in
    // place). Everything else of the frame runs as before. (Round NB50: moved here from decomp_charageo.cpp's old body
    // with that body; its SOTC_SAC_STATS log and SOTC_SAC_FARCHARA_DIST knob were dev-only, compiled out of a release.)
    namespace farchara
    {
        constexpr float kLimit = 40.0f;
        constexpr uint32_t kPos = 0x134u, kSphere = 0xE00u, kCameraPos = 0x140u;
        struct Seen
        {
            uint32_t cls = 0, out0 = 0, out1 = 0;
            uint64_t frame = ~0ull;
        };
        Seen g_seen[64];
        Seen &seen(uint32_t cls)
        {
            Seen *oldest = &g_seen[0];
            for (Seen &s : g_seen)
            {
                if (s.cls == cls)
                    return s;
                if (s.frame == ~0ull || (oldest->frame != ~0ull && s.frame < oldest->frame))
                    oldest = &s;
            }
            *oldest = Seen{};
            oldest->cls = cls;
            return *oldest;
        }
        // True: leave GetMotionMatrix out this frame.
        bool skip(const Mem &r, uint32_t cls, uint32_t out0, uint32_t out1)
        {
            const uint64_t frame = sotc_decomp::g_gameFrame;
            const uint32_t cam = sotc_decomp::g_cameraContextAddr;
            const uint32_t posAt = r.u32(cls + kPos);
            if (cam == 0u || cam >= 0x01FFF000u || posAt == 0u || posAt >= 0x01FFFFF0u)
                return false;
            float p[4], c[4], sphere[4];
            const __m128 pv = r.q(posAt), cv = r.q(cam + kCameraPos), sv = r.q(cls + kSphere);
            vst1q_f32(p, pv);
            vst1q_f32(c, cv);
            vst1q_f32(sphere, sv);
            const float dx = p[0] - c[0], dy = p[1] - c[1], dz = p[2] - c[2];
            const float d2 = dx * dx + dy * dy + dz * dz;
            Seen &s = seen(cls);
            const float radius = std::fabs(sphere[3]);
            if (!std::isfinite(radius))
                return false;
            const float lim = kLimit + 2.0f * radius;
            const bool far = d2 > lim * lim; // (NaN: not far)
            const bool odd = ((frame ^ (cls >> 4)) & 1u) != 0u;
            if (far && odd && s.frame + 1u == frame && s.out0 == out0 && s.out1 == out1)
                return true;
            s.frame = frame;
            s.out0 = out0;
            s.out1 = out1;
            return false;
        }
    }

    // Round NB51: the class's fields through its record (Chara); no frame of its own beyond what the callees read (the
    // stack arguments at sp + 0 .. 0x14, the buffers at sp + 0x20 / 0x40 / 0x50 whose addresses they get), no callee-saved
    // register written (s0 - s7 / fp / f20 / f21: the callees keep them, so the exit has the entry's values; no callee reads
    // them: tools/nb_abi.py), ra / sp restored from the entry's. The argument registers at each call and the VU0 registers
    // the callees read are the original's.
    void body(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        const Mem r{rdram};
        const uint32_t obj = GPR_U32(ctx, 4), point = GPR_U32(ctx, 5);
        const uint32_t sp0 = GPR_U32(ctx, 29), sp = sp0 - 0x110u;
        const uint64_t ra = GPR_U64(ctx, 31);
        const bool game = !sotc_decomp::onWorkerLane(runtime);
        const pf10::probe::Object probeObj(obj); // round PF10: the probe's callee tables split by the player
        auto call = [&](uint32_t site, uint32_t target)
        {
            const pf10::probe::Scope probe(pf10::probe::kGeo, pf10::probe::playerNow(), target);
            sotc_decomp::callGuest(rdram, ctx, runtime, target, site + 8u, sp);
        };
        auto classOf = [&](uint32_t o) -> uint32_t
        {
            const uint8_t t = r.u8(o + 8u);
            return t == 9u || t == 0x16u ? o + 0x90u : 0u;
        };

        // ---- 1: the class, the buffer pair ----
        const uint32_t c = classOf(obj);
        Chara &C = chara(r, c);
        // the class's lines the first phases read (the A9 has no hardware prefetch on the Vita)
        if (c >= 0x1000u && c < 0x01FFE000u)
            for (uint32_t off : {0x120u, 0x140u, 0x1C0u, 0x2E0u, 0x340u, 0x3E0u, 0x420u, 0x460u, 0x480u, 0x4E0u, 0x500u, 0x520u, 0x560u, 0x580u, 0x720u, 0xCE0u, 0xE00u, 0x1120u})
                __builtin_prefetch(reinterpret_cast<const uint8_t *>(&C) + off);
        const float f21 = C.step0, f20 = C.step1;
        const uint32_t list358 = C.skeleton;
        {
            const uint8_t b = static_cast<uint8_t>((C.flip + 1u) & 1u);
            C.flip = b;
            const uint32_t x = b ? C.bufB : C.bufA, y = b ? C.bufA : C.bufB;
            C.bufCurA = x;
            C.bufCurB = y;
        }
        const uint32_t s2 = C.motion, mo = s2 + 0x50u;
        if (s2 != 0u)
            C.motionSeen = s2;
        if (s2 != 0u && mo != 0u)
        {
            const bool subgeo = C.animeSlotCount != 0 && C.subGeo != 0;
            const bool dyn = ((r.u32(s2 + 0x68u) >> 26) & 1u) == 0u && C.skipDyn == 0;
            const uint32_t cls = C.type;
            const CharaType &T = charaType(r, cls);
            const uint32_t s4 = c + 0x4E0u, s5 = c + 0x4F0u;
            const uint32_t sphereKind = C.sphereKind;
            const bool gaze = ((T.flags >> 4) & 1u) != 0u;
            const uint32_t s1v = sp + 0x20u;

            // ---- 2: the collision sphere ----
            if (dyn)
            {
                __m128 sphere;
                bool found = false;
                if (sphereKind == r.u32(relocated(rdram, 0x010BFA50u, 0x010BFA54u)))
                {
                    const uint32_t h = s2 + 0xCu, hv = r.u32(h), off = hv & 0x3FFFFu;
                    const uint32_t t = off ? r.u32(h - off) : 0u;
                    uint32_t e = 0u;
                    if (t != 0u && t != r.u32(relocated(rdram, 0x010BFA90u, 0x010BFA94u)))
                        e = r.u32(t + 0x10u) + ((hv >> 18) & 0xFFFu) * r.u32(r.u32(t + 8u) + 0xCu);
                    if (e != 0u && ((r.u32(e) >> 4) & 1u) != 0u)
                    {
                        sphere = _mm_setr_ps(r.f(e + 4u), r.f(e + 8u), r.f(e + 0xCu), r.f(e + 0x10u));
                        found = true;
                    }
                }
                if (!found)
                {
                    SET_GPR_U32(ctx, 4, s1v);
                    SET_GPR_U32(ctx, 5, mo);
                    ctx->f[12] = C.motionFrame;
                    call(0x010BFB20u, 0x010B4968u); // GetMotionColSphereInfo
                    if (GPR_U64(ctx, 2) != 0u)
                    {
                        SET_GPR_U64(ctx, 4, 0u);
                        SET_GPR_U32(ctx, 7, r.u32(s2 + 0x34u));
                        SET_GPR_U32(ctx, 5, s1v);
                        SET_GPR_U64(ctx, 6, 0u);
                        SET_GPR_U64(ctx, 8, 0u);
                        call(0x010BFB3Cu, 0x010B7FB0u);
                        const __m128 scaled = PS2_VMUL(r.q(s1v), bc<0>(laneX(fBits(C.scale.y))));
                        sphere = sel(scaled, PS2_VSUB(scaled, ld(C.root4E0)), 1, 1, 1, 0);
                    }
                    else
                        sphere = rotate<false>(ctx, ld(C.rootSphere), ld(C.root490), _mm_setzero_ps());
                }
                // blended into collSphereBlend by sphereBlend
                st(C.collSphereBlend, blend(ctx, sphere, ld(C.collSphereBlend), fBits(C.sphereBlend)));
                const uint32_t hook = C.sphereHook;
                if (hook != 0u)
                {
                    SET_GPR_U32(ctx, 4, c + 0xE00u);
                    SET_GPR_U32(ctx, 7, C.sphereHookArg);
                    SET_GPR_U32(ctx, 5, obj);
                    SET_GPR_U32(ctx, 6, c + 0xE10u);
                    ctx->f[12] = f21;
                    call(0x010BFC30u, hook);
                    if (GPR_U64(ctx, 2) == 0u)
                    {
                        SET_GPR_U32(ctx, 4, obj);
                        SET_GPR_U64(ctx, 5, 0u);
                        SET_GPR_U64(ctx, 6, 0u);
                        call(0x010BFC44u, 0x010C2970u);
                    }
                }
                else
                    st(C.collSphere, ld(C.collSphereBlend));
            }

            // ---- 3: the option nodes, the root dynamics ----
            dc1mot::optionNodesCall(rdram, ctx, runtime, c, sp);
            if (r.u32(c + 0x438u) == 0u)
            {
                ctx->f[0] = 1.0f;
                r.putf(c + 0x724u, 1.0f);
            }
            else if (dyn)
            {
                const uint32_t flags = r.u32(s2 + 0x68u);
                uint32_t a2 = 0u;
                if ((flags >> 19) & 1u)
                    a2 = r.u32(c + 0xE3Cu) != 0u ? 1u : 0u;
                SET_GPR_U64(ctx, 6, a2);
                SET_GPR_U64(ctx, 7, (flags >> 20) & 1u);
                ctx->f[12] = r.f(s2 + 0x70u);
                ctx->f[13] = r.f(c + 0x724u);
                SET_GPR_U32(ctx, 5, sphereKind);
                SET_GPR_U32(ctx, 9, s5);
                SET_GPR_U32(ctx, 4, obj);
                SET_GPR_U32(ctx, 8, s4);
                ctx->f[14] = f21;
                ctx->f[15] = f20;
                call(0x010BFCBCu, 0x010D9FC0u); // GetCharaRootDynamics
            }

            // ---- 4: +0x460, CalcNodeInterp, CalcRootFitting, the sub geometries, the node quaternions, IK ----
            {
                ctx->f[0] = bitsF(0xBF800000u);
                const __m128 v6 = laneX(0xBF800000u);
                const __m128 l4 = r.q(s4);
                const __m128 v5 = sel(l4, PS2_VMUL(l4, bc<0>(v6)), 1, 1, 1, 0);
                r.putq(sp + 0x30u, v5);
                ctx->vu0_vf[5] = v5;
                ctx->vu0_vf[6] = v6;
                const __m128 v18 = sel(r.q(r.u32(c + 0x134u)), vf0(), 0, 0, 0, 1);
                r.putq(c + 0x460u, rotate<true>(ctx, r.q(sp + 0x30u), r.q(r.u32(c + 0x13Cu)), v18));
            }
            SET_GPR_U32(ctx, 4, obj);
            SET_GPR_U32(ctx, 5, s2);
            ctx->f[12] = f21;
            call(0x010BFD94u, 0x010BB258u); // CalcNodeInterp
            const uint64_t interp = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(GPR_U32(ctx, 2))));
            SET_GPR_U32(ctx, 4, obj);
            SET_GPR_U32(ctx, 5, s2);
            SET_GPR_U32(ctx, 6, s4);
            ctx->f[12] = f21;
            ctx->f[13] = f20;
            call(0x010BFDB0u, 0x010E21C0u); // CalcRootFitting
            const uint32_t s1 = c + 0x40u;
            if (subgeo)
            {
                const uint32_t fpv = relocated(rdram, 0x010BFDC0u, 0x010BFDD0u);
                const uint32_t s6 = r.u32(relocated(rdram, 0x010BFDC8u, 0x010BFDD4u));
                const uint32_t nodes = C.locals;
                if (C.subKind == 2u)
                {
                    const float w = C.subWeight;
                    if (C.subMotion != 0u || FPU_C_OLT_S(w, 1.0f))
                    {
                        ctx->f[14] = w;
                        SET_GPR_U32(ctx, 8, C.skeleton);
                        r.put32(sp, c + 0xD70u);
                        ctx->f[13] = 1.0f;
                        SET_GPR_U64(ctx, 4, 0u);
                        const uint32_t w318 = C.subWord318;
                        SET_GPR_U64(ctx, 5, 0u);
                        SET_GPR_U32(ctx, 6, nodes);
                        SET_GPR_U32(ctx, 7, c + 0xD20u);
                        SET_GPR_U32(ctx, 9, c + 0x90u);
                        SET_GPR_U32(ctx, 10, fpv);
                        ctx->f[12] = f20;
                        SET_GPR_U32(ctx, 11, c + 0xD60u);
                        r.put32(sp + 8u, w318);
                        r.put32(sp + 0x10u, 0u);
                        call(0x010BFE50u, 0x010C6840u); // AddSubGeometry
                    }
                }
                SET_GPR_U32(ctx, 6, nodes);
                SET_GPR_U32(ctx, 8, fpv);
                SET_GPR_U32(ctx, 9, s6);
                SET_GPR_U64(ctx, 4, 0u);
                SET_GPR_U64(ctx, 5, 0u);
                SET_GPR_U32(ctx, 7, c);
                ctx->f[12] = f20;
                call(0x010BFE70u, 0x010C4CA8u); // AddCharacterClassSubGeometries
            }
            // the node quaternions normalised (a do-while on the count - 1: nothing for 0)
            {
                const int32_t n = C.boneCount;
                if (n != 0)
                {
                    const sotc_p2::Scope bracket(game ? g_idNodes : -1);
                    bool done = false;
                    if (sotc_decomp::lane(runtime) == 0)
                        done = nodesT2b(r, C.locals, n); // round T2b: native
                    if (!done)
                        nodeQuats(r, C.locals, n);
                }
            }
            SET_GPR_U64(ctx, 7, interp);
            SET_GPR_U32(ctx, 5, s2);
            SET_GPR_U32(ctx, 6, s4);
            SET_GPR_U32(ctx, 4, obj);
            ctx->f[12] = f21;
            call(0x010BFEE8u, 0x010BBA60u); // CalcNodeQuaternionWithIK
            SET_GPR_U32(ctx, 4, c);
            call(0x010BFEF0u, 0x010BC2F8u); // the root nodes
            if (subgeo)
            {
                const uint32_t sites[2][3] = {{0x010BFF00u, 0x010BFF08u, 0x010BFF20u}, {0x010BFF28u, 0x010BFF2Cu, 0x010BFF44u}};
                for (const auto &s : sites)
                {
                    SET_GPR_U32(ctx, 9, r.u32(relocated(rdram, s[0], s[1])));
                    SET_GPR_U32(ctx, 4, s1);
                    SET_GPR_U32(ctx, 6, C.locals);
                    SET_GPR_U32(ctx, 5, sp + 0x40u);
                    SET_GPR_U32(ctx, 8, C.rootQuat);
                    SET_GPR_U32(ctx, 7, c);
                    ctx->f[12] = f20;
                    call(s[2], 0x010C4CA8u);
                }
            }

            // ---- 5: root470 / root480 (the root quaternion and its slerp), the gaze, gazeResult ----
            const bool slerp = ((T.flags >> 3) & 1u) != 0u;
            if (!rootT2c(r, c, C, slerp)) // round T2c: native (t2::rootQuats)
                rootOld(ctx, r, C, slerp);
            if (!gaze)
                st(C.gazeResult, r.q(C.rootQuat));
            else
            {
                SET_GPR_U32(ctx, 4, sp + 0x40u);
                SET_GPR_U32(ctx, 5, mo);
                ctx->f[12] = C.motionFrame;
                call(0x010C0090u, 0x010B47E8u); // GetMotionGazeDirInfo
                if (GPR_U64(ctx, 2) == 0u)
                    r.putq(sp + 0x40u, ctx->vu0_vf[0]);
                else
                {
                    SET_GPR_U32(ctx, 4, sp + 0x50u);
                    SET_GPR_U32(ctx, 5, sp + 0x40u);
                    call(0x010C00A0u, sotc_decomp::jalTarget(rdram, 0x010C00A0u));
                    // its f0 x gazeScale x 32768 / pi, to a 16-bit angle (the FPU's flags: read by nothing)
                    uint32_t flags = 0u;
                    const float a = ps2FpuDivide(flags, FPU_MUL_S(FPU_MUL_S(ctx->f[0], C.gazeScale), bitsF(0x47000000u)), bitsF(0x40490FDAu));
                    SET_GPR_S32(ctx, 5, static_cast<int32_t>(static_cast<int16_t>(FPU_CVT_W_S(a))));
                    SET_GPR_U32(ctx, 6, sp + 0x50u);
                    SET_GPR_U32(ctx, 4, sp + 0x40u);
                    call(0x010C00E8u, sotc_decomp::jalTarget(rdram, 0x010C00E8u));
                }
                if (!gazeT2c(r, c, C, sp + 0x40u)) // round T2c: native (t2::gazeBlend)
                    gazeOld(ctx, r, C, r.q(sp + 0x40u));
                st(C.gazeResult, ld(C.gaze));
            }

            // ---- 6: the root dynamics' second half, the gaze motions, the pose, the layout, the bone products ----
            if (dyn)
            {
                SET_GPR_U32(ctx, 4, c);
                SET_GPR_U32(ctx, 5, sphereKind);
                ctx->f[12] = f21;
                ctx->f[13] = f20;
                call(0x010C0248u, 0x010DAE30u); // GetCharaRootDynamicsAfter
                r.put32(c + 0x438u, sphereKind);
            }
            if (gaze)
            {
                SET_GPR_U32(ctx, 4, C.locals);
                SET_GPR_U32(ctx, 5, c);
                call(0x010C0268u, 0x010C6C80u); // GazeAddMotions
            }
            SET_GPR_U32(ctx, 4, C.poseMats);
            SET_GPR_U32(ctx, 9, c + 0x90u);
            SET_GPR_U32(ctx, 5, C.poseQuats);
            SET_GPR_U32(ctx, 8, s1);
            SET_GPR_U32(ctx, 6, list358);
            SET_GPR_U32(ctx, 7, C.locals);
            if (!native_renderer::tuning().sacFarChara || subgeo || !farchara::skip(r, c, C.poseMats, C.poseQuats))
                call(0x010C0284u, 0x010B1D60u); // GetMotionMatrix
            if (subgeo)
            {
                const uint32_t sites[2][3] = {{0x010C0294u, 0x010C029Cu, 0x010C02B4u}, {0x010C02BCu, 0x010C02C0u, 0x010C02DCu}};
                for (const auto &s : sites)
                {
                    SET_GPR_U32(ctx, 4, C.poseMats);
                    SET_GPR_U32(ctx, 10, r.u32(relocated(rdram, s[0], s[1])));
                    SET_GPR_U32(ctx, 6, c);
                    SET_GPR_U32(ctx, 5, C.poseQuats);
                    SET_GPR_U32(ctx, 8, s1);
                    SET_GPR_U32(ctx, 7, list358);
                    SET_GPR_U32(ctx, 9, C.locals);
                    ctx->f[12] = C.subGeoF;
                    call(s[2], 0x010C6A88u);
                }
            }
            C.matCurA = interp != 0u ? C.matPairA : C.poseMats;
            C.matCurB = interp != 0u ? C.matPairB : C.poseQuats;
            C.poseMade = interp != 0u ? 0u : 1u;
            // UpdateLayoutClassGeometry, the bone products, rootPoseQuat, the child nodes
            auto layout = [&](uint32_t updateSite, uint32_t bc718Site)
            {
                SET_GPR_U32(ctx, 4, c);
                t2b::expectLayout(c); // round T2: the layout's host output feeds the bone products below
                call(updateSite, 0x010F26D0u);
                uint8_t f1bc = C.layoutFlags;
                const int32_t nb = C.boneCount;
                if ((f1bc & 8u) != 0u && nb > 0)
                {
                    const sotc_p2::Scope bracket(game ? g_idBones : -1);
                    // Round T2 (SOTC_T2, on): the native skinning matrices on the character's host arrays first.
                    if (t2b::skin(rdram, c, C.skinMats, C.scaledMats, C.invBind, nb) || boneProducts(r, C.skinMats, C.scaledMats, C.invBind, nb))
                        f1bc = C.layoutFlags;
                    else
                    {
                        // the clamped VU0 loop (overlapping or out-of-range arrays): decomp_charageo's (vf24 - vf27 as it
                        // leaves them; its vf14 - vf17 / ACC: read by nothing)
                        namespace vu = sotc_decomp::vu;
                        __m128 rows[4], cols[4];
                        int32_t a2 = 0;
                        uint32_t out = C.skinMats;
                        for (;;)
                        {
                            const uint32_t o = static_cast<uint32_t>(a2) << 6;
                            const uint32_t ma = C.scaledMats + o, mb = C.invBind + o;
                            out += o;
                            for (int k = 0; k < 4; ++k)
                                rows[k] = r.q(ma + 0x10u * k);
                            for (int k = 0; k < 4; ++k)
                                cols[k] = r.q(mb + 0x10u * k);
                            const vu::Rows cr = vu::clampRows(rows);
                            for (int k = 0; k < 4; ++k)
                                cols[k] = vu::apply(cr, cols[k]);
                            for (int k = 0; k < 4; ++k)
                                r.putq(out + 0x10u * k, cols[k]);
                            ++a2;
                            if (!(a2 < C.boneCount))
                                break;
                            out = C.skinMats;
                        }
                        __m128 *vf = ctx->vu0_vf;
                        for (int k = 0; k < 4; ++k)
                            vf[24 + k] = cols[k];
                        f1bc = C.layoutFlags;
                    }
                }
                if (f1bc & 1u)
                    st(C.rootPoseQuat, r.q(C.poseQuats));
                SET_GPR_U32(ctx, 4, c);
                call(bc718Site, 0x010BC718u);
            };
            layout(0x010C031Cu, 0x010C0404u);
            if (C.pastGeometry != 0)
            {
                st(C.past500, r.q(C.pastPosition));
                SET_GPR_U32(ctx, 4, c);
                call(0x010C0420u, 0x010F2B50u);
                st(C.past4D0, ld(C.past4C0));
                layout(0x010C0430u, 0x010C0514u);
            }

            // ---- 7: the queued callbacks ----
            const uint32_t c2 = classOf(obj);
            Chara &Q = chara(r, c2);
            const int32_t queued = Q.queued;
            for (uint32_t e = c2 + 0x550u, i = 0; static_cast<int32_t>(i) < queued; ++i, e += 4u)
                if (const uint32_t fn = r.u32(e); fn != 0u)
                {
                    SET_GPR_U32(ctx, 4, obj);
                    call(0x010C0564u, fn);
                    r.put32(e, 0u);
                }
            Q.queued = 0;
        }

        // ---- 8: the cloth ----
        SET_GPR_U32(ctx, 4, obj);
        call(0x010C0580u, 0x010F1A20u); // GetLayoutClass
        const uint32_t lc = GPR_U32(ctx, 2);
        if (r.u32(lc + 0x180u) != 0u)
        {
            Chara &S = chara(r, classOf(obj));
            if (S.skipCloth == 0)
            {
                if (r.u32(lc + 0x124u) != 0u)
                {
                    SET_GPR_U32(ctx, 4, lc + 0xC0u);
                    call(0x010C05D0u, 0x011329C0u);
                    if (GPR_U64(ctx, 2) != 0u)
                        if (const uint32_t oc = classOf(GPR_U32(ctx, 2)); oc != 0u)
                            if (const uint8_t b = chara(r, oc).clothCatchUp & 0x7Fu; b != 0u)
                                S.clothCatchUp = b;
                }
                if (S.clothCatchUp != 0u)
                {
                    r.putq(lc + 0x30u, _mm_setzero_ps());
                    SET_GPR_U32(ctx, 4, lc);
                    SET_GPR_U32(ctx, 5, relocated(rdram, 0x010C0628u, 0x010C0634u));
                    call(0x010C0630u, 0x010F2C78u);
                    auto cloth = [&](uint32_t site)
                    {
                        SET_GPR_U32(ctx, 4, obj);
                        ctx->f[12] = f21;
                        ctx->f[13] = f20;
                        SET_GPR_U64(ctx, 5, 1u);
                        SET_GPR_U32(ctx, 6, 0u);
                        call(site, 0x01137A68u); // GetClothDynamics
                    };
                    cloth(0x010C0648u);
                    SET_GPR_U32(ctx, 4, obj);
                    call(0x010C0650u, 0x011398F8u);
                    const uint32_t k = S.clothCatchUp & 0x7Fu;
                    for (uint32_t i = 0; i < k; ++i)
                        cloth(0x010C0688u);
                    S.clothCatchUp = static_cast<uint8_t>(S.clothCatchUp | 0x80u);
                }
                const uint32_t a3 = r.u32(lc + 0x178u);
                const uint32_t s0c = S.clothTable + (static_cast<uint32_t>(static_cast<int32_t>(S.clothIndex)) << 2);
                uint64_t a1 = 2u;
                if (r.u32(a3 + 0x10u) == 0u)
                {
                    if (const uint32_t fn = r.u32(a3 + 0xCu); fn != 0u)
                    {
                        SET_GPR_U32(ctx, 5, s0c);
                        SET_GPR_U32(ctx, 4, obj);
                        call(0x010C06D0u, fn);
                        a1 = GPR_U64(ctx, 2) != 0u ? 1u : 0u;
                    }
                    else
                        a1 = S.cloth362 == 0 ? 1u : 0u;
                }
                SET_GPR_U64(ctx, 5, a1);
                ctx->f[12] = f21;
                ctx->f[13] = f20;
                SET_GPR_U32(ctx, 6, s0c);
                SET_GPR_U32(ctx, 4, obj);
                sotc_decomp::callGuest(rdram, ctx, runtime, 0x01137A68u, 0x010C06FCu, sp);
            }
        }
        // ---- 8: the anime tables, near enough ----
        {
            const float lim = charaType(r, C.type).animeDistance;
            if (FPU_C_OLE_S(0.0f, lim))
            {
                const float lim2 = FPU_MUL_S(lim, lim);
                const __m128 v5 = r.q(point), v6 = r.q(C.position);
                __m128 v7 = PS2_VSUB(v5, v6);
                v7 = sel(v7, ps2VuMulK<1, 1>(v7, v7), 1, 1, 1, 0);
                v7 = sel(v7, ps2VuAddK<1, 1>(v7, bc<1>(v7)), 1, 0, 0, 0);
                v7 = sel(v7, ps2VuAddK<1, 1>(v7, bc<2>(v7)), 1, 0, 0, 0);
                ctx->vu0_vf[7] = v7;
                if (FPU_C_OLT_S(bitsF(laneXBits(v7)), lim2))
                {
                    const uint32_t s0a = classOf(obj);
                    const Chara &A = chara(r, s0a);
                    auto anime = [&](uint32_t site, uint32_t base, uint32_t a0)
                    {
                        SET_GPR_U32(ctx, 4, a0);
                        SET_GPR_U32(ctx, 5, obj);
                        ctx->f[12] = FPU_MUL_S(r.f(base + 8u), r.f(base + 0x2Cu));
                        call(site, 0x01169020u); // ExecAnimeTableInfo
                    };
                    anime(0x010C0788u, s0a + 0x1C0u, s0a + 0x1F0u);
                    if (A.subKind == 2u && r.s32(A.ctrlDef + 0xCu) >= 0 && A.subMotion != 0u && s0a + 0xD20u != 0u)
                        anime(0x010C07D0u, s0a + 0xD20u, s0a + 0xD50u);
                    const int32_t n = A.animeSlotCount;
                    uint32_t slot = A.animeSlots;
                    for (int32_t i = n; i > 0; --i, slot += 0x80u)
                        if (r.s32(slot + 0x44u) >= 0)
                            anime(0x010C0804u, slot + 4u, slot + 0x34u);
                }
            }
        }
        // the epilogue: v0 the class, ra / sp the entry's
        SET_GPR_S32(ctx, 2, c);
        SET_GPR_U64(ctx, 31, ra);
        C.geometryPending = 0u;
        SET_GPR_U32(ctx, 29, sp0);
        sotc_decomp::returnTo(ctx);
    }

    // Round 141 (sotc_pf141.h): the ranges this character's geometry reads, noted for the helper thread's prefetch.
    __attribute__((noinline)) void note141(uint8_t *rdram, uint32_t obj)
    {
        const Mem r{rdram};
        const uint8_t type = r.u8(obj + 8u);
        const uint32_t c = type == 9u || type == 0x16u ? obj + 0x90u : 0u;
        if (c == 0u || obj >= 0x01FF0000u)
            return;
        const Chara &C = chara(r, c);
        pf141::noteGuest(rdram, obj, 0x1210u);
        if (const uint32_t L = C.links; L >= 0x1000u && L < 0x01FF0000u)
        {
            const int32_t k = r.s32(L + 0xCu);
            pf141::noteGuest(rdram, L, 0x10u + static_cast<uint32_t>(k > 0 && k <= 512 ? k : 0) * 28u);
        }
        if (const int32_t k = C.animeSlotCount; k > 0 && k <= 64)
            pf141::noteGuest(rdram, C.animeSlots, static_cast<uint32_t>(k) * 0x80u);
        pf141::noteGuest(rdram, C.motion, 0x80u);
        const int32_t n = C.boneCount;
        if (n <= 0 || n > 256)
            return;
        const uint32_t m = static_cast<uint32_t>(n);
        for (uint32_t at : {C.poseMats, C.scaledMats, C.skinMats, C.invBind, C.matPairA, C.matPairB})
            pf141::noteGuest(rdram, at, m * 0x40u);
        for (uint32_t at : {C.poseQuats, C.locals})
            pf141::noteGuest(rdram, at, m * 0x10u);
        const uint32_t skel = C.skeleton;
        if (skel == 0u || skel >= 0x01FF0000u)
            return;
        pf141::noteGuest(rdram, skel, 0x40u);
        pf141::noteGuest(rdram, r.u32(skel + 8u), m * 0x40u);
        // the IK node records (0xd0 each) and the per-node weights / rates
        const int32_t ik = r.s32(skel + 0x20u), w = r.s32(skel + 4u);
        if (ik > 0 && ik <= 256)
            pf141::noteGuest(rdram, C.ikRecords, static_cast<uint32_t>(ik) * 0xD0u);
        if (w > 0 && w <= 1024)
        {
            pf141::noteGuest(rdram, C.ikWeights, static_cast<uint32_t>(w) * 4u);
            pf141::noteGuest(rdram, C.ikRates, static_cast<uint32_t>(w) * 4u);
        }
    }

    // ExecCharaGeometry's slot (round NB50: the only body; decomp_charageo.cpp's round-41 body, the X1 kill switch and the
    // round-80 timing log deleted).
    void execCharaGeometry(uint8_t *rdram, R5900Context *ctx, PS2Runtime *runtime)
    {
        if (__builtin_expect(pf141::g_cur != nullptr, 0))
            note141(rdram, GPR_U32(ctx, 4));
        ++c_calls.n;
        bracketIds();
        body(rdram, ctx, runtime);
    }
} // namespace x1geo

#include "x1_xz.inc"

SOTC_DECOMP_FUNCTION(0x010BF8F0u, ExecCharaGeometry, x1geo::execCharaGeometry);
SOTC_DECOMP_FUNCTION(0x010E7610u, xz, x1geo::xzSw);
