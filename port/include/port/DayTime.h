#pragma once
#include <climits>
#include <cstdint>
#include <vector>
// "Time of Day in Sol Valley" of the PC settings: the game's desert has one and the same afternoon. Here the sun moves, evening and night come, with
// stars and a moon. Only the picture: the light of the level is baked, so shadows of rocks stay where they are. launcher/Weather.cpp says where
// Samus is and draws, src/nvn/SkyPass.inc is the picture.
#include "port/Zones.h"

namespace port::daytime {

enum Kind { kDay = 2, kEvening, kNight, kMorning };  // values of the setting: 0 off, 1 changing

struct Sky {
    float sun[3] = {0, 1, 0};  // the way to it, of length 1; y is up. Under the ground at night
    float amount = 0;          // 0: the sky of the game
    float ground[3] = {1, 1, 1}, sky[3] = {1, 1, 1};  // factors for the light of both
    float dusk = 0, night = 0;
    float time = 0;  // seconds, for the stars
    float hidden = 0;          // how much of the sun the weather hides (launcher/Weather.cpp): under clouds and in a storm nothing has a sharp shadow
    zones::Shown zones;        // other ground than sand, drawn before
};

// The same steps give the same sky
class Clock {
public:
    void Step(float seconds, int setting, bool outside, float speed = 1);  // speed 1: a day of 40 minutes
    Sky Now() const;
    void Set(float angle, float time) { mAngle = angle, mTime = time, mOpen = 1; }  // the sun stands there
    float Angle() const { return mAngle; }  // of the sun, in degrees: 0 it sets, 180 it rises, below 0 night

private:
    float mAngle = 60, mOpen = 0, mTime = 0;
};

// The land around her as heights, from the game's own rays: what stands between a place and the sun throws its shadow there, also from outside the picture.
// The cells stay at their places in the world, as those of weather::Cover do
class Relief {
public:
    static constexpr int kSize = 256;      // a power of two
    static constexpr float kCell = 6;        // meters: 768 in each direction
    static constexpr float kAbove = 500, kLength = 900;  // a ray starts this far above her
    static constexpr float kNone = -1e9f;    // not known, or nothing there
    static constexpr int kClosed = 6;
    static constexpr float kSoft = 9;
    static constexpr int kFine = 32;         // cells in each direction that are all asked at once
    static constexpr int kNear = 5000;       // so many of the nearest cells are asked again soon where nothing was: about 40 in each direction
    using Ray = bool (*)(void* world, const float from[3], float length, float* height);
    Relief();
    void Forget();
    bool Step(const float at[3], Ray ray, void* world, int rays);  // the nearest unknown cells first, then all again, slowly. true: one changed
    // two each: the height, small gaps closed and others filled from the nearest one known; and how sure it is, 0 to 1, growing over kSoft cells from what is not known:
    // the light of the picture changes softly there, a cell on its own would be seen as a patch with straight edges
    std::vector<float> ForPicture(const float at[3]) const;
    const std::vector<float>& Heights() const { return mHeight; }

private:
    std::vector<float> mHeight;
    std::vector<int> mCell;  // two each: which one of the world; INT_MIN: none
    int mAgain = 0, mGap = 0, mX = INT_MIN, mZ = INT_MIN;  // the middle, once all is known around it
};

// The running game. Update: the thread that steps the world; Current: any other, false: nothing to draw
void Update(float seconds, bool outside);
void Show(float angle, float time);  // in place of Update, without the setting: the sun stands there. angle 1000: nothing to draw. Of any thread
bool InPaintedPlace(const float sun[3]);  // is that way to it near the one the game's own afternoon has, whose light and shadows are in its textures
float SunAngle();  // of the clock, 1000 without a time of day; the world's thread
bool Current(Sky* sky);
void UpdateRelief(const float at[3], Relief::Ray ray, void* world, bool also = false);  // after Update; without a time of day only if `also`
bool ReliefNow(uint32_t* version, std::vector<float>* heights, float middle[2]);  // false: still that version

}  // namespace port::daytime
