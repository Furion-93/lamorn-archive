// Moves a transform's position (column 3) onto the line through a point along the transform's Y
// axis (column 1): the position becomes point + axis * dot(position - point, axis). Names are
// guesses.
#include "types.h"

struct Vec3 {
    f32 x, y, z;
};

struct Mtx34 {
    f32 m[3][4];
};

void SnapToAxis(const Vec3* point, Mtx34* mtx)
    __asm__("_Z16SnapToAxisE99860PK10Vec3E99860P11Mtx34E99860");  // 0x7100E99860

// M: two products of the dot/offset get other registers (s17/s7 for s4/s0) and one operand order
// 0x7100E99860
void SnapToAxis(const Vec3* point, Mtx34* mtx) {
    f32 tx = mtx->m[0][3], ty = mtx->m[1][3], tz = mtx->m[2][3];
    f32 ax = mtx->m[0][1], ay = mtx->m[1][1], az = mtx->m[2][1];
    f32 px = point->x, py = point->y, pz = point->z;
    f32 dx = tx - px;
    f32 dy = ty - py;
    f32 dz = tz - pz;
    f32 d = dx * ax + dy * ay + dz * az;
    f32 ox = ax * d;
    f32 oy = ay * d;
    f32 oz = az * d;
    mtx->m[0][3] = px + ox;
    mtx->m[1][3] = py + oy;
    mtx->m[2][3] = pz + oz;
}
