// card_file_test.cpp (round LD2): a memory card change survives a power cut at any moment (card_file.h).
//
// usage: card_file_test <a COPY of a card image> [seeds] [direct: the old way, must come out wrong]
// Build: c++ -O2 -std=c++20 -I../../PS2Recomp/ps2xRuntime/include/runtime card_file_test.cpp -o /tmp/card_file_test
//
// A fake disk in memory. Every 512-byte write is one step. At a chosen step the power goes: of what was not flushed, each
// 512-byte write is kept or lost at random, the size of a new file too, and a deletion as well. Then the machine starts again
// (and may lose power again while it repairs). Checked each time: the card is wholly the old one or wholly the new one; it is
// the new one if the game had been told "saved"; and a read of the disk after the last step gives what is in memory.
#include "card_file.h"

#include <cstdio>
#include <cstdlib>
#include <fstream>
#include <map>
#include <random>

struct Cut
{
};
struct FakeDisk final : card_file::Disk
{
    struct File
    {
        bool there = false;
        std::vector<uint8_t> bytes;
    };
    std::map<std::string, File> safe, now; // flushed; as the program sees it
    struct Step                            // not flushed yet
    {
        std::string name;
        int kind; // 0 write, 1 emptied, 2 deleted
        uint64_t at = 0;
        std::vector<uint8_t> data;
    };
    std::vector<Step> waiting;
    long steps = 0, cutAt = -1;
    std::mt19937 rng{1};
    int failNext = 0; // a call fails (as after a pause that closed the files) this many times

    static void doStep(std::map<std::string, File> &to, const Step &s)
    {
        File &f = to[s.name];
        if (s.kind == 2)
            f = File{};
        else if (s.kind == 1)
            f.there = true, f.bytes.clear();
        else
        {
            f.there = true;
            if (f.bytes.size() < s.at + s.data.size())
                f.bytes.resize(static_cast<size_t>(s.at) + s.data.size(), 0xCD);
            std::memcpy(f.bytes.data() + s.at, s.data.data(), s.data.size());
        }
    }
    void step(Step s)
    {
        if (steps++ == cutAt)
        {
            for (Step &w : waiting) // the power goes: some of it reached the disk, in any pieces
                if (rng() & 1u)
                    doStep(safe, w);
            throw Cut{};
        }
        doStep(now, s);
        waiting.push_back(std::move(s));
    }
    void flush()
    {
        if (steps++ == cutAt)
        {
            for (Step &w : waiting)
                if (rng() & 1u)
                    doStep(safe, w);
            throw Cut{};
        }
        for (Step &w : waiting)
            doStep(safe, w);
        waiting.clear();
    }
    void start() { now = safe, waiting.clear(), steps = 0, cutAt = -1; }
    bool fails() { return failNext > 0 && failNext-- > 0; }
    void write(const std::string &name, uint64_t at, const uint8_t *p, size_t n)
    {
        for (size_t i = 0; i < n; i += 512)
            step({name, 0, at + i, {p + i, p + std::min(n, i + 512)}});
    }
    bool exists(const std::string &name) override { return now.count(name) && now[name].there; }
    bool read(const std::string &name, std::vector<uint8_t> &out) override
    {
        if (fails() || !exists(name))
            return false;
        out = now[name].bytes;
        return true;
    }
    bool create(const std::string &name, const uint8_t *data, size_t bytes) override
    {
        step({name, 1, 0, {}});
        write(name, 0, data, bytes / 2);
        if (fails())
            return false; // half written, then the file died
        write(name, bytes / 2, data + bytes / 2, bytes - bytes / 2);
        flush();
        return true;
    }
    bool change(const std::string &name, const std::vector<Piece> &pieces) override
    {
        for (size_t i = 0; i < pieces.size(); ++i)
        {
            if (i == pieces.size() / 2 && fails())
                return false;
            write(name, pieces[i].at, pieces[i].data, pieces[i].bytes);
        }
        flush();
        return true;
    }
    bool remove(const std::string &name) override
    {
        if (fails())
            return false;
        step({name, 2, 0, {}});
        flush();
        return true;
    }
};

