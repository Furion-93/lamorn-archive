// Applies the stored pose to the owner registered under a handle: the pose itself when the handle's
// flag and the global enable are set, a reset pose otherwise. Names are guesses.
#include "main/Module.h"
#include "util/Opaque.h"

// same type as in src/unk/PoseReset7426D4.cpp
struct PoseOwner7426D4 {
    u8 unk000[0x158];
    u8 mPoseSet : 1;  // 0x158
    u8 unk159[3];
    u8 mPose[0x38];   // 0x15C

    void ResetPose();  // 0x71007426D4
};

struct PoseSlot361800 {
    PoseOwner7426D4* mOwner;
    u64 mUnk08;
};

struct PoseSource361800 {
    u8 unk00[8];
    u8 mPose[0x38];  // 0x08
    u8 mEnabled;     // 0x40
    u8 unk41[0xF];
    PoseSlot361800* mSlots;  // 0x50
    u8 unk58[8];
    u8* mUsePose;  // 0x60

    void Apply(u64 handle);  // 0x7100361800
};

// 0x7100361800
void PoseSource361800::Apply(u64 handle) {
    u64 index = handle & 0xFFFF;
    PoseOwner7426D4* owner = mSlots[index].mOwner;
    if (!owner)
        return;  // hot
    if (mUsePose[index] && mEnabled) {  // warm 10
        CopyBytes(owner->mPose, Opaque(mPose), sizeof(mPose));  // warm 10
        owner->mPoseSet = 1;  // warm 10
    } else {
        owner->ResetPose();  // warm 1
    }
}
