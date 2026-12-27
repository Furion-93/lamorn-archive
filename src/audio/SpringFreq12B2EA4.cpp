// The angular frequency of a spring, 2 pi sqrt(stiffness / ratio), where the ratio is the length of a vector over a
// scale (component 0xA4B59677); 0 when either is not positive. Not sound. Names are guesses.
#include "audio/SoundShape.h"
#include "graph/GraphMath.h"

f32 FastSqrtOutOfLine(f32 x);  // 0x710060AC90

struct Spring {
    u8 mUnk00[0x24];
    f32 mScale;      // 0x24
    u8 mUnk28[0xE4 - 0x28];
    AudioVec3 mVec;  // 0xE4

    f32 Frequency(f32 stiffness) __asm__("_ZN13Spring12B2EA49FrequencyEf");  // 0x71012B2EA4
};

// 0x71012B2EA4
f32 Spring::Frequency(f32 stiffness) {
    f32 result = 0.0f;
    if (mScale > 0.0f) {
        f32 ratio = Vec3Length(&mVec) / mScale;
        if (ratio > 0.0f)
            result = FastSqrtOutOfLine(stiffness / ratio) * kGraphTwoPi;
    }
    return result;
}
