// How far a cutscene is behind real time, and the steps that make it up (FrameStep.cpp)
#pragma once
#include <algorithm>

class SceneClock {
public:
    // Before each image: `steps` the scene really did in the last one (0: no cutscene), `took` seconds that image, `since` seconds
    // from its first step on (a scene can begin at the end of a long load), `step` seconds of each step from now on. Returns 0
    // or one more step for this image. Counting what was done rather than what was asked for matters: the game's time bank can
    // be in debt and swallow a step.
    float Next(int steps, double took, double since, float step) {
        const float last = mStep ? mStep : step;
        mStep = step;
        if (steps <= 0) {
            mBehind = 0, mRuns = false;
            return 0;
        }
        if (!mRuns) mRuns = true, took = std::min(took, since);
        mBehind = std::clamp(mBehind + took - steps * (double)last, -(double)step, kMost);
        return mBehind < 2 * step ? 0 : step;  // images are never quite even
    }
    double Behind() const { return mBehind; }

private:
    static constexpr double kMost = 3;  // seconds; more is a load, not a hitch
    double mBehind = 0;
    float mStep = 0;
    bool mRuns = false;
};
