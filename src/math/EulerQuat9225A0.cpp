// Quaternion {w, x, y, z} of three rotations: z by the first angle, y by the second, x by the third
// (product of the axis-angle quaternions). Names are guesses.
#include "math/CMath.h"
#include "math/QuatMath.h"
#include "math/Types.h"

// the same product with x computed before w (the last product of the original is written this way)
static inline Quat MulXFirst(const Quat& a, const Quat& b) {
    Quat r;
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

Quat EulerQuat(const f32* zAngle, const f32* yAngle, const f32* xAngle)
    __asm__("_Z15EulerQuat9225A0PKfS0_S0_");  // 0x71009225A0

// 0x71009225A0
Quat EulerQuat(const f32* zAngle, const f32* yAngle, const f32* xAngle) {
    Quat q1 = FromAxisAngle(*zAngle, 0.0f, 0.0f, 1.0f);
    Quat q2 = FromAxisAngle(*yAngle, 0.0f, 1.0f, 0.0f);
    Quat p = Multiply(q1, q2);
    Quat q3 = FromAxisAngle(*xAngle, 1.0f, 0.0f, 0.0f);
    return MulXFirst(p, q3);
}
