// l2check.cpp (round L2, docs/l2.md): proves a round-L2 language file shows the same pixels as the file made without L2.
//   c++ -std=c++17 -O2 -I PS2Recomp/ps2xRuntime/include tools/l2kit/l2check.cpp -lz -o l2check
//   l2check <old.bin (L2_PACK=0)> <new.bin>
// Every piece of <new> is decoded with game_text.cpp's own decoder (runtime/lang_pack.h; references followed) and compared
// with the same id of <old>: format (plain), place, size, every byte. The strings must be the same (new may add "@version").
#include "runtime/lang_pack.h"

#include <cstdio>
#include <cstring>
#include <map>
#include <string>
#include <vector>

struct Piece
{
    int format = 0, flags = 0, x = 0, y = 0, w = 0, h = 0;
    std::vector<uint8_t> pixels;
};
struct File
{
    uint32_t version = 0;
    std::string code, name, english;
    std::map<std::string, Piece> pieces;
    std::vector<std::pair<std::string, std::string>> strings;
    size_t size = 0;
    int refs = 0;
};

static bool load(const char *path, File &f)
{
    FILE *fp = std::fopen(path, "rb");
    if (!fp)
        return false;
    std::vector<uint8_t> d;
    uint8_t buf[65536];
    size_t n;
    while ((n = std::fread(buf, 1, sizeof(buf), fp)) > 0)
        d.insert(d.end(), buf, buf + n);
    std::fclose(fp);
    f.size = d.size();
    {
        size_t n = d.size();
        uint32_t v = 0;
        if (!lang_pack::checkFile(d.data(), n, v))
        {
            std::printf("%s: refused by lang_pack::checkFile (version %u: cut, damaged or unknown)\n", path, v);
            return false;
        }
        d.resize(n);
    }
    size_t o = 8;
    auto need = [&](size_t k) { return o + k <= d.size(); };
    auto u16 = [&] { uint16_t v = 0; if (need(2)) std::memcpy(&v, &d[o], 2); o += 2; return v; };
    auto u32 = [&] { uint32_t v = 0; if (need(4)) std::memcpy(&v, &d[o], 4); o += 4; return v; };
    auto str = [&] { const uint16_t k = u16(); std::string s; if (need(k)) s.assign(reinterpret_cast<const char *>(&d[o]), k); o += k; return s; };
    if (d.size() < 8 || std::memcmp(d.data(), "CLT1", 4))
        return false;
    std::memcpy(&f.version, &d[4], 4);
    f.code = str(), f.name = str(), f.english = str();
    const uint32_t count = u32();
    std::vector<std::string> order;
    for (uint32_t i = 0; i < count && o <= d.size(); ++i)
    {
        const std::string id = str();
        Piece p;
        p.format = d[o], p.flags = d[o + 1];
        o += 2;
        p.x = static_cast<int16_t>(u16()), p.y = static_cast<int16_t>(u16()), p.w = u16(), p.h = u16();
        const uint32_t bytes = u32();
        if (!need(bytes))
            return false;
        if (p.flags & 1)
        {
            uint32_t idx = 0;
            std::memcpy(&idx, &d[o], 4);
            if (idx >= order.size())
                return false;
            const Piece &src = f.pieces[order[idx]];
            p.format = src.format, p.pixels = src.pixels;
            ++f.refs;
        }
        else if (p.w && p.h)
        {
            if (!lang_pack::decode(p.format, p.w, p.h, &d[o], bytes, p.pixels))
            {
                std::fprintf(stderr, "%s: %s does not decode (format %d)\n", path, id.c_str(), p.format);
                return false;
            }
            p.format = lang_pack::plainFormat(p.format);
        }
        o += bytes;
        f.pieces[id] = p;
        order.push_back(id);
    }
    if (f.version >= 2)
    {
        const uint32_t m = u32();
        for (uint32_t i = 0; i < m; ++i)
        {
            std::string a = str();
            f.strings.emplace_back(a, str());
        }
    }
    return o == d.size();
}

int main(int argc, char **argv)
{
    if (argc != 3)
    {
        std::fprintf(stderr, "usage: l2check <old.bin> <new.bin>\n");
        return 2;
    }
    File a, b;
    if (!load(argv[1], a) || !load(argv[2], b))
    {
        std::fprintf(stderr, "l2check: cannot read %s or %s\n", argv[1], argv[2]);
        return 2;
    }
    int bad = 0, same = 0;
    if (a.code != b.code || a.name != b.name || a.english != b.english)
        std::printf("header differs\n"), ++bad;
    std::vector<std::pair<std::string, std::string>> sb;
    for (auto &s : b.strings)
        if (s.first != "@version" && s.first != "@compat")
            sb.push_back(s);
    if (a.strings != sb)
        std::printf("strings differ\n"), ++bad;
    if (a.pieces.size() != b.pieces.size())
        std::printf("piece count %zu / %zu\n", a.pieces.size(), b.pieces.size()), ++bad;
    for (auto &kv : a.pieces)
    {
        auto it = b.pieces.find(kv.first);
        const Piece &p = kv.second;
        if (it == b.pieces.end())
        {
            std::printf("missing %s\n", kv.first.c_str()), ++bad;
            continue;
        }
        const Piece &q = it->second;
        if (p.format != q.format || p.x != q.x || p.y != q.y || p.w != q.w || p.h != q.h || p.pixels != q.pixels)
            std::printf("differs %s\n", kv.first.c_str()), ++bad;
        else
            ++same;
    }
    std::printf("%s: %zu -> %zu bytes (%.1f%%), %d pieces the same pixels, %d references, %d differences\n", b.code.c_str(), a.size,
                b.size, 100.0 * b.size / a.size, same, b.refs, bad);
    return bad ? 1 : 0;
}
