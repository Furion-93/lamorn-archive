// Small steps with vectors, matrices, tables and rings. Names are guesses.
#include "types.h"
#include "math/Types.h"
#include "stream/PropertyReaders.h"
#include "util/ValueBlock.h"

struct Color5AB6C {
    f32 r, g, b, a;
};
Color5AB6C UnpackD5AB6C(u8 r, u8 g, u8 b, u8 a) __asm__("Fn_7100D5AB6C");

// 0x7100D5AB6C
[[gnu::cold]] Color5AB6C UnpackD5AB6C(u8 r, u8 g, u8 b, u8 a) {
    return {r * (1.0f / 255.0f), g * (1.0f / 255.0f), b * (1.0f / 255.0f), a * (1.0f / 255.0f)};
}

struct FieldD5D878 {
    u16 mBit;     // 0x00
    u16 mOffset;  // 0x02
};
struct FieldsD5D878 {
    u8 unk00[0x10];
    const u32* mUsed;    // 0x10
    const u32* mTable;   // 0x18
    const u8* mTables;   // 0x20
    u8* mData;           // 0x28
};
void* CopyMemory(void* to, const void* from, size_t size);  // 0x7100022260
void SetFieldD5D878(const FieldsD5D878* self, const u16* id, const void* value, u32 size) __asm__("Fn_7100D5D878");

// 0x7100D5D878
void SetFieldD5D878(const FieldsD5D878* self, const u16* id, const void* value, u32 size) {
    const u32* table = self->mTable;
    const u8* tables = self->mTables;
    u32 i = *id >> 1;
    u32 offset = *table;
    u32 used = self->mUsed[1];
    const FieldD5D878* fields = (const FieldD5D878*)(tables + offset);
    if (used >> fields[i].mBit & 1)
        CopyMemory(self->mData + fields[i].mOffset, value, size);
}

struct PlaneDABE44 {
    f32 x, y, z, d;
};
struct SideDABE44 {
    u8 unk00[0x18];
    PlaneDABE44 mPlane;  // 0x18
    bool mHasPlane;      // 0x28
    const Matrix34* mPlace;  // 0x30
    bool mIsInFront;     // 0x38
};
void SetPlaneDABE44(SideDABE44* self, const PlaneDABE44* plane) __asm__("Fn_7100DABE44");

// 0x7100DABE44
void SetPlaneDABE44(SideDABE44* self, const PlaneDABE44* plane) {
    bool has = self->mHasPlane;
    self->mPlane = *plane;
    if (!has)
        self->mHasPlane = true;  // cold
    const f32(*m)[4] = (const f32(*)[4])self->mPlace;
    f32 x = m[0][3];
    f32 y = m[1][3];
    f32 z = m[2][3];
    self->mIsInFront = self->mPlane.x * x + self->mPlane.y * y + self->mPlane.z * z - self->mPlane.d > 0.0f;
}

struct CapsuleFF9B0 {
    u8 unk00[0x20];
    Vec3 mCenter;     // 0x20
    Vec3 mAxis;       // 0x2C
    f32 mHalfHeight;  // 0x38
    f32 mRadius;      // 0x3C
    Vec3 mForward;    // 0x40
};
void SetCapsuleFF9B0(CapsuleFF9B0* self, const f32 (*place)[4], const Vec2* size) __asm__("Fn_71010FF9B0");

// 0x71010FF9B0
void SetCapsuleFF9B0(CapsuleFF9B0* self, const f32 (*place)[4], const Vec2* size) {
    Vec3 center = {place[0][3], place[1][3], place[2][3]};
    Vec3 axis = {place[0][1], place[1][1], place[2][1]};
    f32 height = size->x;
    f32 radius = size->y;
    Vec3 forward = {place[0][2], place[1][2], place[2][2]};
    self->mCenter = center;
    self->mAxis = axis;
    self->mHalfHeight = height * 0.5f;
    self->mRadius = radius;
    self->mForward = forward;
}

struct NumberD38B90C {
    f64 mValue;
    bool mHas;
};
extern bool gFlag874CC0 __asm__("g_7101874CC0");
extern bool gFlag874CC1 __asm__("g_7101874CC1");
extern bool gFlag874CD5 __asm__("g_7101874CD5");
NumberD38B90C GetFlag38B90C(s32 which) __asm__("Fn_710038B90C");

// 0x710038B90C
[[gnu::cold]] NumberD38B90C GetFlag38B90C(s32 which) {  // hot
    NumberD38B90C r;
    r.mHas = false;
    if (which == 0) {
        r.mValue = gFlag874CC0 ? 1.0 : 0.0;
        r.mHas = true;
    } else if (which == 1) {
        r.mValue = gFlag874CC1 ? 1.0 : 0.0;
        r.mHas = true;
    } else if (which == 2) {
        r.mValue = gFlag874CD5 ? 1.0 : 0.0;
        r.mHas = true;
    }
    return r;
}

