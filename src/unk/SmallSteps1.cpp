// Small update steps and forwarders. Names are guesses.
#include "types.h"
#include "audio/AudioVec.h"
#include "math/Functions.h"
#include "math/KeyedCurve.h"
#include "math/Types.h"

void* CopyBytes(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0") NOCAPTURE;  // memcpy (PLT)

struct Transform70E5F0 {
    f32 m[12];
};

struct Volume70E5F0 {
    Transform70E5F0 mTransform;  // 0x00
    f32 mSize[3];                // 0x30
};

struct Shape70E5F0 {
    u32 mKind;                   // 0x00, 2 = box
    Transform70E5F0 mTransform;  // 0x04
    Vec3 mHalf;                  // 0x34
};

struct Owner70E5F0 {
    u8 unk00[0x38];
    const Volume70E5F0* mVolume;  // 0x38
};

Shape70E5F0 MakeBox70E5F0(const Owner70E5F0* self) __asm__("Fn_710070E5F0");

// 0x710070E5F0
Shape70E5F0 MakeBox70E5F0(const Owner70E5F0* self) {
    const Volume70E5F0* volume = self->mVolume;
    f32 sx = __builtin_fabsf(volume->mSize[0]);
    f32 sy = __builtin_fabsf(volume->mSize[1]);
    f32 sz = __builtin_fabsf(volume->mSize[2]);
    f32 x = sx * 0.5f;
    f32 y = sy * 0.5f;
    f32 z = sz * 0.5f;
    Shape70E5F0 shape;
    shape.mKind = 2;
    CopyBytes(&shape.mTransform, &volume->mTransform, sizeof(Transform70E5F0));
    shape.mHalf = {x, y, z};
    return shape;
}

struct Follower974678 {
    u8 unk00[0x38];
    Quat mRotation;       // 0x38
    Vec3 mDirection;      // 0x48
    Vec3 mLastDirection;  // 0x54
};

AudioVec3 SafeNormalizedXZ(const AudioVec3* v) __asm__("_Z22SafeNormalizedXZ2181ACPK9AudioVec3");  // 0x71002181AC
void SetDirection974678(Follower974678* self, const AudioVec3* direction) __asm__("Fn_7100974678");

// 0x7100974678
void SetDirection974678(Follower974678* self, const AudioVec3* direction) {
    self->mDirection = QuatRotate(self->mRotation, (const Vec3&)(const AudioVec3&)SafeNormalizedXZ(direction));
    self->mLastDirection = self->mDirection;
}

// The angle in [0, 2 pi)
static inline f32 WrapRadians(f32 a) {
    a = a - (f32)(s32)(a * 0.15915494f) * 6.2831855f;
    return a < 0.0f ? a + 6.2831855f : a;
}

struct AngleSource9F3A94 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Unk20();
    virtual void Unk28();
    virtual f32 GetTime();  // +0x30
};

struct AngleConfig9F3A94 {
    u8 unk00[0x18];
    KeyedCurve mCurve;  // 0x18, in degrees
};

struct AngleOwner9F3A94 {
    u8 unk00[0x10];
    const AngleConfig9F3A94* mConfig;  // 0x10
    u64 unk18;
    AngleSource9F3A94* mSource;  // 0x20
};

struct AngleTarget9F3A94 {
    u8 unk00[0x78];
    f32 mAngle;  // 0x78
};

void ApplyAngle9F3A94(const AngleOwner9F3A94* self, AngleTarget9F3A94* target) __asm__("Fn_71009F3A94");

// 0x71009F3A94
[[gnu::cold]] void ApplyAngle9F3A94(const AngleOwner9F3A94* self, AngleTarget9F3A94* target) {
    if (self->mSource) {
        f32 time = self->mSource->GetTime();
        f32 degrees = EvaluateCurveAt(&self->mConfig->mCurve, time, nullptr);
        target->mAngle = WrapRadians(degrees * 0.017453292f);
    }
}

void AddAngles1EF894(Vec3* self, const Vec3* add) __asm__("Fn_71011EF894");

// 0x71011EF894
[[gnu::cold]] void AddAngles1EF894(Vec3* self, const Vec3* add) {
    self->x += add->x;
    self->y = WrapRadians(add->y + self->y);
    self->z += add->z;
}

struct Owner632F00;
struct String18 {
    u8 unk00[0x18];
};
s32 LookupName632F00(Owner632F00* owner, const String18* name, s32 kind)
    __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi");  // 0x7100632F00

struct IdListADD3F8 {
    s32 mCount;
    s32 mIds[1];
};

void LookupNamesADD3F8(Owner632F00* owner, s32 count, const String18* names, IdListADD3F8* out) __asm__("Fn_7100ADD3F8");

// 0x7100ADD3F8
void LookupNamesADD3F8(Owner632F00* owner, s32 count, const String18* names, IdListADD3F8* out) {
    s32* ids = out->mIds;
    for (const String18 *it = names, *end = names + count; it != end; ++it) {
        s32 id = LookupName632F00(owner, it, 3);
        ids[out->mCount] = id;
        out->mCount++;
    }
}

struct GuidIdWorld;
struct SlotC25678 {
    u8* mObject;
    u64 unk08;
};
struct OwnerC25678 {
    void ResolveHandles(GuidIdWorld* world) __asm__("_ZN12GuidRefOwner14ResolveHandlesEP11GuidIdWorld");  // 0x710012A540

    u8 unk00[0x38];
    s32 mCount;  // 0x38
    u8 unk3C[0x2C];
    SlotC25678* mSlots;  // 0x68
};
const Transform70E5F0* GetTransform4790EC(OwnerC25678* self, GuidIdWorld* world, s8 i) __asm__("Fn_71004790EC");
void UpdateTransformsC25678(OwnerC25678* self, GuidIdWorld* world) __asm__("Fn_7100C25678");

// 0x7100C25678
void UpdateTransformsC25678(OwnerC25678* self, GuidIdWorld* world) {
    self->ResolveHandles(world);
    for (s8 i = 0; i < self->mCount; i++) {
        const Transform70E5F0* m = GetTransform4790EC(self, world, i);
        CopyBytes(self->mSlots[i].mObject + 0x28, m, sizeof(Transform70E5F0));
    }
}

struct Motion118A8C4 {
    virtual void Unk00();
};
struct RatioOwner18A8C4 {
    u64 unk00;
    Motion118A8C4 mMotion;  // 0x08
    u8 unk10[0xB8];
    u8 mUnkC8[0x60];  // 0xC8
    f32 mRatio;       // 0x128
    f32 mUnk12C;      // 0x12C
    f32 mUnk130;      // 0x130
    s32 mUnk134;      // 0x134
};

void Reset8BFC64(void* p) __asm__("Fn_71008BFC64");
void RestartRatio18A8C4(RatioOwner18A8C4* self) __asm__("Fn_710118A8C4");

// 0x710118A8C4
[[gnu::cold]] void RestartRatio18A8C4(RatioOwner18A8C4* self) {
    Reset8BFC64(self->mUnkC8);
    Motion118A8C4* motion = &self->mMotion;
    f32 a = (*(f32 (***)(Motion118A8C4*))motion)[24](motion);
    f32 b = (*(f32 (***)(Motion118A8C4*))motion)[25](motion);
    self->mRatio = b > 0.0f ? a / b : 1.0f;
    self->mUnk12C = 0.0f;
    self->mUnk130 = 1.0f;
    self->mUnk134 = 1;
}
