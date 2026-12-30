// Round WV1: see world_shapes.h.
#include "world_shapes.h"
#include "asset_reads.h"

#include "runtime/native_renderer.h"

#include <algorithm>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <deque>
#include <mutex>
#include <new>
#include <chrono>
#include <cstdlib>
#include <thread>

namespace world_shapes
{
    namespace
    {
        constexpr uint32_t kNumberAt = 0x58u, kRamSize = 0x2000000u;
        constexpr uint32_t kPackage = 1024u; // corners in a package, about (a piece is never split): see the renderer's ShapeBlock

        uint32_t word(const uint8_t *ram, uint32_t at)
        {
            uint32_t v;
            std::memcpy(&v, ram + (at & (kRamSize - 1u) & ~3u), 4);
            return v;
        }

        // ---- A packet as the file has it: batches of one strip each ------------------------------------------------------
        // A batch is a run of arrays (a count, then the items: positions, texture coordinates, colours, normals, bone data),
        // told apart by what each array is made of, up to the mark that ends the batch.
        struct Batch
        {
            const uint8_t *positions, *normals, *colours, *coords, *wide; // nullptr: none
            uint32_t count;
        };
        struct Packet
        {
            std::vector<Batch> batches;
            uint32_t corners = 0;
            bool skinned = false, lit = false, pairs = false, bad = false;
        };
        template <typename T>
        T item(const uint8_t *p, uint32_t i)
        {
            T v;
            std::memcpy(&v, p + i * sizeof(T), sizeof(T));
            return v;
        }
        // The packet's batches; an array that runs past the packet's end: that batch is left out (bad).
        void read(const uint8_t *p, uint32_t size, Packet &out)
        {
            out.batches.clear();
            out.corners = 0;
            out.skinned = out.lit = out.pairs = out.bad = false;
            Batch b{};
            const uint8_t *bones = nullptr;
            uint32_t at = 0, least = 0; // least: items in the shortest of the batch's arrays
            bool cut = false;
            while (at + 4u <= size)
            {
                const uint32_t code = item<uint32_t>(p + at, 0);
                at += 4u;
                const uint32_t kind = (code >> 24) & 0x7Fu, n = (code >> 16) & 0xFFu ? (code >> 16) & 0xFFu : 256u, field = code & 0x3FFu;
                uint32_t words = 0;
                if ((kind & 0x60u) == 0x60u) // an array of n items
                {
                    words = (n * (((kind >> 2) & 3u) + 1u) * (32u >> (kind & 3u)) + 31u) / 32u;
                    const uint8_t *array = p + at;
                    const uint32_t sort = kind & 0x6Fu;
                    const bool wanted = sort == 0x68u || sort == 0x6Eu || sort == 0x65u || sort == 0x6Du || (sort == 0x6Cu && field != 0u);
                    if (wanted && (at > size || size - at < words * 4u))
                        cut = true;
                    else if (sort == 0x68u && field == 1u)
                        b.positions = array, b.count = n; // three floats: the positions
                    else if (sort == 0x68u)
                        b.normals = array;
                    else if (sort == 0x6Eu)
                        b.colours = array;
                    else if (sort == 0x65u)
                        b.coords = array; // two 16-bit coordinates, 4096 = 1
                    else if (sort == 0x6Du)
                        b.wide = array; // four 16-bit: a normal, or two pairs of coordinates
                    else if (sort == 0x6Cu && field != 0u)
                        bones = array;
                    if (wanted && sort != 0x6Cu)
                        least = least ? std::min(least, n) : n;
                }
                else if (kind == 0x20u)
                    words = 1u;
                else if (kind == 0x30u || kind == 0x31u)
                    words = 4u;
                else if (kind == 0x4Au)
                    words = n * 2u;
                else if (kind == 0x50u || kind == 0x51u)
                    words = ((code & 0xFFFFu) ? (code & 0xFFFFu) : 65536u) * 4u;
                else if (kind == 0x14u || kind == 0x15u || kind == 0x17u) // the batch ends
                {
                    if (b.positions && (cut || least < b.count))
                        out.bad = true;
                    else if (b.positions)
                    {
                        if (bones && std::min(item<uint32_t>(bones, 3u), 3u) != 0u)
                            out.skinned = true;
                        if (b.normals ? item<float>(b.normals, 0) != 0.0f || item<float>(b.normals, 1) != 0.0f || item<float>(b.normals, 2) != 0.0f
                                      : b.wide && b.coords && (item<int16_t>(b.wide, 0) || item<int16_t>(b.wide, 1) || item<int16_t>(b.wide, 2)))
                            out.lit = true;
                        out.pairs |= b.wide && !b.coords;
                        out.corners += b.count;
                        out.batches.push_back(b);
                    }
                    b = Batch{};
                    bones = nullptr;
                    least = 0;
                    cut = false;
                }
                at += words * 4u;
            }
            out.bad |= at > size + 3u;
        }

