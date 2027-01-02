// Round L1: the game's text in other languages (runtime/game_text.h; the files: CONTRIBUTING-translations.md,
// docs/l1.md).
#include "runtime/game_text.h"
#include "runtime/host_menu.h"
#include "runtime/lang_pack.h"
#include "runtime/ps2_diag.h"

#include <zlib.h>

#include <algorithm>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <dirent.h>
#include <memory>
#include <atomic>
#include <chrono>
#include <mutex>
#include <thread>
#include <string>
#include <unordered_map>
#include <vector>

#if defined(PLATFORM_VITA)
#include <psp2/apputil.h>
#include <psp2/io/stat.h>
#include <psp2/system_param.h>
#include <psp2/kernel/threadmgr.h>
#include "../../platform/vita/update/vita_update.h" // round L2: the language packs' download
#elif defined(PLATFORM_IOS)
#include "../../platform/ios/ios_bridge.h"
#endif

namespace game_text
{
    // Round L2: a helper thread of the language change (the pack's loader, the pages' picture unpacking): the lowest
    // priority (191, the game's and the render thread's) on core 1 alone. A std::thread starts at the pthreads' default
    // priority, above the render thread's: on the render thread's core it held the Options page up for the whole unpacking
    // (t4: 230-390 ms frames at each step of the Language row).
    void backgroundThread()
    {
#if defined(PLATFORM_VITA)
        sceKernelChangeThreadPriority(sceKernelGetThreadId(), 191);
        sceKernelChangeThreadCpuAffinityMask(sceKernelGetThreadId(), SCE_KERNEL_CPU_MASK_USER_1);
#endif
    }
    namespace
    {
#if defined(PLATFORM_VITA)
        const char *kUserDir = "ux0:data/celosia/lang/";
        std::string appDir() { return "app0:lang/"; }
#elif defined(PLATFORM_IOS)
        const char *kUserDir = "lang/";
        std::string appDir() { return ps2x_ios_bundle_lang_dir(); }
#else
        const char *kUserDir = "lang/";
        std::string appDir() { return "PS2Recomp/ps2xRuntime/vita/lang/"; }
#endif
        // The shipped languages, in the options menu's order after Automatic / Português / English (settings keep
        // their index); a user file of another code comes after them.
        const char *kShipped[] = {"es", "fr", "de", "it", "ru", "tr", "id", "vi", "zh-Hans", "ja", "ko", "hi", "bn", "ar", "ur"};
        // Round L2 (docs/l2.md): the VPK carries lang/en.bin only; the other languages are packs (a release's assets
        // lang-<code>.bin) in ux0:data/celosia/lang/. Their names are known without the pack (the Language row lists every
        // language whether its pack is there or not, so a setting keeps its index), and lang/offer/<code>.bin (in the VPK,
        // small) has each language's own words for the download prompts.
        struct Known
        {
            const char *code, *name, *english;
        };
        const Known kKnown[] = {{"pt-BR", "Portugu\xC3\xAAs (Brasil)", "Portuguese (Brazil)"},
                                {"es", "Espa\xC3\xB1ol", "Spanish"},
                                {"fr", "Fran\xC3\xA7" "ais", "French"},
                                {"de", "Deutsch", "German"},
                                {"it", "Italiano", "Italian"},
                                {"ru", "\xD0\xA0\xD1\x83\xD1\x81\xD1\x81\xD0\xBA\xD0\xB8\xD0\xB9", "Russian"},
                                {"tr", "T\xC3\xBCrk\xC3\xA7" "e", "Turkish"},
                                {"id", "Bahasa Indonesia", "Indonesian"},
                                {"vi", "Ti\xE1\xBA\xBFng Vi\xE1\xBB\x87t", "Vietnamese"},
                                {"zh-Hans", "\xE4\xB8\xAD\xE6\x96\x87(\xE7\xAE\x80\xE4\xBD\x93)", "Chinese (Simplified)"},
                                {"ja", "\xE6\x97\xA5\xE6\x9C\xAC\xE8\xAA\x9E", "Japanese"},
                                {"ko", "\xED\x95\x9C\xEA\xB5\xAD\xEC\x96\xB4", "Korean"},
                                {"hi", "\xE0\xA4\xB9\xE0\xA4\xBF\xE0\xA4\xA8\xE0\xA5\x8D\xE0\xA4\xA6\xE0\xA5\x80", "Hindi"},
                                {"bn", "\xE0\xA6\xAC\xE0\xA6\xBE\xE0\xA6\x82\xE0\xA6\xB2\xE0\xA6\xBE", "Bengali"},
                                {"ar", "\xD8\xA7\xD9\x84\xD8\xB9\xD8\xB1\xD8\xA8\xD9\x8A\xD8\xA9", "Arabic"},
                                {"ur", "\xD8\xA7\xD8\xB1\xD8\xAF\xD9\x88", "Urdu"}};
        const Known *known(const std::string &code)
        {
            for (const Known &k : kKnown)
                if (code == k.code)
                    return &k;
            return nullptr;
        }

        struct Region
        {
            std::string id;
            bool box = false, cap = false; // (round M2: cap, a subtitle slot)
            int x = 0, y = 0, w = 0, h = 0, bx = 0, by = 0, bw = 0, bh = 0;
        };
        struct TextTexture
        {
            uint32_t width = 0, height = 0;
            std::vector<Region> regions;
        };
        struct Piece
        {
            uint8_t format = 0; // 1 grey/alpha nibbles, 2 RGBA8
            int x = 0, y = 0, w = 0, h = 0;
            size_t at = 0, bytes = 0; // the packed pixels in Language::packed
        };
        struct Language
        {
            std::string code, name, english;
            std::vector<uint8_t> packed;
            std::unordered_map<std::string, Piece> pieces;
            std::unordered_map<std::string, std::string> menu; // the options menu's strings: English -> this language
        };
        struct Entry
        {
            std::string code, name, english;
        };

        std::mutex g_lock;
        bool g_regionsRead = false;
        std::unordered_map<uint64_t, TextTexture> g_textures; // by the raw pixels' FNV-1a 64 (tools/l1_lang.py)
        std::vector<std::pair<uint32_t, uint32_t>> g_sizes;    // the text textures' sizes (a cheap first test)
        bool g_listed = false;
        std::vector<Entry> g_list; // settings 3..
        int g_loadedSetting = -1;
        Language g_language; // empty code: English (nothing drawn)
        int g_generation = 0;  // +1 at each language change (the menu's pictures are remade)
        std::vector<std::unique_ptr<std::string>> g_interned; // menuText's strings: kept while the game runs

