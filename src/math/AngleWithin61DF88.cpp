// Whether the angle between two vectors is below the one whose cosine is given, without square roots
// (squares keep their sign). Names are guesses.
#include "types.h"

struct Vec3f {
    f32 x, y, z;
};

bool CosineAbove(const Vec3f& a, const Vec3f& b, f32 cosine)
    __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");  // 0x710061DF88

// 0x710061DF88
bool CosineAbove(const Vec3f& a, const Vec3f& b, f32 cosine) {
    f32 dot = a.x * b.x + a.y * b.y + a.z * b.z;
    f32 dotSq = dot * dot;
    f32 dot2 = dot >= 0.0f ? dotSq : -dotSq;
    f32 cosSq = cosine * cosine;
    f32 cos2 = cosine >= 0.0f ? cosSq : -cosSq;
    f32 lenA = a.x * a.x + a.y * a.y + a.z * a.z;
    f32 lenB = b.x * b.x + b.y * b.y + b.z * b.z;
    return dot2 > cos2 * lenA * lenB;
}
