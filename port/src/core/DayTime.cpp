// port/DayTime.h: how the day goes by in Sol Valley
#include "port/DayTime.h"

#include <algorithm>
#include <atomic>
#include <cmath>
#include <iterator>
#include <mutex>
#include <utility>

#include "port/Settings.h"

namespace port::daytime {
namespace {

constexpr float kDegrees = 3.14159265f / 180;
constexpr float kAngles[] = {38, 5, -135, 174};  // of the kinds that stay
constexpr float kDoor = 1.5f;                   // seconds until it is gone inside
constexpr float kTwilight = 20;                 // degrees above and below the horizon
constexpr float kByDay = 140.0f / (20 * 60), kInTwilight = 80.0f / (8 * 60), kByNight = 140.0f / (12 * 60);  // degrees per second: 40 minutes in all

float Smooth(float a, float b, float v) {
    v = std::clamp((v - a) / (b - a), 0.0f, 1.0f);
    return v * v * (3 - 2 * v);
}
float Around(float angle) { return angle < -180 ? angle + 360 : angle > 180 ? angle - 360 : angle; }

std::mutex gLock;
Sky gSky;
std::atomic<float> gAngle{1000};
std::vector<float> gHeights;
float gMiddle[2] = {};
uint32_t gReliefVersion = 0;

}  // namespace

void Clock::Step(float seconds, int setting, bool outside, float speed) {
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
        mAngle = Around(mAngle - speed * seconds * (std::abs(height) < kTwilight ? kInTwilight : height > 0 ? kByDay : kByNight));
    } else if (!setting && !mOpen) {
        mAngle = 60;
    }
}