        bool off()
        {
            static const bool o = [] { const char *e = std::getenv("SOTC_L1"); return e && e[0] == '0'; }(); // (every build: the kill switch)
            return o;
        }
        // Round L2: SOTC_L2=0 (every build): the packs as before L2 (the list only what is found, no prompts, no download).
        bool l2()
        {
            static const bool on = [] { const char *e = std::getenv("SOTC_L2"); return !(e && e[0] == '0'); }();
            return on;
        }
        std::string g_missing;  // round L2: the chosen language's code when its pack is not there (English is shown)
        Language g_offer;       // its lang/offer/<code>.bin (the prompts in that language), when g_missing
        // a pack's state, looked at once (cleared when a download lands): kPack* below
        enum { kPackNone = 0, kPackOk = 1, kPackOld = 2, kPackBad = 3 };
        std::unordered_map<std::string, int> g_installed;
        std::string g_bootOfferKey; // what lang_offered.txt keeps of the answer: the code, or "<code> <@compat>" for an out-of-date pack
        Language g_bootOffer;   // the first start's offer: lang/offer/<the system language>.bin
        // the download (vita_update.c does it on its own thread): its language, 0 none / 1 running / 2 landed / 3 failed
        std::string g_dlCode, g_dlError;
        int g_dlState = 0, g_dlPercent = 0;
        bool g_dlNoNetwork = false, g_dlNotInRelease = false;
#if defined(PLATFORM_VITA)
        const char *kOfferedPath = "ux0:data/celosia/lang_offered.txt";
#else
        const char *kOfferedPath = "lang_offered.txt";
#endif
        void poll(); // (below choose(): under g_lock)

        bool readFile(const std::string &path, std::vector<uint8_t> &out)
        {
            FILE *f = std::fopen(path.c_str(), "rb");
            if (!f)
                return false;
            std::fseek(f, 0, SEEK_END);
            const long n = std::ftell(f);
            std::fseek(f, 0, SEEK_SET);
            bool ok = n > 0;
            if (ok)
            {
                out.resize(static_cast<size_t>(n));
                ok = std::fread(out.data(), 1, out.size(), f) == out.size();
            }
            std::fclose(f);
            return ok;
        }
        // The user's copy first, then the VPK's.
        bool readLangFile(const std::string &name, std::vector<uint8_t> &out)
        {
            // (round L2: a pack copied by hand may keep the release's asset name, lang-<code>.bin)
            return readFile(kUserDir + name, out) || (l2() && readFile(kUserDir + ("lang-" + name), out)) || readFile(appDir() + name, out);
        }

        void readRegions()
        {
            if (g_regionsRead)
                return;
            g_regionsRead = true;
            std::vector<uint8_t> text;
            if (!readLangFile("regions.txt", text))
            {
                std::fprintf(stderr, "[l1] no lang/regions.txt: the game's text stays English\n");
                return;
            }
            text.push_back(0);
            std::vector<TextTexture *> current;
            char *save = nullptr;
            for (char *line = strtok_r(reinterpret_cast<char *>(text.data()), "\n", &save); line; line = strtok_r(nullptr, "\n", &save))
            {
                if (line[0] == '#' || !line[0])
                    continue;
                if (!std::strncmp(line, "tex ", 4))
                {
                    char name[128];
                    unsigned w = 0, h = 0, fmt = 0;
                    int used = 0;
                    current.clear();
                    if (std::sscanf(line + 4, "%127s %u %u %x%n", name, &w, &h, &fmt, &used) < 4)
                        continue;
                    const char *p = line + 4 + used;
                    unsigned long long hash = 0;
                    int more = 0;
                    while (std::sscanf(p, " %llx%n", &hash, &more) == 1)
                    {
                        TextTexture &t = g_textures[hash];
                        t.width = w, t.height = h;
                        current.push_back(&t);
                        p += more;
                    }
                    if (std::find(g_sizes.begin(), g_sizes.end(), std::make_pair(static_cast<uint32_t>(w), static_cast<uint32_t>(h))) == g_sizes.end())
                        g_sizes.emplace_back(w, h);
                    continue;
                }
                char id[96], kind[8];
                Region r;
                int ix, iy, iw, ih, lines, lineH;
                if (std::sscanf(line, "%95s %7s %d %d %d %d %d %d %d %d %d %d %d %d %d %d", id, kind, &r.x, &r.y, &r.w, &r.h, &ix, &iy, &iw,
                                &ih, &lines, &lineH, &r.bx, &r.by, &r.bw, &r.bh) != 16)
                    continue;
                r.id = id;
                r.box = !std::strcmp(kind, "box");
                r.cap = !std::strcmp(kind, "cap");
                for (TextTexture *t : current)
                    t->regions.push_back(r);
            }
            std::fprintf(stderr, "[l1] %u text textures in lang/regions.txt\n", static_cast<unsigned>(g_textures.size()));
        }

