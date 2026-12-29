// Sets the pitch of the bike's camera, limited to -20 to 15 degrees; `angle` is in radians. Called by ResetBikeCamera
// (0x7100650338). Names are guesses.
#include "math/MinMax.h"
#include "math/Numbers.h"
#include "types.h"

struct BikeCameraView {
    u8 _00[0x14];
    f32 mPitch;  // 0x14

    void SetPitch(const f32* angle) __asm__("_ZN9Cam6507E88SetPitchEPKf");  // 0x71006507E8
};

// 0x71006507E8
[[gnu::cold]] void BikeCameraView::SetPitch(const f32* angle) {
    f32 degrees = *angle * kDegreesPerRadian;
    degrees = Clamp(degrees, -20.0f, 15.0f);
    mPitch = degrees * kRadiansPerDegree;
}