Sky Clock::Now() const {
    Sky s;
    // it sets where the game's own sky is brightest (-x) and is, at 38 degrees, where the light painted on the land comes from (kPainted in SkyPass.inc):
    // the shadows of the day are those of the game. Its highest is 34 degrees, in the south
    const float x = -std::cos(mAngle * kDegrees), y = std::sin(mAngle * kDegrees) * 0.5554f, z = std::sin(mAngle * kDegrees) * 0.8316f;
    const float length = std::sqrt(x * x + y * y + z * z);
    s.sun[0] = x / length, s.sun[1] = y / length, s.sun[2] = z / length;
    s.amount = mOpen, s.time = mTime;
    const float height = s.sun[1];
    s.night = 1 - Smooth(-0.22f, 0.02f, height);
    s.dusk = Smooth(-0.24f, -0.03f, height) * (1 - Smooth(0.05f, 0.32f, height));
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

Relief::Relief() : mHeight((size_t)(kSize * kSize)), mCell((size_t)(kSize * kSize * 2)) { Forget(); }

void Relief::Forget() {
    std::fill(mHeight.begin(), mHeight.end(), kNone);
    std::fill(mCell.begin(), mCell.end(), INT_MIN);
    mX = mZ = INT_MIN;
}

bool Relief::Step(const float at[3], Ray ray, void* world, int rays) {
    static const std::vector<std::pair<int, int>> order = [] {  // from the middle outward
        std::vector<std::pair<int, int>> all;
        for (int z = -kSize / 2; z < kSize / 2; z++)
            for (int x = -kSize / 2; x < kSize / 2; x++) all.push_back({x, z});
        std::stable_sort(all.begin(), all.end(), [](auto a, auto b) { return a.first * a.first + a.second * a.second < b.first * b.first + b.second * b.second; });
        return all;
    }();
    const int cx = (int)std::floor(at[0] / kCell), cz = (int)std::floor(at[2] / kCell);
    bool changed = false;
    const auto ask = [&](size_t i, int x, int z) {
        const float from[3] = {((float)x + 0.5f) * kCell, at[1] + kAbove, ((float)z + 0.5f) * kCell};
        float height = kNone;
        if (!ray(world, from, kLength, &height)) height = kNone;
        changed |= mHeight[i] != height;
        mHeight[i] = height, mCell[2 * i] = x, mCell[2 * i + 1] = z;
    };
    const auto index = [](int x, int z) { return (size_t)((z & (kSize - 1)) * kSize + (x & (kSize - 1))); };
    // farther away one cell of four first, Closed fills the others in: on the bike there are more new ones than rays
    bool whole = cx == mX && cz == mZ;
    for (int fine = 0; fine < 2 && !whole; fine++) {
        whole = fine;
        for (const auto& [dx, dz] : order) {
            const int x = cx + dx, z = cz + dz;
            const size_t i = index(x, z);
            if (mCell[2 * i] == x && mCell[2 * i + 1] == z) continue;
            if (rays > 0 && (fine || std::max(std::abs(dx), std::abs(dz)) < kFine || !((x | z) & 1))) {
                rays--, ask(i, x, z);
                continue;
            }
            if (fine) whole = false;
            if (mHeight[i] != kNone) mHeight[i] = kNone, changed = true;  // what it held is somewhere else
        }
    }
    if (whole) mX = cx, mZ = cz;
    for (int n = 0; n < 1000 && rays > 6; n++) {  // the land is loaded while she rides: gaps near by first
        const auto& [dx, dz] = order[(size_t)mGap];
        mGap = (mGap + 1) % kNear;
        const int x = cx + dx, z = cz + dz;
        if (mHeight[index(x, z)] == kNone) rays--, ask(index(x, z), x, z);
    }
    for (int n = std::min(rays, 6); n > 0; n--) {
        const auto& [dx, dz] = order[(size_t)mAgain];
        mAgain = (mAgain + 1) % (int)order.size();
        ask(index(cx + dx, cz + dz), cx + dx, cz + dz);
    }
    return changed;
}

std::vector<float> Relief::ForPicture(const float at[3]) const {
    // in the order of the world from the corner of what it holds, without the jump from one side to the other
    const int cx = (int)std::floor(at[0] / kCell) - kSize / 2, cz = (int)std::floor(at[2] / kCell) - kSize / 2;
    const auto index = [&](int x, int z) { return (size_t)(((z + cz) & (kSize - 1)) * kSize + ((x + cx) & (kSize - 1))); };
    std::vector<float> now((size_t)(kSize * kSize)), out(2 * now.size());
    for (int z = 0; z < kSize; z++)
        for (int x = 0; x < kSize; x++) now[(size_t)(z * kSize + x)] = mHeight[index(x, z)];
    for (const auto& [step, line] : {std::pair{1, kSize}, std::pair{kSize, 1}})  // gaps up to kClosed cells wide, along x, then along z
        for (int n = 0; n < kSize; n++)
            for (int i = 0, before = -1; i < kSize; i++) {
                float* const row = &now[(size_t)(n * line)];
                if (row[i * step] == kNone) continue;
                if (before >= 0 && i - before - 1 <= kClosed)
                    for (int k = before + 1; k < i; k++) row[k * step] = row[before * step] + (row[i * step] - row[before * step]) * (float)(k - before) / (float)(i - before);
                before = i;
            }
    // the others get the height of the nearest one known; how far each known one is from them says how sure it is. Two passes, forth and back
    std::vector<float> toGap(now.size()), toKnown(now.size());
    for (size_t i = 0; i < now.size(); i++) toGap[i] = now[i] == kNone ? 0.0f : 1000.0f, toKnown[i] = now[i] == kNone ? 1000.0f : 0.0f;
    static constexpr struct { int x, z; float far; } kSides[] = {{-1, 0, 1}, {0, -1, 1}, {-1, -1, 1.4f}, {1, -1, 1.4f}};
    for (const int turn : {1, -1})
        for (int n = 0; n < kSize * kSize; n++) {
            const int i = turn > 0 ? n : kSize * kSize - 1 - n, x = i % kSize, z = i / kSize;
            for (const auto& s : kSides) {
                const int ox = x + turn * s.x, oz = z + turn * s.z;
                if (ox < 0 || oz < 0 || ox >= kSize || oz >= kSize) continue;
                const size_t o = (size_t)(oz * kSize + ox), me = (size_t)i;
                toGap[me] = std::min(toGap[me], toGap[o] + s.far);
                if (toKnown[o] + s.far < toKnown[me]) toKnown[me] = toKnown[o] + s.far, now[me] = now[o];
            }
        }
    for (int z = 0; z < kSize; z++)
        for (int x = 0; x < kSize; x++) {
            const size_t i = (size_t)(z * kSize + x), to = 2 * index(x, z);
            out[to] = now[i], out[to + 1] = std::clamp((toGap[i] - 1) / kSoft, 0.0f, 1.0f);
        }
    return out;
}

void UpdateRelief(const float at[3], Relief::Ray ray, void* world, bool also) {
    static Relief relief;
    static bool used = false, changed = false;
    static int steps = 0;
    if (!also && gSky.amount <= 0) {  // but for the title (`also`) written by this thread only
        if (used) relief.Forget();
        used = false;
        return;
    }
    used = true;
    changed |= relief.Step(at, ray, world, 32);
    if (!changed || ++steps % 12) return;
    changed = false;
    std::vector<float> picture = relief.ForPicture(at);
    std::lock_guard lock(gLock);
    gHeights = std::move(picture);
    gMiddle[0] = at[0], gMiddle[1] = at[2];
    gReliefVersion++;
}

bool ReliefNow(uint32_t* version, std::vector<float>* heights, float middle[2]) {
    std::lock_guard lock(gLock);
    if (*version == gReliefVersion) return false;
    *version = gReliefVersion;
    *heights = gHeights;
    middle[0] = gMiddle[0], middle[1] = gMiddle[1];
    return true;
}

float SunAngle() { return gAngle; }
bool InPaintedPlace(const float sun[3]) { return sun[0] * -0.788f + sun[1] * 0.342f + sun[2] * 0.512f > 0.97f; }  // kPainted in SkyPass.inc
void Update(float seconds, bool outside) {
    static Clock clock;
    const int setting = settings::Value(settings::DayTime);
    clock.Step(seconds, setting, outside, 40.0f / (float)std::max(settings::Value(settings::DayLength), 1));
    gAngle = setting ? clock.Angle() : 1000;
    std::lock_guard lock(gLock);
    gSky = clock.Now();
}

void Show(float angle, float time) {
    Clock clock;
    if (angle <= 360) clock.Set(angle, time);
    gAngle = angle;
    std::lock_guard lock(gLock);
    gSky = clock.Now();
}

bool Current(Sky* sky) {
    std::lock_guard lock(gLock);
    *sky = gSky;
    return gSky.amount > 0.002f;
}

}  // namespace port::daytime
