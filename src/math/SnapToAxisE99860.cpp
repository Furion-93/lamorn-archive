// Moves a transform's position (column 3) onto the line through a point along the transform's Y
// axis (column 1): the position becomes point + axis * dot(position - point, axis). Names are
// guesses.
#include "types.h"

struct Vec3E99860 {
    f32 x, y, z;
};

struct Mtx34E99860 {
    f32 m[3][4];
};

void SnapToAxisE99860(const Vec3E99860* point, Mtx34E99860* mtx);  // 0x7100E99860

// M: two products of the dot/offset get other registers (s17/s7 for s4/s0) and one operand order
// 0x7100E99860
void SnapToAxisE99860(const Vec3E99860* point, Mtx34E99860* mtx) {
    f32 tx = mtx->m[0][3], ty = mtx->m[1][3], tz = mtx->m[2][3];
    f32 px = point->x, py = point->y, pz = point->z;
    f32 dx = tx - px;
    f32 dy = ty - py;
    f32 dz = tz - pz;
    f32 ax = mtx->m[0][1], ay = mtx->m[1][1], az = mtx->m[2][1];
    f32 d = dx * ax + dy * ay + dz * az;
    f32 ox = ax * d;
    f32 oy = ay * d;
    f32 oz = az * d;
    mtx->m[0][3] = px + ox;
    mtx->m[1][3] = py + oy;
    mtx->m[2][3] = pz + oz;
}
