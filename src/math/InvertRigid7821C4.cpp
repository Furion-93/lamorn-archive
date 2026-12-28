// Inverse of a rigid 3x4 transform: the transposed rotation and the rotated, negated translation.
// Names are guesses.
#include "math/Transform.h"

Matrix34 InvertRigid(const Matrix34& m) __asm__("_Z17InvertRigid7821C4RK8Matrix34");  // 0x71007821C4

// m: same arithmetic; the original schedules the copies between the loads and pairs no stores
// 0x71007821C4
Matrix34 InvertRigid(const Matrix34& m) {
    Matrix34 r;
    f32 tx = m.m[0][3], ty = m.m[1][3], tz = m.m[2][3];
    r.m[0][0] = m.m[0][0];
    r.m[0][1] = m.m[1][0];
    r.m[0][2] = m.m[2][0];
    r.m[0][3] = -m.m[0][0] * tx - m.m[1][0] * ty - m.m[2][0] * tz;
    r.m[1][0] = m.m[0][1];
    r.m[1][1] = m.m[1][1];
    r.m[1][2] = m.m[2][1];
    r.m[1][3] = -m.m[0][1] * tx - m.m[1][1] * ty - m.m[2][1] * tz;
    r.m[2][0] = m.m[0][2];
    r.m[2][1] = m.m[1][2];
    r.m[2][2] = m.m[2][2];
    r.m[2][3] = -m.m[0][2] * tx - m.m[1][2] * ty - m.m[2][2] * tz;
    return r;
}
