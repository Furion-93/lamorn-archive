// Where a body of the physics is, as a matrix: from the state of its motion. PoseMatrix1B7C1C.cpp is the same for the
// body itself. The position is kept in f64, the matrix has it relative to an origin. Names are guesses.
#include "physics/Physics.h"

struct Vec3d {
    f64 x, y, z;
};
Vec3d Subtract(const Vec3d* a, const Vec3d* b) __asm__("_Z9SubD4D3D0PK11Vec3dD4D3D0S1_");  // 0x7100D4D3D0

phys::Matrix GetMatrix(const phys::MotionState* motion) __asm__("_ZNK10Pose78F0389GetMatrixEv");  // 0x710078F038

// m: register allocation of the rotation terms differs (s17/s20/s21 vs s22/s23).
// 0x710078F038
phys::Matrix GetMatrix(const phys::MotionState* motion) {
    Vec3d pos = Subtract((const Vec3d*)motion->mPos, (const Vec3d*)motion->mOrigin);
    phys::Matrix r;
    f32 w = motion->mRot.w, x = motion->mRot.x, y = motion->mRot.y, z = motion->mRot.z;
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
    r.m[2][3] = (f32)pos.z;
    r.m[0][2] = xz + wy;
    r.m[0][3] = (f32)pos.x;
    r.m[1][2] = yz - wx;
    r.m[1][3] = (f32)pos.y;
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
