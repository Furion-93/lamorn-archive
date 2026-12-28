// Links an entity to its targets: after resolving its handles, the entity linked by kind 0x2D514AD0 (a
// live one of type kTypeHealth, else the one its parameters name) gets a new shared callback object
// (+0x680, the entity's +0x80 points at it); without one the missing link is reported (Fn_71006878C0).
// Then the target list (+0x690) follows the linked target of state 0x8F04C951: created on demand and
// switched on (kind 0xD8 entities also apply it once more), or switched off when there is none; the
// list gets the current blend. Names are guesses.
// Status M: equiv no difference at 74 % / 73 % (201 inputs); a broken spin count and a negated blend are
// caught (--no-step-in). Block layout of the spin locks differs.
#include "game/ComponentTypes.h"
#include "util/Bytes.h"
#include "world/FirstLinked.h"

struct FrameTiming;
void WaitForLock(FrameTiming* timing);                         // 0x7100057E44
void SpinPause(FrameTiming* timing) __asm__("fn_7100614DD4");  // 0x7100614DD4
void YieldSpin(FrameTiming* timing) __asm__("Fn_7100614DDC");  // 0x7100614DDC

void* operator new(size_t size, const char* tag, void* heap);
extern const char kHeapTag[] __asm__("g_71013B3A56");  // "NA(0)"

struct SpinLock {
    s32 mSpinCount;  // 0x00
    s32 mLock;       // 0x04
};

inline void Lock(SpinLock* lock) {
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&lock->mLock, &expected, 1, true, __ATOMIC_SEQ_CST, __ATOMIC_SEQ_CST))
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

[[gnu::always_inline]] inline void Unlock(SpinLock* lock) {
    __atomic_store_n(&lock->mLock, 0, __ATOMIC_RELEASE);
}

// the control block of a shared object
struct Control {
    virtual ~Control();
    virtual void OnLastUse();  // +0x10
    SpinLock mLock;            // 0x08
    s32 mRefs;                 // 0x10
    s32 mUses;                 // 0x14
};
extern Control gNullControl __asm__("g_710182C840");

struct Handle {
    Control* mOwner;  // 0x00
    void* mObject;    // 0x08
};
void ReleaseRef(Handle* ref) __asm__("fn_7100614BDC");

// the shared callback: control block and object in one allocation (0x30 bytes)
struct Callback {
    const void* mVtbl;     // 0x00
    SpinLock mLock;        // 0x08
    s32 mRefs;             // 0x10
    s32 mUses;             // 0x14
    const void* mObjVtbl;  // 0x18
    void* mOwner;          // 0x20
    bool mActive;          // 0x28
};
extern const u8 gCallbackVtbl[] __asm__("g_71017D60D0");
extern const u8 gCallbackObjVtbl[] __asm__("g_71017D60F8");

struct CEntityComponent;
struct World0A6F8C;
s32 FindLinkedTarget(CEntityComponent* self, World0A6F8C* w, u32 state)
    __asm__("_Z22FindLinkedTarget0A6F8CP16CEntityComponentP11World0A6F8Cj");

struct GuidIdWorld;
struct GuidRefOwner {
    void ResolveHandles(GuidIdWorld* world);  // 0x710012A540
};

struct ParamSet;
LinkEntityFL* FindEntity(const ParamSet& params, EntityWorld* world)
    __asm__("_Z16FindEntity6877DCRK8ParamSetP11EntityWorld");

struct StepSource {
    f32 PerStep() const __asm__("_ZNK9Obj6879D87PerStepEv");  // 0x71006879D8
};

struct TargetList;
struct World0C3ED4;
void ApplyBlend(TargetList* list, World0C3ED4* world, void* unused, void* ctx, f32 blend)
    __asm__("_Z25ApplyBlendToTargets0C3ED4P16TargetList0C3ED4P11World0C3ED4PvS3_f");

struct ActiveWorld43F518;
struct ActiveList {
    void SetActive(ActiveWorld43F518* world, void* unused, bool on)
        __asm__("_ZN16ActiveList43F5189SetActiveEP17ActiveWorld43F518Pvb");  // 0x710043F518
};

// the target list (0xD8 bytes)
struct Targets {
    s32 mCount;   // 0x00
    u8 mFlag;     // 0x04
    s32 mUnk08;   // 0x08
    u8 mBuf[0xC0 - 0x0C];  // 0x0C
    u64 mUnkC0;   // 0xC0
    u64 mUnkC8;   // 0xC8
    u8* mData;    // 0xD0
};
struct TargetsPtr {
    Targets* mPtr;
};
void MoveTargets(TargetsPtr* dst, TargetsPtr* src) __asm__("Fn_71004523D0");
void ResetBufferOwnerC8(TargetsPtr* slot) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
void PrepareTargets(Targets* t) __asm__("Fn_7100452304");
void FillTargets(Targets* t, EntityWorld* world, void* self, u32 state) __asm__("Fn_710043FF54");
void StartTargets(Targets* t, EntityWorld* world, void* self) __asm__("Fn_710044053C");
void RequestDelete(void* objects, u32 id, void* unk, u32 unk2) __asm__("Fn_71006878C0");

