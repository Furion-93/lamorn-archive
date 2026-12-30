// port/Journey.h: the course of a journey, and its sound
#include "port/Journey.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <mutex>

#include "port/Port.h"

namespace port::journey {
namespace {

enum Stage { kNone, kLeaves, kTunnel, kNears, kOpens };
constexpr float kGather = 0.65f, kTear = 0.85f;   // seconds: light gathers, the rift opens
constexpr float kLeast = 1.6f;                    // of the tunnel, however fast the rooms are there
constexpr float kNear = 0.8f, kOpen = 1.1f;       // its end comes, the new place opens
constexpr float kLongest = 90;                    // of the tunnel: something went wrong, and the player has to see what
constexpr float kPatience = 4;                    // for things without a program, once the place stands
constexpr float kStep = 0.05f;                    // the most one image counts, or the way back would be over behind a hitch

std::mutex gLock;
Stage gStage = kNone;
bool gArrived = false;
float gSince = 0, gSeconds = 0, gWaited = 0;  // in the stage, in all, for the picture
std::chrono::steady_clock::time_point gLast;
std::atomic<int> gNow{kNone};  // gStage, for the others

void To(Stage stage) { gStage = stage, gNow = stage, gSince = 0; }
float Smooth(float x) { return x = std::clamp(x, 0.0f, 1.0f), x * x * (3 - 2 * x); }

}  // namespace

void Begin() {
    std::lock_guard lock(gLock);
    gArrived = false, gSeconds = gWaited = 0, gLast = std::chrono::steady_clock::now();
    To(kLeaves);
}
bool Dark() { return gNow == kTunnel; }
void Arrive() {
    std::lock_guard lock(gLock);
    gArrived = true;
}
void Stop() {
    std::lock_guard lock(gLock);
    To(kNone);
}
bool Runs() { return gNow != kNone && gNow != kOpens; }
bool Covers() { return gNow == kTunnel || gNow == kNears; }

bool Current(Shown* shown, bool missing) {
    std::lock_guard lock(gLock);
    if (gStage == kNone) return false;
    const auto now = std::chrono::steady_clock::now();
    const float passed = std::clamp(std::chrono::duration<float>(now - gLast).count(), 0.0f, kStep);
    gLast = now, gSince += passed, gSeconds += passed;
    if (gStage == kLeaves && gSince >= kGather + kTear) To(kTunnel);
    if (gStage == kTunnel) {
        if (gArrived) gWaited += passed;
        if ((gArrived && gSince >= kLeast && (!missing || gWaited > kPatience)) || gSince > kLongest) To(kNears);
    }
    if (gStage == kNears && gSince >= kNear) To(kOpens);
    if (gStage == kOpens && gSince >= kOpen) return To(kNone), false;
    Shown s;
    s.seconds = gSeconds;
    switch (gStage) {
    case kLeaves: {
        const float tear = std::clamp((gSince - kGather) / kTear, 0.0f, 1.0f);
        s.gather = Smooth(gSince / kGather), s.hole = tear * tear * (0.35f + 0.65f * tear);  // slow at first, then she falls in
        s.flash = 0.25f * std::exp(-std::fabs(gSince - kGather) * 9);
        break;
    }
    case kNears: s.close = 0.9f * Smooth(gSince / kNear), s.arrives = true; break;
    case kOpens: {
        const float open = gSince / kOpen;
        s.close = 0.9f + 0.1f * open, s.hole = open * open * (0.4f + 0.6f * open), s.arrives = true;
        s.flash = 0.22f * std::exp(-gSince * 5);
        break;
    }
    default: s.arrives = true; break;  // the tunnel: no hole
    }
    *shown = s;
    if (gStage == kTunnel || gStage == kNears || (gStage == kLeaves && s.hole > 0.3f)) port::QuietSound(300);  // the rooms come and go, and so would their sounds
    return true;
}

void AddSound(float* left, float* right, int count, int rate) {
    struct Low {
        float v = 0;
        float operator()(float in, float a) { return v += a * (in - v); }
    };
    static float rises = 0, flies = 0, hit = 0, boom = 0, light = 0;
    static Low body[2], air[2], wide[2], deep;
    static double hum = 0, sweep = 0, wave = 0;
    static uint32_t seed = 0x2545F491;
    static int before = kNone;
    const int stage = gNow;
    if (stage != before) {
        if (stage == kLeaves) rises = 0, sweep = 0;
        if (stage == kOpens) hit = 1, light = 1;
        if (stage == kTunnel && before == kLeaves) hit = 0.8f;
        before = stage;
    }
    if (stage == kNone && rises < 0.0005f && flies < 0.0005f && hit < 0.0005f) return;
    if (!left || !right || rate <= 0) return;
    const auto noise = [] {
        seed ^= seed << 13, seed ^= seed >> 17, seed ^= seed << 5;
        return (float)(int32_t)seed * (1.0f / 2147483648.0f);
    };
    const float r = (float)rate;
    const float toRise = stage == kLeaves ? 1.0f : stage == kNears ? 0.8f : 0.0f, toFly = stage == kTunnel || stage == kNears ? 1.0f : 0.0f;
    const float up = 1 / (0.9f * r), down = 1 / (0.35f * r), glide = 1 / (0.5f * r), fades = std::exp(-1 / (0.42f * r)), shines = std::exp(-1 / (0.8f * r));
    for (int i = 0; i < count; i++) {
        rises = toRise > rises ? std::min(rises + up, toRise) : rises + (toRise - rises) * down;
        flies += (toFly - flies) * glide;
        hit *= fades, light *= shines, boom += (hit - boom) * 0.004f;  // it swells within some ms: no click
        wave += 1 / r;
        const float slow = (float)std::sin(wave * 2.1) * 0.5f + (float)std::sin(wave * 3.37 + 1) * 0.5f;
        hum += (46 + 3 * slow) / r, sweep += (60 + 240 * rises * rises) / r;
        const float low = (float)(std::sin(hum * 6.283185307) * 0.6 + std::sin(hum * 1.503 * 6.283185307) * 0.3 + std::sin(hum * 2.01 * 6.283185307) * 0.18);
        const float whine = (float)(std::sin(sweep * 6.283185307) * 0.5 + std::sin(sweep * 2.005 * 6.283185307) * 0.22);
        const float thump = deep(noise(), 0.02f) * boom * 4.5f + (float)std::sin(wave * 6.283185307 * 38) * boom * 0.32f;
        const float open = (240 + 2600 * rises * rises + 500 * flies * (1 + 0.6f * slow)) * 6.2831853f / r;
        float* const out[2] = {left, right};
        for (int c = 0; c < 2; c++) {
            const float n = noise(), rush = air[c](body[c](n, std::min(open, 0.6f)), std::min(open, 0.6f)), rest = wide[c](n, 0.45f);
            const float side = c ? -slow : slow;  // it goes from one ear to the other
            out[c][i] += rush * (0.55f * rises * rises + 0.42f * flies * (1 + 0.35f * side)) + low * 0.13f * flies + whine * 0.07f * rises * rises + thump * 0.5f +
                         (n - rest) * 0.05f * light;
        }
    }
}

}  // namespace port::journey
