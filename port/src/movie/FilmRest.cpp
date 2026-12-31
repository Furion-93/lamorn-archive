// The sound of the opening film after the place where it is cut (port/FilmRest.h).
#include "port/FilmRest.h"

#include <algorithm>
#include <atomic>
#include <mutex>
#include <vector>

#include "Backend.h"
#include "port/Port.h"

namespace port::filmrest {
namespace {
std::mutex gLock;
std::vector<int16_t> gSound;  // interleaved
int gChannels = 0, gRate = 0;
size_t gAt = 0;  // samples per channel that have been heard
float gLoud = 0;
std::atomic<float> gLevel{1};
enum State { None, Ready, Plays, Fades };
std::atomic<int> gState{None};
constexpr float kFadeSeconds = 0.25f;
}  // namespace

void Begin() {
    std::lock_guard lock(gLock);
    gSound.clear(), gSound.shrink_to_fit();
    gState = None;
}
void Decode(std::unique_ptr<::movie::host::Codec> codec, const ::movie::host::Packet* packets, size_t count) {
    std::vector<int16_t> sound;
    int channels = 0, rate = 0;
    const auto take = [&] {
        for (::movie::host::Frame f; codec->Receive(&f) == ::movie::Status_Success; f = {}) {
            if (f.pcm.empty() || (channels && (f.channels != channels || f.sampleRate != rate))) continue;
            channels = f.channels, rate = f.sampleRate;
            sound.insert(sound.end(), f.pcm.begin(), f.pcm.end());
        }
    };
    for (size_t i = 0; codec && i < count; i++) {
        const auto& p = packets[i];
        for (int again = 0; again < 8 && codec->Send(p.data.data(), p.data.size(), p.timeUs, false) == ::movie::Status_InputBufferNotAvailable; again++) take();
        take();
    }
    if (codec) codec->Send(nullptr, 0, 0, true), take();
    std::lock_guard lock(gLock);
    gSound = std::move(sound), gChannels = channels, gRate = rate, gAt = 0, gLoud = 1;
    gState = Ready;  // without its sound too: the picture is gone, so the flight has to come
    port::Log("film: its end is left out for the flight, %.2f s of sound with %d channels kept", rate ? (double)gSound.size() / channels / rate : 0.0, channels);
}
bool There() { return gState == Ready; }
void Play() {
    int ready = Ready;
    gState.compare_exchange_strong(ready, Plays);
}
void Stop() {
    int plays = Plays;
    if (!gState.compare_exchange_strong(plays, Fades)) gState.compare_exchange_strong(plays = Ready, None);
}
void Level(float gain) {
    if (gState != Plays && gState != Fades) gLevel = gain;
}
void Mix(float* const* out, int count, int samples, int rate) {
    const int state = gState.load(std::memory_order_relaxed);
    if (state != Plays && state != Fades) return;
    std::unique_lock lock(gLock, std::try_to_lock);
    if (!lock.owns_lock()) return;
    const size_t all = gChannels ? gSound.size() / (size_t)gChannels : 0;
    if (gAt >= all || gLoud <= 0 || gRate != rate) {
        gSound.clear(), gSound.shrink_to_fit(), gState = None;
        return;
    }
    const int n = (int)std::min<size_t>((size_t)samples, all - gAt);
    const float level = gLevel / 32768;
    const float step = state == Fades ? 1 / (kFadeSeconds * (float)rate) : 0;
    for (int i = 0; i < n; i++) {
        const int16_t* const s = &gSound[(gAt + (size_t)i) * (size_t)gChannels];
        const float loud = std::max(gLoud - step * (float)i, 0.0f) * level;
        for (int c = 0; c < std::min(gChannels, count); c++)
            if (out[c]) out[c][i] += (float)s[c] * loud;
        if (gChannels == 1 && count > 1 && out[1]) out[1][i] += (float)s[0] * loud;
    }
    gAt += (size_t)n, gLoud -= step * (float)n;
}

}  // namespace port::filmrest
