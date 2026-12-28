// The numbers of port/BikeTune.h
#include "port/BikeTune.h"

#include <algorithm>
#include <cmath>
#include <cstring>

namespace port::biketune {

Factors Of(int drive) {
    switch (drive) {
    case kAgile: return {1.4f, 1.5f, 1.15f, 1.15f};
    case kSteady: return {0.8f, 1.8f, 1.15f, 1};
    case kDrift: return {1.2f, 0.35f, 0.7f, 1.1f};
    default: return {};
    }
}
float Arm(int view) { return view == kClose ? 0.72f : view == kFar ? 1.35f : view == kFarther ? 1.8f : 1; }

void Linear(uint32_t rgb, float (&out)[3]) {
    for (int i = 0; i < 3; i++) {
        const float c = (float)(rgb >> (16 - 8 * i) & 255) / 255;
        out[i] = c <= 0.04045f ? c / 12.92f : std::pow((c + 0.055f) / 1.055f, 2.4f);
    }
}
void Paint(uint32_t rgb, float (&out)[3]) {
    constexpr float kGrey = 0.30f;  // of its light parts; the dark ones stay darker
    Linear(rgb, out);
    for (float& c : out) c /= kGrey;
}
void Light(uint32_t rgb, float (&out)[3]) {
    Linear(rgb, out);
    const float most = std::max({out[0], out[1], out[2], 1e-3f});
    for (float& c : out) c = std::max(c / most, 0.015f) * 8;
}
uint32_t GlowOf(int setting, int design) {
    constexpr uint32_t kDesigns[8] = {0x5A24FF, 0x7CFF50, 0x3BFFCB, 0x5A24FF, 0xFF3239, 0xFFF020, 0x5A24FF, 0x5A24FF};
    return setting ? (uint32_t)setting : design >= 0 && design < 8 ? kDesigns[design] : kDesigns[0];
}

void Trail::At(const double* p, double seconds, bool shines) {
    constexpr double kLife = 1.6, kStep = kLife / (kTrail - 4), kBehind = 1.1, kFastest = 150;
    constexpr float kHigh = 0.32f;
    const double passed = seconds - mNow;
    mNow = seconds;
    double way[3], length = 0;
    for (int i = 0; i < 3; i++) way[i] = p[i] - mFrom[i], length += way[i] * way[i], mFrom[i] = p[i];
    length = std::sqrt(length);
    if (passed < 0 || passed > 0.5 || length > std::max(passed, 0.001) * kFastest) mCount = 0, mLast = -1;  // another place
    while (mCount && seconds - mPoints[mCount - 1].born > kLife) mCount--;
    if (passed <= 0 || length < 1e-4) return;
    const double speed = length / passed;
    const float strength = shines ? (float)std::clamp((speed - 8) / 20, 0.0, 1.0) : 0;
    if (!mCount && strength <= 0) return;
    if (!mCount || seconds - mLast >= kStep) {
        if (mCount) {
            if (mCount == kTrail) mCount--;
            std::memmove(mPoints + 1, mPoints, sizeof(mPoints[0]) * (size_t)mCount);
        }
        mCount++, mLast = seconds;
    }
    for (int i = 0; i < 3; i++) mPoints[0].at[i] = (float)(p[i] - way[i] / length * kBehind);
    mPoints[0].at[1] += kHigh, mPoints[0].strength = strength, mPoints[0].born = seconds;
}
void Heading::At(const double* p, double seconds, bool rides) {
    float to[3], length = 0;
    for (int i = 0; i < 3; i++) to[i] = (float)(p[i] - mAt[i]), length += to[i] * to[i];
    length = std::sqrt(length);
    mOn = std::clamp(mOn + (float)seconds * (rides ? 2.0f : -3.0f), 0.0f, 1.0f);
    if (seconds <= 0 || length < 0.04f) return;  // a few centimeters say nothing: it waits for more
    std::copy(p, p + 3, mAt);
    if (length > (float)std::max(seconds, 0.02) * 150) return;  // another place
    float along = 0;
    for (int i = 0; i < 3; i++) to[i] /= length, along += to[i] * mWay[i];
    if (along < -0.6f && length < 8 * (float)seconds) return;  // slowly backward
    const float part = mWay[0] || mWay[2] ? 1 - std::exp(-length / 1.5f) : 1;
    to[1] = std::clamp(to[1], -0.5f, 0.5f);
    length = 0;
    for (int i = 0; i < 3; i++) mWay[i] += (to[i] - mWay[i]) * part, length += mWay[i] * mWay[i];
    if (length > 1e-6f)
        for (float& v : mWay) v /= std::sqrt(length);
}
bool Heading::Now(Lamp* lamp) const {
    if (mOn <= 0 || !(mWay[0] || mWay[2])) return false;
    constexpr float kHigh = 0.95f, kAhead = 1.5f, kDown = 0.07f;
    for (int i = 0; i < 3; i++) lamp->at[i] = (float)mAt[i] + mWay[i] * kAhead, lamp->way[i] = mWay[i];
    lamp->at[1] += kHigh, lamp->way[1] -= kDown;
    const float length = std::hypot(lamp->way[0], lamp->way[1], lamp->way[2]);
    for (float& v : lamp->way) v /= length;
    lamp->strength = mOn;
    return true;
}
int Trail::Points(TrailPoint (&out)[kTrail]) const {
    for (int i = 0; i < mCount; i++) {
        std::copy_n(mPoints[i].at, 3, out[i].at);
        out[i].left = mPoints[i].strength * (float)std::clamp(1 - (mNow - mPoints[i].born) / 1.6, 0.0, 1.0);
    }
    return mCount > 1 ? mCount : 0;
}

}  // namespace port::biketune
