// A 3x4 row-major matrix built from its four columns (three axes and the translation). Names are
// guesses.
#include "graph/FloatNode.h"
#include "math/Transform.h"

Matrix34 MatrixFromColumns(const Vec3* x, const Vec3* y, const Vec3* z, const Vec3* t)
    __asm__("_Z23MatrixFromColumns650EBCPK4Vec3S1_S1_S1_");  // 0x7100650EBC

// 0x7100650EBC
Matrix34 MatrixFromColumns(const Vec3* x, const Vec3* y, const Vec3* z, const Vec3* t) {
    Matrix34 m;
    m.m[0][0] = x->x;
    m.m[0][1] = y->x;
    m.m[0][2] = z->x;
    m.m[0][3] = t->x;
    m.m[1][0] = x->y;
    m.m[1][1] = y->y;
    m.m[1][2] = z->y;
    m.m[1][3] = t->y;
    m.m[2][0] = x->z;
    m.m[2][1] = y->z;
    m.m[2][2] = z->z;
    m.m[2][3] = t->z;
    return m;
}
