// The places of the game's six pages are drawn in the textures of one model. Changed ones, made here from the player's own RomFS, in memory,
// go into the patch package under their own names: the game takes what it finds there first. A copy of the model with a name of its own does
// not work: the menu asks for its size before anything has loaded it.
#include "TabBar.h"

#include <algorithm>
#include <cmath>
#include <cstdlib>
#include <map>
#include <set>

#include "Font.h"

namespace port::pcmenu {
namespace {

constexpr const char* kPackage = "UI/MPR4/UI_PauseMenu.pak";
constexpr const char* kBarTextures[] = {"f5f33b3e950bc54ead140aa196f1f655", "b86b1206fe710e46a409a1bea05f1a98"};
constexpr const char* kIcon = "f7e3f0dbca61f44e937760f962be0e9f";
constexpr const char* kIconLit = "0d4e94a09278b742a89d4abee35ea63d";
constexpr const char* kBike = "bc5d61411856fa42a4e599bfc018fc13";  // of the last page, where the game reads an amiibo
constexpr const char* kBikeLit = "75a983cb38412049b1f5f27d33147bb2";
// of the half that is drawn: where the middle of the bar is, how far three places reach from it, and from which row on they stand
constexpr float kMiddle = 0.9331f, kReach = 0.625f, kFromRow = 0.6f;

Bytes Hex(const char* s) {
    Bytes out;
    for (; s[0] && s[1]; s += 2) out += (char)std::strtol(Bytes(s, 2).c_str(), nullptr, 16);
    return out;
}
Bytes Copy(Bytes guid) {
    guid.replace(12, 4, Pack(0x50540000u));
    return guid;
}

}  // namespace

const TabPictures& Tabs() {
    static const TabPictures t{Hex(kIcon), Hex(kIconLit), Copy(Hex(kIcon)), Copy(Hex(kIconLit))};
    return t;
}

void SevenPlaces(uint8_t* rgba, int width, int height) {
    const float middle = kMiddle * (float)width, from = kReach * (float)width / 3, to = kReach * (float)width / 3.5f;
    std::vector<uint8_t> row((size_t)width * 4);
    for (int y = (int)std::ceil(kFromRow * (float)height); y < height; y++) {
        uint8_t* const p = rgba + (size_t)y * width * 4;
        std::copy(p, p + row.size(), row.begin());
        for (int x = 0; x < width; x++) {
            const float d = std::fabs(middle - ((float)x + 0.5f)) / to;  // in places, from the middle
            if (d >= 3.5f) continue;
            const int place = (int)(d + 0.5f);
            // the one in the middle is the outer half of the first, whose other side is almost straight
            const float source = middle - (place ? d - 0.5f : 0.5f + d) * from - 0.5f;
            const int a = std::clamp((int)std::floor(source), 0, width - 1), b = std::min(a + 1, width - 1);
            const float t = std::clamp(source - (float)a, 0.0f, 1.0f);
            for (int c = 0; c < 4; c++) p[x * 4 + c] = (uint8_t)std::lround((float)row[(size_t)a * 4 + c] * (1 - t) + (float)row[(size_t)b * 4 + c] * t);
        }
    }
}

namespace {

// A picture as the game's for a page: a white edge around light grey, and a glow when it is chosen. They are 80 x 80; `shape` gives the distance
// to the edge of what is shown, inside it is negative, for a place from the middle on
template <typename Shape>
void DrawIcon(uint8_t* rgba, int width, int height, bool lit, Shape shape) {
    const float unit = (float)width / 80;
    for (int y = 0; y < height; y++)
        for (int x = 0; x < width; x++) {
            const float d = shape(((float)x + 0.5f - (float)width / 2) / unit, ((float)y + 0.5f - (float)height / 2) / unit);
            const float edge = std::clamp(d + (lit ? 5.0f : 3.0f), 0.0f, 1.0f), solid = std::clamp((lit ? 1.0f : 0.5f) - d, 0.0f, 1.0f);
            const float glow = lit ? 0.45f * std::exp(-std::max(d, 0.0f) / 3) * std::clamp((14 - d) / 4, 0.0f, 1.0f) : 0;
            uint8_t* const p = rgba + ((size_t)y * width + x) * 4;
            p[0] = p[1] = p[2] = (uint8_t)std::lround(212 + 43 * (d > 0 ? 1 : edge));
            p[3] = (uint8_t)std::lround(255 * std::max(solid, glow));
        }
}
// a stroke from a to b that gets thicker or thinner on the way
float Stroke(float x, float y, float ax, float ay, float ar, float bx, float by, float br) {
    const float dx = bx - ax, dy = by - ay, t = std::clamp(((x - ax) * dx + (y - ay) * dy) / (dx * dx + dy * dy), 0.0f, 1.0f);
    return std::hypot(x - ax - t * dx, y - ay - t * dy) - (ar + (br - ar) * t);
}

}  // namespace

void DrawOverview(uint8_t* rgba, int width, int height, bool lit) {
    DrawIcon(rgba, width, height, lit, [](float x, float y) {  // the distance to the nearest of the four
        constexpr float kFrom = 14, kHalf = 11, kRound = 3;
        const float qx = std::fabs(std::fabs(x) - kFrom) - kHalf + kRound, qy = std::fabs(std::fabs(y) - kFrom) - kHalf + kRound;
        return std::hypot(std::max(qx, 0.0f), std::max(qy, 0.0f)) + std::min(std::max(qx, qy), 0.0f) - kRound;
    });
}

void DrawBike(uint8_t* rgba, int width, int height, bool lit) {
    DrawIcon(rgba, width, height, lit, [](float x, float y) {
        y = 1.5f - y;  // the lowest row comes first in the game's pictures; and the middle of this one
        constexpr float kWheel = 21, kAxle = 8, kRim = 10, kTyre = 4;
        float d = std::fabs(std::hypot(std::fabs(x) - kWheel, y - kAxle) - kRim) - kTyre;
        d = std::min(d, Stroke(x, y, -27, -17, 2, -14, -5, 4.5f));  // the fender over the rear wheel, pointing up
        d = std::min(d, Stroke(x, y, -14, -7, 3.5f, 4, -12, 5));    // the long wedge above
        d = std::min(d, Stroke(x, y, 4, -12, 5, 20, -10, 0.5f));    // and its point
        d = std::min(d, Stroke(x, y, -10, -2, 4, -1, 7, 5));        // below, between the wheels
        d = std::min(d, Stroke(x, y, 9, -9, 3, -1, 7, 4));
        return std::min(d, Stroke(x, y, -1, 7, 5, 12, 8, 3));       // the arm of the front wheel
    });
}

std::vector<NewAsset> MakeTabs(const std::filesystem::path& romfs) {
    const std::set<Bytes> bar{Hex(kBarTextures[0]), Hex(kBarTextures[1])};
    const TabPictures& t = Tabs();
    const Bytes bike = Hex(kBike), bikeLit = Hex(kBikeLit);
    std::vector<NewAsset> out;
    std::set<Bytes> have;
    std::ifstream f(romfs / kPackage, std::ios::binary);
    const Bytes contents = ReadContents(f);
    for (const Asset& a : Assets(contents)) {
        const bool places = bar.count(a.guid) != 0, ofBike = a.guid == bike || a.guid == bikeLit, lit = a.guid == t.iconLit || a.guid == bikeLit;
        if ((!places && !ofBike && !lit && a.guid != t.icon) || !have.insert(a.guid).second) continue;
        Require(a.size < (1u << 20) && a.stored <= a.size, "size of an asset");
        Bytes data = ReadPart(f, a.offset, a.stored);
        if (a.stored != a.size) data = Unpack(data, a.size, CodeTables());
        const size_t at = FindAbout(contents, a.guid);
        Require(at != 0, "the texture is not described");
        Bytes about = contents.substr(at, 4 + (size_t)Get<uint32_t>(contents, at));
        Repaint(&data, &about, [&](uint8_t* rgba, int w, int h) { places ? SevenPlaces(rgba, w, h) : ofBike ? DrawBike(rgba, w, h, lit) : DrawOverview(rgba, w, h, lit); }, CodeTables());
        Bytes entry = contents.substr(a.entry, 60);
        if (!places && !ofBike) entry.replace(4, 16, lit ? t.ourIconLit : t.ourIcon);
        Set(entry, 36, (uint64_t)data.size()), Set(entry, 44, (uint64_t)data.size());
        out.push_back({std::move(entry), std::move(about), std::move(data)});
    }
    Require(out.size() == 4 + bar.size(), "the pictures of the bar");
    return out;
}

}  // namespace port::pcmenu
