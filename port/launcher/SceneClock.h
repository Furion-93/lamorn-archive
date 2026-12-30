// How far a cutscene is behind real time, and the steps that make it up (FrameStep.cpp)
#pragma once
#include <algorithm>
#include <cmath>

class SceneClock {
public:
    // Before each image: `steps` the scene really did in the last one (0: no cutscene), `took` seconds that image, `since` seconds
    // from its first step on (a scene can begin at the end of a long load), `step` seconds of each step from now on. Returns the
    // time of some more steps, kFastest at most, for this image: one, or as many as the last image was long, else a slow computer
    // never catches up. Counting what was done rather than what was asked for matters: the game's time bank can be in debt and swallow a step.
    float Next(int steps, double took, double since, float step) {
        const float last = mStep ? mStep : step;
        mStep = step;
        if (steps <= 0) {
            mBehind = 0, mRuns = false;
            return 0;
        }
        if (!mRuns) mRuns = true, took = std::min(took, since);
        mBehind = std::clamp(mBehind + std::min(took, kMost) - steps * (double)last, -(double)step, kMostInAll);
        if (mBehind < 2 * step) return 0;  // images are never quite even
        const int due = (int)(mBehind / step) - 1, lasted = (int)std::lround(took / step);
        return step * (float)std::clamp(std::min(due, lasted), 1, std::max(1, (int)(kFastest / step)));
    }
    double Behind() const { return mBehind; }

private:
    static constexpr double kMost = 3;  // seconds of one image; more is a load, not a hitch
    static constexpr double kMostInAll = 10;
    static constexpr double kFastest = 0.0501;  // seconds: three steps at 60 images per second
    double mBehind = 0;
    float mStep = 0;
    bool mRuns = false;
};
