#include "math/Transform.h"

// A joint of the InitE4B43C family (src/ctor/CtorE4B43C.cpp) that turns one node so that its axis points at a
// target: the target's position (optionally taken from the entry of table 1, src/auto Fn_7100B51FD8, and
// stored in the node's parent space) is rotated into place with RotationBetween1EE140. Names are guesses.
struct Float3E4CD54 {
    f32 x, y, z;
};

struct QuatWE4CD54 {
    f32 w, x, y, z;
};

struct CompE4CD54 {
    u8 _00[0x4];
    u32 mFlags;  // 0x04
    u8 _08[0x16 - 0x08];
    u16 mBody;  // 0x16
};

struct BodyE4CD54 {
    u8 _00[0x4];
    u32 mFlags;  // 0x04, bit 7: the pose changed
    u8 _08[0x28 - 0x08];
    s16 mInfo;  // 0x28
    u8 _2A[0x40 - 0x2A];
    u64 mNotifyB;  // 0x40
    u64 mNotifyA;  // 0x48
};

struct JointE4CD54 {
    u8 _00[0x40];
    bool mUseTarget;          // 0x40
    Float3E4CD54 mTarget;     // 0x44
    u8 _50[0x88 - 0x50];
    u32 mOut;                 // 0x88
    u32 mFrom;                // 0x8C
    u8 _90[0x98 - 0x90];
    u32 mPose;                // 0x98
    u8 _9C[0x9C - 0x9C];
    u32 mParent;              // 0x9C
};

extern const Float3E4CD54 kAxisE4CD54 __asm__("g_71013BFAA0");
extern u8 gNotifyE4CD54[] __asm__("g_71017B3A98");

const Matrix34* TableEntryB51FD8(s32 index) __asm__("Fn_7100B51FD8");
Matrix34 WorldMatrixE59118(CompE4CD54* comp) __asm__("_Z19GetCharacterToWorldP17AnimatedCharacter");
Float3E4CD54 MulPointE4CD54(const Matrix34& m, const Float3E4CD54& v) __asm__("_Z13Mtx34MulPointRK5Mtx34RK5Vec3f");
const Matrix34* NodeMatrixE56B38(BodyE4CD54* body, u32 handle) __asm__("Fn_7100E56B38");
u8* NodeOutE56B70(BodyE4CD54* body, u32 handle) __asm__("Fn_7100E56B70");
QuatWE4CD54 RotationBetween1EE140(const Float3E4CD54* from, const Float3E4CD54* to) __asm__("Fn_71001EE140");
Matrix34 QuatToMatrixE4CD54(const QuatWE4CD54& q) __asm__("_Z12QuatToMatrixRK5QuatW");
Matrix34 Mtx34MulE4CD54(const Matrix34& a, const Matrix34& b) __asm__("_Z14Mtx34Mul5712F8RK5Mtx34S1_");
u32 DecomposeE592F8(DecomposedTransform* out, const Matrix34* from, u8* out2, const Matrix34* m) __asm__("_Z10InitE592F8P9ObjE592F8mPhS1_");
u32 SetPoseE56AD8(BodyE4CD54* body, u32 handle, const DecomposedTransform* pose) __asm__("Fn_7100E56AD8");
void NotifyE58450(void* to, u64 info, u64 a, u64 b) __asm__("Fn_7100E58450");

bool AimJointE4CD54(JointE4CD54* self, CompE4CD54* comp) __asm__("Fn_7100E4CD54");  // 0x7100E4CD54

// M: equiv REAL-EQUAL on tools/synth/AimJointE4CD54.py (math callees native). 3 diffs: the table
// target lands in another stack slot.
// 0x7100E4CD54
bool AimJointE4CD54(JointE4CD54* self, CompE4CD54* comp) {
    if (self->mUseTarget) {
        const Matrix34* e = TableEntryB51FD8(1);
        f32 x = e->m[0][3], y = e->m[1][3], z = e->m[2][3];
        Matrix34 inv = InvertMatrix34(WorldMatrixE59118(comp));
        Float3E4CD54 pos = {x, y, z};
        self->mTarget = MulPointE4CD54(inv, pos);
    }
    BodyE4CD54* body = (BodyE4CD54*)((u8*)comp + comp->mBody);
    const Matrix34* from = NodeMatrixE56B38(body, self->mFrom);
    const Matrix34* parent = NodeMatrixE56B38(body, self->mParent);
    Float3E4CD54 dir = MulPointE4CD54(InvertMatrix34(*parent), self->mTarget);
    QuatWE4CD54 rot = RotationBetween1EE140(&kAxisE4CD54, &dir);
    Matrix34 m = Mtx34MulE4CD54(*parent, QuatToMatrixE4CD54(rot));
    DecomposedTransform pose;
    DecomposeE592F8(&pose, from, NodeOutE56B70(body, self->mOut) + 0x10, &m);
    SetPoseE56AD8(body, self->mPose, &pose);
    if (body->mFlags & 0x80) {
        body->mFlags &= ~0x80u;  // cold
        NotifyE58450(gNotifyE4CD54, *(u64*)((u8*)body + body->mInfo + 8), body->mNotifyA, body->mNotifyB);  // cold
    }
    return true;
}
