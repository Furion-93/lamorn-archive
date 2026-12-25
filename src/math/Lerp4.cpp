// Linear interpolation of four floats (a color or a 4D vector): a * (1 - t) + b * t. Names are guesses.
#include "types.h"

struct Lerp4f {
    f32 x, y, z, w;
};

Lerp4f Lerp4(const Lerp4f& a, const Lerp4f& b, f32 t);  // 0x710063B148

// 0x710063B148
Lerp4f Lerp4(const Lerp4f& a, const Lerp4f& b, f32 t) {
    f32 s = 1.0f - t;
    return {a.x * s + b.x * t, a.y * s + b.y * t, a.z * s + b.z * t, a.w * s + b.w * t};
}
