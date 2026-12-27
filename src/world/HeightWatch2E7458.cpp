// Update of a component that watches how far its owner falls: once the state entity (handle 0x90)
// reaches state 1 the owner's position is remembered; while it is remembered, a drop of more than the
// limits sends state 0x6DAFD0FD, damages the entity of handle 0x84 (kill self or instant kill self,
// or the 0x81519976 entity's own fall handling) or forgets the position again. Names are guesses.
// M: equiv EQUAL (95 %).
#include "game/DamageComponent.h"
#include "game/EntityWorld.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

struct Vec3_2E7458 {
    f32 x, y, z;
};

struct Pose2E7458 {
    u8 _00[0x3C];
    Vec3_2E7458 mPos;  // 0x3C
};

struct Body2E7458 {
    u8 _00[0x38];
    Pose2E7458* mPose;  // 0x38
};

struct Params2E7458 {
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

struct KeyParams2E7458 {
    u8 _00[0x90];
    u32 mReadyKey;  // 0x90
    u8 _94[0x10];
    u32 mDoneKey;  // 0xA4
};

struct Keyed2E7458 : EntityBase {
    bool IsFlagged(const u32& key) const __asm__("_ZNK15FlaggedKeyTable9IsFlaggedERKj");
};

struct Watch2E7458 {
    u8 _00[0x18];
    u32 mId;  // 0x18
    u8 _1C[4];
    Body2E7458* mOwner;  // 0x20
    u8 _28[8];
    Params2E7458* mParams;  // 0x30
    u8 _38[0x80 - 0x38];
    u32 mTrigger;  // 0x80
    u32 mTarget;   // 0x84
    u8 _88[8];
    u32 mState;   // 0x90
    u32 mFaller;  // 0x94
    u8 _98[0x18];
    Vec3_2E7458 mStart;  // 0xB0
    bool mWatching;      // 0xBC
};

void SendState2E7458(Watch2E7458* self, u32 state,
                     EntityWorld* world) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");
const u32* UserKey2E7458(const Watch2E7458* self) __asm__("_Z14ParamUserUnk18PK9ParamUser");
bool IsIdle2E7458(const EntityBase* e) __asm__("_Z12IsIdle2E794CPK11State2E794C");
const EnumRef& DefaultHash2E7458() __asm__("Fn_71001CFE90");
void Notify2E7458(EntityWorld* world, Watch2E7458* self, u32 handle, void* msg, u32 kind) __asm__("Fn_7100F16E70");
void FallOwn2E7458(EntityBase* e, EntityWorld* world) __asm__("Fn_71002E92F8");
void Land2E7458(EntityBase* e, EntityWorld* world, u32 a, f32 b) __asm__("Fn_7100F7A690");
void LandDone2E7458(EntityBase* e) __asm__("Fn_7100F7A66C");


void UpdateHeightWatch2E7458(Watch2E7458* self, EntityWorld* world) __asm__("fn_71002E7458");

// 0x71002E7458
void UpdateHeightWatch2E7458(Watch2E7458* self, EntityWorld* world) {
    Params2E7458* p = self->mParams;
    if (!p->mForget && !p->mFall && !p->mSendState)
        return;
    EntityBase* faller;
    bool done;
    bool ready;
    bool noFaller;
    if ((faller = FindTypedEntityOnce(world, self->mFaller, 0x81519976))) {
        if (At<u8>(faller, 0x194C)) {
            noFaller = false;
            ready = true;
            done = true;
        } else {
            done = IsIdle2E7458(faller);
            noFaller = false;
            ready = false;
        }
    } else {
        Keyed2E7458* t = (Keyed2E7458*)FindTypedEntityOnce(world, self->mTrigger, 0xC0AF4F1D);
        if (t && t->IsFlagged(((KeyParams2E7458*)At<void*>(t, 0x30))->mDoneKey)) {
            done = true;
            ready = true;
        } else {
            t = (Keyed2E7458*)FindTypedEntityOnce(world, self->mTrigger, 0xC0AF4F1D);
            done = t && t->IsFlagged(((KeyParams2E7458*)At<void*>(t, 0x30))->mReadyKey);
            ready = false;
        }
        if (self->mTarget == 0xFFFFFFFF)
            return;
        faller = nullptr;
        noFaller = true;
    }
    EntityBase* s = world->mEntries[self->mState & 0x1FFFF].mEntity;
    s->GetTypeId();
    u32 state = At<u32>(s, 0xD8);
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
            return FallOwn2E7458(faller, world);
        u32 target = self->mTarget;
        if (target == 0xFFFFFFFF)
            return;
        DamageEntity(world, self, {target}, DamageSource({self->mId}, {*UserKey2E7458(self)}, &kNoHandle, 0),
                     DamageInfo(1.0f, DamageKind::kEnvironment, DamageKind::kInstantKillSelf, GetDefaultDamageType(),
                                DefaultHash2E7458(), DamageLists()));
        return;
    }
    if (p->mSendState && drop > p->mStateDrop)
        SendState2E7458(self, 0x6DAFD0FD, world);
    if (state - 4 > 0xFFFFFFFCu)
        return;
    p = self->mParams;
    if (done || !p->mForget || !(drop > p->mForgetDrop)) {
        self->mWatching = false;
        return;
    }
    if (!noFaller) {
        Land2E7458(faller, world, 0, 0.0f);
        return LandDone2E7458(faller);
    }
    u32 target = self->mTarget;
    DamageEntity(world, self, {target}, DamageSource({self->mId}, {*UserKey2E7458(self)}, &kNoHandle, 0),
                 DamageInfo(1.0f, DamageKind::kEnvironment, DamageKind::kKillSelf, GetDefaultDamageType(),
                            DefaultHash2E7458(), self->mParams->mLists));
    if (self->mParams->mNotify && self->mTrigger != 0xFFFFFFFF) {
        u32 trigger = self->mTrigger;
        DamagePlace sender;
        sender.mEntity = self->mId;
        sender.mPlace.mValid = false;
        Notify2E7458(world, self, trigger, &sender, 4);
    }
}
