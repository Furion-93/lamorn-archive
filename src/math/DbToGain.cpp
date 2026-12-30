// Decibels to a linear gain (0 dB within 0.05 is exactly 1). Names are guesses.
#include "math/Near.h"
#include "types.h"

f32 DbToGain(f32 db);  // 0x71006E4090

// 0x71006E4090
f32 DbToGain(f32 db) {
    if (IsSmall(db, 0.05f))
        return 1.0f;  // cold
    return __builtin_powf(10.0f, db * 0.05f);
}
