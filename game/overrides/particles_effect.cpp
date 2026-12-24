// The particle system's effect files and sheet rows (round PS1; particles.h).
//
// An .npe file is a version word, the effect's header and one record per level of detail, as the PS2 tool wrote its own
// structs. The format grew over the game's development: every version is a prefix of the last one, and what a version
// does not have yet takes a default. So one table (how much of the two records a version holds) and one set of defaults
// read them all; docs/decomp_ps1.md says how the table was measured against the original reader.
#include "particles.h"

#include <cmath>
#include <cstring>

namespace particles
{
    namespace
    {
        constexpr uint32_t kFirstVersion = 0x7BBE20u, kLastVersion = 0x7BBE3Eu;
        constexpr int kLod = 0x1BC; // the last version's record of one level (its header: 0xD0)

        struct Version
        {
            uint16_t header, headerUsed; // the header's bytes in the file, the part of them that counts
            uint16_t lod, lodUsed;
        };
        constexpr Version kVersions[] = {
            {0, 0, 0x11C, 0x11C}, // 0x20: one level of detail and nothing else
            {0, 0, 0x11C, 0x11C},
            {0x034, 0x20, 0x128, 0x124}, {0x03C, 0x28, 0x12C, 0x128}, {0x044, 0x28, 0x134, 0x130}, {0x050, 0x34, 0x134, 0x130},
            {0x058, 0x34, 0x134, 0x130}, {0x058, 0x34, 0x140, 0x13C}, {0x058, 0x34, 0x144, 0x140}, {0x100, 0x58, 0x148, 0x144},
            {0x100, 0x58, 0x160, 0x15C}, {0x100, 0x60, 0x168, 0x164}, {0x110, 0x64, 0x168, 0x164}, {0x110, 0x6C, 0x168, 0x164},
            {0x110, 0x6C, 0x170, 0x16C}, {0x110, 0x6C, 0x170, 0x16C}, {0x110, 0x6C, 0x174, 0x170}, {0x110, 0x78, 0x174, 0x170},
            {0x110, 0x78, 0x184, 0x180}, {0x110, 0x78, 0x188, 0x184}, {0x120, 0x7C, 0x188, 0x184}, {0x120, 0x7C, 0x190, 0x18C},
            {0x120, 0x7C, 0x194, 0x190}, {0x0D0, 0x7C, 0x194, 0x190}, {0x110, 0xA0, 0x194, 0x190}, {0x120, 0xAC, 0x1B8, 0x1B4},
            {0x120, 0xB0, 0x1B8, 0x1B4}, {0x120, 0xB0, 0x1BC, 0x1BC}, {0x130, 0xBC, 0x1BC, 0x1BC}, {0x140, 0xCC, 0x1BC, 0x1BC},
            {0x140, 0xD0, 0x1BC, 0x1BC},
        };
        static_assert(sizeof(kVersions) / sizeof(kVersions[0]) == kLastVersion - kFirstVersion + 1);

        struct Default
        {
            uint16_t at;
            float value;
        };
        constexpr Default kHeaderDefaults[] = {{0x24, 1}, {0x2C, 100000}, {0x30, 100000}, {0x48, -1}, {0x50, 1}, {0x54, 1}, {0x58, 1}, {0x5C, 1},
                                               {0x68, 1}, {0x6C, 1}, {0x9C, 1}, {0xA4, 1}, {0xB4, 1}};
        constexpr uint16_t kHeaderOnes[] = {0x34, 0x7C, 0x80}; // whole numbers 1
        constexpr Default kLodDefaults[] = {{0x128, 1}, {0x12C, 1}, {0x140, -10000000}, {0x144, 1}, {0x148, 1}, {0x14C, 1}, {0x150, 1}, {0x154, 1},
                                            {0x158, 1}, {0x180, 1}, {0x190, -1}, {0x198, 1}, {0x19C, -1}, {0x1A4, 1}, {0x1A8, -1}, {0x1B0, 1}};

        // A record as the file has it: reads by its offsets, which are the file format's.
        struct Record
        {
            uint8_t b[kLod] = {};
            float f(int at) const
            {
                float v;
                std::memcpy(&v, b + at, 4);
                return v;
            }
            int i(int at) const
            {
                int v;
                std::memcpy(&v, b + at, 4);
                return v;
            }
            void set(int at, float v) { std::memcpy(b + at, &v, 4); }
            void set(int at, int v) { std::memcpy(b + at, &v, 4); }
        };

