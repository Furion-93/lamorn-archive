// The scale of a 3x4 matrix: the lengths of its three axis columns. Names are guesses.
#include "math/Transform.h"
#include "util/FastMath.h"

struct Scale {
    f32 x, y, z;
};

Scale MatrixScale(const Matrix34* m) __asm__("_Z17MatrixScale8D20CCPK8Matrix34");  // 0x71008D20CC

// 0x71008D20CC
Scale MatrixScale(const Matrix34* m) {
    f32 x = m->m[0][0] * m->m[0][0] + m->m[1][0] * m->m[1][0] + m->m[2][0] * m->m[2][0];
    f32 y = m->m[0][1] * m->m[0][1] + m->m[1][1] * m->m[1][1] + m->m[2][1] * m->m[2][1];
    f32 z = m->m[0][2] * m->m[0][2] + m->m[1][2] * m->m[1][2] + m->m[2][2] * m->m[2][2];
    return {FastSqrt(x), FastSqrt(y), FastSqrt(z)};
}
