// Linear crossfade weights for t clamped to [0, 1]: out gets 1 - t, in gets t. Names are guesses.
#include "types.h"

void CrossfadeWeights(f32 t, f32* out, f32* in) __asm__("_Z22CrossfadeWeightsDCC270fPfS_");  // 0x7100DCC270

// 0x7100DCC270
[[gnu::cold]] void CrossfadeWeights(f32 t, f32* out, f32* in) {
    f32 a, b;
    if (t <= 0.0f) {
        a = 1.0f;
        b = 0.0f;
    } else if (t >= 1.0f) {
        a = 0.0f;
        b = 1.0f;
    } else {
        a = 1.0f - t;
        b = t;
    }
    *out = a;
    *in = b;
}