        // The packet's triangles in `to`; nothing drawn: indexCount 0.
        void addPiece(const Packet &d, bool secondCoords, uint64_t id, native_renderer::ShapePackage &to)
        {
            native_renderer::ShapePiece piece;
            piece.id = id;
            piece.firstVertex = static_cast<uint32_t>(to.vertices.size());
            piece.firstIndex = static_cast<uint32_t>(to.indices.size());
            to.vertices.resize(to.vertices.size() + d.corners);
            uint32_t first = piece.firstVertex;
            for (const Batch &b : d.batches)
            {
                native_renderer::Vertex *const v = &to.vertices[first];
                for (uint32_t i = 0; i < b.count; ++i)
                {
                    native_renderer::Vertex &o = v[i];
                    std::memcpy(&o.x, b.positions + i * 12u, 12u);
                    if (b.normals)
                        std::memcpy(&o.nx, b.normals + i * 12u, 12u);
                    else if (b.wide && b.coords)
                    {
                        o.nx = item<int16_t>(b.wide, i * 4u) / 4096.0f;
                        o.ny = item<int16_t>(b.wide, i * 4u + 1u) / 4096.0f;
                        o.nz = item<int16_t>(b.wide, i * 4u + 2u) / 4096.0f;
                    }
                    else
                        o.nx = o.ny = o.nz = 0.0f;
                    o.u = o.v = 0.0f;
                    if (secondCoords)
                    {
                        if (b.wide && !b.coords)
                            o.u = item<int16_t>(b.wide, i * 4u + 2u) / 4096.0f, o.v = item<int16_t>(b.wide, i * 4u + 3u) / 4096.0f;
                    }
                    else if (b.coords)
                        o.u = item<int16_t>(b.coords, i * 2u) / 4096.0f, o.v = item<int16_t>(b.coords, i * 2u + 1u) / 4096.0f;
                    else if (b.wide)
                        o.u = item<int16_t>(b.wide, i * 4u) / 4096.0f, o.v = item<int16_t>(b.wide, i * 4u + 1u) / 4096.0f;
                    if (b.colours)
                        std::memcpy(&o.r, b.colours + i * 4u, 4u);
                    else
                        o.r = o.g = o.b = o.a = 128u;
                }
                first += b.count;
            }
            piece.minAlpha = 0xFFu;
            piece.maxAlpha = 0u;
            float lo[3] = {INFINITY, INFINITY, INFINITY}, hi[3] = {-INFINITY, -INFINITY, -INFINITY};
            const auto seen = [&](const native_renderer::Vertex &v) // a corner a triangle uses
            {
                piece.minAlpha = std::min(piece.minAlpha, v.a);
                piece.maxAlpha = std::max(piece.maxAlpha, v.a);
                lo[0] = std::min(lo[0], v.x), lo[1] = std::min(lo[1], v.y), lo[2] = std::min(lo[2], v.z);
                hi[0] = std::max(hi[0], v.x), hi[1] = std::max(hi[1], v.y), hi[2] = std::max(hi[2], v.z);
            };
            first = piece.firstVertex;
            for (const Batch &b : d.batches)
            {
                uint32_t done = first; // corners up to here are in the bounds
                for (uint32_t i = first + 2u; i < first + b.count; ++i)
                {
                    const native_renderer::Vertex &a = to.vertices[i - 2u], &c = to.vertices[i - 1u], &e = to.vertices[i];
                    const float ux = c.x - a.x, uy = c.y - a.y, uz = c.z - a.z, vx = e.x - a.x, vy = e.y - a.y, vz = e.z - a.z;
                    const float nx = uy * vz - uz * vy, ny = uz * vx - ux * vz, nz = ux * vy - uy * vx;
                    const float square = nx * nx + ny * ny + nz * nz;
                    if (!(square > 0.0f))
                        continue; // no area (where strips are joined)
                    for (uint32_t k = std::max(done, i - 2u); k <= i; ++k)
                        seen(to.vertices[k]);
                    done = i + 1u;
                    uint32_t at[3] = {i - 2u, i - 1u, i};
                    if (d.lit)
                        for (uint32_t &k : at)
                        {
                            const native_renderer::Vertex o = to.vertices[k];
                            if (o.nx != 0.0f || o.ny != 0.0f || o.nz != 0.0f)
                                continue;
                            const float length = std::sqrt(square);
                            native_renderer::Vertex own = o; // a lit corner without a normal has its triangle's
                            own.nx = nx / length, own.ny = ny / length, own.nz = nz / length;
                            k = static_cast<uint32_t>(to.vertices.size());
                            to.vertices.push_back(own);
                        }
                    const uint16_t three[3] = {static_cast<uint16_t>(at[0]), static_cast<uint16_t>(at[1]), static_cast<uint16_t>(at[2])};
                    to.indices.insert(to.indices.end(), three, three + 3);
                }
                first += b.count;
            }
            piece.vertexCount = static_cast<uint32_t>(to.vertices.size()) - piece.firstVertex;
            piece.indexCount = static_cast<uint32_t>(to.indices.size()) - piece.firstIndex;
            std::memcpy(piece.lo, lo, sizeof(lo));
            std::memcpy(piece.hi, hi, sizeof(hi));
            if (!piece.indexCount)
                piece.minAlpha = 0u, piece.maxAlpha = 0xFFu;
            to.pieces.push_back(piece);
        }
    }

