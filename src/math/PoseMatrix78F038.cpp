// The 3x4 matrix of a pose: rotation from its quaternion, translation from its double precision
// position relative to a double precision origin (subtracted by an out-of-line helper; compare
// PoseMatrix1B7C1C.cpp). Names are guesses.
#include "math/Transform.h"

struct Vec3dD4D3D0 {
    f64 x, y, z;
};

Vec3dD4D3D0 SubD4D3D0(const Vec3dD4D3D0* a, const Vec3dD4D3D0* b);  // 0x7100D4D3D0

struct Pose78F038 {
    u8 _0[0x18];
    Vec3dD4D3D0 mPos;     // 0x18
    f32 mRot[4];          // 0x30, w x y z
    u8 _40[0x110 - 0x40];
    Vec3dD4D3D0 mOrigin;  // 0x110

    Matrix34 GetMatrix() const;  // 0x710078F038
};

// m: register allocation of the rotation terms differs (s17/s20/s21 vs s22/s23).
// 0x710078F038
Matrix34 Pose78F038::GetMatrix() const {
    Vec3dD4D3D0 d = SubD4D3D0(&mPos, &mOrigin);
    Matrix34 r;
    f32 w = mRot[0], x = mRot[1], y = mRot[2], z = mRot[3];
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 xx = x * x2;
    f32 wx = w * x2;
    f32 yy = y * y2;
    f32 wy = w * y2;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 yz = y2 * z;
    f32 wz = w * z2;
    r.m[2][3] = (f32)d.z;
    r.m[0][2] = xz + wy;
    r.m[0][3] = (f32)d.x;
    r.m[1][2] = yz - wx;
    r.m[1][3] = (f32)d.y;
    r.m[2][1] = wx + yz;
    f32 zz = z * z2;
    r.m[0][0] = 1.0f - yy - zz;
    r.m[0][1] = xy - wz;
    r.m[1][0] = xy + wz;
    r.m[1][1] = 1.0f - xx - zz;
    r.m[2][0] = xz - wy;
    r.m[2][2] = 1.0f - xx - yy;
    return r;
}
