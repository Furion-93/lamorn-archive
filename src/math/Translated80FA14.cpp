// A copy of a 3x4 matrix with a vector added to its translation. Names are guesses.
#include "main/Module.h"
#include "math/Transform.h"

struct Vec3 {
    f32 x, y, z;
};

Matrix34 Translated(const Matrix34* m, const Vec3* v)
    __asm__("_Z16Translated80FA14PK8Matrix34PK11Vec3_80FA14");  // 0x710080FA14

// 0x710080FA14
Matrix34 Translated(const Matrix34* m, const Vec3* v) {
    Matrix34 r;
    CopyBytes(&r, m, sizeof(Matrix34));
    r.m[0][3] = v->x + r.m[0][3];
    r.m[1][3] = v->y + r.m[1][3];
    r.m[2][3] = v->z + r.m[2][3];
    return r;
}
