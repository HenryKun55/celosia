// Round NB39 (docs/decomp_nb39.md): the collision database's surface (id) and object filters as host C++ on the game's
// records. A filter is the callback a segment test asks for each surface it would hit (a0 the surface's id, a1 the
// caller's user word: v0 0 = skip it) or each object it would enter (a0 the object, a1 the user word). The id filters
// read the surface's attribute record (GetCollisionDBAttributeAdr's: a doubleword of kind fields) and answer by its
// fields: the kind (bits 31-35, mask 0xf80000000), the surface kind (bits 26-30, 0x7c000000), the class (bits 42-45,
// 0x3c0000000000), bit 61 and the 0x7c00 field. Leaves only (no thread, no guest calls): coll_filters.cpp's entries and
// decomp_collision.cpp's segment tests use them. Addresses are main RAM's (the 32 MB block's addressing).
//
// judge() is false for a filter it does not know and for manager_sub_010D41E0's surface kinds 0x64 / 0x68 when the
// probe asks for them (the game then reads the surface's plane): the caller runs the original's code.
#pragma once

#include "coll_plane.h"

namespace coll_filters
{
    using namespace host_kit;

    // GetCollisionDBAttributeAdr (0x1125b30): the attribute record of surface id (+0 the object, +4 bit 31 skinned, bits
    // 24-30 the part, bits 0-23 the surface).
    inline uint32_t attributeOf(const Block &g, uint32_t id)
    {
        const uint32_t w1 = g.word(id + 4u), cls = coll_plane::layoutClass(g, g.word(id));
        const uint32_t part = (w1 >> 24) & 0x7Fu, surface = w1 & 0x00FFFFFFu;
        const uint32_t tables = g.word(g.word(cls + 0x184u) + 0x20u);
        const uint32_t record = g.word(tables + 8u) + part * 0x90u;
        uint32_t index;
        if (static_cast<int32_t>(w1) < 0)
        {
            const uint32_t list = g.word(record + 0x14u);
            index = g.byte(record + 8u) != 0u ? g.half(surface * 0x14u + list) : g.word(surface * 0x34u + list + 0x30u);
        }
        else
            index = g.word(g.word(surface * 4u + g.word(record + 0x54u)) * 0x40u + g.word(tables + 0x18u) + 0x3Cu);
        return g.word(tables + 0x34u) + index * 16u;
    }
    inline uint64_t attributeBits(const Block &g, uint32_t record)
    {
        return static_cast<uint64_t>(g.word(record)) | static_cast<uint64_t>(g.word(record + 4u)) << 32;
    }

    // the id filters (the game's addresses)
    constexpr uint32_t kCameraVisibility = 0x01123A58u, kCameraLeave = 0x01123C60u, kCharaSurface = 0x010D41E0u,
                       kGamecoreSurface = 0x01434C00u, kNotKind28 = 0x011292B0u, kPathJudge = 0x014336A0u, kCameraMove = 0x01123850u,
                       kPlayerCameraFilter = 0x013B54C8u, kAnySurface = 0x01444800u, kGamecore1395830 = 0x01395830u,
                       kGamecore13958b8 = 0x013958B8u, kNotKind80 = 0x0110C790u, kGamecore13cb8e8 = 0x013CB8E8u,
                       kAiJudgeColAttr = 0x013D5510u, kIkColAttr = 0x01374F08u, kSlideJudge = 0x010DC808u, kNot30 = 0x010DF8F0u;
    // the object filters
    constexpr uint32_t kExceptPlural = 0x011288D0u, kExceptDescend = 0x01128918u, kNotCharacter = 0x0140FAB8u, kNotPlayer = 0x01434FC0u,
                       kNotCharacter2 = 0x013D54F0u;

    // the filters whose answer may be the original's code's (judge() / objectJudge() false)
    constexpr bool mayFall(uint32_t filter) { return filter == kCharaSurface || filter == kExceptDescend || filter == kNotCharacter || filter == kNotCharacter2; }

    constexpr uint64_t kKind = 0xF80000000ull, kSurf = 0x7C000000ull, kClass = 0x3C0000000000ull, kClassSolid = 0x80000000000ull;
    // 1 unless the class is 0x80000000000 (every filter's last answer)
    inline uint64_t notSolid(uint64_t bits) { return (bits & kClass) != kClassSolid ? 1u : 0u; }

    inline bool known(uint32_t filter)
    {
        switch (filter)
        {
        case kCameraVisibility: case kCameraLeave: case kCharaSurface: case kGamecoreSurface: case kNotKind28: case kPathJudge:
        case kCameraMove: case kPlayerCameraFilter: case kAnySurface: case kGamecore1395830: case kGamecore13958b8: case kNotKind80:
        case kGamecore13cb8e8: case kAiJudgeColAttr: case kIkColAttr: case kSlideJudge: case kNot30:
            return true;
        default:
            return false;
        }
    }

