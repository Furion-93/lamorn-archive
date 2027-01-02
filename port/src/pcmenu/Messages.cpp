// port/Message.h: which message shows, and its picture
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <future>
#include <mutex>
#include <thread>
#include <utility>

#include "Font.h"
#include "Pages.h"
#include "port/Message.h"
#include "port/PcMenu.h"
#include "port/Photo.h"
#include "port/Port.h"
#include "port/Quick.h"
#include "port/Settings.h"

namespace port {
namespace pcmenu {
namespace {
std::mutex gLock;
std::string gPackage;
const uint8_t* gCodes = nullptr;
}  // namespace
void GiveCodes(const uint8_t* tables) {
    std::lock_guard lock(gLock);
    gCodes = tables;
}
const uint8_t* CodeTables() {
    std::lock_guard lock(gLock);
    return gCodes;
}
void PackageAt(const std::string& path) {
    std::lock_guard lock(gLock);
    gPackage = path;
}
}  // namespace pcmenu

namespace message {
namespace {

using namespace pcmenu;
constexpr double kStays = 3.6, kStaysLine = 1.4, kStaysMost = 12, kFade = 0.25;  // seconds; for each line after the first; at most
std::vector<std::u16string> Lines(const std::u16string& text) {
    std::vector<std::u16string> out(1);
    for (char16_t c : text)
        if (c == u'\n') out.emplace_back();
        else out.back() += c;
    return out;
}

std::mutex gTextLock;
std::string gText;                     // UTF-8
std::atomic<uint32_t> gNumber{0};      // of the newest text
struct {
    const char* key = nullptr;
    std::string value;
    int percent = -1;
} gRunning;  // of Progress
std::atomic<int> gClock{0};             // of Clock
std::atomic<double> gClockAt{-10};
std::atomic<int> gClockPart{-1};        // it stands: hundredths, shown too
std::atomic<bool> gClockPale{false};
std::atomic<const char*> gClockKey{nullptr};
std::atomic<const char*> gHeld{nullptr};  // of Hold
Font gFont;
std::atomic<int> gState{0};            // of the font: 0 not asked for, 1 being read, 2 there, 3 failed

double Now() { return std::chrono::duration<double>(std::chrono::steady_clock::now().time_since_epoch()).count(); }

void ReadFont() {  // up to 8 MB to unpack: not on the thread that presents
    std::string package;
    const uint8_t* codes;
    {
        std::lock_guard lock(gLock);
        package = gPackage, codes = gCodes;
    }
    if (package.empty()) return;  // the game has not come to it yet
    if (!codes) {
        gState = 3;
        return;
    }
    gState = 1;
    std::thread([package, codes] {
        try {
            const double start = Now();
            gFont = LoadFont(package, FontSet(GameLanguage()), codes);
            Log("messages: the game's font has %zu signs for this language (%.2f s)", gFont.signs.size(), Now() - start);
            gState = 2;
        } catch (const std::exception& e) {
            Log("messages: none are shown, the font cannot be read: %s", e.what());
            gState = 3;
        }
    }).detach();
}

// The writing of the game's notes, measured at 720 lines: light blue, what matters in yellow, a thin dark blue edge and a soft shadow below; lines after the first are smaller
constexpr char16_t kMark = 1, kEnd = 2;  // around what matters
constexpr float kInk[3] = {160, 232, 255}, kMarked[3] = {255, 230, 110}, kEdge[3] = {2, 34, 88}, kBar[3] = {17, 237, 255};
constexpr float kSmaller = 0.85f;
std::u16string Unmarked(std::u16string s) {
    s.erase(std::remove_if(s.begin(), s.end(), [](char16_t c) { return c == kMark || c == kEnd; }), s.end());
    return s;
}
std::u16string FittedMarked(const std::string& text) {  // Fitted knows no marks
    std::u16string out;
    for (size_t at = 0; at <= text.size();) {
        const size_t end = std::min(text.find_first_of("\1\2", at), text.size());
        out += Fitted(text.substr(at, end - at), GameLanguage());
        if (end < text.size()) out += (char16_t)text[end];
        at = end + 1;
    }
    return out;
}
std::vector<float> Spread(const std::vector<uint8_t>& in, int w, int h, float radius) {  // the letters made thicker: the largest value within the radius
    std::vector<float> out(in.size());
    const int r = (int)std::ceil(radius);
    for (int y = 0; y < h; y++)
        for (int x = 0; x < w; x++) {
            const uint8_t v = in[(size_t)y * w + x];
            if (!v) continue;
            for (int dy = -r; dy <= r; dy++)
                for (int dx = -r; dx <= r; dx++) {
                    if (x + dx < 0 || x + dx >= w || y + dy < 0 || y + dy >= h) continue;
                    const float a = (float)v / 255 * std::clamp(radius + 0.5f - std::hypot((float)dx, (float)dy), 0.0f, 1.0f);
                    float& o = out[(size_t)(y + dy) * w + (x + dx)];
                    o = std::max(o, a);
                }
        }
    return out;
}

// bar: 0..100 below the text, -1: none. room for `widest`, so that the text stands still while its number changes
Picture Make(const std::string& text, int width, int height, bool corner = false, int bar = -1, const std::string& widest = "") {
    const std::vector<std::u16string> lines = Lines(FittedMarked(text));
    const auto scale = [&](size_t line) { return line ? kSmaller : 1.0f; };
    float wide = gFont.Width(Fitted(widest, GameLanguage())), tall = 0;  // in the font's units; in lines
    for (size_t n = 0; n < lines.size(); n++) wide = std::max(wide, gFont.Width(Unmarked(lines[n])) * scale(n)), tall += scale(n);
    float size = (corner ? std::max(12.0f, (float)height * 0.022f) : std::max(16.0f, (float)height * 0.034f)) * (float)settings::Value(settings::MessageSize) * 0.01f;
    const float room = (float)width * 0.8f - 2 * size;
    if (const float w = wide * size / Font::kLine; w > room) size *= room / w;
    const float edge = std::max(1.0f, size * 0.06f);
    const int side = (int)(size * 0.35f) + 2, up = (int)(size * 0.2f) + 2, thick = bar < 0 ? 0 : std::max(2, (int)(size * 0.1f));
    Picture p;
    p.corner = corner;
    p.width = std::max(1, (int)(wide * size / Font::kLine) + 2 * side), p.height = std::max(1, (int)(size * tall) + 2 * up + 3 * thick);
    std::vector<uint8_t> plain((size_t)p.width * p.height), marked = plain;
    float y0 = (float)up;
    bool mark = false;
    for (size_t n = 0; n < lines.size(); n++) {
        const float s = size * scale(n);
        float x0 = (float)side;
        for (size_t at = 0; at <= lines[n].size();) {
            const size_t end = std::min(lines[n].find_first_of(u"\1\2", at), lines[n].size());
            const std::u16string part = lines[n].substr(at, end - at);
            gFont.Draw(part, s, x0, y0, p.width, p.height, mark ? &marked : &plain);
            x0 += gFont.Width(part) * s / Font::kLine;
            if (end < lines[n].size()) mark = lines[n][end] == kMark;
            at = end + 1;
        }
        y0 += s;
    }
    if (bar >= 0)  // its whole length is faint
        for (int y = p.height - up - thick; y < p.height - up; y++)
            for (int x = side; x < p.width - side; x++) plain[(size_t)y * p.width + x] = (x - side) * 100 < bar * (p.width - 2 * side) ? 255 : 60;
    std::vector<uint8_t> all(plain.size());
    for (size_t i = 0; i < all.size(); i++) all[i] = std::max(plain[i], marked[i]);
    const std::vector<float> dark = Spread(all, p.width, p.height, edge), shadow = Spread(all, p.width, p.height, edge * 1.6f);
    const int down = std::max(1, (int)(size * 0.06f + 0.5f));
    p.pixels.resize(all.size());
    for (size_t i = 0; i < all.size(); i++) {
        const int y = (int)(i / (size_t)p.width);
        const float letter = (float)all[i] / 255, under = std::max(dark[i] * 0.95f, y >= down ? shadow[i - (size_t)down * p.width] * 0.4f : 0.0f), a = letter + under * (1 - letter);
        if (a <= 0) continue;
        const float* ink = bar >= 0 && y >= p.height - up - thick ? kBar : marked[i] > plain[i] ? kMarked : kInk;
        for (int c = 0; c < 3; c++) p.pixels[i] |= (uint32_t)((ink[c] * letter + kEdge[c] * under * (1 - letter)) / a) << (8 * c);
        p.pixels[i] |= (uint32_t)(a * 255 + 0.5f) << 24;
    }
    return p;
}

// ---- the game's own display
constexpr double kGameSettles = 1.5, kGameWaits = 1.5;  // seconds: the helmet's displays come up one by one; for a world that takes it
constexpr int kMemos = 4;                               // the game asks for a text again while it shows, so an older one stays a while
std::atomic<double> gGameSince{0}, gGameLast{-10};      // its displays are seen since; last
std::string gForGame, gMemo[kMemos];                    // under gTextLock
std::atomic<double> gGiven{0};                          // when gForGame came; 0: none waits
int gMemoNext = 0;
constexpr uint32_t kFewImages = 3;                      // the times above mean nothing while single images take seconds
std::atomic<uint32_t> gImages{0}, gGameImage{0}, gGivenImage{0};  // shown so far; at gGameLast; at gGiven
bool GameCan() { return gGameLast > 0 && (Now() - gGameLast < 0.5 || gImages - gGameImage < kFewImages); }

// the game's tags: group 0, type 2: size in percent, 3: colour (all bits 0 but the last: as before)
void SizeTag(std::u16string* s, int percent) { *s += {0xE, 0, 2, 2, (char16_t)percent}; }
void ColourTag(std::u16string* s, bool on) { on ? *s += {0xE, 0, 3, 4, 0xC5FF, 0xFF29} : *s += {0xE, 0, 3, 4, 0, 0xFF00}; }  // as in HUD_FirstGreenEnergy_Memo

double StaysFor(const std::string& text) { return std::min(kStaysMost, kStays + kStaysLine * (double)std::count(text.begin(), text.end(), '\n')); }

}  // namespace

void Show(const char* key, const std::string& value) {
    if (!Text(key, GameLanguage())) return Log("messages: no text %s", key);
    ShowText(With(key, value));
}
void ShowText(const std::string& text) {
    if (!settings::Value(settings::Messages)) return;
    std::lock_guard lock(gTextLock);
    if (GameCan()) return gForGame = text, gGivenImage = gImages.load(), gGiven = Now(), (void)0;
    gGiven = 0;
    gText = text;
    gNumber++;
}

std::string InGameLanguage(const char* key) {
    const char* const text = Text(key, GameLanguage());
    if (!text) Log("messages: no text %s", key);
    return text ? text : "";
}
std::string With(const char* key, const std::string& value) {
    std::string s = InGameLanguage(key);
    if (const size_t at = s.find('%'); at != s.npos) s.replace(at, 1, "\1" + value + "\2");
    return s;
}

void GameShows() {
    const double now = Now();
    if (!GameCan()) gGameSince = now;
    gGameLast = now, gGameImage = gImages.load();
}
const char* ForGame(float* seconds) {
    static const char* const kKeys[kMemos] = {"Port_Memo0", "Port_Memo1", "Port_Memo2", "Port_Memo3"};
    if (!gGiven || !GameCan() || Now() - gGameSince < kGameSettles) return nullptr;
    std::lock_guard lock(gTextLock);
    if (!gGiven) return nullptr;
    const int n = gMemoNext++ % kMemos;
    gMemo[n] = gForGame, gGiven = 0;
    *seconds = (float)StaysFor(gForGame);
    return kKeys[n];
}
bool GameText(const std::string& key, std::u16string* text) {
    if (key.size() != 10 || key.compare(0, 9, "Port_Memo") || key[9] < '0' || key[9] >= '0' + kMemos) return false;
    std::string memo;
    {
        std::lock_guard lock(gTextLock);
        memo = gMemo[key[9] - '0'];
    }
    const int size = settings::Value(settings::MessageSize);
    text->clear();
    if (size != 100) SizeTag(text, size);
    bool first = true;
    for (char16_t c : FittedMarked(memo)) {
        if (c == kMark || c == kEnd) ColourTag(text, c == kMark);
        else *text += c;
        if (c == u'\n' && std::exchange(first, false)) SizeTag(text, (int)((float)size * kSmaller + 0.5f));
    }
    if (size != 100 || !first) SizeTag(text, 100);
    return true;
}

std::u16string ScanText(const std::vector<std::string>& pages) {
    std::u16string text;
    for (const std::string& page : pages) {
        if (!text.empty()) text += {0xE, 0, 4, 0};
        for (char16_t c : FittedMarked(page))
            if (c == kMark || c == kEnd) ColourTag(&text, c == kMark);
            else text += c;
    }
    return text;
}

void Progress(const char* key, const std::string& value, int percent) {
    gRunning.key = key;
    if (key) gRunning.value = value, gRunning.percent = percent;
}

void Clock(double seconds) { gClockPart = -1, gClockPale = false, gClockKey = nullptr, gClock = (int)seconds, gClockAt = Now(); }
void ClockStands(double seconds, const char* key, bool pale) {
    const int all = (int)(seconds * 100 + 0.5);
    gClockPart = all % 100, gClockPale = pale && !key, gClockKey = key, gClock = all / 100, gClockAt = Now();
}

void Hold(const char* key) { gHeld = key; }
bool Ready() { return gState == 2; }

}  // namespace message
void pcmenu::UseFont(Font font) {
    message::gFont = std::move(font);
    message::gState = 2;
}
namespace message {

namespace {

Picture gShown;
int gMadeW = 0, gMadeH = 0, gMadeSize = 0;
bool Resized(int width, int height) { return gMadeW != width || gMadeH != height || gMadeSize != settings::Value(settings::MessageSize); }

uint32_t NewNumber() {
    static uint32_t made = 0;
    return ++made;
}
void Made(int width, int height) {
    gShown.number = NewNumber(), gMadeW = width, gMadeH = height, gMadeSize = settings::Value(settings::MessageSize);
}
void Remake(const std::string& text, int width, int height, bool corner = false, int bar = -1, const std::string& widest = "") {
    gShown = Make(text, width, height, corner, bar, widest);
    Made(width, height);
}

// ---- the window of Choose
struct Window {
    std::string title;
    std::vector<Prompt> prompts;
    std::vector<Row> rows;
    std::vector<Fact> facts;
};
struct : Window {
    std::mutex lock;
    int at = 0, answer = kNoAnswer;
    uint32_t number = 0;          // of the window
    bool ready = false;           // the buttons that opened it were let go
    int step = 0;                 // direction held: -1, 1
    double next = 0;              // when it steps again
    double since = 0;             // it is seen; 0: not yet
    void (*taken)(int) = nullptr;  // gets the answer
} gChoice;
std::atomic<bool> gOpen{false};
std::atomic<double> gDrawn{-10};  // when it was last given to whoever presents

// A picture that shapes are laid over; the look is that of the game's own lists (the options page), measured at 993 lines
struct Canvas {
    struct Pixel {
        float c[3], a;  // premultiplied
    };
    int w, h;
    std::vector<Pixel> pixels;
    Canvas(int w, int h) : w(w), h(h), pixels((size_t)w * h) {}
    // shade(x, y): how much of the colour is there, at the middle of a pixel
    template <class F>
    void Lay(float x0, float y0, float x1, float y1, const float (&color)[3], F shade) {
        for (int y = std::max(0, (int)y0); y < std::min(h, (int)y1 + 1); y++)
            for (int x = std::max(0, (int)x0); x < std::min(w, (int)x1 + 1); x++) {
                const float a = std::clamp(shade((float)x + 0.5f, (float)y + 0.5f), 0.0f, 1.0f);
                if (a <= 0) continue;
                Pixel& p = pixels[(size_t)y * w + x];
                for (int i = 0; i < 3; i++) p.c[i] = p.c[i] * (1 - a) + color[i] * a;
                p.a = p.a * (1 - a) + a;
            }
    }
};
float Ramp(float v, float from, float to) { return std::clamp((v - from) / (to - from), 0.0f, 1.0f); }
// distance to the edge of a box with round corners, less than 0 inside
float Box(float x, float y, float cx, float cy, float halfW, float halfH, float round) {
    const float dx = std::fabs(x - cx) - halfW + round, dy = std::fabs(y - cy) - halfH + round;
    return std::hypot(std::max(dx, 0.0f), std::max(dy, 0.0f)) + std::min(std::max(dx, dy), 0.0f) - round;
}
std::vector<std::u16string> Wrapped(const std::u16string& text, float most) {  // in the font's units; at spaces, else anywhere
    std::vector<std::u16string> out;
    for (std::u16string line : Lines(text)) {
        while (gFont.Width(line) > most && line.size() > 1) {
            size_t n = 1, space = 0;
            while (n < line.size() && gFont.Width(line.substr(0, n + 1)) <= most) n++;
            for (size_t i = 1; i <= n && i < line.size(); i++)
                if (line[i] == u' ') space = i;
            out.push_back(line.substr(0, space ? space : n));
            line.erase(0, space ? space + 1 : n);
        }
        out.push_back(line);
    }
    return out;
}

Picture MakeChoice(const Window& window, int at, int width, int height) {
    constexpr float kTitle = 28, kName = 24, kAbout = 26, kButton = 27, kSign = 20;  // pixels per line of text
    constexpr float kWide = 940, kLeft = 130, kRow = 680, kRowTall = 64, kPitch = 68.5f, kFact = 24, kFactPitch = 34;
    const float kFirst = 118 + (window.facts.empty() ? 0 : kFactPitch * (float)window.facts.size() + 12);
    static const float kBack[3] = {1, 7, 12}, kPlate[3] = {6, 30, 43}, kBright[3] = {20, 238, 240}, kChosen[3] = {0, 190, 245}, kFaint[3] = {40, 108, 128},
                       kGlow[3] = {96, 190, 235}, kText[3] = {112, 154, 163}, kIcon[3] = {205, 212, 214}, kPrompt[3] = {0, 158, 198}, kHeading[3] = {0, 246, 246},
                       kGood[3] = {110, 226, 140}, kBad[3] = {244, 140, 90};
    const auto fitted = [](const std::string& s) { return Fitted(s, GameLanguage()); };
    const int count = (int)window.rows.size();
    std::vector<std::vector<std::u16string>> abouts;
    size_t most = 0;
    for (const Row& r : window.rows) abouts.push_back(Wrapped(fitted(r.about), (kRow - 60) * Font::kLine / kAbout)), most = std::max(most, abouts.back().size());
    const float info = kFirst + kPitch * (float)count + 30, prompts = info + 32 * (float)most + 34, tall = prompts + 74;
    const float u = std::min({(float)height / 993 * (float)settings::Value(settings::MessageSize) * 0.01f, (float)width * 0.96f / kWide, (float)height * 0.9f / tall});
    Picture p;
    p.middle = true, p.width = (int)(kWide * u), p.height = (int)(tall * u);
    Canvas canvas(p.width, p.height);
    const auto lay = [&](float x0, float y0, float x1, float y1, const float(&color)[3], auto shade) {  // in the measured pixels
        canvas.Lay(x0 * u, y0 * u, x1 * u, y1 * u, color, [&](float x, float y) { return shade(x / u, y / u); });
    };
    const float soft = 1 / u;  // one pixel
    std::vector<uint8_t> letters((size_t)p.width * p.height);
    const auto write = [&](const std::u16string& s, float line, float x, float y, const float(&color)[3]) {
        const float x0 = (x - 4) * u, x1 = (x + gFont.Width(s) * line / Font::kLine + 4) * u, y0 = (y - line / 2) * u, y1 = (y + line * 1.5f) * u;
        const auto row = [&](float v) { return letters.begin() + (ptrdiff_t)std::clamp((int)v, 0, p.height) * p.width; };
        std::fill(row(y0 - 2), row(y1 + 3), (uint8_t)0);
        gFont.Draw(s, line * u, x * u, y * u, p.width, p.height, &letters);
        canvas.Lay(x0, y0, x1, y1, color, [&](float px, float py) { return (float)letters[(size_t)py * p.width + (size_t)px] / 255; });
    };
    const auto wide = [&](const std::u16string& s, float line) { return gFont.Width(s) * line / Font::kLine; };

    // the dark behind it, without an edge
    lay(0, 0, kWide, tall, kBack, [&](float x, float y) {
        const float a = Ramp(std::min(x, kWide - x), 0, 150), b = Ramp(std::min(y, tall - y), 0, 46);
        return 0.9f * a * a * (3 - 2 * a) * b * b * (3 - 2 * b);
    });
    // the heading between two lines that lead away from it
    const std::u16string title = fitted(window.title);
    const float half = wide(title, kTitle) / 2, mid = kWide / 2;
    write(title, kTitle, mid - half, 38, kHeading);
    lay(0, 40, kWide, 100, kPrompt, [&](float x, float y) {
        const float away = std::fabs(x - mid) - half - 26;  // flat, down, flat
        if (away < 0) return 0.0f;
        const float level = 54 + 28 * Ramp(away, 34, 62), slope = away > 34 && away < 62 ? 0.7071f : 1.0f;
        return (1 - Ramp(std::fabs(y - level) * slope, 0.7f, 0.7f + soft)) * Ramp(away, 0, 12) * (1 - Ramp(away, 120, mid - half - 70));
    });
    // the facts: names on the left, values on the right
    for (size_t i = 0; i < window.facts.size(); i++) {
        const Fact& f = window.facts[i];
        const float y = 114 + kFactPitch * (float)i;
        const std::u16string value = fitted(f.value);
        write(fitted(f.name), kFact, kLeft + 29, y, kText);
        write(value, kFact, kLeft + kRow - 29 - wide(value, kFact), y, f.tone > 0 ? kGood : f.tone < 0 ? kBad : kChosen);
    }
    // the rows
    for (int i = 0; i < count; i++) {
        const bool chosen = i == at;
        const float y0 = kFirst + kPitch * (float)i, cy = y0 + kRowTall / 2;
        lay(kLeft, y0, kLeft + kRow, y0 + kRowTall, kPlate, [&](float x, float y) {
            return Ramp(-Box(x, y, kLeft + kRow / 2, cy, kRow / 2, kRowTall / 2, 5), 0, soft) * (chosen ? 0.9f : 0.7f) * (1 - Ramp(x, kLeft + kRow * 0.55f, kLeft + kRow));
        });
        if (chosen) {
            lay(kLeft - 2, y0 - 2, kLeft + kRow, y0 + kRowTall + 2, kBright, [&](float x, float y) {
                const float d = std::fabs(Box(x, y, kLeft + kRow / 2 + 20, cy, kRow / 2 + 20, kRowTall / 2, 6)), along = (x - kLeft) / kRow;
                return ((1 - Ramp(d, 1.1f, 1.1f + soft)) + 0.25f * (1 - Ramp(d, 1, 4))) * (1 - 0.45f * Ramp(along, 0.05f, 0.2f)) * (1 - Ramp(along, 0.45f, 1));
            });
            lay(kLeft - 60, cy - 60, kLeft + 60, cy + 60, kGlow, [&](float x, float y) {
                const float dx = std::fabs(x - kLeft), dy = std::fabs(y - cy);
                return 0.85f * std::exp(-std::hypot(dx, dy) / 7) + 0.4f * std::exp(-dx / 9 - dy / 14) + 0.25f * std::exp(-dx / 16 - dy / 3);
            });
        }
        write(fitted(window.rows[(size_t)i].name), kName, kLeft + 29, cy - kName / 2, chosen ? kChosen : kFaint);
    }
    // what the chosen one does
    const float ix = kLeft + 24, iy = info + kAbout / 2;
    lay(ix - 16, iy - 16, ix + 16, iy + 16, kIcon, [&](float x, float y) {
        const float dx = (x - ix) * 0.7071f, dy = (y - iy) * 0.7071f;
        return 1 - Ramp(std::fabs(Box(dx + dy, dy - dx, 0, 0, 9, 9, 2.5f)), 0.4f, 0.4f + soft);
    });
    const std::u16string sign = u"i";
    write(sign, 17, ix - wide(sign, 17) / 2, iy - 8.5f, kIcon);
    const auto& about = abouts[(size_t)at];
    for (size_t i = 0; i < about.size(); i++) write(about[i], kAbout, kLeft + 50, info + 32 * (float)i, kText);
    // the buttons
    float all = -26;
    const auto cap = [&](const std::u16string& s) {  // round for one letter
        return s.size() < 2 ? 27.0f : wide(s, kSign) + 16; };
    for (const Prompt& b : window.prompts) all += cap(fitted(b.button)) + 9 + wide(fitted(b.text), kButton) + 26;
    float x0 = mid - all / 2;
    for (const Prompt& b : window.prompts) {
        const std::u16string button = fitted(b.button), text = fitted(b.text);
        const float w = cap(button), cx = x0 + w / 2, cy = prompts + kButton / 2;
        lay(x0 - 2, cy - 16, x0 + w + 2, cy + 16, kPrompt, [&](float x, float y) {
            return 1 - Ramp(std::fabs(Box(x, y, cx, cy, w / 2 - 1, 12.5f, w > 28 ? 5.0f : 12.5f)), 0.7f, 0.7f + soft);
        });
        write(button, kSign, cx - wide(button, kSign) / 2, cy - kSign / 2, kPrompt);
        write(text, kButton, x0 + w + 9, prompts, kPrompt);
        x0 += w + 9 + wide(text, kButton) + 26;
    }

    p.pixels.resize(canvas.pixels.size());
    for (size_t i = 0; i < p.pixels.size(); i++) {
        const Canvas::Pixel& c = canvas.pixels[i];
        if (c.a <= 0) continue;
        for (int k = 0; k < 3; k++) p.pixels[i] |= (uint32_t)std::clamp(c.c[k] / c.a, 0.0f, 255.0f) << (8 * k);
        p.pixels[i] |= (uint32_t)(std::min(c.a, 1.0f) * 255 + 0.5f) << 24;
    }
    return p;
}

// The quick menu: rows with a value between two arrows, narrower than the window above and without its frame
Picture MakePanel(const quick::Panel& panel, int width, int height) {
    constexpr float kTitle = 26, kText = 22, kWide = 560, kLeft = 26, kRowTall = 46, kFirst = 66, kValue = 330;  // at 993 lines
    static const float kBack[3] = {2, 10, 17}, kEdge[3] = {17, 237, 255}, kPlate[3] = {8, 52, 72}, kBright[3] = {214, 242, 255}, kFaint[3] = {112, 154, 163}, kHeading[3] = {0, 246, 246};
    const auto fitted = [](const std::string& s) { return Fitted(s, GameLanguage()); };
    const float tall = kFirst + kRowTall * (float)panel.rows.size() + 48;
    const float u = std::min({(float)height / 993 * (float)settings::Value(settings::MessageSize) * 0.01f, (float)width * 0.9f / kWide, (float)height * 0.9f / tall});
    Picture p;
    p.left = true, p.width = std::max(1, (int)(kWide * u)), p.height = std::max(1, (int)(tall * u));
    Canvas canvas(p.width, p.height);
    const float soft = 1 / u;
    const auto lay = [&](float x0, float y0, float x1, float y1, const float(&color)[3], auto shade) {
        canvas.Lay(x0 * u, y0 * u, x1 * u, y1 * u, color, [&](float x, float y) { return shade(x / u, y / u); });
    };
    std::vector<uint8_t> letters((size_t)p.width * p.height);
    const auto wide = [&](const std::u16string& s, float line) { return gFont.Width(s) * line / Font::kLine; };
    const auto write = [&](const std::u16string& s, float line, float x, float y, float room, const float(&color)[3]) {  // smaller if it is too long
        if (const float w = wide(s, line); w > room) y += line * (1 - room / w) / 2, line *= room / w;
        std::fill(letters.begin(), letters.end(), (uint8_t)0);
        gFont.Draw(s, line * u, x * u, y * u, p.width, p.height, &letters);
        canvas.Lay((x - 4) * u, (y - line / 2) * u, (x + wide(s, line) + 4) * u, (y + line * 1.5f) * u, color,
                   [&](float px, float py) { return (float)letters[(size_t)py * p.width + (size_t)px] / 255; });
    };
    lay(0, 0, kWide, tall, kBack, [&](float x, float y) { return 0.82f * Ramp(-Box(x, y, kWide / 2, tall / 2, kWide / 2, tall / 2, 8), 0, soft); });
    lay(0, 0, 4, tall, kEdge, [](float, float) { return 1.0f; });
    write(fitted(panel.title), kTitle, kLeft, 20, kWide - 2 * kLeft, kHeading);
    for (size_t i = 0; i < panel.rows.size(); i++) {
        const quick::Row& row = panel.rows[i];
        const bool chosen = (int)i == panel.at;
        const float y = kFirst + kRowTall * (float)i, cy = y + kRowTall / 2;
        if (chosen) {
            lay(12, y + 2, kWide - 12, y + kRowTall - 2, kPlate, [&](float px, float py) { return 0.9f * Ramp(-Box(px, py, kWide / 2, cy, kWide / 2 - 12, kRowTall / 2 - 2, 5), 0, soft); });
            lay(10, y, kWide - 10, y + kRowTall, kEdge, [&](float px, float py) { return 0.8f * (1 - Ramp(std::fabs(Box(px, py, kWide / 2, cy, kWide / 2 - 12, kRowTall / 2 - 2, 5)), 0.6f, 0.6f + soft)); });
        }
        const float(&ink)[3] = chosen ? kBright : kFaint;
        write(fitted(row.name), kText, kLeft, cy - kText / 2, row.value.empty() ? kWide - 2 * kLeft : kValue - kLeft - 24, ink);
        if (row.value.empty()) continue;
        const std::u16string value = fitted(row.value);
        constexpr float kRoom = kWide - kLeft - kValue - 36, kMid = (kValue + kWide - kLeft) / 2;
        write(value, kText, kMid - std::min(wide(value, kText), kRoom) / 2, cy - kText / 2, kRoom, ink);
        const auto arrow = [&](float x, float way, bool there) {
            lay(x - 8, cy - 9, x + 8, cy + 9, kEdge, [&](float px, float py) {
                const float along = (px - x) * way + 5;  // 0 at the base, 10 at the tip
                return (there ? 1.0f : 0.18f) * Ramp(std::min(along, (10 - along) * 0.7f - std::fabs(py - cy)), 0, soft);
            });
        };
        if (chosen) arrow(kValue + 4, -1, row.less), arrow(kWide - kLeft - 4, 1, row.more);
    }
    write(fitted(panel.help), 18, kLeft, tall - 34, kWide - 2 * kLeft, kFaint);
    p.pixels.resize(canvas.pixels.size());
    for (size_t i = 0; i < p.pixels.size(); i++) {
        const Canvas::Pixel& c = canvas.pixels[i];
        if (c.a <= 0) continue;
        for (int k = 0; k < 3; k++) p.pixels[i] |= (uint32_t)std::clamp(c.c[k] / c.a, 0.0f, 255.0f) << (8 * k);
        p.pixels[i] |= (uint32_t)(std::min(c.a, 1.0f) * 255 + 0.5f) << 24;
    }
    return p;
}
// Drawn on another thread, the one before stays meanwhile
bool NextPanel(int width, int height, double now, const Picture** picture, float* alpha) {
    static std::future<Picture> drawing;
    static quick::Panel panel;  // that is drawn, or being drawn
    static Picture shown;
    static int w = 0, h = 0, size = 0;
    static double since = 0;
    if (!quick::Open()) return since = 0, false;
    if (drawing.valid() && drawing.wait_for(std::chrono::seconds(0)) == std::future_status::ready) shown = drawing.get(), shown.number = NewNumber();
    if (!drawing.valid()) {
        quick::Panel next = quick::Now();
        if (!(next == panel) || w != width || h != height || size != settings::Value(settings::MessageSize)) {
            panel = std::move(next), w = width, h = height, size = settings::Value(settings::MessageSize);
            drawing = std::async(std::launch::async, [p = panel, width, height] { return MakePanel(p, width, height); });
        }
    }
    if (!shown.number) return false;
    if (!since) since = now - 0.02;
    *picture = &shown, *alpha = (float)std::min((now - since) / 0.12, 1.0);
    return true;
}

std::string PhotoHelp() {
    using quick::ButtonName;
    const auto text = [](const char* key) { return std::string(Text(key, GameLanguage())); };
    const bool pad = ShownDevice() >= kXbox;
    const auto pair = [&](int a, int b) { return ButtonName(a) + " " + ButtonName(b); };
    // the keys of a stick: up, left, down, right
    const auto stick = [&](int first, const char* name) { return pad ? name : pair(first + 1, first) + " " + pair(first + 3, first + 2); };
    const std::string gap = "     ";
    return stick(16, "L") + "  " + text("R_PhotoMove") + gap + stick(20, "R") + "  " + text("R_PhotoLook") + gap + pair(8, 9) + "  " + text("R_PhotoHeight") + gap +
           pair(6, 7) + "  " + text("R_PhotoZoom") + gap + pair(12, 14) + "  " + text("R_PhotoRoll") + "\n" + ButtonName(3) + "  " + text("R_PhotoTake") + gap + ButtonName(0) + "  " +
           text("R_PhotoReset") + gap + ButtonName(2) + "  " + text("R_PhotoHide") + gap + ButtonName(1) + "  " + text("R_Close");
}
bool NextHelp(int width, int height, const Picture** picture, float* alpha) {
    static Picture shown;
    static std::string made;
    static int w = 0, h = 0;
    if (!photo::HelpShows()) return false;
    if (const std::string text = PhotoHelp(); text != made || w != width || h != height) {
        shown = Make(text, width, height, true), shown.corner = false, shown.low = true, shown.number = NewNumber();
        made = text, w = width, h = height;
    }
    *picture = &shown, *alpha = 1;
    return true;
}

// The line of Progress, else the clock; `free`: no message shows
bool NextProgress(int width, int height, bool free, double now, const Picture** picture, float* alpha) {
    static bool made = false;           // its picture is the one in gShown
    static std::string shown;           // that is in it
    static double since = 0, last = 0, madeAt = 0;  // it shows since (0: not); it was there last
    const bool progress = gRunning.key && settings::Value(settings::Messages), clock = !progress && now - gClockAt < 1, runs = progress || clock;
    if (!free || (!runs && (!made || now - last > kFade))) return made = false, since = 0, false;
    if (runs) {
        if (!since) since = now - 0.1;  // images can be seconds apart while loading: the first one already shows something
        last = now;
        std::string value = gRunning.value;
        const int percent = clock ? -1 : gRunning.percent;
        if (clock) {
            const int s = gClock;
            value = std::to_string(s / 60) + (s % 60 < 10 ? ":0" : ":") + std::to_string(s % 60);
            if (const int part = gClockPart; part >= 0) value += (part < 10 ? ".0" : ".") + std::to_string(part);
            if (const char* const key = gClockKey) value += "\n\1" + InGameLanguage(key) + "\2";
        }
        if (!made || Resized(width, height) || (shown != value && now - madeAt > 0.2)) {  // drawing the letters takes some ms
            const std::string text = clock ? "%" : Text(gRunning.key, GameLanguage());
            auto with = [&](const std::string& v) {
                const size_t at = text.find('%');
                return at == text.npos ? text : std::string(text).replace(at, 1, v);
            };
            Remake(with(value), width, height, percent < 0, percent, with(percent >= 0 ? "100 %" : clock ? "00:00" : "0000"));
            if (clock) gShown.corner = false, gShown.low = true;  // the bike has its speed at the lower right
            shown = value, madeAt = now, made = true;
        }
    }
    *picture = &gShown;
    *alpha = (float)std::clamp(std::min((now - since) / kFade, 1 - (now - last) / kFade), 0.0, 1.0) * (!progress && gClockPale ? 0.6f : 1.0f);
    return true;
}

}  // namespace

void Choose(const std::string& title, const std::vector<Row>& rows, const std::vector<Prompt>& prompts, const std::vector<Fact>& facts, void (*taken)(int)) {
    std::lock_guard lock(gChoice.lock);
    gChoice.title = title, gChoice.prompts = prompts, gChoice.rows = rows, gChoice.facts = facts, gChoice.at = 0, gChoice.answer = kNoAnswer, gChoice.number++;
    gChoice.ready = false, gChoice.step = 0, gChoice.since = 0, gChoice.taken = taken;
    gDrawn = -10.0, gOpen = !rows.empty();
}
int Answer() {
    std::lock_guard lock(gChoice.lock);
    return std::exchange(gChoice.answer, kNoAnswer);
}
bool Choosing() { return gOpen; }
bool ChoiceShows() { return gOpen && Now() - gDrawn < 0.5; }
bool ChoiceInput(bool up, bool down, bool take, bool later) {
    if (!ChoiceShows()) return false;
    std::unique_lock lock(gChoice.lock);
    const int step = (int)down - (int)up, count = (int)gChoice.rows.size();
    if (!gChoice.ready) {  // she may be running or shooting when it opens, and a press meant for something else must take nothing
        gChoice.ready = !step && !take && !later && Now() - gChoice.since > 0.6;
        return true;
    }
    const double now = Now();
    if (step && (step != gChoice.step || now >= gChoice.next)) {
        gChoice.next = now + (step != gChoice.step ? 0.4 : 0.16);
        gChoice.at = (gChoice.at + step + count) % count;
    }
    gChoice.step = step;
    if (take && !later && gChoice.at < count && gChoice.rows[(size_t)gChoice.at].stays) return true;
    if (!take && !later) return true;
    const int answer = take ? gChoice.at : kLater;
    void (*const taken)(int) = std::exchange(gChoice.taken, nullptr);
    if (!taken) gChoice.answer = answer;
    gOpen = false;
    lock.unlock();
    if (taken) taken(answer);
    return true;
}

bool Next(int width, int height, const Picture** picture, float* alpha) {
    static uint32_t current = 0;
    static double since = 0, stays = kStays;
    gImages++;
    if (const double given = gGiven; given && gImages - gGivenImage >= kFewImages && Now() - std::max(given, gGameSince + kGameSettles) > kGameWaits) {  // no world took it
        std::lock_guard lock(gTextLock);
        if (gGiven) gText = gForGame, gGiven = 0, gNumber++;
    }
    const uint32_t newest = gNumber.load();
    if (width < 64 || height < 64) return false;
    if (gState == 0 && (newest || gRunning.key || gClockAt > 0 || gHeld || gOpen || quick::Open() || photo::HelpShows())) ReadFont();
    if (gState != 2) return false;
    static const char* held = nullptr;
    if (const char* key = gHeld) {
        if (held != key || Resized(width, height)) Remake(Text(key, GameLanguage()), width, height);
        held = key;
        *picture = &gShown, *alpha = 1;
        return true;
    }
    if (held) held = nullptr, gMadeW = 0;  // what showed before is made again
    const double now = Now();
    static uint32_t choice = 0;
    if (gOpen) {
        std::lock_guard lock(gChoice.lock);
        if (!gChoice.rows.empty()) {
            // a picture for each row, all before the first one shows and not on this thread: one takes 13 ms, in 4K 60
            static std::future<std::vector<Picture>> drawing;
            static std::vector<Picture> pictures;
            if (choice != gChoice.number || Resized(width, height)) {
                choice = gChoice.number, pictures.clear(), Made(width, height);
                drawing = std::async(std::launch::async, [window = (Window)gChoice, width, height] {
                    std::vector<Picture> all;
                    for (int i = 0; i < (int)window.rows.size(); i++) all.push_back(MakeChoice(window, i, width, height));
                    return all;
                });
            }
            if (pictures.empty()) {
                if (drawing.wait_for(std::chrono::seconds(0)) != std::future_status::ready) return false;
                pictures = drawing.get();
                for (Picture& p : pictures) p.number = NewNumber();
            }
            gDrawn = now;
            if (!gChoice.since) gChoice.since = now - 0.02;
            *picture = &pictures[(size_t)gChoice.at], *alpha = (float)std::min((now - gChoice.since) / kFade, 1.0);
            return true;
        }
    }
    if (choice) choice = 0, gMadeW = 0;
    if (NextPanel(width, height, now, picture, alpha)) return true;
    if ((!newest || (current == newest && now - since > stays)) && NextHelp(width, height, picture, alpha)) return true;
    if (current == newest && (!newest || now - since > stays)) return NextProgress(width, height, true, now, picture, alpha);
    NextProgress(width, height, false, now, picture, alpha);
    // one that shows makes room without fading in again
    const bool fresh = current != newest;
    if (fresh) since = current && now - since < stays - kFade ? now - kFade : now;
    if (fresh || Resized(width, height)) {
        std::string text;
        {
            std::lock_guard lock(gTextLock);
            text = gText, current = gNumber;
        }
        stays = StaysFor(text);
        Remake(text, width, height);
    }
    const double t = now - since;
    *picture = &gShown;
    *alpha = (float)std::clamp(std::min(t / kFade, (stays - t) / kFade), 0.0, 1.0);
    return true;
}

}  // namespace message
}  // namespace port
