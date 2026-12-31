// The value of a curve at the angle (in degrees) between a direction and the forward axis of a transform, in mode 1;
// mode 0 returns x, any other 1. Names are guesses.
#include "math/CMath.h"
#include "math/Constants.h"
#include "math/KeyedCurve.h"
#include "math/MinMax.h"
#include "math/Near.h"
#include "math/Types.h"
#include "util/FastMath.h"

f32 CurveByAngle(const Vec3* dir, const Matrix34* xf, s32 mode, KeyedCurve* curve, f32 x)
    __asm__("fn_7100BD23B0");

// m: the original materializes the constant 1 at the entry (one more float register, s1 = 1 at the curve
// call); equiv INCONCLUSIVE 80 %/79 % in 103 inputs, no difference, notes only on s1, which
// EvaluateCurveRaw does not take
// 0x7100BD23B0
f32 CurveByAngle(const Vec3* dir, const Matrix34* xf, s32 mode, KeyedCurve* curve, f32 x) {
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
        if (lenA > kFloatEpsilon && lenB > kFloatEpsilon) {
            f32 c = (ax * bx + ay * by + az * bz) / (lenA * lenB);
            c = ClampSigned(c);
            angle = acosf(c) * kRadToDeg;
        }
        return curve->Evaluate(angle, nullptr);
    }
    return mode != 0 ? 1.0f : x;
}
