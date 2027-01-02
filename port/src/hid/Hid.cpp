// Input: the keyboard, the mouse and SDL game controllers. The first controller and the keyboard are
// player 1, further controllers players 2 to 4. As on the console, player 1 is the handheld controller
// in handheld mode and Npad No1 in TV mode. Keys and the binding file: port/README.md.
#include "nn/hid.h"

#include <SDL.h>

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdlib>
#include <cstring>
#include <fstream>
#include <map>
#include <mutex>
#include <string>
#include <utility>
#include <vector>

#include "HidDevices.h"
#include "nn/oe.h"
#include "Battery.h"
#include "Devices.h"
#include "ZeroDrift.h"
#include "port/Message.h"
#include "port/MouseMotion.h"
#include "port/Journey.h"
#include "port/Pause.h"
#include "port/Photo.h"
#include "port/Screenshot.h"
#include "port/PcMenu.h"
#include "port/Port.h"
#include "port/Quick.h"
#include "port/Settings.h"

namespace port {
namespace {
using namespace nn::hid;

std::mutex gLock;

int64_t NowNs() {
    return std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::steady_clock::now().time_since_epoch())
        .count();
}

// ---------------------------------------------------------------------------- bindings

// NpadButton bits 0..15, then the stick directions
enum { kLStick = 16, kRStick = 20, kActions = 24 };  // left, up, right, down each
const char* const kActionNames[kActions] = {"A",     "B",   "X",      "Y",     "StickL", "StickR", "L",      "R",
                                            "ZL",    "ZR",  "Plus",   "Minus", "Left",   "Up",     "Right",  "Down",
                                            "LLeft", "LUp", "LRight", "LDown", "RLeft",  "RUp",    "RRight", "RDown"};
// the mouse buttons are numbers behind the scancodes; they count while the mouse is captured
constexpr int kMouse1 = SDL_NUM_SCANCODES;

struct Bindings {
    std::vector<int> keys[kActions];
    bool named = false;  // the key file has some of them
    float mouseSpeed = 1.0f;
    int mouseActs = settings::kMouseView;
    // controllers: face buttons by position as on a Switch controller (east A, south B, north X, west Y), or by
    // the Xbox / PlayStation labels (south = A / Cross, east = B / Circle, west = X / Square, north = Y / Triangle)
    bool labelLayout = false;
    int lightBar = -1;      // 0xRRGGBB for DualSense / DualShock 4, -1 the player's colour, -2 off
    bool triggers = true;   // DualSense: resistance on ZR (and ZL), as a trigger to fire
};

int KeyFromName(const std::string& name) {
    if (name.size() == 6 && name.compare(0, 5, "Mouse") == 0 && name[5] >= '1' && name[5] <= '5')
        return kMouse1 + name[5] - '1';
    return SDL_GetScancodeFromName(name.c_str());  // 0 = unknown
}

std::string Trim(const std::string& s) {
    size_t a = s.find_first_not_of(" \t\r"), b = s.find_last_not_of(" \t\r");
    return a == std::string::npos ? std::string() : s.substr(a, b - a + 1);
}

// As usual on a PC. What the buttons do (the game's page "Controls"; on foot, Morph Ball, Vi-O-La):
//   ZR fires, bomb, accelerates   R second weapon, -, accelerates   ZL locks on, -, brakes   L jumps, -, brakes
//   A interacts, bomb, fires   B jumps, -, boost   X visor, jumps, visor   Y Morph Ball   Plus calls and leaves Vi-O-La
//   Minus the menu   D-pad right missiles, up ice, down fire, left thunder
// Of two keys the first is named while playing, the last one in menus (launcher/PcMenu.cpp: SignText)
const std::vector<int> kPcKeys[kActions] = {
    {SDL_SCANCODE_F, SDL_SCANCODE_RETURN}, {SDL_SCANCODE_SPACE, SDL_SCANCODE_BACKSPACE}, {SDL_SCANCODE_R}, {SDL_SCANCODE_C},
    {SDL_SCANCODE_X}, {SDL_SCANCODE_Z}, {SDL_SCANCODE_Q}, {SDL_SCANCODE_E, kMouse1 + 1},
    {SDL_SCANCODE_LSHIFT, SDL_SCANCODE_G, kMouse1 + 2}, {SDL_SCANCODE_RCTRL, SDL_SCANCODE_T, kMouse1}, {SDL_SCANCODE_V}, {SDL_SCANCODE_TAB, SDL_SCANCODE_ESCAPE},
    {SDL_SCANCODE_4}, {SDL_SCANCODE_2}, {SDL_SCANCODE_1}, {SDL_SCANCODE_3},
    {SDL_SCANCODE_A}, {SDL_SCANCODE_W}, {SDL_SCANCODE_D}, {SDL_SCANCODE_S},
    {SDL_SCANCODE_LEFT}, {SDL_SCANCODE_UP}, {SDL_SCANCODE_RIGHT}, {SDL_SCANCODE_DOWN}};

Bindings LoadBindings() {
    Bindings b;
    const std::vector<int> defaults[kActions] = {  // by the buttons of the console
        {SDL_SCANCODE_RETURN}, {SDL_SCANCODE_BACKSPACE}, {SDL_SCANCODE_X}, {SDL_SCANCODE_Y, SDL_SCANCODE_Z},
        {SDL_SCANCODE_LCTRL}, {SDL_SCANCODE_RCTRL}, {SDL_SCANCODE_Q}, {SDL_SCANCODE_E},
        {SDL_SCANCODE_LSHIFT, kMouse1 + 2}, {SDL_SCANCODE_SPACE, kMouse1}, {SDL_SCANCODE_ESCAPE}, {SDL_SCANCODE_TAB},
        {SDL_SCANCODE_J}, {SDL_SCANCODE_I}, {SDL_SCANCODE_L}, {SDL_SCANCODE_K},
        {SDL_SCANCODE_A}, {SDL_SCANCODE_W}, {SDL_SCANCODE_D}, {SDL_SCANCODE_S},
        {SDL_SCANCODE_LEFT}, {SDL_SCANCODE_UP}, {SDL_SCANCODE_RIGHT}, {SDL_SCANCODE_DOWN}};
    std::copy_n(defaults, (int)kActions, b.keys);
    const std::string& path = GetConfig().keysPath;
    if (path.empty()) return b;
    std::ifstream in(HostPath(path));
    if (!in) Log("hid: cannot read '%s'", path.c_str());
    std::string line;
    while (std::getline(in, line)) {  // Name = Key[, Key...]   # comment
        line = line.substr(0, line.find('#'));
        size_t eq = line.find('=');
        if (eq == std::string::npos) continue;
        std::string name = Trim(line.substr(0, eq)), value = Trim(line.substr(eq + 1));
        if (name == "Mouse") {
            b.mouseActs = value == "gyro" ? settings::kMouseMotion : value == "stick" ? settings::kMouseStick : settings::kMouseView;
            continue;
        }
        if (name == "MouseSpeed") {
            b.mouseSpeed = (float)std::atof(value.c_str());
            continue;
        }
        if (name == "Buttons") {  // nintendo (default) | xbox | playstation
            b.labelLayout = value == "xbox" || value == "playstation";
            if (!b.labelLayout && value != "nintendo") Log("hid: Buttons=%s: nintendo, xbox or playstation", value.c_str());
            continue;
        }
        if (name == "LightBar") {  // off | player | RRGGBB
            b.lightBar = value == "off" ? -2 : value == "player" ? -1 : (int)(std::strtoul(value.c_str(), nullptr, 16) & 0xFFFFFF);
            continue;
        }
        if (name == "Triggers") {  // on (default) | off
            b.triggers = value != "off";
            continue;
        }
        int action = (int)(std::find(kActionNames, kActionNames + kActions, name) - kActionNames);
        std::vector<int> keys;
        bool ok = action < kActions;
        for (size_t at = 0; ok && !value.empty() && at <= value.size();) {
            size_t end = std::min(value.find(',', at), value.size());
            int key = KeyFromName(Trim(value.substr(at, end - at)));
            ok = key != 0;
            keys.push_back(key);
            at = end + 1;
        }
        if (ok) b.keys[action] = keys, b.named = true;
        else Log("hid: binding '%s' not understood", line.c_str());
    }
    return b;
}

// ---------------------------------------------------------------------------- devices

struct Pad {
    SDL_GameController* controller = nullptr;
    SDL_JoystickID id = -1;
    bool gyro = false, accelerometer = false;
    std::string serial;
    ZeroDrift drift;
    BatteryWatch battery;
    bool dualSense = false, playStation = false;
    bool nintendo = false;  // label and position are the same: Buttons=xbox / playstation does not apply
    bool injected = false;
    PadState given;  // injected
    PadState read;   // the controller's, as of the last time SDL was free
    bool used = false;  // something on it is pressed in `read`
    PadState state;
    float rumble[2] = {};
    Uint16 sentRumble[2] = {};
    int64_t rumbleTime = 0;
    // motion: the axes of the controller in the world (z is up)
    float axes[3][3] = {{1, 0, 0}, {0, 1, 0}, {0, 0, 1}};
    float angle[3] = {};
    float mouse[3] = {};  // what of state.gyro is the mouse: it turns the axes above not (port/MouseMotion.h)
};
Pad gPads[kPadCount];
std::map<std::string, ZeroDrift> gZeros;  // by serial number: a Joy-Con that comes back keeps its zero
bool gCame = false;  // a controller was plugged in
std::vector<SDL_JoystickID> gWent;
int64_t gPolled = 0;
int64_t gSampling = 0;
bool gCaptured = false;      // the mouse plays, instead of pointing in the menus
int gWantCaptured = -1;      // F1: on / off; -1: as the setting says
bool gTellCapture = false;   // F1 was pressed: say so if that changes something (it does not in the menus)
bool gDown[SDL_NUM_SCANCODES] = {};  // keys held, but for those a capture took
Uint32 gMouseButtons = 0;
int gMouseMotion[2] = {};
// A key pressed and released between two reads of the game (a slow frame, a tap, xdotool) still counts:
// its press is kept until the game has read it twice and 50 ms have passed.
struct Latch {
    int polls;
    int64_t since;
};
Latch gLatched[SDL_NUM_SCANCODES] = {};
MouseSmoother gMouseSmoother;
MouseAim gMouseAim;
float gMouseTurned[2] = {};  // right and up, in turns, since MouseTurn

struct Touch {
    bool down = false;
    int x = 0, y = 0;
    uint64_t start = 0;
} gTouch;

NpadStyleSet gStyles{{NpadStyleFullKey | NpadStyleHandheld | NpadStyleJoyDual}};
std::vector<uint32_t> gIds;  // empty: all

bool Docked() { return nn::oe::GetOperationMode() == nn::oe::OperationMode_Console; }

// DualSense / DualShock 4 lightbar: the colour per player (as the console's player lamps), or the setting
void SetLightBar(Pad& p) {
    static const int kColours[kPadCount] = {0xFF5000, 0x0060FF, 0x20E020, 0xE020E0};  // orange, blue, green, purple
    const int chosen = settings::Value(settings::LightBar);
    int c = chosen == -1 ? kColours[(&p - gPads) % kPadCount] : chosen;
    if (c == -2) c = 0;
    SDL_GameControllerSetLED(p.controller, (Uint8)(c >> 16), (Uint8)(c >> 8), (Uint8)c);
}

// DualSense adaptive triggers through SDL's raw effect report (layout of DS5EffectsState_t in SDL's
// testgamecontroller.c): constant resistance on the right trigger (ZR fires), a lighter one on the left (ZL
// locks on); `on = false` clears both, as when the port quits.
void SetTriggerEffects(Pad& p, bool on) {
    struct {
        Uint8 enableBits1, enableBits2, rumbleRight, rumbleLeft, headphoneVolume, speakerVolume, micVolume,
            audioEnableBits, micLightMode, audioMuteBits;
        Uint8 rightTrigger[11], leftTrigger[11];
        Uint8 unknown1[6], ledFlags, unknown2[2], ledAnim, ledBrightness, padLights, ledRed, ledGreen, ledBlue;
    } effect = {};
    static_assert(sizeof(effect) == 47, "DS5EffectsState_t is 47 bytes");
    effect.enableBits1 = 0x04 | 0x08;  // right and left trigger effect
    const Uint8 off[3] = {0x05, 0, 0}, right[3] = {0x01, 0, 110}, left[3] = {0x01, 0, 50};  // mode, start, force
    std::memcpy(effect.rightTrigger, on ? right : off, 3);
    std::memcpy(effect.leftTrigger, on ? left : off, 3);
    SDL_GameControllerSendEffect(p.controller, &effect, sizeof(effect));
}

std::string NameOf(const Pad& p) {
    const char* name = SDL_GameControllerName(p.controller);
    return name ? name : "Controller";
}
void OpenControllers(bool tell) {
    for (int i = 0; i < SDL_NumJoysticks(); i++) {
        if (!SDL_IsGameController(i)) continue;
        SDL_JoystickID id = SDL_JoystickGetDeviceInstanceID(i);
        Pad* slot = nullptr;
        bool open = false;
        for (Pad& p : gPads) {
            open |= p.controller && p.id == id;
            if (!p.controller && !slot) slot = &p;
        }
        if (open || !slot) continue;
        slot->controller = SDL_GameControllerOpen(i);
        if (!slot->controller) continue;
        slot->id = id;
        auto sensor = [&](SDL_SensorType type) {
            return SDL_GameControllerHasSensor(slot->controller, type) &&
                   SDL_GameControllerSetSensorEnabled(slot->controller, type, SDL_TRUE) == 0;
        };
        slot->gyro = sensor(SDL_SENSOR_GYRO);
        slot->accelerometer = sensor(SDL_SENSOR_ACCEL);
        const char* serial = SDL_GameControllerGetSerial(slot->controller);
        slot->serial = serial ? serial : "";
        if (const auto zero = gZeros.find(slot->serial); zero != gZeros.end()) slot->drift = zero->second;
        SDL_GameControllerSetPlayerIndex(slot->controller, (int)(slot - gPads));
        SDL_GameControllerType type = SDL_GameControllerGetType(slot->controller);
        slot->dualSense = type == SDL_CONTROLLER_TYPE_PS5;
        slot->playStation = type == SDL_CONTROLLER_TYPE_PS5 || type == SDL_CONTROLLER_TYPE_PS4 || type == SDL_CONTROLLER_TYPE_PS3;
        slot->nintendo = SDL_GameControllerGetVendor(slot->controller) == 0x057E ||  // also ones SDL has no type for
                         type == SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_PRO ||
                         type == SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_JOYCON_LEFT ||
                         type == SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_JOYCON_RIGHT ||
                         type == SDL_CONTROLLER_TYPE_NINTENDO_SWITCH_JOYCON_PAIR;
        if (type == SDL_CONTROLLER_TYPE_PS5 || type == SDL_CONTROLLER_TYPE_PS4) SetLightBar(*slot);
        if (slot->dualSense) SetTriggerEffects(*slot, settings::Value(settings::Triggers));
        Log("hid: player %d: %s%s%s", (int)(slot - gPads) + 1, SDL_GameControllerName(slot->controller),
            slot->gyro ? " (motion)" : "", slot->dualSense ? " (DualSense)" : "");
        if (tell) message::Show("R_MsgPad", NameOf(*slot));
    }
}

void CloseController(Pad* p) {
    if (p->controller && p->dualSense) SetTriggerEffects(*p, false);  // don't leave the triggers stiff
    if (p->controller) SDL_GameControllerClose(p->controller);
    p->dualSense = p->nintendo = p->playStation = false;
    p->controller = nullptr;
    if (p->drift.known && !p->serial.empty()) gZeros[p->serial] = p->drift;
    p->drift = {};
    p->battery = {};
    p->read = {};
    p->used = false;
    p->id = -1;
    p->gyro = p->accelerometer = false;
}

// Window coordinates -> the pointer in the game's picture. true: it moved
bool PointAt(int wx, int wy) {
    static int lastX = -1, lastY = -1;
    if (wx == lastX && wy == lastY) return false;
    const bool far = std::abs(wx - lastX) + std::abs(wy - lastY) > 2;
    lastX = wx, lastY = wy;
    int w = 1280, h = 720;
    if (SDL_Window* win = GetWindow()) SDL_GetWindowSize(win, &w, &h);
    int pw, ph;
    PictureSize(&pw, &ph);
    const Rect picture = FitRect(pw, ph, std::max(w, 1), std::max(h, 1));
    Rect r = FitRect(16, 9, std::max(picture.w, 1), std::max(picture.h, 1));  // the menus stay 16:9 in the middle of a wider one
    r.x += picture.x, r.y += picture.y;
    pcmenu::PointerMoved((float)(wx - r.x) / (float)std::max(r.w, 1), (float)(wy - r.y) / (float)std::max(r.h, 1));
    return far;
}

// Window coordinates -> touch panel 1280x720.
void MoveTouch(int wx, int wy) {
    int w = 1280, h = 720;
    if (SDL_Window* win = GetWindow()) SDL_GetWindowSize(win, &w, &h);
    gTouch.x = std::clamp(wx * 1280 / std::max(w, 1), 0, 1279);
    gTouch.y = std::clamp(wy * 720 / std::max(h, 1), 0, 719);
}

pcmenu::Device KindOf(const Pad& p) {
    if (p.injected) return p.given.kind < 0 ? pcmenu::kNintendo : (pcmenu::Device)p.given.kind;
    if (p.nintendo) return pcmenu::kNintendo;
    return p.playStation ? pcmenu::kPlayStation : pcmenu::kXbox;
}
void ReportControllers() {
    const Pad& p = gPads[0];
    const pcmenu::Device kind = KindOf(p);
    int kinds = 0;
    if (p.controller || p.injected) kinds = pcmenu::kAnyPad | (kind != pcmenu::kNintendo ? pcmenu::kOtherPad : 0);
    if (p.controller && p.playStation) kinds |= pcmenu::kLightBar;
    if (p.controller && p.dualSense) kinds |= pcmenu::kTriggers;
    pcmenu::SetControllers(kinds, kind);
}

// A scripted run that moves the mouse (launcher/Test.cpp): it plays without the window in front, and the person's own stays free
bool ScriptedMouse() {
    static const bool on = std::getenv("MP4X_MOUSE") != nullptr;
    return on;
}

void Capture(bool on) {
    gCaptured = on && (ScriptedMouse() || SDL_SetRelativeMouseMode(SDL_TRUE) == 0);
    if (!gCaptured) SDL_SetRelativeMouseMode(SDL_FALSE);
    gTouch.down = false;
    gMouseButtons = 0;
    gMouseMotion[0] = gMouseMotion[1] = 0;
    gMouseAim.Clear();
}

void ReadController(const Pad& pad, PadState* s) {
    SDL_GameController* c = pad.controller;
    // SDL names buttons by position (Xbox layout); the Switch layout swaps A/B and X/Y (Buttons=xbox / playstation
    // keeps the labels: Cross is A; not for Nintendo's own controllers). The touchpad click (DualSense, DualShock 4) is Minus as well.
    struct Map {
        SDL_GameControllerButton from;
        int bit;
    };
    static const Map kFace[2][4] = {
        {{SDL_CONTROLLER_BUTTON_B, NpadButton_A}, {SDL_CONTROLLER_BUTTON_A, NpadButton_B},
         {SDL_CONTROLLER_BUTTON_Y, NpadButton_X}, {SDL_CONTROLLER_BUTTON_X, NpadButton_Y}},
        {{SDL_CONTROLLER_BUTTON_A, NpadButton_A}, {SDL_CONTROLLER_BUTTON_B, NpadButton_B},
         {SDL_CONTROLLER_BUTTON_X, NpadButton_X}, {SDL_CONTROLLER_BUTTON_Y, NpadButton_Y}},
    };
    for (const Map& m : kFace[settings::Value(settings::Layout) && !pad.nintendo ? 1 : 0])
        if (SDL_GameControllerGetButton(c, m.from)) s->buttons |= 1ull << m.bit;
    static const Map kMap[] = {
        {SDL_CONTROLLER_BUTTON_TOUCHPAD, NpadButton_Minus},
        {SDL_CONTROLLER_BUTTON_LEFTSTICK, NpadButton_StickL},
        {SDL_CONTROLLER_BUTTON_RIGHTSTICK, NpadButton_StickR},
        {SDL_CONTROLLER_BUTTON_LEFTSHOULDER, NpadButton_L},
        {SDL_CONTROLLER_BUTTON_RIGHTSHOULDER, NpadButton_R},
        {SDL_CONTROLLER_BUTTON_START, NpadButton_Plus},
        {SDL_CONTROLLER_BUTTON_BACK, NpadButton_Minus},
        {SDL_CONTROLLER_BUTTON_DPAD_LEFT, NpadButton_Left},
        {SDL_CONTROLLER_BUTTON_DPAD_UP, NpadButton_Up},
        {SDL_CONTROLLER_BUTTON_DPAD_RIGHT, NpadButton_Right},
        {SDL_CONTROLLER_BUTTON_DPAD_DOWN, NpadButton_Down},
    };
    s->connected = true;
    for (auto& m : kMap)
        if (SDL_GameControllerGetButton(c, m.from)) s->buttons |= 1ull << m.bit;
    if (SDL_GameControllerGetAxis(c, SDL_CONTROLLER_AXIS_TRIGGERLEFT) > 16000) s->buttons |= 1ull << NpadButton_ZL;
    if (SDL_GameControllerGetAxis(c, SDL_CONTROLLER_AXIS_TRIGGERRIGHT) > 16000) s->buttons |= 1ull << NpadButton_ZR;
    auto stick = [&](SDL_GameControllerAxis ax, SDL_GameControllerAxis ay, int32_t* x, int32_t* y) {
        *x = SDL_GameControllerGetAxis(c, ax);
        *y = -SDL_GameControllerGetAxis(c, ay);  // SDL: down is positive
        if (std::hypot((float)*x, (float)*y) < (float)settings::Value(settings::DeadZone) * 327.67f) *x = *y = 0;
    };
    stick(SDL_CONTROLLER_AXIS_LEFTX, SDL_CONTROLLER_AXIS_LEFTY, &s->leftX, &s->leftY);
    stick(SDL_CONTROLLER_AXIS_RIGHTX, SDL_CONTROLLER_AXIS_RIGHTY, &s->rightX, &s->rightY);
    // SDL: x right, y up, z to the player; nn: x right, y away from the player, z up
    float v[3];
    if (pad.gyro && SDL_GameControllerGetSensorData(c, SDL_SENSOR_GYRO, v, 3) == 0) {  // rad/s
        constexpr float k = 0.15915494f;
        s->gyro[0] = v[0] * k;
        s->gyro[1] = -v[2] * k;
        s->gyro[2] = v[1] * k;
    }
    if (pad.accelerometer && SDL_GameControllerGetSensorData(c, SDL_SENSOR_ACCEL, v, 3) == 0) {  // m/s2
        constexpr float k = -1 / SDL_STANDARD_GRAVITY;  // nn points to the ground, SDL away from it
        s->acceleration[0] = v[0] * k;
        s->acceleration[1] = -v[2] * k;
        s->acceleration[2] = v[1] * k;
        s->hasAcceleration = true;
    }
}

void ReadKeyboard(PadState* s, Pad* pad, float seconds) {
    for (float& v : pad->mouse) v = 0;
    std::vector<int> keys[kActions];
    for (int i = 0; i < kActions; i++) keys[i] = settings::Keys(i);
    const float speed = (float)settings::Value(settings::MouseSpeed) * 0.01f, up = settings::Value(settings::MouseInvert) ? -1.0f : 1.0f;
    s->connected = true;  // without a controller the keyboard is player 1
    auto down = [&](int action) {
        for (int key : keys[action])
            if (key >= kMouse1 ? gCaptured && (gMouseButtons & SDL_BUTTON(key - kMouse1 + 1))
                               : gDown[key] || gLatched[key].since != 0)
                return true;
        return false;
    };
    for (int i = 0; i < kLStick; i++)
        if (down(i)) s->buttons |= 1ull << i;
    // in the lists of the menus the keys of the right stick (arrows) move the cursor too, in the same order: left, up, right, down
    for (int i = 0; i < 4 && pcmenu::MenuOpen(); i++)
        if (down(kRStick + i)) s->buttons |= 1ull << (NpadButton_Left + i);
    auto add = [](int32_t* v, float d) { *v = (int32_t)std::clamp((float)*v + d, -32767.0f, 32767.0f); };
    auto stick = [&](int first, int32_t* x, int32_t* y) {
        add(x, (float)(((int)down(first + 2) - (int)down(first)) * AnalogStickMax));
        add(y, (float)(((int)down(first + 1) - (int)down(first + 3)) * AnalogStickMax));
    };
    stick(kLStick, &s->leftX, &s->leftY);
    stick(kRStick, &s->rightX, &s->rightY);
    if (gCaptured) {
        float t = std::clamp(seconds, 0.001f, 0.1f);
        float rate[2];
        gMouseSmoother.Take(gMouseMotion, t, rate);
        const int acts = settings::Value(settings::MouseSteers);
        if (acts == settings::kMouseView && gMouseAim.InUse(NowNs())) {
            gMouseSmoother.Clear();
        } else if (acts == settings::kMouseMotion) {
            const float right = rate[0] * speed / 4000, high = -rate[1] * speed * up / 4000;
            s->gyro[0] += pad->mouse[0] = high;
            s->gyro[2] += pad->mouse[2] = -right;
            gMouseTurned[0] += right * t;
            gMouseTurned[1] += high * t;
        } else {
            add(&s->rightX, rate[0] * speed * 16);
            add(&s->rightY, -rate[1] * speed * up * 16);
        }
    } else {
        gMouseSmoother.Clear();
    }
    gMouseMotion[0] = gMouseMotion[1] = 0;
    int64_t now = NowNs();
    for (Latch& l : gLatched)
        if (l.since && ++l.polls >= 2 && now - l.since >= 50000000) l = {};
}

void LimitStick(int32_t* x, int32_t* y) {  // a real stick moves inside a circle
    float length = std::hypot((float)*x, (float)*y);
    if (length > AnalogStickMax) {
        *x = (int32_t)((float)*x * AnalogStickMax / length);
        *y = (int32_t)((float)*y * AnalogStickMax / length);
    }
}

// Turns the controller by its angular velocity; the accelerometer pulls the tilt back slowly.
void IntegrateMotion(Pad* p, float seconds) {
    constexpr float kTau = 6.2831853f;
    auto dot = [](const float* x, const float* y) { return x[0] * y[0] + x[1] * y[1] + x[2] * y[2]; };
    auto cross = [](const float* x, const float* y, float* out) {
        for (int i = 0; i < 3; i++) out[i] = x[(i + 1) % 3] * y[(i + 2) % 3] - x[(i + 2) % 3] * y[(i + 1) % 3];
    };
    float rate[3];
    for (int i = 0; i < 3; i++) {
        const float turn = p->state.gyro[i] - p->mouse[i];
        p->angle[i] += turn * seconds;
        rate[i] = turn * kTau;
    }
    const float* a = p->state.acceleration;
    float g = std::sqrt(dot(a, a));
    if (p->state.hasAcceleration && g > 0.8f && g < 1.2f) {
        float measured[3] = {-a[0] / g, -a[1] / g, -a[2] / g};       // up, in the axes of the controller
        float have[3] = {p->axes[0][2], p->axes[1][2], p->axes[2][2]};
        float error[3];
        cross(measured, have, error);
        for (int i = 0; i < 3; i++) rate[i] += error[i];
    }
    float w[3] = {};  // in the world
    for (int i = 0; i < 3; i++)
        for (int k = 0; k < 3; k++) w[k] += rate[i] * p->axes[i][k];
    float speed = std::sqrt(dot(w, w));
    if (speed < 1e-6f) return;
    float c = std::cos(speed * seconds), s = std::sin(speed * seconds);
    for (float& v : w) v /= speed;
    for (int i = 0; i < 2; i++) {
        float* v = p->axes[i];
        float d = dot(w, v) * (1 - c), n[3];
        cross(w, v, n);
        for (int k = 0; k < 3; k++) v[k] = v[k] * c + n[k] * s + w[k] * d;
    }
    float d = dot(p->axes[0], p->axes[1]);  // keep them perpendicular and of length 1
    for (int k = 0; k < 3; k++) p->axes[1][k] -= d * p->axes[0][k];
    for (int i = 0; i < 2; i++) {
        float n = std::sqrt(dot(p->axes[i], p->axes[i]));
        for (float& v : p->axes[i]) v /= n;
    }
    cross(p->axes[0], p->axes[1], p->axes[2]);
}

bool InUse(const PadState& s) {
    return s.buttons || std::hypot((float)s.leftX, (float)s.leftY) > 16000 || std::hypot((float)s.rightX, (float)s.rightY) > 16000;
}

// The game has one player, and only listens to the first pad: with several controllers (one that is merely switched on, a pair of
// Joy-Con that came later) the one whose button is pressed becomes the first. Not while the first is used itself.
// devices::Hold held
void TakeOver(Pad& p) {
    Pad& first = gPads[0];
    std::swap(first, p);
    for (Pad* pad : {&first, &p})
        if (pad->controller) {
            SDL_GameControllerSetPlayerIndex(pad->controller, (int)(pad - gPads));
            if (pad->playStation) SetLightBar(*pad);
        }
    Log("hid: player 1 is now: %s", NameOf(first).c_str());
}

void Poll() {  // gLock held
    int64_t now = NowNs();
    int64_t elapsed = now - gPolled;
    if (elapsed < 2000000) return;
    float seconds = gPolled ? std::min((float)elapsed * 1e-9f, 0.1f) : 0.0f;
    gPolled = now;
    {
        const devices::Hold free;
        for (Pad& p : gPads)
            if (free.Ok() && p.controller) {
                p.read = {}, ReadController(p, &p.read);
                const bool first = !p.drift.known;
                if (p.gyro && p.drift.Take(p.read.gyro, p.read.hasAcceleration ? p.read.acceleration : nullptr, seconds) && first)
                    Log("hid: player %d: the motion sensor lies still at %.2f %.2f %.2f degrees per second, taken off from now on", (int)(&p - gPads) + 1,
                        (double)p.drift.zero[0] * 360, (double)p.drift.zero[1] * 360, (double)p.drift.zero[2] * 360);
            }
        if (free.Ok()) {
            Pad* next = nullptr;
            for (Pad& p : gPads) {
                const bool before = p.used;
                p.used = p.controller && InUse(p.read);
                if (&p != gPads && p.used && !before && !p.injected && !next) next = &p;
            }
            if (next && !gPads[0].used && !gPads[0].injected) TakeOver(*next);
        }
    }
    for (Pad& p : gPads) {
        const bool first = &p == gPads;
        if (p.injected && !first) {
            p.state = p.given;
            p.state.buttons = pcmenu::MapPad(p.given.buttons, false);
        } else {
            PadState s;
            if (p.injected) s = p.given;
            else if (p.controller) s = p.read;
            if (first && InUse(s)) pcmenu::Used(KindOf(p));
            s.buttons = pcmenu::MapPad(s.buttons, first);
            if (first) {
                ReadKeyboard(&s, &p, seconds);
                s.buttons |= pcmenu::PointerButtons();
                constexpr int kLean = AnalogStickMax / 2;
                pcmenu::Lean(s.leftY > kLean || s.rightY > kLean ? 1 : s.leftY < -kLean || s.rightY < -kLean ? -1 : 0);
                bool blocked = journey::Runs() || photo::Input(s, seconds) || quick::Input(&s, !pcmenu::MenuOpen() && !pcmenu::Editing() && !message::Choosing());
                if (blocked) s.buttons = 0, pcmenu::HoldBack();
                else s.buttons = pcmenu::Filter(s.buttons, &blocked);
                if (blocked) s.leftX = s.leftY = s.rightX = s.rightY = 0;
                pcmenu::Gave(s.buttons, s.leftY, s.leftX);
            }
            LimitStick(&s.leftX, &s.leftY);
            LimitStick(&s.rightX, &s.rightY);
            static const bool log = std::getenv("MP4_HIDLOG") != nullptr;
            if (log && (s.buttons != p.state.buttons || s.leftX != p.state.leftX || s.leftY != p.state.leftY ||
                        s.rightX != p.state.rightX || s.rightY != p.state.rightY))
                port::Log("hid: pad %d buttons %llx sticks %d,%d %d,%d (controller %s, focus %d)", (int)(&p - gPads),
                          (unsigned long long)s.buttons, s.leftX, s.leftY, s.rightX, s.rightY, p.controller ? "yes" : "no",
                          SDL_GetKeyboardFocus() != nullptr);
            p.state = s;
        }
        IntegrateMotion(&p, seconds);
    }
}

int PadOf(uint32_t id) {
    if (!gIds.empty() && std::find(gIds.begin(), gIds.end(), id) == gIds.end()) return -1;
    if (id == NpadId::Handheld) return Docked() ? -1 : 0;
    if (id >= (uint32_t)kPadCount || (id == NpadId::No1 && !Docked())) return -1;
    return (int)id;
}

// Only player 1 is there for the game, as on the console after its window "choose a controller". With a second one it asks for that window in every
// step (InputDevices::BeginStep), and stops all sounds and the rumble for it: sound with holes. Whose button is pressed is player 1: TakeOver
uint32_t StyleOf(uint32_t id) {
    int pad = PadOf(id);
    if (pad != 0 || !gPads[pad].state.connected) return 0;
    uint32_t styles = gStyles.storage[0];
    if (id == NpadId::Handheld) return styles & NpadStyleHandheld;
    return (styles & NpadStyleFullKey) ? (uint32_t)NpadStyleFullKey : styles & NpadStyleJoyDual;
}

}  // namespace

