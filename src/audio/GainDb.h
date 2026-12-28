#pragma once
// A gain as decibels. Names are guesses.
#include "types.h"

// -96 dB as gain and 20 / ln 10, initialized on first use (shared with the voice update)
static inline f32 SilenceGain() {
    static f32 sGain = __builtin_powf(10.0f, -96.0f * 0.05f);
    return sGain;
}

static inline f32 GainToDbScale() {
    static f32 sScale = 20.0f / __builtin_logf(10.0f);
    return sScale;
}
