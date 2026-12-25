// A 3x3 rotation matrix (rows of three floats) as a quaternion; the same method as RotationToQuat
// (math/Transform.cpp) for the 3x4 matrices. Names are guesses.
#include "types.h"
#include "util/FastMath.h"

extern const s32 kNextAxis[3];  // 0x71013CE3EC, {1, 2, 0}

struct Rotation113A7C {
    f32 m[3][3];
};

struct Quat113A7C {
    f32 w, x, y, z;
};

Quat113A7C RotationToQuat113A7C(const Rotation113A7C& m);  // 0x7100113A7C

// M: index arithmetic is shared (CSE) differently from the original, as in RotationToQuat
// 0x7100113A7C
Quat113A7C RotationToQuat113A7C(const Rotation113A7C& m) {
    const f32* r = &m.m[0][0];  // r[row * 3 + column]
    f32 q[3];
    f32 w;
    f32 trace = r[0] + r[4] + r[8];
    if (trace > 0.0f) {
        f32 t = trace + 1.0f;
        f32 s = FastRsqrt(t);
        f32 h = s * 0.5f;
        w = t * s * 0.5f;
        return {w, h * (r[7] - r[5]), h * (r[2] - r[6]), h * (r[3] - r[1])};
    }
    u32 big = r[4] > r[0];
    u32 i = r[8] > r[big * 4] ? 2 : big;
    s32 j = kNextAxis[i];
    s32 k = kNextAxis[j];
    f32 t = r[i * 4] - (r[j * 4] + r[k * 4]) + 1.0f;
    f32 s = FastRsqrt(t);
    f32 h = s * 0.5f;
    q[i] = t * s * 0.5f;
    q[j] = h * (r[j * 3 + i] + r[i * 3 + j]);
    q[k] = h * (r[k * 3 + i] + r[i * 3 + k]);
    w = h * (r[k * 3 + j] - r[j * 3 + k]);
    return {w, q[0], q[1], q[2]};
}
