#pragma once
// A graphics card that has little to do lowers its clocks and takes about 0.2 s to raise them again. The pause menu and the map draw no
// world, and after they closed the first images took 35 to 50 ms (RTX 4080 SUPER, 90 images per second), which fits that. While they are
// open the card gets a little work of its own, so it stays awake. The same behind a loading screen: the first images of the place took 115 to 150 ms.
#include <cstdint>

namespace port::vk {

// When. No Vulkan here, for the tests.
class AwakeRule {
public:
    static constexpr double kLongest = 180;  // s; whoever leaves the game in a menu lets the card sleep

    // Once per image, `now` in seconds: does the card need work of its own?
    bool Next(double now, uint64_t draws, bool menu) {
        if (!menu) {
            mUsual += ((double)draws - mUsual) / 64;
            mSince = -1;
            return false;
        }
        if (mSince < 0) mSince = now;
        return (double)draws < mUsual * 0.75 && now - mSince < kLongest;  // more: the world is still drawn behind the menu
    }

private:
    double mSince = -1;
    double mUsual = 0;  // draws per image while the game is played
};

}  // namespace port::vk
