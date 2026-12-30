#include "port/Quick.h"

#include <SDL.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <iterator>

#include "Pages.h"
#include "nn/hid.h"
#include "port/Message.h"
#include "port/PcMenu.h"
#include "port/Photo.h"
#include "port/Profiles.h"
#include "port/Settings.h"

namespace port::quick {
namespace {
using namespace nn::hid;
using namespace settings;
using pcmenu::GameLanguage;

constexpr int kProfile = -1, kPhoto = -2, kQuit = -3;
constexpr int kRows[] = {Volume, Quality, FrameRate, Radio, HudOpacity, Overlay, kProfile, kPhoto, kQuit};
constexpr int kCount = (int)std::size(kRows);
constexpr Uint64 kHold = 400, kTap = 80;  // ms: "-" opens the panel after this; a shorter press reaches the game this long

std::atomic<bool> gOpen{false};
std::atomic<int> gAt{0};

constexpr uint64_t Bit(int b) { return 1ull << b; }
std::string Text(const char* key) { return *key == '=' ? key + 1 : pcmenu::Text(key, GameLanguage()); }

std::string ProfileName(int slot) { return slot == profiles::kOwn ? Text("V_Custom") : profiles::Name(slot); }

std::string ValueText(Id id) {
    const Info& s = Of(id);
    const int position = Position(id);
    if (s.kind == Kind::Slider) return std::to_string(s.low + position * s.step) + " %";
    return Text(s.kind == Kind::Switch ? position ? "V_On" : "V_Off" : s.names[(size_t)position]);
}
int Neighbour(int row, int way) {  // the position there, or the present one
    const Id id = (Id)row;
    const int to = std::clamp(Position(id) + way, 0, LastPosition(id));
    return Enabled(id) ? to : Position(id);
}

bool Opens(int row) { return row == kPhoto || row == kQuit; }  // it has no value: A closes the panel and does it

// "No" comes first: what was not saved would be lost
void AskQuit() {
    const std::string about = Text("R_QuitTip");
    message::Choose(Text("R_QuitAsk"), {{Text("R_RushStay"), about}, {Text("R_Quit"), about}}, {{ButtonName(NpadButton_B), Text("R_Close")}, {ButtonName(NpadButton_A), Text("R_ChoiceTake")}}, {},
                    [](int row) {
                        if (row != 1) return;
                        Log("quick menu: quit");
                        Quit(false);
                    });
}

void Change(int row, int way) {
    if (Opens(row)) return;
    if (row != kProfile) return SetPosition((Id)row, Neighbour(row, way));
    const int now = profiles::Current(), to = profiles::Next(now, way);
    if (to != now && profiles::Load(to)) message::Show("R_MsgProfile", ProfileName(to));
}
void Press(int row) {
    if (row == kPhoto) return gOpen = false, photo::Ask();
    if (row == kQuit) return gOpen = false, AskQuit();
    // the next value, after the last one the first
    if (row == kProfile) {
        if (profiles::Next(profiles::Current(), 1) != profiles::Current()) Change(row, 1);
        else Change(row, -profiles::kCount - 1);
    } else if (Of((Id)row).kind != Kind::Slider && Enabled((Id)row)) {
        SetPosition((Id)row, (Position((Id)row) + 1) % (LastPosition((Id)row) + 1));
    }
}
}  // namespace

bool Panel::operator==(const Panel& o) const {
    return title == o.title && help == o.help && at == o.at &&
           std::equal(rows.begin(), rows.end(), o.rows.begin(), o.rows.end(),
                      [](const Row& a, const Row& b) { return a.name == b.name && a.value == b.value && a.less == b.less && a.more == b.more; });
}

std::string ButtonName(int action) {
    using namespace pcmenu;
    const int lang = GameLanguageNumber();
    if (const Device device = ShownDevice(); device >= kXbox) {
        const int place = PadButton(action);
        const std::string name = NameOfButton(place, device, lang);
        return name.empty() ? std::string(1, (char)LetterOfButton(place, device)) : name;
    }
    const auto keys = Keys(action);
    return keys.empty() ? "" : NameOfKey(keys[0], lang);
}

bool Open() { return gOpen; }
void Toggle() {
    if (gOpen) gOpen = false;
    else if (!pcmenu::MenuOpen() && !message::Choosing() && !photo::On()) gOpen = true;
}

Panel Now() {
    Panel p;
    p.title = Text("QuickMenu"), p.at = gAt;
    for (int row : kRows) {
        if (Opens(row)) {
            p.rows.push_back({Text(row == kPhoto ? "PhotoMode" : "R_Quit"), "", false, false});
        } else if (row == kProfile) {
            const int now = profiles::Current();
            p.rows.push_back({Text("Profile"), ProfileName(now), profiles::Next(now, -1) != now, profiles::Next(now, 1) != now});
        } else {
            const int now = Position((Id)row);
            p.rows.push_back({Text(Of((Id)row).key), ValueText((Id)row), Neighbour(row, -1) != now, Neighbour(row, 1) != now});
        }
    }
    p.help = Opens(kRows[p.at]) ? ButtonName(NpadButton_A) + "  " + Text("R_ChoiceTake") + "     " : "";
    p.help += ButtonName(NpadButton_B) + "  " + Text("R_Close");
    return p;
}

bool Input(PadState* pad, bool free) {
    static uint64_t before = 0;
    static Uint64 since = 0, tapUntil = 0, next = 0;  // "-" is held since; the game sees it until; a direction steps again
    static bool was = false, ready = false;  // it was open before; the direction held when it opened was let go
    static int way = 0;
    const Uint64 now = SDL_GetTicks64();
    const uint64_t pressed = pad->buttons & ~before, minus = Bit(NpadButton_Minus);
    before = pad->buttons;
    if (!gOpen) {
        was = false;
        if (!free || !Value(QuickButton)) return since = tapUntil = 0, false;
        if (pressed & minus) since = now;
        if (since) {
            if (!(pad->buttons & minus)) since = 0, tapUntil = now + kTap;
            else if (now - since >= kHold) since = 0, gOpen = true;
            pad->buttons &= ~minus;
        }
        if (now < tapUntil) pad->buttons |= minus;
        if (!gOpen) return false;
    }
    if (!free) return gOpen = false, false;
    if (!was) return was = true, ready = false, true;
    // 1 up, 2 down, 3 left, 4 right: the stronger way of the stick only
    constexpr int kLean = AnalogStickMax / 2;
    const int x = std::abs(pad->leftX) > std::abs(pad->rightX) ? pad->leftX : pad->rightX, y = std::abs(pad->leftY) > std::abs(pad->rightY) ? pad->leftY : pad->rightY;
    int to = pad->buttons & Bit(NpadButton_Up) ? 1 : pad->buttons & Bit(NpadButton_Down) ? 2 : pad->buttons & Bit(NpadButton_Left) ? 3 : pad->buttons & Bit(NpadButton_Right) ? 4 : 0;
    if (!to && std::max(std::abs(x), std::abs(y)) > kLean) to = std::abs(y) >= std::abs(x) ? y > 0 ? 1 : 2 : x < 0 ? 3 : 4;
    if (!to) ready = true, way = 0;
    if (ready && to && (to != way || now >= next)) {
        next = now + (to != way ? 400 : 130), way = to;
        if (to <= 2) gAt = (gAt + (to == 1 ? kCount - 1 : 1)) % kCount;
        else Change(kRows[gAt], to == 3 ? -1 : 1);
    }
    if (pressed & Bit(NpadButton_A)) Press(kRows[gAt]);
    if (pressed & (Bit(NpadButton_B) | minus | Bit(NpadButton_Plus))) gOpen = false;
    return true;
}

}  // namespace port::quick
