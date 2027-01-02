// Signs for the buttons of Xbox and PlayStation controllers, and three for the rows of our pages (changed, needs a restart, leads on),
// added to the game's font: its own ones show a Switch controller. The
// picture of the font holds distances, so a sign is a formula: strokes and rounded boxes, nothing is copied. They go into new rows
// below the game's signs (AddSymbols), and the table of the font gets their places under numbers the game does not use.
#include <algorithm>
#include <cmath>
#include <iterator>

#include "Font.h"
#include "port/PcMenu.h"
#include "port/Settings.h"

namespace port::pcmenu {
namespace {

constexpr int kCell = 57, kFirst = 0xE400;
constexpr float kMiddle = 28, kRing = 23, kEdge = 2.1f, kPen = 1.9f;

struct Shape {
    float x, y;            // the texel, from the middle of the cell
    float inside = -1e9f;  // distance to the nearest edge

    void Add(float d) { inside = std::max(inside, d); }
    void Line(float ax, float ay, float bx, float by, float pen = kPen) {
        const float dx = bx - ax, dy = by - ay, along = std::clamp(((x - ax) * dx + (y - ay) * dy) / std::max(dx * dx + dy * dy, 1e-6f), 0.0f, 1.0f);
        Add(pen - std::hypot(x - ax - along * dx, y - ay - along * dy));
    }
    void Lines(std::initializer_list<std::pair<float, float>> points, float cx, float cy, float w, float h, float pen = kPen) {
        for (const auto* p = points.begin(); p + 1 < points.end(); p++)
            Line(cx + p[0].first * w, cy + p[0].second * h, cx + p[1].first * w, cy + p[1].second * h, pen);
    }
    void Circle(float r, float pen) { Add(pen - std::fabs(std::hypot(x, y) - r)); }
    void Box(float w, float h, float above, float below) {  // half sizes, radius of the upper and lower corners
        const float r = y < 0 ? above : below, qx = std::fabs(x) - w + r, qy = std::fabs(y) - h + r;
        const float d = std::hypot(std::max(qx, 0.0f), std::max(qy, 0.0f)) + std::min(std::max(qx, qy), 0.0f) - r;
        Add(kEdge - std::fabs(d));
    }
    void Letter(char c, float cx, float cy) {  // 11 x 16, square like the game's
        const float w = 11, h = 16;
        cx -= w / 2, cy -= h / 2;
        switch (c) {
        case 'L': return Lines({{0, 0}, {0, 1}, {1, 1}}, cx, cy, w, h);
        case 'T': Lines({{0, 0}, {1, 0}}, cx, cy, w, h); return Lines({{.5f, 0}, {.5f, 1}}, cx, cy, w, h);
        case 'R': Lines({{0, 1}, {0, 0}, {.8f, 0}, {1, .15f}, {1, .4f}, {.8f, .55f}, {0, .55f}}, cx, cy, w, h); return Lines({{.55f, .55f}, {1, 1}}, cx, cy, w, h);
        case 'B': Lines({{.8f, .48f}, {0, .48f}, {0, 0}, {.75f, 0}, {.95f, .14f}, {.95f, .34f}, {.75f, .48f}}, cx, cy, w, h);
            return Lines({{0, .48f}, {0, 1}, {.8f, 1}, {1, .86f}, {1, .62f}, {.8f, .48f}}, cx, cy, w, h);
        case 'S': return Lines({{1, 0}, {.2f, 0}, {0, .14f}, {0, .34f}, {.2f, .48f}, {.8f, .48f}, {1, .62f}, {1, .86f}, {.8f, 1}, {0, 1}}, cx, cy, w, h);
        case '1': return Lines({{.15f, .2f}, {.55f, 0}, {.55f, 1}}, cx, cy, w, h);
        case '2': return Lines({{0, 0}, {.8f, 0}, {1, .14f}, {1, .34f}, {.8f, .48f}, {.2f, .48f}, {0, .62f}, {0, 1}, {1, 1}}, cx, cy, w, h);
        case '3': Lines({{0, 0}, {.8f, 0}, {1, .14f}, {1, .34f}, {.8f, .48f}, {.3f, .48f}}, cx, cy, w, h);
            return Lines({{.8f, .48f}, {1, .62f}, {1, .86f}, {.8f, 1}, {0, 1}}, cx, cy, w, h);
        default: return;
        }
    }
};

void Draw(Symbol s, Shape* p) {
    static const char* const kLetters[] = {"LB", "RB", "LT", "RT", "LS", "RS", "", "", "", "", "", "", "L1", "R1", "L2", "R2", "L3", "R3", "", "", "", "", ""};
    static_assert(std::size(kLetters) == kSymbols);
    if (const char* t = kLetters[s]; *t) {
        const char c = t[1];
        if (c == 'S' || c == '3') p->Circle(kRing + 2, kEdge);
        else if (c == 'T' || c == '2') p->Box(25, 21, 17, 6);
        else p->Box(25, 17, 9, 9);
        p->Letter(t[0], -9, c == 'T' || c == '2' ? 2.0f : 0.0f);
        return p->Letter(c, 9, c == 'T' || c == '2' ? 2.0f : 0.0f);
    }
    if (s == kChanged) return p->Add(11 - std::fabs(p->x + 11) - std::fabs(p->y));  // a diamond, as the game's switches have it, near the text before it
    if (s == kLeads) return p->Lines({{0, -1}, {1, 0}, {0, 1}}, -16, 0, 10, 12, 3);
    if (s == kNeedsStart) {  // a circle that is open at the upper right, with the head of an arrow
        const float x = p->x + 8, y = p->y, angle = std::atan2(-y, x);
        if (angle < 0.1f || angle > 1.15f) p->Add(2.6f - std::fabs(std::hypot(x, y) - 13));
        return p->Add(std::min({(x - 1) / 1.2f, (9 - std::fabs(y + 13) * 1.1f - (x - 1)) * 0.75f, 12 - x}));
    }
    if (s == kCreate || s == kOptions) p->Box(20, 20, 9, 9);
    else p->Circle(kRing, kEdge);
    switch (s) {
    case kCross: p->Line(-9, -9, 9, 9, 2.3f); return p->Line(-9, 9, 9, -9, 2.3f);
    case kRound: return p->Circle(11, 2.3f);
    case kSquare: return p->Lines({{-1, -1}, {1, -1}, {1, 1}, {-1, 1}, {-1, -1}}, 0, 0, 9.5f, 9.5f, 2.3f);
    case kTriangle: return p->Lines({{0, -1}, {1, .6f}, {-1, .6f}, {0, -1}}, 0, 0.5f, 12, 13, 2.3f);
    case kView:
        p->Lines({{-10, -9}, {4, -9}, {4, 3}, {-10, 3}, {-10, -9}}, 0, 0, 1, 1);
        return p->Lines({{8, -3}, {10, -3}, {10, 9}, {-4, 9}, {-4, 7.5f}}, 0, 0, 1, 1);
    case kMenu: case kOptions:
        for (float y : {-7.0f, 0.0f, 7.0f}) p->Line(-9.5f, y, 9.5f, y);
        return;
    case kCreate:
        p->Line(0, -8, 0, 1), p->Line(-10, -5, -5.5f, 3);
        return p->Line(10, -5, 5.5f, 3);
    default: return;
    }
}

size_t TilePlace(int across, int x, int y) {
    const size_t piece = ((size_t)(y / 128) * across + x / 64) * 16 + y / 8 % 16;
    const int px = x & 63, py = y & 7;
    return piece * 512 + ((px & 32) << 3 | (py & 6) << 5 | (px & 16) << 1 | (py & 1) << 4 | (px & 15));
}

}  // namespace

char16_t CodeOf(Symbol s) { return (char16_t)(kFirst + s); }

std::vector<uint8_t> SymbolPicture(Symbol s) {
    std::vector<uint8_t> out((size_t)kCell * kCell);
    for (int y = 0; y < kCell; y++)
        for (int x = 0; x < kCell; x++) {
            Shape p{(float)x - kMiddle, (float)y - kMiddle};
            Draw(s, &p);
            out[(size_t)y * kCell + x] = (uint8_t)std::clamp(std::lround(128 + p.inside * 56.6f), 0l, 255l);  // as steep as the game's
        }
    return out;
}

// font: the asset FONT unpacked; texture: TXTR as stored; about: what the package's table says of the texture (its sizes are changed)
void AddSymbols(Bytes* font, Bytes* texture, Bytes* about, int set, const uint8_t* tables) {
    constexpr size_t kCount = 0x328, kSigns = 0x330, kSign = 46;
    Bytes& t = *texture;
    Require(!t.compare(20, 4, "TXTR") && !t.compare(32, 4, "HEAD"), "picture of the font");
    const size_t gpu = 56 + Get<uint64_t>(t, 36);
    const int w = Get<int>(t, 64), h = Get<int>(t, 68), across = (w + 63) / 64;
    Require(!t.compare(gpu, 4, "GPU ") && w >= kCell + 2 && w <= 8192 && h > 512 && h <= 8000, "picture of the font");
    const uint32_t levelSize = (uint32_t)(w * h), stored = (uint32_t)(t.size() - gpu - 24), tiled = (uint32_t)(across * 64 * ((h + 127) / 128 * 128));
    size_t level = 0;
    for (size_t p = 72; p + 4 <= gpu && !level; p++)
        if (Get<uint32_t>(t, p) == levelSize) level = p;
    std::vector<size_t> storedAt, tiledAt;
    for (size_t p = 0; p + 4 <= about->size(); p++) {
        if (Get<uint32_t>(*about, p) == stored) storedAt.push_back(p);
        if (Get<uint32_t>(*about, p) == tiled) tiledAt.push_back(p);
    }
    Require(level && Get<uint64_t>(t, gpu + 4) == stored && storedAt.size() == 2 && tiledAt.size() == 2, "sizes of the font's picture");
    Require(Get<uint32_t>(*font, kCount) == (font->size() - kSigns) / kSign, "signs of the font");

    const int step = kCell + 1, perRow = (w - 1) / step, newH = h + 1 + (kSymbols + perRow - 1) / perRow * step;
    Bytes picture = Unpack(t.substr(gpu + 24), tiled, tables);
    picture.resize((size_t)(across * 64) * ((newH + 127) / 128 * 128), '\0');
    Bytes signs;
    for (int s = 0; s < kSymbols; s++) {
        const int left = 1 + s % perRow * step, top = h + 1 + s / perRow * step;
        const std::vector<uint8_t> cell = SymbolPicture((Symbol)s);
        for (int y = 0; y < kCell; y++)
            for (int x = 0; x < kCell; x++) picture[TilePlace(across, left + x, top + kCell - 1 - y)] = (char)cell[(size_t)y * kCell + x];  // upside down, as the others
        const float fw = (float)w, fh = (float)newH;
        signs += Pack((uint16_t)CodeOf((Symbol)s), (uint16_t)set, (uint16_t)0, -1.0f, 44.0f, (float)kCell, (float)kCell, (float)left / fw,
                      (float)(top + kCell) / fh, (float)(left + kCell) / fw, (float)top / fh, 54.0f, (uint32_t)0);
    }
    size_t end = kSigns;  // of the set's signs
    for (size_t p = kSigns; p + kSign <= font->size(); p += kSign) {
        if (Get<uint16_t>(*font, p + 2) != set) continue;
        for (size_t v : {p + 6 + 5 * 4, p + 6 + 7 * 4}) Set(*font, v, Get<float>(*font, v) * (float)h / (float)newH);  // the picture is higher now
        end = p + kSign;
    }
    Require(end > kSigns, "signs of the font");
    font->insert(end, signs);
    Set(*font, kCount, Get<uint32_t>(*font, kCount) + kSymbols);
    Set(*font, 4, Get<uint64_t>(*font, 4) + signs.size());

    const Bytes packed = Repack(picture, tables);
    Require(packed.size() < picture.size(), "compression of the font's picture");  // the game reads it into the place for the picture
    t.resize(gpu + 24);
    t += packed;
    Set(t, 68, newH), Set(t, level, (uint32_t)(w * newH));
    Set(t, gpu + 4, (uint64_t)packed.size());
    Set(t, 4, (uint64_t)t.size() - 32);
    for (size_t p : storedAt) Set(*about, p, (uint32_t)packed.size());
    for (size_t p : tiledAt) Set(*about, p, (uint32_t)picture.size());
}

// The sign for a button by its place on a Switch controller; 0: the game's own picture or a letter shows it
char16_t SymbolOfButton(int place, Device device) {
    static const Symbol kXboxSigns[] = {kLs, kRs, kLb, kRb, kLt, kRt, kMenu, kView}, kPsSigns[] = {kL3, kR3, kL1, kR1, kL2, kR2, kOptions, kCreate};
    if (place < 0 || place > 11 || (device != kXbox && device != kPlayStation)) return 0;
    if (place >= 4) return CodeOf((device == kXbox ? kXboxSigns : kPsSigns)[place - 4]);
    if (device == kXbox) return 0;
    static const Symbol kByPlace[] = {kRound, kCross, kTriangle, kSquare}, kByLabel[] = {kCross, kRound, kSquare, kTriangle};
    return CodeOf((settings::Value(settings::Layout) ? kByLabel : kByPlace)[place]);
}

}  // namespace port::pcmenu
