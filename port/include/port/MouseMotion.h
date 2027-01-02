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
#include <cstdint>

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

// The mouse turns the view itself ("Mouse Acts As": View): neither a stick nor a sensor lies between, so there is no fastest turn, no dead zone,
// no smoothing and no acceleration. Each count is used once, the turn depends only on the way of the hand, not on its speed or the images per second.
// While a target is locked the view stays with it and the counts move the aim point instead; those it does not take are gone, or the view would
// jump by all of them once the target is let go. Where the game turns no view this way (ball, bike, scenes) nobody asks, and where the stick
// picks a point of the target it asks for the stick: InUse is false then and the mouse is the right stick.
struct MouseAim {
    static constexpr int64_t kFresh = 250000000;      // ns; counts from before a longer break are old
    static constexpr float kDegrees = 0.05f;          // per count at 100 %
    enum Part { kView, kLocked, kPoint, kPick };      // the view turns / it stays with a target / the aim point moves / the stick picks a point
    int counts[2] = {};                               // right, down
    bool locked = false, used = false;
    bool picks = false;                               // kPick was the last to ask for the aim point
    bool asked = false;                               // kLocked has asked and nobody for the aim point since
    int64_t last = 0;

    bool InUse(int64_t now) const { return Fresh(now) && !picks; }
    void Clear() { counts[0] = counts[1] = 0; }
    // right and down in counts since the last call; false: nothing for this part
    bool Take(Part part, int64_t now, int* out) {
        const bool fresh = Fresh(now);
        out[0] = out[1] = 0;
        if (part >= kPoint && !(locked && fresh)) return false;
        const bool mine = part == kView ? !locked : part == kPoint && !picks;  // else the counts are from before the lock, of the lock or of the stick
        if (mine && fresh) out[0] = counts[0], out[1] = counts[1];
        if (part != kLocked || !fresh || !locked || asked) Clear();
        picks = part == kPick || (part == kLocked && picks && !asked);  // until a step without it
        asked = part == kLocked;
        locked = part != kView, used = true, last = now;
        return part == kView || part == kPoint;
    }

private:
    bool Fresh(int64_t now) const { return used && now - last < kFresh; }
};

}  // namespace port
