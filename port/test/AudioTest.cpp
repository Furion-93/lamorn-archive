// The renderer with the set-up of the engine (voice -> splitter -> sub mix -> sub mix -> final mix), the
// sample formats, the buffer queue, aux, and every effect. With MP4_PLAY=VOLUME (0..1) the sound is
// also played on the audio device.
#include "../src/audio/Darker.h"
#include "nn/audio.h"

#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstring>
#include <memory>
#include <mutex>
#include <numeric>
#include <thread>
#include <vector>

#include "AudioDsp.h"  // port/src/audio
#include "AudioOut.h"
#include "OutputRing.h"
#include "Check.h"
#include "port/Port.h"

using namespace nn::audio;
using nn::TimeSpan;

// what the renderer's thread has mixed; it goes on writing while the test reads
static std::mutex gOutLock;
static std::vector<float> gOut[6];
static bool gRecord;
static size_t gHeard = 0;  // frames
static void Tap(const float* const ch[6], int n) {
    std::lock_guard<std::mutex> lock(gOutLock);
    gHeard++;
    if (gRecord)
        for (int c = 0; c < 6; ++c)
            gOut[c].insert(gOut[c].end(), ch[c], ch[c] + n);
}
static std::vector<float> Out(int c) {
    std::lock_guard<std::mutex> lock(gOutLock);
    return gOut[c];
}
static void Record() {  // from now on, from the start
    std::lock_guard<std::mutex> lock(gOutLock);
    for (auto& c : gOut)
        c.clear();
    gRecord = true;
}
// when the mixer began and ended to hand over each frame since Record()
using Clock = std::chrono::steady_clock;
static std::vector<std::pair<Clock::time_point, Clock::time_point>> gTapped;
static float Peak(const std::vector<float>& v, size_t from = 0, size_t to = ~0ull) {
    float p = 0;
    for (size_t i = from; i < std::min(to, v.size()); ++i)
        p = std::max(p, std::fabs(v[i]));
    return p;
}
static float Frequency(const std::vector<float>& v, size_t from, size_t to) {  // from the zero crossings
    int n = 0;
    double first = 0, last = 0;
    for (size_t i = from + 1; i < std::min(to, v.size()); ++i)
        if (v[i - 1] < 0 && v[i] >= 0) {
            double at = (double)i - v[i] / (v[i] - v[i - 1]);
            if (!n++)
                first = at;
            last = at;
        }
    return n > 1 ? (float)((n - 1) * 48000 / (last - first)) : 0;
}

// A DSP-ADPCM encoder that only uses predictor 0 (no prediction): enough for a known signal.
static std::vector<uint8_t> EncodeAdpcm(const std::vector<int16_t>& pcm) {
    std::vector<uint8_t> out;
    for (size_t f = 0; f < pcm.size(); f += 14) {
        int peak = 1;
        for (size_t i = f; i < std::min(f + 14, pcm.size()); ++i)
            peak = std::max(peak, std::abs((int)pcm[i]));
        int shift = 0;
        while ((7 << shift) < peak && shift < 12)
            ++shift;
        uint8_t b[8] = {(uint8_t)shift};
        for (size_t i = 0; i < 14; ++i) {
            int s = f + i < pcm.size() ? pcm[f + i] : 0;
            int n = std::clamp((int)std::lround((double)s / (1 << shift)), -8, 7) & 15;
            b[1 + i / 2] |= (uint8_t)((i & 1) ? n : n << 4);
        }
        out.insert(out.end(), b, b + 8);
    }
    return out;
}

