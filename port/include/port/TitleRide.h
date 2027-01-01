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
    // A camera that stands beside the course while she rides by: at this meter of the round, so far to the right of her way (below 0 left) and so high over
    // the land. Of its ends only yaw, pitch, angle and sun count. at 0: it goes with her
    float at = 0, aside = 0, high = 0;
};
extern const Shot kShots[];
extern const size_t kNumShots;
extern const Shot kFront;  // before she sets off: behind the logo, until A is pressed. Its two ends change slowly into each other and back

struct View {
    float place[3] = {}, ahead[3] = {0, 0, 1}, left[3] = {1, 0, 0}, up[3] = {0, 1, 0};
    float angle = 1, sun = kNoSun;  // radians; degrees
    float before = 0;               // 1 to 0 while a shot dissolves in, 0 after a hard cut: how much of the last picture before it is still seen
    int shot = -1;                  // counts up with each cut
};

// How loud the bike is in a picture, 0..1: by its size there, so a long lens brings the sound near too
float Loud(float meters, float angle);

// How much out of focus the far land is when she is so far away, as with a lens of aperture 1.4: radius of a point, in heights of the picture. 0 but for close shots
float Blur(float meters, float angle);

constexpr float kWheel = 0.62f;  // radius of the bike's wheels, meters
// how far a wheel turns from one picture to the next on so many meters, radians. At most 0.3 of the way from one of its 16 lugs to the next: with more it would seem to stand or to go backwards
// steps: of the game for one picture, this is one of them
float Turn(float meters, int steps = 1);
// turns what stands on a joint about the axle at `at` in the joint's own space, whose x goes across the bike: ahead by so many radians
void Roll(float joint[3][4], const float at[3], float angle);

class Ride {
public:
    // of the bike, x and z of the way it looks; ground: the height of the land under a place
    void Step(float seconds, const float place[3], const float faces[2], float ground(void*, const float at[3]) = nullptr, void* world = nullptr);
    // Instead of it while she waits. The first step after it dissolves from here into the first shot
    void Wait(float seconds, const float place[3], float ground(void*, const float at[3]) = nullptr, void* world = nullptr, const Shot& front = kFront);
    const float* Stick() const { return mStick; }  // right, ahead
    const View& Now() const { return mView; }
    bool Stands() const { return mShot >= 0 && mShots[mShot].at > 0; }  // the camera, beside the course
    View Look(const End& a, const End& b, float t, float lift = 0) const;  // at her, between the two, from so many meters higher
    void Use(const Shot* shots, size_t n) { mShots = shots, mNumShots = n; }  // others than kShots, to try them. The first begins at 0
    float Meters() const { return mMeters; }   // of the round, whose length is kRound
    static const float kRound;
    static void Way(float meters, float at[2]);  // the course, x and z

private:
    void Camera(const Shot& s, float t, float seconds, float ground(void*, const float at[3]), void* world);
    float mMeters = 0, mStands = 0, mBack = 0, mSinceCut = 100, mLift = 0, mStick[2] = {};
    float mStand[3] = {}, mAt = 0;  // of the camera that stands
    const Shot* mStood = nullptr;
    bool mOnLand = false;
    float mPlace[3] = {}, mSpeed[3] = {}, mLast[3] = {};  // what the camera follows, softly
    const Shot* mShots = kShots;
    size_t mNumShots = kNumShots;
    float mWaits = -1;  // for so long already
    bool mBegun = false;
    int mShot = -1, mCuts = 0;
    View mView;
};

}  // namespace port::titleride