        // StepParams' floats in their order: where the level of detail's record has each.
        constexpr uint16_t kStepAt[] = {
            0, 0, 0, // height and forward are the header's, the total a whole number
            0x18, 0x1C, 0x20, 0x24, 0x28, 0x2C, 0x30, 0x34, 0x38, 0x3C, 0x40, 0x44, 0x48, 0x190, 0x194, 0x198, 0x4C, 0x50,
            0x54, 0x58, 0x5C, 0x60, 0x64, 0x68, 0x19C, 0x1A0, 0x1A4,
            0x6C, 0x70, 0x74, 0x78, 0x7C, 0x80, 0x84, 0x88, 0x8C, 0x90, 0x94, 0x98, 0x9C, 0xA0, 0xA4, 0xA8, 0xAC, 0xB0,
            0xBC, 0xC0, 0xC4, 0xCC, 0xD0, 0xD4, 0xD8, 0xDC, 0xE0, 0xE4, 0xE8, 0x1A8, 0x1AC, 0x1B0,
            0xEC, 0xF0, 0xF4, 0xF8, 0xFC, 0x100, 0x114, 0x118, 0x120, 0x128, 0x12C, 0x130, 0x134, 0x138,
            0x144, 0x148, 0x14C, 0x150, 0x154, 0x158, 0x168, 0x178, 0x17C, 0x184, 0x188, 0x1B8};
        static_assert(sizeof(kStepAt) / sizeof(kStepAt[0]) == kStepParams);

        void readLod(Lod &l, const Record &r, const Record &h, uint32_t texture)
        {
            l.space = static_cast<Space>(r.i(0x00));
            l.shape = static_cast<Shape>(r.i(0x0C));
            l.looping = r.i(0x10) != 0;
            l.texture = texture;
            l.blend = static_cast<uint32_t>(r.i(0x14));
            l.birthBox = r.i(0xB8) != 0;
            l.spinMode = r.i(0xC8);
            l.collision = r.i(0x104);
            l.probeRadius = r.f(0x108);
            l.probeCount = r.i(0x10C);
            l.probePeriod = r.f(0x110);
            l.jitterOn = r.i(0x11C) != 0;
            l.probeLength = r.f(0x124);
            l.ceilingMode = r.i(0x15C);
            l.floorMode = r.i(0x160);
            l.ceilingY = r.f(0xB4);
            l.floorY = r.f(0x140);
            l.rollMode = r.i(0x164);
            l.dieOnHit = r.i(0x16C) == 1;
            l.spinTexture = r.i(0x170) != 0;
            l.shimmer = r.i(0x174) != 0;
            l.refraction = r.f(0x180);
            l.quads = r.i(0x18C);
            l.streakToEmitter = r.i(0x1B4) != 0;
            float *p = reinterpret_cast<float *>(&l.step);
            for (int k = 0; k < kStepParams; ++k)
                p[k] = r.f(kStepAt[k]);
            l.step.spawnHeight = h.f(0x78);
            l.step.spawnForward = h.f(0xAC);
            l.step.total = static_cast<float>(r.i(0x04));
            l.step.radiate = (2.0f - r.f(0x18)) * 0.5f;
        }

        // The rotation that takes +z to `to`.
        Mat4 turnZTo(const Vec4 &to)
        {
            Mat4 m;
            const float c = to.z;
            if (c >= 1.0f)
                return m;
            Vec4 axis{-to.y, to.x, 0, 0}; // z x to
            float s = std::sqrt(axis.x * axis.x + axis.y * axis.y);
            if (c <= -1.0f || s < 1e-6f)
            {
                axis = {0, 1, 0, 0}; // any axis across z: half a turn about y
                m.c[0] = {-1, 0, 0, 0}, m.c[1] = {0, 1, 0, 0}, m.c[2] = {0, 0, -1, 0};
                return m;
            }
            axis = axis * (1.0f / s);
            const float angle = std::acos(c), cs = std::cos(angle), sn = std::sin(angle), t = 1.0f - cs;
            const float x = axis.x, y = axis.y;
            m.c[0] = {t * x * x + cs, t * x * y, -sn * y, 0};
            m.c[1] = {t * x * y, t * y * y + cs, sn * x, 0};
            m.c[2] = {sn * y, -sn * x, cs, 0};
            return m;
        }
    }