    struct Model
    {
        enum State : int
        {
            Queued,
            Building,
            Built
        };
        uint32_t slot = 0, generation = 0;
        std::atomic<int> state{Queued};
        uint64_t lateSince = 0; // the first frame a draw asked for it before it was made (under g_mutex; 0: none)
        bool handedOver = false; // (under g_mutex)
        const uint8_t *ram = nullptr;
        std::shared_ptr<asset_reads::Place> place = std::make_shared<asset_reads::Place>();
        struct Source
        {
            uint32_t at, size; // from the header
            bool two; // its surface has two textures
        };
        std::vector<Source> packets;
        std::vector<Piece> pieces;
        std::vector<native_renderer::ShapePackage> packages;
        std::vector<uint64_t> ids;
        uint64_t gpuBytes = 0, frame = 0;
        bool asked = false; // a draw asked for it (under g_mutex)
    };

    namespace
    {
        std::mutex g_mutex;
        struct Slot
        {
            std::shared_ptr<Model> model;
            uint32_t generation = 0;
        };
        std::vector<Slot> g_slots;
        std::vector<uint32_t> g_free;
        struct Gone
        {
            std::shared_ptr<Model> model;
            uint64_t frame;
        };
        std::deque<Gone> g_gone; // left, the frames in flight may still name their pieces
        uint64_t g_nowFrame = 0, g_nextId = 0;
        Stats g_stats;
        uint32_t g_frameBuilds = 0; // since the last frame() (under g_mutex), into its FrameCounters
        uint64_t g_frameBuildUs = 0;

