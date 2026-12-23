// Round WV1: reading a file's bytes on the build thread while the game goes on. The game's heap moves blocks now and then and
// frees them when a file leaves; a read takes place only between moves and counts only if none began and the file stayed.
#pragma once

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cstdint>
#include <memory>
#include <mutex>
#include <thread>
#include <vector>

namespace asset_reads
{
    struct Place
    {
        std::atomic<uint32_t> at{0}; // where the file's header is now
        std::atomic<bool> gone{false};
    };
    inline std::atomic<uint32_t> g_begun{0}, g_ended{0};
    inline std::mutex g_lock;
    inline std::vector<std::shared_ptr<Place>> g_waiting; // files not read yet

    inline void track(const std::shared_ptr<Place> &p)
    {
        std::lock_guard<std::mutex> lock(g_lock);
        g_waiting.push_back(p);
    }
    inline void done(const std::shared_ptr<Place> &p)
    {
        std::lock_guard<std::mutex> lock(g_lock);
        g_waiting.erase(std::remove(g_waiting.begin(), g_waiting.end(), p), g_waiting.end());
    }
    inline void moveBegins() { g_begun.fetch_add(1u, std::memory_order_seq_cst); }
    inline void moveEnds(uint32_t from, uint32_t to, uint32_t bytes)
    {
        {
            std::lock_guard<std::mutex> lock(g_lock);
            for (const std::shared_ptr<Place> &p : g_waiting)
            {
                const uint32_t at = p->at.load(std::memory_order_relaxed);
                if (at - from < bytes)
                    p->at.store(at - from + to, std::memory_order_seq_cst);
            }
        }
        g_ended.store(g_begun.load(std::memory_order_relaxed), std::memory_order_seq_cst);
    }
    // copy(header) done on bytes that stood still; false: the file left.
    template <typename Copy>
    bool read(const Place &p, Copy copy)
    {
        for (;;)
        {
            if (p.gone.load(std::memory_order_seq_cst))
                return false;
            const uint32_t ended = g_ended.load(std::memory_order_seq_cst);
            if (g_begun.load(std::memory_order_seq_cst) == ended)
            {
                copy(p.at.load(std::memory_order_seq_cst));
                std::atomic_thread_fence(std::memory_order_seq_cst);
                if (g_begun.load(std::memory_order_seq_cst) == ended && !p.gone.load(std::memory_order_seq_cst))
                    return true;
            }
            std::this_thread::sleep_for(std::chrono::microseconds(200));
        }
    }
}
