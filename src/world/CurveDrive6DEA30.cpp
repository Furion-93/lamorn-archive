// Update of a component that drives a target component (type 0x92A21416, handle at +0x120) along a
// curve: the time (+0x144) over the target's length gives a curve value (clamped or wrapped), which goes
// with a position to Fn_71006DEF00; the two blend values (+0x134, +0x138) go to the target's two lists.
// A target that is not of kind 3 gets a direction (0, 1, 2 or 0xFF) from the blend values; a new one
// restarts the direction time and is passed on (Init12485D0). The state (+0x14C) goes from 2 to 3, to 4
// when the time is over the length, to 0 when the target is gone. Names are guesses.
#include "audio/Curve.h"
#include "game/EntityWorld.h"
#include "ui/Component.h"

struct Pos6DEA30 {
    f32 x, y;
};

struct Config6DEA30 {
    u8 _00[0x20];
    SoundCurve mCurve;  // 0x20
    u8 _50[0x194 - 0x50];
    f32 mScaleA;        // 0x194
    u8 _198[0xC];
    f32 mScaleB;        // 0x1A4
};

struct TargetDef6DEA30 {
    u8 _00[8];
    f32 mLength;  // 0x08
    u8 mKind;     // 0x0C
};

struct TargetList6DEA30;


struct Self6DEA30;
Pos6DEA30 GetPos6DEA30(Self6DEA30* self, EntityWorld* world, EntityBase* target) __asm__("_Z9Get6DED8CP9Obj6DED8CmPh");
void Drive6DEA30(Self6DEA30* self, EntityWorld* world, Pos6DEA30* pos, f32 value, f32 a, f32 b)
    __asm__("Fn_71006DEF00");  // 0x71006DEF00
void SetState6DEA30(Self6DEA30* self, EntityWorld* world, u32 state) __asm__("Fn_71006DF18C");  // 0x71006DF18C
void SetDirection6DEA30(EntityBase* target, EntityWorld* world, u32 dir) __asm__("_Z11Init12485D0P10Obj12485D0mm");
void ApplyBlend6DEA30(TargetList6DEA30* list, EntityWorld* world, void* obj, SenderInfo* sender, f32 blend)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");

extern const f32 kMinLength6DEA30 __asm__("g_71013BEEAC");  // 0x71013BEEAC
extern const f32 kHigh6DEA30 __asm__("g_71013BE6EC");       // 0x71013BE6EC, 0.6
extern const f32 kLow6DEA30 __asm__("g_71013BE830");        // 0x71013BE830

struct Self6DEA30 {
    u8 _00[0x30];
    Config6DEA30* mConfig;  // 0x30
    u8 _38[0x120 - 0x38];
    u32 mTarget;            // 0x120
    u8 _124[0x10];
    f32 mBlendA;            // 0x134
    f32 mBlendB;            // 0x138
    u8 _13C[8];
    f32 mTime;              // 0x144
    u8 _148[4];
    u8 mState;              // 0x14C
    u8 _14D[0x13];
    u8 mDir;                // 0x160
    f32 mDirTime;           // 0x164

    void Update(EntityWorld* world, f32 dt);
};

[[gnu::always_inline]] inline TargetDef6DEA30* DefOf(EntityBase* t) {
    return *(TargetDef6DEA30**)((u8*)t + 0x30);
}
[[gnu::always_inline]] inline TargetList6DEA30* ListAt(EntityBase* t, u32 off) {
    return (TargetList6DEA30*)((u8*)t + off);
}

// 0x71006DEA30
void Self6DEA30::Update(EntityWorld* world, f32 dt) {  // hot
    EntityBase* t = FindTypedEntityOnce(world, mTarget, 0x92A21416);
    if (!t || (t->mFlags & 0xF8) != 0xD8) {
        SetState6DEA30(this, world, 0);  // cold
        return;  // cold
    }
    if (mState != 3) {
        if (mState == 2)  // cold
            SetState6DEA30(this, world, 3);  // cold
        return;  // cold
    }
    f32 length = DefOf(t)->mLength;
    f32 x;
    if (__builtin_fabsf(length) < kMinLength6DEA30) {
        x = 1.0f;
    } else {
        x = mTime / __builtin_fabsf(length);
        x = x - 1.0f >= 0.0f ? 1.0f : x;
    }
    f32 value = mConfig->mCurve.Evaluate(x, nullptr);
    Pos6DEA30 pos = GetPos6DEA30(this, world, t);
    Drive6DEA30(this, world, &pos, value, mConfig->mScaleA, mConfig->mScaleB);
    SenderInfo sender;
    sender.sender = t->mHandle;
    sender.valid = false;
    ApplyBlend6DEA30(ListAt(t, 0x38), world, t, &sender, __builtin_fabsf(mBlendA));
    ApplyBlend6DEA30(ListAt(t, 0x110), world, t, &sender, __builtin_fabsf(mBlendB));
    if (DefOf(t)->mKind != 3) {
        u8 dir;
        if (mBlendA > kHigh6DEA30)
            dir = 2;
        else if (mBlendA < kLow6DEA30)
            dir = 1;
        else if (mBlendB > kHigh6DEA30)
            dir = 0;
        else
            dir = 0xFF;
        if (dir == mDir) {
            mDirTime += dt;
        } else {
            mDir = dir;
            mDirTime = 0.0f;
            SetDirection6DEA30(t, world, dir);
        }
    }
    if (length >= 0.0f && mTime > length &&
        (DefOf(t)->mKind == 3 || (mDirTime > length && mDir == DefOf(t)->mKind)))
        SetState6DEA30(this, world, 4);
}
