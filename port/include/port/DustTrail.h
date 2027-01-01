#pragma once
#include <cstdint>
// The sand that the bike throws up behind the title's menu (launcher/TitleWorld.cpp): a plume of soft clouds that stay where they came up, grow, drift with
// the wind and thin out. The game itself has only single grains there. Only numbers; the same steps give the same plume. DustPass.inc draws it.

namespace port::dust {

constexpr int kPuffs = 192;
struct Puff {  // floats only, the shader reads them in this order
    float at[3] = {}, size = 0;             // in the world, y is up; radius, meters
    float thick = 0, age = 0, seed = 0;     // how much of it is left, 0..1; seconds; 0..1, what it looks like
    float low = 0;                          // its height over the land, in radii
};
struct Light {  // on all of it
    float way[3] = {0, 1, 0};  // to the sun, of length 1
    float sun[3] = {1, 1, 1}, air[3] = {1, 1, 1};
};

class Trail {
public:
    // The bike stands at place (on the land) and looks along faces (x, z), of length 1; speed in m/s. time: seconds, only goes on
    void Step(double time, const float place[3], const float faces[2], float speed);
    int Now(double time, Puff (&out)[kPuffs]) const;  // what of it was there at that time, which may be a few steps back
    void Forget() { *this = {}; }

private:
    struct Born {
        double time = -1000;
        float at[3] = {}, way[3] = {}, size = 0, life = 1, thick = 0, seed = 0;
    };
    void Throw(double time, const float at[3], const float faces[2], float much, bool front);
    Born mBorn[kPuffs];
    int mCount = 0;
    uint32_t mDice = 1;
    float mLast[3] = {}, mGone = 0;
    double mTime = -1;
};

}  // namespace port::dust
