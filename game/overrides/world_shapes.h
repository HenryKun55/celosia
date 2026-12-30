// Round WV1: the world's models as the renderer's own shapes, made once when a model's file arrives (docs/decomp_wv1.md).
//
// A model has a number from its arrival (the game's modelInitialize) to its module object's destructor. The number is kept in
// the model header's word +0x58, which no file and no game code uses, so it goes along when the heap moves the model. Every
// unskinned packet of its list is a piece: a mesh the renderer keeps until the model leaves.
#pragma once

#include <atomic>
#include <cstdint>
#include <memory>
#include <vector>

#include "runtime/native_renderer.h"

class PS2Runtime;
namespace world_shapes
{
    void watchFiles(PS2Runtime &runtime); // (world_shapes_guest.cpp) called after sotc_decomp::install
    struct Piece
    {
        uint64_t id = 0;       // the renderer's mesh (0: skinned, or nothing to draw)
        uint64_t second = 0;   // with the second texture's coordinates (0: none)
        bool skinned = false;  // not a shape: the character path draws it
        bool lit = false;
        // Round VX1: its bounds, and the corners (x, y, z three times) of its triangles with a side of kLongSide or more (the
        // fog's cut: sotc_native.cpp, fogCut).
        static constexpr float kLongSide = 4.0f;
        float lo[3] = {}, hi[3] = {};
        std::vector<float> longs;
    };
    struct Model;
    // Round VX1: a packet's corners, three a triangle, as its shape has them (the second texture's coordinates: second).
    void corners(const uint8_t *packet, uint32_t size, bool second, std::vector<native_renderer::Vertex> &out);

    // The model at `header` arrived: its number is written there, its shapes are queued for the build thread.
    void arrive(uint8_t *ram, uint32_t header, uint64_t frame);
    // Its module object is being destroyed.
    void leave(uint8_t *ram, uint32_t header);
    // The model's number as the header holds it (0: none, or a model that left).
    uint32_t number(const uint8_t *ram, uint32_t header);
    // The pieces by the packet's place in the list. Not made yet: made now, or waited for (round VB2; SOTC_VB2_ASKED=0: nullptr,
    // the caller goes on without them). nullptr: no model of that number. Valid until a few frames after it leaves.
    const std::vector<Piece> *pieces(uint32_t number);
    // Round VB2: SOTC_VB2_ASKED (on unless =0): model and texture builds go first in the build queue, a model asked before it
    // is made is made (or waited for) at the draw.
    bool askedBuilds();
    // The game's frame starts: models that left go.
    void frame(uint64_t frame);
    struct Stats
    {
        uint64_t arrived = 0, left = 0, live = 0, pieces = 0, copyUs = 0, worstCopyUs = 0, buildUs = 0, worstBuildUs = 0, late = 0, lateFrames = 0, worstLateFrames = 0,
                 gpuBytes = 0, peakGpuBytes = 0, waitingBytes = 0, peakWaitingBytes = 0, badPackets = 0;
        uint64_t askedBuilt = 0, askedWaited = 0, askedUs = 0, worstAskedUs = 0; // round VB2: asked before built: made at the draw / waited for
        uint64_t firstAsked[8] = {}; // models by the frames from arrival to the first draw (the last: 7 or more)
    };
    Stats stats();
}
