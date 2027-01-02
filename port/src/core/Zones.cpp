// port/Zones.h: where the zones of Sol Valley are
#include "port/Zones.h"

#include <algorithm>
#include <cmath>
#include <mutex>

#include "port/Settings.h"

namespace port::zones {

float Share(const Place& p, float x, float z) {
    const float t = std::clamp((p.gone - std::hypot(x - p.x, z - p.z)) / (p.gone - p.whole), 0.0f, 1.0f);
    return t * t * (3 - 2 * t);
}

void Air::Step(float seconds, bool on, const float* at) {
    seconds = std::clamp(seconds, 0.0f, 0.25f);
    mNow.amount = std::clamp(mNow.amount + (on ? seconds : -seconds) / 1.5f, 0.0f, 1.0f);
    mNow.time = std::fmod(mNow.time + seconds, 3600.0f);
    if (!at) return;
    for (int i = 0; i < kKinds; i++) mNow.eye[i] = Share(kPlaces[i], at[0], at[2]);
    float way[3] = {at[0] - mLast[0], at[1] - mLast[1], at[2] - mLast[2]};
    const float far = std::sqrt(way[0] * way[0] + way[1] * way[1] + way[2] * way[2]), most = kFastest * seconds;
    for (int i = 0; i < 3; i++) {
        const float moved = !mKnown || far > 20 ? 0.0f : far > most ? way[i] * most / far : way[i];  // 20 m in one step: she was put there
        mNow.drift[i] = std::fmod(mNow.drift[i] + moved + kPeriod, kPeriod);
        mLast[i] = mNow.at[i] = at[i];
    }
    mKnown = true;
}

namespace {
std::mutex gLock;
Air gAir;  // written by the world's thread only
float gAt[3] = {};
bool gThere = false;
}  // namespace

static bool On() { return settings::Value(settings::Zones) != 0; }
void Move(const float at[3]) {
    std::copy_n(at, 3, gAt), gThere = true;
    std::lock_guard lock(gLock);
    gAir.At(at);
}
bool Near() {
    const Shown& now = gAir.Now();
    return now.amount > 0 && now.eye[kSnow] + now.eye[kAsh] + now.eye[kGrass] > 0;
}
void Update(float seconds, bool outside) {
    std::lock_guard lock(gLock);
    gAir.Step(seconds, On() && outside && gThere, gThere ? gAt : nullptr);
}
bool Current(Shown* shown) {
    std::lock_guard lock(gLock);
    *shown = gAir.Now();
    return shown->amount > 0.002f;
}

}  // namespace port::zones
