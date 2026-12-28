// port/DayTime.h: how the day goes by in Sol Valley
#include "port/DayTime.h"

#include <algorithm>
#include <cmath>
#include <iterator>
#include <mutex>

#include "port/Settings.h"

namespace port::daytime {
namespace {

constexpr float kDegrees = 3.14159265f / 180;
constexpr float kAngles[] = {50, 3, -145, 176};  // of the kinds that stay
constexpr float kDoor = 1.5f;                   // seconds until it is gone inside
constexpr float kTwilight = 12;                 // degrees above and below the horizon
constexpr float kByDay = 156.0f / (20 * 60), kInTwilight = 48.0f / (8 * 60), kByNight = 156.0f / (12 * 60);  // degrees per second: 40 minutes in all

float Smooth(float a, float b, float v) {
    v = std::clamp((v - a) / (b - a), 0.0f, 1.0f);
    return v * v * (3 - 2 * v);
}
float Around(float angle) { return angle < -180 ? angle + 360 : angle > 180 ? angle - 360 : angle; }

std::mutex gLock;
Sky gSky;

}  // namespace

void Clock::Step(float seconds, int setting, bool outside) {
    seconds = std::clamp(seconds, 0.0f, 0.25f);
    mTime = std::fmod(mTime + seconds, 4096.0f);
    const float to = outside && setting ? 1.0f : 0.0f, by = seconds / kDoor;
    mOpen = mOpen < to ? std::min(mOpen + by, to) : std::max(mOpen - by, to);
    if (setting >= kDay) {  // the chosen one comes within a few seconds, the shorter way
        const float way = Around(kAngles[std::min(setting - (int)kDay, (int)std::size(kAngles) - 1)] - mAngle);
        const float step = std::min(std::abs(way), seconds * (std::abs(way) * 1.2f + 4));
        mAngle = Around(mAngle + std::copysign(step, way));
    } else if (setting == 1 && outside) {
        const float height = mAngle > 90 ? 180 - mAngle : mAngle < -90 ? -180 - mAngle : mAngle;
        mAngle = Around(mAngle - seconds * (std::abs(height) < kTwilight ? kInTwilight : height > 0 ? kByDay : kByNight));
    } else if (!setting && !mOpen) {
        mAngle = 60;
    }
}

Sky Clock::Now() const {
    Sky s;
    // over the place where the brightest part of the game's own sky is (-x), and a little to the south at noon
    const float x = -std::cos(mAngle * kDegrees), y = std::sin(mAngle * kDegrees) * 0.92f, z = 0.02f + std::sin(mAngle * kDegrees) * 0.38f;
    const float length = std::sqrt(x * x + y * y + z * z);
    s.sun[0] = x / length, s.sun[1] = y / length, s.sun[2] = z / length;
    s.amount = mOpen, s.time = mTime;
    const float height = s.sun[1];
    s.night = 1 - Smooth(-0.22f, 0.02f, height);
    s.dusk = Smooth(-0.24f, -0.03f, height) * (1 - Smooth(0.05f, 0.34f, height));
    constexpr float kGround[2][3] = {{0.92f, 0.60f, 0.50f}, {0.090f, 0.155f, 0.36f}}, kSky[2][3] = {{0.70f, 0.48f, 0.60f}, {0.028f, 0.042f, 0.115f}};
    for (int i = 0; i < 3; i++) {
        const auto light = [&](const float (*of)[3]) {
            const float evening = 1 + (of[0][i] - 1) * s.dusk;
            return evening + (of[1][i] - evening) * s.night;
        };
        s.ground[i] = light(kGround), s.sky[i] = light(kSky);
    }
    return s;
}

void Update(float seconds, bool outside) {
    static Clock clock;
    clock.Step(seconds, settings::Value(settings::DayTime), outside);
    std::lock_guard lock(gLock);
    gSky = clock.Now();
}

bool Current(Sky* sky) {
    std::lock_guard lock(gLock);
    *sky = gSky;
    return gSky.amount > 0.002f;
}

}  // namespace port::daytime
