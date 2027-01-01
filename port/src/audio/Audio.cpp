// nn::audio: the renderer. The program changes the "next" state of the objects; RequestUpdateAudioRenderer
// makes it the state the mixer thread uses from the next frame (5 ms) on. Voices -> splitters -> sub mixes
// with their effects -> final mix -> device.
#include <algorithm>
#include <atomic>
#include <chrono>
#include <cmath>
#include <condition_variable>
#include <cstdio>
#include <cstdlib>
#include <memory>
#include <mutex>
#include <thread>
#include <utility>
#include <vector>

#include <SDL.h>

#include "AudioDsp.h"
#include "AudioDump.h"
#include "Darker.h"
#include "Slowed.h"
#include "AudioOut.h"
#include "nn/audio.h"
#include "nn/oe.h"
#include "port/BikeRadio.h"
#include "port/FilmRest.h"
#include "port/Port.h"

#ifdef __SSE2__
#include <emmintrin.h>
#endif

namespace nn::audio {
namespace {
using port::dsp::kMaxBlock;
constexpr int kMaxBuffers = 24;  // of one mix
constexpr int kMaxVoiceChannels = 6;
constexpr int kMaxWaveBuffers = 4;

std::mutex sLock;  // every object below; held by the mixer for one frame
std::condition_variable sAuxReturned;
typedef float Block[kMaxBlock];

struct Mix;
struct Splitter;

struct Object {
    bool released = false;  // by the program; the mixer drops it at the next update
};

// --- effects ---

struct Effect : Object {
    enum Kind { kAux, kDsp, kBiquad } kind = kDsp;
    Mix* mix = nullptr;
    struct State {
        bool enabled = true;
        int count = 0;
        int8_t in[kMaxBuffers] = {}, out[kMaxBuffers] = {};
    } next, now;
    void* buffer = nullptr;
    port::dsp::Processor* dsp = nullptr;
    // parameters, applied at the update
    bool changed = false;
    union Params {
        DelayParameterSet delay;
        ReverbParameterSet reverb;
        I3dl2ReverbParameterSet i3dl2;
        CompressorParameterSet compressor;
        LightLimiterParameterSet limiter;
        BiquadFilterParameter biquad;
        Params() { memset((void*)this, 0, sizeof(*this)); }
    } params;
    void (*apply)(Effect*) = nullptr;
    BiquadFilterParameter biquadNow = {};
    port::dsp::Biquad biquad[kMaxBuffers];
    // aux: rings of whole frames, block after block
    std::vector<int32_t> send, ret;
    size_t sendRead = 0, sendFill = 0, retRead = 0, retFill = 0;
    bool auxRuns = false;  // the game has returned something
    size_t auxTaken = 0;   // read by the game and not returned yet
};

// --- mixes ---

struct Mix : Object {
    bool final = false;
    int buffers = 0;
    struct State {
        Mix* destination = nullptr;
        float volume = 1;
        float gains[kMaxBuffers][kMaxBuffers] = {};
    } next, now;
    float lastVolume = 1;
    float lastGains[kMaxBuffers][kMaxBuffers] = {};
    std::vector<std::unique_ptr<Effect>> effects;
    Block* data = nullptr;
    int depth = 0;
    int8_t sink[6] = {-1, -1, -1, -1, -1, -1};
    int sinkChannels = 0;
};

struct Send {
    Mix* mix = nullptr;
    float gains[kMaxVoiceChannels][kMaxBuffers] = {};
};

struct Splitter : Object {
    int channels = 1;
    std::vector<Send> next, now, last;
    bool fading = false;  // released, but a voice still needs it
};

// --- voices ---

struct Queued {
    const WaveBuffer* user;
    WaveBuffer data;
};

struct Voice : Object {
    int rate = 48000, channels = 1, priority = 0;
    SampleFormat format = SampleFormat_PcmInt16;
    int16_t adpcm[16] = {};
    struct State {
        VoiceType::PlayState play = VoiceType::PlayState_Stopped;
        float volume = 1, pitch = 1;
        BiquadFilterParameter filter[2] = {};
        Send send;
        Splitter* splitter = nullptr;
    } next, now;

    std::vector<Queued> queue;  // the first one plays
    std::vector<const WaveBuffer*> done;
    int64_t played = 0;