// ---------------------------------------------------------------------------- for the other files

int PadOfNpadId(uint32_t id) {
    std::lock_guard lock(gLock);
    return PadOf(id);
}

void RumblePad(int index, float low, float high) {
    std::lock_guard lock(gLock);
    Pad& p = gPads[index];
    const float strength = pause::Held() ? 0 : (float)settings::Value(settings::Vibration) * 0.01f;
    p.rumble[0] = std::clamp(low * strength, 0.0f, 1.0f);
    p.rumble[1] = std::clamp(high * strength, 0.0f, 1.0f);
    Uint16 l = (Uint16)(p.rumble[0] * 65535.0f), h = (Uint16)(p.rumble[1] * 65535.0f);
    int64_t now = NowNs();
    // this comes every 5 ms; SDL's rumble ends by itself, so an unchanged one is renewed now and then
    bool same = l == p.sentRumble[0] && h == p.sentRumble[1];
    if (!p.controller || (same && (!(l | h) || now - p.rumbleTime < 100000000))) return;
    const devices::Hold free;
    if (!free.Ok()) return;  // the next one comes soon
    SDL_GameControllerRumble(p.controller, l, h, 250);
    p.sentRumble[0] = l;
    p.sentRumble[1] = h;
    p.rumbleTime = now;
}

