#pragma once
// How the bike drives, looks and is seen (launcher/BikeTune.cpp): "Driving", "Colours" and "Camera" of the page "Vi-O-La"
#include <cstdint>

namespace port::biketune {

enum Drive { kGame, kAgile, kSteady, kDrift };          // values of the setting BikeDrive
enum View { kOwnView, kClose, kFar, kFarther, kEyes };  // of BikeCamera: the game's own, .., out of her eyes

struct Factors {  // what the numbers of the game are multiplied with
    float turn = 1, grip = 1, brake = 1, gain = 1;  // turning, how soon she stops sliding sideways, braking, acceleration
};
Factors Of(int drive);
float Arm(int view);  // how long the way from the bike to the camera is, 1: as in the game

void Linear(uint32_t rgb, float (&out)[3]);          // 0..1 each, as light adds up
void Paint(uint32_t rgb, float (&out)[3]);           // the factor for the grey design, so that it gets this colour
void Light(uint32_t rgb, float (&out)[3]);           // of what glows: 8 at most, as in the game
uint32_t GlowOf(int setting, int design);            // the colour that glows: the chosen one, for 0 that of the design

// The trail of light: points behind the back wheel, the newest first, each a while old
struct TrailPoint {
    float at[3], left;  // left: 1 new .. 0 gone
};
constexpr int kTrail = 64;
class Trail {
public:
    void At(const double* position, double seconds, bool shines);  // of a clock that only runs while the game does
    int Points(TrailPoint (&out)[kTrail]) const;
    void Clear() { mCount = 0, mLast = -1; }

private:
    struct {
        float at[3], strength;
        double born;
    } mPoints[kTrail];
    int mCount = 0;  // mPoints[0]: the newest, it moves along until the next one is due
    double mNow = 0, mLast = -1, mFrom[3] = {};
};
int TrailNow(TrailPoint (&out)[kTrail], uint32_t* rgb);  // for the picture, any thread. 0: none

}  // namespace port::biketune
