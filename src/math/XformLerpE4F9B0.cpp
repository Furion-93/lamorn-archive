// Interpolates a rotation + position pair: slerp for the rotation, linear for the position. Names are guesses.
#include "types.h"

struct Quat4 {
    f32 x, y, z, w;
};

Quat4 QuatSlerp(f32 t, const Quat4* a, const Quat4* b);  // 0x710006EC7C

struct XformE4F9B0 {
    Quat4 rot;
    f32 x, y, z;
};

void LerpXformE4F9B0(XformE4F9B0* out, const XformE4F9B0* a, const XformE4F9B0* b, f32 t);  // 0x7100E4F9B0

// 0x7100E4F9B0
void LerpXformE4F9B0(XformE4F9B0* out, const XformE4F9B0* a, const XformE4F9B0* b, f32 t) {
    f32 s = 1.0f - t;
    f32 ax = s * a->x, ay = s * a->y, az = s * a->z;
    f32 bx = b->x * t, by = b->y * t, bz = b->z * t;
    out->x = ax + bx;
    out->y = ay + by;
    out->z = az + bz;
    out->rot = QuatSlerp(t, &a->rot, &b->rot);
}