void InjectPad(int player, const PadState* state) {
    std::lock_guard lock(gLock);
    gPads[player].injected = state != nullptr;
    gPads[player].given = state ? *state : PadState();
    if (!state) gPads[player].state = PadState();
    gPolled = 0;
}

void PadRumble(int player, float* low, float* high) {
    std::lock_guard lock(gLock);
    *low = gPads[player].rumble[0];
    *high = gPads[player].rumble[1];
}

void HidInitializeDevices() {
    pcmenu::ReadKeyNames();
    std::lock_guard lock(gLock);
    {
        const devices::Hold hold(true);
        OpenControllers(false);
    }
    devices::Start();
}

// The key file says what the settings start with (port/Settings.h)
void HidReadKeyFile() {
    const Bindings b = LoadBindings();
    static_assert(kActions == settings::kKeyActions && kMouse1 == settings::kMouse1);
    settings::DefaultKeys(0, kPcKeys);
    settings::DefaultKeys(1, b.keys);
    if (b.named) settings::StartValue(settings::KeySet, 1), settings::StartValue(settings::MouseLook, 0);  // such a file changes the keys of the console
    settings::StartValue(settings::MouseSpeed, (int)std::lround(b.mouseSpeed * 100));
    settings::StartValue(settings::MouseSteers, b.mouseActs);
    settings::StartValue(settings::Layout, b.labelLayout);
    settings::StartValue(settings::LightBar, b.lightBar);
    settings::StartValue(settings::Triggers, b.triggers);
}

