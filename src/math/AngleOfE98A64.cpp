// Angle of a 2D vector, wrapped into [0, 2pi). Names are guesses.
#include "types.h"

f32 Atan2(f32 y, f32 x) __asm__("Fn_7100641FE0");

struct Vec2 {
    f32 x;
    f32 y;
};

f32 AngleOf(const Vec2* v) __asm__("_Z13AngleOfE98A64PK10Vec2E98A64");  // 0x7100E98A64

// 0x7100E98A64
[[gnu::cold]] f32 AngleOf(const Vec2* v) {
    const f32 kTwoPi = 6.2831855f;
    f32 a = Atan2(v->y, v->x);
    a = a - (f32)(s32)(a * (1.0f / kTwoPi)) * kTwoPi;
    return a < 0.0f ? a + kTwoPi : a;
}
