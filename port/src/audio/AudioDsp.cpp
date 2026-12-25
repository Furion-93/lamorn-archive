#include "AudioDsp.h"

namespace port::dsp {
using nn::TimeSpan;

static int Samples(TimeSpan t, float rate) { return (int)std::lround((double)t.nanoseconds * 1e-9 * rate); }
static float DbToGain(float db) { return std::pow(10.0f, db / 20); }
// one pole smoothing: the part of the way per sample that gets 63 % in `t`
static float Step(TimeSpan t, float rate) { return t.nanoseconds <= 0 ? 1 : 1 - std::exp(-1 / (t.Seconds() * rate)); }
static float Flush(float v) { return std::fabs(v) < 1e-9f ? 0 : v; }

// The reverbs' gain curve: 10^x, with the range of the console's table (1 above 0, nothing below -5.3)
static float Pow10(float x) { return x >= 0 ? 1 : x <= -5.3f ? 0 : std::pow(10.0f, x); }
static float CosDegrees(float d) { return std::cos(d * 3.14159265358979f / 180); }
static float SinDegrees(float d) { return std::sin(d * 3.14159265358979f / 180); }
static int Clamp1(long v, int max) { return (int)std::clamp<long>(v, 1, std::max(max, 1)); }
// samples of `ms` milliseconds at `kHz`
static long Ms(float kHz, float ms) { return std::lround(kHz * ms); }
// the channel order of the mix buffers: front left, front right, centre, low frequency, back left, back right
enum { kFL, kFR, kC, kLfe, kBL, kBR };

// An all-pass on a delay line (Ryujinx DecayDelay.Update): the output is the line plus the new value times
// the rate, the line gets the input minus the old value times the rate.
static float AllPass(Line& l, int length, float rate, float x) {
    float d = l.Read(length);
    float v = x - rate * d;
    l.Write(v);
    return d + v * rate;
}

// --- sample rate conversion ---

static double Bessel0(double x) {
    double sum = 1, term = 1;
    for (int k = 1; k < 40; ++k)
        sum += term *= (x / (2 * k)) * (x / (2 * k));
    return sum;
}

DownKernel::DownKernel(int count, float cutoff, float beta) : taps(count) {
    constexpr double kPi = 3.14159265358979323846;
    for (int p = 0; p <= kPhases; ++p) {
        double row[8] = {}, sum = 0;
        for (int k = 0; k < taps; ++k) {
            const double x = (double)p / kPhases - (k - (taps / 2 - 1));  // distance of the tap from the output
            const double edge = x / (taps / 2), a = kPi * cutoff * x;
            row[k] = (a == 0 ? 1 : std::sin(a) / a) * Bessel0(beta * std::sqrt(std::max(1 - edge * edge, 0.0)));
            sum += row[k];
        }
        for (int k = 0; k < 8; ++k)
            rows[p][k] = (float)(row[k] / sum);
    }
}

const DownKernel* DownKernelFor(Src q, double step) {
    if (step <= 1 || q == Src::Low)
        return nullptr;
    static const DownKernel kDefault[2] = {{4, 0.75f, 7.1f}, {4, 0.5f, 5.2f}}, kHigh[2] = {{8, 0.75f, 5.95f}, {8, 0.5f, 5.9f}};
    return &(q == Src::High ? kHigh : kDefault)[step > 4.0 / 3];
}

void InterpolateDown(const DownKernel& k, float* out, const float* in, const int* at, const float* t, int n) {
    if (k.taps == 4) {
        for (int i = 0; i < n; ++i) {
            const float *w = k.Row(t[i]), *h = in + at[i] + 2;
            out[i] = (h[0] * w[0] + h[1] * w[1]) + (h[2] * w[2] + h[3] * w[3]);
        }
    } else {
        for (int i = 0; i < n; ++i) {
            const float *w = k.Row(t[i]), *h = in + at[i];
            out[i] = ((h[0] * w[0] + h[1] * w[1]) + (h[2] * w[2] + h[3] * w[3])) +
                     ((h[4] * w[4] + h[5] * w[5]) + (h[6] * w[6] + h[7] * w[7]));
        }
    }
}

// --- delay, reverb, I3DL2 reverb: after Ryujinx (Ryujinx.Audio/Renderer/Dsp, MIT, licenses/Ryujinx-MIT.txt) ---

Delay::Delay(Arena& a, TimeSpan maxDelay, int sampleRate, int count) {
    channels = std::clamp(count, 1, kMaxChannels);
    rate = (float)sampleRate;
    const int longest = std::max(Samples(maxDelay, rate), 1);
    for (int c = 0; c < channels; ++c)
        mLines[c] = Line(a, longest + 1);
}

// The matrices of DelayCommand.cs, a row per line written, a column per line read:
// b = base gain, x = cross gain, f = the feedback gain as it was set, which the LFE and mono keep
static const char* const kFeedback1[] = {"f"};
static const char* const kFeedback2[] = {"bx",  //
                                         "xb"};
static const char* const kFeedback4[] = {"bxx.",  //
                                         "xb.x",  //
                                         "x.bx",  //
                                         ".xxb"};
static const char* const kFeedback6[] = {"b.x.x.",  // front left
                                         ".bx..x",  // front right
                                         "xxb...",  // centre
                                         "...f..",  // low frequency
                                         "x...bx",  // back left
                                         ".x..xb"};

void Delay::Set(const nn::audio::DelayParameterSet& p) {
    mDelay = std::clamp(Samples(p.delayTime, rate), 1, mLines[0].size - 1);
    mInGain = p.inGain;
    mDryGain = p.dryGain;
    mLowPassFeedback = 0.95f * std::clamp(p.lowPassAmount, 0.0f, 1.0f);
    const float spread = std::clamp(p.channelSpread, 0.0f, 1.0f), feedback = 0.98f * p.feedbackGain;
    const float base = (1 - spread) * feedback;
    const float cross = spread * feedback * (channels == 4 || channels == 6 ? 0.5f : 1.0f);  // two neighbours or one
    const char* const* matrix = channels == 1   ? kFeedback1
                                : channels == 2 ? kFeedback2
                                : channels == 4 ? kFeedback4
                                : channels == 6 ? kFeedback6
                                                : nullptr;
    for (int to = 0; to < channels; ++to) {
        for (int from = 0; from < channels; ++from) {
            // the console has no matrix for 3 and 5 channels: every line feeds itself
            const char gain = matrix ? matrix[to][from] : to == from ? 'f' : '.';
            mFeedback[to][from] = gain == 'b' ? base : gain == 'x' ? cross : gain == 'f' ? p.feedbackGain : 0;
        }
    }
}

void Delay::Process(float* const* ch, int n) {
    for (int i = 0; i < n; ++i) {
        float read[kMaxChannels];
        for (int c = 0; c < channels; ++c)
            read[c] = mLines[c].Read(mDelay);
        for (int c = 0; c < channels; ++c) {
            const float input = ch[c][i];
            float value = input * mInGain;
            for (int from = 0; from < channels; ++from)
                value += read[from] * mFeedback[c][from];
            mLowPassZ[c] = Flush(mLowPassFeedback * mLowPassZ[c] + (1 - mLowPassFeedback) * value);
            mLines[c].Write(mLowPassZ[c]);
            ch[c][i] = input * mDryGain + read[c];  // the parameter set has no gain for the delayed part
        }
    }
}

// What both reverbs share

// Ryujinx's tables number the outputs front left, front right, back left, back right, centre, low frequency
static const int8_t kOutput6[6] = {kFL, kFR, kBL, kBR, kC, kLfe};

struct Routing {
    int outputs;         // channels that get sound of the reverb
    const int8_t* early;  // the output of each early tap (surround: all of them go to the LFE too)
};
// 3 channels are handled like stereo, 5 like four: the rest only gets the dry signal
static Routing RoutingFor(int channels, const int8_t* stereo, const int8_t* quad, const int8_t* surround) {
    static const int8_t kMono[20] = {};
    if (channels == 6)
        return {6, surround};
    if (channels >= 4)
        return {4, quad};
    return channels >= 2 ? Routing{2, stereo} : Routing{1, kMono};
}

// Adds an early tap to its output
static void AddEarly(const Routing& r, int tap, float v, float* out) {
    if (r.outputs == 6) {
        out[kOutput6[r.early[tap]]] += v;
        out[kLfe] += v;
    } else {
        out[r.early[tap]] += v;
    }
}

// The feedback of the four branches: each gets two of the others, the signs keep the energy
static void MixBranches(const float (&from)[4], float (&to)[4]) {
    to[0] = from[2] + from[1];
    to[1] = -from[0] - from[3];
    to[2] = from[0] - from[3];
    to[3] = from[1] - from[2];
}

// The pole p of the low pass y = (1 - p) x + p y' that has the gain (power) `high` at the angle with this cosine: the
// smaller root of (1 - high) p^2 - (2 - 2 high cosine) p + (1 - high) = 0. Written so that it stays exact near high = 1.
static float LowPassPole(float high, float cosine) {
    const float a = 1 - high, b = 2 - 2 * high * cosine;
    return a <= 0 ? 0 : 2 * a / (b + std::sqrt(std::max(b * b - 4 * a * a, 0.0f)));
}

// --- reverb: the tables of ReverbState.cs, times in milliseconds ---

struct LateMode {
    float delay[4], decay[4];
};
static const LateMode kLateModes[] = {
    {{53.953247f, 79.192566f, 116.238770f, 130.615295f}, {7, 9, 13, 17}},  // room
    {{53.953247f, 79.192566f, 116.238770f, 170.615295f}, {7, 9, 13, 17}},  // hall
    {{5, 10, 5, 10}, {1, 1, 1, 1}},                                        // plate
    {{47.03f, 71, 103, 170}, {7, 7, 13, 9}},                               // cathedral
    {{53.953247f, 79.192566f, 116.238770f, 170.615295f}, {7, 9, 13, 17}},  // limit: the longest, sizes the lines
};
struct EarlyMode {
    float lateTap;  // where the late part reads the pre-delay line
    float time[10], gain[10];
};
static const EarlyMode kEarlyModes[] = {
    {12.5f,  // room
     {0.0f, 3.5f, 2.8f, 3.9f, 2.7f, 13.4f, 7.9f, 8.4f, 9.9f, 12.0f},
     {0.70f, 0.68f, 0.70f, 0.68f, 0.70f, 0.68f, 0.70f, 0.68f, 0.68f, 0.68f}},
    {40,  // chamber
     {0.0f, 11.8f, 5.5f, 11.2f, 10.4f, 38.1f, 22.2f, 29.6f, 21.2f, 24.8f},
     {0.70f, 0.68f, 0.70f, 0.68f, 0.70f, 0.68f, 0.68f, 0.68f, 0.68f, 0.68f}},
    {50,  // hall
     {0.0f, 41.5f, 20.5f, 41.3f, 0.0f, 29.5f, 33.8f, 45.2f, 46.8f, 0.0f},
     {0.50f, 0.70f, 0.70f, 0.68f, 0.50f, 0.68f, 0.68f, 0.70f, 0.68f, 0.00f}},
    {50,  // cathedral
     {33.1f, 43.3f, 22.8f, 37.9f, 14.9f, 35.3f, 17.9f, 34.2f, 0.0f, 43.3f},
     {0.93f, 0.92f, 0.87f, 0.86f, 0.94f, 0.81f, 0.80f, 0.77f, 0.76f, 0.65f}},
    {0, {}, {}},  // disabled
};
constexpr float kPreDelayMax = 350 + 50;  // the longest pre-delay and the longest time of a mode on top

Reverb::Reverb(Arena& a, int sampleRate, int count) {
    channels = std::clamp(count, 1, kMaxChannels);
    rate = (float)sampleRate;
    const float kHz = rate / 1000;
    mPreDelay = Line(a, (int)Ms(kHz, kPreDelayMax) + 2);
    mFrontCenter = Line(a, (int)Ms(kHz, 5) + 1);
    const LateMode& longest = kLateModes[4];
    for (int k = 0; k < 4; ++k) {
        mBranch[k].delay = Line(a, (int)Ms(kHz, longest.delay[k]) + 2);
        mBranch[k].decay = Line(a, (int)Ms(kHz, longest.decay[k]) + 2);
    }
}

void Reverb::Set(const nn::audio::ReverbParameterSet& p) {
    const EarlyMode& early = kEarlyModes[std::clamp(p.earlyMode, 0, 4)];
    const LateMode& late = kLateModes[std::clamp(p.lateMode, 0, 4)];
    const float kHz = rate / 1000, preDelay = std::max(p.predelayTime, 0.0f);
    const int longest = mPreDelay.size - 1;
    for (int t = 0; t < 10; ++t) {
        mEarly[t].at = Clamp1(Ms(kHz, early.time[t] + preDelay) + 1, longest);
        // stereo has these two on both sides
        mEarly[t].gain = early.gain[t] * p.earlyGain * (channels == 2 && (t == 4 || t == 5) ? 0.5f : 1.0f);
    }
    mLateTap = Clamp1(Ms(kHz, early.lateTap + preDelay), longest);

    const float decayTime = std::max(p.decayTime, 0.0001f);
    const float highRatio = std::clamp(p.highFreqDecayRatio, 0.001f, 1.0f), cosine = CosDegrees(1280 / kHz);
    for (int k = 0; k < 4; ++k) {
        Branch& b = mBranch[k];
        b.delayLength = Clamp1(Ms(kHz, late.delay[k]), b.delay.size - 1);
        b.decayLength = Clamp1(Ms(kHz, late.decay[k]), b.decay.size - 1);
        // -60 dB after the decay time: the power of ten for one way through the branch, times 1000
        const float perRound = -3.0f * (float)(b.delayLength + b.decayLength) / (decayTime * kHz);
        b.previous = highRatio < 0.995f ? LowPassPole(Pow10((1 / highRatio - 1) * 2 / 100 * (perRound / 10)), cosine) : 0;
        b.direct = Pow10(perRound / 1000) * (1 - b.previous) * 0.7071f;
        b.last = 0;
    }
    mDecayRate = 0.6f * (1 - std::clamp(p.coloration, 0.0f, 1.0f));
    mReverbGain = p.reverbGain;
    mLateGain = p.lateGain;
    mOutGain = p.outGain;
    mDryGain = p.dryGain;
}

void Reverb::Process(float* const* ch, int n) {
    // ReverbCommand.cs, _outputEarlyIndicesTable*
    static const int8_t kStereo[10] = {0, 0, 1, 1, 0, 1, 0, 0, 1, 1}, kQuad[10] = {0, 0, 1, 1, 0, 1, 2, 2, 3, 3},
                        kSurround[10] = {0, 0, 1, 1, 4, 4, 2, 2, 3, 3};
    const Routing route = RoutingFor(channels, kStereo, kQuad, kSurround);
    for (int i = 0; i < n; ++i) {
        float out[kMaxChannels] = {}, input = 0;
        for (int t = 0; t < 10; ++t)
            AddEarly(route, t, mPreDelay.Read(mEarly[t].at) * mEarly[t].gain, out);
        if (route.outputs == 6)
            out[kLfe] *= 0.2f;
        for (int c = 0; c < channels; ++c)
            input += ch[c][i];
        mPreDelay.Write(Flush(input * mReverbGain));
        const float late = mPreDelay.Read(mLateTap) * mLateGain;

        float value[4], mixed[4];
        for (int k = 0; k < 4; ++k) {
            Branch& b = mBranch[k];
            value[k] = b.last = Flush(b.delay.Read(b.delayLength) * b.direct + b.last * b.previous);
        }
        MixBranches(value, mixed);
        for (int k = 0; k < 4; ++k) {
            Branch& b = mBranch[k];
            value[k] = Flush(AllPass(b.decay, b.decayLength, mDecayRate, mixed[k] + late));
            b.delay.Write(value[k]);
        }

        if (route.outputs == 1) {
            out[0] += value[0] + value[1] + value[2] + value[3];
        } else if (route.outputs == 2) {
            out[0] += value[2] + value[0];
            out[1] += value[3] + value[1];
        } else {
            for (int k = 0; k < 4; ++k)
                out[route.outputs == 6 ? kOutput6[k] : k] += value[k];
        }
        if (route.outputs == 6) {
            out[kLfe] += value[3];
            out[kC] += mFrontCenter.Read(mFrontCenter.size);
            mFrontCenter.Write((value[2] - value[3]) * 0.5f);
        }
        for (int c = 0; c < channels; ++c)
            ch[c][i] = out[c] * mOutGain + ch[c][i] * mDryGain;
    }
}

// --- I3DL2 reverb: the tables of Reverb3dState.cs, times in milliseconds ---

static const struct {
    float min, max, decay1, decay2;
} kI3Branches[4] = {{5, 45.704f, 17, 19}, {6, 82.782f, 13, 11}, {13, 149.94f, 9, 10}, {14, 271.58f, 7, 6}};
static const struct {
    float time;  // as a part of the late delay
    float gain;
} kI3Early[20] = {{0.017136f, 0.67096f}, {0.059154f, 0.61027f}, {0.16173f, 1.0f},     {0.39019f, 0.35680f}, {0.42526f, 0.68361f},
                  {0.45541f, 0.65978f},  {0.68974f, 0.51939f},  {0.74591f, 0.24712f}, {0.83384f, 0.45945f}, {0.8595f, 0.45021f},
                  {0.0f, 0.64196f},      {0.075024f, 0.54879f}, {0.16879f, 0.92925f}, {0.2999f, 0.38270f},  {0.33744f, 0.72867f},
                  {0.3719f, 0.69794f},   {0.59901f, 0.5464f},   {0.71674f, 0.24563f}, {0.81786f, 0.45214f}, {0.85166f, 0.44042f}};

I3dl2Reverb::I3dl2Reverb(Arena& a, int sampleRate, int count) {
    channels = std::clamp(count, 1, kMaxChannels);
    rate = (float)sampleRate;
    const float kHz = rate / 1000;
    mPreDelay = Line(a, (int)Ms(kHz, 400) + 2);
    mFrontCenter = Line(a, (int)Ms(kHz, 5) + 1);
    for (int k = 0; k < 4; ++k) {
        mBranch[k].delay = Line(a, (int)Ms(kHz, kI3Branches[k].max) + 2);
        mBranch[k].decay1 = Line(a, Clamp1(Ms(kHz, kI3Branches[k].decay1), 1 << 20));
        mBranch[k].decay2 = Line(a, Clamp1(Ms(kHz, kI3Branches[k].decay2), 1 << 20));
    }
}

void I3dl2Reverb::Set(const nn::audio::I3dl2ReverbParameterSet& p) {
    const float kHz = rate / 1000;
    const int longest = mPreDelay.size - 1;
    mDryGain = p.dryGain;
    // gains in hundredths of a decibel
    mEarlyGain = Pow10(std::min(p.roomGain + p.reflectionsGain, 5000.0f) / 2000);
    mLateGain = Pow10(std::min(p.roomGain + p.reverbGain, 5000.0f) / 2000);
    // The low pass before everything, roomHfGain at the reference frequency. Its corner stays above 20 Hz: closed
    // completely (pole 1) it would hold its last value for ever.
    mPreDelayPole = std::min(LowPassPole(Pow10(p.roomHfGain / 2000), CosDegrees(256 * p.hfReference / rate)),
                             std::exp(-2 * 3.14159265358979f * 20 / rate));

    const float reflection = 1000 * std::max(p.reflectionDelayTime, 0.0f), lateDelay = std::max(p.lateReverbDelayTime, 0.0f);
    mLateTap = Clamp1(Ms(kHz, reflection + 1000 * lateDelay), longest);
    for (int t = 0; t < 20; ++t)
        mEarlyTap[t] = Clamp1(Ms(kHz, reflection + kI3Early[t].time * 1000 * (lateDelay * 0.9998f + 0.02f)), longest);

    mDecayRate = 0.6f * 0.01f * std::clamp(p.lateReverbDiffusion, 0.0f, 100.0f);
    const float density = 0.01f * std::clamp(p.lateReverbDensity, 0.0f, 100.0f);
    const float decayTime = std::max(p.lateReverbDecayTime, 0.01f), highRatio = std::max(p.lateReverbHfDecayRatio, 0.01f);
    const float angle = 64 * p.hfReference / rate, cot = CosDegrees(angle) / std::max(SinDegrees(angle), 1e-6f);
    for (int k = 0; k < 4; ++k) {
        Branch& b = mBranch[k];
        b.length = Clamp1(Ms(kHz, kI3Branches[k].min + density * (kI3Branches[k].max - kI3Branches[k].min)), b.delay.size - 1);
        // decibels for one way through the branch, for low and for high frequencies
        const float low = -60.0f * (float)(b.length + b.decay1.size + b.decay2.size) / (decayTime * rate), high = low / highRatio;
        const float shelf = Pow10((high - low) / 40), middle = Pow10((high + low) / 40) * 0.7071f;
        b.direct = middle * (shelf * cot + 1) / (cot + shelf);
        b.current = middle * (1 - shelf * cot) / (cot + shelf);
        b.output = (cot - shelf) / (cot + shelf);
    }
}

void I3dl2Reverb::Process(float* const* ch, int n) {
    // Reverb3dCommand.cs, _outputEarlyIndicesTable*
    static const int8_t kStereo[20] = {0, 0, 0, 1, 1, 1, 1, 0, 0, 0, 1, 1, 1, 0, 0, 0, 0, 1, 1, 1},
                        kQuad[20] = {0, 0, 0, 1, 1, 1, 1, 2, 2, 2, 1, 1, 1, 0, 0, 0, 0, 3, 3, 3},
                        kSurround[20] = {4, 0, 0, 1, 1, 1, 1, 2, 2, 2, 1, 1, 1, 0, 0, 0, 0, 3, 3, 3};
    const Routing route = RoutingFor(channels, kStereo, kQuad, kSurround);
    for (int i = 0; i < n; ++i) {
        float out[kMaxChannels] = {}, input = 0;
        const float late = mPreDelay.Read(mLateTap) * mLateGain;
        for (int t = 0; t < 20; ++t)
            AddEarly(route, t, mPreDelay.Read(mEarlyTap[t]) * kI3Early[t].gain, out);
        for (int c = 0; c < channels; ++c) {
            out[c] *= mEarlyGain;
            input += ch[c][i];
        }
        mPreDelayValue = Flush(input * (1 - mPreDelayPole) + mPreDelayValue * mPreDelayPole);
        mPreDelay.Write(mPreDelayValue);

        float value[4], mixed[4];
        for (int k = 0; k < 4; ++k) {
            Branch& b = mBranch[k];
            const float read = b.delay.Read(b.length);
            value[k] = read * b.direct + b.carried;
            b.carried = Flush(read * b.current + value[k] * b.output);
        }
        MixBranches(value, mixed);
        for (int k = 0; k < 4; ++k) {
            Branch& b = mBranch[k];
            const float first = AllPass(b.decay1, b.decay1.size, mDecayRate, mixed[k] + late);
            value[k] = Flush(AllPass(b.decay2, b.decay2.size, mDecayRate * -0.9f, first));
            b.delay.Write(value[k]);
        }

        if (route.outputs == 1) {
            out[0] += value[0] + value[1];
        } else {
            for (int k = 0; k < std::min(route.outputs, 4); ++k)
                out[route.outputs == 6 ? kOutput6[k] : k] += value[k];
        }
        if (route.outputs == 6) {
            out[kLfe] += value[3];
            out[kC] += mFrontCenter.Read(mFrontCenter.size);
            mFrontCenter.Write((value[2] - value[3]) * 0.5f);
        }
        for (int c = 0; c < channels; ++c)
            ch[c][i] = out[c] + ch[c][i] * mDryGain;
    }
}

// --- compressor ---

Compressor::Compressor(Arena&, int sampleRate, int count) {
    channels = std::clamp(count, 1, kMaxChannels);
    rate = (float)sampleRate;
    constexpr TimeSpan kWindow = TimeSpan::FromMilliSeconds(5);  // constexpr: no call (and no symbol) in debug builds
    mDetector = Step(kWindow, rate);
}

void Compressor::Set(const nn::audio::CompressorParameterSet& p) {
    mThreshold = p.threshold;
    mRatio = std::max(p.ratio, 1.0f);
    mKneeLow = p.threshold - 1.5f;
    mKneeHigh = p.threshold + 1.5f;
    mKnee = (1 - 1 / mRatio) / 6;  // the quadratic knee meets the line at mKneeHigh
    mAttack = Step(p.attackTime, rate);
    mRelease = Step(p.releaseTime, rate);
    float makeup = p.isMakeupGainEnabled ? p.threshold * 0.5f * (1 / mRatio - 1) - 3 : 0;
    mOut = DbToGain(p.outGain + makeup);
    mAlpha = mAttack;
}

void Compressor::Process(float* const* ch, int n) {
    for (int i = 0; i < n; ++i) {
        float power = 0;
        for (int c = 0; c < channels; ++c) {
            float v = ch[c][i] / 32768;
            power += v * v;
        }
        mPower = Flush(mPower + mDetector * (power / (float)channels - mPower));
        float db = mPower < 1e-10f ? -100 : 10 * std::log10(mPower);
        float want = 1;
        if (db >= mKneeLow)
            want = DbToGain(db >= mKneeHigh ? (1 / mRatio - 1) * (db - mThreshold) : -(db - mKneeLow) * (db - mKneeLow) * mKnee);
        // attack when the gain has to fall, release when it may rise, else keep the last step
        float target = want;
        if (mTarget - want > 0.08f) {
            mAlpha = mAttack;
        } else if (mTarget - want < -0.08f) {
            mAlpha = mRelease;
        } else if (std::fabs(mGain - want) >= 0.001f) {
            target = mTarget;
        }
        mGain += mAlpha * (want - mGain);
        mTarget = target;
        float g = mGain * mOut;
        for (int c = 0; c < channels; ++c)
            ch[c][i] *= g;
    }
}

// --- limiter ---

Limiter::Limiter(Arena& a, TimeSpan maxLookAhead, int sampleRate, int count) {
    channels = std::clamp(count, 1, kMaxChannels);
    rate = (float)sampleRate;
    mMax = std::max(Samples(maxLookAhead, rate), 0);
    for (int c = 0; c < channels; ++c)
        mLines[c] = Line(a, mMax + 2);
    mGains = Line(a, mMax + 2);
    mMinValue = a.Floats((size_t)mMax + 2);
    mMinTime = a.Floats((size_t)mMax + 2);
    mLook = -1;
}

void Limiter::Set(const nn::audio::LightLimiterParameterSet& p) {
    int look = std::clamp(Samples(p.lookAheadTime, rate), 0, mMax);
    mThreshold = std::max(p.threshold, 1e-4f) * 32767;
    mInGain = p.inputGain;
    mOutGain = p.outputGain;
    mRelease = Step(p.releaseTime, rate);
    if (look != mLook) {  // start again with a window of gains of 1
        mLook = look;
        mGains.pos = 0;
        std::fill_n(mGains.data, mGains.size, 1.0f);
        mSum = look + 1;
        mHead = mCount = 0;
        mSmooth = 1;
        for (int c = 0; c < channels; ++c)
            std::fill_n(mLines[c].data, mLines[c].size, 0.0f);
    }
}

void Limiter::Process(float* const* ch, int n) {
    if (mLook < 0)
        return;
    int window = mLook + 1, cap = mMax + 2;
    for (auto& s : stats)
        s = {0, 0};
    float reduction = 0;
    for (int i = 0; i < n; ++i) {
        float peak = 0;
        for (int c = 0; c < channels; ++c) {
            float v = ch[c][i] * mInGain;
            ch[c][i] = v;
            peak = std::max(peak, std::fabs(v));
            stats[c].maxInputLevel = std::max(stats[c].maxInputLevel, std::fabs(v) / 32768);
        }
        float need = peak > mThreshold ? mThreshold / peak : 1;
        // the smallest gain that a sample in the window needs
        auto at = [&](int k) { return (mHead + k) % cap; };
        while (mCount && mMinValue[at(mCount - 1)] >= need)
            --mCount;
        mMinValue[at(mCount)] = need;
        memcpy(&mMinTime[at(mCount)], &mTime, 4);
        ++mCount;
        uint32_t first;
        memcpy(&first, &mMinTime[mHead], 4);
        if (mTime - first >= (uint32_t)window) {
            mHead = (mHead + 1) % cap;
            --mCount;
        }
        ++mTime;
        mSmooth = std::min(mMinValue[mHead], mSmooth + (1 - mSmooth) * mRelease);
        // averaged over the window, so the gain is down when the sample comes out of the delay
        mSum += mSmooth - mGains.Read(window);
        mGains.Write(mSmooth);
        float g = std::min((float)(mSum / window), 1.0f);
        reduction = std::max(reduction, 1 - g);
        for (int c = 0; c < channels; ++c) {
            mLines[c].Write(ch[c][i]);
            ch[c][i] = std::clamp(mLines[c].Read(window) * g, -mThreshold, mThreshold) * mOutGain;
        }
    }
    for (int c = 0; c < channels; ++c)
        stats[c].maxGainReduction = reduction;
}
}  // namespace port::dsp
