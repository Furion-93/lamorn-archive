// Update of a component that drives a target component (type kTypeGrappleLasso, handle at +0x120) along a
// curve: the time (+0x144) over the target's length gives a curve value (clamped or wrapped), which goes
// with a position to Fn_71006DEF00; the two blend values (+0x134, +0x138) go to the target's two lists.
// A target that is not of kind 3 gets a direction (0, 1, 2 or 0xFF) from the blend values; a new one
// restarts the direction time and is passed on (Init12485D0). The state (+0x14C) goes from 2 to 3, to 4
// when the time is over the length, to 0 when the target is gone. Names are guesses.
#include "audio/Curve.h"
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/EntityComponent.h"
#include "game/EntityWorld.h"
#include "math/MinMax.h"
#include "math/Types.h"
#include "ui/Component.h"

struct Config {
    u8 _00[0x20];
    SoundCurve mCurve;  // 0x20
    u8 _50[0x194 - 0x50];
    f32 mScaleA;  // 0x194
    u8 _198[0xC];
    f32 mScaleB;  // 0x1A4
};

struct TargetDef {
    u8 _00[8];
    f32 mLength;  // 0x08
    u8 mKind;     // 0x0C, the direction it waits for
};

struct TargetList;

enum State : u8 { kOff = 0, kReady = 2, kRunning = 3, kDone = 4 };
static constexpr u8 kAnyDirection = 3;  // the kind of a target that waits for no direction
static constexpr u8 kNoDirection = 0xFF;

struct CurveDriver;
Vec2 GetPos(CurveDriver* self, EntityWorld* world, EntityBase* target) __asm__("_Z9Get6DED8CP9Obj6DED8CmPh");
void Drive(CurveDriver* self, EntityWorld* world, Vec2* pos, f32 value, f32 a,
           f32 b) __asm__("Fn_71006DEF00");                                                  // 0x71006DEF00
void SetState(CurveDriver* self, EntityWorld* world, State state) __asm__("Fn_71006DF18C");  // 0x71006DF18C
void SetDirection(EntityBase* target, EntityWorld* world, u32 dir) __asm__("_Z11Init12485D0P10Obj12485D0mm");
void ApplyBlend(TargetList* list, EntityWorld* world, void* obj, SenderInfo* sender,
                f32 blend) __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");

extern const f32 kMinLength __asm__("g_71013BEEAC");  // 0x71013BEEAC
extern const f32 kHigh __asm__("g_71013BE6EC");       // 0x71013BE6EC, 0.6
extern const f32 kLow __asm__("g_71013BE830");        // 0x71013BE830

struct CurveDriver : ComponentWith<Config> {
    u8 _38[0x120 - 0x38];
    u32 mTarget;  // 0x120
    u8 _124[0x10];
    f32 mBlendA;  // 0x134
    f32 mBlendB;  // 0x138
    u8 _13C[8];
    f32 mTime;  // 0x144
    u8 _148[4];
    State mState;  // 0x14C
    u8 _14D[0x13];
    u8 mDir;       // 0x160
    f32 mDirTime;  // 0x164

    void Update(EntityWorld* world, f32 dt) __asm__("_ZN10Self6DEA306UpdateEP11EntityWorldf");
};

[[gnu::always_inline]] inline TargetDef* DefOf(EntityBase* t) { return (TargetDef*)t->mProps; }
// the component it drives, with two lists that get a blend each
struct DrivenTarget {
    u8 _000[0x38];
    u8 mListA[0x110 - 0x38];  // 0x038, a TargetList
    u8 mListB[1];             // 0x110, another one
};

// 0x71006DEA30
void CurveDriver::Update(EntityWorld* world, f32 dt) {  // hot
    EntityBase* t = FindTypedEntityOnce(world, mTarget, kTypeGrappleLasso);
    if (!t || !IsActiveState(t->mFlags)) {
        SetState(this, world, kOff);  // cold
        return;                       // cold
    }
    if (mState != kRunning) {
        if (mState == kReady)                 // cold
            SetState(this, world, kRunning);  // cold
        return;                               // cold
    }
    f32 length = DefOf(t)->mLength;
    f32 x;
    if (__builtin_fabsf(length) < kMinLength) {
        x = 1.0f;
    } else {
        x = mTime / __builtin_fabsf(length);
        x = Min(x, 1.0f);
    }
    f32 value = mProps->mCurve.Evaluate(x, nullptr);
    Vec2 pos = GetPos(this, world, t);
    Drive(this, world, &pos, value, mProps->mScaleA, mProps->mScaleB);
    SenderInfo sender;
    sender.sender = t->mHandle;
    sender.valid = false;
    ApplyBlend((TargetList*)((DrivenTarget*)t)->mListA, world, t, &sender, __builtin_fabsf(mBlendA));
    ApplyBlend((TargetList*)((DrivenTarget*)t)->mListB, world, t, &sender, __builtin_fabsf(mBlendB));
    if (DefOf(t)->mKind != kAnyDirection) {
        u8 dir;
        if (mBlendA > kHigh)
            dir = 2;
        else if (mBlendA < kLow)
            dir = 1;
        else if (mBlendB > kHigh)
            dir = 0;
        else
            dir = kNoDirection;
        if (dir == mDir) {
            mDirTime += dt;
        } else {
            mDir = dir;
            mDirTime = 0.0f;
            SetDirection(t, world, dir);
        }
    }
    if (length >= 0.0f && mTime > length &&
        (DefOf(t)->mKind == kAnyDirection || (mDirTime > length && mDir == DefOf(t)->mKind)))
        SetState(this, world, kDone);
}
