#pragma once
// "Dynamic Resolution": how large the 3D world is drawn follows the time the graphics card works on an image. Only the rule, without
// the renderer (nvn/Fsr3Pass.inc measures, launcher/Resolution.cpp hands the size to the game).
#include <algorithm>
#include <cmath>
#include <cstddef>
#include <iterator>

namespace port {
class ScaleRule {
public:
    static constexpr int kSides[] = {100, 90, 80, 70, 60, 50};  // percent per side. Few steps: each new size makes textures
    // once per image of the world. gpuMs: work of the card for one image, target: the time it has, now: seconds
    int Next(double gpuMs, double target, double now) {
        if (gpuMs <= 0 || target <= 0) return Side();
        if (mSettle > 0) return mSettle--, Side();  // images on their way still have the old size
        mSum += gpuMs, mCount++;
        if (mCount < kImages) return Side();
        const double ms = mLast = mSum / mCount;
        mSum = 0, mCount = 0;
        if (ms > target * kFull) {
            mCalmSince = -1;
            if (++mBusy < 3 || mStep + 1 >= (int)std::size(kSides)) return Side();  // one slow moment is none
            if (mRaised >= 0 && now - mRaised < 10) mPatience = std::min(mPatience * 2, 60.0);  // the last step up was one too many
            const double wanted = Side() * std::sqrt(target * kGoal / ms);
            Set(std::max(StepFor(wanted), mStep + 1));
            mRaised = -1;
            return Side();
        }
        mBusy = 0;
        if (mRaised >= 0 && now - mRaised > 60) mPatience = kPatience, mRaised = -1;
        const double larger = mStep ? (double)kSides[mStep - 1] / Side() : 1;
        if (!mStep || ms * larger * larger > target * kGoal) return mCalmSince = -1, Side();
        if (mCalmSince < 0) mCalmSince = now;
        if (now - mCalmSince >= mPatience) Set(mStep - 1), mRaised = now;
        return Side();
    }
    int Side() const { return kSides[mStep]; }
    double Average() const { return mLast; }  // ms of the last images it has judged
    void Reset() { *this = {}; }

private:
    static constexpr int kImages = 10;
    static constexpr double kFull = 0.95, kGoal = 0.85, kPatience = 3;
    static int StepFor(double side) {  // the largest that is no larger
        for (int i = 0; i < (int)std::size(kSides); i++)
            if (kSides[i] <= side) return i;
        return (int)std::size(kSides) - 1;
    }
    void Set(int step) { mStep = step, mSettle = 8, mBusy = 0, mCalmSince = -1; }

    int mStep = 0, mCount = 0, mBusy = 0, mSettle = 0;
    double mSum = 0, mLast = 0, mCalmSince = -1, mRaised = -1, mPatience = kPatience;
};
}  // namespace port
