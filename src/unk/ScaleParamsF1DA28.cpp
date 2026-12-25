// Returns a copy of five floats scaled component-wise by the factors at +0x628. Names are guesses.
#include "types.h"

struct Params5F1DA28 {
    f32 mValues[5];
};

struct ScalerF1DA28 {
    u8 unk000[0x628];
    Params5F1DA28 mScale;  // 0x628

    Params5F1DA28 Scale(const Params5F1DA28& in) const;  // 0x7100F1DA28
};

// 0x7100F1DA28
Params5F1DA28 ScalerF1DA28::Scale(const Params5F1DA28& in) const {
    Params5F1DA28 result = in;
    for (int i = 0; i < 5; i++)
        result.mValues[i] = result.mValues[i] * mScale.mValues[i];
    return result;
}