// Main thread, after the events: controllers that came or went, what the settings change on them, and whose the mouse is
static void UpdateDevices() {  // gLock held
    const devices::Hold free;
    if (!free.Ok()) return;  // all of it can wait
    for (const SDL_JoystickID id : gWent)
        for (Pad& p : gPads)
            if (p.controller && p.id == id) {
                if (&p == gPads && pcmenu::Current() >= pcmenu::kXbox) pause::PadGone();
                message::Show("R_MsgPadGone", NameOf(p));
                CloseController(&p);
            }
    gWent.clear();
    if (std::exchange(gCame, false)) {
        OpenControllers(true);
        if (gPads[0].controller) pause::PadBack();
    }
    static Uint64 asked = 0;
    if (const Uint64 now = SDL_GetTicks64(); now - asked > 3000) {
        asked = now;
        for (Pad& p : gPads)
            if (const int low = p.controller ? p.battery.Next(SDL_JoystickCurrentPowerLevel(SDL_GameControllerGetJoystick(p.controller))) : 0)
                message::Show(low == 2 ? "R_MsgPadEmpty" : "R_MsgPadLow", NameOf(p));
    }
    static int light = settings::Value(settings::LightBar), triggers = settings::Value(settings::Triggers);
    if (const int v = settings::Value(settings::LightBar); v != light) {
        light = v;
        for (Pad& p : gPads)
            if (p.controller && p.playStation) SetLightBar(p);
    }
    if (const int v = settings::Value(settings::Triggers); v != triggers) {
        triggers = v;
        for (Pad& p : gPads)
            if (p.controller && p.dualSense) SetTriggerEffects(p, v != 0);
    }
}
void HidUpdate() {
    std::lock_guard lock(gLock);
    UpdateDevices();
    ReportControllers();
    static int look = settings::Value(settings::MouseLook);
    if (const int v = settings::Value(settings::MouseLook); v != look) look = v, gWantCaptured = -1;
    const bool want = (gWantCaptured < 0 ? look != 0 && !(pcmenu::Installed() && !pcmenu::MenuSeen()) : gWantCaptured == 1) && !pcmenu::MenuOpen() && !quick::Open() && (WindowInFront() || ScriptedMouse());
    if (want != gCaptured && GetWindow()) {
        Capture(want);
        if (gTellCapture && want == gCaptured) message::Show(gCaptured ? "R_MsgMouse" : "R_MsgMouseFree");
    }
    gTellCapture = false;
}

