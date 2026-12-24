#pragma once
// Round LD2: a memory card image on disk, changed in a way that survives a power cut at any moment.
//
// A change is a set of pieces (place, bytes). It goes to disk in three steps:
//   1. every piece, with a checksum, into a side file ("<card>.save"), flushed to the disk: from here on the save is safe;
//   2. the pieces into the card file, flushed;
//   3. the side file is deleted.
// The program's start looks for a side file: a whole one (its checksum fits) is written into the card again, one that is
// not whole is thrown away, and then the card file is as before the change. So the card is never half changed.
//
// No file stays open between changes: a pause of the console (which kills open files) can only make one step fail, and a
// step that fails is done again from its start.
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

namespace card_file
{
    // What is needed from the disk. Each call opens and closes the file itself; `flush` means: on the disk when it returns.
    struct Disk
    {
        struct Piece
        {
            uint64_t at;
            const uint8_t *data;
            size_t bytes;
        };
        virtual ~Disk() = default;
        virtual bool exists(const std::string &name) = 0;
        virtual bool read(const std::string &name, std::vector<uint8_t> &out) = 0;                     // the whole file
        virtual bool create(const std::string &name, const uint8_t *data, size_t bytes) = 0;           // a new file (an old one is emptied), flush
        virtual bool change(const std::string &name, const std::vector<Piece> &pieces) = 0;            // an existing file, flush
        virtual bool remove(const std::string &name) = 0;                                              // flush; true too when it is not there
    };

    using Piece = Disk::Piece;
    constexpr size_t kHead = 32;

    inline uint64_t checksum(const uint8_t *p, size_t n)
    {
        uint64_t h = 1469598103934665603ull;
        for (size_t i = 0; i < n; ++i)
            h = (h ^ p[i]) * 1099511628211ull;
        return h;
    }
    // The side file: 8 bytes of name, the count of pieces, the bytes behind the head, their checksum; then (place, size, bytes)
    // for each piece.
    inline std::vector<uint8_t> pack(const std::vector<Piece> &pieces)
    {
        std::vector<uint8_t> out(kHead, 0);
        for (const Piece &p : pieces)
        {
            const uint64_t place[2] = {p.at, p.bytes};
            const uint8_t *b = reinterpret_cast<const uint8_t *>(place);
            out.insert(out.end(), b, b + sizeof(place));
            out.insert(out.end(), p.data, p.data + p.bytes);
        }
        const uint64_t count = pieces.size(), bytes = out.size() - kHead, sum = checksum(out.data() + kHead, out.size() - kHead) ^ (count * 0x9E3779B97F4A7C15ull);
        std::memcpy(out.data(), "SOTCSAVE", 8);
        std::memcpy(out.data() + 8, &count, 8);
        std::memcpy(out.data() + 16, &bytes, 8);
        std::memcpy(out.data() + 24, &sum, 8);
        return out;
    }
    // The pieces of a whole side file (they point into it), or false.
    inline bool unpack(const std::vector<uint8_t> &file, std::vector<Piece> &pieces)
    {
        pieces.clear();
        uint64_t count = 0, bytes = 0, sum = 0;
        if (file.size() < kHead || std::memcmp(file.data(), "SOTCSAVE", 8) != 0)
            return false;
        std::memcpy(&count, file.data() + 8, 8);
        std::memcpy(&bytes, file.data() + 16, 8);
        std::memcpy(&sum, file.data() + 24, 8);
        if (bytes != file.size() - kHead || count == 0 || sum != (checksum(file.data() + kHead, file.size() - kHead) ^ (count * 0x9E3779B97F4A7C15ull)))
            return false;
        size_t at = kHead;
        for (uint64_t i = 0; i < count; ++i)
        {
            uint64_t place[2];
            if (file.size() - at < sizeof(place))
                return false;
            std::memcpy(place, file.data() + at, sizeof(place));
            at += sizeof(place);
            if (place[1] > file.size() - at)
                return false;
            pieces.push_back(Piece{place[0], file.data() + at, static_cast<size_t>(place[1])});
            at += static_cast<size_t>(place[1]);
        }
        return at == file.size();
    }
    inline std::string sideName(const std::string &card) { return card + ".save"; }

    enum class Recovered
    {
        kNothing,  // no side file
        kFinished, // a save that a stop had interrupted was finished
        kDropped,  // a side file that was not whole was thrown away: the card is as before that save
        kFailed    // the disk refused; the side file is still there
    };
    // Before the card is read.
    inline Recovered recover(Disk &disk, const std::string &card)
    {
        const std::string side = sideName(card);
        if (!disk.exists(side))
            return Recovered::kNothing;
        std::vector<uint8_t> file;
        std::vector<Piece> pieces;
        if (!disk.read(side, file))
            return Recovered::kFailed;
        if (!unpack(file, pieces))
            return disk.remove(side) ? Recovered::kDropped : Recovered::kFailed;
        return disk.change(card, pieces) && disk.remove(side) ? Recovered::kFinished : Recovered::kFailed;
    }
    // Step 1: true when the save is safe.
    inline bool keep(Disk &disk, const std::string &card, const std::vector<Piece> &pieces)
    {
        const std::vector<uint8_t> file = pack(pieces);
        return disk.create(sideName(card), file.data(), file.size());
    }
    // Steps 2 and 3.
    inline bool apply(Disk &disk, const std::string &card, const std::vector<Piece> &pieces) { return disk.change(card, pieces) && disk.remove(sideName(card)); }
}
