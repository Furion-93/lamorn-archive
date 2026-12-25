// The 3x4 matrix of a pose: rotation from its quaternion, translation from its double precision
// position relative to a double precision origin. Names are guesses.
#include "math/Transform.h"

struct Pose1B7C1C {
    u8 _0[0x28];
    f64 mPos[3];     // 0x28
    f32 mRot[4];     // 0x40, w x y z
    u8 _50[0x120 - 0x50];
    f64 mOrigin[3];  // 0x120

    Matrix34 GetMatrix() const;  // 0x71001B7C1C
};

// m: instruction scheduling differs.
// 0x71001B7C1C
Matrix34 Pose1B7C1C::GetMatrix() const {
    Matrix34 r;
    r.m[0][3] = (f32)(mPos[0] - mOrigin[0]);
    f32 w = mRot[0], x = mRot[1], y = mRot[2], z = mRot[3];
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 wx = w * x2;
    f32 xx = x * x2;
    f32 yy = y * y2;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 yz = y2 * z;
    f32 zz = z * z2;
    r.m[0][0] = 1.0f - yy - zz;
    r.m[0][1] = xy - wz;
    r.m[0][2] = xz + wy;
    r.m[1][0] = xy + wz;
    r.m[1][1] = 1.0f - xx - zz;
    r.m[1][2] = yz - wx;
    r.m[1][3] = (f32)(mPos[1] - mOrigin[1]);
    r.m[2][0] = xz - wy;
    r.m[2][1] = wx + yz;
    r.m[2][2] = 1.0f - xx - yy;
    r.m[2][3] = (f32)(mPos[2] - mOrigin[2]);
    return r;
}
