// port/Message.h: which message shows, and its picture
#include <algorithm>
#include <atomic>
#include <chrono>
#include <mutex>
#include <thread>

#include "Font.h"
#include "Pages.h"
#include "port/Message.h"
#include "port/Port.h"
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

// bar: 0..100 at the lower edge, -1: none. room for `widest`, so that the panel stands still while its number changes
Picture Make(const std::string& text, int width, int height, bool corner = false, int bar = -1, const std::string& widest = "") {
    const std::vector<std::u16string> lines = Lines(Fitted(text, GameLanguage()));
    float wide = gFont.Width(Fitted(widest, GameLanguage()));  // in the font's units
    for (const auto& line : lines) wide = std::max(wide, gFont.Width(line));
    float size = (corner ? std::max(12.0f, (float)height * 0.022f) : std::max(16.0f, (float)height * 0.034f)) * (float)settings::Value(settings::MessageSize) * 0.01f;
    const float room = (float)width * 0.8f - 2 * size;
    if (const float w = wide * size / Font::kLine; w > room) size *= room / w;
    const int side = (int)(size * 0.7f), up = (int)(size * 0.35f), mark = std::max(2, (int)(size * 0.1f));
    Picture p;
    p.corner = corner;
    p.width = std::max(1, (int)(wide * size / Font::kLine) + 2 * side + mark), p.height = std::max(1, (int)(size * (float)lines.size()) + 2 * up);
    std::vector<uint8_t> letters((size_t)p.width * p.height);
    for (size_t n = 0; n < lines.size(); n++) gFont.Draw(lines[n], size, (float)(side + mark), (float)up + size * (float)n, p.width, p.height, &letters);
    p.pixels.resize(letters.size());
    const float back[4] = {8, 18, 30, 205}, ink[4] = {214, 242, 255, 255}, edge[4] = {17, 237, 255, 255};  // the menus' colours
    for (size_t i = 0; i < letters.size(); i++) {
        const int x = (int)(i % (size_t)p.width), y = (int)(i / (size_t)p.width);
        const bool atEdge = x < mark || (bar >= 0 && y >= p.height - mark && (x - mark) * 100 < bar * (p.width - mark));
        const float a = (float)letters[i] / 255;
        for (int c = 0; c < 4; c++) p.pixels[i] |= (uint32_t)(atEdge ? edge[c] : back[c] + (ink[c] - back[c]) * a) << (8 * c);
    }
    return p;
}

}  // namespace

void Show(const char* key, const std::string& value) {
    const char* text = Text(key, GameLanguage());
    if (!text) return Log("messages: no text %s", key);
    std::string s = text;
    if (const size_t at = s.find('%'); at != s.npos) s.replace(at, 1, value);
    ShowText(s);
}
void ShowText(const std::string& text) {
    if (!settings::Value(settings::Messages)) return;
    std::lock_guard lock(gTextLock);
    gText = text;
    gNumber++;
}

std::string InGameLanguage(const char* key) { return Text(key, GameLanguage()); }

void Progress(const char* key, const std::string& value, int percent) {
    gRunning.key = key;
    if (key) gRunning.value = value, gRunning.percent = percent;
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

void Remake(const std::string& text, int width, int height, bool corner = false, int bar = -1, const std::string& widest = "") {
    static uint32_t made = 0;
    gShown = Make(text, width, height, corner, bar, widest);
    gShown.number = ++made, gMadeW = width, gMadeH = height, gMadeSize = settings::Value(settings::MessageSize);
}

// The line of Progress; `free`: no message shows
bool NextProgress(int width, int height, bool free, double now, const Picture** picture, float* alpha) {
    static bool made = false;           // its picture is the one in gShown
    static std::string value;           // that is in it
    static double since = 0, last = 0, madeAt = 0;  // it shows since (0: not); it was there last
    const bool runs = gRunning.key && settings::Value(settings::Messages);
    if (!free || (!runs && (!made || now - last > kFade))) return made = false, since = 0, false;
    if (runs) {
        if (!since) since = now - 0.1;  // images can be seconds apart while loading: the first one already shows something
        last = now;
        if (!made || Resized(width, height) || (value != gRunning.value && now - madeAt > 0.2)) {  // drawing the letters takes some ms
            const std::string text = Text(gRunning.key, GameLanguage());
            auto with = [&](const std::string& v) {
                const size_t at = text.find('%');
                return at == text.npos ? text : std::string(text).replace(at, 1, v);
            };
            Remake(with(gRunning.value), width, height, gRunning.percent < 0, gRunning.percent, with(gRunning.percent >= 0 ? "100 %" : "0000"));
            value = gRunning.value, madeAt = now, made = true;
        }
    }
    *picture = &gShown;
    *alpha = (float)std::clamp(std::min((now - since) / kFade, 1 - (now - last) / kFade), 0.0, 1.0);
    return true;
}

}  // namespace

bool Next(int width, int height, const Picture** picture, float* alpha) {
    static uint32_t current = 0;
    static double since = 0, stays = kStays;
    const uint32_t newest = gNumber.load();
    if (width < 64 || height < 64) return false;
    if (gState == 0 && (newest || gRunning.key || gHeld)) ReadFont();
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
        stays = std::min(kStaysMost, kStays + kStaysLine * (double)std::count(text.begin(), text.end(), '\n'));
        Remake(text, width, height);
    }
    const double t = now - since;
    *picture = &gShown;
    *alpha = (float)std::clamp(std::min(t / kFade, (stays - t) / kFade), 0.0, 1.0);
    return true;
}

}  // namespace message
}  // namespace port