struct Place2CCD24 {
    u8 unk00[0x3C];
    Vec3 mPosition;  // 0x3C
};
struct Body2CCD24 {
    u8 unk00[0x38];
    const Place2CCD24* mPlace;  // 0x38
};
bool HasPassed2CCD24(const u8* self) __asm__("Fn_71012CCD24");

// 0x71012CCD24
bool HasPassed2CCD24(const u8* self) {
    const Vec3& at = (*(const Body2CCD24* const*)(self + 0x20))->mPlace->mPosition;
    const Vec3& to = *(const Vec3*)(self + 0x558);
    const Vec3& from = *(const Vec3*)(self + 0x544);
    f32 tx = to.x - at.x;
    f32 ty = to.y - at.y;
    f32 tz = to.z - at.z;
    f32 fx = -(from.x - at.x);
    f32 fy = -(from.y - at.y);
    f32 fz = -(from.z - at.z);
    return tx * fx + ty * fy + tz * fz > 0.0f;
}

struct TargetA4CA14 {
    virtual void Unk00();
    virtual void Unk08();
    virtual void OnSwitch(void* from, bool on);  // +0x10
};
struct SwitchA4CA14 {
    u8 unk00[0x440];
    u64 mId;                // 0x440
    TargetA4CA14* mTarget;  // 0x448
};
void Send12316C(SwitchA4CA14* self, void* a, s32 kind) __asm__("fn_710012316C");
void SwitchA4CA14Set(SwitchA4CA14* self, void* a, bool on) __asm__("Fn_7100A4CA14");

// 0x7100A4CA14
void SwitchA4CA14Set(SwitchA4CA14* self, void* a, bool on) {
    if (self->mTarget)
        self->mTarget->OnSwitch(&self->mId, on);
    Send12316C(self, a, on ? 2 : 4);
}

struct SlotDEA864 {
    u8 unk00[0x30];
    u32 mOffset;  // 0x30
};
struct ParamsDEA864 {
    u8 unk00[0x18];
    const SlotDEA864* mSlot;  // 0x18
    u8 unk20[0x18];
    f32* mValues;  // 0x38
};
void SetScaleDEA864(const ParamsDEA864* self, const Vec3* scale) __asm__("Fn_7100DEA864");

[[gnu::always_inline]] static inline f32 AtLeastDEA864(f32 v, f32 least) {
    return v + -least >= 0.0f ? v : least;
}

// 0x7100DEA864
void SetScaleDEA864(const ParamsDEA864* self, const Vec3* scale) {
    u32 at = self->mSlot->mOffset & 0x7FF;
    f32 x = AtLeastDEA864(scale->x, 0.0009765625f);
    f32 y = AtLeastDEA864(scale->y, 0.0009765625f);
    f32 z = AtLeastDEA864(scale->z, 0.0009765625f);
    Vec3* out = (Vec3*)&self->mValues[at];
    *out = {x, y, z};
}

void ScaleColumns160D0(f32 (*m)[4], const Vec3* scale) __asm__("Fn_71010160D0");

// 0x71010160D0
void ScaleColumns160D0(f32 (*m)[4], const Vec3* scale) {
    f32 x = scale->x;
    f32 y = scale->y;
    f32 z = scale->z;
    m[0][0] *= x;
    m[1][0] *= x;
    m[2][0] *= x;
    m[0][1] *= y;
    m[1][1] *= y;
    m[0][2] *= z;
    m[1][2] *= z;
    m[2][1] *= y;
    m[2][2] *= z;
}

struct QuatE15D68 {
    f32 w, x, y, z;
};

struct InfoE4D6C8 {
    u8 unk00[0x3E];
    u16 mCount;  // 0x3E
    u8 unk40[0x40];
    struct Kind {
        u8 unk00[0x10];
        void* mData;  // 0x10
    }** mKinds;  // 0x80
};
struct ObjectE4D6C8 {
    u64 unk00;
    const InfoE4D6C8* mInfo;  // 0x08
    u32 unk10;
    u16 mState;  // 0x14
    u16 mSets;   // 0x16
};
bool SelectE4D6C8(ObjectE4D6C8* self, s32 kind, u32 command) __asm__("Fn_7100E4D6C8");

// 0x7100E4D6C8
bool SelectE4D6C8(ObjectE4D6C8* self, s32 kind, u32 command) {
    if (kind < 0 || kind >= self->mInfo->mCount)
        return false;
    u8* sets = (u8*)self + self->mSets;
    u32 set = command >> 21 & 7;
    u32 index = command >> 6 & 0x3FF;
    u32* values = ((u32***)(sets + 0x30))[set][command & 0x3F] + index;
    values[1] = kind;
    void* data = self->mInfo->mKinds[(u32)kind]->mData;
    *(void**)((u8*)self + self->mState + 0x60) = data;
    return true;
}