        struct Reader
        {
            const std::vector<uint8_t> &d;
            size_t o = 0;
            bool bad = false;
            template <class T> T get()
            {
                T v{};
                if (o + sizeof(T) > d.size())
                {
                    bad = true;
                    return v;
                }
                std::memcpy(&v, d.data() + o, sizeof(T));
                o += sizeof(T);
                return v;
            }
            std::string str()
            {
                const uint16_t n = get<uint16_t>();
                if (bad || o + n > d.size())
                {
                    bad = true;
                    return {};
                }
                std::string s(reinterpret_cast<const char *>(d.data() + o), n);
                o += n;
                return s;
            }
        };
        // lang/<code>.bin (tools/l1_render.swift writes it): "CLT1", u32 version, code, name, english, u32 count, then per
        // piece: id, u8 format, u8 0, i16 x, i16 y, u16 w, u16 h, u32 bytes, raw deflate of the pixels; version 2: then
        // u32 count, the options menu's strings (English, translation). Pieces "hm:<text>" / "hmw:<text>" are a menu text's
        // picture (one line / wrapped), for the texts the menu's Latin-1 font cannot draw. Round L2 (version 3): formats 4 / 5
        // (runtime/lang_pack.h) and references (the u8 after the format 1: the body a u32, an earlier piece's index).
        bool readLanguageData(std::vector<uint8_t> d, Language &out, bool headerOnly)
        {
            // (round L2: a version this reader does not know, or a version 3 file cut or damaged: its trailer's crc32)
            size_t n = d.size();
            uint32_t fileVersion = 0;
            if (!lang_pack::checkFile(d.data(), n, fileVersion))
                return false;
            d.resize(n);
            Reader r{d, 8};
            out.code = r.str(), out.name = r.str(), out.english = r.str();
            if (r.bad)
                return false;
            if (headerOnly)
                return true;
            const uint32_t count = r.get<uint32_t>();
            std::vector<const Piece *> order; // (round L2: references name an earlier piece by its index)
            order.reserve(count);
            for (uint32_t i = 0; i < count && !r.bad; ++i)
            {
                const std::string id = r.str();
                Piece p;
                p.format = r.get<uint8_t>();
                const uint8_t flags = r.get<uint8_t>();
                p.x = r.get<int16_t>(), p.y = r.get<int16_t>(), p.w = r.get<uint16_t>(), p.h = r.get<uint16_t>();
                p.bytes = r.get<uint32_t>();
                p.at = r.o;
                if (r.bad || r.o + p.bytes > d.size())
                    return false;
                r.o += p.bytes;
                if (flags & 1)
                {
                    // round L2: the same pixels as piece #index (its format, size and packed bytes; this one's place)
                    uint32_t index = 0;
                    if (p.bytes != 4)
                        return false;
                    std::memcpy(&index, d.data() + p.at, 4);
                    if (index >= order.size())
                        return false;
                    const Piece &src = *order[index];
                    p.format = src.format, p.w = src.w, p.h = src.h, p.at = src.at, p.bytes = src.bytes;
                }
                Piece &kept = out.pieces[id];
                kept = p;
                order.push_back(&kept); // (unordered_map: references to elements stay valid as it grows)
            }
            uint32_t version = 0;
            std::memcpy(&version, d.data() + 4, 4);
            if (version >= 2)
            {
                const uint32_t strings = r.get<uint32_t>();
                for (uint32_t i = 0; i < strings && !r.bad; ++i)
                {
                    std::string en = r.str();
                    out.menu[en] = r.str();
                }
            }
            out.packed = std::move(d);
            return !r.bad;
        }
        bool readLanguage(const std::string &code, Language &out, bool headerOnly)
        {
            std::vector<uint8_t> d;
            return readLangFile(code + ".bin", d) && readLanguageData(std::move(d), out, headerOnly);
        }

        // Round L2: what a pack must match: the VPK's own en.bin's "@compat" (tools/l1_render.swift: the file version, regions.txt
        // and en.txt's ids). Empty (an en.bin before L2): not checked.
        const std::string &wantedCompat()
        {
            static const std::string want = []
            {
                std::string want;
                std::vector<uint8_t> d;
                Language en;
                if (readFile(appDir() + "en.bin", d) && readLanguageData(std::move(d), en, false))
                {
                    const auto c = en.menu.find("@compat");
                    if (c != en.menu.end())
                        want = c->second;
                }
                std::fprintf(stderr, "[l2] packs must match %s\n", want.empty() ? "(nothing: an en.bin without @compat)" : want.c_str());
                return want;
            }();
            return want;
        }
        // One file's state: kPackOk, kPackOld (another version's sources: "@compat" differs or none), kPackBad (cut, damaged,
        // unreadable), kPackNone (no such file).
        int fileState(const std::string &path, const std::string &code, Language *keep)
        {
            std::vector<uint8_t> d;
            if (!readFile(path, d))
                return kPackNone;
            if (d.size() >= 8 && !std::memcmp(d.data(), "CLT1", 4))
            {
                uint32_t version = 0;
                std::memcpy(&version, d.data() + 4, 4);
                if (version > lang_pack::kVersion)
                    return kPackOld; // (a newer reader's file)
            }
            Language l;
            if (!readLanguageData(std::move(d), l, false) || l.code != code)
                return kPackBad;
            const std::string &want = wantedCompat();
            const auto c = l.menu.find("@compat");
            if (!want.empty() && (c == l.menu.end() || c->second != want))
                return kPackOld;
            if (keep)
                *keep = std::move(l);
            return kPackOk;
        }
        // A language's pack: the first good one of ux0:data/celosia/lang/<code>.bin, lang-<code>.bin (the asset's name, copied
        // as is), app0:lang/<code>.bin. The state is the good one's, else the worst seen (old before bad before none).
        int loadPack(const std::string &code, Language *out)
        {
            int worst = kPackNone;
            for (const std::string &path : {kUserDir + code + ".bin", kUserDir + ("lang-" + code + ".bin"), appDir() + code + ".bin"})
            {
                const int st = fileState(path, code, out);
                if (st == kPackOk)
                    return kPackOk;
                if (st != kPackNone)
                {
                    std::fprintf(stderr, "[l2] %s: %s, not used\n", path.c_str(), st == kPackOld ? "made for another version (out of date)" : "cut or damaged");
                    if (worst == kPackNone || st == kPackOld)
                        worst = st;
                }
            }
            return worst;
        }
        int packState(const std::string &code)
        {
            const auto found = g_installed.find(code);
            if (found != g_installed.end())
                return found->second;
            return g_installed[code] = loadPack(code, nullptr);
        }
        bool packThere(const std::string &code) { return packState(code) == kPackOk; }

