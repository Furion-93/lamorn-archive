// Resets a 0x38-byte pose block of an object (cleared header, two identity rotations) and marks it
// set. Names are guesses.
#include "graph/FloatNode.h"
#include "main/Module.h"

extern const Quat kIdentityQuat7426D4 __asm__("g_71013D0BA0");  // {0, 0, 0, 1}

struct Pose7426D4 {
    u64 m00;
    u64 m08;
    u32 m10;
    u8 m14;
    Quat mRot0;  // 0x18
    Quat mRot1;  // 0x28
};
static_assert(sizeof(Pose7426D4) == 0x38);

struct PoseOwner7426D4 {
    u8 unk000[0x158];
    u8 mPoseSet : 1;  // 0x158
    u8 unk159[3];
    u8 mPose[0x38];   // 0x15C

    void ResetPose();  // 0x71007426D4
};

// 0x71007426D4
void PoseOwner7426D4::ResetPose() {
    Pose7426D4 pose;
    pose.m00 = 0;
    pose.m08 = 0;
    pose.m10 = 0;
    pose.m14 = 0;
    pose.mRot0 = kIdentityQuat7426D4;
    pose.mRot1 = kIdentityQuat7426D4;
    CopyBytes(mPose, &pose, sizeof(pose));
    mPoseSet = 1;
}
