// The velocity of a member of a crowd (its places: PlacesComponent, ui/CrowdRenderer.h) that moves by itself (type 1):
// forward along its own matrix at the speed of the crowd or, when the members have a motion of their own, that motion
// turned by the matrix and divided by the time of the frame. Zero for others. That it is a velocity follows from these
// two sources and is a guess, like all names.
// M: the cold blocks are ordered differently (EQUAL).
#include "math/Transform.h"

struct Vec3 {
    f32 x, y, z;
};

Vec3 TurnVector(const Matrix34* m, const Vec3* v) __asm__("_Z12RotateVectorPK8Matrix34PK7RotVec3");  // 0x71005A1330
f32 GetFrameTime() __asm__("Fn_7100686CB0");                                                         // 0x7100686CB0

struct SpeedValue {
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
    virtual f32 GetValue();  // 0x50
};

struct MemberMotion {
    u8 _00[0xC];
    Vec3 mMovement;  // 0x0C
};

struct CrowdProps {
    u8 _00[0x72];
    bool mUsesMotions;  // 0x72
};

struct Crowd {
    static constexpr s32 kMoves = 1;  // of mKinds

    u8 _00[0x30];
    CrowdProps* mProps;  // 0x30
    u8 _38[0x190 - 0x38];
    s32 mNumPlaces;  // 0x190
    s32* mKinds;     // 0x198
    u8 _1A0[0x1B8 - 0x1A0];
    Matrix34* mTransforms;  // 0x1B8
    u8 _1C0[0x1D8 - 0x1C0];
    SpeedValue* mSpeed;  // 0x1D8
    u8 _1E0[0x210 - 0x1E0];
    MemberMotion** mMotions;  // 0x210
};

Vec3 GetMemberVelocity(const Crowd* self, u16 index) __asm__("fn_710077894C");

// 0x710077894C
Vec3 GetMemberVelocity(const Crowd* self, u16 index) {
    if (self->mNumPlaces <= index)
        return {0.0f, 0.0f, 0.0f};  // cold
    if (self->mKinds[index] != Crowd::kMoves)
        return {0.0f, 0.0f, 0.0f};  // cold
    const Matrix34* mats = self->mTransforms;
    if (!self->mProps->mUsesMotions) {                       // hot
        const Matrix34* m = &mats[index];                    // warm 1
        f32 x = m->m[0][2], y = m->m[1][2], z = m->m[2][2];  // warm 1
        f32 speed = self->mSpeed->GetValue();                // warm 1
        return {x * speed, y * speed, z * speed};            // warm 1
    }
    const MemberMotion* motion = self->mMotions[index];     // count 1
    if (!motion)                                            // count 1
        return {0.0f, 0.0f, 0.0f};                          // cold
    Vec3 v = TurnVector(&mats[index], &motion->mMovement);  // count 1
    f32 inv = 1.0f / GetFrameTime();                        // count 1
    return {v.x * inv, v.y * inv, v.z * inv};               // count 1
}
