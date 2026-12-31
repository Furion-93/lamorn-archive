#pragma once
#include <cstddef>
// What is seen behind the title's menu with "Sol Valley in the Title" (launcher/TitleWorld.cpp): Samus rides her bike round and round through the
// desert, and a camera shows it in shots like those of a film. Only numbers: where she is comes in, what the stick shall do and where the camera
// stands comes out. The same steps give the same ride.

namespace port::titleride {

constexpr float kNoSun = 1000;  // the light of the game itself, else the sun's angle (DayTime.h)

struct End {           // how a shot begins, how it ends
    float far, x, y;   // so many meters from her, and where she is in the picture (-1 to 1; the menu stands on the left)
    float yaw, pitch;  // degrees: which way of the world the camera looks, and how far up
    float angle, sun;  // of the picture from top to bottom
};
struct Shot {
    float from;      // meters of the round, up to the next one
    float dissolve;  // seconds from the shot before into this one; 0: a hard cut
    End begin, end;
};
extern const Shot kShots[];
extern const size_t kNumShots;

struct View {
    float place[3] = {}, ahead[3] = {0, 0, 1}, left[3] = {1, 0, 0}, up[3] = {0, 1, 0};
    float angle = 1, sun = kNoSun;  // radians; degrees
    float before = 0;               // 1 to 0 while a shot dissolves in, 0 after a hard cut: how much of the last picture before it is still seen
    int shot = -1;                  // counts up with each cut
};

class Ride {
public:
    // of the bike, x and z of the way it looks; ground: the height of the land under a place
    void Step(float seconds, const float place[3], const float faces[2], float ground(void*, const float at[3]) = nullptr, void* world = nullptr);
    const float* Stick() const { return mStick; }  // right, ahead
    const View& Now() const { return mView; }
    View Look(const End& a, const End& b, float t, float lift = 0) const;  // at her, between the two, from so many meters higher
    void Use(const Shot* shots, size_t n) { mShots = shots, mNumShots = n; }  // others than kShots, to try them. The first begins at 0
    float Meters() const { return mMeters; }   // of the round, whose length is kRound
    static const float kRound;
    static void Way(float meters, float at[2]);  // the course, x and z

private:
    float mMeters = 0, mStands = 0, mBack = 0, mSinceCut = 100, mLift = 0, mStick[2] = {};
    float mPlace[3] = {}, mSpeed[3] = {}, mLast[3] = {};  // what the camera follows, softly
    const Shot* mShots = kShots;
    size_t mNumShots = kNumShots;
    bool mBegun = false;
    int mShot = -1, mCuts = 0;
    View mView;
};

}  // namespace port::titleride
