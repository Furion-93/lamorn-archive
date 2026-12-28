// a * b for 3x4 matrices where only the rotation part of b is used: the translation column of the
// result is a's. Names are guesses.
#include "math/Transform.h"

Matrix34 MulRotation(const Matrix34* a, const Matrix34* b)
    __asm__("_Z17MulRotation8ECFA8PK8Matrix34S1_");  // 0x71008ECFA8

// M: scheduling and registers only: the original finishes each row before the next (loads b's
// second row first); same instructions otherwise
// 0x71008ECFA8
Matrix34 MulRotation(const Matrix34* a, const Matrix34* b) {
    Matrix34 r;
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++)
            r.m[i][j] = a->m[i][0] * b->m[0][j] + a->m[i][1] * b->m[1][j] + a->m[i][2] * b->m[2][j];
        r.m[i][3] = a->m[i][3];
    }
    return r;
}