        void list()
        {
            if (g_listed)
                return;
            g_listed = true;
            Language l;
            for (const char *code : kShipped)
            {
                // (round L2: every known language, its pack there or not: a setting keeps its index)
                const Known *k = l2() ? known(code) : nullptr;
                if (k)
                    g_list.push_back({k->code, k->name, k->english});
                else if (readLanguage(code, l, true))
                    g_list.push_back({l.code, l.name, l.english});
            }
            if (DIR *dir = opendir(kUserDir))
            {
                std::vector<Entry> extra;
                while (dirent *e = readdir(dir))
                {
                    std::string f = e->d_name;
                    if (f.size() < 5 || f.compare(f.size() - 4, 4, ".bin") != 0)
                        continue;
                    f.resize(f.size() - 4);
                    if (l2() && f.compare(0, 5, "lang-") == 0)
                        f.erase(0, 5);
                    if (f.empty() || f == "pt-BR" || f == "en" ||
                        std::any_of(g_list.begin(), g_list.end(), [&](const Entry &x) { return x.code == f; }) ||
                        std::any_of(extra.begin(), extra.end(), [&](const Entry &x) { return x.code == f; }))
                        continue;
                    if (readLanguage(f, l, true))
                        extra.push_back({f, l.name, l.english});
                }
                closedir(dir);
                std::sort(extra.begin(), extra.end(), [](const Entry &a, const Entry &b) { return a.code < b.code; });
                g_list.insert(g_list.end(), extra.begin(), extra.end());
            }
        }

        // Automatic: the system's language, if there is a file for it.
        std::string systemCode()
        {
#if defined(PLATFORM_VITA)
            SceAppUtilInitParam init{};
            SceAppUtilBootParam boot{};
            sceAppUtilInit(&init, &boot); // (an error when the options menu did it first: harmless)
            int lang = SCE_SYSTEM_PARAM_LANG_ENGLISH_US;
            sceAppUtilSystemParamGetInt(SCE_SYSTEM_PARAM_ID_LANG, &lang);
            switch (lang)
            {
            case SCE_SYSTEM_PARAM_LANG_PORTUGUESE_BR:
            case SCE_SYSTEM_PARAM_LANG_PORTUGUESE_PT: return "pt-BR";
            case SCE_SYSTEM_PARAM_LANG_SPANISH: return "es";
            case SCE_SYSTEM_PARAM_LANG_FRENCH: return "fr";
            case SCE_SYSTEM_PARAM_LANG_GERMAN: return "de";
            case SCE_SYSTEM_PARAM_LANG_ITALIAN: return "it";
            case SCE_SYSTEM_PARAM_LANG_RUSSIAN: return "ru";
            case SCE_SYSTEM_PARAM_LANG_TURKISH: return "tr";
            case SCE_SYSTEM_PARAM_LANG_CHINESE_S: return "zh-Hans";
            case SCE_SYSTEM_PARAM_LANG_JAPANESE: return "ja";
            case SCE_SYSTEM_PARAM_LANG_KOREAN: return "ko";
            default: return "en";
            }
#else
            const char *e = std::getenv("SOTC_L1_LANG"); // (the Mac build: a code; no system guess)
            return e ? e : "en";
#endif
        }

        // Round L2 (docs/l2.md section 3): a language change never stalls a frame. The Language row moves the setting at once;
        // the language is taken only after the row has rested kRestUs, its file read, checked and indexed on a loader thread
        // (the previous language stays in use meanwhile), and nothing is remade when what is shown does not change (two
        // languages without a pack both show English: only the prompts' words change, offerGeneration()).
        constexpr uint64_t kRestUs = 350000;
        uint64_t nowUs()
        {
            return static_cast<uint64_t>(std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::steady_clock::now().time_since_epoch()).count());
        }
        int g_offerGeneration = 0;
        int g_wantSetting = -1;
        uint64_t g_wantSinceUs = 0;
        struct Load
        {
            int setting = -1;
            std::string code; // "" / "en": English
            int state = 0;    // kPack*
            Language language, offer;
            uint64_t tookUs = 0;
        };
        // (its own thread; reads only the files and wantedCompat)
        void loadWork(Load &l)
        {
            const uint64_t t0 = nowUs();
            if (!l.code.empty() && l.code != "en")
            {
                l.state = l2() ? loadPack(l.code, &l.language) : (readLanguage(l.code, l.language, false) ? kPackOk : kPackNone);
                if (l.state != kPackOk)
                {
                    l.language = Language();
                    std::vector<uint8_t> words;
                    if (l2() && known(l.code) &&
                        (!readFile(appDir() + "offer/" + l.code + ".bin", words) || !readLanguageData(std::move(words), l.offer, false)))
                        l.offer = Language();
                }
            }
            l.tookUs = nowUs() - t0;
        }
        std::thread *g_loader = nullptr; // (never a joinable global at exit)
        std::atomic<bool> g_loaderDone{false};
        bool g_loaderBusy = false;
        Load g_load;
        std::string codeOf(int setting)
        {
            list();
            std::string code = setting == 0 ? systemCode() : setting == 1 ? "pt-BR" : setting == 2 ? "en" : "";
            if (setting >= 3 && static_cast<size_t>(setting - 3) < g_list.size())
                code = g_list[static_cast<size_t>(setting - 3)].code;
            return code;
        }
        // A finished load put in force (under g_lock).
        void take(Load &l)
        {
            g_loadedSetting = l.setting;
            const std::string shownBefore = g_language.code; // ("" English)
            const std::string shownNow = l.state == kPackOk ? l.code : std::string();
            const std::string missingBefore = g_missing;
            g_missing.clear();
            if (l.state != kPackOk && l2() && known(l.code))
            {
                // Round L2: no usable pack: English meanwhile; the Language row (and the first start) offer the download, in
                // that language's own words (lang/offer/<code>.bin).
                g_missing = l.code;
                g_installed[l.code] = l.state;
                std::fprintf(stderr, "[l2] %s: %s: the game's text stays English until it is downloaded or copied to %s "
                                     "(its own words for the prompts: %s; read in %.1f ms)\n",
                             l.code.c_str(), l.state == kPackOld ? "the pack is out of date" : l.state == kPackBad ? "the pack is damaged" : "no pack",
                             kUserDir, l.offer.code.empty() ? "none" : "lang/offer", l.tookUs / 1000.0);
            }
            else if (l.state != kPackOk && !l.code.empty() && l.code != "en")
                std::fprintf(stderr, "[l1] lang/%s.bin missing or damaged: the game's text stays English\n", l.code.c_str());
            if (g_missing != missingBefore || g_offer.code != l.offer.code)
            {
                g_offer = std::move(l.offer);
                ++g_offerGeneration;
            }
            if (shownNow == shownBefore && l.state != kPackOk)
                return; // (English before and after: nothing to remake)
            if (shownNow == shownBefore && shownNow == g_language.code && l.state == kPackOk && g_language.packed.size() == l.language.packed.size() &&
                g_language.packed == l.language.packed)
                return; // (the same file again)
            g_language = std::move(l.language);
            ++g_generation;
            if (l.state == kPackOk)
            {
                g_installed[l.code] = kPackOk;
                if (l2())
                {
                    const auto v = g_language.menu.find("@version");
                    std::fprintf(stderr, "[l2] pack %s made for %s (read in %.1f ms)\n", l.code.c_str(),
                                 v == g_language.menu.end() ? "a version before L2" : v->second.c_str(), l.tookUs / 1000.0);
                }
                readRegions();
                std::fprintf(stderr, "[l1] game text: %s (%s), %u pieces\n", g_language.english.c_str(), g_language.code.c_str(),
                             static_cast<unsigned>(g_language.pieces.size()));
            }
            else
                std::fprintf(stderr, "[l1] game text: English\n");
        }

