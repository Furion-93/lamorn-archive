// Quaternion {w, x, y, z} of three rotations: z by the first angle, y by the second, x by the third
// (product of the axis-angle quaternions). Names are guesses.
#include "types.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Quat9225A0 {
    f32 w, x, y, z;
};

static inline Quat9225A0 AxisAngle9225A0(f32 angle, f32 ax, f32 ay, f32 az) {
    f32 half = angle * 0.5f;
    f32 c = cosf(half);
    f32 s = sinf(half);
    return {c, s * ax, s * ay, s * az};
}

static inline Quat9225A0 Mul9225A0(const Quat9225A0& a, const Quat9225A0& b) {
    Quat9225A0 r;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

// the same product with x computed before w (the last product of the original is written this way)
static inline Quat9225A0 MulXFirst9225A0(const Quat9225A0& a, const Quat9225A0& b) {
    Quat9225A0 r;
    r.x = a.w * b.x + a.x * b.w + a.y * b.z - b.y * a.z;
    r.w = a.w * b.w - (a.x * b.x + a.y * b.y + a.z * b.z);
    r.y = a.w * b.y + a.y * b.w + a.z * b.x - b.z * a.x;
    r.z = a.w * b.z + a.z * b.w + a.x * b.y - b.x * a.y;
    return r;
}

Quat9225A0 EulerQuat9225A0(const f32* zAngle, const f32* yAngle, const f32* xAngle);  // 0x71009225A0

// 0x71009225A0
Quat9225A0 EulerQuat9225A0(const f32* zAngle, const f32* yAngle, const f32* xAngle) {
    Quat9225A0 q1 = AxisAngle9225A0(*zAngle, 0.0f, 0.0f, 1.0f);
    Quat9225A0 q2 = AxisAngle9225A0(*yAngle, 0.0f, 1.0f, 0.0f);
    Quat9225A0 p = Mul9225A0(q1, q2);
    Quat9225A0 q3 = AxisAngle9225A0(*xAngle, 1.0f, 0.0f, 0.0f);
    return MulXFirst9225A0(p, q3);
}