    // decoder and resampler
    bool begun = false;  // the first buffer is set up
    int32_t position = 0;
    uint8_t predScale = 0;
    int32_t h1 = 0, h2 = 0;
    float history[kMaxVoiceChannels][port::dsp::kSrcHistory] = {};
    port::dsp::Src quality = port::dsp::Src::Default;
    double fraction = 0;
    port::dsp::Biquad filter[2][kMaxVoiceChannels];
    float lastVolume = 1;
    Send lastSend;
    bool sounding = false;                // it made sound in the last frame
    bool started = false;                 // it has played before
    float lastSample[kMaxVoiceChannels] = {};
    unsigned id = 0;       // in the log of MP4_AUDIO_DUMP
    int radio = -1;        // port/BikeRadio.h: Voice
    bool starved = false;  // logged
};

struct Pool : Object {
    void* address;
    size_t size;
    MemoryPoolType::State state = MemoryPoolType::State_New;
};

struct Graph {
    AudioRendererParameter param;
    std::vector<std::unique_ptr<Voice>> voices;
    std::vector<std::unique_ptr<Mix>> mixes;
    std::vector<std::unique_ptr<Splitter>> splitters;
    std::vector<std::unique_ptr<Pool>> pools;
    std::vector<Mix*> order;  // a mix comes before its destination
};

struct Renderer {
    AudioRendererParameter param;
    os::SystemEventType* event;
    Graph* graph = nullptr;
    std::thread thread;
    std::atomic<bool> run{false};
};

Graph* G(const AudioRendererConfig* c) { return (Graph*)c->info; }
Voice* V(const VoiceType* v) { return (Voice*)v->info; }
Mix* M(const SubMixType* m) { return (Mix*)m->info; }
Mix* M(const FinalMixType* m) { return (Mix*)m->info; }
Splitter* S(const SplitterType* s) { return (Splitter*)s->info; }
template <typename T>
Effect* E(const T* e) { return (Effect*)e->info; }

std::atomic<int64_t> sQuietTill{0};  // port::QuietSound, ns of the steady clock
std::atomic<double> sMixed{0}, sGoal{-1};  // port::SoundSeconds; port::SoundGoesTo, -1: nowhere
std::atomic<bool> sGoalLasts{false};       // it is still asked for
std::atomic<float> sPace{1};               // port::SoundPace
std::atomic<float> sDark{0}, sBlow{0};     // port::SoundDark, port::SoundBlow
void (*sTap)(const float* const ch[6], int samples);
os::SystemEventType* sDeviceEvent;

// --- decoding ---

void ReleaseFirst(Voice* v) {
    v->done.push_back(v->queue.front().user);
    v->queue.erase(v->queue.begin());
    v->begun = false;
}

void LoadContext(Voice* v, const WaveBuffer& w) {
    if (v->format == SampleFormat_Adpcm && w.pContext) {
        v->predScale = (uint8_t)w.pContext->predScale;
        v->h1 = w.pContext->history[0];
        v->h2 = w.pContext->history[1];
    }
}

// Up to `count` samples per channel from one wave buffer, `run` of them starting at v->position.
void DecodeAdpcm(Voice* v, const WaveBuffer& w, float* out, int run) {
    const uint8_t* data = (const uint8_t*)w.buffer;
    int32_t h1 = v->h1, h2 = v->h2;
    for (int position = v->position, end = position + run; position < end;) {
        const uint8_t* frame = data + position / 14 * 8;
        int at = position % 14;
        if (at == 0 || position == w.startSampleOffset)
            v->predScale = frame[0];
        const int16_t* c = v->adpcm + (v->predScale >> 4 & 7) * 2;
        const int c0 = c[0], c1 = c[1], shift = v->predScale & 15;
        for (int stop = std::min(14, at + end - position); at < stop; ++at, ++position) {
            int n = frame[1 + at / 2];
            n = (at & 1) ? n & 15 : n >> 4;
            n = n >= 8 ? n - 16 : n;
            int32_t s = ((n << shift) << 11) + 1024 + c0 * h1 + c1 * h2;
            s = std::clamp(s >> 11, -32768, 32767);
            h2 = h1;
            h1 = s;
            *out++ = (float)s;
        }
    }
    v->h1 = h1;
    v->h2 = h2;
}

template <typename Get>
void DecodePcm(const Voice* v, float* const* out, int run, Get get) {
    const size_t channels = (size_t)v->channels, first = (size_t)v->position * channels;
    for (size_t c = 0; c < channels; ++c)
        for (size_t i = 0; i < (size_t)run; ++i)
            out[c][i] = get(first + i * channels + c);
}

// The next `count` samples of every channel, silence where there is no data.
void Decode(Voice* v, float* const* channels, int count) {
    float* out[kMaxVoiceChannels];
    std::copy_n(channels, v->channels, out);
    while (count > 0 && !v->queue.empty()) {
        const WaveBuffer& w = v->queue.front().data;
        if (!v->begun) {
            v->begun = true;
            v->position = w.startSampleOffset;
            LoadContext(v, w);
        }
        if (v->position >= w.endSampleOffset) {
            if (w.loop && w.startSampleOffset < w.endSampleOffset) {
                v->position = w.startSampleOffset;
                LoadContext(v, w);
            } else {
                if (w.isEndOfStream)
                    v->played = 0;
                ReleaseFirst(v);
                continue;
            }
        }
        const int run = std::min(count, w.endSampleOffset - v->position);
        const void* data = w.buffer;
        switch (v->format) {
        case SampleFormat_Adpcm:
            DecodeAdpcm(v, w, out[0], run);
            for (int c = 1; c < v->channels; ++c)  // ADPCM is mono
                std::fill_n(out[c], run, 0.0f);
            break;
        case SampleFormat_PcmInt16:
            DecodePcm(v, out, run, [p = (const int16_t*)data](size_t i) { return (float)p[i]; });
            break;
        case SampleFormat_PcmInt8:
            DecodePcm(v, out, run, [p = (const int8_t*)data](size_t i) { return (float)p[i] * 256; });
            break;
        case SampleFormat_PcmInt24:
            DecodePcm(v, out, run, [bytes = (const uint8_t*)data](size_t i) {
                const uint8_t* p = bytes + i * 3;
                return (float)(int32_t)((uint32_t)p[0] << 8 | (uint32_t)p[1] << 16 | (uint32_t)p[2] << 24) / 65536;
            });
            break;
        case SampleFormat_PcmInt32:
            DecodePcm(v, out, run, [p = (const int32_t*)data](size_t i) { return (float)p[i] / 65536; });
            break;
        case SampleFormat_PcmFloat:
            DecodePcm(v, out, run, [p = (const float*)data](size_t i) { return p[i] * 32768; });
            break;
        default:
            for (int c = 0; c < v->channels; ++c)
                std::fill_n(out[c], count, 0.0f);
            return;
        }
        v->position += run;
        v->played += run;
        count -= run;
        for (int c = 0; c < v->channels; ++c)
            out[c] += run;
    }
    for (int c = 0; c < v->channels; ++c)
        std::fill_n(out[c], count, 0.0f);
    if (count == 0) {
        v->starved = false;
    } else if (!v->starved && port::audio_dump::On()) {  // the last sample before the silence
        v->starved = true;
        port::audio_dump::Event("v%u empty%s from %g", v->id, v->played == 0 ? " (end of stream)" : "",
                                out[0] > channels[0] ? out[0][-1] : v->history[0][port::dsp::kSrcHistory - 1]);
    }
}

// port::dsp::Interpolate with Src::Default for a whole frame; four outputs at a time give the same bits
void InterpolateDefault(float* out, const float* in, const int* at, const float* t, int n) {
    int i = 0;
#ifdef __SSE2__
    const __m128 half = _mm_set1_ps(0.5f), oneHalf = _mm_set1_ps(1.5f), two = _mm_set1_ps(2), twoHalf = _mm_set1_ps(2.5f);
    for (; i + 4 <= n; i += 4) {
        __m128 h2 = _mm_loadu_ps(in + at[i] + 2), h3 = _mm_loadu_ps(in + at[i + 1] + 2);
        __m128 h4 = _mm_loadu_ps(in + at[i + 2] + 2), h5 = _mm_loadu_ps(in + at[i + 3] + 2);
        _MM_TRANSPOSE4_PS(h2, h3, h4, h5);
        __m128 x = _mm_loadu_ps(t + i);
        __m128 a = _mm_mul_ps(half, _mm_sub_ps(h4, h2));
        __m128 b = _mm_sub_ps(_mm_add_ps(_mm_sub_ps(h2, _mm_mul_ps(twoHalf, h3)), _mm_mul_ps(two, h4)), _mm_mul_ps(half, h5));
        __m128 d = _mm_add_ps(_mm_mul_ps(half, _mm_sub_ps(h5, h2)), _mm_mul_ps(oneHalf, _mm_sub_ps(h3, h4)));
        __m128 y = _mm_add_ps(_mm_mul_ps(d, x), b);
        y = _mm_add_ps(_mm_mul_ps(y, x), a);
        _mm_storeu_ps(out + i, _mm_add_ps(_mm_mul_ps(y, x), h3));
    }
#endif
    for (; i < n; ++i)
        out[i] = port::dsp::Interpolate(port::dsp::Src::Default, in + at[i], t[i]);
}

// Decodes what the frame needs in one go behind the last kSrcHistory samples, then interpolates per channel.
void Resample(Voice* v, Block* out, int n, int rate) {
    using port::dsp::kSrcHistory;
    static std::vector<float> input[kMaxVoiceChannels];  // sLock held
    static int at[kMaxBlock];                            // the oldest of the output's kSrcHistory samples
    static float t[kMaxBlock];                           // the output lies t behind sample at + 3
    const double step = (double)v->rate * v->now.pitch / rate;
    const port::dsp::DownKernel* down = port::dsp::DownKernelFor(v->quality, step);
    double fraction = v->fraction;
    int used = 0;
    for (int i = 0; i < n; ++i) {
        at[i] = used;
        t[i] = (float)fraction;
        fraction += step;
        if (fraction >= 1) {
            int whole = (int)fraction;
            used += whole;
            fraction -= whole;
        }
    }
    v->fraction = fraction;
    float* decoded[kMaxVoiceChannels];
    for (int c = 0; c < v->channels; ++c) {
        if (input[c].size() < (size_t)(kSrcHistory + used))
            input[c].resize((size_t)(kSrcHistory + used));
        std::copy_n(v->history[c], kSrcHistory, input[c].data());
        decoded[c] = input[c].data() + kSrcHistory;
    }
    Decode(v, decoded, used);
    for (int c = 0; c < v->channels; ++c) {
        const float* in = input[c].data();
        auto interpolate = [&](port::dsp::Src quality) {  // a loop per kernel
            for (int i = 0; i < n; ++i)
                out[c][i] = port::dsp::Interpolate(quality, in + at[i], t[i]);
        };
        if (down) {
            port::dsp::InterpolateDown(*down, out[c], in, at, t, n);
            std::copy_n(in + used, kSrcHistory, v->history[c]);
            continue;
        }
        switch (v->quality) {
        case port::dsp::Src::Low: interpolate(port::dsp::Src::Low); break;
        case port::dsp::Src::High: interpolate(port::dsp::Src::High); break;
        default: InterpolateDefault(out[c], in, at, t, n); break;
        }
        std::copy_n(in + used, kSrcHistory, v->history[c]);
    }
}

// --- mixing ---

void AddRamp(float* dst, const float* src, int n, float from, float to) {
    if (from == 0 && to == 0)
        return;
    float step = (to - from) / (float)n;
    if (step == 0) {
        for (int i = 0; i < n; ++i)
            dst[i] += src[i] * to;
    } else {
        for (int i = 0; i < n; ++i)
            dst[i] += src[i] * (from + step * (float)(i + 1));
    }
}

void MixSend(const Send& now, Send* last, const Block* src, int channels, int n) {
    if (last->mix != now.mix) {  // a new destination: no ramp
        if (last->mix && !last->mix->released)
            for (int c = 0; c < channels; ++c)
                for (int b = 0; b < last->mix->buffers; ++b)
                    AddRamp(last->mix->data[b], src[c], n, last->gains[c][b], 0);
        *last = now;
        if (now.mix)
            memset(last->gains, 0, sizeof(last->gains));
    }
    if (!now.mix)
        return;
    for (int c = 0; c < channels; ++c)
        for (int b = 0; b < now.mix->buffers; ++b)
            AddRamp(now.mix->data[b], src[c], n, last->gains[c][b], now.gains[c][b]);
    memcpy(last->gains, now.gains, sizeof(now.gains));
}

void RenderVoice(Voice* v, int n, int rate) {
    static Block out[kMaxVoiceChannels];  // sLock held
    bool playing = v->now.play == VoiceType::PlayState_Started && !v->released;
    if (!playing && !v->sounding)
        return;
    if (playing) {
        if (!v->sounding) {
            if (port::audio_dump::On())
                port::audio_dump::Event("v%u %s rate %d ch %d format %d pitch %g volume %g", v->id, v->started ? "again" : "start",
                                        v->rate, v->channels, (int)v->format, v->now.pitch, v->now.volume);
            // the first start at full volume; after a pause or stop the volume rises from 0 within the frame, or a voice
            // that goes on in the middle of a wave clicks (Ryujinx VoiceInfo.PreviousVolume)
            v->lastVolume = v->started ? 0 : v->now.volume;
            v->started = true;
            v->lastSend = v->now.send;
        }
        Resample(v, out, n, rate);
        if (v->radio >= 0 && rate == 48000)  // the bike's radio plays something else here (port/BikeRadio.h)
            port::bikeradio::Mix(v->radio, out[0], n);
        for (int c = 0; c < v->channels; ++c) {
            for (int f = 0; f < 2; ++f)
                if (v->now.filter[f].enable)
                    v->filter[f][c].Process(v->now.filter[f], out[c], n);
                else  // switched on again it starts empty
                    v->filter[f][c] = {};
            float g = v->lastVolume, step = (v->now.volume - g) / (float)n;
            for (int i = 0; i < n; ++i)
                out[c][i] *= g + step * (float)(i + 1);
            v->lastSample[c] = out[c][n - 1];
        }
        v->lastVolume = v->now.volume;
    } else {  // stopped in the middle of a wave: fade the last value instead of a click
        // the console's depop decay per sample: 0.962189 at 48 kHz, 0.943695 at 32 kHz (Ryujinx
        // DepopForMixBuffersCommand.cs), the same time constant at other rates
        if (port::audio_dump::On())
            port::audio_dump::Event("v%u %s at %g", v->id, v->now.play == VoiceType::PlayState_Paused ? "pause" : "stop",
                                    v->lastSample[0]);
        const float decay = rate == 48000 ? 0.962189f : rate == 32000 ? 0.943695f : std::pow(0.962189f, 48000.0f / (float)rate);
        for (int c = 0; c < v->channels; ++c) {
            float s = v->lastSample[c];
            for (int i = 0; i < n; ++i)
                out[c][i] = s *= decay;
        }
    }
    v->sounding = playing;
    if (v->now.splitter) {
        Splitter* s = v->now.splitter;
        for (size_t d = 0; d < s->now.size(); ++d)
            if (const Send& to = s->now[d]; to.mix)
                for (int c = 0; c < std::min(v->channels, s->channels); ++c)
                    for (int b = 0; b < to.mix->buffers; ++b)
                        AddRamp(to.mix->data[b], out[c], n, s->last[d].mix == to.mix ? s->last[d].gains[c][b] : to.gains[c][b],
                                to.gains[c][b]);
    } else {
        MixSend(v->now.send, &v->lastSend, out, v->channels, n);
    }
}

void RunEffect(Effect* e, Mix* m, int n) {
    const Effect::State& s = e->now;
    if (s.count == 0)
        return;
    auto input = [&](int c) { return m->data[std::clamp<int>(s.in[c], 0, m->buffers - 1)]; };
    auto output = [&](int c) { return m->data[std::clamp<int>(s.out[c], 0, m->buffers - 1)]; };
    if (!s.enabled) {  // a disabled effect passes its input through (Ryujinx: the bypass of every effect)
        if (e->kind == Effect::kAux)  // and an aux starts again empty (AuxiliaryBufferInfo.Reset)
            e->sendFill = e->retFill = e->auxTaken = 0, e->auxRuns = false;
        for (int c = 0; c < s.count; ++c)
            if (input(c) != output(c))
                memcpy(output(c), input(c), sizeof(float) * (size_t)n);
        return;
    }
    switch (e->kind) {
    case Effect::kBiquad:
        for (int c = 0; c < s.count; ++c) {
            if (input(c) != output(c))
                memcpy(output(c), input(c), sizeof(float) * (size_t)n);
            if (e->biquadNow.enable)
                e->biquad[c].Process(e->biquadNow, output(c), n);
        }
        break;
    case Effect::kDsp: {
        static Block work[port::dsp::kMaxChannels];
        float* ch[port::dsp::kMaxChannels];
        int count = std::min(s.count, e->dsp->channels);
        for (int c = 0; c < e->dsp->channels; ++c) {
            ch[c] = work[c];
            if (c < count)
                memcpy(work[c], input(c), sizeof(float) * (size_t)n);
            else
                memset(work[c], 0, sizeof(float) * (size_t)n);
        }
        e->dsp->Process(ch, n);
        for (int c = 0; c < count; ++c)
            memcpy(output(c), work[c], sizeof(float) * (size_t)n);
        break;
    }
    case Effect::kAux: {
        size_t frame = (size_t)(n * s.count);
        if (port::audio_dump::On() && e->auxRuns && (e->retFill < frame || e->sendFill + frame > e->send.size()))
            port::audio_dump::Event("aux %s: the game has %d of %d frames to do", e->retFill < frame ? "late, silence" : "full, a frame lost",
                                    (int)(e->sendFill / frame), (int)(e->send.size() / frame));
        if (e->sendFill + frame <= e->send.size())
            for (int c = 0; c < s.count; ++c)
                for (int i = 0; i < n; ++i)
                    e->send[(e->sendRead + e->sendFill++) % e->send.size()] = (int32_t)std::lrint(input(c)[i]);
        bool have = e->retFill >= frame;
        for (int c = 0; c < s.count; ++c)
            for (int i = 0; i < n; ++i) {
                output(c)[i] = have ? (float)e->ret[e->retRead] : 0;
                if (have)
                    e->retRead = (e->retRead + 1) % e->ret.size();
            }
        e->retFill -= have ? frame : 0;
        break;
    }
    }
}

// MP4_AUDIOLOG=1: every 5 s of output one line on stderr: the graph (voices, playing, queued wave
// buffers, mixes, final mix volume) and the peak of the output, to find where the sound gets lost
void LogFrame(Renderer* r, const Block* out, int n) {
    static const bool on = std::getenv("MP4_AUDIOLOG") != nullptr;
    if (!on) return;
    static int frames = 0;
    static float peak = 0;
    for (int c = 0; c < 6; ++c)
        for (int i = 0; i < n; ++i) peak = std::max(peak, std::fabs(out[c][i]));
    if (++frames * n < r->param.sampleRate * 5) return;
    int voices = 0, playing = 0, queued = 0, mixes = 0, finals = 0;
    float finalVolume = 0;
    int pools = 0;
    {
        std::lock_guard lock(sLock);
        if (Graph* g = r->graph) {
            for (auto& v : g->voices) {
                voices++;
                playing += v->now.play == VoiceType::PlayState_Started;
                queued += (int)v->queue.size();
                if (voices <= 2)
                    std::fprintf(stderr, "[port] audio:   voice rate %d ch %d format %d pitch %g volume %g send %p splitter %p played %lld\n",
                                 v->rate, v->channels, (int)v->format, v->now.pitch, v->now.volume, (void*)v->now.send.mix,
                                 (void*)v->now.splitter, (long long)v->played);
                if (voices <= 2 && v->now.splitter)
                    for (auto& send : v->now.splitter->now)
                        if (send.mix) std::fprintf(stderr, "[port] audio:     to %p gain %g %g\n", (void*)send.mix, send.gains[0][0], send.gains[0][1]);
            }
            for (auto& m : g->mixes) {
                mixes++;
                if (m->final) finals++, finalVolume = m->now.volume;
                float most = 0;
                for (auto& row : m->now.gains)
                    for (float gain : row) most = std::max(most, gain);
                std::fprintf(stderr, "[port] audio:   mix %p to %p volume %g gain %g effects %d\n", (void*)m.get(), (void*)m->now.destination, m->now.volume, most, (int)m->effects.size());
                for (auto& e : m->effects)
                    std::fprintf(stderr, "[port] audio:     effect kind %d (0: the game's own) on %d buffers %d, of the game's %d frames back\n", (int)e->kind, e->now.enabled,
                                 e->now.count, e->now.count ? (int)e->retFill / e->now.count : 0);
            }
            pools = (int)g->pools.size();
        }
    }
    std::fprintf(stderr, "[port] audio: graph %s, voices %d (playing %d, %d buffers queued), mixes %d (final %d, volume %g), pools %d, peak %g, gaps %d\n",
                 r->graph ? "set" : "none", voices, playing, queued, mixes, finals, finalVolume, pools, peak, port::audio_out::Gaps());
    frames = 0;
    peak = 0;
}

// cut: out within this frame; the sound comes back quicker after it too
void Hush(Block* out, int n, int rate, bool cut) {
    static float loud = 1, lasts = 0.4f;
    if (cut) lasts = 0.05f;
    else if (loud == 1) lasts = 0.4f;
    const float from = loud, step = cut ? 1 : (float)n / ((float)rate * lasts);
    const bool quiet = std::chrono::steady_clock::now().time_since_epoch() < std::chrono::nanoseconds(sQuietTill.load(std::memory_order_relaxed));
    loud = std::clamp(from + (quiet || cut ? -step : step), 0.0f, 1.0f);
    if (from == 1 && loud == 1) return;
    for (int c = 0; c < 6; c++)
        for (int i = 0; i < n; i++) out[c][i] *= from + (loud - from) * (float)(i + 1) / (float)n;
}

// How loud a voice's first channel arrives at the first speaker, past the effects
float Heard(const Voice* v) {
    const Send* send = &v->now.send;
    if (v->now.splitter && !v->now.splitter->now.empty()) send = &v->now.splitter->now[0];
    float at[kMaxBuffers] = {};
    for (int b = 0; b < kMaxBuffers; ++b) at[b] = send->gains[0][b] * v->now.volume;
    int left = 16;  // a chain of mixes ends, but the game sets it
    for (const Mix* m = send->mix; m && left-- > 0; m = m->now.destination) {
        if (m->final) return m->sink[0] >= 0 && m->sink[0] < m->buffers ? at[m->sink[0]] * m->now.volume : 0;
        float next[kMaxBuffers] = {};
        for (int a = 0; a < m->buffers; ++a)
            for (int b = 0; b < kMaxBuffers; ++b) next[b] += at[a] * m->now.gains[a][b] * m->now.volume;
        memcpy(at, next, sizeof(at));
    }
    return 0;
}

void WaitForAux(Renderer* r);
bool sTold = true;  // the game knows of the last frame and has had its time for it

void AfterFrame(Renderer* r) {
    if (std::exchange(sTold, true)) return;
    if (r->event) os::SignalSystemEvent(r->event);
    WaitForAux(r);
}

void MixFrame(Renderer* r, Block* out) {
    AfterFrame(r);  // of the one before, when several are made in a row
    sTold = false;
    int n = r->param.sampleCount, rate = r->param.sampleRate;
    memset(out, 0, sizeof(Block) * 6);
    {
        std::lock_guard lock(sLock);
        if (Graph* g = r->graph) {
            for (Mix* m : g->order)
                memset(m->data, 0, sizeof(Block) * (size_t)m->buffers);
            port::bikeradio::Begin();
            for (auto& v : g->voices)
                RenderVoice(v.get(), n, rate);
            port::bikeradio::End(n);
            for (auto& v : g->voices)  // the films' voice is the only one with more than one channel
                if (v->channels > 1 && v->sounding)
                    if (float heard = Heard(v.get()); heard > 0) port::filmrest::Level(heard);
            for (auto& s : g->splitters)
                s->last = s->now;
            for (Mix* m : g->order) {
                for (auto& e : m->effects)
                    RunEffect(e.get(), m, n);
                if (m->final) {
                    for (int c = 0; c < m->sinkChannels; ++c)
                        if (m->sink[c] >= 0 && m->sink[c] < m->buffers)
                            AddRamp(out[c], m->data[m->sink[c]], n, m->lastVolume / 32768, m->now.volume / 32768);
                } else if (Mix* d = m->now.destination) {
                    for (int a = 0; a < m->buffers; ++a)
                        for (int b = 0; b < d->buffers; ++b) {
                            float to = m->now.gains[a][b] * m->now.volume;
                            AddRamp(d->data[b], m->data[a], n, m->lastGains[a][b], to);
                            m->lastGains[a][b] = to;
                        }
                }
                m->lastVolume = m->now.volume;
            }
        }
    }
    {
        float* rest[6] = {out[0], out[1], out[2], out[3], out[4], out[5]};
        port::filmrest::Mix(rest, 6, n, rate);
    }
    sMixed.store(sMixed.load(std::memory_order_relaxed) + (double)n / rate, std::memory_order_relaxed);
}

// Silent on the way to sGoal: ahead as fast as the game can follow with its streams, or it waits there. false: there is no such place
bool GoesOn(Renderer* r, Block* out) {
    constexpr int kMostFrames = 12;  // at once, so 12 times as fast
    double goal = sGoal.load();
    if (goal < 0) return false;
    memset(out, 0, sizeof(Block) * 6);
    int made = 0;
    static Block unheard[6];
    const auto till = std::chrono::steady_clock::now() + std::chrono::milliseconds(4);  // the device waits for this frame
    while (made < kMostFrames && sMixed.load(std::memory_order_relaxed) < goal && (!made || std::chrono::steady_clock::now() < till)) MixFrame(r, made++ ? unheard : out);
    if (!sGoalLasts && sMixed.load(std::memory_order_relaxed) >= goal) sGoal.compare_exchange_strong(goal, -1);  // unless there is a new one
    return true;
}

void RenderFrame(Renderer* r) {
    int n = r->param.sampleCount, rate = r->param.sampleRate;
    static Block out[6];
    static port::audio_out::Slowed slowed;
    static port::audio_out::Darker darker;
    const float pace = sPace.load(std::memory_order_relaxed);
    const bool goes = GoesOn(r, out);
    if (goes) slowed.Clear();
    else if (pace == 1 && slowed.Empty()) MixFrame(r, out);
    else slowed.Next(out, n, pace, [&](Block* in) { MixFrame(r, in); });
    darker.Process(out, n, rate, sDark.load(std::memory_order_relaxed), sBlow.exchange(0));
    Hush(out, n, rate, goes);
    LogFrame(r, out, n);
    const float* ch[6] = {out[0], out[1], out[2], out[3], out[4], out[5]};
    port::audio_dump::Write(ch, n, rate);
    if (auto tap = sTap)
        tap(ch, n);
    port::audio_out::Push(ch);
}

int Depth(Mix* m, int guard) {  // how many mixes follow
    return m->final || !m->now.destination || guard > 64 ? (m->final ? 0 : 1) : 1 + Depth(m->now.destination, guard + 1);
}

void Update(Graph* g) {  // sLock held
    for (auto& v : g->voices) {
        VoiceType::PlayState before = v->now.play;
        if (v->released)  // it only fades out now, on the way it had
            v->now.play = VoiceType::PlayState_Stopped;
        else
            v->now = v->next;
        if (v->now.play == VoiceType::PlayState_Stopped && before != VoiceType::PlayState_Stopped) {
            while (!v->queue.empty())
                ReleaseFirst(v.get());
            v->played = 0;
            v->fraction = 0;
            v->predScale = 0;  // the next wave may bring no context
            v->h1 = v->h2 = 0;
            memset(v->history, 0, sizeof(v->history));
            for (auto& f : v->filter)
                for (auto& c : f)
                    c = {};
        }
    }
    for (auto& s : g->splitters)
        s->now = s->next;
    for (auto& m : g->mixes) {
        m->now = m->next;
        std::erase_if(m->effects, [](auto& e) { return e->released; });
        for (auto& e : m->effects) {
            e->now = e->next;
            if (e->changed && e->apply)
                e->apply(e.get());
            e->changed = false;
        }
    }
    // nothing may point to an object that goes
    for (auto& m : g->mixes) {
        if (!m->released)
            continue;
        for (auto& o : g->mixes)
            for (Mix::State* s : {&o->next, &o->now})
                if (s->destination == m.get())
                    s->destination = nullptr;
        for (auto& v : g->voices)
            for (Send* s : {&v->next.send, &v->now.send, &v->lastSend})
                if (s->mix == m.get())
                    s->mix = nullptr;
        for (auto& sp : g->splitters)
            for (auto* list : {&sp->next, &sp->now, &sp->last})
                for (Send& s : *list)
                    if (s.mix == m.get())
                        s.mix = nullptr;
        delete[] m->data;
    }
    // a voice may be released together with its stop: it stays, with its splitter, for the frame that fades it out
    for (auto& v : g->voices)
        if (v->sounding && v->now.splitter && v->now.splitter->released)
            v->now.splitter->fading = true;
    for (auto& s : g->splitters)
        if (s->released && !s->fading)
            for (auto& v : g->voices)
                for (Voice::State* st : {&v->next, &v->now})
                    if (st->splitter == s.get())
                        st->splitter = nullptr;
    std::erase_if(g->mixes, [](auto& m) { return m->released; });
    std::erase_if(g->splitters, [](auto& s) { return s->released && !std::exchange(s->fading, false); });
    if (port::audio_dump::On())
        for (auto& v : g->voices)
            if (v->released && v->sounding)
                port::audio_dump::Event("v%u released while it played, at %g", v->id, v->lastSample[0]);
    std::erase_if(g->voices, [](auto& v) { return v->released && !v->sounding; });
    std::erase_if(g->pools, [](auto& p) { return p->released; });
    for (auto& p : g->pools) {
        if (p->state == MemoryPoolType::State_RequestAttach)
            p->state = MemoryPoolType::State_Attached;
        if (p->state == MemoryPoolType::State_RequestDetach)
            p->state = MemoryPoolType::State_Detached;
    }
    g->order.clear();
    for (auto& m : g->mixes) {
        m->depth = Depth(m.get(), 0);
        g->order.push_back(m.get());
    }
    std::stable_sort(g->order.begin(), g->order.end(), [](Mix* a, Mix* b) { return a->depth > b->depth; });
}

// A device takes several frames at once, and the mixer makes them one after the other. The console's come 5 ms apart: so
// long the game has to return an aux. Not all of it is waited for here, or the device runs dry.
void WaitForAux(Renderer* r) {
    std::unique_lock lock(sLock);
    auto each = [&](auto&& f) {
        if (r->graph)
            for (auto& m : r->graph->mixes)
                for (auto& e : m->effects)
                    if (e->kind == Effect::kAux && e->now.enabled && e->auxRuns)
                        f(*e);
    };
    const bool returned = sAuxReturned.wait_for(lock, std::chrono::milliseconds(3), [&] {
        bool busy = false;  // not fetched yet, or fetched and still being computed
        each([&](Effect& e) { busy |= e.auxTaken > 0 || e.sendFill >= (size_t)(r->param.sampleCount * e.now.count); });
        return !busy;
    });
    if (!returned)  // what the game fetched and dropped is not waited for again
        each([](Effect& e) { e.auxTaken = 0; });
}

void ThreadMain(Renderer* r) {
    SDL_SetThreadPriority(SDL_THREAD_PRIORITY_TIME_CRITICAL);
    while (r->run && port::audio_out::WaitForFrame()) {
        RenderFrame(r);
        AfterFrame(r);
    }
}

Mix* NewMix(AudioRendererConfig* config, int buffers, bool final) {
    Graph* g = G(config);
    if (buffers < 1 || buffers > kMaxBuffers)
        return nullptr;
    int have = 0;
    for (auto& m : g->mixes)
        have += !m->final && !m->released;
    if (!final && have >= g->param.subMixCount)
        return nullptr;
    auto m = std::make_unique<Mix>();
    m->final = final;
    m->buffers = buffers;
    m->data = new Block[(size_t)buffers];
    g->mixes.push_back(std::move(m));
    return g->mixes.back().get();
}

Effect* NewEffect(Mix* m, void** info) {
    auto e = std::make_unique<Effect>();
    e->mix = m;
    *info = e.get();
    m->effects.push_back(std::move(e));
    return m->effects.back().get();
}

void SetInputOutput(Effect* e, const int8_t* in, const int8_t* out, int count) {
    std::lock_guard lock(sLock);
    e->next.count = std::clamp(count, 0, kMaxBuffers);
    std::copy_n(in, e->next.count, e->next.in);
    std::copy_n(out, e->next.count, e->next.out);
}
void SetEnabled(Effect* e, bool enabled) {
    std::lock_guard lock(sLock);
    e->next.enabled = enabled;
}
bool IsRemovable(Effect* e) {  // the mixer no longer uses it
    std::lock_guard lock(sLock);
    return !e->now.enabled && !e->next.enabled;
}
template <typename T>
void* Remove(T* type) {
    std::lock_guard lock(sLock);
    Effect* e = E(type);
    void* buffer = e->buffer;
    // the program may free the buffer now, so the mixer must not touch it until the next update
    e->now.enabled = e->next.enabled = false;
    e->apply = nullptr;
    e->released = true;
    type->info = nullptr;
    return buffer;
}
template <typename F>
void Change(Effect* e, F f) {
    std::lock_guard lock(sLock);
    f(e->params);
    e->changed = true;
}
constexpr Result ResultInsufficientBuffer() { return MakeResult(153, 2); }

template <typename Dsp, typename Type, typename... Args>
Result AddDsp(Type* type, Mix* mix, void* buffer, size_t size, int channels, void (*apply)(Effect*), Args... args) {
    std::lock_guard lock(sLock);
    Dsp* d = port::dsp::Create<Dsp>(buffer, size, args...);
    if (!d)
        return ResultInsufficientBuffer();
    Effect* e = NewEffect(mix, &type->info);
    e->buffer = buffer;
    e->dsp = d;
    e->apply = apply;
    e->next.count = channels;
    return ResultSuccess();
}
}  // namespace

// --- renderer ---

void InitializeAudioRendererParameter(AudioRendererParameter* out) {
    *out = {};
    out->sampleRate = 48000;
    out->sampleCount = 240;
    out->mixBufferCount = 1;
    out->voiceCount = 24;
}
bool IsValidAudioRendererParameter(const AudioRendererParameter& param) {
    return param.sampleCount >= 1 && param.sampleCount <= kMaxBlock && param.sampleRate >= 8000;
}
// the objects are on the host heap; the buffers only have to exist
size_t GetAudioRendererWorkBufferSize(const AudioRendererParameter&) { return 0x1000; }
size_t GetAudioRendererConfigWorkBufferSize(const AudioRendererParameter&) { return 0x1000; }

Result OpenAudioRenderer(AudioRendererHandle* out, os::SystemEvent* event, const AudioRendererParameter& param, void*,
                         size_t) {
    if (!IsValidAudioRendererParameter(param))
        return MakeResult(153, 1);
    Renderer* r = new Renderer;
    r->param = param;
    r->event = nullptr;
    if (event) {
        os::CreateSystemEvent(event->GetBase(), os::EventClearMode_AutoClear, true);
        event->mCreated = true;
        r->event = event->GetBase();
    }
    out->handle = r;
    out->context = r;
    return ResultSuccess();
}

Result InitializeAudioRendererConfig(AudioRendererConfig* out, const AudioRendererParameter& param, void*, size_t) {
    Graph* g = new Graph;
    g->param = param;
    out->info = g;
    return ResultSuccess();
}

Result StartAudioRenderer(AudioRendererHandle handle) {
    Renderer* r = (Renderer*)handle.handle;
    if (r->run.exchange(true))
        return ResultSuccess();
    port::audio_out::Start(r->param.sampleRate, r->param.sampleCount);
    r->thread = std::thread(ThreadMain, r);
    return ResultSuccess();
}

void StopAudioRenderer(AudioRendererHandle handle) {
    Renderer* r = (Renderer*)handle.handle;
    if (!r->run.exchange(false))
        return;
    port::audio_out::Stop();
    r->thread.join();
}

void CloseAudioRenderer(AudioRendererHandle handle) {
    StopAudioRenderer(handle);
    Renderer* r = (Renderer*)handle.handle;
    std::lock_guard lock(sLock);
    if (r->graph) {
        for (auto& m : r->graph->mixes)
            delete[] m->data;
        delete r->graph;
    }
    delete r;
}

Result RequestUpdateAudioRenderer(AudioRendererHandle handle, const AudioRendererConfig* config) {
    std::lock_guard lock(sLock);
    ((Renderer*)handle.handle)->graph = G(config);
    Update(G(config));
    return ResultSuccess();
}

void SetAudioRendererVoiceDropParameter(AudioRendererHandle, float) {}  // voices are never dropped

Result AcquireAudioDeviceNotificationForOutput(os::SystemEvent* event) {
    Result r = os::CreateSystemEvent(event->GetBase(), os::EventClearMode_AutoClear, true);
    event->mCreated = true;
    sDeviceEvent = event->GetBase();
    return r;
}
Result GetActiveAudioOutputDeviceName(AudioDeviceName* out) {
    *out = {};
    strcpy(out->name, oe::GetOperationMode() == oe::OperationMode_Console ? "AudioTvOutput" : "AudioBuiltInSpeakerOutput");
    return ResultSuccess();
}

// --- memory pools: the mixer reads the memory of the program directly, so only the states matter ---

bool AcquireMemoryPool(AudioRendererConfig* config, MemoryPoolType* pool, void* address, size_t size) {
    std::lock_guard lock(sLock);
    auto p = std::make_unique<Pool>();
    p->address = address;
    p->size = size;
    pool->info = p.get();
    G(config)->pools.push_back(std::move(p));
    return true;
}
void ReleaseMemoryPool(AudioRendererConfig*, MemoryPoolType* pool) {
    std::lock_guard lock(sLock);
    ((Pool*)pool->info)->released = true;
    pool->info = nullptr;
}
bool RequestAttachMemoryPool(MemoryPoolType* pool) {
    std::lock_guard lock(sLock);
    Pool* p = (Pool*)pool->info;
    if (p->state != MemoryPoolType::State_Detached && p->state != MemoryPoolType::State_New)
        return false;
    p->state = MemoryPoolType::State_RequestAttach;
    return true;
}
bool RequestDetachMemoryPool(MemoryPoolType* pool) {
    std::lock_guard lock(sLock);
    Pool* p = (Pool*)pool->info;
    if (p->state != MemoryPoolType::State_Attached)
        return false;
    p->state = MemoryPoolType::State_RequestDetach;
    return true;
}
MemoryPoolType::State GetMemoryPoolState(const MemoryPoolType* pool) {
    std::lock_guard lock(sLock);
    return ((Pool*)pool->info)->state;
}
void* GetMemoryPoolAddress(const MemoryPoolType* pool) { return ((Pool*)pool->info)->address; }
size_t GetMemoryPoolSize(const MemoryPoolType* pool) { return ((Pool*)pool->info)->size; }
void CopyMemoryPoolData(const MemoryPoolType*, void* dest, const void* src, size_t size) { memcpy(dest, src, size); }

// --- voices ---

size_t GetSampleByteSize(SampleFormat format) {
    static const size_t sizes[] = {0, 1, 2, 3, 4, 4, 0};
    return (uint32_t)format < 7 ? sizes[format] : 0;
}

Result ParseAdpcmHeader(AdpcmHeaderInfo* out, const void* header, size_t size) {
    // The DSP ADPCM header of the Switch SDK is little endian (the GameCube/Wii layout, byte swapped). Headers
    // in the old big-endian order are still taken: their sample rate read little endian is not a real one.
    const uint8_t* p = (const uint8_t*)header;
    if (size < 0x60)
        return MakeResult(153, 3);
    uint32_t leRate = (uint32_t)(p[8] | p[9] << 8 | p[10] << 16 | (uint32_t)p[11] << 24);
    bool big = leRate == 0 || leRate > 768000;
    auto u16 = [&](int o) { return big ? (uint16_t)(p[o] << 8 | p[o + 1]) : (uint16_t)(p[o] | p[o + 1] << 8); };
    auto u32 = [&](int o) {
        return big ? (uint32_t)u16(o) << 16 | u16(o + 2) : (uint32_t)u16(o) | (uint32_t)u16(o + 2) << 16;
    };
    *out = {};
    auto sample = [](uint32_t nibble) { return (int32_t)(nibble / 16 * 14 + (nibble % 16 >= 2 ? nibble % 16 - 2 : 0)); };
    out->sampleCount = (int32_t)u32(0);
    out->sampleRate = (int32_t)u32(8);
    out->loop = u16(0xC) != 0;
    out->loopStartSamplePosition = sample(u32(0x10));
    out->loopEndSamplePosition = sample(u32(0x14));
    for (int i = 0; i < 16; ++i)
        out->parameter[i] = (int16_t)u16(0x1C + i * 2);
    out->loopContext = {u16(0x44), {(int16_t)u16(0x46), (int16_t)u16(0x48)}};
    return ResultSuccess();
}

bool AcquireVoiceSlot(AudioRendererConfig* config, VoiceType* voice, int sampleRate, int channelCount,
                      SampleFormat format, int priority, const void* parameter, size_t parameterSize) {
    std::lock_guard lock(sLock);
    Graph* g = G(config);
    int have = 0;
    for (auto& v : g->voices)
        have += !v->released;
    if (have >= g->param.voiceCount || channelCount < 1 || channelCount > kMaxVoiceChannels ||
        (format == SampleFormat_Adpcm && channelCount != 1))
        return false;
    auto v = std::make_unique<Voice>();
    v->rate = sampleRate;
    v->channels = channelCount;
    v->format = format;
    v->priority = priority;
    static unsigned ids;
    v->id = ++ids;
    if (parameter)
        memcpy(v->adpcm, parameter, std::min(parameterSize, sizeof(v->adpcm)));
    v->radio = format == SampleFormat_Adpcm ? port::bikeradio::Voice(parameter, parameterSize) : -1;
    voice->info = v.get();
    g->voices.push_back(std::move(v));
    return true;
}
void ReleaseVoiceSlot(AudioRendererConfig*, VoiceType* voice) {
    std::lock_guard lock(sLock);
    V(voice)->released = true;
    voice->info = nullptr;
}
bool IsVoiceValid(const VoiceType* voice) { return voice->info != nullptr; }

bool AppendWaveBuffer(VoiceType* voice, const WaveBuffer* buffer) {
    std::lock_guard lock(sLock);
    Voice* v = V(voice);
    if (v->queue.size() + v->done.size() >= kMaxWaveBuffers)
        return false;
    v->queue.push_back({buffer, *buffer});
    return true;
}
const WaveBuffer* GetReleasedWaveBuffer(VoiceType* voice) {
    std::lock_guard lock(sLock);
    Voice* v = V(voice);
    if (v->done.empty())
        return nullptr;
    const WaveBuffer* w = v->done.front();
    v->done.erase(v->done.begin());
    return w;
}
int GetWaveBufferCount(const VoiceType* voice) {
    std::lock_guard lock(sLock);
    return (int)(V(voice)->queue.size() + V(voice)->done.size());
}
void FlushWaveBuffers(VoiceType* voice) {
    std::lock_guard lock(sLock);
    while (!V(voice)->queue.empty())
        ReleaseFirst(V(voice));
}

#define VOICE_SET(expr)          \
    std::lock_guard lock(sLock); \
    V(voice)->expr
void SetVoicePlayState(VoiceType* voice, VoiceType::PlayState state) { VOICE_SET(next.play = state); }
VoiceType::PlayState GetVoicePlayState(const VoiceType* voice) {
    std::lock_guard lock(sLock);
    return V(voice)->next.play;
}
void SetVoiceSrcQuality(VoiceType* voice, VoiceType::SrcQuality quality) {
    VOICE_SET(quality = quality == VoiceType::SrcQuality_High  ? port::dsp::Src::High
                      : quality == VoiceType::SrcQuality_Low ? port::dsp::Src::Low
                                                             : port::dsp::Src::Default);
}
void SetVoicePitch(VoiceType* voice, float pitch) { VOICE_SET(next.pitch = std::clamp(pitch, 0.0f, 100.0f)); }
float GetVoicePitch(const VoiceType* voice) { return V(voice)->next.pitch; }
void SetVoiceVolume(VoiceType* voice, float volume) { VOICE_SET(next.volume = volume); }
void SetVoicePriority(VoiceType* voice, int priority) { VOICE_SET(priority = priority); }
int GetVoicePriority(const VoiceType* voice) { return V(voice)->priority; }
int GetVoiceSampleRate(const VoiceType* voice) { return V(voice)->rate; }
int GetVoiceChannelCount(const VoiceType* voice) { return V(voice)->channels; }
uint64_t GetVoicePlayedSampleCount(const VoiceType* voice) {
    std::lock_guard lock(sLock);
    return (uint64_t)V(voice)->played;
}
bool IsVoiceDroppedFlagOn(const VoiceType*) { return false; }
void ResetVoiceDroppedFlag(VoiceType*) {}
void SetVoiceBiquadFilterParameter(VoiceType* voice, int index, const TBiquadFilterParameter<float>& param) {
    if ((uint32_t)index < 2) {
        VOICE_SET(next.filter[index] = param);
    }
}

static void SetDestination(VoiceType* voice, Mix* mix, Splitter* splitter) {
    std::lock_guard lock(sLock);
    Voice::State& s = V(voice)->next;
    if (s.send.mix != mix)
        s.send = {};
    s.send.mix = mix;
    s.splitter = splitter;
}
void SetVoiceDestination(AudioRendererConfig*, VoiceType* voice, SubMixType* mix) { SetDestination(voice, M(mix), nullptr); }
void SetVoiceDestination(AudioRendererConfig*, VoiceType* voice, FinalMixType* mix) { SetDestination(voice, M(mix), nullptr); }
void SetVoiceDestination(AudioRendererConfig*, VoiceType* voice, SplitterType* s) { SetDestination(voice, nullptr, S(s)); }
void ClearVoiceDestination(AudioRendererConfig*, VoiceType* voice) { SetDestination(voice, nullptr, nullptr); }

static void SetGain(Send* s, Mix* mix, float volume, int from, int to) {
    if (s->mix == mix && (uint32_t)from < (uint32_t)kMaxVoiceChannels && (uint32_t)to < (uint32_t)kMaxBuffers)
        s->gains[from][to] = volume;
}
void SetVoiceMixVolume(VoiceType* voice, SubMixType* mix, float volume, int source, int destination) {
    std::lock_guard lock(sLock);
    SetGain(&V(voice)->next.send, M(mix), volume, source, destination);
}
void SetVoiceMixVolume(VoiceType* voice, FinalMixType* mix, float volume, int source, int destination) {
    std::lock_guard lock(sLock);
    SetGain(&V(voice)->next.send, M(mix), volume, source, destination);
}

// --- splitters ---

bool AcquireSplitter(AudioRendererConfig* config, SplitterType* splitter, int, int sourceChannels, int destinationCount) {
    std::lock_guard lock(sLock);
    Graph* g = G(config);
    int have = 0;
    for (auto& s : g->splitters)
        have += !s->released;
    if (have >= g->param.splitterCount || sourceChannels < 1 || sourceChannels > kMaxVoiceChannels || destinationCount < 1)
        return false;
    auto s = std::make_unique<Splitter>();
    s->channels = sourceChannels;
    s->next.resize((size_t)destinationCount);
    s->now = s->last = s->next;
    splitter->info = s.get();
    g->splitters.push_back(std::move(s));
    return true;
}
void ReleaseSplitter(AudioRendererConfig*, SplitterType* splitter) {
    std::lock_guard lock(sLock);
    S(splitter)->released = true;
    splitter->info = nullptr;
}
void SetSplitterDestination(AudioRendererConfig*, SplitterType* splitter, int index, SubMixType* mix) {
    std::lock_guard lock(sLock);
    Send& s = S(splitter)->next.at((size_t)index);
    if (s.mix != M(mix))
        s = {};
    s.mix = M(mix);
}
void ClearSplitterDestination(AudioRendererConfig*, SplitterType* splitter, int index) {
    std::lock_guard lock(sLock);
    S(splitter)->next.at((size_t)index) = {};
}
void SetSplitterMixVolume(SplitterType* splitter, int index, SubMixType* mix, float volume, int source, int destination) {
    std::lock_guard lock(sLock);
    SetGain(&S(splitter)->next.at((size_t)index), M(mix), volume, source, destination);
}

// --- mixes ---

bool AcquireSubMix(AudioRendererConfig* config, SubMixType* mix, int sampleRate, int bufferCount) {
    std::lock_guard lock(sLock);
    if (sampleRate != G(config)->param.sampleRate)
        port::Log("audio: sub mix with %d Hz is mixed with %d Hz", sampleRate, G(config)->param.sampleRate);
    mix->info = NewMix(config, bufferCount, false);
    return mix->info != nullptr;
}
bool AcquireFinalMix(AudioRendererConfig* config, FinalMixType* mix, int bufferCount) {
    std::lock_guard lock(sLock);
    mix->info = NewMix(config, bufferCount, true);
    return mix->info != nullptr;
}
void ReleaseSubMix(AudioRendererConfig*, SubMixType* mix) {
    std::lock_guard lock(sLock);
    M(mix)->released = true;
    mix->info = nullptr;
}
void ReleaseFinalMix(AudioRendererConfig*, FinalMixType* mix) {
    std::lock_guard lock(sLock);
    M(mix)->released = true;
    mix->info = nullptr;
}
static void SetMixDestination(Mix* source, Mix* destination) {
    std::lock_guard lock(sLock);
    if (source->next.destination != destination)
        memset(source->next.gains, 0, sizeof(source->next.gains));
    source->next.destination = destination;
}
void SetSubMixDestination(AudioRendererConfig*, SubMixType* s, SubMixType* d) { SetMixDestination(M(s), M(d)); }
void SetSubMixDestination(AudioRendererConfig*, SubMixType* s, FinalMixType* d) { SetMixDestination(M(s), M(d)); }
void SetSubMixVolume(SubMixType* mix, float volume) {
    std::lock_guard lock(sLock);
    M(mix)->next.volume = volume;
}
void SetFinalMixVolume(FinalMixType* mix, float volume) {
    std::lock_guard lock(sLock);
    M(mix)->next.volume = volume;
}
static void SetMixGain(Mix* source, Mix* mix, float volume, int from, int to) {
    std::lock_guard lock(sLock);
    if (source->next.destination == mix && (uint32_t)from < (uint32_t)kMaxBuffers && (uint32_t)to < (uint32_t)kMaxBuffers)
        source->next.gains[from][to] = volume;
}
void SetSubMixMixVolume(SubMixType* s, SubMixType* m, float v, int from, int to) { SetMixGain(M(s), M(m), v, from, to); }
void SetSubMixMixVolume(SubMixType* s, FinalMixType* m, float v, int from, int to) { SetMixGain(M(s), M(m), v, from, to); }

Result AddDeviceSink(AudioRendererConfig*, DeviceSinkType* sink, FinalMixType* mix, const int8_t* input, int channelCount,
                     const char*) {
    std::lock_guard lock(sLock);
    Mix* m = M(mix);
    m->sinkChannels = std::clamp(channelCount, 0, 6);
    std::copy_n(input, m->sinkChannels, m->sink);
    sink->info = m;
    return ResultSuccess();
}
void RemoveDeviceSink(AudioRendererConfig*, DeviceSinkType* sink, FinalMixType* mix) {
    std::lock_guard lock(sLock);
    M(mix)->sinkChannels = 0;
    sink->info = nullptr;
}
// The engine asks for the size and removes the sink, but never adds one, so there is nothing to read.
size_t GetRequiredBufferSizeForCircularBufferSink(const AudioRendererParameter* param, int channelCount, int frameCount,
                                                  SampleFormat format) {
    return (size_t)param->sampleCount * (size_t)channelCount * (size_t)frameCount * GetSampleByteSize(format);
}
void RemoveCircularBufferSink(AudioRendererConfig*, CircularBufferSinkType* sink, FinalMixType*) { sink->info = nullptr; }
size_t ReadCircularBufferSink(CircularBufferSinkType*, void*, size_t) { return 0; }

// --- aux ---

size_t GetRequiredBufferSizeForAuxSendReturnBuffer(const AudioRendererParameter* param, int frameCount, int channelCount) {
    return (size_t)param->sampleCount * (size_t)frameCount * (size_t)channelCount * sizeof(int32_t);
}
static Result AddAuxTo(AuxType* aux, Mix* mix, size_t size) {
    std::lock_guard lock(sLock);
    Effect* e = NewEffect(mix, &aux->info);
    e->kind = Effect::kAux;
    e->send.resize(std::max<size_t>(size / sizeof(int32_t), 1));
    e->ret.resize(e->send.size());
    return ResultSuccess();
}
Result AddAux(AudioRendererConfig*, AuxType* aux, SubMixType* mix, void*, void*, size_t size) { return AddAuxTo(aux, M(mix), size); }
Result AddAux(AudioRendererConfig*, AuxType* aux, FinalMixType* mix, void*, void*, size_t size) { return AddAuxTo(aux, M(mix), size); }
void RemoveAux(AudioRendererConfig*, AuxType* aux, SubMixType*) { Remove(aux); }
void RemoveAux(AudioRendererConfig*, AuxType* aux, FinalMixType*) { Remove(aux); }
void SetAuxEnabled(AuxType* aux, bool enabled) { SetEnabled(E(aux), enabled); }
bool IsAuxRemovable(const AuxType* aux) { return IsRemovable(E(aux)); }
void SetAuxInputOutput(AuxType* aux, const int8_t* in, const int8_t* out, int count) { SetInputOutput(E(aux), in, out, count); }
// The thread of the game that computes effects of its own for every frame. On the console it runs before the others; here
// it has to compete with all of them for a processor, and what it returns too late is a gap in the sound.
static void AudioThread() {
    static thread_local int calls = 0;
    if (calls < 100 && ++calls == 100) SDL_SetThreadPriority(SDL_THREAD_PRIORITY_TIME_CRITICAL);
}
int ReadAuxSendBuffer(AuxType* aux, int* buffer, int count) {
    AudioThread();
    std::lock_guard lock(sLock);
    Effect* e = E(aux);
    int n = (int)std::min<size_t>((size_t)std::max(count, 0), e->sendFill);
    for (int i = 0; i < n; ++i) {
        buffer[i] = e->send[e->sendRead];
        e->sendRead = (e->sendRead + 1) % e->send.size();
    }
    e->sendFill -= (size_t)n;
    e->auxTaken += (size_t)n;
    return n;
}
int WriteAuxReturnBuffer(AuxType* aux, const int* buffer, int count) {
    std::lock_guard lock(sLock);
    Effect* e = E(aux);
    int n = (int)std::min<size_t>((size_t)std::max(count, 0), e->ret.size() - e->retFill);
    for (int i = 0; i < n; ++i)
        e->ret[(e->retRead + e->retFill++) % e->ret.size()] = buffer[i];
    e->auxRuns = true;
    e->auxTaken -= std::min(e->auxTaken, (size_t)n);
    sAuxReturned.notify_all();
    return n;
}

// --- delay ---
using DelayDsp = port::dsp::Delay;
using ReverbDsp = port::dsp::Reverb;
using I3dl2Dsp = port::dsp::I3dl2Reverb;
using CompressorDsp = port::dsp::Compressor;
using LimiterDsp = port::dsp::Limiter;

size_t GetRequiredBufferSizeForDelay(TimeSpan maxDelay, int sampleRate, int channelCount) {
    return port::dsp::RequiredSize<DelayDsp>(maxDelay, sampleRate, channelCount);
}
Result AddDelay(AudioRendererConfig* config, DelayType* delay, void* buffer, size_t size, SubMixType* mix,
                TimeSpan maxDelay, int channelCount) {
    return AddDsp<DelayDsp>(
        delay, M(mix), buffer, size, channelCount, [](Effect* e) { ((DelayDsp*)e->dsp)->Set(e->params.delay); }, maxDelay,
        G(config)->param.sampleRate, channelCount);
}
void* RemoveDelay(AudioRendererConfig*, DelayType* delay, SubMixType*) { return Remove(delay); }
void SetDelayEnabled(DelayType* delay, bool enabled) { SetEnabled(E(delay), enabled); }
bool IsDelayRemovable(const DelayType* delay) { return IsRemovable(E(delay)); }
void SetDelayInputOutput(DelayType* d, const int8_t* in, const int8_t* out, int count) { SetInputOutput(E(d), in, out, count); }
void SetDelayParameters(DelayType* d, const DelayParameterSet* p) { Change(E(d), [&](auto& q) { q.delay = *p; }); }
void SetDelayTime(DelayType* d, TimeSpan t) { Change(E(d), [&](auto& q) { q.delay.delayTime = t; }); }
void SetDelayInGain(DelayType* d, float v) { Change(E(d), [&](auto& q) { q.delay.inGain = v; }); }
void SetDelayFeedbackGain(DelayType* d, float v) { Change(E(d), [&](auto& q) { q.delay.feedbackGain = v; }); }
void SetDelayDryGain(DelayType* d, float v) { Change(E(d), [&](auto& q) { q.delay.dryGain = v; }); }
void SetDelayChannelSpread(DelayType* d, float v) { Change(E(d), [&](auto& q) { q.delay.channelSpread = v; }); }
void SetDelayLowPassAmount(DelayType* d, float v) { Change(E(d), [&](auto& q) { q.delay.lowPassAmount = v; }); }

// --- reverbs ---
size_t GetRequiredBufferSizeForReverb(int sampleRate, int channelCount) {
    return port::dsp::RequiredSize<ReverbDsp>(sampleRate, channelCount);
}
Result AddReverb(AudioRendererConfig* config, ReverbType* reverb, void* buffer, size_t size, SubMixType* mix,
                 int channelCount) {
    return AddDsp<ReverbDsp>(
        reverb, M(mix), buffer, size, channelCount, [](Effect* e) { ((ReverbDsp*)e->dsp)->Set(e->params.reverb); },
        G(config)->param.sampleRate, channelCount);
}
void* RemoveReverb(AudioRendererConfig*, ReverbType* reverb, SubMixType*) { return Remove(reverb); }
void SetReverbEnabled(ReverbType* reverb, bool enabled) { SetEnabled(E(reverb), enabled); }
bool IsReverbRemovable(const ReverbType* reverb) { return IsRemovable(E(reverb)); }
void SetReverbInputOutput(ReverbType* r, const int8_t* in, const int8_t* out, int count) { SetInputOutput(E(r), in, out, count); }
void SetReverbParameters(ReverbType* r, const ReverbParameterSet* p) { Change(E(r), [&](auto& q) { q.reverb = *p; }); }

size_t GetRequiredBufferSizeForI3dl2Reverb(int sampleRate, int channelCount) {
    return port::dsp::RequiredSize<I3dl2Dsp>(sampleRate, channelCount);
}
Result AddI3dl2Reverb(AudioRendererConfig* config, I3dl2ReverbType* reverb, void* buffer, size_t size, SubMixType* mix,
                      int channelCount) {
    return AddDsp<I3dl2Dsp>(
        reverb, M(mix), buffer, size, channelCount, [](Effect* e) { ((I3dl2Dsp*)e->dsp)->Set(e->params.i3dl2); },
        G(config)->param.sampleRate, channelCount);
}
void* RemoveI3dl2Reverb(AudioRendererConfig*, I3dl2ReverbType* reverb, SubMixType*) { return Remove(reverb); }
void SetI3dl2ReverbEnabled(I3dl2ReverbType* reverb, bool enabled) { SetEnabled(E(reverb), enabled); }
bool IsI3dl2ReverbRemovable(const I3dl2ReverbType* reverb) { return IsRemovable(E(reverb)); }
void SetI3dl2ReverbInputOutput(I3dl2ReverbType* r, const int8_t* in, const int8_t* out, int n) { SetInputOutput(E(r), in, out, n); }
void SetI3dl2ReverbParameters(I3dl2ReverbType* r, const I3dl2ReverbParameterSet* p) {
    Change(E(r), [&](auto& q) { q.i3dl2 = *p; });
}
#define I3DL2(name, type, field, value) \
    void SetI3dl2Reverb##name(I3dl2ReverbType* r, type v) { Change(E(r), [&](auto& q) { q.i3dl2.field = value; }); }
I3DL2(RoomGain, float, roomGain, v)
I3DL2(RoomHfGain, float, roomHfGain, v)
I3DL2(ReverbGain, float, reverbGain, v)
I3DL2(ReflectionsGain, float, reflectionsGain, v)
I3DL2(HfReference, float, hfReference, v)
I3DL2(LateReverbDecayTime, TimeSpan, lateReverbDecayTime, v.Seconds())
I3DL2(LateReverbDelayTime, TimeSpan, lateReverbDelayTime, v.Seconds())
I3DL2(ReflectionDelayTime, TimeSpan, reflectionDelayTime, v.Seconds())
I3DL2(LateReverbHfDecayRatio, float, lateReverbHfDecayRatio, v)
I3DL2(LateReverbDiffusion, float, lateReverbDiffusion, v)
I3DL2(LateReverbDensity, float, lateReverbDensity, v)

// --- compressor (has no buffer of the program: one per effect object) ---
Result AddCompressor(AudioRendererConfig* config, CompressorType* compressor, SubMixType* mix, int channelCount) {
    std::lock_guard lock(sLock);
    Effect* e = NewEffect(M(mix), &compressor->info);
    e->send.resize(port::dsp::RequiredSize<CompressorDsp>(48000, channelCount) / sizeof(int32_t) + 16);  // its memory
    e->dsp = port::dsp::Create<CompressorDsp>(e->send.data(), e->send.size() * sizeof(int32_t), G(config)->param.sampleRate,
                                              channelCount);
    e->apply = [](Effect* x) { ((CompressorDsp*)x->dsp)->Set(x->params.compressor); };
    e->params.compressor.ratio = 1;
    e->next.count = channelCount;
    e->changed = true;
    return ResultSuccess();
}
void RemoveCompressor(AudioRendererConfig*, CompressorType* compressor, SubMixType*) { Remove(compressor); }
void RemoveCompressor(AudioRendererConfig*, CompressorType* compressor, FinalMixType*) { Remove(compressor); }
void SetCompressorEnabled(CompressorType* c, bool enabled) { SetEnabled(E(c), enabled); }
bool IsCompressorRemovable(const CompressorType* c) { return IsRemovable(E(c)); }
void SetCompressorInputOutput(CompressorType* c, const int8_t* in, const int8_t* out, int n) { SetInputOutput(E(c), in, out, n); }
void SetCompressorThreshold(CompressorType* c, float v) { Change(E(c), [&](auto& q) { q.compressor.threshold = v; }); }
void SetCompressorRatio(CompressorType* c, float v) { Change(E(c), [&](auto& q) { q.compressor.ratio = v; }); }
void SetCompressorAttackTime(CompressorType* c, TimeSpan t) { Change(E(c), [&](auto& q) { q.compressor.attackTime = t; }); }
void SetCompressorReleaseTime(CompressorType* c, TimeSpan t) { Change(E(c), [&](auto& q) { q.compressor.releaseTime = t; }); }
void SetCompressorOutGain(CompressorType* c, float v) { Change(E(c), [&](auto& q) { q.compressor.outGain = v; }); }
void SetCompressorMakeupGainEnabled(CompressorType* c, bool v) {
    Change(E(c), [&](auto& q) { q.compressor.isMakeupGainEnabled = v; });
}

// --- light limiter ---
size_t GetRequiredBufferSizeForLightLimiter(TimeSpan maxLookAhead, int sampleRate, int channelCount) {
    return port::dsp::RequiredSize<LimiterDsp>(maxLookAhead, sampleRate, channelCount);
}
Result AddLightLimiter(AudioRendererConfig* config, LightLimiterType* limiter, void* buffer, size_t size, SubMixType* mix,
                       TimeSpan maxLookAhead, int channelCount) {
    return AddDsp<LimiterDsp>(
        limiter, M(mix), buffer, size, channelCount, [](Effect* e) { ((LimiterDsp*)e->dsp)->Set(e->params.limiter); },
        maxLookAhead, G(config)->param.sampleRate, channelCount);
}
void* RemoveLightLimiter(AudioRendererConfig*, LightLimiterType* limiter, SubMixType*) { return Remove(limiter); }
void SetLightLimiterEnabled(LightLimiterType* l, bool enabled) { SetEnabled(E(l), enabled); }
bool IsLightLimiterRemovable(const LightLimiterType* l) { return IsRemovable(E(l)); }
void SetLightLimiterInputOutput(LightLimiterType* l, const int8_t* in, const int8_t* out, int n) { SetInputOutput(E(l), in, out, n); }
void SetLightLimiterParameters(LightLimiterType* l, const LightLimiterParameterSet* p) {
    Change(E(l), [&](auto& q) { q.limiter = *p; });
}
void SetLightLimiterStatisticsEnabled(LightLimiterType*, bool) {}  // always counted
void GetLightLimiterChannelStatistics(LightLimiterChannelStatistics* out, const LightLimiterType* limiter, int channel) {
    std::lock_guard lock(sLock);
    *out = (uint32_t)channel < (uint32_t)port::dsp::kMaxChannels ? ((LimiterDsp*)E(limiter)->dsp)->stats[channel]
                                                       : LightLimiterChannelStatistics{};
}

// --- biquad filter ---
Result AddBiquadFilter(AudioRendererConfig*, BiquadFilterType* filter, SubMixType* mix) {
    std::lock_guard lock(sLock);
    Effect* e = NewEffect(M(mix), &filter->info);
    e->kind = Effect::kBiquad;
    e->apply = [](Effect* x) { x->biquadNow = x->params.biquad; };
    return ResultSuccess();
}
void RemoveBiquadFilter(AudioRendererConfig*, BiquadFilterType* filter, SubMixType*) { Remove(filter); }
void SetBiquadFilterEnabled(BiquadFilterType* f, bool enabled) { SetEnabled(E(f), enabled); }
bool IsBiquadFilterRemovable(const BiquadFilterType* f) { return IsRemovable(E(f)); }
void SetBiquadFilterInputOutput(BiquadFilterType* f, const int8_t* in, const int8_t* out, int n) { SetInputOutput(E(f), in, out, n); }
void SetBiquadFilterParameter(BiquadFilterType* f, const TBiquadFilterParameter<float>& p) {
    Change(E(f), [&](auto& q) { q.biquad = p; });
}

// --- the effects for buffers of the program ---

template <typename Dsp, typename T, typename... Args>
static void InitializeAux(T* type, void* buffer, size_t size, Args... args) {
    type->info = port::dsp::Create<Dsp>(buffer, size, args...);
    if (!type->info)
        port::Log("audio: the buffer of an aux effect is too small");
}
static port::dsp::Processor* P(void* info) { return (port::dsp::Processor*)info; }

static void SetAuxMap(void* info, const int8_t* in, const int8_t* out, int count) {
    if (!info)
        return;
    for (int c = 0; c < std::min({count, P(info)->channels, port::dsp::kMaxChannels}); ++c) {
        P(info)->in[c] = in[c];
        P(info)->out[c] = out[c];
    }
}
static void ProcessAux(void* info, int* out, const int* in, uint32_t sampleCount) {
    port::dsp::Processor* p = P(info);
    if (!p)
        return;
    thread_local Block work[port::dsp::kMaxChannels];
    float* ch[port::dsp::kMaxChannels];
    for (uint32_t at = 0; at < sampleCount;) {
        uint32_t n = std::min<uint32_t>(sampleCount - at, kMaxBlock);
        for (int c = 0; c < p->channels; ++c) {
            ch[c] = work[c];
            const int* s = in + (size_t)p->in[c] * sampleCount + at;
            for (uint32_t i = 0; i < n; ++i)
                work[c][i] = (float)s[i];
        }
        p->Process(ch, (int)n);
        for (int c = 0; c < p->channels; ++c) {
            int* d = out + (size_t)p->out[c] * sampleCount + at;
            for (uint32_t i = 0; i < n; ++i)
                d[i] = (int)std::lrint(std::clamp(work[c][i], -8388608.0f, 8388607.0f));
        }
        at += n;
    }
}

size_t GetRequiredBufferSizeForAuxDelay(TimeSpan t, int rate, int ch) { return GetRequiredBufferSizeForDelay(t, rate, ch); }
void InitializeAuxDelay(AuxDelayType* d, void* buffer, size_t size, TimeSpan maxDelay, int rate, int channels) {
    InitializeAux<DelayDsp>(d, buffer, size, maxDelay, rate, channels);
}
void SetAuxDelayParameters(AuxDelayType* d, const DelayParameterSet* p) { ((DelayDsp*)P(d->info))->Set(*p); }
void SetAuxDelayInputOutput(AuxDelayType* d, const int8_t* in, const int8_t* out, int n) { SetAuxMap(d->info, in, out, n); }
void ProcessAuxDelay(AuxDelayType* d, int* out, const int* in, uint32_t n) { ProcessAux(d->info, out, in, n); }

size_t GetRequiredBufferSizeForAuxReverb(int rate, int channels) { return GetRequiredBufferSizeForReverb(rate, channels); }
void InitializeAuxReverb(AuxReverbType* r, void* buffer, size_t size, int rate, int channels) {
    InitializeAux<ReverbDsp>(r, buffer, size, rate, channels);
}
void SetAuxReverbParameters(AuxReverbType* r, const ReverbParameterSet* p) { ((ReverbDsp*)P(r->info))->Set(*p); }
void SetAuxReverbInputOutput(AuxReverbType* r, const int8_t* in, const int8_t* out, int n) { SetAuxMap(r->info, in, out, n); }
void ProcessAuxReverb(AuxReverbType* r, int* out, const int* in, uint32_t n) { ProcessAux(r->info, out, in, n); }

size_t GetRequiredBufferSizeForAuxI3dl2Reverb(int rate, int ch) { return GetRequiredBufferSizeForI3dl2Reverb(rate, ch); }
void InitializeAuxI3dl2Reverb(AuxI3dl2ReverbType* r, void* buffer, size_t size, int rate, int channels) {
    InitializeAux<I3dl2Dsp>(r, buffer, size, rate, channels);
}
void SetAuxI3dl2ReverbParameters(AuxI3dl2ReverbType* r, const I3dl2ReverbParameterSet* p) { ((I3dl2Dsp*)P(r->info))->Set(*p); }
void SetAuxI3dl2ReverbInputOutput(AuxI3dl2ReverbType* r, const int8_t* in, const int8_t* out, int n) { SetAuxMap(r->info, in, out, n); }
void ProcessAuxI3dl2Reverb(AuxI3dl2ReverbType* r, int* out, const int* in, uint32_t n) { ProcessAux(r->info, out, in, n); }

size_t GetRequiredBufferSizeForAuxCompressor() { return port::dsp::RequiredSize<CompressorDsp>(48000, 6); }
void InitializeAuxCompressor(AuxCompressorType* c, void* buffer, size_t size, int rate, int channels) {
    InitializeAux<CompressorDsp>(c, buffer, size, rate, channels);
}
void SetAuxCompressorParameters(AuxCompressorType* c, const CompressorParameterSet* p) { ((CompressorDsp*)P(c->info))->Set(*p); }
void SetAuxCompressorInputOutput(AuxCompressorType* c, const int8_t* in, const int8_t* out, int n) { SetAuxMap(c->info, in, out, n); }
void ProcessAuxCompressor(AuxCompressorType* c, int* out, const int* in, uint32_t n) { ProcessAux(c->info, out, in, n); }

size_t GetRequiredBufferSizeForAuxLimiter(TimeSpan t, int rate, int ch) { return GetRequiredBufferSizeForLightLimiter(t, rate, ch); }
void InitializeAuxLimiter(AuxLimiterType* l, void* buffer, size_t size, TimeSpan maxLookAhead, TimeSpan, int rate, int channels) {
    InitializeAux<LimiterDsp>(l, buffer, size, maxLookAhead, rate, channels);
}
void SetAuxLimiterParameters(AuxLimiterType* l, const LimiterParameterSet* p) {
    ((LimiterDsp*)P(l->info))->Set({p->attackTime, p->releaseTime, p->attackTime, (float)p->threshold / 32767, 1, 1});  // it sees a peak the attack ahead
}
void SetAuxLimiterInputOutput(AuxLimiterType* l, const int8_t* in, const int8_t* out, int n) { SetAuxMap(l->info, in, out, n); }
void ProcessAuxLimiter(AuxLimiterType* l, int* out, const int* in, uint32_t n) { ProcessAux(l->info, out, in, n); }

size_t GetRequiredBufferSizeForAuxLightLimiter(TimeSpan t, int rate, int ch) {
    return GetRequiredBufferSizeForLightLimiter(t, rate, ch);
}
void InitializeAuxLightLimiter(AuxLightLimiterType* l, void* buffer, size_t size, TimeSpan maxLookAhead, int rate, int channels) {
    InitializeAux<LimiterDsp>(l, buffer, size, maxLookAhead, rate, channels);
}
void SetAuxLightLimiterParameters(AuxLightLimiterType* l, const LightLimiterParameterSet* p) { ((LimiterDsp*)P(l->info))->Set(*p); }
void SetAuxLightLimiterInputOutput(AuxLightLimiterType* l, const int8_t* in, const int8_t* out, int n) { SetAuxMap(l->info, in, out, n); }
void GetAuxLightLimiterInputOutput(int8_t* in, int8_t* out, int* count, const AuxLightLimiterType* l, int max) {
    *count = l->info ? std::min(max, P(l->info)->channels) : 0;
    for (int c = 0; c < *count; ++c) {
        in[c] = P(l->info)->in[c];
        out[c] = P(l->info)->out[c];
    }
}
void ProcessAuxLightLimiter(AuxLightLimiterType* l, int* out, const int* in, uint32_t n) { ProcessAux(l->info, out, in, n); }
}  // namespace nn::audio

