// Sound at a slower pace than it is mixed, lower with it as a tape is. No locks: the renderer's thread only.
#pragma once
#include <algorithm>
#include <cmath>
#include <vector>

namespace port::audio_out {
class Slowed {
public:
    bool Empty() const { return mFill == 0; }
    double Left() const { return std::max(0.0, (double)mFill - kBefore - mAt); }  // samples that are mixed and not out yet
    void Clear() { mFill = 0, mAt = 0, mPace = 1; }

    // `count` samples of 6 channels to `out`; more(float (*to)[kFrame]) mixes the next frame of as many. Glides to `pace` (0..1] within about 0.1 s
    template <typename Block, typename More>
    void Next(Block* out, int count, float pace, More more) {
        if (Empty()) {
            for (auto& c : mData) c.assign(kBefore, 0);
            mFill = kBefore, mAt = 0;
        }
        for (int i = 0; i < count; i++) {
            while ((size_t)mAt + 4 > mFill) {
                static Block in[6];
                more(in);
                for (int c = 0; c < 6; c++) mData[c].insert(mData[c].end(), in[c], in[c] + count);
                mFill += (size_t)count;
            }
            const size_t at = (size_t)mAt;
            const float x = (float)(mAt - (double)at);
            for (int c = 0; c < 6; c++) {  // Catmull-Rom; at x = 0 the sample itself
                const float *s = &mData[c][at], a = s[0], b = s[1], d = s[2], e = s[3];
                out[c][i] = b + 0.5f * x * (d - a + x * (2 * a - 5 * b + 4 * d - e + x * (3 * (b - d) + e - a)));
            }
            mPace += (pace - mPace) * kGlide;
            if (std::fabs(pace - mPace) < 0.001f) {
                mPace = pace;
                if (pace == 1) mAt = std::floor(mAt + 0.5);  // whole samples again, as they are mixed
            }
            mAt += mPace;
        }
        const size_t gone = (size_t)mAt;
        for (auto& c : mData) c.erase(c.begin(), c.begin() + (std::ptrdiff_t)std::min(gone, c.size()));
        mFill = mData[0].size(), mAt -= (double)gone;
    }

private:
    static constexpr size_t kBefore = 1;
    static constexpr float kGlide = 0.0006f;  // per sample
    std::vector<float> mData[6];
    size_t mFill = 0;
    double mAt = 0;  // the sample before the place, in mData
    float mPace = 1;
};
}  // namespace port::audio_out
