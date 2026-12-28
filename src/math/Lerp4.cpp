// Linear interpolation of four floats (a color or a 4D vector): a * (1 - t) + b * t. Names are guesses.
#include "math/Types.h"

Vec4 Lerp4(const Vec4& a, const Vec4& b, f32 t) __asm__("_Z5Lerp4RK6Lerp4fS1_f");  // 0x710063B148

// 0x710063B148
Vec4 Lerp4(const Vec4& a, const Vec4& b, f32 t) {
    f32 s = 1.0f - t;
    return {a.x * s + b.x * t, a.y * s + b.y * t, a.z * s + b.z * t, a.w * s + b.w * t};
}