        uint32_t numberOf(uint32_t slot, uint32_t generation) { return 0xA0000000u | ((generation & 0xFFFFu) << 12) | slot; }

        void build(Model &m)
        {
            const uint64_t start = native_renderer::nowUs();
            Packet d;
            std::vector<uint8_t> bytes;
            uint64_t bad = 0;
            const auto room = [&](uint32_t corners) -> native_renderer::ShapePackage &
            {
                if (m.packages.empty() || (!m.packages.back().vertices.empty() && m.packages.back().vertices.size() + corners > kPackage))
                {
                    m.packages.emplace_back();
                    m.packages.back().vertices.reserve(std::max(corners, kPackage));
                    m.packages.back().indices.reserve(std::max(corners, kPackage) * 3u);
                }
                return m.packages.back();
            };
            for (size_t i = 0; i < m.packets.size(); ++i)
            {
                const Model::Source &k = m.packets[i];
                Piece &p = m.pieces[i];
                bytes.resize(k.size);
                const bool there = asset_reads::read(*m.place, [&](uint32_t header)
                {
                    const uint32_t from = (header + k.at) & (kRamSize - 1u);
                    if (from <= kRamSize - k.size)
                        std::memcpy(bytes.data(), m.ram + from, k.size);
                });
                if (!there)
                    break; // its file left
                read(bytes.data(), k.size, d);
                bad += d.bad;
                p.skinned = d.skinned;
                p.lit = d.lit;
                // Corners at most: the strips' own, and three more a triangle of a lit piece.
                const uint64_t most = static_cast<uint64_t>(d.corners) * (d.lit ? 4u : 1u);
                if (d.skinned || !d.corners || most > 0xFFFFu)
                {
                    bad += most > 0xFFFFu;
                    continue;
                }
                const uint64_t id = m.ids[i];
                native_renderer::ShapePackage &to = room(static_cast<uint32_t>(most));
                addPiece(d, false, id, to);
                p.id = id;
                {
                    const native_renderer::ShapePiece &made = to.pieces.back();
                    std::memcpy(p.lo, made.lo, sizeof(p.lo));
                    std::memcpy(p.hi, made.hi, sizeof(p.hi));
                    for (uint32_t k = 0; k + 2u < made.indexCount; k += 3u)
                    {
                        const native_renderer::Vertex *v[3];
                        for (uint32_t c = 0; c < 3u; ++c)
                            v[c] = &to.vertices[to.indices[made.firstIndex + k + c]];
                        float square = 0.0f;
                        for (uint32_t c = 0; c < 3u; ++c)
                        {
                            const native_renderer::Vertex &a = *v[c], &b = *v[(c + 1u) % 3u];
                            square = std::max(square, (a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y) + (a.z - b.z) * (a.z - b.z));
                        }
                        if (square >= Piece::kLongSide * Piece::kLongSide)
                            for (const native_renderer::Vertex *c : v)
                                p.longs.insert(p.longs.end(), {c->x, c->y, c->z});
                    }
                    p.longs.shrink_to_fit();
                }
                if (d.pairs || k.two)
                {
                    addPiece(d, true, id ^ (1ull << 61), room(static_cast<uint32_t>(most)));
                    p.second = id ^ (1ull << 61);
                }
            }
            for (const native_renderer::ShapePackage &k : m.packages)
                m.gpuBytes += k.vertices.size() * sizeof(native_renderer::Vertex) + k.indices.size() * sizeof(uint16_t);
            asset_reads::done(m.place);
            const uint64_t took = native_renderer::nowUs() - start;
            std::lock_guard<std::mutex> lock(g_mutex);
            g_stats.badPackets += bad;
            g_stats.buildUs += took;
            g_stats.worstBuildUs = std::max(g_stats.worstBuildUs, took);
            g_stats.waitingBytes += m.gpuBytes;
            g_stats.peakWaitingBytes = std::max(g_stats.peakWaitingBytes, g_stats.waitingBytes);
            ++g_frameBuilds;
            g_frameBuildUs += took;
        }
        // Round VB2: made once, by whoever takes it first (the build thread's job, or a draw that asks before the job ran).
        bool make(Model &m)
        {
            int queued = Model::Queued;
            if (!m.state.compare_exchange_strong(queued, Model::Building, std::memory_order_acq_rel))
                return false; // made (or being made) by the other one
            try
            {
                build(m);
            }
            catch (const std::bad_alloc &)
            {
                m.packages.clear(); // no room: this model is not drawn
                asset_reads::done(m.place);
            }
            m.state.store(Model::Built, std::memory_order_release);
            return true;
        }
        // Round VB2 (SOTC_VB2_ASKED, on by default): a model's build goes ahead of the packet builds in the build thread's
        // queue, and a model a draw asks for before the build thread made it is made there and
        // then (or waited for, when the build thread has it under way), as the PS2 draws a model the frame its file is in. It
        // was left out of that frame ("late"): a block of ground streaming in was missing for a frame or more and what lies
        // under it showed through (a water plane with its mirror image, a grey slab: the one-frame flashes while riding).
        // SOTC_VB2_ASKED=0: left out as before.
        bool askedBuildsOn()
        {
            static const bool on = []
            {
                const char *v = std::getenv("SOTC_VB2_ASKED");
                const bool r = !(v && std::atoi(v) == 0);
                std::fprintf(stderr, "[vb2] a model drawn before its build is made at the draw: %s (SOTC_VB2_ASKED)\n", r ? "on" : "off");
                return r;
            }();
            return on;
        }
        // Check knob (SOTC_VB2_SLOW_FRAMES=<n>, unset: none): the build thread leaves the models alone, as if it were n frames
        // behind: with SOTC_VB2_ASKED=0 a model is made at the first draw n frames or more after it arrived (left out until
        // then: the missing ground made easy to see); with the fix, at its first draw. Never set in a release.
        uint32_t slowFrames()
        {
            static const uint32_t n = std::getenv("SOTC_VB2_SLOW_FRAMES") ? static_cast<uint32_t>(std::atoi(std::getenv("SOTC_VB2_SLOW_FRAMES"))) : 0u;
            return n;
        }
        // Its packages to the renderer (once).
        void handOver(const std::shared_ptr<Model> &m)
        {
            std::vector<native_renderer::ShapePackage> packages;
            {
                std::lock_guard<std::mutex> lock(g_mutex);
                if (m->handedOver || m->state.load(std::memory_order_acquire) != Model::Built)
                    return; // (round VB2: not made yet, or being made at a draw, which hands it over itself)
                m->handedOver = true;
                packages.swap(m->packages);
                g_stats.waitingBytes -= m->gpuBytes;
                g_stats.gpuBytes += m->gpuBytes;
                g_stats.peakGpuBytes = std::max(g_stats.peakGpuBytes, g_stats.gpuBytes);
            }
            for (native_renderer::ShapePackage &k : packages)
                native_renderer::uploadShapes(std::move(k));
        }
        struct BuildWork final : native_renderer::AsyncWork
        {
            std::shared_ptr<Model> model;
            void work() override
            {
                if (!slowFrames())
                    make(*model);
            }
            void finish() override
            {
                {
                    std::lock_guard<std::mutex> lock(g_mutex);
                    if (model->slot >= g_slots.size() || g_slots[model->slot].model != model)
                        return; // left before it was made
                }
                handOver(model);
            }
        };
    }