    // id filter `filter`'s answer for a surface whose attribute doubleword is bits (user: the caller's a1); false: not
    // answered here (see the top).
    inline bool judge(const Block &g, uint32_t filter, uint64_t bits, uint32_t user, uint64_t &out)
    {
        const uint64_t kind = bits & kKind, surf = bits & kSurf, cls = bits & kClass;
        switch (filter)
        {
        case kCameraVisibility: // CollisionPlaneJudgeCallbackCameraVisibility: what the camera sees through
            out = 0u;
            if (cls == 0x40000000000ull || cls == 0x200000000000ull)
                return true;
            if (surf == 0x30000000u || surf == 0x34000000u || surf == 0x64000000u || surf == 0x68000000u || surf == 0x6C000000u ||
                surf == 0x24000000u)
                return true;
            if (kind == 0x300000000ull || kind == 0x500000000ull || kind == 0x200000000ull || kind == 0xB80000000ull ||
                kind == 0x80000000ull || kind == 0x280000000ull)
                return true;
            out = notSolid(bits);
            return true;
        case kCameraLeave: // CollisionPlaneJudgeCallbackCameraLeave: 1 for the solid class only
            out = cls == kClassSolid ? 1u : 0u;
            return true;
        case kCharaSurface: // manager_sub_010D41E0, the character's probes: user +0x00..+0x20 which kinds pass
            out = 0u;
            if (kind == 0x300000000ull || kind == 0x500000000ull || kind == 0x280000000ull)
                return true;
            if ((g.word(user) == 0u && surf == 0x30000000u) || (g.word(user + 4u) == 0u && surf == 0x34000000u) || surf == 0x6C000000u ||
                (g.word(user + 8u) == 0u && surf == 0x24000000u) ||
                (g.word(user + 0xCu) == 0u && (kind == 0x200000000ull || kind == 0xB80000000ull)) ||
                (g.word(user + 0x18u) == 0u && surf == 0x04000000u) || (g.word(user + 0x1Cu) == 0u && surf == 0x48000000u))
                return true;
            if (surf == 0x64000000u)
                return g.word(user + 0x10u) == 0u; // else GetCollisionDBPlane: the original's code
            if (surf == 0x68000000u)
                return g.word(user + 0x14u) == 0u;
            if (surf == 0x3C000000u && g.word(user + 0x20u) == 0u)
                return true;
            out = notSolid(bits);
            return true;
        case kGamecoreSurface: // gamecore_sub_01434C00
        case kPathJudge:       // pathJudgeFunc: the surfaces a path may cross
        {
            const bool path = filter == kPathJudge;
            out = 0u;
            if (bits & 0x2000000000000000ull)
                return true;
            out = 1u;
            if ((path && kind == 0x200000000ull) || kind == 0xB80000000ull || surf == 0x7C000000u)
                return true;
            out = 0u;
            if (surf == 0x64000000u || surf == 0x68000000u || surf == 0x6C000000u || surf == 0x24000000u)
                return true;
            if (kind == 0x300000000ull || kind == 0x500000000ull || kind == 0x200000000ull || kind == 0x280000000ull ||
                kind == 0x380000000ull)
                return true;
            out = notSolid(bits);
            return true;
        }
        case kNotKind28: // manager_sub_011292B0: every kind but 0x280000000
            out = kind != 0x280000000ull ? 1u : 0u;
            return true;
        case kCameraMove: // CollisionPlaneJudgeCallbackCameraMove: the moving camera
            out = 1u;
            if (kind == 0x280000000ull)
                return true;
            out = 0u;
            if (cls == 0x200000000000ull)
                return true;
            if (surf == 0x30000000u || surf == 0x34000000u || surf == 0x64000000u || surf == 0x68000000u || surf == 0x6C000000u ||
                surf == 0x24000000u)
                return true;
            if (kind == 0x300000000ull || kind == 0x500000000ull || kind == 0x200000000ull || kind == 0xB80000000ull || kind == 0x80000000ull)
                return true;
            out = notSolid(bits);
            return true;
        case kPlayerCameraFilter: // playerPlaneJudgeFuncCameraFilter
            out = 1u;
            if (surf == 0x24000000u)
                return true;
            out = 0u;
            if (surf == 0x34000000u || surf == 0x64000000u || surf == 0x68000000u || surf == 0x6C000000u || surf == 0x48000000u ||
                surf == 0x30000000u || surf == 0x04000000u)
                return true;
            if (kind == 0x200000000ull || kind == 0xB80000000ull || kind == 0x80000000ull || kind == 0x300000000ull || kind == 0x500000000ull ||
                kind == 0x280000000ull)
                return true;
            out = notSolid(bits);
            return true;
        case kAnySurface: // gamecore_sub_01444800: the attribute looked up, then 1
            out = 1u;
            return true;
        case kGamecore1395830:
            out = 0u;
            if (kind == 0x280000000ull || surf == 0x64000000u || surf == 0x68000000u || surf == 0x6C000000u || surf == 0x24000000u)
                return true;
            out = notSolid(bits);
            return true;
        case kGamecore13958b8:
            out = 0u;
            if (kind == 0x280000000ull || surf == 0x64000000u || surf == 0x68000000u || surf == 0x6C000000u || surf == 0x24000000u ||
                cls == kClassSolid || kind == 0x300000000ull || kind == 0x500000000ull)
                return true;
            out = 1u;
            return true;
        case kNotKind80: // manager_sub_0110C790: every kind but 0x800000000
            out = kind != 0x800000000ull ? 1u : 0u;
            return true;
        case kGamecore13cb8e8:
            out = 0u;
            if (kind == 0x300000000ull || kind == 0x500000000ull || kind == 0x280000000ull)
                return true;
            if (surf == 0x30000000u || surf == 0x34000000u || surf == 0x6C000000u || surf == 0x24000000u || surf == 0x04000000u ||
                surf == 0x64000000u || surf == 0x68000000u)
                return true;
            out = notSolid(bits);
            return true;
        case kAiJudgeColAttr: // AI_JudgeColAttrFunc
            out = 0u;
            if (kind == 0x200000000ull || kind == 0x300000000ull || kind == 0x500000000ull || kind == 0xB80000000ull || kind == 0x380000000ull)
                return true;
            switch (bits & 0x7C00u)
            {
            case 0x3C00u: case 0x4000u: case 0x4400u: case 0x4C00u: case 0x5400u: case 0x5C00u: case 0x6400u: case 0x6C00u: case 0x7400u:
            case 0x7C00u:
                return true;
            default:
                break;
            }
            out = notSolid(bits);
            return true;
        case kIkColAttr: // character_ikcolattrfilter (the IK feet's probes)
            out = 0u;
            switch (surf)
            {
            case 0x30000000u: case 0x04000000u: case 0x64000000u: case 0x68000000u: case 0x6C000000u: case 0x24000000u:
                return true;
            default:
                break;
            }
            switch (kind)
            {
            case 0x800000000ull: case 0x200000000ull: case 0xB80000000ull: case 0x300000000ull: case 0x500000000ull: case 0x380000000ull:
            case 0x280000000ull:
                return true;
            default:
                break;
            }
            out = notSolid(bits);
            return true;
        case kSlideJudge: // charrootdyn_slideExceptionJudgeCB: the landing's and the slide's filter
        {
            constexpr uint64_t kNoSlide = 0x480000000ull, kSlideSurf = 0x14000000ull;
            if (user == 0u)
                out = kind == kNoSlide ? 0u : (surf != kSlideSurf ? 1u : 0u);
            else if (g.word(user + 4u) == 0u && kind == kNoSlide)
                out = 0u;
            else if (g.word(user) != 0u)
                out = 1u;
            else
                out = surf != kSlideSurf ? 1u : 0u;
            return true;
        }
        case kNot30: // manager_sub_010DF8F0: 1 unless the surface kind 0x30000000
            out = surf != 0x30000000u ? 1u : 0u;
            return true;
        default: // (not reached: the callers ask known() first or pass one of the above)
            return false;
        }
    }