int main(int argc, char **argv)
{
    std::ifstream in(argv[1], std::ios::binary);
    std::vector<uint8_t> whole((std::istreambuf_iterator<char>(in)), {});
    const int seeds = argc > 2 ? std::atoi(argv[2]) : 20;
    if (whole.size() < 1u << 20)
        return std::printf("no card\n"), 1;
    whole.resize(256 * 1024); // (enough: a save changes some 100 KB)
    long cuts = 0, oldKept = 0, newKept = 0, told = 0, again = 0, bad = 0, fails = 0;
    const bool direct = argc > 3; // the old way, straight into the card file: this test must catch it
    const std::string card = "card";
    for (int seed = 1; seed <= seeds; ++seed)
    {
        std::mt19937 rng(static_cast<unsigned>(seed));
        // The change of a save: pages spread over the card.
        std::vector<uint8_t> next = whole;
        std::vector<card_file::Piece> pieces;
        for (int i = 0, n = 3 + static_cast<int>(rng() % 12u); i < n; ++i)
        {
            const size_t page = rng() % (whole.size() / 528), count = std::min<size_t>(1 + rng() % 4, whole.size() / 528 - page);
            for (size_t k = 0; k < count * 528; ++k)
                next[page * 528 + k] = static_cast<uint8_t>(rng());
            pieces.push_back({page * 528, next.data() + page * 528, count * 528});
        }
        for (long cut = 0;; ++cut)
        {
            FakeDisk d;
            d.rng.seed(static_cast<unsigned>(seed * 100003 + cut));
            d.safe[card] = {true, whole};
            d.start();
            d.cutAt = cut;
            d.failNext = seed % 3 == 0 ? static_cast<int>(rng() % 3u) : 0; // a pause that kills the open files, on top
            bool saidSaved = false, ended = false;
            try
            {
                while (!direct && !card_file::keep(d, card, pieces))
                    ++fails;
                saidSaved = !direct;
                while (!card_file::apply(d, card, pieces))
                    ++fails;
                saidSaved = true;
                ended = true;
            }
            catch (const Cut &)
            {
                ++cuts;
            }
            if (ended && d.now[card].bytes != next)
                ++bad, std::printf("seed %d: after the save the card differs\n", seed);
            // The power comes back; it may go again during the repair.
            for (int life = 0;; ++life)
            {
                d.start();
                d.failNext = 0;
                d.cutAt = life < 2 ? static_cast<long>(rng() % 40u) : -1;
                try
                {
                    if (card_file::recover(d, card) == card_file::Recovered::kFailed)
                        ++bad, std::printf("seed %d cut %ld: no repair\n", seed, cut);
                    break;
                }
                catch (const Cut &)
                {
                    ++again;
                }
            }
            const std::vector<uint8_t> &got = d.now[card].bytes;
            if (got == next)
                ++newKept;
            else if (got == whole)
                ++oldKept;
            else
                ++bad, std::printf("seed %d cut %ld: the card is HALF CHANGED\n", seed, cut);
            if (saidSaved)
            {
                ++told;
                if (got != next)
                    ++bad, std::printf("seed %d cut %ld: 'saved' was said and the save is gone\n", seed, cut);
            }
            if (d.exists(card_file::sideName(card)))
                ++bad, std::printf("seed %d cut %ld: a side file is left\n", seed, cut);
            if (ended)
                break;
        }
    }
    std::printf("%ld power cuts (%ld more during the repair), %ld failed disk calls repeated: card old %ld, card new %ld, 'saved' said %ld, wrong %ld\n", cuts, again, fails, oldKept, newKept,
                told, bad);
    return bad != 0;
}
