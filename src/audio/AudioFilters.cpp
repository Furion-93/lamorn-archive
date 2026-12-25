// The filter of a sound state's parameters: a type (1 low pass, 2 high pass, ...) and three values,
// blended between two parameter sets (the fade with the level is BlendFilter, 0x71001811A8, on the
// voices branch). Names are guesses.
#include "types.h"

// 16 bytes, returned in x0/x1
struct AudioFilter {
    s32 mType;
    f32 mX;
    f32 mY;
    f32 mZ;
};

AudioFilter LerpFilter(f32 t, const AudioFilter* from, const AudioFilter* to);  // 0x710054F0BC

// 0x710054F0BC: between two filters of the same type; otherwise the nearer one
AudioFilter LerpFilter(f32 t, const AudioFilter* from, const AudioFilter* to) {
    if (from->mType != to->mType)
        return t < 0.5f ? *from : *to;
    f32 x = t >= 1.0f ? to->mX : from->mX + (to->mX - from->mX) * t;
    if (t <= 0.0f)
        x = from->mX;
    return {from->mType, x, from->mY + (to->mY - from->mY) * t, from->mZ + (to->mZ - from->mZ) * t};
}