    Mat4 rotationFromZ(const Vec4 &to) { return turnZTo(to); }

    bool parseEffect(Effect &e, const uint8_t *file, uint32_t texture)
    {
        uint32_t version;
        std::memcpy(&version, file, 4);
        if (version < kFirstVersion || version > kLastVersion)
            return false;
        const Version &v = kVersions[version - kFirstVersion];
        Record h;
        for (const Default &d : kHeaderDefaults)
            h.set(d.at, d.value);
        for (uint16_t at : kHeaderOnes)
            h.set(at, 1);
        std::memcpy(h.b, file + 4, v.headerUsed);
        e = Effect();
        e.lodMode = h.i(0x08);
        e.lodCount = v.header ? e.lodMode + 1 : 1;
        if (e.lodCount < 1 || e.lodCount > 3)
            return false;
        const uint8_t *at = file + 4 + v.header;
        for (int k = 0; k < e.lodCount; ++k, at += v.lod)
        {
            Record r;
            for (const Default &d : kLodDefaults)
                r.set(d.at, d.value);
            r.set(0x164, 1);
            std::memcpy(r.b, at, v.lodUsed);
            readLod(e.lod[k], r, h, k == 0 ? texture : 0u);
            if (!v.header)
                h.set(0x1C, r.i(0x04));
        }
        for (int k = 0; k < 4; ++k)
            e.lodRadius[k] = h.f(0x0C + k * 4);
        e.extentKind = h.i(0x00);
        e.extentX = h.f(0x04), e.extentY = h.f(0x70), e.extentZ = h.f(0x74), e.extentForward = h.f(0x20);
        e.maxParticles = h.i(0x1C);
        e.transparency = h.f(0x24);
        e.fadeNear = h.f(0x28), e.fadeFrom = h.f(0x2C), e.fadeTo = h.f(0x30);
        e.facing = h.i(0x34);
        e.normal = {h.f(0x40), h.f(0x44), h.f(0x48), h.f(0x4C)};
        e.scaleX = h.f(0x50), e.scaleY = h.f(0x54), e.texU = h.f(0x58), e.texV = h.f(0x5C);
        e.turnWithEmitter = h.i(0x60) == 1;
        e.lightMode = h.i(0x64), e.lightBlend = h.f(0x68), e.lightScale = h.f(0x6C);
        e.columns = h.i(0x7C), e.rows = h.i(0x80);
        e.randomFrame = h.i(0x84) == 1, e.frameBothWays = h.i(0x88) != 0, e.frameLoop = h.i(0x8C) == 1;
        e.frameSpeed = h.f(0x90), e.frameSpeedVar = h.f(0x94), e.frameAccel = h.f(0x98), e.frameDamp = h.f(0x9C), e.frameDelay = h.f(0xA0);
        e.attach = h.f(0xA4), e.attachVar = h.f(0xA8);
        e.lit = h.i(0xB0) == 1, e.shadeK = h.f(0xB4), e.brightness = h.f(0xB8);
        e.cameraFollow = h.i(0xBC), e.waterSide = h.i(0xC0), e.layerKind = h.i(0xC4), e.waterMode = h.i(0xC8), e.planes = h.i(0xCC) == 1;

        // What follows from them.
        e.polygon = turnZTo(e.normal);
        auto off1 = [](float x) { return std::fabs(x - 1.0f) > 0.1f; };
        e.scaled = off1(e.scaleX) || off1(e.scaleY);
        if (e.scaled)
        {
            e.polygon.c[0] = {e.polygon.c[0].x * e.scaleX, e.polygon.c[0].y * e.scaleX, e.polygon.c[0].z * e.scaleX, 0};
            e.polygon.c[1] = {e.polygon.c[1].x * e.scaleY, e.polygon.c[1].y * e.scaleY, e.polygon.c[1].z * e.scaleY, 0};
        }
        e.frames = e.columns * e.rows;
        if (e.frames >= 2)
        {
            e.frameCount = static_cast<float>(e.frames);
            e.frameColumns = static_cast<float>(e.columns);
            e.cellU = 1.0f / static_cast<float>(e.columns);
            e.cellV = 1.0f / static_cast<float>(e.rows);
        }
        e.halfSize = (e.scaleY < e.scaleX ? e.scaleX : e.scaleY) * 0.5f;
        return true;
    }
}
