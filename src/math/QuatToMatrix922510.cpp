// Rotation matrix (3x3, row major) of a unit quaternion stored as {w, x, y, z}. Names are guesses.
#include "types.h"

struct Quat922510 {
    f32 w, x, y, z;
};

struct Matrix33_922510 {
    f32 m[9];
};

Matrix33_922510 QuatToMatrix922510(const Quat922510* q);  // 0x7100922510

// 0x7100922510
Matrix33_922510 QuatToMatrix922510(const Quat922510* q) {
    f32 w = q->w, x = q->x, y = q->y, z = q->z;
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 wx = w * x2;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 yz = y2 * z;
    f32 zz = z * z2;
    f32 m0 = (1.0f - yy) - zz;
    f32 m1 = xy - wz;
    f32 m2 = xz + wy;
    f32 m3 = xy + wz;
    f32 m4 = (1.0f - xx) - zz;
    f32 m5 = yz - wx;
    f32 m6 = xz - wy;
    f32 m7 = wx + yz;
    f32 m8 = (1.0f - xx) - yy;
    return Matrix33_922510{{m0, m1, m2, m3, m4, m5, m6, m7, m8}};
}
