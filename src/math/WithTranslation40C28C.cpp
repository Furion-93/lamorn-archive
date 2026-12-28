// A 3x4 matrix with its translation column replaced. Names are guesses.
#include "main/Module.h"
#include "math/Transform.h"
#include "util/Opaque.h"

Matrix34 WithTranslation(const Matrix34& m, const f32* t)
    __asm__("_Z21WithTranslation40C28CRK8Matrix34PKf");  // 0x710040C28C

// m: two register moves before the memcpy call are swapped
// 0x710040C28C
Matrix34 WithTranslation(const Matrix34& m, const f32* t) {
    Matrix34 r;
    CopyBytes(&r, &m, 0x2C);
    f32 x = t[0], y = t[1];
    r.m[1][3] = y;
    r.m[0][3] = x;
    r.m[2][3] = t[2];
    return r;
}