    void arrive(uint8_t *ram, uint32_t header, uint64_t frame)
    {
        {
            // Once a model: its file's last step finds the number the loader's step gave it.
            std::lock_guard<std::mutex> lock(g_mutex);
            const uint32_t v = number(ram, header), slot = v & 0xFFFu;
            if (v && slot < g_slots.size() && g_slots[slot].model && numberOf(slot, g_slots[slot].generation) == v)
                return;
        }
        const uint64_t start = native_renderer::nowUs();
        auto m = std::make_shared<Model>();
        const uint32_t count = word(ram, header + 0x64u), list = word(ram, header + 0x60u), surfaces = word(ram, header + 0x50u);
        m->ram = ram;
        m->place->at.store(header & (kRamSize - 1u));
        m->packets.reserve(std::min(count, 0x4000u));
        for (uint32_t i = 0; i < count && i < 0x4000u; ++i)
        {
            const uint32_t size = word(ram, list + i * 32u), from = word(ram, list + i * 32u + 16u) & (kRamSize - 1u);
            if (!size || size > kRamSize || from > kRamSize - size)
                break;
            m->packets.push_back({from - (header & (kRamSize - 1u)), size, word(ram, surfaces + word(ram, list + i * 32u + 8u) * 0x120u + 0x1Cu) == 2u});
        }
        asset_reads::track(m->place);
        m->frame = g_nowFrame;
        m->pieces.resize(m->packets.size());
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            uint32_t slot;
            if (!g_free.empty())
                slot = g_free.back(), g_free.pop_back();
            else
                slot = static_cast<uint32_t>(g_slots.size()), g_slots.emplace_back();
            Slot &s = g_slots[slot];
            s.model = m;
            ++s.generation;
            m->slot = slot;
            m->generation = s.generation;
            m->ids.resize(m->packets.size());
            for (uint64_t &id : m->ids)
                id = (1ull << 57) | ++g_nextId; // never used again
            const uint32_t v = numberOf(slot, s.generation);
            std::memcpy(ram + ((header + kNumberAt) & (kRamSize - 1u)), &v, 4);
            const uint64_t took = native_renderer::nowUs() - start;
            ++g_stats.arrived, ++g_stats.live;
            g_stats.pieces += m->packets.size();
            g_stats.copyUs += took;
            g_stats.worstCopyUs = std::max(g_stats.worstCopyUs, took);
        }
        (void)frame;
        auto *work = new BuildWork();
        work->model = m;
        work->ids[0] = (1ull << 56) | (static_cast<uint64_t>(m->generation) << 16) | m->slot; // (names no mesh: the queue's own)
        work->idCount = 1u;
        work->first = askedBuildsOn(); // round VB2: ahead of the packet builds, so it is made before its first draw asks

