#include "math/Transform.h"

// Turns a joint of an animated character so that its axis points at a target. The target is a place in the character's
// space; it can follow entry 1 of a table of matrices (what that is, is not known). The new pose of the joint is stored
// as what comes on top of the pose that the animation gives. Built by src/ctor/CtorE4B43C.cpp. Names are guesses.
struct Float3 {
    f32 x, y, z;
};

struct QuatWXYZ {
    f32 w, x, y, z;
};

struct AnimatedCharacter {
    u8 _00[0x4];
    u32 mFlags;  // 0x04
    u8 _08[0x16 - 0x08];
    u16 mPoseOffset;  // 0x16
};

struct PoseBuffer {
    u8 _00[0x4];
    u32 mFlags;  // 0x04, bit 7: the pose changed
    u8 _08[0x28 - 0x08];
    s16 mInfo;  // 0x28
    u8 _2A[0x40 - 0x2A];
    u64 mNotifyB;  // 0x40
    u64 mNotifyA;  // 0x48
};

struct AimedJoint {
    u8 _00[0x40];
    bool mFollowsTable;       // 0x40
    Float3 mTarget;     // 0x44
    u8 _50[0x88 - 0x50];
    u32 mRest;                // 0x88
    u32 mAnimated;            // 0x8C
    u8 _90[0x98 - 0x90];
    u32 mPose;                // 0x98
    u32 mParent;              // 0x9C
};

extern const Float3 kJointAxis __asm__("g_71013BFAA0");
extern u8 gPoseChanged[] __asm__("g_71017B3A98");

const Matrix34* GetTableMatrix(s32 index) __asm__("Fn_7100B51FD8");
Matrix34 GetCharacterToWorld(AnimatedCharacter* character) __asm__("_Z19GetCharacterToWorldP17AnimatedCharacter");
Float3 MulPoint(const Matrix34& m, const Float3& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
const Matrix34* GetJointMatrix(PoseBuffer* poses, u32 handle) __asm__("Fn_7100E56B38");
u8* GetJoint(PoseBuffer* poses, u32 handle) __asm__("Fn_7100E56B70");
QuatWXYZ GetRotationBetween(const Float3* from, const Float3* to) __asm__("Fn_71001EE140");
Matrix34 ToMatrix(const QuatWXYZ& q) __asm__("_Z12QuatToMatrixRK5QuatW");
Matrix34 Mul(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
u32 GetRelativePose(DecomposedTransform* out, const Matrix34* from, u8* out2, const Matrix34* m)
    __asm__("_Z10InitE592F8P9ObjE592F8mPhS1_");
u32 SetPose(PoseBuffer* poses, u32 handle, const DecomposedTransform* pose) __asm__("Fn_7100E56AD8");
void Notify(void* to, u64 info, u64 a, u64 b) __asm__("Fn_7100E58450");

bool AimJoint(AimedJoint* self, AnimatedCharacter* character) __asm__("Fn_7100E4CD54");  // 0x7100E4CD54

// M: equiv REAL-EQUAL on tools/synth/AimJointE4CD54.py (math callees native). 3 diffs: the table
// target lands in another stack slot.
// 0x7100E4CD54
bool AimJoint(AimedJoint* self, AnimatedCharacter* character) {
    if (self->mFollowsTable) {
        const Matrix34* e = GetTableMatrix(1);
        f32 x = e->m[0][3], y = e->m[1][3], z = e->m[2][3];
        Matrix34 inv = InvertMatrix34(GetCharacterToWorld(character));
        Float3 pos = {x, y, z};
        self->mTarget = MulPoint(inv, pos);
    }
    PoseBuffer* poses = (PoseBuffer*)((u8*)character + character->mPoseOffset);
    const Matrix34* from = GetJointMatrix(poses, self->mAnimated);
    const Matrix34* parent = GetJointMatrix(poses, self->mParent);
    Float3 dir = MulPoint(InvertMatrix34(*parent), self->mTarget);
    QuatWXYZ rot = GetRotationBetween(&kJointAxis, &dir);
    Matrix34 m = Mul(*parent, ToMatrix(rot));
    DecomposedTransform pose;
    GetRelativePose(&pose, from, GetJoint(poses, self->mRest) + 0x10, &m);
    SetPose(poses, self->mPose, &pose);
    if (poses->mFlags & 0x80) {
        poses->mFlags &= ~0x80u;  // cold
        Notify(gPoseChanged, *(u64*)((u8*)poses + poses->mInfo + 8), poses->mNotifyA, poses->mNotifyB);  // cold
    }
    return true;
}