bool MouseTurn(float* turned) {
    std::lock_guard lock(gLock);
    for (int i = 0; i < 2; i++) turned[i] = std::exchange(gMouseTurned[i], 0.0f);
    return gCaptured && settings::Value(settings::MouseSteers) == settings::kMouseMotion;
}

bool MouseView(int part, float* degrees) {
    std::lock_guard lock(gLock);
    degrees[0] = degrees[1] = 0;
    if (!gCaptured || settings::Value(settings::MouseSteers) != settings::kMouseView) return false;
    int counts[2];
    if (!gMouseAim.Take((MouseAim::Part)part, NowNs(), counts)) return false;
    const float speed = MouseAim::kDegrees * (float)settings::Value(settings::MouseSpeed) * 0.01f;
    degrees[0] = (float)counts[0] * speed;
    degrees[1] = (float)counts[1] * (settings::Value(settings::MouseInvert) ? speed : -speed);
    return true;
}

void HidShutdownDevices() {
    devices::Stop();
    std::lock_guard lock(gLock);
    {
        const devices::Hold hold(true);
        for (Pad& p : gPads) CloseController(&p);
    }
    gCame = false, gWent.clear();
    if (gCaptured) Capture(false);
}

void HidHandleEvent(const SDL_Event& event) {
    if (event.type == SDL_KEYDOWN && !event.key.repeat && event.key.keysym.scancode == SDL_SCANCODE_F11) {
        nn::oe::SetHostOperationMode(Docked() ? nn::oe::OperationMode_Handheld : nn::oe::OperationMode_Console);
        settings::Observed(settings::Mode, !Docked());
        message::Show(Docked() ? "R_MsgTv" : "R_MsgHandheld");
        return;
    }
    if (event.type == SDL_KEYDOWN && !event.key.repeat && event.key.keysym.scancode == SDL_SCANCODE_F12) return screenshot::Ask();
    if (event.type == SDL_KEYDOWN && !event.key.repeat && event.key.keysym.scancode == SDL_SCANCODE_F10) return photo::Ask();
    if (event.type == SDL_KEYDOWN && !event.key.repeat && event.key.keysym.scancode == SDL_SCANCODE_F2) return quick::Toggle();
    if (event.type == SDL_KEYDOWN && !event.key.repeat && event.key.keysym.scancode == SDL_SCANCODE_F3) {
        settings::SetPosition(settings::Overlay, (settings::Position(settings::Overlay) + 1) % (settings::LastPosition(settings::Overlay) + 1));
        return;
    }
    if (event.type == SDL_KEYDOWN && !event.key.repeat && event.key.keysym.scancode == SDL_SCANCODE_F4 && !(event.key.keysym.mod & KMOD_ALT)) {
        message::Show(!settings::Compare() ? "R_MsgSame" : settings::Comparing() ? "R_MsgOriginal" : "R_MsgOwn");
        return;
    }
    if (event.type == SDL_KEYDOWN && event.key.keysym.scancode == SDL_SCANCODE_RETURN && (event.key.keysym.mod & KMOD_ALT)) {
        if (!event.key.repeat) port::ToggleFullscreen();
        return;  // not a key press for the game
    }
    std::lock_guard lock(gLock);
    switch (event.type) {
    case SDL_CONTROLLERDEVICEADDED:
        gCame = true;  // UpdateDevices, right after the events
        break;
    case SDL_CONTROLLERDEVICEREMOVED:
        gWent.push_back(event.cdevice.which);
        break;
    case SDL_CONTROLLERBUTTONDOWN:
        if (WindowInFront()) pause::PadBack();  // the player goes on with another controller: TakeOver
        break;
    case SDL_KEYDOWN:
        if (event.key.repeat || event.key.keysym.scancode >= SDL_NUM_SCANCODES) break;
        if (pause::PadBack()) break;  // this key only meant "go on"
        if (event.key.keysym.scancode == SDL_SCANCODE_F1) gWantCaptured = !gCaptured, gTellCapture = true;
        if (pcmenu::KeyPressed(event.key.keysym.scancode)) break;  // the new key of a row
        pcmenu::Used(pcmenu::kKeyboard);
        gLatched[event.key.keysym.scancode] = {0, NowNs()};
        gDown[event.key.keysym.scancode] = true;
        break;
    case SDL_KEYUP:
        if (event.key.keysym.scancode < SDL_NUM_SCANCODES) gDown[event.key.keysym.scancode] = false;
        break;
    case SDL_TEXTINPUT:
        pcmenu::TextTyped(event.text.text);
        break;
    case SDL_KEYMAPCHANGED:
        pcmenu::ReadKeyNames();
        break;
    case SDL_WINDOWEVENT:
        if (event.window.event == SDL_WINDOWEVENT_FOCUS_LOST) {
            if (gCaptured) Capture(false);
            gWantCaptured = -1;
            std::fill(std::begin(gDown), std::end(gDown), false);
        }
        break;
    case SDL_MOUSEBUTTONDOWN:
        if (pause::PadBack() || pcmenu::KeyPressed(kMouse1 + event.button.button - 1)) break;
        if (gCaptured || pcmenu::MenuOpen()) pcmenu::Used(pcmenu::kMouse);
        if (!gCaptured) {
            PointAt(event.button.x, event.button.y);
            if (pcmenu::PointerPressed(event.button.button, true)) break;
        }
        gMouseButtons |= SDL_BUTTON(event.button.button);
        if (!gCaptured && event.button.button == SDL_BUTTON_LEFT) {
            gTouch.down = true;
            gTouch.start = SDL_GetTicks64();
            MoveTouch(event.button.x, event.button.y);
        }
        break;
    case SDL_MOUSEWHEEL:
        if (!gCaptured) pcmenu::PointerWheel(event.wheel.y);
        break;
    case SDL_MOUSEBUTTONUP:
        pcmenu::PointerPressed(event.button.button, false);
        gMouseButtons &= ~SDL_BUTTON(event.button.button);
        if (event.button.button == SDL_BUTTON_LEFT) gTouch.down = false;
        break;
    case SDL_MOUSEMOTION:
        if (gCaptured) {
            gMouseMotion[0] += event.motion.xrel;
            gMouseMotion[1] += event.motion.yrel;
            gMouseAim.counts[0] += event.motion.xrel, gMouseAim.counts[1] += event.motion.yrel;
            if (std::abs(event.motion.xrel) + std::abs(event.motion.yrel) > 3) pcmenu::Used(pcmenu::kMouse);
        } else {
            if (PointAt(event.motion.x, event.motion.y) && pcmenu::MenuOpen()) pcmenu::Used(pcmenu::kMouse);
            if (gTouch.down) MoveTouch(event.motion.x, event.motion.y);
        }
        break;
    default:
        break;
    }
}