        // The chosen language loaded (under g_lock). The first time (the boot, nothing drawn yet) at once; later on the loader.
        void choose()
        {
            if (g_loaderBusy)
            {
                if (!g_loaderDone.load(std::memory_order_acquire))
                    return;
                g_loader->join();
                delete g_loader;
                g_loader = nullptr;
                g_loaderBusy = false;
                take(g_load);
            }
            const int setting = hostmenu::settings().language.load();
            if (setting == g_loadedSetting)
                return;
            if (g_loadedSetting < 0 && g_generation == 0)
            {
                Load l;
                l.setting = setting, l.code = codeOf(setting);
                loadWork(l);
                take(l);
                ++g_generation; // (the first: everything made from it)
                return;
            }
            const uint64_t now = nowUs();
            if (setting != g_wantSetting)
            {
                g_wantSetting = setting, g_wantSinceUs = now;
                return;
            }
            if (now - g_wantSinceUs < kRestUs && g_loadedSetting >= 0)
                return;
            g_load = Load();
            g_load.setting = setting, g_load.code = codeOf(setting);
            g_loaderDone.store(false, std::memory_order_relaxed);
            g_loaderBusy = true;
            g_loader = new std::thread([] {
                backgroundThread();
                loadWork(g_load);
                g_loaderDone.store(true, std::memory_order_release);
            });
        }

        // Round L2: the download's state (under g_lock). A pack that landed: the packs are looked for again and the chosen
        // language loaded again (choose()), so the game, the pause map and the pages change at once.
        void poll()
        {
#if defined(PLATFORM_VITA)
            if (g_dlCode.empty() || g_dlState == 2 || g_dlState == 3)
                return;
            long long done = 0, total = 0;
            switch (VitaUpdate_LangState())
            {
            case VL_RUNNING:
                VitaUpdate_LangProgress(&done, &total);
                g_dlPercent = total > 0 ? static_cast<int>(std::min<long long>(100, done * 100 / total)) : 0;
                break;
            case VL_DONE:
                g_dlState = 2, g_dlPercent = 100;
                g_installed.clear();
                g_loadedSetting = -1;
                std::fprintf(stderr, "[l2] the %s pack landed in %s: in use from now on if it is the chosen language\n", g_dlCode.c_str(), kUserDir);
                break;
            case VL_ERROR:
                g_dlState = 3;
                g_dlError = VitaUpdate_LangError();
                g_dlNoNetwork = VitaUpdate_LangErrorKind() == 1;
                g_dlNotInRelease = VitaUpdate_LangErrorKind() == 2;
                std::fprintf(stderr, "[l2] the %s pack's download failed: %s\n", g_dlCode.c_str(), g_dlError.c_str());
                break;
            default:
                break;
            }
#endif
        }