struct Transform5C2510 {
    f32 m[3][4];
};
struct Pose5C2510 {
    virtual void V0(); virtual void V1(); virtual void V2(); virtual void V3(); virtual void V4(); virtual void V5();
    virtual void V6(); virtual void V7(); virtual void V8(); virtual void V9(); virtual void V10(); virtual void V11();
    virtual void SetTime(f32 time);  // +0x60
};
struct Body5C2510 {
    u8 unk00[0x38];
    const Transform5C2510* mPlace;  // 0x38
};
struct Actor5C2510 {
    u8 unk00[0x1C];
    u8 mState;  // 0x1C
    const Body5C2510* mBody;  // 0x20
    u8 unk28[0x27C];
    Transform5C2510 mPlace;  // 0x2A4
    u32 unk2D4;
    Pose5C2510* mPose;  // 0x2D8
};
void Activate5C2584(Actor5C2510* self, void* a, void* b) __asm__("Fn_71005C2584");
void Activate5C2510(Actor5C2510* self, void* a, void* b) __asm__("Fn_71005C2510");

// 0x71005C2510
void Activate5C2510(Actor5C2510* self, void* a, void* b) {  // hot 1
    if ((self->mState & 0xF8) == 0xD8) {
        self->mPose->SetTime(0.0f);
        __builtin_memcpy(&self->mPlace, self->mBody->mPlace, sizeof(Transform5C2510));
    }
    Activate5C2584(self, a, b);
}

struct CursorE1059C {
    u64 unk00;
    s32 mFrame;  // 0x08
    f32 mRest;   // 0x0C
};
struct ContextE1059C {
    u8 unk00[0xB0];
    const CursorE1059C* mCursor;  // 0xB0
};
struct FramesE1059C {
    u8 unk00[0x18];
    s32 mCount;                 // 0x18
    const QuatE15D68* mFrames;  // 0x20
};
bool SampleE1059C(const FramesE1059C* self, const ContextE1059C* context, void* a, QuatE15D68* out) __asm__("Fn_7100E1059C");

// 0x7100E1059C
[[gnu::cold]] bool SampleE1059C(const FramesE1059C* self, const ContextE1059C* context, void* a, QuatE15D68* out) {
    const QuatE15D68* frames = self->mFrames;
    s32 frame = context->mCursor->mFrame;
    if (!(frame < 100)) {
        *out = frames[self->mCount - 1];  // cold
    } else {  // cold
        f32 t = context->mCursor->mRest;
        const QuatE15D68& from = frames[frame];
        const QuatE15D68& to = frames[frame + 1];
        *out = {from.w * (1.0f - t) + t * to.w, from.x * (1.0f - t) + t * to.x, from.y * (1.0f - t) + t * to.y,
                from.z * (1.0f - t) + t * to.z};
    }
    return true;
}

extern const u8 kBlockVtableA2310[] __asm__("g_71017E95A0");  // 0x71017E95A0
extern const u8 kVtableA2310[] __asm__("g_71017E9508");  // 0x71017E9508

struct PropsA2310 {
    const void* mVtable = kVtableA2310;
    StreamGuid mId = {};  // 0x08
    u32 mUnk18 = 0;       // 0x18
    bool mUnk1C = true;   // 0x1C
    bool mUnk1D = true;   // 0x1D
    bool mUnk1E = true;   // 0x1E
    bool mUnk1F = false;  // 0x1F
    bool mUnk20 = true;   // 0x20
    bool mUnk21 = true;   // 0x21
    bool mUnk22 = true;   // 0x22
};

MadeValue<PropsA2310> MakeDefaultA2310() __asm__("Fn_71010A2310");

// 0x71010A2310
MadeValue<PropsA2310> MakeDefaultA2310() {
    return MakeValue<PropsA2310>(kBlockVtableA2310);
}

struct AudioList {
    void Reserve(s64 capacity);  // 0x71000C87D8

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void* mItems;   // 0x08
};
struct MutexType;
void LockMutex(MutexType* mutex) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(MutexType* mutex) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");
extern MutexType gMutex8513D8 __asm__("g_71018513D8");
extern AudioList gList8513B8 __asm__("g_71018513B8");
extern AudioList gList8513C8 __asm__("g_71018513C8");
void Reserve8B4F60(s32 count) __asm__("Fn_71008B4F60");

// 0x71008B4F60
void Reserve8B4F60(s32 count) {
    LockMutex(&gMutex8513D8);
    gList8513B8.Reserve((u32)count);
    gList8513C8.Reserve(gList8513B8.mCapacity);
    UnlockMutex(&gMutex8513D8);
}
