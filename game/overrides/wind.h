// The wind (round PS1): up to 80 zones that blow on what asks for the wind at a point: cloth, hair, manes, the particles.
//
// A zone is a ball, a box or a script's own volume. It follows a place in the world (the engine's script wind pointer) or
// stays where it was booted, lives for a time or for ever, and has a row of a wind sheet: its priority, how it blows
// (everywhere the same, along its axis, away from its middle ...) and how strong. The wind at a point: the zones that reach
// it, the highest priority first; each lower priority gets what the ones above left over.
//
// Host data; wind_guest.cpp is the boundary (the scripts' boot / stop / end by handle, the sheet's removal, the engine's
// places and volumes).
#pragma once

#include "particles.h"

namespace wind
{
    using particles::Mat4;
    using particles::Vec4;

    constexpr int kZones = 80;

    enum class Blow
    {
        Everywhere = 0, // one wind, wherever the zone reaches
        Along = 1,      // along its axis, weaker toward its rim
        Away = 2,       // from its middle out
        AwayFlat = 3,   // the same without height
        Still = 4,      // no wind: a lee
    };
    struct Row // a wind sheet's
    {
        int priority = 0;
        Blow blow = Blow::Everywhere;
        bool follows = false; // its middle moves with its place (the axis always turns)
        float seconds = 0;    // < 0: for ever
        float strength = 0;
    };
    constexpr int kOnly = -100000; // a zone of this priority blows alone

    // What the engine says of a zone's place (strength: the script's own, times the row's).
    struct Place
    {
        float strength = 0, inner = 0, outer = 0;
        Vec4 pos, rot;
        Vec4 extent; // boxes: the object's size, the rates above a part of it
    };

    enum class Form { Ball, Box, Volume };
    struct Zone
    {
        bool alive = false, active = false, attached = false, callback = true;
        Form form = Form::Ball;
        uint32_t row = 0; // the sheet row it was booted from
        Row data;
        float age = 0;
        uint32_t onEnd = 0, onEndArg = 0;
        uint32_t volume = 0; // the script's volume object
        Place place;
        Vec4 middle{0, 0, 0, 1}, axis{0, 0, 1, 0};
        float strength = 0;
        float inner2 = 0, outer2 = 0;       // ball: squares; box: outer2 the half diagonal's
        Mat4 toBox;                         // world -> box
        Vec4 innerBox, outerBox;            // half sizes
    };

    // The engine's side. Volume tests may run on another thread than the game's: no shared state there.
    struct Engine
    {
        virtual bool place(int slot, Zone &z) = 0; // z.place filled; false: none now (a volume whose object is gone)
        virtual bool inside(uint32_t volume, const Vec4 &at) = 0;
        virtual void ended(uint32_t function, uint32_t arg) = 0;
    };

    void init();
    int boot(Engine &e, uint32_t row, const Row &data, Form form, bool attached, uint32_t volume, uint32_t onEnd, uint32_t onEndArg, const Place &initial);
    Zone *zone(int slot);
    int freeSlot(); // -1: all taken
    void update(Engine &e, float dt);
    void removeRow(Engine &e, uint32_t row);

    Vec4 at(Engine &e, const Vec4 &point);
}
