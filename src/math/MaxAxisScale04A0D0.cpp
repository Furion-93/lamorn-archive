// The largest length of the three axis columns of a 3x4 matrix (its largest scale). Names are guesses.
#include "math/Transform.h"
#include "util/FastMath.h"

f32 MaxAxisScale(const Matrix34* mtx) __asm__("_Z18MaxAxisScale04A0D0PK8Matrix34");  // 0x710004A0D0

// m: the squared sums are scheduled differently (float register numbers differ)
// 0x710004A0D0
f32 MaxAxisScale(const Matrix34* mtx) {  // hot
    const f32(*m)[4] = mtx->m;
    f32 xx = m[0][0] * m[0][0] + m[1][0] * m[1][0] + m[2][0] * m[2][0];
    f32 yy = m[0][1] * m[0][1] + m[1][1] * m[1][1] + m[2][1] * m[2][1];
    f32 zz = m[0][2] * m[0][2] + m[1][2] * m[1][2] + m[2][2] * m[2][2];
    f32 x = FastSqrt(xx);
    f32 y = FastSqrt(yy);
    f32 z = FastSqrt(zz);
    f32 max = y < x ? x : y;
    return z < max ? max : z;
}
