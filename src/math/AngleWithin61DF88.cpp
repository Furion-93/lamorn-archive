// Whether the angle between two vectors is below the one whose cosine is given, without square roots
// (squares keep their sign). Names are guesses.
#include "math/Types.h"
#include "math/VectorMath.h"

bool CosineAbove(const Vec3& a, const Vec3& b, f32 cosine)
    __asm__("_Z17CosineAbove61DF88RK5Vec3fS1_f");  // 0x710061DF88

// 0x710061DF88
bool CosineAbove(const Vec3& a, const Vec3& b, f32 cosine) {
    f32 dot = Dot(a, b);
    f32 dotSq = dot * dot;
    f32 dot2 = dot >= 0.0f ? dotSq : -dotSq;
    f32 cosSq = cosine * cosine;
    f32 cos2 = cosine >= 0.0f ? cosSq : -cosSq;
    f32 lenA = Dot(a, a);
    f32 lenB = Dot(b, b);
    return dot2 > cos2 * lenA * lenB;
}