// Sample rate conversion kernels (SetVoiceSrcQuality) and the biquad of voices and the BiquadFilter effect
static void TestSrcAndBiquad() {
    using port::dsp::Src;
    // every kernel passes samples through at t = 0 and keeps DC
    const float ramp[8] = {1, 2, 3, 4, 5, 6, 7, 8}, dc[8] = {3, 3, 3, 3, 3, 3, 3, 3};
    for (Src q : {Src::Low, Src::Default, Src::High}) {
        CHECK(port::dsp::Interpolate(q, ramp, 0) == 4);
        for (float t : {0.25f, 0.5f, 0.9f})
            CHECK_NEAR(port::dsp::Interpolate(q, dc, t), 3, 1e-5);
    }
    CHECK_NEAR(port::dsp::Interpolate(Src::Low, ramp, 0.5f), 4.5, 1e-6);
    // a 6 kHz sine sampled at 24 kHz, read at 48 kHz (t = 0.5 between each pair): error against the true sine
    double err[3] = {};
    const Src qs[3] = {Src::Low, Src::Default, Src::High};
    for (int k = 0; k < 3; ++k) {
        for (int n = 0; n < 200; ++n) {
            float h[8];
            for (int j = 0; j < 8; ++j)
                h[j] = (float)std::sin((n + j) * 6000 * 6.283185307 / 24000 + 0.3);
            double want = std::sin((n + 3.5) * 6000 * 6.283185307 / 24000 + 0.3);
            double e = port::dsp::Interpolate(qs[k], h, 0.5f) - want;
            err[k] += e * e;
        }
        err[k] = std::sqrt(err[k] / 200);
    }
    std::printf("SRC rms error at 6 kHz / 24 kHz: low %.4f default %.4f high %.4f\n", err[0], err[1], err[2]);
    CHECK(err[2] < err[1] && err[1] < err[0] && err[2] < 0.02);

    // read faster than it plays (a higher pitch): what lies above the output's range must not come back as another tone.
    // A sine in the input at `in` of its rate, read in steps of `step`: level of what comes out against the input, dB
    auto level = [](Src q, double step, double freq, bool filtered) {
        constexpr int kN = 4800;
        std::vector<float> in((size_t)(kN * step) + 16), out(kN), t(kN);
        std::vector<int> at(kN);
        for (size_t i = 0; i < in.size(); ++i)
            in[i] = (float)std::sin((double)i * freq * 6.283185307);
        for (int i = 0; i < kN; ++i) {
            at[(size_t)i] = (int)(i * step);
            t[(size_t)i] = (float)(i * step - (int)(i * step));
        }
        const port::dsp::DownKernel* k = filtered ? port::dsp::DownKernelFor(q, step) : nullptr;
        if (k)
            port::dsp::InterpolateDown(*k, out.data(), in.data(), at.data(), t.data(), kN);
        double power = 0;
        for (int i = 0; i < kN; ++i) {
            const float v = k ? out[(size_t)i] : port::dsp::Interpolate(q, in.data() + at[(size_t)i], t[(size_t)i]);
            power += v * v;
        }
        return 10 * std::log10(power / kN * 2 + 1e-12);
    };
    CHECK(!port::dsp::DownKernelFor(Src::Default, 1) && !port::dsp::DownKernelFor(Src::Low, 2));
    CHECK(port::dsp::DownKernelFor(Src::Default, 1.3) != port::dsp::DownKernelFor(Src::Default, 1.4));
    for (Src q : {Src::Default, Src::High}) {
        const char* name = q == Src::High ? "high" : "default";
        const double before = level(q, 1.7, 0.42, false), after = level(q, 1.7, 0.42, true);
        const double tone = level(q, 1.7, 0.05, true), small = level(q, 1.2, 0.05, true);
        std::printf("SRC %s, 1.7 times as fast: a tone above the output's range comes back with %.1f dB, unfiltered %.1f dB; "
                    "a low tone keeps %.2f dB\n", name, after, before, tone);
        CHECK(before > -6 && after < before - 9 && tone > -0.5 && small > -0.5 && tone < 0.1);
        const float dc[16] = {3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3, 3};
        const int at[3] = {0, 1, 2};
        const float t[3] = {0, 0.37f, 0.9999f};
        float out[3];
        for (double step : {1.1, 2.0}) {
            port::dsp::InterpolateDown(*port::dsp::DownKernelFor(q, step), out, dc, at, t, 3);
            for (float v : out)
                CHECK_NEAR(v, 3, 1e-5);
        }
    }

    // biquad, the game's DC blocker (src/audio/BiquadDesign.cpp: {b0, b1, b2, -a1, -a2} = {1, -1, 0, 0.995, 0}):
    // a step decays as 0.995^n, an impulse gives 1, then -(1 - 0.995) 0.995^(n-1)
    BiquadFilterParameter dcBlock = {true, {1, -1, 0}, {0.995f, 0}};
    port::dsp::Biquad b;
    std::vector<float> s(480, 1.0f);
    b.Process(dcBlock, s.data(), 480);
    bool stepOk = true;
    for (int n = 0; n < 480; ++n)
        stepOk &= std::fabs(s[(size_t)n] - std::pow(0.995f, (float)n)) < 1e-4f;
    CHECK(stepOk);
    b = {};
    std::fill(s.begin(), s.end(), 0.0f);
    s[0] = 1;
    b.Process(dcBlock, s.data(), 240);
    b.Process(dcBlock, s.data() + 240, 240);  // the state carries over between blocks
    CHECK(s[0] == 1 && std::fabs(s[1] + 0.005f) < 1e-6f && std::fabs(s[300] + 0.005f * std::pow(0.995f, 299.0f)) < 1e-6f);
    // a second order low pass (bilinear, 1 kHz at 48 kHz): unit gain at DC, the impulse response sums to 1
    const double w = std::tan(3.14159265358979 * 1000 / 48000), q = 0.7071, norm = 1 / (1 + w / q + w * w);
    BiquadFilterParameter lp = {true, {(float)(w * w * norm), (float)(2 * w * w * norm), (float)(w * w * norm)},
                                {(float)(-2 * (w * w - 1) * norm), (float)(-(1 - w / q + w * w) * norm)}};
    b = {};
    std::fill(s.begin(), s.end(), 0.0f);
    s[0] = 1;
    b.Process(lp, s.data(), 480);
    double area = 0;
    for (float v : s)
        area += v;
    CHECK_NEAR(area, 1, 0.01);
    b = {};
    std::fill(s.begin(), s.end(), 1.0f);
    b.Process(lp, s.data(), 480);
    CHECK_NEAR(s[479], 1, 1e-3);
    // an unstable filter resets instead of leaving inf / NaN in its state
    BiquadFilterParameter bad = {true, {1, 0, 0}, {2.5f, 0}};
    b = {};
    for (int f = 0; f < 200; ++f) {
        std::fill(s.begin(), s.end(), 1.0f);
        b.Process(bad, s.data(), 480);
    }
    CHECK(std::isfinite(b.y1) && std::isfinite(b.y2));
}

