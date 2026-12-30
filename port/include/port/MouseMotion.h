#pragma once
// The mouse as the motion sensor of the controller ("Mouse Acts As": Motion Aiming).
//
// The game takes two things from a sensor: how fast it turns (free aim while a target is locked) and where it points, the angle
// from the middle that was set last (cursor of the pointer controls: 90 degrees are 1, and a quarter of that is the edge of the
// picture). A hand stops there. A mouse goes on: were the controller turned with it, each stroke beyond the edge would move the
// middle away, and past the pole up and down would stop and left and right change places. So the mouse turns no controller, the
// cursor has a place of its own that ends at the edge.
#include <algorithm>
#include <cmath>

namespace port {

// Counts of the mouse as a speed, smoothed over about 20 ms. All that comes in goes out, however uneven the images are.
struct MouseSmoother {
    float left[2] = {};  // not given out yet

    void Clear() { left[0] = left[1] = 0; }
    // the counts since the last call, `seconds` ago; `rate` holds for these seconds
    void Take(const int* counts, float seconds, float* rate) {
        const float share = std::min(1.0f, seconds / 0.02f);
        for (int i = 0; i < 2; i++) {
            left[i] += (float)counts[i];
            const float now = std::fabs(left[i]) < 0.01f ? left[i] : left[i] * share;
            left[i] -= now;
            rate[i] = now / seconds;
        }
    }
};

struct MouseCursor {
    static constexpr float kEdge = 0.27f;  // a little beyond the picture: there the view turns fastest
    float at[2] = {};                      // right, up; added to where the controller points

    // One step of the game. `turned`: right and up, in whole turns; `centred`: the game has just made this the middle.
    // `pointer` and `speed` (the way of a step x 16) are the game's own and get the mouse's part.
    void Step(bool centred, const float* turned, float* pointer, float* speed) {
        for (int i = 0; i < 2; i++) {
            if (centred) at[i] = 0;
            const float way = turned[i] * 4;
            if (way != 0 && !centred) at[i] = std::clamp(pointer[i] + at[i] + way, -kEdge, kEdge) - pointer[i];
            pointer[i] += at[i];
            speed[i] += way * 16;
        }
    }
};

}  // namespace port
