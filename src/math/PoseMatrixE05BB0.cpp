// The matrix of a pose (rotation and position) of the physics. Names are guesses.
#include "physics/Physics.h"

phys::Matrix MatrixOfPose(const phys::Pose* pose) __asm__("_Z16PoseMatrixE05BB0PK10PoseE05BB0");  // 0x7100E05BB0

// phys::ToMatrix with its products in another order
// 0x7100E05BB0
phys::Matrix MatrixOfPose(const phys::Pose* pose) {
    f32 w = pose->mRot.w, x = pose->mRot.x, y = pose->mRot.y, z = pose->mRot.z;
    f32 x2 = x + x;
    f32 y2 = y + y;
    f32 z2 = z + z;
    f32 xx = x * x2;
    f32 wx = w * x2;
    f32 yy = y * y2;
    f32 wy = w * y2;
    f32 wz = w * z2;
    f32 xy = x2 * y;
    f32 xz = x2 * z;
    f32 yz = y2 * z;
    f32 zz = z * z2;
    phys::Matrix r;
    r = phys::Matrix{{{(1.0f - yy) - zz, xy - wz, xz + wy, pose->mPos.x},
                      {xy + wz, (1.0f - xx) - zz, yz - wx, pose->mPos.y},
                      {xz - wy, wx + yz, (1.0f - xx) - yy, pose->mPos.z}}};
    return r;
}
