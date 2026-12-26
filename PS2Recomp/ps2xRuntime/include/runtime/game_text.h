#pragma once

// Round L1: the game's text in other languages. All of Shadow of the Colossus's text is drawn from pictures
// (subtitles, Dormin's words, tutorial boxes, menu words); a translation is lang/<code>.bin (pictures of the translated
// pieces, made on a Mac from lang/<code>.txt by tools/l1_render.swift) plus lang/regions.txt (where each piece sits in
// which texture). When a text texture is unpacked, its pieces are cleared and the translated pictures drawn in.
// English (the game's own pictures) does nothing. Files in ux0:data/celosia/lang/ win over the VPK's app0:lang/.
// SOTC_L1=0: off (the game's English whatever the setting).

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace game_text
{
    // The language setting (hostmenu Settings::language): 0 Automatic (the system's language when there is a file
    // for it), 1 Português (Brasil), 2 English (the original), 3.. the other languages, in settingCount() order.
    int settingCount();
    // The name the options menu shows for a setting (Latin-1 safe: the language's own name, or its English name).
    std::string settingName(int setting);

    // The options menu's own strings in the chosen language ("menu: <English> = <text>" in lang/<code>.txt): the
    // translation of `en` (kept while the game runs), or null (English, Portuguese: host_menu's own table, a missing one).
    const char *menuText(const char *en);
    // A menu text the menu's Latin-1 font cannot draw (Cyrillic, CJK, Arabic, Devanagari, ...), as a white picture
    // (RGBA8, its alpha the letters) 30 px a line: one line, or (wrapped) a help sentence wrapped at 34 em.
    bool menuPicture(const char *text, bool wrapped, int &width, int &height, std::vector<uint8_t> &rgba);
    // +1 at each language change (pictures made from menuPicture are stale then).
    int menuGeneration();
    // Round L2: +1 when the download prompts' words change ("@dl:" pictures) without the language shown changing.
    int offerGeneration();
    // Round L2: called first on a helper thread of the language change: the lowest priority, core 1 (game_text.cpp).
    void backgroundThread();

    // Round M2: the options pages' pictures: "pg:<English>" ("page: <English> = <text>" lines) of the chosen language,
    // else English's (lang/en.bin); RGBA8, white letters (coloured button icons). "@name": the language's own name.
    bool pagePicture(const std::string &key, int &width, int &height, std::vector<uint8_t> &rgba);
    // The page font's Latin-1 glyphs (lang/en.bin): one picture (rows of cells; `height`: a cell's), its ascent, each
    // glyph's cell and pen advance.
    struct PageGlyph
    {
        int cp = 0, x = 0, y = 0, w = 0;
        float left = 0.0f, advance = 0.0f;
    };
    bool pageFont(int &width, int &height, std::vector<uint8_t> &rgba, float &ascent, std::vector<PageGlyph> &glyphs);

    // A texture just decoded to RGBA8 (PS2 alpha, 0x80 opaque, level 0 first): when its raw pixels are one of the
    // text textures and a translation is chosen, its pieces are redrawn in place. palette: its 16 / 256 entries
    // (a caption's fade is its palette's alpha). Any thread.
    void apply(const uint8_t *raw, size_t rawBytes, uint32_t psm, uint32_t width, uint32_t height, const uint32_t *palette,
               uint8_t *rgba);
    // Round M2: the raw pixels are one of the text textures (in any language): the texture is redone at a language change.
    bool isText(const uint8_t *raw, size_t rawBytes, uint32_t psm, uint32_t width, uint32_t height);
    // +1 at each change of what apply() draws (the language setting, the subtitle options), read once a frame: the text
    // textures already unpacked are unpacked again then (sotc_native.cpp), so the whole game changes language at once.
    int textGeneration();

    // Round L2 (docs/l2.md): the VPK carries English only (lang/en.bin); every other language is a pack, a release asset
    // lang-<code>.bin, in ux0:data/celosia/lang/ (downloaded from the Language row or the first start's offer, or copied by
    // hand as <code>.bin or lang-<code>.bin). A chosen language without its pack shows English meanwhile. The prompts are
    // in that language's own words from lang/offer/<code>.bin (in the VPK), else English. SOTC_L2=0: as before L2 (only
    // the packs found are listed, nothing offered or downloaded).
    struct PackView
    {
        std::string code;     // the language ("" or "en": English, nothing to download)
        std::string english;  // its English name
        bool missing = false; // its pack is not there (or not usable): English is shown
        bool outdated = false, damaged = false; // round L2: a pack is there but made for other sources / cut or damaged
        int state = 0;        // its download: 0 none, 1 running, 2 landed (in use now), 3 failed
        int percent = 0;
        bool noNetwork = false, notInRelease = false; // why it failed: no Wi-Fi / internet; the release has no such pack
        std::string error;      // the failure, an English sentence (vita_update.c)
        long long bytes = 0;    // the pack's size (lang/offer), 0 unknown
        bool canDownload = false; // this build downloads (the Vita)
        bool pending = false;     // round L2: the Language row moved and its language is still being looked at (the foot
                                  // shows nothing until then, Cross does nothing)
    };
    // The chosen language's pack (which empty) or that language's.
    PackView pack(const std::string &which = std::string());
    // Starts the download of the chosen language's pack (or that language's): false when there is none to fetch or one
    // is under way. It lands in ux0:data/celosia/lang/<code>.bin; textGeneration() takes it in.
    bool downloadPack(const std::string &which = std::string());
    // The first start's offer (boot_splash.cpp): the language setting (as settings.cfg says, migrated) is Automatic, the
    // Vita's language has a translation, its pack is missing and it was not offered before. code: that language.
    bool bootOffer(int languageSetting, std::string &code);
    void bootOfferDone(const std::string &code, const char *answer); // offered: not again (ux0:data/celosia/lang_offered.txt)
    // A prompt's picture ("@dl:<English>", RGBA8 white letters) in lang/offer/<code>.bin's words (bootOffer's), else English.
    bool offerPicture(const std::string &code, const std::string &key, int &width, int &height, std::vector<uint8_t> &rgba);
}