// ---------------------------------------------------------------------------- helpers of nn::hid

static void Sample(NpadBaseState* out, uint32_t id, uint32_t style) {
    PumpEvents();
    std::lock_guard lock(gLock);
    Poll();
    *out = {};
    out->samplingNumber = gSampling++;
    if (StyleOf(id) != style) return;
    const PadState& p = gPads[PadOf(id)].state;
    out->buttons.bits = p.buttons;
    auto stick = [&](int32_t x, int32_t y, AnalogStickState* s, int first) {
        constexpr int32_t t = AnalogStickMax / 2;
        *s = {x, y};
        out->buttons.bits |= (uint64_t)(x < -t) << first | (uint64_t)(y > t) << (first + 1) |
                             (uint64_t)(x > t) << (first + 2) | (uint64_t)(y < -t) << (first + 3);
    };
    stick(p.leftX, p.leftY, &out->analogStickL, NpadButton_StickLLeft);
    stick(p.rightX, p.rightY, &out->analogStickR, NpadButton_StickRLeft);
    out->attributes.bits = NpadAttribute_IsConnected | NpadAttribute_IsLeftConnected | NpadAttribute_IsRightConnected;
    if (id == NpadId::Handheld)
        out->attributes.bits |= NpadAttribute_IsWired | NpadAttribute_IsLeftWired | NpadAttribute_IsRightWired;
}

