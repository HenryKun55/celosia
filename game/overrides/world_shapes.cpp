// Round WV1: see world_shapes.h.
#include "world_shapes.h"

#include "runtime/native_renderer.h"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstring>
#include <deque>
#include <mutex>
#include <new>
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
        struct Corner
        {
            float x, y, z, u, v, u2, v2, nx, ny, nz;
            uint8_t r, g, b, a;
        };
        struct Decoded
        {
            std::vector<Corner> corners;
            std::vector<uint32_t> ends; // where each strip ends
            bool skinned = false, lit = false, pairs = false, bad = false;
        };
        struct Bytes
        {
            const uint8_t *p;
            uint32_t size;
            template <typename T>
            T at(uint32_t off) const
            {
                T v{};
                if (off <= size && size - off >= sizeof(T))
                    std::memcpy(&v, p + off, sizeof(T));
                return v;
            }
        };
        void decode(const Bytes &file, uint32_t packet, Decoded &out)
        {
            out.corners.clear();
            out.ends.clear();
            out.skinned = out.lit = out.pairs = out.bad = false;
            uint32_t at = 0, positions = 0, normals = 0, colours = 0, coords = 0, wide = 0, bones = 0, count = 0;
            while (at + 4u <= packet)
            {
                const uint32_t code = file.at<uint32_t>(at);
                at += 4u;
                const uint32_t kind = (code >> 24) & 0x7Fu, n = (code >> 16) & 0xFFu ? (code >> 16) & 0xFFu : 256u, field = code & 0x3FFu;
                uint32_t words = 0;
                if ((kind & 0x60u) == 0x60u) // an array of n items
                {
                    words = (n * (((kind >> 2) & 3u) + 1u) * (32u >> (kind & 3u)) + 31u) / 32u;
                    switch (kind & 0x6Fu)
                    {
                    case 0x68u: // three floats: the positions (field 1), else normals
                        if (field == 1u)
                            positions = at, count = n;
                        else
                            normals = at;
                        break;
                    case 0x6Eu: colours = at; break;
                    case 0x65u: coords = at; break; // two 16-bit coordinates, 4096 = 1
                    case 0x6Du: wide = at; break;   // four 16-bit: a normal, or two pairs of coordinates
                    case 0x6Cu:
                        if (field != 0u)
                            bones = at;
                        break;
                    }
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
                    if (positions)
                    {
                        const size_t first = out.corners.size();
                        for (uint32_t i = 0; i < count; ++i)
                        {
                            Corner c{};
                            c.x = file.at<float>(positions + i * 12u);
                            c.y = file.at<float>(positions + i * 12u + 4u);
                            c.z = file.at<float>(positions + i * 12u + 8u);
                            const uint32_t st = coords ? coords + i * 4u : wide ? wide + i * 8u : 0u;
                            if (st)
                            {
                                c.u = file.at<int16_t>(st) / 4096.0f;
                                c.v = file.at<int16_t>(st + 2u) / 4096.0f;
                            }
                            if (wide && !coords)
                            {
                                c.u2 = file.at<int16_t>(wide + i * 8u + 4u) / 4096.0f;
                                c.v2 = file.at<int16_t>(wide + i * 8u + 6u) / 4096.0f;
                                out.pairs = true;
                            }
                            if (normals)
                            {
                                c.nx = file.at<float>(normals + i * 12u);
                                c.ny = file.at<float>(normals + i * 12u + 4u);
                                c.nz = file.at<float>(normals + i * 12u + 8u);
                            }
                            else if (wide && coords)
                            {
                                c.nx = file.at<int16_t>(wide + i * 8u) / 4096.0f;
                                c.ny = file.at<int16_t>(wide + i * 8u + 2u) / 4096.0f;
                                c.nz = file.at<int16_t>(wide + i * 8u + 4u) / 4096.0f;
                            }
                            c.r = c.g = c.b = c.a = 128u;
                            if (colours)
                            {
                                c.r = file.at<uint8_t>(colours + i * 4u);
                                c.g = file.at<uint8_t>(colours + i * 4u + 1u);
                                c.b = file.at<uint8_t>(colours + i * 4u + 2u);
                                c.a = file.at<uint8_t>(colours + i * 4u + 3u);
                            }
                            out.corners.push_back(c);
                        }
                        if (bones && count && std::min(file.at<uint32_t>(bones + 12u), 3u) != 0u)
                            out.skinned = true;
                        if (count && (out.corners[first].nx != 0.0f || out.corners[first].ny != 0.0f || out.corners[first].nz != 0.0f))
                            out.lit = true;
                        out.ends.push_back(static_cast<uint32_t>(out.corners.size()));
                    }
                    positions = normals = colours = coords = wide = bones = count = 0;
                }
                at += words * 4u;
            }
            out.bad = at > packet + 3u;
        }

        // The decoded packet's triangles in `to`; nothing drawn: indexCount 0.
        void addPiece(const Decoded &d, bool secondCoords, uint64_t id, native_renderer::ShapePackage &to)
        {
            native_renderer::ShapePiece piece;
            piece.id = id;
            piece.firstVertex = static_cast<uint32_t>(to.vertices.size());
            piece.firstIndex = static_cast<uint32_t>(to.indices.size());
            const auto make = [&](const Corner &c)
            {
                return native_renderer::Vertex{c.x, c.y, c.z, c.nx, c.ny, c.nz, secondCoords ? c.u2 : c.u, secondCoords ? c.v2 : c.v, c.r, c.g, c.b, c.a};
            };
            for (const Corner &c : d.corners)
                to.vertices.push_back(make(c));
            uint32_t first = 0;
            for (const uint32_t end : d.ends)
            {
                for (uint32_t i = first + 2u; i < end; ++i)
                {
                    const Corner &a = d.corners[i - 2u], &b = d.corners[i - 1u], &c = d.corners[i];
                    const float ux = b.x - a.x, uy = b.y - a.y, uz = b.z - a.z, vx = c.x - a.x, vy = c.y - a.y, vz = c.z - a.z;
                    const float nx = uy * vz - uz * vy, ny = uz * vx - ux * vz, nz = ux * vy - uy * vx;
                    const float length = std::sqrt(nx * nx + ny * ny + nz * nz);
                    if (!(length > 0.0f))
                        continue; // no area (where strips are joined)
                    uint32_t at[3] = {piece.firstVertex + i - 2u, piece.firstVertex + i - 1u, piece.firstVertex + i};
                    if (d.lit)
                        for (uint32_t &v : at)
                        {
                            const native_renderer::Vertex &o = to.vertices[v];
                            if (o.nx != 0.0f || o.ny != 0.0f || o.nz != 0.0f)
                                continue;
                            native_renderer::Vertex own = o; // a lit corner without a normal has its triangle's
                            own.nx = nx / length, own.ny = ny / length, own.nz = nz / length;
                            v = static_cast<uint32_t>(to.vertices.size());
                            to.vertices.push_back(own);
                        }
                    for (const uint32_t v : at)
                        to.indices.push_back(static_cast<uint16_t>(v));
                }
                first = end;
            }
            piece.vertexCount = static_cast<uint32_t>(to.vertices.size()) - piece.firstVertex;
            piece.indexCount = static_cast<uint32_t>(to.indices.size()) - piece.firstIndex;
            piece.minAlpha = 0xFFu;
            piece.maxAlpha = 0u;
            std::fill(piece.lo, piece.lo + 3, INFINITY);
            std::fill(piece.hi, piece.hi + 3, -INFINITY);
            for (uint32_t i = piece.firstIndex; i < piece.firstIndex + piece.indexCount; ++i)
            {
                const native_renderer::Vertex &v = to.vertices[to.indices[i]];
                piece.minAlpha = std::min(piece.minAlpha, v.a);
                piece.maxAlpha = std::max(piece.maxAlpha, v.a);
                const float p[3] = {v.x, v.y, v.z};
                for (int k = 0; k < 3; ++k)
                    piece.lo[k] = std::min(piece.lo[k], p[k]), piece.hi[k] = std::max(piece.hi[k], p[k]);
            }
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
        bool handedOver = false; // (under g_mutex)
        std::vector<uint8_t> bytes;
        struct Packet
        {
            uint32_t at, size;
            bool two; // its surface has two textures
        };
        std::vector<Packet> packets;
        std::vector<Piece> pieces;
        std::vector<native_renderer::ShapePackage> packages;
        std::vector<uint64_t> ids;
        uint64_t gpuBytes = 0, copied = 0;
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
        uint32_t g_frameBuilds = 0, g_frameWaits = 0; // since the last frame() (under g_mutex), into its FrameCounters
        uint64_t g_frameBuildUs = 0, g_frameWaitUs = 0;

        uint32_t numberOf(uint32_t slot, uint32_t generation) { return 0xA0000000u | ((generation & 0xFFFFu) << 12) | slot; }

        void build(Model &m)
        {
            const uint64_t start = native_renderer::nowUs();
            Decoded d;
            m.pieces.resize(m.packets.size());
            uint64_t bad = 0;
            const auto room = [&](uint32_t corners) -> native_renderer::ShapePackage &
            {
                if (m.packages.empty() || (!m.packages.back().vertices.empty() && m.packages.back().vertices.size() + corners > kPackage))
                    m.packages.emplace_back();
                return m.packages.back();
            };
            for (size_t i = 0; i < m.packets.size(); ++i)
            {
                const Model::Packet &k = m.packets[i];
                Piece &p = m.pieces[i];
                decode(Bytes{m.bytes.data() + k.at, k.size}, k.size, d);
                bad += d.bad;
                p.skinned = d.skinned;
                p.lit = d.lit;
                // Corners at most: the strips' own, and three more a triangle of a lit piece.
                const uint64_t most = d.corners.size() * (d.lit ? 4u : 1u);
                if (d.skinned || d.corners.empty() || most > 0xFFFFu)
                {
                    bad += most > 0xFFFFu;
                    continue;
                }
                const uint64_t id = m.ids[i];
                addPiece(d, false, id, room(static_cast<uint32_t>(most)));
                p.id = id;
                if (d.pairs || k.two)
                {
                    addPiece(d, true, id ^ (1ull << 61), room(static_cast<uint32_t>(most)));
                    p.second = id ^ (1ull << 61);
                }
            }
            for (native_renderer::ShapePackage &k : m.packages)
            {
                k.vertices.shrink_to_fit();
                k.indices.shrink_to_fit();
                m.gpuBytes += k.vertices.size() * sizeof(native_renderer::Vertex) + k.indices.size() * sizeof(uint16_t);
            }
            std::vector<uint8_t>().swap(m.bytes);
            const uint64_t took = native_renderer::nowUs() - start;
            std::lock_guard<std::mutex> lock(g_mutex);
            g_stats.badPackets += bad;
            g_stats.buildUs += took;
            g_stats.worstBuildUs = std::max(g_stats.worstBuildUs, took);
            g_stats.waitingBytes += m.gpuBytes;
            g_stats.waitingBytes -= m.copied;
            g_stats.peakWaitingBytes = std::max(g_stats.peakWaitingBytes, g_stats.waitingBytes);
            ++g_frameBuilds;
            g_frameBuildUs += took;
        }
        // Built by now: by the build thread, or here.
        void ensure(Model &m)
        {
            int was = Model::Queued;
            if (m.state.compare_exchange_strong(was, Model::Building, std::memory_order_acq_rel))
            {
                try
                {
                    build(m);
                }
                catch (const std::bad_alloc &)
                {
                    m.packages.clear(); // no room: this model is not drawn
                }
                m.state.store(Model::Built, std::memory_order_release);
            }
            while (m.state.load(std::memory_order_acquire) != Model::Built)
                std::this_thread::sleep_for(std::chrono::microseconds(200));
        }
        // Its packages to the renderer (once).
        void handOver(const std::shared_ptr<Model> &m)
        {
            std::vector<native_renderer::ShapePackage> packages;
            {
                std::lock_guard<std::mutex> lock(g_mutex);
                if (m->handedOver)
                    return;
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
            void work() override { ensure(*model); }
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
        const uint64_t start = native_renderer::nowUs();
        auto m = std::make_shared<Model>();
        const uint32_t count = word(ram, header + 0x64u), list = word(ram, header + 0x60u), surfaces = word(ram, header + 0x50u);
        for (uint32_t i = 0; i < count && i < 0x4000u; ++i)
        {
            const uint32_t size = word(ram, list + i * 32u), from = word(ram, list + i * 32u + 16u) & (kRamSize - 1u);
            if (!size || size > kRamSize || from > kRamSize - size)
                break;
            m->packets.push_back({static_cast<uint32_t>(m->bytes.size()), size, word(ram, surfaces + word(ram, list + i * 32u + 8u) * 0x120u + 0x1Cu) == 2u});
            m->bytes.insert(m->bytes.end(), ram + from, ram + from + size);
        }
        m->copied = m->bytes.size();
        leave(ram, header); // (a header the game starts again: the number it had goes)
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
            g_stats.waitingBytes += m->copied;
            g_stats.peakWaitingBytes = std::max(g_stats.peakWaitingBytes, g_stats.waitingBytes);
        }
        (void)frame;
        auto *work = new BuildWork();
        work->model = m;
        work->ids[0] = (1ull << 56) | (static_cast<uint64_t>(m->generation) << 16) | m->slot; // (names no mesh: the queue's own)
        work->idCount = 1u;
        if (!native_renderer::buildAsync(work))
        {
            ensure(*m);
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
            std::lock_guard<std::mutex> lock(g_mutex);
            const uint32_t slot = number & 0xFFFu;
            if (!number || slot >= g_slots.size() || !g_slots[slot].model || numberOf(slot, g_slots[slot].generation) != number)
                return nullptr;
            m = g_slots[slot].model;
        }
        if (m->state.load(std::memory_order_acquire) != Model::Built)
        {
            const uint64_t start = native_renderer::nowUs();
            ensure(*m);
            const uint64_t took = native_renderer::nowUs() - start;
            std::lock_guard<std::mutex> lock(g_mutex);
            ++g_stats.waits;
            g_stats.waitUs += took;
            g_stats.worstWaitUs = std::max(g_stats.worstWaitUs, took);
            ++g_frameWaits;
            g_frameWaitUs += took;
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
            c.shapeWaits += g_frameWaits, c.shapeWaitUs += g_frameWaitUs;
            g_frameBuilds = g_frameWaits = 0;
            g_frameBuildUs = g_frameWaitUs = 0;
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
                    g_stats.waitingBytes -= m.state.load(std::memory_order_acquire) == Model::Built ? m.gpuBytes : m.copied;
                g_gone.pop_front();
            }
        }
        if (!ids.empty())
            native_renderer::dropShapes(ids);
    }

    Stats stats()
    {
        std::lock_guard<std::mutex> lock(g_mutex);
        return g_stats;
    }
}
