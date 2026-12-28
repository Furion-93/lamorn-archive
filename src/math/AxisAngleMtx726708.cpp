// Rotation matrix (3x4, zero translation) from a unit axis and an angle in radians. Names are guesses.

#include "types.h"

extern "C" f32 sinf(f32);
extern "C" f32 cosf(f32);

struct Vec3 {
    f32 x, y, z;
};

struct Mtx34 {
    f32 m[3][4];
};

Mtx34 AxisAngleMtx(const Vec3& axis, const f32& angle)
    __asm__("_Z18AxisAngleMtx726708RK10Vec3726708RKf");  // 0x7100726708

// m: float register allocation only
// 0x7100726708
Mtx34 AxisAngleMtx(const Vec3& axis, const f32& angle) {
    f32 s = sinf(angle);
    f32 c = cosf(angle);
    f32 t = 1.0f - c;
    f32 x = axis.x;
    f32 y = axis.y;
    f32 z = axis.z;
    Mtx34 r;
    r.m[0][0] = t * x * x + c;
    r.m[0][1] = t * x * y - s * z;
    r.m[0][2] = t * x * z + s * y;
    r.m[0][3] = 0.0f;
    r.m[1][0] = t * x * y + s * z;
    r.m[1][1] = t * y * y + c;
    r.m[1][2] = t * y * z - s * x;
    r.m[1][3] = 0.0f;
    r.m[2][0] = t * x * z - s * y;
    r.m[2][1] = t * y * z + s * x;
    r.m[2][2] = t * z * z + c;
    r.m[2][3] = 0.0f;
    return r;
}