// newest first; one fresh sample per call
template <typename T>
static int SampleMany(T* states, int count, const NpadIdType& id) {
    if (count <= 0) return 0;
    GetNpadState(&states[0], id);
    return 1;
}

}  // namespace port

// ============================================================================ nn::hid

namespace nn::hid {
using port::gLock;
using port::gPads;

void InitializeNpad() { port::PumpEvents(); }
void SetSupportedNpadStyleSet(NpadStyleSet styles) {
    std::lock_guard lock(gLock);
    port::gStyles = styles;
}
NpadStyleSet GetSupportedNpadStyleSet() {
    std::lock_guard lock(gLock);
    return port::gStyles;
}
void SetSupportedNpadIdType(const NpadIdType* ids, size_t count) {
    std::lock_guard lock(gLock);
    port::gIds.assign(ids, ids + count);
}
void SetNpadJoyHoldType(NpadJoyHoldType) {}  // there are no single Joy-Con here

NpadStyleSet GetNpadStyleSet(const NpadIdType& id) {
    port::PumpEvents();
    std::lock_guard lock(gLock);
    port::Poll();
    return {{port::StyleOf(id)}};
}

void GetNpadState(NpadFullKeyState* state, const NpadIdType& id) { port::Sample(state, id, NpadStyleFullKey); }
void GetNpadState(NpadHandheldState* state, const NpadIdType& id) { port::Sample(state, id, NpadStyleHandheld); }
void GetNpadState(NpadJoyDualState* state, const NpadIdType& id) { port::Sample(state, id, NpadStyleJoyDual); }
int GetNpadStates(NpadFullKeyState* s, int n, const NpadIdType& id) { return port::SampleMany(s, n, id); }
int GetNpadStates(NpadHandheldState* s, int n, const NpadIdType& id) { return port::SampleMany(s, n, id); }
int GetNpadStates(NpadJoyDualState* s, int n, const NpadIdType& id) { return port::SampleMany(s, n, id); }

Result ShowControllerSupport(ControllerSupportResultInfo* out, const ControllerSupportArg&) {
    *out = {};  // no dialog: player 1 is always there
    out->playerCount = 1;
    out->selectedId = port::Docked() ? NpadId::No1 : NpadId::Handheld;
    return ResultSuccess();
}

// ---- motion ----

// handle: like the vibration devices, bits 8..15 npad id, bits 16.. style
int GetSixAxisSensorHandles(SixAxisSensorHandle* out, int count, const NpadIdType& id, NpadStyleSet style) {
    int n = std::min(count, style.storage[0] == NpadStyleJoyDual ? 2 : 1);
    for (int i = 0; i < n; i++) out[i].mValue = style.storage[0] << 16 | (id & 0xFF) << 8 | (uint32_t)i;
    return n;
}
void StartSixAxisSensor(const SixAxisSensorHandle&) {}

void GetSixAxisSensorState(SixAxisSensorState* out, const SixAxisSensorHandle& handle) {
    port::PumpEvents();
    std::lock_guard lock(gLock);
    port::Poll();
    *out = {};
    out->deltaTime = 5000000;
    out->samplingNumber = port::gSampling++;
    out->acceleration[2] = -1.0f;  // lying flat
    out->direction[0][0] = out->direction[1][1] = out->direction[2][2] = 1.0f;
    uint32_t id = handle.mValue >> 8 & 0xFF;
    if (!port::StyleOf(id) || port::StyleOf(id) != handle.mValue >> 16) return;
    const port::Pad& p = gPads[port::PadOf(id)];
    for (int i = 0; i < 3; i++) {
        out->angularVelocity[i] = p.state.gyro[i];
        out->angle[i] = p.angle[i];
        out->acceleration[i] = p.state.hasAcceleration ? p.state.acceleration[i] : -p.axes[i][2];
    }
    std::memcpy(out->direction, p.axes, sizeof(out->direction));
    out->attributes = 1;
}

bool IsSixAxisSensorAtRest(const SixAxisSensorHandle& handle) {
    std::lock_guard lock(gLock);
    port::Poll();
    int pad = port::PadOf(handle.mValue >> 8 & 0xFF);
    if (pad < 0) return true;
    const float* g = gPads[pad].state.gyro;
    return std::fabs(g[0]) + std::fabs(g[1]) + std::fabs(g[2]) < 0.005f;
}
void SetGyroscopeZeroDriftMode(const SixAxisSensorHandle&, const GyroscopeZeroDriftMode&) {}

// ---- touch screen ----

void InitializeTouchScreen() {}

template <size_t N>
int GetTouchScreenStates(TouchScreenState<N>* states, int count) {
    if (count <= 0) return 0;
    port::PumpEvents();
    std::lock_guard lock(gLock);
    TouchScreenState<N>& s = states[0];
    s = {};
    s.samplingNumber = port::gSampling++;
    if (port::gTouch.down) {
        TouchState& t = s.touches[0];
        t.deltaTime = (SDL_GetTicks64() - port::gTouch.start) * 1000000ull;
        t.x = port::gTouch.x;
        t.y = port::gTouch.y;
        t.diameterX = t.diameterY = 15;
        s.count = 1;
    }
    return 1;
}

template <size_t N>
void GetTouchScreenState(TouchScreenState<N>* state) {
    GetTouchScreenStates(state, 1);
}

#define INSTANTIATE_TOUCH(N)                                         \
    template int GetTouchScreenStates<N>(TouchScreenState<N>*, int); \
    template void GetTouchScreenState<N>(TouchScreenState<N>*);
INSTANTIATE_TOUCH(1)
INSTANTIATE_TOUCH(2)
INSTANTIATE_TOUCH(3)
INSTANTIATE_TOUCH(4)
INSTANTIATE_TOUCH(5)
INSTANTIATE_TOUCH(6)
INSTANTIATE_TOUCH(7)
INSTANTIATE_TOUCH(8)
INSTANTIATE_TOUCH(9)
INSTANTIATE_TOUCH(10)
INSTANTIATE_TOUCH(11)
INSTANTIATE_TOUCH(12)
INSTANTIATE_TOUCH(13)
INSTANTIATE_TOUCH(14)
INSTANTIATE_TOUCH(15)
INSTANTIATE_TOUCH(16)
#undef INSTANTIATE_TOUCH

}  // namespace nn::hid