static void TestDsp() {
    const int rate = 48000;
    const int8_t map[2] = {0, 1};
    auto buffer = [](size_t n) { return std::make_unique<uint8_t[]>(n); };
    std::vector<int> x(480);

    {  // delay: the echo comes after the delay time, with the feedback gain
        AuxDelayType d;
        size_t n = GetRequiredBufferSizeForAuxDelay(TimeSpan::FromMilliSeconds(100), rate, 2);
        auto mem = buffer(n);
        InitializeAuxDelay(&d, mem.get(), n, TimeSpan::FromMilliSeconds(100), rate, 2);
        DelayParameterSet p = {TimeSpan::FromMilliSeconds(10), 1, 0.5f, 1, 0, 0};
        SetAuxDelayParameters(&d, &p);
        SetAuxDelayInputOutput(&d, map, map, 2);
        std::vector<int> all;
        for (int f = 0; f < 6; ++f) {
            std::fill(x.begin(), x.end(), 0);
            if (f == 0)
                x[0] = 10000;
            ProcessAuxDelay(&d, x.data(), x.data(), 240);
            all.insert(all.end(), x.begin(), x.begin() + 240);
        }
        // the feedback is scaled by 0.98 as on the console (Ryujinx DelayState.cs)
        CHECK(all[0] == 10000 && all[480] == 10000 && std::abs(all[960] - 4900) <= 1 && all[100] == 0);
    }
    {  // 5.1 delay with full channel spread: front left feeds centre and back left, the LFE only itself
        AuxDelayType d;
        const int8_t map6[6] = {0, 1, 2, 3, 4, 5};
        size_t n = GetRequiredBufferSizeForAuxDelay(TimeSpan::FromMilliSeconds(20), rate, 6);
        auto mem = buffer(n);
        InitializeAuxDelay(&d, mem.get(), n, TimeSpan::FromMilliSeconds(20), rate, 6);
        DelayParameterSet p = {TimeSpan::FromMilliSeconds(5), 1, 0.5f, 0, 1, 0};
        SetAuxDelayParameters(&d, &p);
        SetAuxDelayInputOutput(&d, map6, map6, 6);
        std::vector<int> x6(240 * 6), all[6];
        for (int f = 0; f < 4; ++f) {
            std::fill(x6.begin(), x6.end(), 0);
            if (f == 0)
                x6[0] = 10000;
            ProcessAuxDelay(&d, x6.data(), x6.data(), 240);
            for (int c = 0; c < 6; ++c)
                all[c].insert(all[c].end(), x6.begin() + c * 240, x6.begin() + (c + 1) * 240);
        }
        // first echo after 240 samples in front left only, the second (cross gain 0.5 * 0.98 * 0.5) in
        // centre and back left; front right only after a third pass, through the centre
        CHECK(all[0][0] == 0 && all[0][240] == 10000 && all[2][240] == 0);
        CHECK(std::abs(all[2][480] - 2450) <= 1 && std::abs(all[4][480] - 2450) <= 1);
        CHECK(all[0][480] == 0 && all[1][480] == 0 && all[3][480] == 0 && all[5][480] == 0);
        CHECK(all[1][720] > 0 && all[3][720] == 0);
    }
    {  // limiter: never above the threshold, quiet sound unchanged but late
        AuxLightLimiterType l;
        TimeSpan look = TimeSpan::FromMilliSeconds(5);
        size_t n = GetRequiredBufferSizeForAuxLightLimiter(look, rate, 2);
        auto mem = buffer(n);
        InitializeAuxLightLimiter(&l, mem.get(), n, look, rate, 2);
        LightLimiterParameterSet p = {TimeSpan::FromMilliSeconds(1), TimeSpan::FromMilliSeconds(50), look, 0.5f, 1, 1};
        SetAuxLightLimiterParameters(&l, &p);
        SetAuxLightLimiterInputOutput(&l, map, map, 2);
        int peak = 0, quiet = 0;
        for (int f = 0; f < 200; ++f) {
            for (int i = 0; i < 240; ++i)
                x[(size_t)i] = x[(size_t)i + 240] =
                    (int)(std::sin((f * 240 + i) * 0.05) * (f < 100 ? 4000 : (f / 10) % 2 ? 60000 : 20000));
            ProcessAuxLightLimiter(&l, x.data(), x.data(), 240);
            for (int s : x)
                (f < 100 ? quiet : peak) = std::max(f < 100 ? quiet : peak, std::abs(s));
        }
        CHECK(quiet >= 3990 && quiet <= 4000);
        CHECK(peak <= 16384 && peak > 14000);
        int8_t in[6], out[6];
        int count;
        GetAuxLightLimiterInputOutput(in, out, &count, &l, 6);
        CHECK(count == 2 && in[1] == 1);
    }
    {  // the game's limiter: it gives attack, release and a whole number for the threshold, and behind them lies something else
        AuxLimiterType l;
        const TimeSpan most = TimeSpan::FromMilliSeconds(300);
        size_t n = GetRequiredBufferSizeForAuxLimiter(most, rate, 2);
        auto mem = buffer(n);
        InitializeAuxLimiter(&l, mem.get(), n, most, most, rate, 2);
        struct { LimiterParameterSet p; float behind[4]; } p = {{TimeSpan::FromMilliSeconds(3), TimeSpan::FromMilliSeconds(30), 16384}, {0, 1e-40f, 0, 0}};
        static_assert(sizeof(LimiterParameterSet) == 0x18);
        SetAuxLimiterParameters(&l, &p.p);
        SetAuxLimiterInputOutput(&l, map, map, 2);
        int peak = 0, quiet = 0;
        for (int f = 0; f < 200; ++f) {
            for (int i = 0; i < 240; ++i) x[(size_t)i] = x[(size_t)i + 240] = (int)(std::sin((f * 240 + i) * 0.05) * (f < 100 ? 4000 : 30000));
            ProcessAuxLimiter(&l, x.data(), x.data(), 240);
            for (int s : x) (f < 100 ? quiet : peak) = std::max(f < 100 ? quiet : peak, std::abs(s));
        }
        CHECK(quiet >= 3990 && quiet <= 4000);
        CHECK(peak <= 16385 && peak > 14000);
    }
    {  // compressor: 4:1 above -20 dB, so 0 dB becomes -15 dB
        AuxCompressorType c;
        size_t n = GetRequiredBufferSizeForAuxCompressor();
        auto mem = buffer(n);
        InitializeAuxCompressor(&c, mem.get(), n, rate, 1);
        CompressorParameterSet p = {-20, 4, TimeSpan::FromMilliSeconds(1), TimeSpan::FromMilliSeconds(100), 0, false};
        SetAuxCompressorParameters(&c, &p);
        SetAuxCompressorInputOutput(&c, map, map, 1);
        for (int f = 0; f < 50; ++f) {
            std::fill(x.begin(), x.end(), 32767);
            ProcessAuxCompressor(&c, x.data(), x.data(), 240);
        }
        CHECK_NEAR(20 * std::log10(x[239] / 32768.0), -15, 0.2);
        // the soft knee (3 dB wide): at the threshold the gain is already -(1.5^2)(1 - 1/4)/6 dB
        for (int f = 0; f < 200; ++f) {  // the release takes the gain back up from -15 dB
            std::fill(x.begin(), x.end(), 3277);  // -20 dB
            ProcessAuxCompressor(&c, x.data(), x.data(), 240);
        }
        CHECK_NEAR(20 * std::log10(x[239] / 3277.0), -0.28125, 0.05);
        // make-up gain: threshold * (1/ratio - 1) / 2 - 3 dB = +4.5 dB
        p.isMakeupGainEnabled = true;
        SetAuxCompressorParameters(&c, &p);
        for (int f = 0; f < 50; ++f) {
            std::fill(x.begin(), x.end(), 32767);
            ProcessAuxCompressor(&c, x.data(), x.data(), 240);
        }
        CHECK_NEAR(20 * std::log10(x[239] / 32768.0), -10.5, 0.2);
    }
    // reverbs: the decay time is the time for -60 dB
    for (int kind = 0; kind < 2; ++kind) {
        AuxReverbType r;
        AuxI3dl2ReverbType i3;
        size_t n = kind ? GetRequiredBufferSizeForAuxI3dl2Reverb(rate, 2) : GetRequiredBufferSizeForAuxReverb(rate, 2);
        auto mem = buffer(n);
        if (kind == 0) {
            InitializeAuxReverb(&r, mem.get(), n, rate, 2);
            // room early mode, 20 ms pre-delay, hall late mode, 1 s decay
            ReverbParameterSet p = {0, 1, 20, 1, 1, 1, 1, 0, 1, 1, 0};
            SetAuxReverbParameters(&r, &p);
        } else {
            InitializeAuxI3dl2Reverb(&i3, mem.get(), n, rate, 2);
            I3dl2ReverbParameterSet p = {0, 0, 1, 1, -1000, 0.01f, 0, 0.02f, 100, 100, 5000, 0};
            SetAuxI3dl2ReverbParameters(&i3, &p);
        }
        std::vector<double> energy;
        for (int f = 0; f < 200; ++f) {
            std::fill(x.begin(), x.end(), 0);
            if (f == 0)
                x[0] = x[240] = 4000000;
            kind ? ProcessAuxI3dl2Reverb(&i3, x.data(), x.data(), 240) : ProcessAuxReverb(&r, x.data(), x.data(), 240);
            double e = 0;
            for (int s : x)
                e += (double)s * s;
            energy.push_back(e);
        }
        auto sum = [&](int a, int b) {
            double e = 0;
            for (int i = a; i < b; ++i)
                e += energy[(size_t)i];
            return e;
        };
        double db = 10 * std::log10(sum(120, 160) / sum(40, 80));  // 0.4 s later: -24 dB
        CHECK_NEAR(db, -24, 3);
    }
    // where the first reflection comes: the reverb's pre-delay (ms) plus the early mode's first tap (room: 0 ms,
    // one sample of the console's tap), the I3DL2 reverb's reflection delay (s)
    auto first = [](const std::vector<int>& v, int above) {
        for (size_t i = 0; i < v.size(); ++i)
            if (std::abs(v[i]) > above)
                return (int)i;
        return -1;
    };
    for (int kind = 0; kind < 2; ++kind) {
        AuxReverbType r;
        AuxI3dl2ReverbType i3;
        size_t n = kind ? GetRequiredBufferSizeForAuxI3dl2Reverb(rate, 1) : GetRequiredBufferSizeForAuxReverb(rate, 1);
        auto mem = buffer(n);
        const int8_t map1[1] = {0};
        if (kind == 0) {
            InitializeAuxReverb(&r, mem.get(), n, rate, 1);
            ReverbParameterSet p = {0, 1, 30, 0, 0, 1, 1, 0, 1, 1, 0};  // no late part
            SetAuxReverbParameters(&r, &p);
            SetAuxReverbInputOutput(&r, map1, map1, 1);
        } else {
            InitializeAuxI3dl2Reverb(&i3, mem.get(), n, rate, 1);
            I3dl2ReverbParameterSet p = {0, 0, 1, 1, 0, 0.02f, -10000, 0.04f, 100, 100, 5000, 0};
            SetAuxI3dl2ReverbParameters(&i3, &p);
            SetAuxI3dl2ReverbInputOutput(&i3, map1, map1, 1);
        }
        std::vector<int> all;
        for (int f = 0; f < 10; ++f) {
            std::fill(x.begin(), x.end(), 0);
            if (f == 0)
                x[0] = 1000000;
            kind ? ProcessAuxI3dl2Reverb(&i3, x.data(), x.data(), 240) : ProcessAuxReverb(&r, x.data(), x.data(), 240);
            all.insert(all.end(), x.begin(), x.begin() + 240);
        }
        int at = first(all, 1000);
        std::printf("first reflection of the %s: sample %d\n", kind ? "I3DL2 reverb" : "reverb", at);
        CHECK(kind ? at == 960 : at == 30 * 48 + 1);
    }
    {  // 5.1 reverb: sound only in front left reaches every channel; the late part of the centre comes
       // through its own 5 ms line
        AuxReverbType r;
        size_t n = GetRequiredBufferSizeForAuxReverb(rate, 6);
        auto mem = buffer(n);
        const int8_t map6[6] = {0, 1, 2, 3, 4, 5};
        InitializeAuxReverb(&r, mem.get(), n, rate, 6);
        SetAuxReverbInputOutput(&r, map6, map6, 6);
        std::vector<int> x6(240 * 6), all[6];
        x6[5] = 1234;  // without parameters it passes the sound through
        ProcessAuxReverb(&r, x6.data(), x6.data(), 240);
        CHECK(x6[5] == 1234 && x6[4] == 0);
        ReverbParameterSet p = {2, 1, 10, 3, 1, 2, 0.5f, 0.5f, 1, 1, 0};  // hall, cathedral
        SetAuxReverbParameters(&r, &p);
        for (int pass = 0; pass < 2; ++pass) {
            for (auto& c : all)
                c.clear();
            for (int f = 0; f < 50; ++f) {
            std::fill(x6.begin(), x6.end(), 0);
            if (f == 0)
                x6[0] = 1000000;
                ProcessAuxReverb(&r, x6.data(), x6.data(), 240);
                for (int c = 0; c < 6; ++c)
                    all[c].insert(all[c].end(), x6.begin() + c * 240, x6.begin() + (c + 1) * 240);
            }
            for (int c = 0; c < 6; ++c)
                CHECK(first(all[c], 100) > 0);
            if (pass == 1)  // late part only
                CHECK(first(all[2], 100) > first(all[0], 100) + 200);
            std::printf("5.1 reverb pass %d: first sound in front left %d, centre %d, LFE %d\n", pass, first(all[0], 100),
                        first(all[2], 100), first(all[3], 100));
            p.earlyGain = 0;  // again from the start, without early reflections
            InitializeAuxReverb(&r, mem.get(), n, rate, 6);
            SetAuxReverbInputOutput(&r, map6, map6, 6);
            SetAuxReverbParameters(&r, &p);
        }
    }
    {  // the default 5.1 -> stereo downmix of the console: centre and back 0.707, LFE 0.251, then clipped
        const float fl[6] = {0.5f, 0, 0, 0, 0, 0}, c[6] = {0, 0, 0.5f, 0, 0, 0}, lfe[6] = {0, 0, 0, 0.5f, 0, 0},
                    br[6] = {0, 0, 0, 0, 0, 0.5f}, all[6] = {1, 1, 1, 1, 1, 1};
        float o[2];
        port::audio_out::DownmixToStereo(fl, o);
        CHECK(o[0] == 0.5f && o[1] == 0);
        port::audio_out::DownmixToStereo(c, o);
        CHECK_NEAR(o[0], 0.3535, 1e-4);
        CHECK(o[0] == o[1]);
        port::audio_out::DownmixToStereo(lfe, o);
        CHECK_NEAR(o[0], 0.1255, 1e-4);
        CHECK(o[0] == o[1]);
        port::audio_out::DownmixToStereo(br, o);
        CHECK(o[0] == 0);
        CHECK_NEAR(o[1], 0.3535, 1e-4);
        port::audio_out::DownmixToStereo(all, o);
        CHECK(o[0] == 1 && o[1] == 1);
    }
}