        if (!native_renderer::buildAsync(work))
        {
            make(*m);
            handOver(m);
        }
    }

    uint32_t number(const uint8_t *ram, uint32_t header)
    {
        const uint32_t v = word(ram, header + kNumberAt);
        return (v >> 28) == 0xAu ? v : 0u;
    }

    const std::vector<Piece> *pieces(uint32_t number)
    {
        std::shared_ptr<Model> m;
        {
            std::unique_lock<std::mutex> lock(g_mutex);
            const uint32_t slot = number & 0xFFFu;
            if (!number || slot >= g_slots.size() || !g_slots[slot].model || numberOf(slot, g_slots[slot].generation) != number)
                return nullptr;
            m = g_slots[slot].model;
            if (!m->asked)
            {
                m->asked = true;
                const uint64_t age = std::min<uint64_t>(g_nowFrame - m->frame, 7u);
                ++g_stats.firstAsked[age];
            }
            if (m->state.load(std::memory_order_acquire) != Model::Built &&
                (askedBuildsOn() || (slowFrames() && g_nowFrame >= m->frame + slowFrames()))) // (the knob: the build thread's late make)
            {
                // Round VB2: made here (out of the lock: the build reads its file), or waited for while the build thread
                // makes it (at most 40 ms; past that it is left out as before).
                lock.unlock();
                const uint64_t start = native_renderer::nowUs();
                const bool here = make(*m);
                if (!here)
                    while (m->state.load(std::memory_order_acquire) != Model::Built && native_renderer::nowUs() - start < 40000u)
                        std::this_thread::sleep_for(std::chrono::microseconds(100));
                const uint64_t took = native_renderer::nowUs() - start;
                lock.lock();
                ++(here ? g_stats.askedBuilt : g_stats.askedWaited);
                g_stats.askedUs += took;
                g_stats.worstAskedUs = std::max(g_stats.worstAskedUs, took);
                if (slot >= g_slots.size() || g_slots[slot].model != m)
                    return nullptr; // it left meanwhile
            }
            if (m->state.load(std::memory_order_acquire) != Model::Built)
            {
                if (!m->lateSince)
                    m->lateSince = g_nowFrame, ++g_stats.late;
                return nullptr; // not made yet: the draw goes on without it
            }
            if (m->lateSince)
            {
                const uint64_t frames = g_nowFrame - m->lateSince;
                g_stats.lateFrames += frames;
                g_stats.worstLateFrames = std::max(g_stats.worstLateFrames, frames);
                m->lateSince = 0;
            }
        }
        handOver(m);
        return &m->pieces; // (the slot, then g_gone, keeps the model)
    }

    void leave(uint8_t *ram, uint32_t header)
    {
        const uint32_t v = number(ram, header);
        if (!v)
            return;
        std::lock_guard<std::mutex> lock(g_mutex);
        const uint32_t slot = v & 0xFFFu;
        if (slot >= g_slots.size() || !g_slots[slot].model || numberOf(slot, g_slots[slot].generation) != v)
            return;
        g_slots[slot].model->place->gone.store(true, std::memory_order_seq_cst); // (before its memory goes)
        g_gone.push_back({std::move(g_slots[slot].model), g_nowFrame});
        g_slots[slot].model.reset();
        g_free.push_back(slot);
        ++g_stats.left, --g_stats.live;
        const uint32_t none = 0u;
        std::memcpy(ram + ((header + kNumberAt) & (kRamSize - 1u)), &none, 4);
    }

    void frame(uint64_t frame)
    {
        std::vector<uint64_t> ids;
        {
            std::lock_guard<std::mutex> lock(g_mutex);
            g_nowFrame = frame;
            native_renderer::FrameCounters &c = native_renderer::frameCounters();
            c.shapeBuilds += g_frameBuilds, c.shapeBuildUs += g_frameBuildUs;
            g_frameBuilds = 0;
            g_frameBuildUs = 0;
            while (!g_gone.empty() && g_gone.front().frame + 4u <= frame)
            {
                const Model &m = *g_gone.front().model;
                if (m.state.load(std::memory_order_acquire) == Model::Building)
                    break;
                if (m.handedOver)
                {
                    for (const Piece &p : m.pieces)
                    {
                        if (p.id)
                            ids.push_back(p.id);
                        if (p.second)
                            ids.push_back(p.second);
                    }
                    g_stats.gpuBytes -= m.gpuBytes;
                }
                else
                    g_stats.waitingBytes -= m.state.load(std::memory_order_acquire) == Model::Built ? m.gpuBytes : 0u;
                g_gone.pop_front();
            }
        }
        if (!ids.empty())
            native_renderer::dropShapes(ids);
    }

    bool askedBuilds() { return askedBuildsOn(); }

    void corners(const uint8_t *packet, uint32_t size, bool second, std::vector<native_renderer::Vertex> &out)
    {
        static thread_local Packet d;
        static thread_local native_renderer::ShapePackage k;
        k.vertices.clear(), k.indices.clear(), k.pieces.clear();
        read(packet, size, d);
        addPiece(d, second, 1u, k);
        out.clear();
        out.reserve(k.indices.size());
        for (const uint16_t i : k.indices)
            out.push_back(k.vertices[i]);
    }

    Stats stats()
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        return g_stats;
    }
}
