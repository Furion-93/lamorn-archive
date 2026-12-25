// Pitch ratio of a semitone offset (2^(x/12)); offsets within +-0.01 give exactly 1. Literal-pool
// constants: never ran in the profile. Names are guesses.
#include "types.h"

extern "C" float exp2f(float x);

f32 SemitoneRatioDCC2D0(f32 semitones);  // 0x7100DCC2D0

// 0x7100DCC2D0
[[gnu::cold]] f32 SemitoneRatioDCC2D0(f32 semitones) {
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
