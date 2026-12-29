// Angle of a 2D vector, wrapped into [0, 2pi). Names are guesses.
#include "math/AngleMath.h"
#include "math/Types.h"

f32 Atan2(f32 y, f32 x) __asm__("Fn_7100641FE0");

f32 AngleOf(const Vec2* v) __asm__("_Z13AngleOfE98A64PK10Vec2E98A64");  // 0x7100E98A64

// 0x7100E98A64
[[gnu::cold]] f32 AngleOf(const Vec2* v) {
    return WrapTwoPi(Atan2(v->y, v->x));
}
