// A setting that only accepts values in [0, 10] (the value is clamped again on store). Names are
// guesses.
#include "types.h"

struct RangedSetting {
    u8 mUnk00[0x480];
    f32 mValue;  // 0x480

    void Set(f32 v);  // 0x7100438240
};

// 0x7100438240
void RangedSetting::Set(f32 v) {
    if (v >= 0.0f && v <= 10.0f) {
        f32 c = 0.0f - v >= 0.0f ? 0.0f : v;
        c = c + -10.0f >= 0.0f ? 10.0f : c;
        mValue = c;
    }
}
