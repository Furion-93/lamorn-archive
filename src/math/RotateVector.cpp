// The rotation part of a 3x4 matrix applied to a vector (no translation). Names are guesses.
#include "math/Transform.h"

struct RotVec3 {
    f32 x, y, z;
};

RotVec3 RotateVector(const Matrix34* m, const RotVec3* v);  // 0x71005A1330

// 0x71005A1330
RotVec3 RotateVector(const Matrix34* m, const RotVec3* v) {
    return {m->m[0][0] * v->x + v->y * m->m[0][1] + m->m[0][2] * v->z,
            m->m[1][0] * v->x + v->y * m->m[1][1] + m->m[1][2] * v->z,
            m->m[2][0] * v->x + v->y * m->m[2][1] + m->m[2][2] * v->z};
}
