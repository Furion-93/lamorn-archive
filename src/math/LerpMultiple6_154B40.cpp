// Interpolates between two values in steps of 6 (at least three steps above the lower one); t is
// clamped to [0, 1]. Names are guesses.
#include "types.h"

f32 LerpMultipleOf6(f32 lo, f32 hi, f32 t) __asm__("_Z22LerpMultipleOf6_154B40fff");  // 0x7100154B40

// 0x7100154B40
f32 LerpMultipleOf6(f32 lo, f32 hi, f32 t) {
    t = 0.0f - t >= 0.0f ? 0.0f : t;
    t = t - 1.0f >= 0.0f ? 1.0f : t;
    u32 hiSteps = hi / 6.0f;
    u32 loSteps = lo / 6.0f;
    u32 n = t * (f32)(hiSteps - loSteps);
    if (n <= 3)
        n = 3;
    return (f32)(s32)((n + loSteps) * 6);
}
