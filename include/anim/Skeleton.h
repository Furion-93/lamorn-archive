#pragma once
// A skeleton whose joints are moved after the animations have made the pose of a character (constraints such as
// LookAtJoint3BF7F0.cpp): it has the joints with their transforms and matrices, BoneWorldMatricesCF780.cpp brings what
// has changed back into the pose. Names are guesses.
#include "types.h"

struct AnimatedCharacter;

struct JointDesc {
    static constexpr u32 kNoValue = 0xFFFFFFFF;

    u8 _00[0x10];
    // where the pose of the character has them (PoseValues, ui/CharacterRenderer.h), kNoValue: nowhere
    u32 mMatrixValue;          // 0x10
    u32 mTransformValue;       // 0x14
    s16 mIndex;                // 0x18
    s16 mParent;               // 0x1A, negative: none
    bool mIgnoresParentScale;  // 0x1C
    bool mKeepsPoseTransform;  // 0x1D, its transform is not written into the pose
};

struct Joint {
    const JointDesc* mDesc;  // 0x00
    f32 mToModel[3][4];      // 0x08
    f32 mRotation[4];        // 0x38, w first
    f32 mScale[3];           // 0x48
    f32 mPosition[3];        // 0x54, in the parent, as rotation and scale
    bool mIsMoved;           // 0x60, the transform has changed
    bool mIsDone;            // 0x61, mToModel is up to date
};
static_assert(sizeof(Joint) == 0x68);

// null: it has none
static inline Joint* GetParent(Joint* joint) {
    s16 parent = joint->mDesc->mParent;
    return parent < 0 ? nullptr : joint + (parent - joint->mDesc->mIndex);
}

struct AnimatedSkeleton {
    struct Joints {
        u8 _00[0x1C];
        s32 mCount;  // 0x1C
    };

    u8 _00[0x40];
    AnimatedCharacter* mCharacter;  // 0x40
    const Joints* mJointInfo;       // 0x48
    Joint* mJoints;                 // 0x50
};
