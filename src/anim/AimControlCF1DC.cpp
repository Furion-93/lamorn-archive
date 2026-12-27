// How far the arm of the player is drawn back so that it does not reach into a wall: a shape is swept from one joint of
// the arm to another (Init1D0AA0, which uses phys::CastShape), and what it finds is limited, weakened when the player
// looks up or down, smoothed and applied to the skeleton. That it is the arm cannon is a guess from the cast, the
// first-person view that is asked (class 0x5148C30E) and the exclusion of the player's own body; all names are guesses.
// While the arm hardly moves, the places of the last cast are cast again too, so that the result does not tremble.
// M: tools/synth/FnCF1DC.py, equiv.py --real --no-step-in --native 0x710001A5B0,0x71001CFD70: REAL-EQUAL (84 % / 86 %)
// with the stack buffer window at 8 bytes (other locals past the 8-byte result) and without the x1 return note
// (a callee's leftover; the only caller is virtual and tests w0). Then 18 of 19 executed mutations differ.
#include "audio/Curve.h"
#include "ui/CharacterRenderer.h"
#include "util/FastMath.h"
#include "util/SharedHandle.h"
#include "world/ObjectTable.h"

extern "C" f32 acosf(f32);
extern "C" f32 powf(f32, f32);

extern const u32 kNoHandle __asm__("g_71013CE3C0");
extern const f32 kNearlyZero __asm__("g_71013BEEAC");
extern const f32 kShareToTurn __asm__("g_71013BED94");  // times kTwoPi: the angle in the properties to radians
extern const f32 kTwoPi __asm__("g_71013BE478");
extern const s32 gRunsAt60 __asm__("g_7101826D70");  // 0: 30 frames per second, see GetFrameTime in game/GameLoader.cpp

enum ComponentClass : u32 {
    kCharacterPhysics = 0x21C57D2B,
    kFirstPersonView = 0x5148C30E,  // game/PlayerAim.h
    kKindOwner = 0x528C1159,        // has what the properties exclude
};

struct ArmPlace {
    f32 m[12];  // three rows
};
extern const ArmPlace kIdentity __asm__("g_71013C0168");

struct OptDistance {
    f32 mValue;
    bool mHas;
};

struct WeakView {
    void* mControl;
    void* mObject;
};

// goes smoothly to a target
class Smoother {
public:
    virtual void Unk00();
    virtual void Unk08();
    virtual void Unk10();
    virtual void Unk18();
    virtual void Advance(f32 dt);  // 0x20
    virtual void Unk28();
    virtual void SetTarget(f32 target);  // 0x30
    virtual void Unk38();
    virtual void Unk40();
    virtual void Unk48();
    virtual f32 GetValue();  // 0x50
    virtual void Unk58();
    virtual void Reset(f32 value);  // 0x60
};

class ViewPitch {
public:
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
    virtual f32 GetValue();  // 0x50, -1..1
};

struct FirstPersonView : WorldObject {
    u8 _1D[0x350 - 0x1D];
    ViewPitch* mPitch;  // 0x350
};
struct CharacterPhysics : WorldObject {
    u8 _1D[0x140 - 0x1D];
    u32 mBody;  // 0x140, handle
};
struct KindOwner : WorldObject {
    u8 _1D[0x38 - 0x1D];
    u32 mKind;  // 0x38
};

// an entity with the handles of its components
struct ArmEntity {
    u8 _00[0xB0];
    u32* mComponents;  // 0xB0, parallel to mClasses
    u8 _B8[0xE8 - 0xB8];
    s32 mClassCount;  // 0xE8
    u32* mClasses;    // 0xF0
};

struct ArmProps {
    u8 _000[0x240];
    s32 mKindCount;  // 0x240
    u8 _244[0x2E0 - 0x244];
    u32* mKinds;  // 0x2E0, sorted
    u8 _2E8[0x328 - 0x2E8];
    bool* mIsKindExcluded;  // 0x328, parallel to mKinds
    u8 _330[0x348 - 0x330];
    SoundCurve mPitchCurve;  // 0x348
    u8 _378[0x57C - 0x378];
    f32 mSameAngle;     // 0x57C, up to this and mSameDistance the arm has not moved
    f32 mSameDistance;  // 0x580
    f32 mMaxDistance;   // 0x584, 0: without a limit
};

struct FrameTimes {
    f32 mTime;
    f32 mRate;
};

