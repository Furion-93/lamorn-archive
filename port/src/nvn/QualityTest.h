// "Find Best Quality" of the PC settings: tries the levels of settings::Quality from the lowest on, without frame limit and
// V-Sync, and picks the highest one that is fast enough. No GPU and no clock here; QualityPass.inc runs it once per image.
#pragma once
#include <algorithm>
#include <vector>

namespace port::nvn::gl {

class QualityTest {
public:
    static constexpr int kLevels = 4;
    static constexpr double kSettle = 1.2, kMeasure = 1.8;  // seconds: a new picture size takes 0.3 s to come, then its textures
    static constexpr int kFewest = 8;                       // images, on slow computers
    static constexpr double kReserve = 1.2;                 // fights take longer than what shows now
    static constexpr double kFree = 1.08;  // hardly longer than the lowest level: something else sets the speed, so the level costs nothing

    int level = -1;  // to be shown now, -1: not running
    int best = -1;
    double ms[kLevels] = {};  // per image; 0: not tried

    void Start(int fps) { *this = {}, mNeed = 1000.0 / (fps > 0 ? fps : 60) / kReserve, level = 0; }
    void Stop() { level = -1; }
    // Whether the level is to be shown. waits: a menu or a scene hides the world; the level starts again after it. asIs: the player's settings are
    // as they were when it began; whoever changes the quality in the menu meanwhile has chosen one, and the search is over
    enum Turn { kShow, kWait, kOver };
    Turn Look(double now, bool waits, bool asIs) {
        if (level < 0 || !asIs) return Stop(), kOver;
        if (!waits) return kShow;
        Next(now, false);
        return kWait;
    }
    int Percent() const { return level < 0 ? 100 : (int)((level + std::min(mPart, 1.0)) * 100 / kLevels); }
    // now: seconds, once per image. steady: false while loading or after a pause, the level starts again. true: finished, see best
    bool Next(double now, bool steady) {
        if (level < 0) return false;
        const double last = mLast;
        mLast = now;
        if (mStart < 0 || !steady) {
            mStart = now, mImages.clear(), mPart = 0;
            return false;
        }
        const double t = now - mStart;
        mPart = t / (kSettle + kMeasure);
        if (t < kSettle) return false;
        mImages.push_back((now - last) * 1000);
        if (t < kSettle + kMeasure || (int)mImages.size() < kFewest) return false;
        // without the slowest twentieth, at least one image: a hitch says nothing about the level
        std::sort(mImages.begin(), mImages.end());
        mImages.resize(mImages.size() - std::max<size_t>(1, mImages.size() / 20));
        double sum = 0;
        for (double m : mImages) sum += m;
        ms[level] = sum / (double)mImages.size();
        const bool good = ms[level] <= mNeed || ms[level] <= ms[0] * kFree;
        if (good) best = level;
        mStart = -1, mPart = 0;
        if (good && ++level < kLevels) return false;
        level = -1;
        return true;
    }

private:
    double mNeed = 0, mStart = -1, mLast = 0, mPart = 0;
    std::vector<double> mImages;
};

}  // namespace port::nvn::gl
