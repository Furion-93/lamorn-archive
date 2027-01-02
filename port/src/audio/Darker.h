// A darker sound for a boss in his fury, and a low blow like a heartbeat under it. No locks: the renderer's thread only.
#pragma once
#include <algorithm>
#include <cmath>

namespace port::audio_out {
class Darker {
public:
    // More of what is below 180 Hz, less of what is above 2.5 kHz. dark: 0..1, reached in about half a second, and up to 1.5, as under water: there next to nothing is left above 700 Hz; at 0 no sample is touched.
    // blow: 0, or how strong one that begins now is. It is as loud as the game is at the time, so that its volume holds for it too
    template <typename Block>
    void Process(Block* out, int count, int rate, float dark, float blow) {
        float sum = 0;
        for (int c = 0; c < 2; c++)
            for (int i = 0; i < count; i++) sum += out[c][i] * out[c][i];
        mHeard += (std::sqrt(sum / (float)(2 * count)) - mHeard) * 0.02f;
        if (blow > 0) mBlow = blow * std::min(kLoudest, 4 * mHeard), mSince = 0;
        const float step = (float)count / ((float)rate * 0.5f), from = mDark;
        mDark = std::clamp(dark, mDark - step, mDark + step);
        const float peak = Peak(out, count);
        const bool more = from > 0 || mDark > 0 || mBlow > 0;
        if (from > 0 || mDark > 0) Shade(out, count, (float)rate, from);
        else std::fill_n(mLow, 6, 0.0f), std::fill_n(mMost, 6, 0.0f);
        if (mBlow > 0) Beat(out, count, (float)rate);
        if (more || mGain < 1) Guard(out, count, (float)rate, std::max(0.95f, peak));
    }

private:
    static constexpr float kLoudest = 0.4f, kLasts = 0.45f, kTurn = 6.2831853f;
    template <typename Block>
    static float Peak(const Block* out, int count) {
        float peak = 0;
        for (int c = 0; c < 6; c++)
            for (int i = 0; i < count; i++) peak = std::max(peak, std::fabs(out[c][i]));
        return peak;
    }
    template <typename Block>
    void Guard(Block* out, int count, float rate, float most) {  // what is added does not go over the edge: quieter at once, back within 0.2 s
        const float from = mGain, to = std::min(1.0f, most / std::max(Peak(out, count), 1e-6f));
        mGain = std::min(to, from + (float)count / (rate * 0.2f));
        for (int c = 0; c < 6; c++)
            for (int i = 0; i < count; i++) out[c][i] *= std::min(to, from + (mGain - from) * (float)(i + 1) / (float)count);
    }
    template <typename Block>
    void Shade(Block* out, int count, float rate, float from) {
        const float low = 1 - std::exp(-kTurn * 180 / rate), edge = mDark > 1 ? 2500 * std::pow(0.28f, 2 * (mDark - 1)) : 2500, most = 1 - std::exp(-kTurn * edge / rate);  // down to 700 Hz
        for (int c = 0; c < 6; c++)
            for (int i = 0; i < count; i++) {
                const float x = out[c][i], dark = from + (mDark - from) * (float)(i + 1) / (float)count;
                mLow[c] += (x - mLow[c]) * low, mMost[c] += (x - mMost[c]) * most;
                out[c][i] = x + dark * (0.45f * mLow[c] - 0.65f * (x - mMost[c]));
            }
    }
    template <typename Block>
    void Beat(Block* out, int count, float rate) {  // a tone that falls from 95 to 42 Hz
        for (int i = 0; i < count; i++) {
            const float t = mSince;
            const float turns = 42 * t + 53 * 0.045f * (1 - std::exp(-t / 0.045f));
            const float s = mBlow * std::sin(kTurn * turns) * std::min(t / 0.004f, 1.0f) * std::exp(-t / 0.11f) * (1 - t / kLasts);
            out[0][i] += s, out[1][i] += s;
            if ((mSince += 1 / rate) >= kLasts) return mBlow = 0, (void)0;
        }
    }
    float mGain = 1, mDark = 0, mHeard = 0, mBlow = 0, mSince = 0;
    float mLow[6] = {}, mMost[6] = {};
};
}  // namespace port::audio_out
