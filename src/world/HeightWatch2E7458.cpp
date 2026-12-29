// Update of a component that watches how far its owner falls: once the state entity (handle 0x90)
// reaches state 1 the owner's position is remembered; while it is remembered, a drop of more than the
// limits sends state 0x6DAFD0FD, damages the entity of handle 0x84 (kill self or instant kill self,
// or the kTypeOwnHealth entity's own fall handling) or forgets the position again. Names are guesses.
// M: equiv EQUAL (95 %).
#include "game/ComponentTypes.h"
#include "game/DamageComponent.h"
#include "game/EntityWorld.h"
#include "math/Types.h"

static constexpr u32 kStateDropped = 0x6DAFD0FD;

struct Pose {
    u8 _00[0x3C];
    Vec3 mPos;  // 0x3C
};

struct Body {
    u8 _00[0x38];
    Pose* mPose;  // 0x38
};

struct Params {
    u8 _00[8];
    DamageLists mLists;  // 0x008
    u8 _110[4];
    f32 mForgetDrop;  // 0x114
    f32 mFallDrop;    // 0x118
    u8 _11C[4];
    f32 mStateDrop;  // 0x120
    bool mForget;    // 0x124
    bool mNotify;    // 0x125
    bool mFall;      // 0x126
    u8 _127;
    bool mSendState;  // 0x128
};

struct KeyParams {
    u8 _00[0x90];
    u32 mReadyKey;  // 0x90
    u8 _94[0x10];
    u32 mDoneKey;  // 0xA4
};

struct Keyed : EntityBase {
    const KeyParams* GetProps() const { return (const KeyParams*)mProps; }
    bool IsFlagged(const u32& key) const __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
};

// a component of type kTypeOwnHealth
struct Faller {
    u8 _0000[0x194C];
    bool mHasFallen;  // 0x194C
};

struct StateComponent {
    u8 _00[0xD8];
    u32 mState;  // 0xD8
};

struct Watch {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[4];
    Body* mOwner;  // 0x20
    u8 _28[8];
    Params* mParams;  // 0x30
    u8 _38[0x80 - 0x38];
    u32 mTrigger;  // 0x80
    u32 mTarget;   // 0x84
    u8 _88[8];
    u32 mState;   // 0x90
    u32 mFaller;  // 0x94
    u8 _98[0x18];
    Vec3 mStart;  // 0xB0
    bool mWatching;      // 0xBC
};

void SendState(Watch* self, u32 state,
               EntityWorld* world) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
const u32* UserKey(const Watch* self) __asm__("_Z14ParamUserUnk18PK9ParamUser");
bool IsIdle(const EntityBase* e) __asm__("_Z12IsIdle2E794CPK11State2E794C");
const EnumRef& DefaultHash() __asm__("Fn_71001CFE90");
void Notify(EntityWorld* world, Watch* self, u32 handle, void* msg, u32 kind) __asm__("Fn_7100F16E70");
void FallOwn(EntityBase* e, EntityWorld* world) __asm__("Fn_71002E92F8");
void Land(EntityBase* e, EntityWorld* world, u32 a, f32 b) __asm__("Fn_7100F7A690");
void LandDone(EntityBase* e) __asm__("Fn_7100F7A66C");

void UpdateHeightWatch(Watch* self, EntityWorld* world) __asm__("fn_71002E7458");

// 0x71002E7458
void UpdateHeightWatch(Watch* self, EntityWorld* world) {
    Params* p = self->mParams;
    if (!p->mForget && !p->mFall && !p->mSendState)
        return;
    EntityBase* faller;
    bool done;
    bool ready;
    bool noFaller;
    if ((faller = FindTypedEntityOnce(world, self->mFaller, kTypeOwnHealth))) {
        if (((Faller*)faller)->mHasFallen) {
            noFaller = false;
            ready = true;
            done = true;
        } else {
            done = IsIdle(faller);
            noFaller = false;
            ready = false;
        }
    } else {
        Keyed* t = (Keyed*)FindTypedEntityOnce(world, self->mTrigger, kTypeLife);
        if (t && t->IsFlagged(t->GetProps()->mDoneKey)) {
            done = true;
            ready = true;
        } else {
            t = (Keyed*)FindTypedEntityOnce(world, self->mTrigger, kTypeLife);
            done = t && t->IsFlagged(t->GetProps()->mReadyKey);
            ready = false;
        }
        if (self->mTarget == kNullHandle)
            return;
        faller = nullptr;
        noFaller = true;
    }
    EntityBase* s = world->mEntries[SlotOf(self->mState)].mEntity;
    s->GetTypeId();
    u32 state = ((StateComponent*)s)->mState;
    if (!self->mWatching) {
        if (state == 1) {
            self->mStart = self->mOwner->mPose->mPos;
            self->mWatching = true;
        }
        return;
    }
    f32 drop = self->mStart.y - self->mOwner->mPose->mPos.y;
    p = self->mParams;
    if (p->mFall && !ready && drop > p->mFallDrop) {
        if (!noFaller)
            return FallOwn(faller, world);
        u32 target = self->mTarget;
        if (target == kNullHandle)
            return;
        DamageEntity(world, self, {target}, DamageSource({self->mId}, {*UserKey(self)}, &kNoHandle, 0),
                     DamageInfo(1.0f, DamageKind::kEnvironment, DamageKind::kInstantKillSelf, GetDefaultDamageType(),
                                DefaultHash(), DamageLists()));
        return;
    }
    if (p->mSendState && drop > p->mStateDrop)
        SendState(self, kStateDropped, world);
    if (state - 4 > 0xFFFFFFFCu)
        return;
    p = self->mParams;
    if (done || !p->mForget || !(drop > p->mForgetDrop)) {
        self->mWatching = false;
        return;
    }
    if (!noFaller) {
        Land(faller, world, 0, 0.0f);
        return LandDone(faller);
    }
    u32 target = self->mTarget;
    DamageEntity(world, self, {target}, DamageSource({self->mId}, {*UserKey(self)}, &kNoHandle, 0),
                 DamageInfo(1.0f, DamageKind::kEnvironment, DamageKind::kKillSelf, GetDefaultDamageType(),
                            DefaultHash(), self->mParams->mLists));
    if (self->mParams->mNotify && self->mTrigger != kNullHandle) {
        u32 trigger = self->mTrigger;
        DamagePlace sender;
        sender.mEntity = self->mId;
        sender.mPlace.mValid = false;
        Notify(world, self, trigger, &sender, 4);
    }
}
