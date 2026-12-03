// Shared by the particle system's own files (round PS1; particles.h).
#pragma once

#include "particles.h"

#include <vector>

namespace particles
{
    struct State
    {
        Emitter emitters[kMaxEmitters];
        uint8_t lodKeep[kMaxEmitters] = {}; // last frame's level of detail
        Group *groups = nullptr;            // in the order they were made
        Group *groupSlots[kMaxEmitters] = {};
        std::vector<Sheet *> sheets;        // holes are null
        Clock clocks[3];                    // the game's time, a fixed 1/30, real time (the pause screen)
        Mat4 toScreen, toUpright;           // sprites facing the screen / upright
        env::WaterAtCamera water{};
        float waterRise = 0;
        int live = 0, nextSlot = 0;
        uint32_t seed = 0x2545F491u;
    };
    extern State g;

    Vec4 mul(const Mat4 &m, const Vec4 &v);
    Mat4 mul(const Mat4 &a, const Mat4 &b);
    Mat4 fromRotation(const Vec4 &q, const Vec4 &at);
    Mat4 inverseRigid(const Mat4 &m);
    Mat4 rotationFromZ(const Vec4 &to);
    Vec4 axisOf(const Vec4 &q, int axis);
    bool hitTest(Emitter &e, const Lod &l, const Vec4 &from, const Vec4 &to, Vec4 &point, Vec4 &normal);
    float screenRadius(float distance);                            // of a 1 m ball, in GS pixels
    Mat4 spriteMatrix(const Emitter &e, const Effect &fx, bool faceCamera); // the sprite's plane in the world
}
