#pragma once
// The device behind the renderer: SDL, or only the clock when there is no device.
#include <algorithm>

namespace port::audio_out {
void Start(int sampleRate, int frameSamples);
void Stop();
// Blocks until the next frame is needed. False after Stop.
bool WaitForFrame();
void Pause(bool on);  // silence, and WaitForFrame blocks
// One frame in the order front left, front right, centre, low frequency, back left, back right; -1..1.
void Push(const float* const ch[6]);
int Gaps();  // how often the device ran dry since Start

// 5.1 to stereo for a device without 5.1, with the console's default coefficients (Ryujinx
// Constants.DefaultSurroundToStereoCoefficients and DownMixSurroundToStereoCommand.cs): front 1, centre
// 0.707, low frequency 0.251, back 0.707. Clipped to -1..1 after the sum.
inline void DownmixToStereo(const float in[6], float out[2]) {
    constexpr float kCentre = 0.707f, kLfe = 0.251f, kBack = 0.707f;
    float common = kCentre * in[2] + kLfe * in[3];
    out[0] = std::clamp(in[0] + common + kBack * in[4], -1.0f, 1.0f);
    out[1] = std::clamp(in[1] + common + kBack * in[5], -1.0f, 1.0f);
}
}  // namespace port::audio_out