struct ArmWorld {
    [[gnu::always_inline]] ObjectTable* GetObjects() { return (ObjectTable*)this; }

    u8 _000000[0x38];
    u8 mNames[0x6F02E0 - 0x38];  // 0x38, for FindByName
    const FrameTimes* mTimes;    // 0x6F02E0
};

struct ArmPullBack {
    u8 _000[0x1C];
    u8 mFlags;  // 0x1C
    u8 _01D[0x20 - 0x1D];
    ArmEntity* mEntity;  // 0x20
    u8 _028[8];
    ArmProps* mProps;  // 0x30
    u8 _038[0x60 - 0x38];
    WeakView mWorld;      // 0x60
    Smoother* mSmoother;  // 0x70, can be missing
    u8 _078[0x90 - 0x78];
    ArmPlace mLastFrom;  // 0x90, the places of the last cast
    ArmPlace mLastTo;    // 0xC0
    u8 _0F0[0x108 - 0xF0];
    void* mBodyFilter;  // 0x108, null: that of the character
    u8 _110[8];
    void* mSurfaceFilter;  // 0x118, the same
    u8 _120[0x134 - 0x120];
    s32 mActive;     // 0x134, it works while this is above 0 and
    s32 mSuspended;  // 0x138, this is not
    u32 mFrom;       // 0x13C, PoseValues: the joints it casts from and to
    u32 mTo;         // 0x140
};
OFFSET_ASSERT(ArmPullBack, mWorld, 0x60);
OFFSET_ASSERT(ArmPullBack, mLastTo, 0xC0);
OFFSET_ASSERT(ArmPullBack, mTo, 0x140);
OFFSET_ASSERT(ArmProps, mPitchCurve, 0x348);
OFFSET_ASSERT(ArmProps, mMaxDistance, 0x584);

// the skeleton that is worked on
struct ArmSkeleton {
    struct Joints {
        u8 _00[0x30];
        s32 mCount;  // 0x30
    };

    // it leaves the pose as it is
    [[gnu::always_inline]] void ClearChanged() {
        s32 n = mJointInfo->mCount + 0x1F;
        if (n >= 0x20) {
            for (u64 k = 0; k < (u64)((u32)n >> 5) * 4; k += 4)
                *(u32*)(mChangedJoints + k) = 0;
        }
        mUnk70 = 0;
        mUnk72 = 0;
    }

    u8 _00[0x40];
    AnimatedCharacter* mCharacter;  // 0x40
    const Joints* mJointInfo;       // 0x48
    u8 _50[0x60 - 0x50];
    u8* mChangedJoints;  // 0x60, a bit for each
    u8 _68[8];
    u16 mUnk70;  // 0x70
    u8 mUnk72;   // 0x72
};

// what the cast needs beside the two places
struct CastSetup {
    ArmPullBack* mSelf;
    ArmWorld* mWorld;
    void* mSurfaceFilter;
    void* mBodyFilter;
    u32* mIgnoredBody;
};

void LockWeakView(SharedHandle* out, u32 unused, WeakView view) __asm__("_Z12LockWeakViewP12SharedHandlePv8WeakView");
s32 FindByName(ArmPullBack* self, u8* names, u32 nameHash, u32 typeHash) __asm__("Fn_7100065570");
const u32* GetNoKind() __asm__("Fn_71001CFE90");
// true when it has done the skeleton itself
bool TryFallback(ArmPullBack* self, ArmWorld* world, ArmSkeleton* skeleton) __asm__("Fn_71001CFE9C");
void* GetSurfaceFilter(CharacterPhysics* character, ArmWorld* world) __asm__("Fn_71001CFF70");
void* GetBodyFilter(CharacterPhysics* character, ArmWorld* world) __asm__("Fn_71001D0024");
ArmPlace GetJointPlace(const AnimatedCharacter* character, u32 joint) __asm__("_Z15NodeMatrixA7714PKhj");
OptDistance Cast(CastSetup* setup, const ArmPlace* from, const ArmPlace* to) __asm__("_Z10Init1D0AA0P9Obj1D0AA0PhS1_");
void ReportDistance(ArmPullBack* self, ArmWorld* world,
                    OptDistance* distance) __asm__("_Z13Fn_71001D0374P9Obj1D0374PhS1_");
void PullBack(ArmPullBack* self, ArmSkeleton* skeleton, f32 distance) __asm__("Fn_71001D00D8");

bool UpdateArmPullBack(ArmPullBack* self, ArmSkeleton* skeleton) __asm__("Fn_71001CF1DC");

