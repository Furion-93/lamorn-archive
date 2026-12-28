#pragma once
// "Weather in Sol Valley" of the PC settings: the game's desert has one and the same weather from beginning to end. Here it changes: clouds whose
// shadows move over the ground, dust in the air, sandstorms, thunderstorms with rain. Only the picture and the sound: nothing of the level, the enemies or
// the save knows of it. launcher/Weather.cpp says where Samus is and gives each image its camera, src/nvn/WeatherPass.inc draws.
#include <cstdint>

namespace port::weather {

enum Kind { kClear, kCloudy, kHaze, kSandstorm, kThunderstorm, kKinds };  // values of the setting: 0 off, 1 changing, 2.. always the kind value - 1

struct Look {  // 0..1 each
    float cloud = 0;  // clouds in the sky and their shadows
    float haze = 0;   // dust far away
    float sand = 0;   // the storm: dust close by, sand that flies past
    float rain = 0;   // with a dark sky
    float wind = 0.1f;
    float flash = 0;  // lightning
};

// What the weather does over time. The same seed and steps give the same weather
class Forecast {
public:
    explicit Forecast(uint32_t seed) : mSeed(seed | 1) {}
    // setting: as above; outside: she is under the open sky; calm: a cutscene, which shows no more than a part of a storm
    void Step(float seconds, int setting, bool outside, bool calm);
    Look Now() const;  // what is to be seen: nothing inside
    Kind Current() const { return mKind; }
    float DriftX() const { return mDrift; }  // how far the wind has carried the clouds and the sand
    float StrikeAt() const { return mAzimuth; }
    int Strikes() const { return mStrikes; }

private:
    float Random();  // 0..1
    void Choose();
    uint32_t mSeed;
    Kind mKind = kClear;
    int mSetting = 0;
    float mLeft = 0, mOpen = 0, mCalm = 0, mDrift = 0, mNextStrike = 5, mSinceStrike = 100, mAzimuth = 0;
    int mStrikes = 0;
    Look mLook;
};

// The air as she meets it: on the bike she rides through it at 30 m/s and more (the display says 700). Rain then comes from ahead, and sand flies the way wind and ride make together.
// Drops and grains move by phases of their own, never by her position: at that speed they would be somewhere else in each image
class Air {
public:
    static constexpr float kMostLean = 1.4f;
    void Step(const float at[3], float seconds, float wind);  // at: where she is; wind: of Look
    float LeanX() const { return mLean[0]; }                  // the way rain comes from: (x, 1, z), as the ride leans it
    float LeanZ() const { return mLean[1]; }
    float SandAt() const { return mSandAt; }  // the way sand flies to, an angle from x to z
    float Rain() const { return mRain; }      // how many drops and grains have gone by in one place
    float Sand() const { return mSand; }

private:
    bool mKnown = false;
    float mAt[2] = {}, mSpeed[2] = {}, mLean[2] = {}, mSandAt = 0, mRain = 0, mSand = 0;
};

// Where rain reaches: for each cell around her the height of the highest thing under the sky, an arch or the ground. Rain is above it, not below.
// The cells stay at their places in the world (cell x lies in column x & (kSize - 1)), so moving on asks only for the new ones
class Cover {
public:
    static constexpr int kSize = 64;      // a power of two
    static constexpr float kCell = 1;       // meters; 32 in each direction, the farthest drops are 23.4 away (WeatherPass.inc)
    static constexpr float kAbove = 400;    // a ray starts this far above her: over the mountains, from within one it would miss its roof
    static constexpr float kLength = 560;
    static constexpr float kOpen = -1e9f;   // not known yet, or nothing there: it rains
    using Ray = bool (*)(void* world, const float from[3], float length, float* height);  // straight down. false: hits nothing
    Cover() { Forget(); }
    void Forget();
    // the nearest cells without an answer, at most `rays`; with all known, a few again: rooms are loaded while she is there. true: one changed
    bool Step(const float at[3], Ray ray, void* world, int rays = 32);
    const float* Heights() const { return mHeight; }
    // for the picture: narrow gaps deep in the rock (over the gates of the zones) closed, no rain gets down there
    void Closed(float heights[kSize * kSize]) const;

private:
    float mHeight[kSize * kSize];
    int mCell[kSize * kSize][2];  // which one of the world
    bool mKnown[kSize * kSize];
    int mAgain = 0;
};

// The running game. Update, Hold: the thread that steps the world, which also keeps the weather alive: no world, no weather. Current, AddSound: any other
struct Shown {
    Look look;
    float time = 0, drift = 0, strikeAt = 0;
    float leanX = 0, leanZ = 0, sandAt = 0, rainFlow = 0, sandFlow = 0;  // Air
    float light[3] = {1, 1, 1};  // of the time of day, on clouds and dust
};
void Update(float seconds, bool outside, bool calm);
void Hold();  // instead of it behind the pause menu: the picture stays, the sound goes
void Move(const float at[3]);  // after Update, the same step
void UpdateCover(const float at[3], Cover::Ray ray, void* world);  // after Update; does nothing without rain
bool CoverNow(uint32_t* version, float heights[Cover::kSize * Cover::kSize]);  // false: still that version
bool Current(Shown* shown);  // once per image. false: nothing to draw
// wind, rain and thunder, made here: the game has no such sounds in this place. Added to a frame of samples for the left and the right front
void AddSound(float* left, float* right, int count, int rate);

}  // namespace port::weather
