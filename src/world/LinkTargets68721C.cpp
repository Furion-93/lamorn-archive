// Links an entity to its targets: after resolving its handles, the entity linked by kind 0x2D514AD0 (a
// live one of type kTypeHealth, else the one its parameters name) gets a new shared callback object
// (+0x680, the entity's +0x80 points at it); without one the missing link is reported (Fn_71006878C0).
// Then the target list (+0x690) follows the linked target of state 0x8F04C951: created on demand and
// switched on (active entities also apply it once more), or switched off when there is none; the
// list gets the current blend. Names are guesses.
// Status M: equiv no difference at 74 % / 73 % (201 inputs); a broken spin count and a negated blend are
// caught (--no-step-in). Block layout of the spin locks differs.
#include "game/BlendTargets.h"
#include "game/ComponentState.h"
#include "game/ComponentTypes.h"
#include "game/SenderInfo.h"
#include "memory/Alloc.h"
#include "ui/ComponentLinks.h"
#include "util/Bytes.h"
#include "util/HandleSteps.h"
#include "util/SpinWait.h"
#include "world/Entity.h"
#include "world/FirstLinked.h"

// names of links
static constexpr u32 kLinkHealth = 0x2D514AD0;
static constexpr u32 kLinkTarget = 0x8F04C951;

extern const char kHeapTag[] __asm__("g_71013B3A56");  // "NA(0)"

inline void Lock(SpinLock* lock) {
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLocked, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
            break;
        s32 n = lock->mSpinCount;
        if (n == 0) {
            if ((u32)i >= 10000)
                YieldSpin((FrameTiming*)lock);
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {
            SpinPause((FrameTiming*)lock);
        } else if (n > i) {
            YieldSpin((FrameTiming*)lock);
        } else {
            WaitForLock((FrameTiming*)lock);
        }
    }
}

void ReleaseHandleCall(HandleRef* handle) __asm__("fn_7100614BDC");  // 0x7100614BDC

// the shared callback: control block and object in one allocation (0x30 bytes)
struct Callback {
    const void* mVtbl;     // 0x00
    SpinLock mLock;        // 0x08
    s32 mWeakCount;        // 0x10
    s32 mStrongCount;      // 0x14
    const void* mObjVtbl;  // 0x18
    void* mOwner;          // 0x20
    bool mActive;          // 0x28
};
extern const u8 gCallbackVtbl[] __asm__("g_71017D60D0");
extern const u8 gCallbackObjVtbl[] __asm__("g_71017D60F8");

struct GuidIdWorld;
struct GuidRefOwner {
    void ResolveHandles(GuidIdWorld* world);  // 0x710012A540
};

struct Entity;
LinkEntityFL* FindEntity(const Entity& entity, EntityWorld* world)
    __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");

struct StepSource {
    f32 PerStep() const __asm__("_ZNK9Obj6879D87PerStepEv");  // 0x71006879D8
};

void RequestDelete(void* objects, u32 id, void* unk, u32 unk2) __asm__("Fn_71006878C0");

struct Self : LinkEntityFL {
    const Entity* mParams;  // 0x20
    u8 _28[0x680 - 0x28];
    HandleRef mCallback;  // 0x680
    OwnedBlendTargets* mTargets;  // 0x690
};

// the linked health component as it is used here
struct CallbackUser {
    u8 _00[0x80];
    void* mCallback;  // 0x80
};

void LinkTargets(Self* self, EntityWorld* world) __asm__("fn_710068721C");

// 0x710068721C
void LinkTargets(Self* self, EntityWorld* world) {
    ((GuidRefOwner*)self)->ResolveHandles((GuidIdWorld*)world);
    LinkEntityFL* linked = FindFirstLinked(self, world, kLinkHealth, kTypeHealth, kTypeHealth);
    if (!linked)
        linked = FindEntity(*self->mParams, world);
    if (!linked) {
        RequestDelete(world->mObjectTable, self->mHandle, nullptr, 0);
    } else {
        Callback* cb = new (kHeapTag, nullptr) Callback;
        cb->mOwner = self;
        cb->mLock.mSpinCount = 0x20;
        cb->mLock.mLocked = 0;
        cb->mWeakCount = 1;
        cb->mStrongCount = 1;
        cb->mObjVtbl = gCallbackObjVtbl;
        cb->mVtbl = gCallbackVtbl;
        cb->mActive = true;
        HandleRef tmp = {(SharedControl*)cb, &cb->mObjVtbl};
        if (tmp.mControl != self->mCallback.mControl) {
            ReleaseHandleCall(&self->mCallback);
            self->mCallback = tmp;
            SharedControl* null = &gNullSharedControl;
            Lock(&null->mLock);
            null->mWeakCount++;
            null->mStrongCount++;
            null->mLock.Unlock();
            tmp.mControl = null;
        }
        ReleaseControl<Lock>(tmp.mControl);
        ((CallbackUser*)linked)->mCallback = self->mCallback.mObject;
    }
    s32 target = FindLinkedTarget((CEntityComponent*)self, world->mObjectTable, kLinkTarget);
    if (target == -1) {
        if (!self->mTargets)
            return;
        ActivateTargets(self->mTargets, world, self, false);
    } else {
        if (!self->mTargets) {
            OwnedBlendTargets* fresh = new (kHeapTag, nullptr) OwnedBlendTargets;
            MoveTargets(&self->mTargets, &fresh);
            ResetTargets(&fresh);
        }
        ClearTargets(self->mTargets);
        CollectTargets(self->mTargets, world, self, LinkKind{kLinkTarget});
        if (IsActiveState(self->mFlags)) {
            ActivateTargets(self->mTargets, world, self, true);
            PrepareTargets(self->mTargets, world, self);
            BlendTargetList* t = self->mTargets;
            f32 v = ((const StepSource*)self)->PerStep();
            SenderInfo sender;
            FillSender(sender, self->mHandle, &self->mParams->mPlace->mToWorld);
            ApplyBlend(t, world, self, &sender, v);
        }
    }
    if (BlendTargetList* t = self->mTargets) {
        f32 v = ((const StepSource*)self)->PerStep();
        SenderInfo sender;
        FillSender(sender, self->mHandle, &self->mParams->mPlace->mToWorld);
        ApplyBlend(t, world, self, &sender, v);
    }
}