[[gnu::always_inline]] static inline const u32* FindComponent(ArmEntity* entity, u32 type) {
    s32 n = entity->mClassCount;
    u32* classes = entity->mClasses;
    u32* it = classes;
    for (; it != classes + n; it++) {
        if (*it == type)
            break;
    }
    if (it == classes + n)
        return &kNoHandle;
    return (u32*)((u8*)entity->mComponents + ((u8*)it - (u8*)classes));
}

[[gnu::always_inline]] static inline void LeaveArm(ArmPullBack* self, ArmWorld* world, ArmSkeleton* skeleton) {
    if (TryFallback(self, world, skeleton))
        return;
    if (Smoother* smoother = self->mSmoother)
        smoother->Reset(0.0f);
    self->mLastFrom = kIdentity;
    self->mLastTo = kIdentity;
    skeleton->ClearChanged();
}

[[gnu::always_inline]] static inline f32 ClampToOne(f32 x) {
    x = -1.0f - x >= 0.0f ? -1.0f : x;
    return x + -1.0f >= 0.0f ? 1.0f : x;
}

// whether the properties say that nothing is done for this kind
[[gnu::always_inline]] static inline bool IsExcluded(ArmProps* props, const u32* kind) {
    u32* kinds = props->mKinds;
    s64 n = props->mKindCount;
    u32* end = kinds + n;
    u32 k = *kind;
    u32* it = kinds;
    if (n >= 1) {
        s64 len = n & 0x3FFFFFFFFFFFFFFF;
        do {
            s64 half = (u64)len >> 1;
            if (it[half] < k) {
                it += half + 1;
                len = len + ~half;
            } else {
                len = half;
            }
        } while (len > 0);
    }
    if (it == end || *it > k)
        return false;
    bool* excluded = props->mIsKindExcluded;
    return excluded && *(u8*)&excluded[it - kinds];
}

// between the z axes of two places, in radians
[[gnu::always_inline]] static inline f32 AngleBetween(const ArmPlace& a, const ArmPlace& b) {
    f32 ax = a.m[2], ay = a.m[6], az = a.m[10];
    f32 bx = b.m[2], by = b.m[6], bz = b.m[10];
    f32 length2A = ay * ay + ax * ax + az * az;
    f32 angle = 0.0f;
    f32 lengthA = FastSqrt(length2A);
    f32 length2B = by * by + bx * bx + bz * bz;
    if (length2B > 0.0f && lengthA > 1.1920929e-7f) {
        f32 lengthB = length2B * FastRsqrt(length2B);
        if (lengthB > 1.1920929e-7f) {
            f32 dot = ax * bx + ay * by + az * bz;
            angle = acosf(ClampToOne(dot / (lengthA * lengthB)));
        }
    }
    return angle;
}

// the arm has moved so little that the last cast counts too
[[gnu::always_inline]] static inline bool IsNearLast(const ArmPullBack* self, const ArmPlace& from) {
    const ArmProps* props = self->mProps;
    const ArmPlace& last = self->mLastFrom;
    f32 eps = kNearlyZero;
    f32 maxDistance = props->mSameDistance;
    if (__builtin_fabsf(maxDistance) < eps)
        return false;
    f32 dx = last.m[3] - from.m[3];
    f32 dy = last.m[7] - from.m[7];
    f32 dz = last.m[11] - from.m[11];
    if (!(dx * dx + dy * dy + dz * dz <= maxDistance * maxDistance))
        return false;
    f32 maxAngle = props->mSameAngle;
    if (__builtin_fabsf(maxAngle) < eps)
        return false;
    f32 limit = maxAngle * kShareToTurn * kTwoPi;
    return __builtin_fabsf(0.0f - AngleBetween(from, last)) < limit;
}

[[gnu::always_inline]] static inline OptDistance CastArm(ArmPullBack* self, CastSetup* setup, const ArmPlace& from,
                                                         const ArmPlace& to) {
    if (IsNearLast(self, from)) {
        ArmPlace lastFrom = self->mLastFrom;
        ArmPlace lastTo = self->mLastTo;
        OptDistance now = Cast(setup, &from, &to);
        OptDistance last = Cast(setup, &lastFrom, &lastTo);
        if (now.mHas && !(last.mHas && last.mValue > now.mValue))
            return last;
        self->mLastFrom = from;
        self->mLastTo = to;
        return now;
    }
    self->mLastFrom = from;
    self->mLastTo = to;
    return Cast(setup, &from, &to);
}

