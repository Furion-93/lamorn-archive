#include "port/DustTrail.h"

#include <algorithm>
#include <cmath>

namespace port::dust {
namespace {

constexpr float kEach = 0.55f;                      // meters from one cloud of the rear wheel to the next
constexpr float kRear = 1.55f, kFront = 1.35f;      // meters from her to where the wheels touch the land
constexpr float kLife = 2.6f, kShort = 0.8f;        // seconds, behind the rear and the front wheel
constexpr float kSlow = 6, kFull = 24;              // m/s: from there on there is dust, and all of it
constexpr float kDrag = 0.45f;                      // seconds until the air has stopped it
constexpr float kWind[2] = {0.55f, -0.35f};         // m/s, x and z

}  // namespace

void Trail::Throw(double time, const float at[3], const float faces[2], float much, bool front) {
    const auto dice = [&] { return mDice = mDice * 1664525u + 1013904223u, (float)(mDice >> 8 & 0xFFFF) / 65535.0f; };
    Born& b = mBorn[mCount++ % kPuffs];
    const float aside = (dice() * 2 - 1) * (front ? 0.5f : 1.2f), back = front ? 0.5f + dice() : 2.0f + 3.5f * dice();
    b.time = time;
    const float beside = (dice() - 0.5f) * 0.5f, off = (dice() - 0.5f) * 0.7f;  // not one behind the other like beads
    b.at[0] = at[0] + faces[0] * off + faces[1] * beside, b.at[1] = at[1], b.at[2] = at[2] + faces[1] * off - faces[0] * beside;
    b.way[0] = -faces[0] * back + faces[1] * aside, b.way[2] = -faces[1] * back - faces[0] * aside;
    b.way[1] = (front ? 0.4f : 1.1f) + (front ? 0.5f : 1.7f) * dice();
    b.size = (front ? 0.35f : 0.6f) + (front ? 0.3f : 0.6f) * dice();
    b.life = (front ? kShort : kLife) * (0.7f + 0.5f * dice());
    b.thick = much * (front ? 0.35f : 0.4f + 0.3f * dice());
    b.seed = dice();
}

void Trail::Step(double time, const float place[3], const float faces[2], float speed) {
    const float step = (float)(time - mTime), gone = std::hypot(place[0] - mLast[0], place[2] - mLast[2]);
    const bool goesOn = mTime >= 0 && step > 0 && gone < 12;
    if (goesOn && gone > 0) {
        const float much = std::clamp((speed - kSlow) / (kFull - kSlow), 0.0f, 1.0f);
        float next = kEach - mGone;  // on the way of this step
        for (; next <= gone; next += kEach) {
            const float t = next / gone;
            float at[3];
            const auto wheel = [&](float ahead) {
                for (int i = 0; i < 3; i++) at[i] = mLast[i] + (place[i] - mLast[i]) * t;
                at[0] += faces[0] * ahead, at[2] += faces[1] * ahead;
            };
            if (much <= 0) continue;
            const double when = mTime + (double)(step * t);
            wheel(-kRear), Throw(when, at, faces, much, false);
            if (mCount % 5 == 0) wheel(kFront), Throw(when, at, faces, much, true);
        }
        mGone = gone - (next - kEach);
    } else if (!goesOn) {
        mGone = 0;
    }
    mTime = time;
    for (int i = 0; i < 3; i++) mLast[i] = place[i];
}

int Trail::Now(double time, Puff (&out)[kPuffs]) const {
    int n = 0;
    for (int i = 0; i < std::min(mCount, kPuffs); i++) {
        const Born& b = mBorn[i];
        const float age = (float)(time - b.time);
        if (age <= 0 || age >= b.life) continue;
        Puff& p = out[n++];
        const float flown = kDrag * (1 - std::exp(-age / kDrag)), old = age / b.life;
        const float grown = b.size * (0.65f + 1.2f * (1 - std::exp(-age / 0.7f)) + 0.30f * age);
        for (int k = 0; k < 3; k += 2) p.at[k] = b.at[k] + b.way[k] * flown + kWind[k / 2] * age;
        const float high = b.way[1] * flown + 0.35f * grown;
        p.at[1] = b.at[1] + high;
        p.size = grown, p.age = age, p.seed = b.seed, p.low = high / grown;
        p.thick = b.thick * std::min(age / 0.05f, 1.0f) * (1 - old) * (1 - old);
    }
    return n;
}

}  // namespace port::dust
