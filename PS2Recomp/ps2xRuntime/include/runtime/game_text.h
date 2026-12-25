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

namespace game_text
{
    // The language setting (hostmenu Settings::language): 0 Automatic (the system's language when there is a file
    // for it), 1 Português (Brasil), 2 English (the original), 3.. the other languages, in settingCount() order.
    int settingCount();
    // The name the options menu shows for a setting (Latin-1 safe: the language's own name, or its English name).
    std::string settingName(int setting);

    // A texture just decoded to RGBA8 (PS2 alpha, 0x80 opaque, level 0 first): when its raw pixels are one of the
    // text textures and a translation is chosen, its pieces are redrawn in place. palette: its 16 / 256 entries
    // (a caption's fade is its palette's alpha). Any thread.
    void apply(const uint8_t *raw, size_t rawBytes, uint32_t psm, uint32_t width, uint32_t height, const uint32_t *palette,
               uint8_t *rgba);
}
