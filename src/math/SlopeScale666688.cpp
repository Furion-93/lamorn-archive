// Scales a value by the horizontal share of a slope: len / sqrt(len^2 + rise^2) for the length of a
// vector, when it is longer than 0.05. Names are guesses.
#include "audio/SoundShape.h"
#include "math/Functions.h"
#include "util/FastMath.h"

extern const f32 kMinLength __asm__("g_71013BEA00");  // 0.05

struct Object {
    f32 SlopeScale(f32 value, f32 rise, const AudioVec3* v)
        __asm__("_ZN9Obj66668810SlopeScaleEffPK9AudioVec3");  // 0x7100666688
};

// 0x7100666688
f32 Object::SlopeScale(f32 value, f32 rise, const AudioVec3* v) {
    f32 len = Vec3Length(v);
    if (len > kMinLength) {
        f32 rise2 = rise * rise;
        f32 len2 = len * len;
        value = len / FastSqrt(rise2 + len2) * value;
    }
    return value;
}
