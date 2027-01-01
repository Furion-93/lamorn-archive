// The renderer's thread makes frames ahead into a ring, the SDL callback takes them out. The callback
// never renders, so a slow frame costs at most a gap (OutputRing.h).
#include "AudioOut.h"

#include <SDL.h>

#include <algorithm>
#include <chrono>
#include <condition_variable>
#include <cstring>
#include <mutex>
#include <vector>

#include "OutputRing.h"
#include "port/Port.h"
#include "port/Settings.h"
#include "port/Journey.h"
#include "port/Weather.h"

namespace port::audio_out {
namespace {
typedef std::chrono::steady_clock Clock;

std::mutex sLock;
std::condition_variable sNeeded;
bool sRun, sHeld;
SDL_AudioDeviceID sDevice;
int sChannels;  // of the device: 6 or 2
OutputRing sRing;
int sRate, sBurst;  // sBurst: samples per callback
int sGapsLogged;
Clock::duration sFrameTime;
Clock::time_point sNext;  // without a device

void SDLCALL Callback(void*, Uint8* stream, int bytes) {
    float* out = (float*)stream;
    size_t n = (size_t)bytes / sizeof(float) / (size_t)sChannels;
    {
        std::lock_guard lock(sLock);
        sRing.Pull(n, [&](const float* in) {
            if (sChannels == 6) {
                for (int c = 0; c < 6; ++c)
                    out[c] = std::clamp(in[c], -1.0f, 1.0f);
            } else {
                DownmixToStereo(in, out);
            }
            out += sChannels;
        });
    }
    sNeeded.notify_all();
}

// SDL3 (sdl2-compat) opens every device with the channels asked for and mixes them down itself, the front at 0.29: 10 dB too
// quiet on a stereo device. So the device is asked first; true if nothing is known of it.
bool HasSurround() {
#if SDL_VERSION_ATLEAST(2, 24, 0)
    SDL_AudioSpec spec = {};
    if (!SDL_GetDefaultAudioInfo(nullptr, &spec, 0) && spec.channels) return spec.channels >= 6;
#endif
    return true;
}

// 5.1 if the device has it, else stereo, mixed down here
SDL_AudioDeviceID Open(int rate, int frame) {
    if (!GetConfig().audio || !SDL_WasInit(SDL_INIT_AUDIO))
        return 0;
    SDL_AudioSpec want = {}, have = {};
    want.freq = rate;
    want.format = AUDIO_F32SYS;
    want.channels = port::settings::Value(port::settings::Speakers) || !HasSurround() ? 2 : 6;
    want.samples = (Uint16)(frame * 2);
    want.callback = Callback;
    // Not SDL_AUDIO_ALLOW_SAMPLES_CHANGE: with it SDL 2.30.0 never returns from here (dummy driver, 15 of 15 tries).
    // So SDL may call several times in a row to fill a larger device buffer; the ring grows until that fits.
    SDL_AudioDeviceID device = SDL_OpenAudioDevice(nullptr, 0, &want, &have, SDL_AUDIO_ALLOW_CHANNELS_CHANGE);
    if (device && have.channels != 6 && have.channels != 2) {
        SDL_CloseAudioDevice(device);
        want.channels = 2;
        device = SDL_OpenAudioDevice(nullptr, 0, &want, &have, 0);
    }
    if (!device) {
        Log("audio: no output device (%s), rendering without sound", SDL_GetError());
        return 0;
    }
    sChannels = have.channels;
    sBurst = have.samples;
    Log("audio: output with %d channels", sChannels);
    return device;
}
}  // namespace

void Start(int sampleRate, int frameSamples) {
    SDL_AudioDeviceID device = Open(sampleRate, frameSamples);  // it starts paused
    {
        std::lock_guard lock(sLock);
        sDevice = device;
        sRate = sampleRate;
        sRing.Reset(frameSamples, device ? sBurst : 0);
        sGapsLogged = 0;
        sFrameTime = std::chrono::nanoseconds(1000000000ll * frameSamples / sampleRate);
        sNext = Clock::now();
        sRun = true;
    }
    if (device)
        SDL_PauseAudioDevice(device, 0);
}

void Stop() {
    SDL_AudioDeviceID device;
    {
        std::lock_guard lock(sLock);
        sRun = false;
        device = sDevice;
        sDevice = 0;
    }
    sNeeded.notify_all();
    if (device)
        SDL_CloseAudioDevice(device);
}

void Pause(bool on) {
    SDL_AudioDeviceID device;
    {
        std::lock_guard lock(sLock);
        sHeld = on;
        device = sDevice;
    }
    if (device)
        SDL_PauseAudioDevice(device, on);  // not under the lock: it waits for the callback
    sNeeded.notify_all();
}

bool WaitForFrame() {
    std::unique_lock lock(sLock);
    sNeeded.wait(lock, [] { return !sHeld || !sRun; });
    auto stopped = [] { return !sRun; };
    if (sDevice) {
        // a device that went away takes nothing any more: go on after a while, the game waits for frames
        sNeeded.wait_for(lock, std::chrono::milliseconds(100),
                         [] { return !sRun || sRing.NeedsFrame(); });
        sNeeded.wait(lock, [] { return !sHeld || !sRun; });
        int gaps = sRing.Gaps(), ms = (int)(sRing.Target() * 1000 / (size_t)sRate);
        bool run = sRun, log = gaps > sGapsLogged && (gaps <= OutputRing::kMaxGrown || gaps >= sGapsLogged * 2);
        if (log)
            sGapsLogged = gaps;
        lock.unlock();
        if (log)
            Log("audio: the renderer was late, %d gaps so far, now %d ms ahead", gaps, ms);
        return run;
    }
    sNext += sFrameTime;
    Clock::time_point now = Clock::now();
    if (now - sNext > std::chrono::milliseconds(100))  // after a break (debugger, sleep) do not catch up
        sNext = now;
    sNeeded.wait_until(lock, sNext, stopped);
    return sRun;
}

static float Loudness() {
    using namespace port::settings;
    if (!Value(Background) && !port::WindowInFront()) return 0;
    return (float)Value(Volume) * 0.01f;
}

void Push(const float* const ch[6]) {
    std::lock_guard lock(sLock);
    if (!sDevice || !sRing.NeedsFrame()) return;
    // the weather of Sol Valley and a journey sound from the front, over the game's own mix
    static std::vector<float> left, right;
    left.assign(ch[0], ch[0] + sRing.Frame()), right.assign(ch[1], ch[1] + sRing.Frame());
    port::weather::AddSound(left.data(), right.data(), (int)left.size(), sRate);
    port::journey::AddSound(left.data(), right.data(), (int)left.size(), sRate);
    const float* const with[6] = {left.data(), right.data(), ch[2], ch[3], ch[4], ch[5]};
    sRing.Push(with, Loudness());  // clipped by the callback, after a downmix
}

int Gaps() {
    std::lock_guard lock(sLock);
    return sRing.Gaps();
}
}  // namespace port::audio_out
