// The pitch ratio of an offset in semitones (2^(x/12)); within +-0.01 exactly 1. Names are guesses.
#include "types.h"

extern "C" float exp2f(float x);

f32 SemitoneRatio(f32 semitones) __asm__("_Z19SemitoneRatioDCC2D0f");  // 0x7100DCC2D0

// 0x7100DCC2D0
[[gnu::cold]] f32 SemitoneRatio(f32 semitones) {
    if (semitones > 0.01f)
        return exp2f(semitones * 0.083333336f);
    if (semitones < -0.01f) {
        f32 r = exp2f(semitones * -0.083333336f);
        return 1.0f / r;
    }
    f32 one = 1.0f;
    asm("" : "+w"(one));
    return one;
}
