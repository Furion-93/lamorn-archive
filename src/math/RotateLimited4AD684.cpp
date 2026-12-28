// The shortest rotation from one direction to another, limited to a maximum angle (w stored first);
// the kApart case of RotateTowardLimited1EDDCC without the alignment test.
// Names are guesses.
#include "math/Functions.h"
#include "math/Vectors.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);
extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

Quat RotateLimited(const Vec3* from, const Vec3* to, const f32* maxAngle) __asm__("fn_71004AD684");

// M: equiv EQUAL; spills and registers differ (as in RotateTowardLimited1EDDCC)
// 0x71004AD684
Quat RotateLimited(const Vec3* from, const Vec3* to, const f32* maxAngle) {
    Quat q = RotationBetween(from, to);
    f32 c = -1.0f - q.w >= 0.0f ? -1.0f : q.w;
    c = c - 1.0f >= 0.0f ? 1.0f : c;
    if (*maxAngle >= acosf(c) * 2.0f)
        return q;
    return vec::FromAxisAngle(vec::SafeNormalized({q.x, q.y, q.z}), *maxAngle);
}