    // the object filters' answers; false: the original's code (a parent only GetLayoutParentObj finds, or an object filter
    // not known here)
    inline bool objectJudge(const Block &g, uint32_t filter, uint32_t object, uint32_t user, uint64_t &out)
    {
        switch (filter)
        {
        case kExceptPlural: // CollisionObjectJudgeCallbackExceptPluralObj: 0 for a listed object (+0 the count, +4 the objects)
        {
            const int32_t n = static_cast<int32_t>(g.word(user));
            out = 1u;
            for (int32_t i = 0; i < n; ++i)
                if (g.word(user + 4u + static_cast<uint32_t>(i) * 4u) == object)
                {
                    out = 0u;
                    break;
                }
            return true;
        }
        case kExceptDescend: // CollisionObjectJudgeCallbackExceptDescendPluralObj: 0 for a listed object or one below one
            for (int32_t i = 0; i < static_cast<int32_t>(g.word(user)); ++i)
            {
                const uint32_t listed = g.word(user + 4u + static_cast<uint32_t>(i) * 4u);
                if (listed == 0u)
                    continue;
                for (uint32_t v = object; v != 0u;)
                {
                    if (v == listed)
                    {
                        out = 0u;
                        return true;
                    }
                    const uint32_t cls = coll_plane::layoutClass(g, v);
                    if (cls == 0u)
                        break;
                    v = g.word(cls + 0x194u);
                    if (v == 0u && g.word(cls + 0x124u) != 0u)
                        return false; // the parent by GetGeometryPointerObject
                }
            }
            out = 1u;
            return true;
        case kNotCharacter:  // gamecore_sub_0140FAB8: GetCharacterClass (types 9 / 0x16) == 0
        case kNotCharacter2: // gamecore_sub_013D54F0: the same
            if (sotc_decomp::jalTarget(g.base, filter == kNotCharacter ? 0x0140FAC0u : 0x013D54F8u) != 0x010C0A70u)
                return false;
            out = g.byte(object + 8u) == 9u || g.byte(object + 8u) == 0x16u ? 0u : 1u;
            return true;
        case kNotPlayer: // gamecore_sub_01434FC0: not the object at *(*0x120132c + 0x5b0)
            out = g.word(g.word(sotc_decomp::relocated(g.base, 0x01434FC0u, 0x01434FC4u)) + 0x5B0u) != object ? 1u : 0u;
            return true;
        default:
            return false;
        }
    }
} // namespace coll_filters