// A device that takes `burst` samples at a time, a renderer that is on time except for one stall
void TestOutputRing() {
    using port::audio_out::OutputRing;
    constexpr int kFrame = 240;
    float wave[kFrame];
    const float* ch[6] = {wave, wave, wave, wave, wave, wave};
    for (int burst : {240, 480, 1024, 2048}) {
        OutputRing ring;
        ring.Reset(kFrame, burst);
        int phase = 0;
        float last = 0, jump = 0;
        auto fill = [&] {
            while (ring.NeedsFrame()) {
                for (float& s : wave)
                    s = std::sin((float)phase++ * 0.05f);
                CHECK(ring.Push(ch, 1));
            }
            CHECK(!ring.Push(ch, 1));
        };
        auto pull = [&] {
            return ring.Pull((size_t)burst, [&](const float* in) {
                jump = std::max(jump, std::fabs(in[0] - last));
                last = in[0];
            });
        };
        CHECK(!pull() && ring.Gaps() == 0);  // the device starts first
        fill();
        for (int i = 0; i < 200; ++i, fill())
            CHECK(!pull());
        CHECK(ring.Gaps() == 0);
        size_t before = ring.Target();
        int began = 0;
        for (int i = 0; i < 12; ++i)
            began += pull();
        CHECK(began == 1 && ring.Gaps() == 1);
        CHECK(std::fabs(last) < 1e-3f);
        CHECK(ring.Target() == before + kFrame);
        for (int i = 0; i < 20; ++i) {
            fill();
            CHECK(!pull());
        }
        CHECK(jump < 0.06f);  // the sine's own steps are 0.05 at most: no click at either end of the gap
        for (int i = 0; i < 50; ++i, fill())
            for (int k = 0; k < 40; ++k)
                pull();
        CHECK(ring.Target() == before + (size_t)kFrame * OutputRing::kMaxGrown);
    }
    // SDL fills a device buffer of 1440 samples with three callbacks of 480 in a row; the ring is only told 480.
    // With a fixed size (as before 2026-12-22) every device buffer has a gap, else they end after the first few.
    int gaps[2];
    for (bool grow : {false, true}) {
        OutputRing ring;
        ring.Reset(kFrame, 480, grow);
        for (int i = 0; i < 100; ++i) {
            while (ring.NeedsFrame())
                ring.Push(ch, 1);
            for (int k = 0; k < 3; ++k)
                ring.Pull(480, [](const float*) {});
        }
        gaps[grow] = ring.Gaps();
    }
    std::printf("device with three callbacks in a row, 100 times: %d gaps with a fixed ring, %d with a growing one\n",
                gaps[0], gaps[1]);
    CHECK(gaps[0] == 100 && gaps[1] <= 3);
}

