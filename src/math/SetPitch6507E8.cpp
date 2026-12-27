// Sets the pitch of the bike's camera, limited to -20 to 15 degrees; `angle` is in radians. Called by ResetBikeCamera
// (0x7100650338). Names are guesses.
#include "types.h"

static inline f32 Max(f32 a, f32 b) {
    return a - b >= 0.0f ? a : b;
}
static inline f32 Min(f32 a, f32 b) {
    return a - b >= 0.0f ? b : a;
}

struct BikeCameraView {
    u8 _00[0x14];
    f32 mPitch;  // 0x14

    void SetPitch(const f32* angle) __asm__("_ZN9Cam6507E88SetPitchEPKf");  // 0x71006507E8
};

// 0x71006507E8
[[gnu::cold]] void BikeCameraView::SetPitch(const f32* angle) {
    f32 degrees = *angle * 57.295776f;
    degrees = Max(-20.0f, degrees);
    degrees = Min(degrees, 15.0f);
    mPitch = degrees * 0.017453292f;
}
