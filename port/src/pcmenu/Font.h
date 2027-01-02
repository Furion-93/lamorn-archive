#pragma once
// The font of the game's menus, for texts the port draws itself. The font (RFRM 'FONT': places and widths of the signs, a set per
// group of languages) and its pictures (RFRM 'TXTR': distance fields) come from the player's own patch package.
#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

#include "Scene.h"

namespace port::pcmenu {

// The three code tables of the game's compression, one after the other: 256 entries of 8 bytes each. They are data of the
// original program, so the launcher names the place in the loaded module; without them there is no font.
void GiveCodes(const uint8_t* tables);
Bytes Unpack(const Bytes& stored, size_t size, const uint8_t* tables);  // an asset of a package: u32 kind, data; throws SceneError
// The other way, in units of 4 bytes (kind 14). margin: how many bytes the packed data have to end behind the place they are unpacked
// into, if that happens over themselves (the table of contents says it of a texture)
Bytes Repack(const Bytes& data, const uint8_t* tables, uint32_t* margin = nullptr);

struct Font {
    static constexpr float kLine = 48, kAscent = 38;  // height of a line, and of its base line below the top
    struct Sign {
        float x, y, w, h;      // its box: from the pen, top above the base line
        float u0, v0, u1, v1;  // in the picture
        float advance;
    };
    std::unordered_map<char16_t, Sign> signs;
    int width = 0, height = 0;
    std::vector<uint8_t> picture;  // distance: 128 is the edge, more is inside

    float Width(const std::u16string& text) const;  // in the font's own units
    // adds the text to `out` (coverage 0..255); size: pixels per line
    void Draw(const std::u16string& text, float size, float x, float y, int w, int h, std::vector<uint8_t>* out) const;
};
Font LoadFont(const std::string& package, int set, const uint8_t* tables);  // UTF-8 path; throws SceneError
void PackageAt(const std::string& path);                                    // Overlay.cpp: where the game found it

// Symbols.cpp: our signs in the game's font: for Xbox and PlayStation buttons, and for settings
enum Symbol { kLb, kRb, kLt, kRt, kLs, kRs, kView, kMenu, kCross, kRound, kSquare, kTriangle, kL1, kR1, kL2, kR2, kL3, kR3, kCreate, kOptions, kChanged, kNeedsStart, kLeads, kSymbols };  // the last three: a setting is changed, needs a restart; a row leads to a page
char16_t CodeOf(Symbol s);
std::vector<uint8_t> SymbolPicture(Symbol s);  // 57 x 57 distances
void AddSymbols(Bytes* font, Bytes* texture, Bytes* about, int set, const uint8_t* tables);  // throws SceneError
const uint8_t* CodeTables();  // what GiveCodes got

void UseFont(Font font);  // for messages, instead of the game's (tests)

}  // namespace port::pcmenu
