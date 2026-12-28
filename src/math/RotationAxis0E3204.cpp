// One axis of an orientation by index (0..2 the columns X, Y, Z, 3..5 the negated ones, anything else
// zero): from the cached 3x4 matrix when it is valid, else built from the quaternion (w x y z) at 0x50
// of the second object. Names are guesses.
// Status M: equiv no difference; the order of the case blocks and of two products differs.
#include "math/Transform.h"

struct Vec3f {
    f32 x, y, z;
};

struct CachedMatrix {
    Matrix34 mMatrix;  // 0x00
    bool mValid;       // 0x30
};

struct Rotation {
    u8 mUnk00[0x50];
    f32 mRot[4];  // 0x50, w x y z
};

Vec3f RotationAxis(const CachedMatrix* cache, const Rotation* rot, s8 axis)
    __asm__("_Z18RotationAxis0E3204PK18CachedMatrix0E3204PK14Rotation0E3204a");  // 0x71000E3204

// 0x71000E3204
Vec3f RotationAxis(const CachedMatrix* cache, const Rotation* rot, s8 axis) {  // hot
    f32 m[3][3];
    if (!cache->mValid) {
        f32 w = rot->mRot[0], x = rot->mRot[1], y = rot->mRot[2], z = rot->mRot[3];
        f32 x2 = x + x;
        f32 y2 = y + y;
        f32 z2 = z + z;
        f32 wz = w * z2;
        f32 xx = x * x2;
        f32 xy = x2 * y;
        f32 wx = w * x2;
        f32 xz = x2 * z;
        f32 yy = y * y2;
        f32 wy = w * y2;
        f32 yz = y2 * z;
        f32 zz = z * z2;
        m[0][0] = 1.0f - yy - zz;
        m[0][1] = xy - wz;
        m[0][2] = xz + wy;
        m[1][0] = xy + wz;
        m[1][1] = 1.0f - xx - zz;
        m[1][2] = yz - wx;
        m[2][0] = xz - wy;
        m[2][1] = wx + yz;
        m[2][2] = 1.0f - xx - yy;
    } else {
        for (int i = 0; i < 3; i++)  // cold
            for (int j = 0; j < 3; j++)  // cold
                m[i][j] = cache->mMatrix.m[i][j];  // cold
    }
    switch (axis) {
    case 0:
        return {m[0][0], m[1][0], m[2][0]};
    case 1:
        return {m[0][1], m[1][1], m[2][1]};
    case 2:
        return {m[0][2], m[1][2], m[2][2]};  // cold
    case 3:
        return {-m[0][0], -m[1][0], -m[2][0]};  // cold
    case 4:
        return {-m[0][1], -m[1][1], -m[2][1]};  // cold
    case 5:
        return {-m[0][2], -m[1][2], -m[2][2]};
    default:
        return {0.0f, 0.0f, 0.0f};
    }
}
