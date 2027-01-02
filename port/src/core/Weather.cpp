// port/Weather.h: how the weather changes, and its sounds
#include "port/Weather.h"

#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <iterator>
#include <mutex>
#include <utility>
#include <vector>

#include "port/Port.h"
#include "port/Settings.h"

namespace port::weather {
namespace {

struct KindInfo {
    const char* name;
    int weight;           // how often it is chosen
    float least, most;    // seconds
    Look look;
};
constexpr KindInfo kInfo[kKinds] = {
    {"clear", 34, 150, 300, {0.0f, 0.0f, 0.0f, 0.0f, 0.10f, 0}},
    {"cloudy", 28, 120, 240, {1.0f, 0.1f, 0.0f, 0.0f, 0.20f, 0}},
    {"haze", 18, 110, 190, {0.25f, 1.0f, 0.0f, 0.0f, 0.35f, 0}},
    {"sandstorm", 11, 70, 120, {0.3f, 1.0f, 1.0f, 0.0f, 1.00f, 0}},
    {"thunderstorm", 9, 90, 150, {1.0f, 0.3f, 0.0f, 1.0f, 0.55f, 0}},
};
constexpr float kChange = 28, kChangeNow = 3;  // seconds from one look to the next; after the player chose one
constexpr float kStrength[] = {0.55f, 1, 1.6f};  // of the setting
constexpr float kDoor = 1.5f;                  // seconds until it is gone inside
constexpr float kDries = 150;                  // seconds until the ground is dry again

constexpr float kWind[2] = {0.86f, 0.51f};      // x, z: the way it blows (WeatherPass.inc)
// The storm that crosses the desert: it comes into view so far away, takes about two minutes to her, as long over her, and is forgotten behind her
constexpr float kSeen = 2400, kGone = 3000, kSpeed = 24;  // meters, meters per second
constexpr float kOldest = 480, kAppears = 12, kEnds = 25;  // seconds; one she rode away from ends too
constexpr float kEdge = 200;                               // meters from its edge to the whole of it
constexpr Storm kStorms[2] = {{{}, 1100, 2600, 1, 0}, {{}, 1250, 1100, 0, 1}};
constexpr Look kBefore[2] = {{0.15f, 0.35f, 0, 0, 0.30f, 0}, {0.60f, 0.15f, 0, 0, 0.35f, 0}};  // while it is near by

float Smooth(float a, float b, float v) {
    v = std::clamp((v - a) / (b - a), 0.0f, 1.0f);
    return v * v * (3 - 2 * v);
}
float Mix(float a, float b, float t) { return a + (b - a) * t; }
Look Mix(const Look& a, const Look& b, float t) {
    return {Mix(a.cloud, b.cloud, t), Mix(a.haze, b.haze, t), Mix(a.sand, b.sand, t), Mix(a.rain, b.rain, t), Mix(a.wind, b.wind, t), 0};
}
float Toward(float v, float to, float by) { return v < to ? std::min(v + by, to) : std::max(v - by, to); }

}  // namespace

float Forecast::Random() {
    mSeed ^= mSeed << 13, mSeed ^= mSeed >> 17, mSeed ^= mSeed << 5;
    return (float)(mSeed >> 8) / (float)(1 << 24);
}

int Weight(Kind kind, const Climate& climate) {
    float w = 10.0f * (float)kInfo[kind].weight;
    if (climate.angle < Climate::kNoSun) {
        const auto by = [&](float angle, float wide) {  // 1 at that height of the sun, 0 far from it
            const float away = std::remainder(climate.angle - angle, 360.0f) / wide;
            return std::exp(-away * away);
        };
        if (kind == kHaze) w *= 0.4f + 3.5f * by(168, 26);
        if (kind == kSandstorm) w *= 0.15f + 3.0f * by(48, 36);
        if (kind == kThunderstorm) w *= 0.25f + 4.0f * by(-4, 30);
        if (kind == kClear) w *= 1 + 0.8f * by(-90, 50);
    }
    if (kind >= kSandstorm) w *= climate.often == 0 ? 0.5f : climate.often == 2 ? 2.0f : 1.0f;
    return (int)w;
}

void Forecast::Choose(const Climate& climate) {
    int all = 0;
    for (int k = 0; k < kKinds; k++) all += k == mKind ? 0 : Weight((Kind)k, climate);
    float at = Random() * (float)all;
    int next = kClear;
    for (int k = 0; k < kKinds; k++) {
        if (k == mKind) continue;
        next = k;
        if ((at -= (float)Weight((Kind)k, climate)) < 0) break;
    }
    // no storm right after the other: the sky clears first
    if (mAfterStorm && next >= kSandstorm) next = kCloudy;
    mAfterStorm = false;
    mKind = (Kind)next;
    mLeft = (kInfo[next].least + (kInfo[next].most - kInfo[next].least) * Random()) * (climate.often == 0 ? 2.0f : climate.often == 2 ? 0.4f : 1.0f);
    if (mKind >= kSandstorm) Send();
}

void Forecast::Send() {
    mStorm = kStorms[mKind - kSandstorm];
    const float back = kSeen + mStorm.length, aside = (Random() - 0.5f) * 0.7f * mStorm.width;
    mStorm.at[0] = mAt[0] - kWind[0] * back - kWind[1] * aside, mStorm.at[1] = mAt[1] - kWind[1] * back + kWind[0] * aside;
    mPower = 0.001f, mAge = 0, mEnds = false;
}

float Forecast::Away() const {
    const float x = mAt[0] - mStorm.at[0], z = mAt[1] - mStorm.at[1];
    const float along = (x * kWind[0] + z * kWind[1]) / mStorm.length, across = (z * kWind[0] - x * kWind[1]) / mStorm.width;
    const float out = std::hypot(along, across), far = std::hypot(x, z);
    return out < 0.001f ? -std::min(mStorm.length, mStorm.width) : far * (1 - 1 / out);  // along the way to its middle
}
Storm Forecast::Cell() const {
    Storm s = mStorm;
    const float power = mPower * mOpen * (1 - 0.6f * mCalm);
    s.sand *= power, s.rain *= power;
    return s;
}
float Forecast::StrikeAway() const { return std::hypot(mStrike[0] - mAt[0], mStrike[1] - mAt[1]); }

void Forecast::Step(float seconds, int setting, bool outside, bool calm, const Climate& climate) {
    seconds = std::clamp(seconds, 0.0f, 0.25f);
    if (setting != mSetting) {
        mPower = 0;
        if (setting == 1) mKind = kClear, mLeft = 45 + 45 * Random();  // the desert as it was, for a moment
        mSetting = setting;
    }
    if (setting > 1) mKind = (Kind)std::min(setting - 1, kKinds - 1);
    else if (setting == 1 && outside && !calm && mPower <= 0 && (mLeft -= seconds) <= 0) Choose(climate);
    Look to = setting ? kInfo[mKind].look : Look{};
    float by = seconds / (setting == 1 ? kChange : kChangeNow), quick = by;
    if (mPower > 0) {  // it goes on while she is inside
        mStorm.at[0] += kWind[0] * kSpeed * seconds, mStorm.at[1] += kWind[1] * kSpeed * seconds;
        const float away = Away();
        const bool behind = (mAt[0] - mStorm.at[0]) * kWind[0] + (mAt[1] - mStorm.at[1]) * kWind[1] < 0;
        mEnds |= (mAge += seconds) > kOldest || (behind && away > kGone);
        mPower = Toward(mPower, mEnds ? 0.0f : 1.0f, seconds / (mEnds ? kEnds : kAppears));
        const Look near = Mix(kInfo[kClear].look, kBefore[mKind - kSandstorm], mPower * (1 - Smooth(300, 2200, away)));
        to = Mix(near, to, mPower * Smooth(0, kEdge, -away));
        by = seconds / 12, quick = seconds / 5;
        if (mPower <= 0) mKind = kClear, mAfterStorm = true, mLeft = (60 + 90 * Random()) * (climate.often == 0 ? 2.0f : climate.often == 2 ? 0.4f : 1.0f);
    }
    if (mGuest) {  // from its edge on more and more, never so dense that he cannot be seen
        const float over = 0.55f * (1 - Smooth(250, 750, std::hypot(mAt[0] - mGuestAt[0], mAt[1] - mGuestAt[1])));
        if (over > 0) to = Mix(to, kInfo[kSandstorm].look, over), by = seconds / 12, quick = seconds / 6;
    }
    const bool shows = setting || mGuest || mLook.sand > 0.01f;
    mLook.cloud = Toward(mLook.cloud, to.cloud, by), mLook.haze = Toward(mLook.haze, to.haze, by), mLook.sand = Toward(mLook.sand, to.sand, quick);
    mLook.rain = Toward(mLook.rain, to.rain, quick), mLook.wind = Toward(mLook.wind, to.wind, quick);
    mWet = Toward(mWet, mLook.rain > 0.3f ? 1.0f : 0.0f, seconds * (mLook.rain > 0.3f ? mLook.rain / 25 : (1 + 4 * mLook.sand) / kDries));
    if (!setting) mWet = 0;
    mOpen = Toward(mOpen, outside && shows ? 1.0f : 0.0f, seconds / kDoor);
    mCalm = Toward(mCalm, calm ? 1.0f : 0.0f, seconds / kDoor);
    mDrift += seconds * (2 + 26 * mLook.wind);
    if (mDrift > 65536) mDrift -= 65536;  // the noise repeats there
    mSinceStrike += seconds;
    const bool cell = mPower > 0.5f && mStorm.rain > 0;
    if ((cell || mLook.rain > 0.7f) && mOpen > 0.9f && (mNextStrike -= seconds) <= 0) {
        const float azimuth = 6.2831853f * Random(), far = cell ? 0.8f * std::sqrt(Random()) : 250 + 1200 * Random();
        for (int i = 0; i < 2; i++) {
            const float to = i ? std::sin(azimuth) : std::cos(azimuth);
            mStrike[i] = cell ? mStorm.at[i] + to * far * mStorm.width : mAt[i] + to * far;
        }
        mSinceStrike = 0, mNextStrike = 6 + 12 * Random();
        mStrikes++;
    }
}

Look Forecast::Now() const {
    Look l = mLook;
    const float open = mOpen, storm = open * (1 - 0.6f * mCalm);
    l.wet = mWet * open;
    l.cloud *= open, l.haze *= storm, l.sand *= storm, l.rain *= storm, l.wind *= open;
    // two strokes, the second one weaker, then it fades
    const float t = mSinceStrike;
    l.flash = t > 1 ? 0 : storm * std::max(std::exp(-t * 9), t > 0.18f ? 0.6f * std::exp(-(t - 0.18f) * 6) : 0.0f);
    return l;
}

void Air::Step(const float at[3], float seconds, float wind) {
    if (seconds <= 0) return;
    seconds = std::min(seconds, 0.25f);
    const float now[2] = {at[0], at[2]};
    float v[2] = {(now[0] - mAt[0]) / seconds, (now[1] - mAt[1]) / seconds};
    if (!mKnown || std::hypot(v[0], v[1]) > 400) v[0] = mSpeed[0], v[1] = mSpeed[1];  // put somewhere else, not ridden there
    mKnown = true;
    const float part = 1 - std::exp(-seconds / 0.3f);
    for (int i = 0; i < 2; i++) mAt[i] = now[i], mSpeed[i] += (v[i] - mSpeed[i]) * part;
    const float speed = std::hypot(mSpeed[0], mSpeed[1]), lean = std::min(1 / 22.0f, kMostLean / std::max(speed, 1.0f));
    mLean[0] = mSpeed[0] * lean, mLean[1] = mSpeed[1] * lean;
    const float x = kWind[0] * 28 * wind - mSpeed[0], z = kWind[1] * 28 * wind - mSpeed[1], sand = std::hypot(x, z);
    if (sand > 0.5f) mSandAt = std::atan2(z, x);
    // less than a quarter of the way to the next one in 1/60 s: more would look like going backward
    mRain = std::fmod(mRain + seconds * std::min(7 + 0.1f * speed, 12.0f), 4096.0f);
    mSand = std::fmod(mSand + seconds * std::min(0.35f * sand, 14.0f), 4096.0f);
}

void Cover::Forget() {
    std::fill(std::begin(mHeight), std::end(mHeight), kOpen);
    std::fill(std::begin(mKnown), std::end(mKnown), false);
    for (auto& c : mCell) c[0] = c[1] = 0;
}

bool Cover::Step(const float at[3], Ray ray, void* world, int rays) {
    static const std::vector<std::pair<int, int>> order = [] {  // from the middle outward
        std::vector<std::pair<int, int>> all;
        for (int z = -kSize / 2; z < kSize / 2; z++)
            for (int x = -kSize / 2; x < kSize / 2; x++) all.push_back({x, z});
        std::stable_sort(all.begin(), all.end(), [](auto a, auto b) { return a.first * a.first + a.second * a.second < b.first * b.first + b.second * b.second; });
        return all;
    }();
    const int cx = (int)std::floor(at[0] / kCell), cz = (int)std::floor(at[2] / kCell);
    bool changed = false;
    const auto ask = [&](int i, int x, int z) {
        const float from[3] = {((float)x + 0.5f) * kCell, at[1] + kAbove, ((float)z + 0.5f) * kCell};
        float height = kOpen;
        if (!ray(world, from, kLength, &height)) height = kOpen;
        changed |= mHeight[i] != height;
        mHeight[i] = height, mKnown[i] = true, mCell[i][0] = x, mCell[i][1] = z;
    };
    const auto index = [](int x, int z) { return (z & (kSize - 1)) * kSize + (x & (kSize - 1)); };
    for (const auto& [dx, dz] : order) {
        const int x = cx + dx, z = cz + dz, i = index(x, z);
        if (mKnown[i] && mCell[i][0] == x && mCell[i][1] == z) continue;
        if (rays > 0) rays--, ask(i, x, z);
        else if (mHeight[i] != kOpen) mHeight[i] = kOpen, changed = true;  // what it held is somewhere else
    }
    for (int n = std::min(rays, 4); n > 0; n--) {
        const auto& [dx, dz] = order[(size_t)mAgain];
        mAgain = (mAgain + 1) % (int)order.size();
        ask(index(cx + dx, cz + dz), cx + dx, cz + dz);
    }
    return changed;
}

void Cover::Closed(float out[kSize * kSize]) const {
    constexpr int kGap = 3;         // cells
    constexpr float kDeep = 40;     // meters below both sides
    for (int z = 0; z < kSize; z++)
        for (int x = 0; x < kSize; x++) {
            float height = mHeight[z * kSize + x];
            const float deep = height + kDeep;
            for (int a = 1; a <= kGap && height != kOpen; a++)
                for (int b = 1; a + b <= kGap + 1; b++) {
                    const auto at = [&](int dx, int dz) { return mHeight[((z + dz) & (kSize - 1)) * kSize + ((x + dx) & (kSize - 1))]; };
                    const float sides = std::max(std::min(at(-a, 0), at(b, 0)), std::min(at(0, -a), at(0, b)));
                    if (sides > deep) height = std::max(height, sides);
                }
            out[z * kSize + x] = height;
        }
}

namespace {

std::mutex gLock;
float gHeights[Cover::kSize * Cover::kSize];
uint32_t gCoverVersion = 0;  // 0: none yet
Shown gShown;
bool gShows = false;
float gStep = 0;  // seconds of the last Update; the world's thread only
int gImages = 0;  // since the world last told of itself. Not a time: after a hitch the weather would be gone for one image
std::atomic<float> gWind{0}, gRain{0}, gWet{0};
std::atomic<bool> gRains{false};  // somewhere in the desert
float gWall = 0, gWallAge = 0;     // the storm of Wall, and the seconds since
float gHer[2] = {};               // the world's thread only
struct { bool on; float x, z; } gGuest = {};  // also
std::atomic<int> gThunder{0};
std::atomic<float> gThunderAway{1000};
std::atomic<int64_t> gAlive{-100000};  // when the world last told of itself: for the sound, which fades

int64_t Now() { return std::chrono::duration_cast<std::chrono::milliseconds>(std::chrono::steady_clock::now().time_since_epoch()).count(); }
std::atomic<float> gBreeze{0};
std::atomic<int64_t> gBreezed{-100000};
bool Alive() { return Now() - gAlive < 700; }

}  // namespace

void Hold() {
    gWind = 0, gRain = 0, gAlive = Now();
    std::lock_guard lock(gLock);
    gImages = 0;
}
void Wall(float strength) { gWall = std::clamp(strength, 0.0f, 1.0f), gWallAge = 0; }
bool Rains() { return gWet > 0 || gRains; }
void Guest(bool on, float x, float z) { gGuest = {on, x, z}; }

void Update(float seconds, bool outside, bool calm, float sun) {
    gAlive = Now();
    gStep = seconds;
    static Forecast forecast((uint32_t)std::chrono::steady_clock::now().time_since_epoch().count());
    static float time = 0;
    static int told = -1;
    const int setting = settings::Value(settings::Weather);
    forecast.At(gHer[0], gHer[1]);
    forecast.Guest(gGuest.on, gGuest.x, gGuest.z);
    forecast.Step(seconds, setting, outside, calm, {sun, settings::Value(settings::WeatherOften)});
    time = std::fmod(time + std::clamp(seconds, 0.0f, 0.25f), 4096.0f);
    Look l = forecast.Now();
    Storm storm = forecast.Cell();
    gRains = storm.rain > 0 || l.rain > 0;
    const float strength = kStrength[std::clamp(settings::Value(settings::WeatherStrength), 0, 2)], less = std::min(strength, 1.0f);
    l.haze *= less, l.sand *= less, l.rain *= less, l.wind = std::min(l.wind * std::sqrt(strength), 1.2f), storm.sand *= less, storm.rain *= less;
    if ((gWallAge += seconds) > 0.5f) gWall = std::max(0.0f, gWall - seconds);
    if (gWall > 0) l.sand = std::max(l.sand, gWall), l.haze = std::max(l.haze, std::min(1.0f, 1.5f * gWall)), l.wind = std::max(l.wind, 0.1f + 0.9f * gWall);
    if (const int now = setting ? forecast.Current() : -1; now != told) {
        if (now >= 0) Log("weather: %s", kInfo[now].name);
        told = now;
    }
    // the wind of a clear day makes no sound of ours
    gWind = std::max(0.0f, l.wind - 0.12f), gRain = l.rain, gWet = l.wet, gThunderAway = forecast.StrikeAway(), gThunder = forecast.Strikes();
    std::lock_guard lock(gLock);
    gImages = 0;
    gShown.look = l, gShown.time = time, gShown.drift = forecast.DriftX(), gShown.storm = storm, gShown.dense = std::max(strength, 1.0f);
    std::copy_n(forecast.Strike(), 2, gShown.strike);
    gShows = l.cloud + l.haze + l.sand + l.rain + l.wet + storm.sand + storm.rain > 0.002f;
}

void Move(const float at[3]) {
    static Air air;
    float wind;
    {
        std::lock_guard lock(gLock);
        wind = gShown.look.wind;
    }
    air.Step(at, gStep, wind);
    gHer[0] = at[0], gHer[1] = at[2];
    gStep = 0;
    std::lock_guard lock(gLock);
    // the wind leans the rain too, in gusts
    const float blown = 0.24f * std::min(wind, 1.2f) * (1 + 0.25f * std::sin(gShown.time * 0.7f) + 0.15f * std::sin(gShown.time * 1.9f));
    gShown.leanX = air.LeanX() - kWind[0] * blown, gShown.leanZ = air.LeanZ() - kWind[1] * blown, gShown.sandAt = air.SandAt(), gShown.rainFlow = air.Rain(), gShown.sandFlow = air.Sand();
}

void UpdateCover(const float at[3], Cover::Ray ray, void* world, bool also) {
    static Cover cover;
    static bool fresh = true;
    if (!also && gRain <= 0 && gWet <= 0) {
        if (!fresh) cover.Forget();
        fresh = true;
        return;
    }
    const bool changed = cover.Step(at, ray, world);
    if (!changed && !fresh) return;
    fresh = false;
    std::lock_guard lock(gLock);
    cover.Closed(gHeights);
    gCoverVersion++;
}

bool CoverNow(uint32_t* version, float heights[Cover::kSize * Cover::kSize]) {
    std::lock_guard lock(gLock);
    if (*version == gCoverVersion) return false;
    *version = gCoverVersion;
    std::copy_n(gHeights, Cover::kSize * Cover::kSize, heights);
    return true;
}

bool Current(Shown* shown) {
    std::lock_guard lock(gLock);
    *shown = gShown;
    return gShows && ++gImages < 60;
}

namespace {
struct Low {  // one-pole low pass
    float v = 0;
    float operator()(float in, float a) { return v += a * (in - v); }
};
}  // namespace

void Breeze(float level) { gBreeze = level, gBreezed = Now(); }

void AddSound(float* left, float* right, int count, int rate) {
    static float wind = 0, rain = 0, rumble = 0, gust = 0, loud = 1;
    static int strikes = 0, wait = -1;
    static uint32_t seed = 0x9E3779B9;
    static Low windLow[2], windBody[2], rainLow[2], deep, deeper;
    static double phase = 0;
    const bool alive = Alive();
    const float toWind = std::max(alive ? gWind.load() : 0.0f, Now() - gBreezed < 700 ? gBreeze.load() : 0.0f), toRain = alive ? gRain.load() : 0.0f;
    if (const int s = gThunder; s != strikes) {  // the sound comes after the light, and from far away only a little of it
        const float away = gThunderAway;
        strikes = s, wait = (int)((float)rate * std::clamp(away / 343, 0.3f, 12.0f)), loud = 1.2f / (1 + away / 700);
    }
    if (toWind < 0.001f && toRain < 0.001f && wind < 0.0005f && rain < 0.0005f && rumble < 0.0005f && wait < 0) return;
    if (!left || !right || rate <= 0) return;
    const auto noise = [] {
        seed ^= seed << 13, seed ^= seed >> 17, seed ^= seed << 5;
        return (float)(int32_t)seed * (1.0f / 2147483648.0f);
    };
    const float step = 1.0f / (0.4f * (float)rate), fade = std::exp(-1.0f / (1.1f * (float)rate));
    for (int i = 0; i < count; i++) {
        wind += (toWind - wind) * step, rain += (toRain - rain) * step;
        if (i % 64 == 0) {  // gusts: three slow waves that never meet at the same place again
            phase += 64.0 / rate;
            gust = 0.62f + 0.2f * (float)std::sin(phase * 0.71) + 0.12f * (float)std::sin(phase * 1.93 + 1) + 0.06f * (float)std::sin(phase * 4.37 + 2);
        }
        if (wait >= 0 && --wait < 0) rumble = loud;
        const float cut = (180 + 900 * wind * gust) * 6.2831853f / (float)rate;
        float* const out[2] = {left, right};
        const float roll = deeper(deep(noise(), 0.012f), 0.02f) * rumble * 3.2f * (0.7f + 0.3f * gust);
        rumble *= fade;
        for (int c = 0; c < 2; c++) {
            const float n = noise();
            const float low = windLow[c](n, cut), air = low - windBody[c](low, cut * 0.25f);
            const float drops = n - rainLow[c](n, 0.35f);
            out[c][i] += air * wind * gust * 0.55f + drops * rain * 0.035f + roll;
        }
    }
}

}  // namespace port::weather
