// Sphere against oriented box: the squared distance from the sphere center to the box (center moved
// into the box frame by the transposed rotation) compared with the squared radius. Names are guesses.
#include "math/Transform.h"

struct Sphere {
    f32 x, y, z;  // 0x00
    f32 radius;   // 0x0C
};

struct OrientedBox {
    Matrix34 mFrame;  // 0x00, rotation rows plus the center in column 3
    f32 mHalf[3];     // 0x30
};

static inline f32 Abs(f32 v) {
    return __builtin_fabsf(v);
}

bool SphereTouchesBox(const Sphere* s, const OrientedBox* b)
    __asm__("_Z21SphereTouchesObb30F00PK11Sphere30F00PK8Obb30F00");  // 0x7100030F00

// m: instruction scheduling and float registers differ.
// 0x7100030F00
bool SphereTouchesBox(const Sphere* s, const OrientedBox* b) {
    const f32(*m)[4] = b->mFrame.m;
    f32 dx = s->x - m[0][3];
    f32 dy = s->y - m[1][3];
    f32 dz = s->z - m[2][3];
    f32 local[3];
    for (s32 i = 0; i < 3; i++)
        local[i] = m[0][i] * dx + m[1][i] * dy + m[2][i] * dz;
    f32 sum = 0.0f;  // the squared distance
    for (s32 i = 0; i < 3; i++) {
        f32 e = Abs(local[i]) - b->mHalf[i];
        sum += e >= 0.0f ? e * e : 0.0f;
    }
    return sum < s->radius * s->radius;
}
