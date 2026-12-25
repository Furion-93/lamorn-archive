#include "port/Photo.h"

#include <SDL.h>

#include <algorithm>
#include <atomic>
#include <cmath>
#include <mutex>

#include "nn/hid.h"
#include "port/Message.h"
#include "port/Pause.h"
#include "port/Screenshot.h"

namespace port::photo {
namespace {
using namespace nn::hid;

constexpr float kFar = 25, kSpeed = 3, kTurn = 1.6f, kSteep = 1.5f;  // metres, metres and radians per second, radians
std::atomic<bool> gOn{false}, gHelp{true};
std::atomic<Uint64> gAsked{0};
std::mutex gLock;
Pose gPose;
float gGamePitch = 0;

constexpr uint64_t Bit(int b) { return 1ull << b; }
float Axis(int32_t v) {  // finer near the middle
    const float f = std::clamp((float)v / (float)AnalogStickMax, -1.0f, 1.0f);
    return f * std::fabs(f);
}
}  // namespace

bool On() { return gOn; }
bool HelpShows() { return gOn && gHelp; }

void Ask() {
    if (gOn) return Started(false);
    gAsked = SDL_GetTicks64();
}
bool Wanted() {
    const Uint64 asked = gAsked;
    return asked && SDL_GetTicks64() - asked < 1000;
}
void Started(bool on) {
    gAsked = 0;
    if (on) {
        std::lock_guard lock(gLock);
        gPose = {}, gGamePitch = 0, gHelp = true;
    }
    if (gOn.exchange(on) == on) return;
    pause::SoundToo(on);
    Log("photo mode: %s", on ? "on" : "off");
}
void Look(float pitch) {
    std::lock_guard lock(gLock);
    gGamePitch = pitch;
}
Pose Now() {
    std::lock_guard lock(gLock);
    return gPose;
}

bool Input(const PadState& pad, float seconds) {
    static uint64_t before = ~0ull;  // what is held when it starts does nothing until it is let go
    if (!gOn) {
        before = ~0ull;
        if (const Uint64 asked = gAsked; asked && SDL_GetTicks64() - asked >= 1000 && gAsked.exchange(0)) message::Show("R_MsgNoPhoto");
        return false;
    }
    const uint64_t pressed = pad.buttons & ~before;
    before = pad.buttons;
    if (pressed & (Bit(NpadButton_B) | Bit(NpadButton_Plus) | Bit(NpadButton_Minus))) {
        Started(false);
        return true;
    }
    if (pressed & Bit(NpadButton_Y)) screenshot::Ask();
    if (pressed & Bit(NpadButton_X)) gHelp = !gHelp;
    const auto held = [&](int b) { return pad.buttons & Bit(b) ? 1.0f : 0.0f; };
    std::lock_guard lock(gLock);
    Pose& p = gPose;
    if (pressed & Bit(NpadButton_A)) p = {};
    // slower while zoomed in
    const float turn = kTurn * seconds * p.zoom, way = kSpeed * seconds * (held(NpadButton_StickL) != 0 ? 4 : 1);
    p.yaw -= Axis(pad.rightX) * turn;
    p.pitch = std::clamp(p.pitch + Axis(pad.rightY) * turn, -kSteep - gGamePitch, kSteep - gGamePitch);
    p.roll = std::clamp(p.roll + (held(NpadButton_Right) - held(NpadButton_Left)) * 0.6f * seconds, -1.5708f, 1.5708f);
    p.zoom = std::clamp(p.zoom * std::exp((held(NpadButton_L) - held(NpadButton_R)) * 0.9f * seconds), 0.12f, 1.8f);
    const float x = Axis(pad.leftX) * way, y = Axis(pad.leftY) * way, c = std::cos(p.yaw), s = std::sin(p.yaw), pitch = gGamePitch + p.pitch;
    p.right += c * x - s * y * std::cos(pitch), p.forward += s * x + c * y * std::cos(pitch);
    p.up += y * std::sin(pitch) + (held(NpadButton_ZR) - held(NpadButton_ZL) + held(NpadButton_Up) - held(NpadButton_Down)) * way * 0.6f;
    if (const float far = std::sqrt(p.right * p.right + p.forward * p.forward + p.up * p.up); far > kFar) p.right *= kFar / far, p.forward *= kFar / far, p.up *= kFar / far;
    return true;
}

}  // namespace port::photo
