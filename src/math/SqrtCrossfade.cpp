// Equal-power crossfade gains: sqrt(1 - t) and sqrt(t), snapped to 1/0 near the ends. Names are guesses.
#include "util/FastMath.h"

void SqrtCrossfadeGains(f32 t, f32* from, f32* to);  // 0x7100DCC1A0

// 0x7100DCC1A0
[[gnu::cold]] void SqrtCrossfadeGains(f32 t, f32* from, f32* to) {
    f32 gain;
    if (t < 0x1.0001p-16f) {
        *from = 1.0f;
        gain = 0.0f;  // hot
    } else if (t > 0x1.fffep-1f) {
        *from = 0.0f;
        gain = 1.0f;
    } else {
        f32 rest = 1.0f - t;
        *from = rest > 0.0f ? rest * FastRsqrt(rest) : 0.0f;
        gain = t > 0.0f ? t * FastRsqrt(t) : 0.0f;
    }
    *to = gain;  // hot
}
