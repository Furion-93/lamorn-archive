#pragma once
// The signal processing of the audio effects. A processor lives completely in the buffer the program
// gives (there is no function that ends an "Aux" effect), so it is never destroyed. Samples are floats in
// the range of 16 bit integers.
#include <algorithm>
#include <cmath>
#include <cstring>
#include <new>

#include "nn/audio.h"

namespace port::dsp {
constexpr int kMaxChannels = 6;
constexpr int kMaxBlock = 480;

// Hands out parts of a buffer, or only counts (base == nullptr).
struct Arena {
    uint8_t* base = nullptr;
    size_t used = 0;
    float* Floats(size_t n) {
        used = (used + 63) & ~(size_t)63;
        float* p = base ? (float*)(base + used) : nullptr;
        used += n * sizeof(float);
        if (p)
            memset(p, 0, n * sizeof(float));
        return p;
    }
};

struct Processor {
    int channels = 0;
    float rate = 48000;
    int8_t in[kMaxChannels] = {0, 1, 2, 3, 4, 5};
    int8_t out[kMaxChannels] = {0, 1, 2, 3, 4, 5};
    virtual void Process(float* const* ch, int n) = 0;  // in place, `channels` channels
protected:
    ~Processor() = default;
};

// The processor followed by its delay lines: T(Arena&, args...) takes them from the arena.
template <typename T, typename... Args>
size_t RequiredSize(Args... args) {
    Arena a;
    a.used = sizeof(T);
    T t(a, args...);
    return a.used + 64;
}
template <typename T, typename... Args>
T* Create(void* buffer, size_t size, Args... args) {
    if (!buffer || size < RequiredSize<T>(args...))
        return nullptr;
    Arena a;
    a.base = (uint8_t*)(((uintptr_t)buffer + 63) & ~(uintptr_t)63);
    a.used = sizeof(T);
    return new (a.base) T(a, args...);
}

struct Line {  // a ring of samples
    float* data;
    int size, pos = 0;
    Line() : data(nullptr), size(1) {}
    Line(Arena& a, int n) : data(a.Floats((size_t)n)), size(n) {}
    float Read(int delay) const {  // 1 = the last sample written
        int i = pos - delay;
        return data[i < 0 ? i + size : i];
    }
    void Write(float v) {
        data[pos] = v;
        pos = pos + 1 == size ? 0 : pos + 1;
    }
};

// The delay of nn::audio: a line per channel, the feedback goes through a matrix that spreads it over the neighbours
// (channel spread) and through a one pole low pass. After Ryujinx DelayCommand.cs / DelayState.cs.
struct Delay final : Processor {
    Delay(Arena& a, nn::TimeSpan maxDelay, int rate, int channels);
    void Set(const nn::audio::DelayParameterSet& p);
    void Process(float* const* ch, int n) override;

private:
    Line mLines[kMaxChannels];
    float mLowPassZ[kMaxChannels] = {};
    float mFeedback[kMaxChannels][kMaxChannels] = {};  // [line written][line read]
    int mDelay = 1;
    float mInGain = 0, mDryGain = 1, mLowPassFeedback = 0;
};

// The reverb of nn::audio (ReverbType): ten early taps on the pre-delay line and a network of four branches, each a delay
// line, a low pass for the shorter decay of high frequencies and an all-pass. After Ryujinx ReverbCommand.cs / ReverbState.cs.
struct Reverb final : Processor {
    Reverb(Arena& a, int rate, int channels);
    void Set(const nn::audio::ReverbParameterSet& p);
    void Process(float* const* ch, int n) override;

private:
    struct Tap {
        int at = 1;
        float gain = 0;
    };
    struct Branch {
        Line delay, decay;
        int delayLength = 1, decayLength = 1;
        float direct = 0, previous = 0;  // gains of the low pass: for the line's output, for its own last value
        float last = 0;
    };
    Line mPreDelay, mFrontCenter;
    Tap mEarly[10];
    Branch mBranch[4];
    int mLateTap = 1;
    float mDecayRate = 0, mReverbGain = 0, mLateGain = 0, mOutGain = 0, mDryGain = 1;  // passes through until Set
};

// The I3DL2 reverb: twenty early taps that move with the late delay and a network of four branches, each a delay line, a
// shelf for the high frequencies and two all-passes. After Ryujinx Reverb3dCommand.cs / Reverb3dState.cs.
struct I3dl2Reverb final : Processor {
    I3dl2Reverb(Arena& a, int rate, int channels);
    void Set(const nn::audio::I3dl2ReverbParameterSet& p);
    void Process(float* const* ch, int n) override;

private:
    struct Branch {
        Line delay, decay1, decay2;
        int length = 1;
        float direct = 0, current = 0, output = 0;  // gains of the shelf
        float carried = 0;                          // what it adds to the next sample
    };
    Line mPreDelay, mFrontCenter;
    int mEarlyTap[20] = {}, mLateTap = 1;
    Branch mBranch[4];
    float mPreDelayValue = 0, mPreDelayPole = 0, mDecayRate = 0;
    float mEarlyGain = 0, mLateGain = 0, mDryGain = 1;  // passes through until Set
};

// RMS detector with a soft knee of 3 dB. After Ryujinx CompressorCommand.cs / CompressorState.cs (the
// SDK's coefficients for the times are not known: one pole steps that reach 63 % in the time).
struct Compressor final : Processor {
    Compressor(Arena& a, int rate, int channels);
    void Set(const nn::audio::CompressorParameterSet& p);
    void Process(float* const* ch, int n) override;

private:
    float mThreshold = 0, mRatio = 1, mKneeLow = -1.5f, mKneeHigh = 1.5f, mKnee = 0;
    float mAttack = 1, mRelease = 1, mDetector = 1, mOut = 1;
    float mPower = 0, mTarget = 1, mGain = 1, mAlpha = 1;
};

// Look-ahead limiter: the output never exceeds the threshold.
struct Limiter final : Processor {
    Limiter(Arena& a, nn::TimeSpan maxLookAhead, int rate, int channels);
    void Set(const nn::audio::LightLimiterParameterSet& p);
    void Process(float* const* ch, int n) override;
    nn::audio::LightLimiterChannelStatistics stats[kMaxChannels] = {};

private:
    int mMax;
    Line mLines[kMaxChannels];
    Line mGains;          // the last gains, for their average
    float *mMinValue, *mMinTime;  // falling queue for the minimum over the window
    int mHead = 0, mCount = 0;
    uint32_t mTime = 0;
    int mLook = 0;
    double mSum = 0;
    float mThreshold = 32767, mInGain = 1, mOutGain = 1, mRelease = 1, mSmooth = 1;
};

// Sample rate conversion of a voice (SetVoiceSrcQuality): h = the last 8 input samples, the output lies
// t (0..1) after h[3]. Low: linear (2 taps), Default: 4-point Hermite, High: 8-tap Lanczos (a = 4), the tap
// counts of Ryujinx's ResamplerHelper for Default and High. All interpolate (t = 0 gives h[3]) and keep DC.
enum class Src { Default = 0, High = 1, Low = 2 };  // nn::audio::VoiceType::SrcQuality
constexpr int kSrcHistory = 8;

inline float Interpolate(Src q, const float* h, float t) {
    switch (q) {
    case Src::Low:
        return h[3] + (h[4] - h[3]) * t;
    case Src::High: {
        if (t == 0)
            return h[3];
        constexpr float kPi = 3.14159265358979f;
        float sum = 0, weights = 0;
        for (int k = 0; k < 8; ++k) {
            float x = t - (float)(k - 3);  // distance of tap k from the output
            float px = kPi * x;
            float w = 4 * std::sin(px) * std::sin(px / 4) / (px * px);
            sum += w * h[k];
            weights += w;
        }
        return sum / weights;
    }
    default: {
        float a = 0.5f * (h[4] - h[2]);
        float b = h[2] - 2.5f * h[3] + 2 * h[4] - 0.5f * h[5];
        float d = 0.5f * (h[5] - h[2]) + 1.5f * (h[3] - h[4]);
        return ((d * t + b) * t + a) * t + h[3];
    }
    }
}

// The kernels for a voice that is read faster than it plays (step > 1 input samples per output): a low pass, or what lies
// above the output's range comes back as wrong tones. Windowed sinc (Kaiser) with 4 taps (Default: h[2..5]) or 8 (High:
// h[0..7]), cut off at 3/4 of the input's range up to a step of 4/3 and at 1/2 above; every row adds up to 1. The
// console's tables for these steps are such filters (compared with Ryujinx's ResamplerHelper: less than 0.005 off).
struct DownKernel {
    static constexpr int kPhases = 512;
    int taps;
    float rows[kPhases + 1][8];  // row = t * kPhases, rounded
    DownKernel(int taps, float cutoff, float beta);
    const float* Row(float t) const { return rows[(int)(t * kPhases + 0.5f)]; }
};
const DownKernel* DownKernelFor(Src q, double step);  // null: step <= 1, or Low, which has none: use Interpolate
void InterpolateDown(const DownKernel& k, float* out, const float* in, const int* at, const float* t, int n);

struct Biquad {
    float x1 = 0, x2 = 0, y1 = 0, y2 = 0;
    void Process(const nn::audio::BiquadFilterParameter& p, float* s, int n) {
        for (int i = 0; i < n; ++i) {
            float x = s[i];
            float y = p.numerator[0] * x + p.numerator[1] * x1 + p.numerator[2] * x2 + p.denominator[0] * y1 +
                    p.denominator[1] * y2;
            x2 = x1;
            x1 = x;
            y2 = y1;
            y1 = std::fabs(y) < 1e-15f ? 0 : y;
            s[i] = y;
        }
        if (!std::isfinite(y1))  // an unstable filter must not silence the mix for ever
            *this = {};
    }
};
}  // namespace port::dsp
