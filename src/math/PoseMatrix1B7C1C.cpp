// Where a body of the physics is after the last step, as a matrix. The position is kept in f64, the matrix has it
// relative to an origin. Names are guesses.
#include "physics/Physics.h"

phys::Matrix GetMatrix(const phys::Body* body) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");  // 0x71001B7C1C

// m: instruction scheduling differs.
// 0x71001B7C1C
phys::Matrix GetMatrix(const phys::Body* body) {
    const phys::MotionState& now = body->mNow;
    phys::Matrix r;
    r.m[0][3] = (f32)(now.mPos[0] - now.mOrigin[0]);
    f32 w = now.mRot.w, x = now.mRot.x, y = now.mRot.y, z = now.mRot.z;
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
    r.m[1][3] = (f32)(now.mPos[1] - now.mOrigin[1]);
    r.m[2][0] = xz - wy;
    r.m[2][1] = wx + yz;
    r.m[2][2] = 1.0f - xx - yy;
    r.m[2][3] = (f32)(now.mPos[2] - now.mOrigin[2]);
    return r;
}
