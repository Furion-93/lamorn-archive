#pragma once
// Where the joints of a character are, ready for drawing: a matrix for each and the other values that the materials of
// its models need. Nodes and phases share a pose; poses with the same values share the data. Names are guesses.
#include "util/BlockPool.h"

struct Mtx34;

// the values, their memory follows at once
struct JointData {
    u8* mValues;       // 0x00, matrices, numbers and flags
    BlockPool* mPool;  // 0x08, it gets this back
    s32 mRefCount;     // 0x10
    u8 _14[4];
};
SIZE_ASSERT(JointData, 0x18);

struct JointPose {
    enum : s64 {
        kNoVersion = -2,
    };

    JointData* mData;   // 0x00
    u16 mNumMatrices;   // 0x08
    u16 mNumNumbers;    // 0x0A
    u16 mNumFlagWords;  // 0x0C
    Mtx34* mMatrices;   // 0x10, from the pose in which the model was made to the present one
    f32* mNumbers;      // 0x18
    u32* mFlags;        // 0x20
    s64 mVersion;       // 0x28, AnimatedCharacter::Pose::mVersion of the values
    BlockPool* mPool;   // 0x30, it gets this back
    s32 mRefCount;      // 0x38
};
SIZE_ASSERT(JointPose, 0x40);

// where new poses come from
struct JointPosePools {
    s32 mCount;              // 0x00
    s32 mCapacity;           // 0x04
    BlockPool** mDataPools;  // 0x08, for JointData, one for each size
    BlockPool* mPosePool;    // 0x10, for JointPose
};
void ReserveDataPools(JointPosePools* pools, u64 capacity) __asm__("Fn_7100084E90");  // 0x7100084E90

void DestroyPose(JointPose* pose) __asm__("Fn_7100057A40");                                  // 0x7100057A40
JointPose** AssignPose(JointPose** pose, JointPose* const* other) __asm__("Fn_71000579C0");  // 0x71000579C0
void ReleaseData(JointData** data);                                                          // 0x7100084AB0
JointPose* MakePose(JointPosePools* pools, JointData* data, s32 numMatrices, s32 numFlagWords,
                    s32 numNumbers);  // 0x7100084910

[[gnu::always_inline]] static inline void SetPose(JointPose** pose, JointPose* other) {
    if (*pose != other) {
        if (*pose && __atomic_sub_fetch(&(*pose)->mRefCount, 1, __ATOMIC_ACQ_REL) == 0)
            DestroyPose(*pose);
        *pose = other;
        if (other)
            __atomic_add_fetch(&other->mRefCount, 1, __ATOMIC_ACQ_REL);
    }
}
