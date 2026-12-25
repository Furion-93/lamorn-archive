// Scales a value by the horizontal share of a slope: len / sqrt(len^2 + rise^2) for the length of a
// vector, when it is longer than 0.05. Names are guesses.
#include "audio/SoundShape.h"
#include "util/FastMath.h"

f32 Vec3Length(const AudioVec3* v);  // 0x7100482E10

extern const f32 kMinLength666688 __asm__("g_71013BEA00");  // 0.05

struct Obj666688 {
    f32 SlopeScale(f32 value, f32 rise, const AudioVec3* v);  // 0x7100666688
};

// 0x7100666688
f32 Obj666688::SlopeScale(f32 value, f32 rise, const AudioVec3* v) {
    f32 len = Vec3Length(v);
    if (len > kMinLength666688) {
        f32 rise2 = rise * rise;
        f32 len2 = len * len;
        value = len / FastSqrt(rise2 + len2) * value;
    }
    return value;
}
