#include "math/Functions.h"
#include "math/Transform.h"
#include "ui/CharacterPose.h"

// Turns a joint of an animated character so that its axis points at a target. The target is a place in the character's
// space; it can follow entry 1 of a table of matrices (what that is, is not known). The new pose of the joint is stored
// as what comes on top of the pose that the animation gives. Built by src/ctor/CtorE4B43C.cpp. Names are guesses.

struct AimedJoint {
    u8 _00[0x40];
    bool mFollowsTable;  // 0x40
    Vec3 mTarget;        // 0x44
    u8 _50[0x88 - 0x50];
    // PoseValues
    u32 mRest;                // 0x88
    u32 mAnimated;            // 0x8C
    u8 _90[0x98 - 0x90];
    u32 mPose;                // 0x98
    u32 mParent;              // 0x9C
};

extern const Vec3 kJointAxis __asm__("g_71013BFAA0");

const Matrix34* GetTableMatrix(s32 index) __asm__("Fn_7100B51FD8");
Matrix34 GetCharacterToWorld(AnimatedCharacter* character) __asm__("_Z19GetCharacterToWorldP17AnimatedCharacter");
const Matrix34* GetJointMatrix(CharacterPose* pose, u32 value) __asm__("Fn_7100E56B38");
u8* GetJoint(CharacterPose* pose, u32 value) __asm__("Fn_7100E56B70");
u32 GetRelativePose(DecomposedTransform* out, const Matrix34* from, u8* out2, const Matrix34* m)
    __asm__("_Z10InitE592F8P9ObjE592F8mPhS1_");
u32 SetTransform(CharacterPose* pose, u32 value, const DecomposedTransform* transform) __asm__("Fn_7100E56AD8");

bool AimJoint(AimedJoint* self, AnimatedCharacter* character) __asm__("Fn_7100E4CD54");  // 0x7100E4CD54

// M: equiv REAL-EQUAL on tools/synth/AimJointE4CD54.py (math callees native). 3 diffs: the table
// target lands in another stack slot.
// 0x7100E4CD54
bool AimJoint(AimedJoint* self, AnimatedCharacter* character) {
    if (self->mFollowsTable) {
        const Matrix34* e = GetTableMatrix(1);
        f32 x = e->m[0][3], y = e->m[1][3], z = e->m[2][3];
        Matrix34 inv = InvertMatrix34(GetCharacterToWorld(character));
        Vec3 pos = {x, y, z};
        self->mTarget = TransformPoint(inv, pos);
    }
    CharacterPose* pose = character->GetPose();
    const Matrix34* from = GetJointMatrix(pose, self->mAnimated);
    const Matrix34* parent = GetJointMatrix(pose, self->mParent);
    Vec3 dir = TransformPoint(InvertMatrix34(*parent), self->mTarget);
    Quat rot = RotationBetween(&kJointAxis, &dir);
    Matrix34 m = Multiply(*parent, QuatToMatrix(rot));
    DecomposedTransform transform;
    GetRelativePose(&transform, from, GetJoint(pose, self->mRest) + 0x10, &m);
    SetTransform(pose, self->mPose, &transform);
    if (pose->mFlags & CharacterPose::kMakeMatrices) {
        pose->mFlags &= ~CharacterPose::kMakeMatrices;  // cold
        RunStepsCold(kMatrixSteps, pose->GetPlacementRef()->mMatrixSteps, pose->mUnk48, pose->mUnk40);  // cold
    }
    return true;
}
