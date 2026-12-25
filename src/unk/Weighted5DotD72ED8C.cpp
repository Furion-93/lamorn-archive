// Weighted sum of five values with the five weights at +0x628. Names are guesses.
#include "types.h"

struct Weights72ED8C {
    u8 _00[0x628];
    f32 mWeights[5];  // 0x628

    f32 Apply(const f32* values) const;  // 0x710072ED8C
};

// m: the original loads the fifth weight earlier (scheduling only).
// 0x710072ED8C
f32 Weights72ED8C::Apply(const f32* values) const {
    f32 sum = 0.0f;
    for (s32 i = 0; i < 5; i++) {
        f32 p = values[i] * mWeights[i];
        sum += p;
    }
    return sum;
}
