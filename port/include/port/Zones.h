#pragma once
#include <cstddef>
// "Zones in Sol Valley" of the PC settings, a trial: the land before three of the levels looks as they do: snow before the Ice Belt, ash before the Flare Pool,
// grass before Fury Green. The game has sand everywhere. Only the picture: tyres and steps, sounds and enemies stay those of the desert.
// src/core/Zones.cpp: where they are and how much of each there is; launcher/Weather.cpp draws; src/nvn/ZonePass.inc is the picture.

namespace port::zones {

enum Kind { kSnow, kAsh, kGrass, kKinds };
struct Place {
    float x, z;         // the middle, in the world: where the way into the level is
    float whole, gone;  // meters from there: up to the first all is of the zone, from the second on nothing
};
constexpr Place kPlaces[kKinds] = {{-2985, -2960, 950, 1650}, {3393, 3388, 950, 1650}, {-3069, -41, 850, 1450}};
float Share(const Place& p, float x, float z);  // 0..1, without the ragged edge that the picture gives it

constexpr float kPeriod = 64;  // meters: what flies in the air is the same again after so many
struct Shown {
    float amount = 0;        // of all: comes and goes over a second or two, at a door
    float eye[kKinds] = {};  // how much she is in each: for the sky and the air
    float at[3] = {};        // her place
    float time = 0;          // seconds
    float drift[3] = {};     // where the eye is among what flies in the air, 0 to kPeriod
};

// The same steps give the same picture
class Air {
public:
    void Step(float seconds, bool on, const float* at);  // at: her place; null: unknown
    void At(const float at[3]) { mNow.at[0] = at[0], mNow.at[1] = at[1], mNow.at[2] = at[2]; }  // the picture is drawn after the step: her newest place
    const Shown& Now() const { return mNow; }

private:
    static constexpr float kFastest = 7;  // meters in a second that she moves among the flakes: on the bike it is 30, and single ones would jump
    Shown mNow;
    float mLast[3] = {};
    bool mKnown = false;
};

// The running game. Update, Move: the thread that steps the world; Current: any other, false: nothing to draw
void Update(float seconds, bool outside);
void Move(const float at[3]);
bool Near();                   // she is in one of them: its picture needs the heights around her (port/DayTime.h, Relief; port/Weather.h, Cover)
bool Current(Shown* shown);

}  // namespace port::zones
