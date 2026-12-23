// Round SP2 (docs/sp2.md): round P4's mechanism (docs/perf_p4.md, deleted unused in Z3a) as round S2 ported it (branch s2,
// never merged), on NB54's hook worker. SOTC_SP2_MOVE=0 the off switch (std::getenv, every build). A heap garbage move
// waits only for the queued hook jobs whose guest reads meet the moved span, not for the whole queue. Code: sotc_native.cpp
// (hookjobs: p4Partial, p4Touches, the plans' span lists p4MakePlan / p4MakeFrame / p4Forget, p4Report), sotc_decomp.h (the
// hook worker's view of the moves: moveSerialSeen / moveCountSeen; the move's spans g_moveSrc / g_moveDst / g_moveBytes),
// sotc_overrides.cpp (copyViaSpr sets them).
//
// Before: every garbage move (copyViaSpr -> g_beforeGuestMove -> hookJoin(k_move)) waited until the hook worker had run every
// job handed over: the model / cloth / shadow / particle / 2D jobs read guest memory by address when they run, and a move may
// overwrite it. The console's 0.2.0 frame logs: 7.5-11 % of the frames carry `joins move`, 8.5 ms median each; 0.72 / 0.98 ms
// a frame on average (docs/sp2.md section 1).
//
// Now: at a move with jobs queued the game thread walks the queue from the newest job back and asks of each job whether what
// it will read of guest memory meets the move's two spans, the destination [dst, dst + bytes) and the source [src, src +
// bytes) (p4Touches). The first job (from the newest) that does, or that cannot say, is the last one the move waits for: the
// game thread waits until the worker is past it and lets the move go on with the jobs after it still queued. No job meets
// the spans: the move goes on at once.
//
// What a job reads, per kind (the spans; a job that cannot bound its reads "reads everything" and the move waits for it):
//   model (with a plan): the header [h, h + 0x70), the owner word (h + 8 -> +0x38), the packet list [packets, packets + 32
//     (count + 1)), each plan packet's data [data & ~3, data + size + 64), each surface record [s, s + 0x120); per frame (the
//     guest words they were made of read again in each frame a move needs them; made again only if one changed, or after a
//     move that meets them): for each record's texture fields (+0x2c, +0x3c) the table entry's object word, the object's
//     nto2 word, the NTO2 texture (below), its scroll row [row, row + 8); for each reflective surface the VU constants record
//     (h + 0x14 -> +4 -> rec, rec + 4 -> data + 0x3c); the globals 0x1186290 / 0x1186328 / 0x118c180. Without a plan (the
//     packet walk): everything.
//   texture (NTO2 at t): [t, t + 0x100), the pixels [t + *(t + 0x14), + every level's bytes + 64), the CLUT
//     [t + *(t + 0x18), + 1024).
//   2D: untextured nothing; textured its texture. Cloth: its texture and [object + 0x20, + 0x10). Particles: their texture.
//   Shadow: the chain word, the model's tag word and the tag, the batch [addr, addr + size + 64). Kick pass: everything.
//
// Why it is exact: (1) a job the move does not wait for reads no byte of either span, and a move writes only the destination
// span, so what that job reads is what it would have read had it run before the move; what the game writes after the move
// into the freed tail or the block's new place is inside the spans too. (2) The host state a move changes and the jobs read
// (the move serial and the ring of moves: the memos by address) is read by the worker through the job's own view (the serial
// and the count at its hand-over). (3) Jobs still run in their order and draw in it. (4) Nothing else the move does is read
// by the jobs. The premise of rounds 23 / 32 / 34 stays: what a job reads is left as it is by the game until the job runs.
// SOTC_SP2_MOVE_LOG=<frames>: `[sp2move]` lines (the counts below).
#pragma once

#include <cstdint>

namespace p4move
{
    enum Why : uint8_t
    {
        kWhyModel,     // a model job's plan spans (list, packets, surfaces, header)
        kWhyModelDyn,  // a model job's per-frame spans (textures, rows, objects, owner, VU records, globals)
        kWhyPlanless,  // a model job without a plan (the packet walk: unbounded)
        kWhyTex2D,     // a textured 2D job's texture
        kWhyMesh,      // a cloth job
        kWhyPtcl,      // a particle job
        kWhyShadow,    // a shadow job
        kWhyKick,      // the deferred kick pass
        kWhyOther,
        kWhys
    };
    struct Stats
    {
        uint64_t moves = 0;      // garbage moves (k_move joins) with sp2move on
        uint64_t pending = 0;    // ... with hook jobs queued
        uint64_t free = 0;       // ... no queued job meets the spans: went on at once
        uint64_t partial = 0;    // ... waited for the jobs up to the newest one that meets them, went on with the rest queued
        uint64_t full = 0;       // ... the newest job queued meets them (or the move ring guard): the whole join
        uint64_t doneMeanwhile = 0; // ... the queue ran out during the walk / wait
        uint64_t guard = 0;      // ... the whole join because the oldest queued job is too many moves back (the ring)
        uint64_t jobsLeft = 0;   // jobs left queued when a move went on (summed)
        uint64_t jobsWalked = 0; // jobs asked (summed)
        uint64_t hits[kWhys] = {}; // the job a move waited for, by why
        uint64_t walkUs = 0, waitUs = 0; // the game thread: the walk, the partial waits (frame timing on)
        uint64_t asked[8] = {};  // jobs asked by kind (model, cloth, shadow, ptcl, 2d, kick)
        uint64_t planMakes = 0, frameMakes = 0, frameHeld = 0, frameMakesLate = 0, frameUs = 0; // span lists made, frame lists that held (words read again), asked again within the frame
        uint64_t moveUsOn = 0, moveUsOff = 0, framesOn = 0, framesOff = 0; // the move joins' wait by sp2move's state
    };
}
