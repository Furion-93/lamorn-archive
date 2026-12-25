// The forward axis of a joint of type 1: the z column of its matrix scaled by the owner's scale, or,
// when the owner uses joint directions, the joint's own direction rotated by its matrix and divided
// by the global unit scale. Zero for other joints. M: the cold blocks are ordered differently
// (EQUAL). Names are guesses.
#include "math/Transform.h"

struct RotVec3 {
    f32 x, y, z;
};

RotVec3 RotateVector(const Matrix34* m, const RotVec3* v);  // 0x71005A1330
f32 UnitScale686CB0() __asm__("Fn_7100686CB0");              // 0x7100686CB0

struct Scaler77894C {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual void Unk30();
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual f32 GetScale();  // 0x50
};

struct Joint77894C {
    u8 _00[0xC];
    RotVec3 mDir;  // 0x0C
};

struct Flags77894C {
    u8 _00[0x72];
    bool mUseJointDirs;  // 0x72
};

struct Skeleton77894C {
    u8 _00[0x30];
    Flags77894C* mFlags;       // 0x30
    u8 _38[0x190 - 0x38];
    s32 mCount;                // 0x190
    s32* mTypes;               // 0x198
    u8 _1A0[0x1B8 - 0x1A0];
    Matrix34* mMatrices;       // 0x1B8
    u8 _1C0[0x1D8 - 0x1C0];
    Scaler77894C* mScaler;     // 0x1D8
    u8 _1E0[0x210 - 0x1E0];
    Joint77894C** mJoints;     // 0x210
};

RotVec3 JointAxis77894C(const Skeleton77894C* self, u16 index) __asm__("fn_710077894C");

// 0x710077894C
RotVec3 JointAxis77894C(const Skeleton77894C* self, u16 index) {
    if (self->mCount <= index)
        return {0.0f, 0.0f, 0.0f};  // cold
    if (self->mTypes[index] != 1)
        return {0.0f, 0.0f, 0.0f};  // cold
    const Matrix34* mats = self->mMatrices;
    if (!self->mFlags->mUseJointDirs) {  // hot
        const Matrix34* m = &mats[index];  // warm 1
        f32 x = m->m[0][2], y = m->m[1][2], z = m->m[2][2];  // warm 1
        f32 s = self->mScaler->GetScale();  // warm 1
        return {x * s, y * s, z * s};  // warm 1
    }
    const Joint77894C* j = self->mJoints[index];  // count 1
    if (!j)                                       // count 1
        return {0.0f, 0.0f, 0.0f};                // cold
    RotVec3 v = RotateVector(&mats[index], &j->mDir);  // count 1
    f32 inv = 1.0f / UnitScale686CB0();                // count 1
    return {v.x * inv, v.y * inv, v.z * inv};          // count 1
}