struct Placement {
    u8 _00[0x38];
    const u8* mMatrix;  // 0x38, 0x30 bytes
};

struct Blend {
    u32 mId;           // 0x00
    u8 mMatrix[0x30];  // 0x04
    bool mValid;       // 0x34
};

struct Self : LinkEntityFL {
    const ParamSet* mParams;  // 0x20
    u8 _28[0x680 - 0x28];
    Handle mCallback;  // 0x680
    Targets* mTargets;  // 0x690
};

void LinkTargets(Self* self, EntityWorld* world) __asm__("fn_710068721C");

// 0x710068721C
void LinkTargets(Self* self, EntityWorld* world) {
    ((GuidRefOwner*)self)->ResolveHandles((GuidIdWorld*)world);
    LinkEntityFL* linked = FindFirstLinked(self, world, 0x2D514AD0, kTypeHealth, kTypeHealth);
    if (!linked)
        linked = FindEntity(*self->mParams, world);
    if (!linked) {
        RequestDelete(world->mObjectTable, self->mId, nullptr, 0);
    } else {
        Callback* cb = new (kHeapTag, nullptr) Callback;
        cb->mOwner = self;
        cb->mLock.mSpinCount = 0x20;
        cb->mLock.mLock = 0;
        cb->mRefs = 1;
        cb->mUses = 1;
        cb->mObjVtbl = gCallbackObjVtbl;
        cb->mVtbl = gCallbackVtbl;
        cb->mActive = true;
        Handle tmp = {(Control*)cb, &cb->mObjVtbl};
        if (tmp.mOwner != self->mCallback.mOwner) {
            ReleaseRef(&self->mCallback);
            self->mCallback = tmp;
            Control* null = &gNullControl;
            Lock(&null->mLock);
            null->mRefs++;
            null->mUses++;
            Unlock(&null->mLock);
            tmp.mOwner = null;
        }
        Control* c = tmp.mOwner;
        Lock(&c->mLock);
        if (--c->mUses != 0) {
            Unlock(&c->mLock);
        } else {
            Unlock(&c->mLock);
            c->OnLastUse();
        }
        Lock(&c->mLock);
        if (--c->mRefs != 0)
            Unlock(&c->mLock);
        else
            delete c;
        *(void**)((u8*)linked + 0x80) = self->mCallback.mObject;
    }
    s32 target = FindLinkedTarget((CEntityComponent*)self, (World0A6F8C*)world->mObjectTable, 0x8F04C951);
    if (target == -1) {
        if (!self->mTargets)
            return;
        ((ActiveList*)self->mTargets)->SetActive((ActiveWorld43F518*)world, self, false);
    } else {
        if (!self->mTargets) {
            TargetsPtr fresh;
            Targets* t = new (kHeapTag, nullptr) Targets;
            t->mCount = 0;
            t->mFlag = 0;
            t->mUnk08 = 0;
            t->mData = t->mBuf;
            t->mUnkC0 = 0;
            t->mUnkC8 = 0;
            fresh.mPtr = t;
            MoveTargets((TargetsPtr*)&self->mTargets, &fresh);
            ResetBufferOwnerC8(&fresh);
        }
        PrepareTargets(self->mTargets);
        FillTargets(self->mTargets, world, self, 0x8F04C951);
        if ((self->mFlags & 0xF8) == 0xD8) {
            ((ActiveList*)self->mTargets)->SetActive((ActiveWorld43F518*)world, self, true);
            StartTargets(self->mTargets, world, self);
            Targets* t = self->mTargets;
            f32 v = ((const StepSource*)self)->PerStep();
            Blend blend;
            blend.mId = self->mId;
            blend.mValid = true;
            CopyBytes(blend.mMatrix, ((Placement*)self->mParams)->mMatrix, sizeof(blend.mMatrix));
            ApplyBlend((TargetList*)t, (World0C3ED4*)world, self, &blend, v);
        }
    }
    if (Targets* t = self->mTargets) {
        f32 v = ((const StepSource*)self)->PerStep();
        Blend blend;
        blend.mId = self->mId;
        CopyBytes(blend.mMatrix, ((Placement*)self->mParams)->mMatrix, sizeof(blend.mMatrix));
        blend.mValid = true;
        ApplyBlend((TargetList*)t, (World0C3ED4*)world, self, &blend, v);
    }
}
