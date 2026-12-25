// Mode 1: the value of a sound curve at the angle in degrees between a direction and the z column of
// a transform; mode 0 returns x, anything else 1. Names are guesses.
#include "audio/Curve.h"
#include "util/FastMath.h"

extern "C" f32 acosf(f32);
extern const f32 kRadToDegBD23B0 __asm__("g_71013BE4D4");  // 0x71013BE4D4, 57.2958

struct Vec3BD23B0 {
    f32 x, y, z;
};
struct TransformBD23B0 {
    f32 m[3][4];
};

f32 CurveByAngleBD23B0(const Vec3BD23B0* dir, const TransformBD23B0* xf, s32 mode, SoundCurve* curve, f32 x)
    __asm__("fn_7100BD23B0");

// m: the original materializes the constant 1 at the entry (one more float register, s1 = 1 at the curve
// call); equiv INCONCLUSIVE 80 %/79 % in 103 inputs, no difference, notes only on s1, which
// EvaluateCurveRaw does not take
// 0x7100BD23B0
f32 CurveByAngleBD23B0(const Vec3BD23B0* dir, const TransformBD23B0* xf, s32 mode, SoundCurve* curve, f32 x) {
    if (mode == 1) {
        f32 ax = xf->m[0][2];
        f32 ay = xf->m[1][2];
        f32 az = xf->m[2][2];
        f32 angle = 0.0f;
        f32 lenA = FastSqrt(ay * ay + ax * ax + az * az);
        f32 bx = dir->x;
        f32 by = dir->y;
        f32 bz = dir->z;
        f32 sqB = by * by + bx * bx + bz * bz;
        f32 lenB = FastSqrt(sqB);
        if (lenA > 1.1920929e-07f && lenB > 1.1920929e-07f) {
            f32 c = (ax * bx + ay * by + az * bz) / (lenA * lenB);
            c = -1.0f - c >= 0.0f ? -1.0f : c;
            c = c + -1.0f >= 0.0f ? 1.0f : c;
            angle = acosf(c) * kRadToDegBD23B0;
        }
        return curve->Evaluate(angle, nullptr);
    }
    return mode != 0 ? 1.0f : x;
}
