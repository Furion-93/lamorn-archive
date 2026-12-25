// Stores an angle (radians) clamped to [-20, 15] degrees at +0x14, using fsel-style min/max (the sign
// of the difference picks the value). Names are guesses.
#include "types.h"

static inline f32 SelMax6507E8(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}
static inline f32 SelMin6507E8(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

struct Cam6507E8 {
    u8 _00[0x14];
    f32 mPitch;  // 0x14

    void SetPitch(const f32* angle);  // 0x71006507E8
};

// 0x71006507E8
[[gnu::cold]] void Cam6507E8::SetPitch(const f32* angle) {
    f32 deg = *angle * 57.295776f;
    deg = SelMax6507E8(-20.0f, deg);
    deg = SelMin6507E8(deg, 15.0f);
    mPitch = deg * 0.017453292f;
}