[[gnu::always_inline]] static inline f32 Smooth(ArmPullBack* self, ArmWorld* world, f32 target) {
    self->mSmoother->SetTarget(target);
    const FrameTimes* times = world->mTimes;
    self->mSmoother->Advance(times->mRate * times->mTime);
    return self->mSmoother->GetValue();
}

// 0x71001CF1DC
bool UpdateArmPullBack(ArmPullBack* self, ArmSkeleton* skeleton) {
    if (!self) {
        skeleton->ClearChanged();
        return true;
    }
    ArmWorld* world;
    {
        alignas(8) u8 buffer[sizeof(SharedHandle)];
        SharedHandle* handle = (SharedHandle*)buffer;
        LockWeakView(handle, 0, self->mWorld);
        world = (ArmWorld*)handle->mObject;
        handle->~SharedHandle();
    }
    if (!world) {
        skeleton->ClearChanged();
        return true;
    }
    if ((self->mFlags & 0xF8) != 0xD8 || self->mActive < 1 || self->mSuspended > 0) {
        LeaveArm(self, world, skeleton);
        return true;
    }
    ArmProps* props = self->mProps;
    ObjectTable* objects = world->GetObjects();
    const u32* kind = nullptr;
    s32 owner = FindByName(self, world->mNames, 0x640E91F1, kKindOwner);
    if (owner != -1) {
        WorldObject* object = objects->mSlots[owner & 0x1FFFF].mObject;
        if (object && object->mId == (u32)owner && (object->mFlags & 6) == 2 && object->GetTypeHash() == kKindOwner)
            kind = &((KindOwner*)object)->mKind;
    }
    if (!kind)
        kind = GetNoKind();
    if (IsExcluded(props, kind)) {
        LeaveArm(self, world, skeleton);
        return true;
    }

    ArmEntity* entity = self->mEntity;
    AnimatedCharacter* character = skeleton->mCharacter;
    OptDistance distance;
    distance.mHas = false;
    bool hasHit = false;
    if (WorldObject* object = objects->Find(*FindComponent(entity, kCharacterPhysics), kCharacterPhysics)) {
        CharacterPhysics* physics = (CharacterPhysics*)object;
        void* surfaceFilter = self->mSurfaceFilter;
        if (!surfaceFilter)
            surfaceFilter = GetSurfaceFilter(physics, world);
        void* bodyFilter = self->mBodyFilter;
        if (!bodyFilter)
            bodyFilter = GetBodyFilter(physics, world);
        u32 body = physics->mBody;
        CastSetup setup = {self, world, surfaceFilter, bodyFilter, &body};
        ArmPlace from = GetJointPlace(character, self->mFrom);
        ArmPlace to = GetJointPlace(character, self->mTo);
        distance = CastArm(self, &setup, from, to);
        if (distance.mHas) {
            f32 value = distance.mValue;
            f32 limit = self->mProps->mMaxDistance;
            if (limit > 0.0f) {
                distance.mHas = true;
                value = value - limit >= 0.0f ? limit : value;
                distance.mValue = value;
            }
            // less when the player looks up or down
            f32 pitch = 0.0f;
            if (WorldObject* view = objects->Find(*FindComponent(self->mEntity, kFirstPersonView), kFirstPersonView))
                pitch = ClampToOne(__builtin_fabsf(((FirstPersonView*)view)->mPitch->GetValue()));
            f32 y = self->mProps->mPitchCurve.Evaluate(pitch, nullptr);
            f32 rest = powf(1.0f - y, gRunsAt60 == 0 ? 2.0f : 1.0f);
            distance.mHas = true;
            distance.mValue = value * (1.0f - rest) + 0.0f;
            hasHit = true;
            if (self->mSmoother) {
                distance.mValue = Smooth(self, world, distance.mValue);
                distance.mHas = true;
            }
        }
    }
    // back to where it was
    if (!hasHit && self->mSmoother && self->mSmoother->GetValue() > 0.0f) {
        f32 value = Smooth(self, world, 0.0f);
        if (value > 0.0f) {
            distance.mValue = value;
            distance.mHas = true;
        }
    }
    ReportDistance(self, world, &distance);
    if (distance.mHas) {
        PullBack(self, skeleton, distance.mValue);
        return true;
    }
    LeaveArm(self, world, skeleton);
    return true;
}
