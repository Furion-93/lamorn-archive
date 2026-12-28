// Moves a matrix's translation onto the plane through a point with the matrix's x axis as normal:
// the translation becomes the point minus the axis times the point's offset along the axis. Names
// are guesses.
#include "math/Transform.h"

struct Vec3 {
    f32 x, y, z;
};

void ProjectTranslation(const Vec3* p, Matrix34* m)
    __asm__("_Z24ProjectTranslationE99800PK10Vec3E99800P8Matrix34");  // 0x7100E99800

// 0x7100E99800
void ProjectTranslation(const Vec3* p, Matrix34* m) {
    f32 ax = m->m[0][0], ay = m->m[1][0], az = m->m[2][0];
    f32 dx = m->m[0][3] - p->x;
    f32 dy = m->m[1][3] - p->y;
    f32 dz = m->m[2][3] - p->z;
    f32 k = -dx * ax - ay * dy - dz * az;
    [[gnu::nodebug]] f32 ox = ax * k, oy = ay * k, oz = az * k;
    f32 nx = p->x - ox, ny = p->y - oy, nz = p->z - oz;
    m->m[1][3] = ny;
    m->m[0][3] = nx;
    m->m[2][3] = nz;
}
