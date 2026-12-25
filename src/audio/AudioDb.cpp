// Gain to decibels. Names are guesses.
#include "types.h"

extern "C" float logf(float);

// -96 dB as gain and 20 / ln 10, initialized on first use (shared with the voice update)
static inline f32 SilenceGain() {
    [[gnu::used]] static f32 sGain = __builtin_powf(10.0f, -96.0f * 0.05f);
    return sGain;
}
static inline f32 GainToDbScale() {
    [[gnu::used]] static f32 sScale = 20.0f / __builtin_logf(10.0f);
    return sScale;
}

f32 GainToDb(f32 gain);  // 0x710019F210

f32 GainToDb(f32 gain) {
    f32 silence = SilenceGain();
    f32 scale = GainToDbScale();
    if (gain <= silence)
        return -96.0f;
    return scale * logf(gain);
}
