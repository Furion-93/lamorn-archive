// The 3x4 matrix of a pose: translation from its position, rotation from its quaternion (stored as
// {w, x, y, z} right after the position). Names are guesses.
#include "math/Transform.h"

struct PoseE05BB0 {
    f32 mPos[3];  // 0x00
    f32 mRot[4];  // 0x0C, w x y z
};

Matrix34 PoseMatrixE05BB0(const PoseE05BB0* pose);  // 0x7100E05BB0

// 0x7100E05BB0
Matrix34 PoseMatrixE05BB0(const PoseE05BB0* pose) {
    Matrix34 r;
    f32 w = pose->mRot[0], x = pose->mRot[1], y = pose->mRot[2], z = pose->mRot[3];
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
    r = Matrix34{{{(1.0f - yy) - zz, xy - wz, xz + wy, pose->mPos[0]},
                  {xy + wz, (1.0f - xx) - zz, yz - wx, pose->mPos[1]},
                  {xz - wy, wx + yz, (1.0f - xx) - yy, pose->mPos[2]}}};
    return r;
}