void port::SetAudioTap(void (*tap)(const float* const ch[6], int samples)) { nn::audio::sTap = tap; }
void port::QuietSound(int ms) {
    const auto till = std::chrono::steady_clock::now().time_since_epoch() + std::chrono::milliseconds(ms);
    nn::audio::sQuietTill = std::chrono::duration_cast<std::chrono::nanoseconds>(till).count();
}
double port::SoundSeconds() { return nn::audio::sMixed; }
void port::SoundGoesTo(double seconds) {
    nn::audio::sGoalLasts = seconds >= 0;
    if (seconds >= 0) nn::audio::sGoal = seconds;
    else if (nn::audio::sGoal >= 0 && nn::audio::sMixed >= nn::audio::sGoal) nn::audio::sGoal = -1;  // else the mixer does, when it is there
}
void port::SoundPace(float pace) { nn::audio::sPace = std::clamp(pace, 0.1f, 1.0f); }
void port::SoundDark(float amount) { nn::audio::sDark = std::clamp(amount, 0.0f, 1.0f); }
void port::SoundBlow(float strong) { nn::audio::sBlow = std::clamp(strong, 0.0f, 1.0f); }
void port::NotifyAudioDevice() {
    if (nn::audio::sDeviceEvent)
        nn::os::SignalSystemEvent(nn::audio::sDeviceEvent);
}