        uint64_t fnvWords(const uint8_t *p, size_t bytes)
        {
            uint64_t v = 0xCBF29CE484222325ull;
            for (size_t i = 0; i + 4 <= bytes; i += 4)
            {
                uint32_t w;
                std::memcpy(&w, p + i, 4);
                v = (v ^ w) * 0x100000001B3ull;
            }
            return v;
        }
    }

    // A piece's pixels in its plain format (lang_pack::plainFormat: round L2's 4 / 5 come out as 3 / 2).
    bool inflatePiece(const Language &l, const Piece &p, std::vector<uint8_t> &pixels)
    {
        return lang_pack::decode(p.format, p.w, p.h, l.packed.data() + p.at, p.bytes, pixels);
    }

    const char *menuText(const char *en)
    {
        if (off() || !en)
            return nullptr;
        std::lock_guard<std::mutex> lock(g_lock);
        choose();
        const auto it = g_language.menu.find(en);
        if (it == g_language.menu.end() || it->second.empty())
            return nullptr;
        for (const auto &s : g_interned) // (a few hundred at most: every language the player went through)
            if (*s == it->second)
                return s->c_str();
        g_interned.push_back(std::make_unique<std::string>(it->second));
        return g_interned.back()->c_str();
    }

    int menuGeneration()
    {
        std::lock_guard<std::mutex> lock(g_lock);
        return g_generation;
    }
    int offerGeneration()
    {
        std::lock_guard<std::mutex> lock(g_lock);
        return g_offerGeneration;
    }

    bool menuPicture(const char *text, bool wrapped, int &width, int &height, std::vector<uint8_t> &rgba)
    {
        if (off() || !text)
            return false;
        std::lock_guard<std::mutex> lock(g_lock);
        choose();
        const auto it = g_language.pieces.find(std::string(wrapped ? "hmw:" : "hm:") + text);
        std::vector<uint8_t> pixels;
        if (it == g_language.pieces.end() || it->second.format != 1 || !inflatePiece(g_language, it->second, pixels))
            return false;
        width = it->second.w, height = it->second.h;
        rgba.resize(pixels.size() * 4u);
        for (size_t i = 0; i < pixels.size(); ++i)
        {
            rgba[i * 4u] = rgba[i * 4u + 1] = rgba[i * 4u + 2] = 255;
            rgba[i * 4u + 3] = static_cast<uint8_t>((pixels[i] & 15u) * 17u);
        }
        return true;
    }

    namespace
    {
        // Round M2: lang/en.bin (the options pages' English pictures and their font), read once (under g_lock).
        Language g_english;
        bool g_englishRead = false;
        const Language &english()
        {
            if (!g_englishRead)
            {
                g_englishRead = true;
                if (!readLanguage("en", g_english, false))
                    std::fprintf(stderr, "[m2] lang/en.bin missing: the options pages have no pictures\n");
            }
            return g_english;
        }
        bool toRgba(const Language &l, const Piece &p, int &width, int &height, std::vector<uint8_t> &rgba)
        {
            std::vector<uint8_t> pixels;
            if (!inflatePiece(l, p, pixels))
                return false;
            width = p.w, height = p.h;
            if (lang_pack::plainFormat(p.format) == 2)
            {
                rgba = std::move(pixels);
                return true;
            }
            rgba.resize(pixels.size() * 4u);
            for (size_t i = 0; i < pixels.size(); ++i)
            {
                rgba[i * 4u] = rgba[i * 4u + 1] = rgba[i * 4u + 2] = 255;
                rgba[i * 4u + 3] = lang_pack::plainFormat(p.format) == 3 ? pixels[i] : static_cast<uint8_t>((pixels[i] & 15u) * 17u);
            }
            return true;
        }
    }

    bool pagePicture(const std::string &key, int &width, int &height, std::vector<uint8_t> &rgba)
    {
        // (round L2: the piece's packed bytes copied under the lock and unpacked outside it, so a page being made ready on
        // another thread never holds the game's text up)
        Piece p;
        std::vector<uint8_t> blob;
        {
            std::lock_guard<std::mutex> lock(g_lock);
            const std::string id = "pg:" + key;
            const Language *from = nullptr;
            const Piece *found = nullptr;
            if (!off())
            {
                choose();
                auto it = g_language.pieces.find(id);
                if (it != g_language.pieces.end())
                    from = &g_language, found = &it->second;
                else if ((it = g_offer.pieces.find(id)) != g_offer.pieces.end()) // (round L2: no pack yet: its own words for the prompts)
                    from = &g_offer, found = &it->second;
            }
            if (!from)
            {
                const Language &en = english();
                const auto it = en.pieces.find(id);
                if (it == en.pieces.end())
                    return false;
                from = &en, found = &it->second;
            }
            p = *found;
            if (p.at + p.bytes > from->packed.size())
                return false;
            blob.assign(from->packed.begin() + static_cast<std::ptrdiff_t>(p.at), from->packed.begin() + static_cast<std::ptrdiff_t>(p.at + p.bytes));
        }
        Language one;
        one.packed = std::move(blob);
        p.at = 0;
        return toRgba(one, p, width, height, rgba);
    }

    bool pageFont(int &width, int &height, std::vector<uint8_t> &rgba, float &ascent, std::vector<PageGlyph> &glyphs)
    {
        std::lock_guard<std::mutex> lock(g_lock);
        const Language &en = english();
        const auto it = en.pieces.find("pgfont");
        const auto metrics = en.menu.find("@pgfont");
        if (it == en.pieces.end() || metrics == en.menu.end() || !toRgba(en, it->second, width, height, rgba))
            return false;
        glyphs.clear();
        const std::string &m = metrics->second; // "ascent,height;" then "cp,x,y,w,left,advance;" a glyph (rows of cells)
        size_t at = m.find(';');
        int h = 0;
        if (at == std::string::npos || std::sscanf(m.c_str(), "%f,%d", &ascent, &h) != 2)
            return false;
        height = h; // (a cell's height; the picture has rows of them)
        while (++at < m.size())
        {
            PageGlyph g;
            if (std::sscanf(m.c_str() + at, "%d,%d,%d,%d,%f,%f", &g.cp, &g.x, &g.y, &g.w, &g.left, &g.advance) == 6)
                glyphs.push_back(g);
            at = m.find(';', at);
            if (at == std::string::npos)
                break;
        }
        return !glyphs.empty();
    }

    int settingCount()
    {
        std::lock_guard<std::mutex> lock(g_lock);
        list();
        return 3 + static_cast<int>(g_list.size());
    }

    std::string settingName(int setting)
    {
        if (setting == 0)
            return "Automatic";
        if (setting == 1)
            return "Português (Brasil)";
        if (setting == 2)
            return "English";
        std::lock_guard<std::mutex> lock(g_lock);
        list();
        if (setting < 3 || static_cast<size_t>(setting - 3) >= g_list.size())
            return "?";
        const Entry &e = g_list[static_cast<size_t>(setting - 3)];
        // The menu's font is Latin-1: the own name when it fits, else the English one.
        for (size_t i = 0; i < e.name.size(); ++i)
        {
            const unsigned char c = static_cast<unsigned char>(e.name[i]);
            if (c >= 0x80 && (c != 0xC2 && c != 0xC3))
                return e.english;
            if (c == 0xC2 || c == 0xC3)
                ++i;
        }
        return e.name;
    }

    void apply(const uint8_t *raw, size_t rawBytes, uint32_t psm, uint32_t width, uint32_t height, const uint32_t *palette,
               uint8_t *rgba)
    {
        if (psm != 0x14u || off() || !raw || !rgba)
            return;
        std::lock_guard<std::mutex> lock(g_lock);
        choose();
        // Round M2: the Accessibility page's subtitles (off, or on a dark band): English's captions too. At their defaults
        // (on, no band) English returns here as before.
        const bool subsOff = !hostmenu::settings().subtitles.load(std::memory_order_relaxed);
        const bool subsBack = !subsOff && hostmenu::settings().subtitleBack.load(std::memory_order_relaxed);
        if (g_language.code.empty() && !subsOff && !subsBack)
            return;
        readRegions();
        if (std::find(g_sizes.begin(), g_sizes.end(), std::make_pair(width, height)) == g_sizes.end())
            return;
        const auto found = g_textures.find(fnvWords(raw, rawBytes));
        if (found == g_textures.end() || found->second.width != width || found->second.height != height)
            return;
        // The palette's alpha now against the file's opaque 0x80: a caption fading in or out.
        uint32_t topAlpha = 0;
        for (uint32_t i = 0; i < 16u; ++i)
            topAlpha = std::max<uint32_t>(topAlpha, palette ? palette[i] >> 24 : 0x80u);
        const uint32_t fade = std::min<uint32_t>(topAlpha, 0x80u); // 0..128
        const int W = static_cast<int>(width), H = static_cast<int>(height);
        std::vector<uint8_t> pixels;
        auto translate = [&](const Region &r)
        {
            const auto piece = g_language.pieces.find(r.id);
            if (piece == g_language.pieces.end())
                return;
            if (r.box)
            {
                // The box stays; its inside takes the box's own colour (the English words go).
                const int sx = std::clamp(r.bx + 4, 0, W - 1), sy = std::clamp(r.by + r.bh / 2, 0, H - 1);
                uint8_t fill[4];
                std::memcpy(fill, rgba + (static_cast<size_t>(sy) * W + sx) * 4u, 4);
                for (int y = std::max(0, r.by + 3); y < std::min(H, r.by + r.bh - 3); ++y)
                    for (int x = std::max(0, r.bx + 3); x < std::min(W, r.bx + r.bw - 3); ++x)
                        std::memcpy(rgba + (static_cast<size_t>(y) * W + x) * 4u, fill, 4);
            }
            else
                for (int y = std::max(0, r.y); y < std::min(H, r.y + r.h); ++y)
                    if (r.x < W && r.w > 0)
                        std::memset(rgba + (static_cast<size_t>(y) * W + std::max(0, r.x)) * 4u, 0,
                                    static_cast<size_t>(std::min(r.w, W - std::max(0, r.x))) * 4u);
            const Piece &p = piece->second;
            const bool menu = !r.cap && !r.box; // (a menu atlas's word)
            if (!p.w || !p.h)
                return; // "-": the piece left empty
            if (!inflatePiece(g_language, p, pixels))
                return;
            const int format = lang_pack::plainFormat(p.format);
            if (format != 1 && format != 2)
                return; // (a game text piece is grey/alpha or RGBA)
            for (int yy = 0; yy < p.h; ++yy)
            {
                const int Y = r.y + p.y + yy;
                if (Y < 0 || Y >= H)
                    continue;
                for (int xx = 0; xx < p.w; ++xx)
                {
                    const int X = r.x + p.x + xx;
                    if (X < 0 || X >= W)
                        continue;
                    uint32_t c[3], a;
                    if (format == 2)
                    {
                        const uint8_t *s = &pixels[(static_cast<size_t>(yy) * p.w + xx) * 4u];
                        c[0] = s[0], c[1] = s[1], c[2] = s[2], a = s[3];
                    }
                    else
                    {
                        const uint8_t b = pixels[static_cast<size_t>(yy) * p.w + xx];
                        c[0] = c[1] = c[2] = (b >> 4) * 17u;
                        a = (b & 15u) * 17u;
                    }
                    if (!a)
                        continue;
                    uint8_t *d = rgba + (static_cast<size_t>(Y) * W + X) * 4u;
                    if (menu)
                    {
                        // Round M3: a menu piece's colour over what is under it by both alphas ("over"): its letters keep
                        // their white at the soft edges, as the game's own atlases do (the region was cleared: no grey rim).
                        const uint32_t da = std::min<uint32_t>(255u, d[3] * 2u), under = da * (255u - a) / 255u, out = a + under;
                        for (int k = 0; k < 3; ++k)
                            d[k] = static_cast<uint8_t>(out ? (c[k] * a + d[k] * under) / out : 0u);
                    }
                    else
                        for (int k = 0; k < 3; ++k)
                            d[k] = static_cast<uint8_t>((c[k] * a + d[k] * (255u - a)) / 255u);
                    const uint32_t a128 = a * fade / 255u; // (PS2 alpha: 0x80 opaque)
                    d[3] = static_cast<uint8_t>(std::min<uint32_t>(0x80u, a128 + d[3] * (255u - a) / 255u));
                }
            }
        };
        // Round M2: a dark band behind a caption's letters (their box, a little wider), at the caption's own fade.
        auto band = [&](const Region &r)
        {
            int x0 = W, y0 = H, x1 = -1, y1 = -1;
            for (int y = std::max(0, r.y); y < std::min(H, r.y + r.h); ++y)
                for (int x = std::max(0, r.x); x < std::min(W, r.x + r.w); ++x)
                    if (rgba[(static_cast<size_t>(y) * W + x) * 4u + 3] > 8)
                        x0 = std::min(x0, x), x1 = std::max(x1, x), y0 = std::min(y0, y), y1 = std::max(y1, y);
            if (x1 < 0)
                return;
            x0 = std::max(std::max(0, r.x), x0 - 10), x1 = std::min(std::min(W, r.x + r.w) - 1, x1 + 10);
            y0 = std::max(std::max(0, r.y), y0 - 4), y1 = std::min(std::min(H, r.y + r.h) - 1, y1 + 4);
            const uint32_t back = 0x58u * fade / 0x80u; // (of 0x80)
            for (int y = y0; y <= y1; ++y)
                for (int x = x0; x <= x1; ++x)
                {
                    uint8_t *d = rgba + (static_cast<size_t>(y) * W + x) * 4u;
                    const uint32_t a = d[3], out = a + back * (0x80u - a) / 0x80u;
                    if (!out)
                        continue;
                    for (int k = 0; k < 3; ++k)
                        d[k] = static_cast<uint8_t>(d[k] * a / out);
                    d[3] = static_cast<uint8_t>(std::min<uint32_t>(0x80u, out));
                }
        };
        for (const Region &r : found->second.regions)
        {
            if (r.cap && subsOff)
            {
                for (int y = std::max(0, r.y); y < std::min(H, r.y + r.h); ++y)
                    if (r.x < W && r.w > 0)
                        std::memset(rgba + (static_cast<size_t>(y) * W + std::max(0, r.x)) * 4u, 0,
                                    static_cast<size_t>(std::min(r.w, W - std::max(0, r.x))) * 4u);
                continue;
            }
            if (!g_language.code.empty())
                translate(r);
            if (r.cap && subsBack)
                band(r);
        }
    }

    // Round M2 (the language change at once): the texture is one of the text textures (whatever the language; lang/regions.txt).
    bool isText(const uint8_t *raw, size_t rawBytes, uint32_t psm, uint32_t width, uint32_t height)
    {
        if (psm != 0x14u || off() || !raw)
            return false;
        std::lock_guard<std::mutex> lock(g_lock);
        readRegions();
        if (std::find(g_sizes.begin(), g_sizes.end(), std::make_pair(width, height)) == g_sizes.end())
            return false;
        const auto found = g_textures.find(fnvWords(raw, rawBytes));
        return found != g_textures.end() && found->second.width == width && found->second.height == height;
    }

    // +1 at each change of what apply() draws: the language (loaded here) or the subtitle options.
    int textGeneration()
    {
        if (off())
            return 0;
        std::lock_guard<std::mutex> lock(g_lock);
        poll(); // (round L2: a pack just downloaded is taken in here, so the game changes language at once)
        choose();
        static bool subsOff = false, subsBack = false;
        const bool o = !hostmenu::settings().subtitles.load(std::memory_order_relaxed);
        const bool b = hostmenu::settings().subtitleBack.load(std::memory_order_relaxed);
        if (o != subsOff || b != subsBack)
        {
            subsOff = o, subsBack = b;
            ++g_generation;
        }
        return g_generation;
    }

    // ---- Round L2 (docs/l2.md): the language packs -------------------------------------------------------------------------
    PackView pack(const std::string &which)
    {
        PackView v;
        if (off() || !l2())
            return v;
        std::lock_guard<std::mutex> lock(g_lock);
        poll();
        if (which.empty())
        {
            choose();
            if (g_loaderBusy || hostmenu::settings().language.load() != g_loadedSetting)
            {
                v.pending = true; // (the last language's foot would show under the new one's name)
                return v;
            }
            v.code = g_missing.empty() ? g_language.code : g_missing;
            v.missing = !g_missing.empty();
        }
        else
        {
            v.code = which;
            v.missing = which != "en" && !packThere(which);
        }
        if (v.missing && !v.code.empty())
        {
            const int st = packState(v.code);
            v.outdated = st == kPackOld, v.damaged = st == kPackBad;
        }
        if (const Known *k = known(v.code))
            v.english = k->english;
        const Language *words = !g_offer.code.empty() && g_offer.code == v.code ? &g_offer : g_bootOffer.code == v.code ? &g_bootOffer : nullptr;
        if (words)
        {
            const auto b = words->menu.find("@packbytes");
            if (b != words->menu.end())
                v.bytes = std::atoll(b->second.c_str());
        }
#if defined(PLATFORM_VITA)
        v.canDownload = true;
#endif
        if (!v.code.empty() && v.code == g_dlCode)
        {
            v.state = g_dlState, v.percent = g_dlPercent, v.noNetwork = g_dlNoNetwork, v.error = g_dlError;
            v.notInRelease = g_dlNotInRelease;
        }
        return v;
    }

    bool downloadPack(const std::string &which)
    {
        if (off() || !l2())
            return false;
        std::lock_guard<std::mutex> lock(g_lock);
        poll();
        std::string code = which;
        if (code.empty())
        {
            choose();
            if (g_loaderBusy || hostmenu::settings().language.load() != g_loadedSetting)
                return false; // (the row moved: not the last language's pack)
            code = g_missing;
        }
        if (code.empty() || !known(code) || g_dlState == 1)
            return false;
#if defined(PLATFORM_VITA)
        if (!VitaUpdate_LangDownload(code.c_str()))
            return false;
        g_dlCode = code;
        g_dlState = 1, g_dlPercent = 0, g_dlNoNetwork = false, g_dlNotInRelease = false;
        g_dlError.clear();
        std::fprintf(stderr, "[l2] downloading the %s pack (lang-%s.bin of release v%s)\n", code.c_str(), code.c_str(), VitaUpdate_ThisVersion());
        return true;
#else
        return false; // (the Mac build has no downloader: the pack is copied by hand)
#endif
    }

    bool bootOffer(int languageSetting, std::string &code)
    {
        if (off() || !l2())
            return false;
        std::lock_guard<std::mutex> lock(g_lock);
        code = codeOf(languageSetting);
        if (code.empty() || code == "en" || !known(code) || packThere(code))
            return false;
        // 0.6.0: a pack made for another version is there: the player had this language, picked by hand or not, and an update took
        // it away. Asked once for each @compat, whatever was answered before.
        const bool old = packState(code) == kPackOld;
        if (!old && languageSetting != 0)
            return false;
        g_bootOfferKey = old ? code + " " + wantedCompat() : code;
        // offered once per language (a later "not now" is the player's answer)
        if (FILE *f = std::fopen(kOfferedPath, "r"))
        {
            char line[64];
            bool seen = false;
            while (!seen && std::fgets(line, sizeof(line), f))
            {
                line[std::strcspn(line, "\r\n")] = 0;
                seen = g_bootOfferKey == line;
            }
            std::fclose(f);
            if (seen)
                return false;
        }
        std::vector<uint8_t> words;
        g_bootOffer = Language();
        if (!readFile(appDir() + "offer/" + code + ".bin", words) || !readLanguageData(std::move(words), g_bootOffer, false))
        {
            g_bootOffer = Language();
            std::fprintf(stderr, "[l2] the system language is %s, no pack and no lang/offer/%s.bin: no offer\n", code.c_str(), code.c_str());
            return false;
        }
        return true;
    }

    void bootOfferDone(const std::string &code, const char *answer)
    {
        std::lock_guard<std::mutex> lock(g_lock);
        if (FILE *f = std::fopen(kOfferedPath, "a"))
        {
            std::fprintf(f, "%s\n", g_bootOfferKey.empty() ? code.c_str() : g_bootOfferKey.c_str());
            std::fclose(f);
        }
        std::fprintf(stderr, "[l2] the first start's offer of the %s pack: %s\n", code.c_str(), answer);
    }

    bool offerPicture(const std::string &code, const std::string &key, int &width, int &height, std::vector<uint8_t> &rgba)
    {
        std::lock_guard<std::mutex> lock(g_lock);
        const std::string id = "pg:" + key;
        if (g_bootOffer.code == code)
        {
            const auto it = g_bootOffer.pieces.find(id);
            if (it != g_bootOffer.pieces.end())
                return toRgba(g_bootOffer, it->second, width, height, rgba);
        }
        const Language &en = english();
        const auto it = en.pieces.find(id);
        return it != en.pieces.end() && toRgba(en, it->second, width, height, rgba);
    }
}
