// Returns a copy of five floats scaled component-wise by the factors at +0x628. Names are guesses.
#include "types.h"

struct Params5 {
    f32 mValues[5];
};

struct Scaler {
    u8 unk000[0x628];
    Params5 mScale;  // 0x628

    Params5 Scale(const Params5& in) const
        __asm__("_ZNK12ScalerF1DA285ScaleERK13Params5F1DA28");  // 0x7100F1DA28
};

// 0x7100F1DA28
Params5 Scaler::Scale(const Params5& in) const {
    Params5 result = in;
    for (int i = 0; i < 5; i++)
        result.mValues[i] = result.mValues[i] * mScale.mValues[i];
    return result;
}
