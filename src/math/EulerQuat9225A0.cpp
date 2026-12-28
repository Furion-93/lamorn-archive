// Quaternion {w, x, y, z} of three rotations: z by the first angle, y by the second, x by the third
// (product of the axis-angle quaternions). Names are guesses.
#include "types.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Quat {
    f32 w, x, y, z;
};

static inline Quat AxisAngle(f32 angle, f32 ax, f32 ay, f32 az) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, s * ax, s * ay, s * az};
}

static inline Quat Mul(const Quat& a, const Quat& b) {
    Quat r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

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
    Quat q1 = AxisAngle(*zAngle, 0.0f, 0.0f, 1.0f);
    Quat q2 = AxisAngle(*yAngle, 0.0f, 1.0f, 0.0f);
    Quat p = Mul(q1, q2);
    Quat q3 = AxisAngle(*xAngle, 1.0f, 0.0f, 0.0f);
    return MulXFirst(p, q3);
}
