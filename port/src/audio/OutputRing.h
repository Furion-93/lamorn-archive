#pragma once
// The samples between the renderer's thread and the device. No locks, no SDL: AudioOut.cpp holds its lock around it.
#include <algorithm>
#include <cstddef>
#include <vector>

namespace port::audio_out {
class OutputRing {
public:
    static constexpr int kChannels = 6;
    static constexpr int kAhead = 2;     // frames kept ready on top of what the device takes at once
    static constexpr int kLeast = 4;     // frames
    static constexpr int kMaxGrown = 8;  // frames added after gaps
    static constexpr int kFadeIn = 240;  // samples after a gap

    // frame: samples per Push. burst: samples the device takes in one go
    void Reset(int frame, int burst, bool grow = true) {
        mFrame = (size_t)frame;
        mTarget = mFrame * (size_t)std::max(kLeast, (burst + frame - 1) / frame + kAhead);
        mMax = grow ? mTarget + mFrame * kMaxGrown : mTarget;
        mData.assign(mMax * kChannels, 0);
        mRead = mFill = 0;
        mGaps = 0;
        mStarted = mInGap = false;
        mFade = kFadeIn;
        std::fill_n(mLast, kChannels, 0.0f);
    }

    bool NeedsFrame() const { return mFill + mFrame <= mTarget; }
    size_t Frame() const { return mFrame; }  // samples per Push
    size_t Target() const { return mTarget; }  // samples
    int Gaps() const { return mGaps; }

    bool Push(const float* const ch[kChannels], float volume) {
        if (!NeedsFrame())
            return false;
        for (size_t i = 0; i < mFrame; ++i) {
            float* out = &mData[(mRead + mFill++) % mMax * kChannels];
            for (int c = 0; c < kChannels; ++c)
                out[c] = ch[c][i] * volume;
        }
        mStarted = true;
        return true;
    }

    // put(const float in[6]) once per sample. A gap fades out from the last sample and back in after it, so it does
    // not click. Each gap makes the ring keep one frame more ready, up to kMaxGrown. True when a gap began.
    template <typename Put>
    bool Pull(size_t n, Put put) {
        size_t have = std::min(n, mFill);
        for (size_t i = 0; i < have; ++i) {
            const float* in = &mData[mRead * kChannels];
            if (mFade < kFadeIn) {
                float gain = (float)++mFade / (float)kFadeIn;
                for (int c = 0; c < kChannels; ++c)
                    mLast[c] = in[c] * gain;
            } else {
                std::copy_n(in, kChannels, mLast);
            }
            put(mLast);
            mRead = (mRead + 1) % mMax;
        }
        mFill -= have;
        if (have)
            mInGap = false;
        if (have == n)
            return false;
        for (size_t i = have; i < n; ++i) {
            for (float& s : mLast)
                s *= 0.962189f;  // the console's depop decay at 48 kHz, as in Audio.cpp
            put(mLast);
        }
        if (!mStarted)
            return false;  // nothing was played yet
        mFade = 0;
        if (mInGap)
            return false;  // still the same one
        mInGap = true;
        ++mGaps;
        mTarget = std::min(mTarget + mFrame, mMax);
        return true;
    }

private:
    std::vector<float> mData;  // interleaved
    size_t mFrame = 0, mTarget = 0, mMax = 0, mRead = 0, mFill = 0;  // samples per channel
    int mGaps = 0, mFade = kFadeIn;
    bool mStarted = false, mInGap = false;
    float mLast[kChannels] = {};
};
}  // namespace port::audio_out