int main(int, char**) {
    TestOutputRing();
    TestSrcAndBiquad();
    TestDsp();

    const char* play = getenv("MP4_PLAY");
    port::Config host;
    host.video = false;
    host.audio = play != nullptr;
    host.volume = play ? (float)atof(play) : 0;
    CHECK(port::Initialize(host));
    port::SetAudioTap(Tap);
    AudioRendererParameter param;
    InitializeAudioRendererParameter(&param);
    param.mixBufferCount = 0xD8;
    param.subMixCount = 0x22;
    param.voiceCount = 0x80;
    param.sinkCount = 2;
    param.effectCount = 0x44;
    param.splitterCount = 0x80;
    param.splitterSendChannelCount = 0x300;
    CHECK(GetAudioRendererWorkBufferSize(param) && GetAudioRendererConfigWorkBufferSize(param));
    AudioRendererHandle renderer;
    nn::os::SystemEvent event;
    AudioRendererConfig config;
    CHECK(OpenAudioRenderer(&renderer, &event, param, nullptr, 0).IsSuccess());
    CHECK(InitializeAudioRendererConfig(&config, param, nullptr, 0).IsSuccess());

    FinalMixType final;
    DeviceSinkType sink;
    SubMixType master, bus;
    const int8_t channels[6] = {0, 1, 2, 3, 4, 5};
    CHECK(AcquireFinalMix(&config, &final, 12) && AddDeviceSink(&config, &sink, &final, channels, 6, "MainAudioOut").IsSuccess());
    CHECK(AcquireSubMix(&config, &master, 48000, 6) && AcquireSubMix(&config, &bus, 48000, 6));
    SetSubMixDestination(&config, &master, &final);
    SetSubMixDestination(&config, &bus, &master);
    for (int i = 0; i < 6; ++i) {
        SetSubMixMixVolume(&master, &final, 1, i, i);
        SetSubMixMixVolume(&bus, &master, 1, i, i);
    }
    SetSubMixVolume(&master, 0.5f);

    // a 440 Hz tone with 24 kHz in two buffers, 0.25 s each, on a splitter to the bus
    std::vector<int16_t> tone(12000);
    for (size_t i = 0; i < tone.size(); ++i)
        tone[i] = (int16_t)std::lround(std::sin((double)i * 440 * 6.283185307 / 24000) * 16384);
    WaveBuffer w[2] = {};
    for (int i = 0; i < 2; ++i) {
        w[i].buffer = tone.data();
        w[i].size = tone.size() * 2;
        w[i].startSampleOffset = i * 6000;
        w[i].endSampleOffset = (i + 1) * 6000;
        w[i].isEndOfStream = i == 1;
    }
    VoiceType voice;
    SplitterType splitter;
    CHECK(AcquireVoiceSlot(&config, &voice, 24000, 1, SampleFormat_PcmInt16, 0, nullptr, 0) && IsVoiceValid(&voice));
    CHECK(AcquireSplitter(&config, &splitter, 48000, 1, 2));
    SetVoiceDestination(&config, &voice, &splitter);
    SetSplitterDestination(&config, &splitter, 0, &bus);
    SetSplitterMixVolume(&splitter, 0, &bus, 1, 0, 0);
    SetSplitterMixVolume(&splitter, 0, &bus, 0.25f, 0, 1);
    CHECK(AppendWaveBuffer(&voice, &w[0]) && AppendWaveBuffer(&voice, &w[1]) && GetWaveBufferCount(&voice) == 2);
    SetVoicePlayState(&voice, VoiceType::PlayState_Started);
    Record();
    CHECK(StartAudioRenderer(renderer).IsSuccess());
    auto frames = [&](int n) {
        for (int i = 0; i < n; ++i) {
            CHECK(nn::os::TimedWaitSystemEvent(event.GetBase(), TimeSpan::FromMilliSeconds(500)));
            RequestUpdateAudioRenderer(renderer, &config);
        }
    };
    frames(30);
    int64_t played = GetVoicePlayedSampleCount(&voice);
    CHECK(played > 2000 && played < 12000 && GetReleasedWaveBuffer(&voice) == nullptr);
    frames(90);
    CHECK(GetReleasedWaveBuffer(&voice) == &w[0] && GetReleasedWaveBuffer(&voice) == &w[1]);
    CHECK(GetReleasedWaveBuffer(&voice) == nullptr && GetWaveBufferCount(&voice) == 0);
    StopAudioRenderer(renderer);
    const std::vector<float> left = Out(0);
    size_t begin = 0;
    while (begin < left.size() && left[begin] == 0)
        ++begin;
    CHECK_NEAR(Peak(Out(0)), 0.25, 0.002);
    CHECK_NEAR(Peak(Out(1)), 0.0625, 0.002);
    CHECK(Peak(Out(2)) == 0);
    CHECK_NEAR(Frequency(Out(0), begin + 500, begin + 20000), 440, 0.5);
    size_t end = left.size();
    while (end > 0 && std::fabs(left[end - 1]) < 1e-6f)
        --end;
    CHECK_NEAR((double)(end - begin), 24000, 20);  // no gap between the buffers
    Record();

    // ADPCM with a loop, pitch 2, and a low pass
    std::vector<uint8_t> adpcm = EncodeAdpcm(tone);
    uint8_t header[0x60] = {};
    header[2] = (uint8_t)(tone.size() >> 8), header[3] = (uint8_t)tone.size();
    header[10] = 24000 >> 8, header[11] = 24000 & 255;
    header[0xD] = 1;
    header[0x13] = 2 + 16;  // loop start in nibbles: sample 14
    AdpcmHeaderInfo info;
    CHECK(ParseAdpcmHeader(&info, header, sizeof(header)).IsSuccess());
    CHECK(info.sampleCount == 12000 && info.sampleRate == 24000 && info.loop && info.loopStartSamplePosition == 14);
    SetVoicePlayState(&voice, VoiceType::PlayState_Stopped);
    RequestUpdateAudioRenderer(renderer, &config);
    ReleaseVoiceSlot(&config, &voice);
    CHECK(!IsVoiceValid(&voice));
    CHECK(AcquireVoiceSlot(&config, &voice, info.sampleRate, 1, SampleFormat_Adpcm, 0, info.parameter, 0x20));
    WaveBuffer loop = {};
    AdpcmContext context = {adpcm[0], {0, 0}};
    loop.buffer = adpcm.data();
    loop.size = adpcm.size();
    loop.endSampleOffset = 12000 / 14 * 14;  // 857 frames
    loop.loop = true;
    loop.pContext = &context;
    loop.contextSize = sizeof(context);
    SetVoiceDestination(&config, &voice, &bus);
    SetVoiceMixVolume(&voice, &bus, 1, 0, 0);
    SetVoicePitch(&voice, 2);
    CHECK(AppendWaveBuffer(&voice, &loop));
    SetVoicePlayState(&voice, VoiceType::PlayState_Started);
    RequestUpdateAudioRenderer(renderer, &config);
    CHECK(StartAudioRenderer(renderer).IsSuccess());
    frames(150);  // 0.75 s: three rounds
    CHECK(GetWaveBufferCount(&voice) == 1 && GetVoicePlayedSampleCount(&voice) > 30000);
    size_t mark = Out(0).size();
    BiquadFilterParameter low = {true, {0.0001f, 0.0002f, 0.0001f}, {1.97f, -0.9704f}};  // far below 880 Hz
    SetVoiceBiquadFilterParameter(&voice, 0, low);
    frames(40);
    StopAudioRenderer(renderer);
    CHECK_NEAR(Frequency(Out(0), 2000, 10000), 880, 2);
    CHECK_NEAR(Peak(Out(0), 0, mark), 0.25, 0.03);
    CHECK(Peak(Out(0), mark + 4800) < 0.1f);

    // aux: the program gets the sound of the bus, and its answer replaces it
    Record();
    SetVoiceBiquadFilterParameter(&voice, 0, {});
    AuxType aux;
    size_t auxSize = GetRequiredBufferSizeForAuxSendReturnBuffer(&param, 4, 2);
    CHECK(auxSize == 240 * 4 * 2 * 4);
    CHECK(AddAux(&config, &aux, &bus, nullptr, nullptr, auxSize).IsSuccess());
    SetAuxInputOutput(&aux, channels, channels, 2);
    RequestUpdateAudioRenderer(renderer, &config);
    CHECK(StartAudioRenderer(renderer).IsSuccess());
    std::vector<int> buf(480);
    int blocks = 0, peak = 0;
    for (int i = 0; i < 60; ++i) {
        frames(1);
        while (ReadAuxSendBuffer(&aux, buf.data(), 480) == 480) {
            ++blocks;
            for (int k = 0; k < 240; ++k) {
                peak = std::max(peak, std::abs(buf[(size_t)k]));
                buf[(size_t)k + 240] = buf[(size_t)k];  // left to right
                buf[(size_t)k] = 0;
            }
            CHECK(WriteAuxReturnBuffer(&aux, buf.data(), 480) == 480);
        }
    }
    CHECK(blocks > 50 && peak > 14000);
    SetAuxEnabled(&aux, false);
    CHECK(!IsAuxRemovable(&aux));
    frames(2);
    CHECK(IsAuxRemovable(&aux));
    CHECK(ReadAuxSendBuffer(&aux, buf.data(), 480) == 0);  // a disabled aux starts again empty
    RemoveAux(&config, &aux, &bus);
    StopAudioRenderer(renderer);
    CHECK_NEAR(Peak(Out(1)), 0.25, 0.03);
    CHECK(Peak(Out(0), 0, 240 * 50) < 0.01f);

    // pause and go on in the middle of the wave: no step in the output at either end
    for (auto& c : gOut)
        c.clear();
    RequestUpdateAudioRenderer(renderer, &config);
    CHECK(StartAudioRenderer(renderer).IsSuccess());
    for (int i = 0; i < 12; ++i) {
        SetVoicePlayState(&voice, VoiceType::PlayState_Paused);
        frames(4);
        SetVoicePlayState(&voice, VoiceType::PlayState_Started);
        frames(4 + i % 3);
    }
    StopAudioRenderer(renderer);
    float jump = 0;
    for (size_t i = 1; i < gOut[0].size(); ++i)
        jump = std::max(jump, std::fabs(gOut[0][i] - gOut[0][i - 1]));
    std::printf("pause and go on: largest step %.3f at a peak of %.3f\n", jump, Peak(gOut[0]));
    CHECK(Peak(gOut[0]) > 0.2 && jump < 0.1f);

    // stopped and released in the same update, with its splitter: it fades out as well
    {
        const std::vector<float> flat(48000, 0.25f);
        WaveBuffer dc = {};
        dc.buffer = flat.data();
        dc.size = flat.size() * 4;
        dc.endSampleOffset = 48000;
        dc.loop = true;
        VoiceType v;
        SplitterType s;
        CHECK(AcquireVoiceSlot(&config, &v, 48000, 1, SampleFormat_PcmFloat, 0, nullptr, 0));
        CHECK(AcquireSplitter(&config, &s, 48000, 1, 1));
        SetVoiceDestination(&config, &v, &s);
        SetSplitterDestination(&config, &s, 0, &bus);
        SetSplitterMixVolume(&s, 0, &bus, 1, 0, 3);
        CHECK(AppendWaveBuffer(&v, &dc));
        SetVoicePlayState(&v, VoiceType::PlayState_Started);
        Record();
        RequestUpdateAudioRenderer(renderer, &config);
        CHECK(StartAudioRenderer(renderer).IsSuccess());
        frames(5);
        SetVoicePlayState(&v, VoiceType::PlayState_Stopped);
        ReleaseVoiceSlot(&config, &v);
        ReleaseSplitter(&config, &s);
        frames(5);
        StopAudioRenderer(renderer);
        const std::vector<float> out = Out(3);
        CHECK_NEAR(Peak(out), 0.125, 0.001);
        size_t last = out.size();
        while (last > 0 && std::fabs(out[last - 1]) < 1e-7f)
            --last;
        CHECK(last < out.size() && last > 0 && std::fabs(out[last - 1]) < 0.001f);  // no step to the silence
    }

    // A program that needs 1.5 ms for its aux, and a device that asks for several frames at once: no gap as long as the
    // program is in time. On a busy computer it is not, and after 3 ms the mixer has to go on without it.
    {
        const std::vector<float> flat(480, 0.25f);
        WaveBuffer dc = {};
        dc.buffer = flat.data();
        dc.size = flat.size() * 4;
        dc.endSampleOffset = 480;
        dc.loop = true;
        VoiceType v;
        CHECK(AcquireVoiceSlot(&config, &v, 48000, 1, SampleFormat_PcmFloat, 0, nullptr, 0));
        SetVoiceDestination(&config, &v, &bus);
        SetVoiceMixVolume(&v, &bus, 1, 0, 3);
        CHECK(AppendWaveBuffer(&v, &dc));
        SetVoicePlayState(&v, VoiceType::PlayState_Started);
        AuxType late;
        std::vector<int> memory(240 * 8);
        CHECK(AddAux(&config, &late, &bus, memory.data(), memory.data(), memory.size() * 4).IsSuccess());
        const int8_t channel[1] = {3};
        SetAuxInputOutput(&late, channel, channel, 1);
        SetAuxEnabled(&late, true);
        port::SetAudioTap([](const float* const ch[6], int n) {
            const auto begin = Clock::now();
            static int count = 0;
            if (++count % 8 == 0)  // the mixer is behind now and makes the next frames without a pause
                std::this_thread::sleep_for(std::chrono::milliseconds(16));
            Tap(ch, n);
            gTapped.emplace_back(begin, Clock::now());
        });
        Record();
        std::vector<Clock::time_point> returned;
        RequestUpdateAudioRenderer(renderer, &config);
        CHECK(StartAudioRenderer(renderer).IsSuccess());
        std::vector<int> block(240);
        for (int i = 0; i < 100; ++i) {
            CHECK(nn::os::TimedWaitSystemEvent(event.GetBase(), TimeSpan::FromMilliSeconds(500)));
            while (ReadAuxSendBuffer(&late, block.data(), 240) == 240) {
                if (i > 4) {  // at first at once: nothing is kept in hand
                    const auto until = std::chrono::steady_clock::now() + std::chrono::microseconds(1500);
                    while (std::chrono::steady_clock::now() < until) {}
                }
                WriteAuxReturnBuffer(&late, block.data(), 240);
                returned.push_back(Clock::now());
            }
        }
        StopAudioRenderer(renderer);
        port::SetAudioTap(Tap);
        const std::vector<float> out = Out(3);
        size_t first = 0, tooLate = 0, gaps = 0;
        while (first < out.size() && out[first] == 0) ++first;
        const size_t begin = first / 240, end = out.size() / 240;
        CHECK(gTapped.size() == end && out.size() % 240 == 0);
        for (size_t f = begin + 1; f < std::min(end, gTapped.size()); ++f) {
            if (std::count(out.begin() + f * 240, out.begin() + (f + 1) * 240, 0.0f) == 0) continue;
            // the program's fault only if the mixer waited its 3 ms for it, and nothing came
            const auto from = gTapped[f - 1].second, to = from + std::chrono::microseconds(2900);
            const bool waited = gTapped[f].first >= to;
            const bool came = std::any_of(returned.begin(), returned.end(), [&](auto t) { return t > from && t < to; });
            ++(waited && !came ? tooLate : gaps);
        }
        std::printf("aux with a slow program: %zu frames, %zu gaps, %zu where the program was late\n", end - begin, gaps, tooLate);
        CHECK(end - begin > 60 && gaps == 0);
        SetAuxEnabled(&late, false);
        SetVoicePlayState(&v, VoiceType::PlayState_Stopped);
        ReleaseVoiceSlot(&config, &v);
        RequestUpdateAudioRenderer(renderer, &config);
        RemoveAux(&config, &late, &bus);
    }

    // effects on a mix, memory pool, and the end in the order the engine uses
    LightLimiterType limiter;
    size_t limiterSize = GetRequiredBufferSizeForLightLimiter(TimeSpan::FromMilliSeconds(5), 48000, 6);
    std::vector<uint8_t> limiterMemory(limiterSize);
    CHECK(AddLightLimiter(&config, &limiter, limiterMemory.data(), limiterSize / 2, &master, TimeSpan::FromMilliSeconds(5), 6)
              .IsFailure());
    CHECK(AddLightLimiter(&config, &limiter, limiterMemory.data(), limiterSize, &master, TimeSpan::FromMilliSeconds(5), 6)
              .IsSuccess());
    LightLimiterParameterSet lp = {TimeSpan::FromMilliSeconds(1), TimeSpan::FromMilliSeconds(50),
                                   TimeSpan::FromMilliSeconds(5), 0.1f, 1, 1};
    SetLightLimiterParameters(&limiter, &lp);
    SetLightLimiterInputOutput(&limiter, channels, channels, 6);
    Record();
    RequestUpdateAudioRenderer(renderer, &config);
    StartAudioRenderer(renderer);
    frames(40);
    LightLimiterChannelStatistics stats;
    GetLightLimiterChannelStatistics(&stats, &limiter, 0);
    CHECK_NEAR(stats.maxInputLevel, 0.5, 0.05);
    CHECK_NEAR(Peak(Out(0)), 0.05, 0.001);
    SetLightLimiterEnabled(&limiter, false);
    frames(2);
    CHECK(IsLightLimiterRemovable(&limiter) && RemoveLightLimiter(&config, &limiter, &master) == limiterMemory.data());

    // a disabled effect whose output is another buffer copies its input there (the console's bypass)
    BiquadFilterType filter;
    CHECK(AddBiquadFilter(&config, &filter, &master).IsSuccess());
    const int8_t from[1] = {0}, to[1] = {2};
    SetBiquadFilterInputOutput(&filter, from, to, 1);
    SetBiquadFilterEnabled(&filter, false);
    frames(2);
    Record();
    frames(20);
    CHECK(Peak(Out(0)) > 0.1f);
    CHECK_NEAR(Peak(Out(2)), Peak(Out(0)), 1e-4);
    const float loud = Peak(Out(0));
    port::QuietSound(60000);
    frames(150);
    Record();
    frames(10);
    CHECK(Peak(Out(0)) == 0);
    port::QuietSound(0);
    frames(150);
    Record();
    frames(10);
    CHECK_NEAR(Peak(Out(0)), loud, 1e-3);

    // a scene that is let run ahead: silent, and the sound is where it is asked for; not beyond it either; then heard again at once
    auto later = [&](int n) {  // so many frames of the device, however many are mixed
        size_t begun;
        { std::lock_guard<std::mutex> lock(gOutLock); begun = gHeard; }
        for (int i = 0; i < 2000; i++, std::this_thread::sleep_for(std::chrono::milliseconds(2))) {
            RequestUpdateAudioRenderer(renderer, &config);
            std::lock_guard<std::mutex> lock(gOutLock);
            if (gHeard >= begun + (size_t)n) return;
        }
        CHECK(!"no sound");
    };
    double at = port::SoundSeconds();
    port::SoundGoesTo(at + 3);
    for (int i = 0; i < 20 && port::SoundSeconds() < at + 3; i++) later(40);
    CHECK(port::SoundSeconds() >= at + 3 && port::SoundSeconds() < at + 3.02);
    Record();
    later(20);
    CHECK(Peak(Out(0)) == 0 && port::SoundSeconds() < at + 3.02);
    port::SoundGoesTo(-1);
    later(30);
    Record();
    later(10);
    CHECK_NEAR(Peak(Out(0)), loud, 1e-3);
    // let go before it is there: it still gets there
    at = port::SoundSeconds();
    port::SoundGoesTo(at + 3), port::SoundGoesTo(-1);
    for (int i = 0; i < 20 && port::SoundSeconds() < at + 3; i++) later(40);
    CHECK(port::SoundSeconds() >= at + 3 && port::SoundSeconds() < at + 4);
    // slowly, and lower
    Record();
    later(60);
    const float usual = Frequency(Out(0), 2400, 9600);
    port::SoundPace(0.4f);
    later(60);
    const auto place = [] { std::lock_guard<std::mutex> lock(gOutLock); return std::pair(gHeard, port::SoundSeconds()); };
    const auto before = place();
    Record();
    later(100);
    const auto after = place();
    CHECK_NEAR(after.second - before.second, (double)(after.first - before.first) * 0.005 * 0.4, 0.03);
    std::vector<float> smooth = Out(0);  // the tone is a rough one: smoothed, or its noise crosses zero too
    for (size_t i = 0; i + 24 < smooth.size(); i++) smooth[i] = std::accumulate(smooth.begin() + (long)i, smooth.begin() + (long)i + 24, 0.0f);
    CHECK_NEAR(Frequency(smooth, 2400, 21600) / usual, 0.4, 0.02);
    CHECK_NEAR(Peak(Out(0)), loud, 0.02);
    port::SoundPace(1);
    later(60);
    Record();
    later(40);
    CHECK_NEAR(Frequency(Out(0), 0, 7200) / usual, 1, 0.02);
    CHECK_NEAR(Peak(Out(0)), loud, 1e-3);
    // a boss's fury: what is low gets louder, not by more than half; one low blow, as loud as the game; then nothing of it stays
    const auto power = [](const std::vector<float>& v) { double sum = 0; for (float x : v) sum += x * x; return std::sqrt(sum / (double)std::max<size_t>(v.size(), 1)); };
    Record();
    later(100);
    const double plain = power(Out(0));
    port::SoundDark(1);
    later(130);
    Record();
    later(100);
    const double dark = power(Out(0));
    CHECK(dark < 1.5 * plain && dark > 0.5 * plain);
    for (const float tone : {60.0f, 6000.0f}) {
        static float block[6][240];
        port::audio_out::Darker darker;
        double first = 0, then = 0;
        for (int k = 0; k < 400; k++) {
            for (auto& c : block)
                for (int i = 0; i < 240; i++) c[i] = 0.5f * std::sin(6.2831853f * tone * (float)(k * 240 + i) / 48000);
            darker.Process(block, 240, 48000, k < 100 ? 0.0f : 1.0f, 0);
            for (float x : block[0]) (k < 100 ? first : then) += k < 100 || k >= 300 ? x * x : 0;
        }
        for (int k = 0; k < 100; k++) {  // as loud as can be, and blows on top: never over the edge
            for (auto& c : block)
                for (int i = 0; i < 240; i++) c[i] = 0.94f * std::sin(6.2831853f * 60 * (float)(k * 240 + i) / 48000);
            darker.Process(block, 240, 48000, 1, k % 30 ? 0.0f : 1.0f);
            for (float x : block[0]) CHECK(std::fabs(x) <= 0.951f);
        }
        CHECK_NEAR(std::sqrt(then / first), tone < 100 ? 1.4 : 0.57, 0.06);
    }
    port::SoundDark(0);
    later(130);
    port::SoundBlow(1);
    Record();
    later(90);
    CHECK(power(Out(0)) > plain * 1.03 && Peak(Out(0)) < loud + 0.41f);
    later(30);
    Record();
    later(10);
    CHECK_NEAR(Peak(Out(0)), loud, 1e-3);
    CHECK(IsBiquadFilterRemovable(&filter));
    RemoveBiquadFilter(&config, &filter, &master);

    MemoryPoolType pool;
    CHECK(AcquireMemoryPool(&config, &pool, tone.data(), 0x1000) && GetMemoryPoolState(&pool) == 4);
    CHECK(RequestAttachMemoryPool(&pool) && !RequestDetachMemoryPool(&pool));
    frames(1);
    CHECK(GetMemoryPoolState(&pool) == 1 && RequestDetachMemoryPool(&pool));
    frames(1);
    CHECK(GetMemoryPoolState(&pool) == 3);
    ReleaseMemoryPool(&config, &pool);
    SetVoicePlayState(&voice, VoiceType::PlayState_Stopped);
    frames(1);
    CHECK(GetReleasedWaveBuffer(&voice) == &loop && GetVoicePlayedSampleCount(&voice) == 0);
    ReleaseVoiceSlot(&config, &voice);
    ReleaseSplitter(&config, &splitter);
    ReleaseSubMix(&config, &bus);
    frames(2);
    RemoveDeviceSink(&config, &sink, &final);
    ReleaseSubMix(&config, &master);
    ReleaseFinalMix(&config, &final);
    frames(1);
    CloseAudioRenderer(renderer);
    nn::os::DestroySystemEvent(event.GetBase());
    port::Shutdown();
    return Done();
}
