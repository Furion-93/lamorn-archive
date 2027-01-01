#include <SDL.h>

#include <algorithm>
#include <atomic>
#include <chrono>
#include <iterator>
#include <mutex>
#include <utility>

#include "Pages.h"
#include "nn/hid.h"
#include "port/Message.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/Quick.h"

namespace port::pcmenu {
using namespace nn::hid;

namespace {

int64_t Ms() { return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
constexpr uint64_t Bit(int b) { return 1ull << b; }
constexpr int64_t kCaptureMs = 8000, kEditMs = 30000;

std::atomic<int> gDevice{-1}, gPadKinds{0}, gPadDevice{kXbox};

// ---- capture
std::atomic<int> gCapture{-1}, gRefused{-1};
std::atomic<int64_t> gCaptureStart{0}, gRefusedAt{0};
std::atomic<bool> gRelease{false};  // what was pressed during a capture stays away from the game until it is let go

void EndCapture(const char* how) {
    const int bind = gCapture.exchange(-1);
    if (bind < 0) return;
    gRelease = true;
    Log("pcmenu: row %d: %s", bind, how);
    settings::Touch();
}

// ---- the seed. It is a capture too, with a number no row for keys has
constexpr int kEdit = kBinds;
std::mutex gEditLock;
int gDigits = 0, gPlace = 0;  // the number; the chosen digit, 0 is the last one
bool gTyped = false;          // the first typed digit starts a new number

int PowerOfTen(int n) { return n ? 10 * PowerOfTen(n - 1) : 1; }
constexpr uint64_t kEditButtons = Bit(NpadButton_A) | Bit(NpadButton_B) | Bit(NpadButton_Left) | Bit(NpadButton_Up) | Bit(NpadButton_Right) | Bit(NpadButton_Down);
void EditButton(int button) {
    if (button == NpadButton_B) return EndCapture("cancelled");
    if (button == NpadButton_A) {
        int seed;
        {
            std::lock_guard lock(gEditLock);
            seed = gDigits;
        }
        if (seed) settings::SetPosition(settings::RandoSeed, seed);
        return EndCapture(seed ? "set" : "0 is no seed");
    }
    {
        std::lock_guard lock(gEditLock);
        const int one = PowerOfTen(gPlace), digit = gDigits / one % 10;
        if (button == NpadButton_Left) gPlace = (gPlace + 1) % settings::kSeedDigits;
        else if (button == NpadButton_Right) gPlace = (gPlace + settings::kSeedDigits - 1) % settings::kSeedDigits;
        else if (button == NpadButton_Up) gDigits += digit < 9 ? one : -9 * one;
        else if (button == NpadButton_Down) gDigits -= digit ? one : -9 * one;
    }
    gCaptureStart = Ms();
    settings::Touch();
}
void EditDigit(int digit) {  // -1: takes the last one away
    {
        std::lock_guard lock(gEditLock);
        if (digit < 0) gDigits /= 10;
        else gDigits = gTyped ? (gDigits % PowerOfTen(settings::kSeedDigits - 1)) * 10 + digit : digit;
        gTyped = true, gPlace = 0;
    }
    gCaptureStart = Ms();
    settings::Touch();
}
void EditKey(int key) {
    static const std::pair<int, int> kKeys[] = {
        {SDL_SCANCODE_LEFT, NpadButton_Left}, {SDL_SCANCODE_UP, NpadButton_Up}, {SDL_SCANCODE_RIGHT, NpadButton_Right}, {SDL_SCANCODE_DOWN, NpadButton_Down},
        {SDL_SCANCODE_RETURN, NpadButton_A}, {SDL_SCANCODE_KP_ENTER, NpadButton_A}, {SDL_SCANCODE_ESCAPE, NpadButton_B},
        {settings::kMouse1, NpadButton_A}, {settings::kMouse1 + 2, NpadButton_B}};
    if (key >= SDL_SCANCODE_1 && key <= SDL_SCANCODE_0) return EditDigit((key - SDL_SCANCODE_1 + 1) % 10);
    if (key >= SDL_SCANCODE_KP_1 && key <= SDL_SCANCODE_KP_0) return EditDigit((key - SDL_SCANCODE_KP_1 + 1) % 10);
    if (key == SDL_SCANCODE_BACKSPACE) return EditDigit(-1);
    for (const auto& [k, button] : kKeys)
        if (k == key) return EditButton(button);
    const std::vector<int> confirm = settings::Keys(NpadButton_A);  // the key that opened it closes it too
    if (std::find(confirm.begin(), confirm.end(), key) != confirm.end()) EditButton(NpadButton_A);
}

// ---- the name of a profile, the same way
constexpr int kEditName = kBinds + 1, kSigns = 16;
const char16_t kLetters[] = u" ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789-";
std::u16string gName;    // gEditLock; at least one sign
size_t gSign = 0;        // the chosen one
bool gNameTyped = false, gNameDone = false;

std::string Utf8Of(const std::u16string& s) {
    std::string o;
    for (char16_t c : s) {
        if (c < 0x80) o += (char)c;
        else if (c < 0x800) o += {(char)(0xC0 | c >> 6), (char)(0x80 | (c & 63))};
        else o += {(char)(0xE0 | c >> 12), (char)(0x80 | (c >> 6 & 63)), (char)(0x80 | (c & 63))};
    }
    return o;
}
void NameButton(int button) {
    if (button == NpadButton_B) return EndCapture("cancelled");
    if (button == NpadButton_A) {
        const bool any = [] {
            std::lock_guard lock(gEditLock);
            return gNameDone = gName.find_first_not_of(u' ') != gName.npos;
        }();
        return EndCapture(any ? "set" : "no name");
    }
    {
        std::lock_guard lock(gEditLock);
        gNameTyped = true;
        if (button == NpadButton_Left && gSign) gSign--;
        if (button == NpadButton_Right && gSign + 1 < (size_t)kSigns && ++gSign == gName.size()) gName += u' ';
        if (button == NpadButton_Up || button == NpadButton_Down) {
            constexpr size_t kCount = std::size(kLetters) - 1;
            const char16_t* const at = std::find(kLetters, kLetters + kCount, gName[gSign]);
            const size_t n = at == kLetters + kCount ? 0 : (size_t)(at - kLetters);
            // after another letter the small ones come first
            const bool small = gName[gSign] == u' ' && gSign && gName[gSign - 1] != u' ';
            gName[gSign] = small ? (button == NpadButton_Up ? u'a' : u'z') : kLetters[(n + (button == NpadButton_Up ? 1 : kCount - 1)) % kCount];
        }
    }
    gCaptureStart = Ms();
    settings::Touch();
}
void NameKey(int key) {  // the signs themselves come through TextTyped
    switch (key) {
    case SDL_SCANCODE_LEFT: return NameButton(NpadButton_Left);
    case SDL_SCANCODE_RIGHT: return NameButton(NpadButton_Right);
    case SDL_SCANCODE_UP: return NameButton(NpadButton_Up);
    case SDL_SCANCODE_DOWN: return NameButton(NpadButton_Down);
    case SDL_SCANCODE_RETURN: case SDL_SCANCODE_KP_ENTER: return NameButton(NpadButton_A);
    case SDL_SCANCODE_ESCAPE: return NameButton(NpadButton_B);
    case SDL_SCANCODE_BACKSPACE: break;
    default: return;
    }
    {
        std::lock_guard lock(gEditLock);
        if (!gNameTyped) gName = u" ", gSign = 0, gNameTyped = true;
        else if (gName.size() > 1) gName.pop_back(), gSign = std::min(gSign, gName.size() - 1);
        else gName = u" ";
    }
    gCaptureStart = Ms();
    settings::Touch();
}

bool Usable(int key) {
    return key >= settings::kMouse1 || (key > 0 && key != SDL_SCANCODE_ESCAPE && !(key >= SDL_SCANCODE_F1 && key <= SDL_SCANCODE_F12) &&
                                        key != SDL_SCANCODE_LGUI && key != SDL_SCANCODE_RGUI && key != SDL_SCANCODE_PRINTSCREEN);
}

// ---- lists and pages
std::atomic<int64_t> gListAt{0}, gPageAt{0};
std::atomic<uint32_t> gListRuns{0}, gPageRun{0};
std::atomic<bool> gPageParent{false}, gBack{false}, gSticks{false};

// ---- mouse
std::mutex gPointerLock;
Pointer gPointer = {};
Hit gHit = Hit::None;
uint32_t gHitMoves = 0;
int gHitTab = 0;
int64_t gHitAt = 0;
uint64_t gHeld[8] = {};          // per mouse button: what it presses
uint64_t gTap = 0;               // a click between two reads still counts
int64_t gTapUntil = 0;
int gWheel = 0;
int64_t gWheelAt = 0;

std::mutex gNamesLock;
std::string gNames[SDL_NUM_SCANCODES];

}  // namespace

void Used(Device device) {
    if (device >= kXbox) gPadDevice = device;
    if (gDevice.exchange(device) != device) settings::Touch();
}
Device Current() {
    const int d = gDevice;
    return d >= 0 ? (Device)d : Controllers() ? (Device)gPadDevice.load() : kKeyboard;
}
void SetControllers(int kinds, Device kind) {
    gPadDevice = kind;
    if (!kinds && gDevice >= kXbox) gDevice = -1;
    if (gPadKinds.exchange(kinds) != kinds) settings::Touch();
}
Device ShownDevice() {
    switch (settings::Value(settings::ButtonSymbols)) {
    case 1: return kNintendo;
    case 2: return kXbox;
    case 3: return kPlayStation;
    case 4: return Current() == kMouse ? kMouse : kKeyboard;
    default: return Current();
    }
}
Device PadDevice() { return (Device)gPadDevice.load(); }
int Controllers() { return gPadKinds; }

bool MenuSeen() { return gListAt != 0; }
bool MenuOpen() { return Ms() - gListAt < 200; }

// ---------------------------------------------------------------------------- capture

bool Editing() { return gCapture >= 0; }
bool Capturing(int bind) { return gCapture == bind; }
void StartCapture(int bind) {
    int none = -1;
    if (bind < 0 || bind >= kBinds || (bind >= settings::kKeyActions && !Controllers())) return;
    gCaptureStart = Ms();
    gRefused = -1;
    if (!gCapture.compare_exchange_strong(none, bind)) return;
    Log("pcmenu: row %d waits for a %s", bind, bind < settings::kKeyActions ? "key" : "button");
    settings::Touch();
}
void EditSeed() {
    int none = -1;
    {
        std::lock_guard lock(gEditLock);
        if (gCapture >= 0) return;
        gDigits = (int)(settings::Seed() % (uint32_t)PowerOfTen(settings::kSeedDigits)), gPlace = 0, gTyped = false;
    }
    gCaptureStart = Ms();
    if (!gCapture.compare_exchange_strong(none, kEdit)) return;
    Log("pcmenu: the seed waits for digits");
    settings::Touch();
}
std::string EditedSeed() {
    if (gCapture != kEdit) return "";
    std::lock_guard lock(gEditLock);
    std::string s;
    for (int place = settings::kSeedDigits - 1; place >= 0; place--) {
        const char digit = (char)('0' + gDigits / PowerOfTen(place) % 10);
        s += place == gPlace ? std::string("[") + digit + "]" : std::string(1, digit);
    }
    return s;
}
void EditName(const std::string& name) {
    int none = -1;
    {
        std::lock_guard lock(gEditLock);
        if (gCapture >= 0) return;
        gName = Utf16(name).substr(0, kSigns);
        if (gName.empty()) gName = u" ";
        gSign = 0, gNameTyped = gNameDone = false;
    }
    gCaptureStart = Ms();
    if (!gCapture.compare_exchange_strong(none, kEditName)) return;
    Log("pcmenu: a name waits for letters");
    settings::Touch();
}
std::string EditedName() {
    if (gCapture != kEditName) return "";
    std::lock_guard lock(gEditLock);
    const std::u16string sign = gName[gSign] == u' ' ? u"_" : gName.substr(gSign, 1);
    return Utf8Of(gName.substr(0, gSign) + u"[" + sign + u"]" + gName.substr(gSign + 1));
}
bool NameDone(std::string* name) {
    std::lock_guard lock(gEditLock);
    if (gNameDone) *name = Utf8Of(gName);
    return std::exchange(gNameDone, false);
}
void TextTyped(const char* utf8) {
    if (gCapture != kEditName) return;
    const std::u16string typed = Fitted(utf8, GameLanguage());  // what the game's font has
    {
        std::lock_guard lock(gEditLock);
        for (char16_t c : typed) {
            if (c < u' ') continue;
            if (!gNameTyped || gName == u" ") gName.clear(), gNameTyped = true;  // the first sign starts a new name
            if (gName.size() < (size_t)kSigns) gName += c;
            gSign = gName.size() - 1;
        }
    }
    gCaptureStart = Ms();
    settings::Touch();
}
bool InUse(int bind) {
    if (gRefused == bind && Ms() - gRefusedAt > 1800) gRefused = -1, settings::Touch();
    return gRefused == bind;
}

bool KeyPressed(int key) {
    const int bind = gCapture;
    if (bind < 0) return false;
    if (bind == kEdit) return EditKey(key), true;
    if (bind == kEditName) return NameKey(key), true;
    if (key == SDL_SCANCODE_ESCAPE) {
        EndCapture("cancelled");
    } else if (bind < settings::kKeyActions && Usable(key)) {
        if (settings::Bind(bind, key)) {
            EndCapture("set");
        } else {
            gRefused = bind, gRefusedAt = Ms();
            EndCapture("the key is in use and there is none to swap");
        }
    }
    return true;
}

uint64_t MapPad(uint64_t raw, bool first) {
    constexpr uint64_t kAll = Bit(settings::kPadActions) - 1;
    if (first) {
        static uint64_t before = 0;
        const uint64_t pressed = raw & ~before & kAll;
        before = raw;
        const int bind = gCapture;
        if (bind >= settings::kKeyActions && bind < kBinds && pressed && Ms() - gCaptureStart > 150) {
            for (int b = 0; b < settings::kPadActions; b++)
                if (pressed & Bit(b)) {
                    settings::BindPad(bind - settings::kKeyActions, b);
                    break;
                }
            EndCapture("set");
        }
    }
    uint64_t out = raw & ~kAll;
    for (int a = 0; a < settings::kPadActions; a++)
        if (raw & Bit(settings::PadButton(a))) out |= Bit(a);
    if (first) {  // only of the controller: the keyboard's come through KeyPressed
        static uint64_t before = 0;
        const uint64_t pressed = out & ~before & kEditButtons;
        before = out;
        for (int b = 0; b < settings::kPadActions && gCapture >= kEdit; b++)
            if (pressed & Bit(b)) gCapture == kEdit ? EditButton(b) : NameButton(b);
    }
    return out;
}

// ---------------------------------------------------------------------------- B

void ListRuns() {
    gListAt = Ms();
    gListRuns++;
}
void PageRuns(bool hasParent) {
    gPageAt = Ms();
    gPageRun = gListRuns.load();
    gPageParent = hasParent;
}
bool TakeBack() { return gBack.exchange(false); }
bool TakeSticks() { return gSticks.exchange(false); }

static std::atomic<bool> gStickPress{false};
static std::atomic<int64_t> gOffered{-1000};
static std::atomic<int64_t> gCloseAt{0};
static std::atomic<int> gCloseWith{NpadButton_Minus};
void OfferPress() { gOffered = Ms(); }
bool TakePress() { return gStickPress.exchange(false); }
static std::atomic<bool> gResetPress{false};
static std::atomic<int64_t> gResetOffered{-1000};
void OfferReset() { gResetOffered = Ms(); }
bool TakeReset() { return gResetPress.exchange(false); }
static std::atomic<int> gTabPress{0};
static std::atomic<int64_t> gTabsOffered{-1000};
void OfferTabs() {
    const int64_t now = Ms();
    if (now - gTabsOffered > 250) gTabPress = 0;
    gTabsOffered = now;
}
int TakeTabs() { return gTabPress.exchange(0); }
void PressForGame(int button) { gCloseWith = button, gCloseAt = Ms(); }
void CloseMap() { PressForGame(NpadButton_Minus); }

static std::atomic<int> gUpDown{0}, gLeftRight{0};
void Gave(uint64_t buttons, int32_t leftY, int32_t leftX) {
    const bool down = buttons & Bit(NpadButton_Down) || leftY < -AnalogStickMax / 2, up = buttons & Bit(NpadButton_Up) || leftY > AnalogStickMax / 2;
    gUpDown = (int)down - (int)up;
    const bool right = buttons & Bit(NpadButton_Right) || leftX > AnalogStickMax / 2, left = buttons & Bit(NpadButton_Left) || leftX < -AnalogStickMax / 2;
    gLeftRight = (int)right - (int)left;
}
int UpDown() { return gUpDown; }
int LeftRight() { return gLeftRight; }

void HoldBack() { gRelease = true; }

static int gLean = 0;
void Lean(int upDown) { gLean = upDown; }

uint64_t Filter(uint64_t buttons, bool* blocked) {
    static uint64_t before = 0, hold = 0;
    const int64_t now = Ms();
    *blocked = false;
    if (gCapture >= 0 && now - gCaptureStart > (gCapture >= kEdit ? kEditMs : kCaptureMs)) EndCapture("no key came");
    const uint64_t pressed = buttons & ~before;
    before = buttons;
    // before the wait for a release: it would swallow every press while the window shows
    if (gCapture < 0 &&
        message::ChoiceInput(gLean > 0 || (buttons & Bit(NpadButton_Up)), gLean < 0 || (buttons & Bit(NpadButton_Down)), pressed & Bit(NpadButton_A), pressed & Bit(NpadButton_B))) {
        gRelease = true, *blocked = true;  // the press that ends it is not for the game either
        return 0;
    }
    if (gCapture >= 0 || gRelease) {
        if (gCapture < 0 && !buttons) gRelease = false;
        *blocked = gCapture >= 0 || gRelease;
        if (*blocked) return 0;
    }
    // after the window's last press was let go, and until then nothing: the button goes down once, long enough for a slow image
    if (const int64_t at = gCloseAt; at) {
        static int64_t down = 0;
        if (down < at) down = now;
        if (now - down < 300) return Bit(gCloseWith);
        gCloseAt = 0;
        return 0;
    }
    static bool ours = false;  // the right stick's press was for OfferPress: the game sees nothing of it until it is let go
    if (now - gOffered < 400 && (pressed & Bit(NpadButton_StickR))) ours = gStickPress = true;
    ours = ours && (buttons & Bit(NpadButton_StickR));
    if (ours) buttons &= ~Bit(NpadButton_StickR);
    constexpr uint64_t kSticks = Bit(NpadButton_StickL) | Bit(NpadButton_StickR);
    if ((buttons & kSticks) == kSticks && (pressed & kSticks)) gSticks = true;
    // B belongs to a page of ours that has one before it, until it is let go. A page is open while its list is updated; if no list
    // is updated at all the game stalls, and the page is still the one on the screen
    const int64_t age = now - gPageAt;
    const bool page = gPageParent && gPageAt && (age < 150 || (age < 600 && gListRuns - gPageRun < 3));
    const bool reset = now - gResetOffered < 250;
    const uint64_t hide = (page ? Bit(NpadButton_B) : 0) | (reset ? Bit(NpadButton_Y) : 0) | (now - gTabsOffered < 250 ? Bit(NpadButton_L) | Bit(NpadButton_R) : 0);
    if (pressed & hide & Bit(NpadButton_B)) gBack = true;
    if (pressed & hide & Bit(NpadButton_Y)) gResetPress = true;
    if (pressed & hide & (Bit(NpadButton_L) | Bit(NpadButton_R))) gTabPress = pressed & Bit(NpadButton_L) ? -1 : 1;
    if (!page && age > 1000) gBack = false;
    hold = (hold | (buttons & hide)) & buttons;
    return buttons & ~(hide | hold);
}

// ---------------------------------------------------------------------------- mouse

void PointerMoved(float x, float y) {
    std::lock_guard lock(gPointerLock);
    gPointer = {x * 16 - 8, 4.5f - y * 9, gPointer.moves + 1};
}
Pointer Where() {
    std::lock_guard lock(gPointerLock);
    return gPointer;
}
void SetHit(Hit hit, uint32_t moves, int tab) {
    std::lock_guard lock(gPointerLock);
    gHitTab = tab;
    gHit = hit, gHitMoves = moves, gHitAt = Ms();
}
bool PointerPressed(int button, bool down) {
    if (button < 1 || button > 7) return false;
    const bool quick = quick::Open();
    std::lock_guard lock(gPointerLock);
    if (!down) {
        const bool ours = gHeld[button] != 0;
        gHeld[button] = 0;
        return ours;
    }
    const bool before = !gListAt && Installed();  // no menu was there yet: the first screen
    if (!before && !quick && !MenuOpen()) return false;
    uint64_t press = 0;
    if (button == SDL_BUTTON_RIGHT) {
        press = Bit(NpadButton_B);
    } else if (button == SDL_BUTTON_LEFT) {
        const bool fresh = Ms() - gHitAt < 250 && gHitMoves == gPointer.moves;
        if (before || quick) press = Bit(NpadButton_A);
        else if (fresh) press = gHit == Hit::Press ? Bit(NpadButton_A) : gHit == Hit::Left ? Bit(NpadButton_Left) : gHit == Hit::Right ? Bit(NpadButton_Right) : gHit == Hit::Back ? Bit(NpadButton_B) : 0;
        if (fresh && !press && gHit == Hit::Tab) gTabPress = kTabAt + gHitTab;
        if (press == Bit(NpadButton_B)) gPointer.moves++;  // the list that gets the input looks at the pointer afresh
    }
    gHeld[button] = press;
    gTap = press, gTapUntil = Ms() + 60;
    return true;
}
void PointerWheel(int steps) {
    if (!MenuOpen() && !message::ChoiceShows() && !quick::Open()) return;
    std::lock_guard lock(gPointerLock);
    gWheel = std::clamp(gWheel + steps, -12, 12);
}
uint64_t PointerButtons() {
    std::lock_guard lock(gPointerLock);
    const int64_t now = Ms();
    uint64_t out = 0;
    for (uint64_t h : gHeld) out |= h;
    if (now < gTapUntil) out |= gTap;
    if (!MenuOpen() && !message::ChoiceShows() && !quick::Open()) gWheel = 0;
    if (gWheel && now - gWheelAt >= 90) gWheelAt = now;  // one step: 45 ms down, 45 ms up
    if (gWheel && now - gWheelAt < 45) out |= Bit(gWheel > 0 ? NpadButton_Up : NpadButton_Down);
    static bool down = false;
    const bool is = gWheel && now - gWheelAt < 45;
    if (down && !is && gWheel) gWheel += gWheel > 0 ? -1 : 1;
    down = is;
    return out;
}

// ---------------------------------------------------------------------------- names

void ReadKeyNames() {  // SDL_GetKeyName is for the main thread
    std::lock_guard lock(gNamesLock);
    for (int k = 1; k < SDL_NUM_SCANCODES; k++) {
        const char* n = SDL_GetKeyName(SDL_GetKeyFromScancode((SDL_Scancode)k));
        gNames[k] = n && *n ? n : SDL_GetScancodeName((SDL_Scancode)k);
    }
    settings::Touch();
}

std::string NameOfKey(int key, int l) {
    const Lang lang = (Lang)l;
    static const std::pair<int, const char*> kOwn[] = {
        {SDL_SCANCODE_SPACE, "R_Space"}, {SDL_SCANCODE_RETURN, "R_Enter"}, {SDL_SCANCODE_BACKSPACE, "R_Backspace"}, {SDL_SCANCODE_ESCAPE, "R_Esc"},
        {SDL_SCANCODE_LSHIFT, "R_ShiftL"}, {SDL_SCANCODE_RSHIFT, "R_ShiftR"}, {SDL_SCANCODE_LCTRL, "R_CtrlL"}, {SDL_SCANCODE_RCTRL, "R_CtrlR"},
        {SDL_SCANCODE_LEFT, "Key_Left"}, {SDL_SCANCODE_UP, "Key_Up"}, {SDL_SCANCODE_RIGHT, "Key_Right"}, {SDL_SCANCODE_DOWN, "Key_Down"},
        {settings::kMouse1, "R_LeftClick"}, {settings::kMouse1 + 2, "R_RightClick"}};
    for (const auto& [k, text] : kOwn)
        if (k == key) return Text(text, lang);
    if (key >= settings::kMouse1) return std::string(Text("R_Mouse", lang)) + " " + std::to_string(key - settings::kMouse1 + 1);
    std::string name;
    if (key > 0 && key < SDL_NUM_SCANCODES) {
        std::lock_guard lock(gNamesLock);
        name = gNames[key];
    }
    size_t shown = 0;
    for (char16_t c : Fitted(name, lang)) shown += c != ' ';
    size_t wanted = 0;
    for (char16_t c : Utf16(name)) wanted += c != ' ';
    if (shown && shown == wanted) return name;
    if (key > 0 && key < SDL_NUM_SCANCODES)  // a sign the game's font lacks: the key's name on an English keyboard
        if (const char* n = SDL_GetScancodeName((SDL_Scancode)key); n && *n && !Fitted(n, lang).empty()) return n;
    return "No. " + std::to_string(key);
}

// by its place on a Switch controller -> the letter on this one
int LetterOfButton(int place, Device device) {
    if (place < 0 || place > 3 || device == kPlayStation) return 0;
    if (device == kNintendo || settings::Value(settings::Layout)) return "ABXY"[place];
    return "BAYX"[place];
}
std::string NameOfButton(int place, Device device, int l) {
    const Lang lang = (Lang)l;
    static const char* const kNames[3][8] = {{"LS", "RS", "LB", "RB", "LT", "RT", "Menu", "View"},
                                             {"L3", "R3", "L1", "R1", "L2", "R2", "Options", "Create"},
                                             {"", "", "L", "R", "ZL", "ZR", "+", "-"}};
    if (place < 4) {
        if (device != kPlayStation) return "";
        static const char* const kByPlace[] = {"R_Circle", "R_Cross", "R_Triangle", "R_Square"};
        static const char* const kByLabel[] = {"R_Cross", "R_Circle", "R_Square", "R_Triangle"};
        return Text((settings::Value(settings::Layout) ? kByLabel : kByPlace)[place], lang);
    }
    if (place >= 12) {
        static const char* const kWays[] = {"Key_Left", "Key_Up", "Key_Right", "Key_Down"};
        return Text(kWays[place - 12], lang);
    }
    if (device == kNintendo && place < 6) return Text(place == 4 ? "Key_StickL" : "Key_StickR", lang);
    return kNames[device == kNintendo ? 2 : device == kPlayStation ? 1 : 0][place - 4];
}

}  // namespace port::pcmenu
