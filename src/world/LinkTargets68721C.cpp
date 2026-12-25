// Links an entity to its targets: after resolving its handles, the entity linked by kind 0x2D514AD0 (a
// live one of type 0xBDE4AB05, else the one its parameters name) gets a new shared callback object
// (+0x680, the entity's +0x80 points at it); without one the missing link is reported (Fn_71006878C0).
// Then the target list (+0x690) follows the linked target of state 0x8F04C951: created on demand and
// switched on (kind 0xD8 entities also apply it once more), or switched off when there is none; the
// list gets the current blend. Names are guesses.
// Status M: equiv no difference at 74 % / 73 % (201 inputs); a broken spin count and a negated blend are
// caught (--no-step-in). Block layout of the spin locks differs.
#include "world/FirstLinked.h"

struct FrameTiming;
void WaitForLock(FrameTiming* timing);                         // 0x7100057E44
void SpinPause(FrameTiming* timing) __asm__("fn_7100614DD4");  // 0x7100614DD4
void YieldSpin(FrameTiming* timing) __asm__("Fn_7100614DDC");  // 0x7100614DDC

void* operator new(size_t size, const char* tag, void* heap);
extern const char kHeapTag68721C[] __asm__("g_71013B3A56");  // "NA(0)"

void* CopyBytes68721C(void* dst, const void* src, size_t n) __asm__("Fn_710138EDC0");

struct SpinLock68721C {
    s32 mSpinCount;  // 0x00
    s32 mLock;       // 0x04
};

inline void Lock68721C(SpinLock68721C* lock) {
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

[[gnu::always_inline]] inline void Unlock68721C(SpinLock68721C* lock) {
    __atomic_store_n(&lock->mLock, 0, __ATOMIC_RELEASE);
}

// the control block of a shared object
struct Control68721C {
    virtual ~Control68721C();
    virtual void OnLastUse();  // +0x10
    SpinLock68721C mLock;      // 0x08
    s32 mRefs;                 // 0x10
    s32 mUses;                 // 0x14
};
extern Control68721C gNullControl68721C __asm__("g_710182C840");

struct Handle68721C {
    Control68721C* mOwner;  // 0x00
    void* mObject;          // 0x08
};
void ReleaseRef614BDC(Handle68721C* ref) __asm__("fn_7100614BDC");

// the shared callback: control block and object in one allocation (0x30 bytes)
struct Callback68721C {
    const void* mVtbl;      // 0x00
    SpinLock68721C mLock;   // 0x08
    s32 mRefs;              // 0x10
    s32 mUses;              // 0x14
    const void* mObjVtbl;   // 0x18
    void* mOwner;           // 0x20
    bool mActive;           // 0x28
};
extern const u8 gCallbackVtbl68721C[] __asm__("g_71017D60D0");
extern const u8 gCallbackObjVtbl68721C[] __asm__("g_71017D60F8");

struct CEntityComponent;
struct World0A6F8C;
s32 FindLinkedTarget0A6F8C(CEntityComponent* self, World0A6F8C* w, u32 state);

struct GuidIdWorld;
struct GuidRefOwner {
    void ResolveHandles(GuidIdWorld* world);  // 0x710012A540
};

struct ParamSet;
struct EntityWorld;
LinkEntityFL* FindEntity6877DC(const ParamSet& params, EntityWorld* world);

struct Obj6879D8 {
    f32 PerStep() const;  // 0x71006879D8
};

struct TargetList0C3ED4;
struct World0C3ED4;
void ApplyBlendToTargets0C3ED4(TargetList0C3ED4* list, World0C3ED4* world, void* unused, void* ctx, f32 blend);

struct ActiveWorld43F518;
struct ActiveList43F518 {
    void SetActive(ActiveWorld43F518* world, void* unused, bool on);  // 0x710043F518
};

// the target list (0xD8 bytes)
struct Targets68721C {
    s32 mCount;   // 0x00
    u8 mFlag;     // 0x04
    s32 mUnk08;   // 0x08
    u8 mBuf[0xC0 - 0x0C];  // 0x0C
    u64 mUnkC0;   // 0xC0
    u64 mUnkC8;   // 0xC8
    u8* mData;    // 0xD0
};
struct TargetsPtr68721C {
    Targets68721C* mPtr;
};
void MoveTargets68721C(TargetsPtr68721C* dst, TargetsPtr68721C* src) __asm__("Fn_71004523D0");
void ResetBufferOwnerC8(TargetsPtr68721C* slot) __asm__("_Z18ResetBufferOwnerC8PP13BufferOwnerC8");
void PrepareTargets68721C(Targets68721C* t) __asm__("Fn_7100452304");
void FillTargets68721C(Targets68721C* t, LinkWorldFL* world, void* self, u32 state) __asm__("Fn_710043FF54");
void StartTargets68721C(Targets68721C* t, LinkWorldFL* world, void* self) __asm__("Fn_710044053C");
void ReportMissing68721C(void* objects, u32 id, void* unk, u32 unk2) __asm__("Fn_71006878C0");

struct Placement68721C {
    u8 _00[0x38];
    const u8* mMatrix;  // 0x38, 0x30 bytes
};

struct Blend68721C {
    u32 mId;           // 0x00
    u8 mMatrix[0x30];  // 0x04
    bool mValid;       // 0x34
};

struct Self68721C : LinkEntityFL {
    const ParamSet* mParams;  // 0x20
    u8 _28[0x680 - 0x28];
    Handle68721C mCallback;  // 0x680
    Targets68721C* mTargets;  // 0x690
};

void LinkTargets68721C(Self68721C* self, LinkWorldFL* world) __asm__("fn_710068721C");

// 0x710068721C
void LinkTargets68721C(Self68721C* self, LinkWorldFL* world) {
    ((GuidRefOwner*)self)->ResolveHandles((GuidIdWorld*)world);
    LinkEntityFL* linked = FindFirstLinked(self, world, 0x2D514AD0, 0xBDE4AB05, 0xBDE4AB05);
    if (!linked)
        linked = FindEntity6877DC(*self->mParams, (EntityWorld*)world);
    if (!linked) {
        ReportMissing68721C(world->mObjects, self->mId, nullptr, 0);
    } else {
        Callback68721C* cb = new (kHeapTag68721C, nullptr) Callback68721C;
        cb->mOwner = self;
        cb->mLock.mSpinCount = 0x20;
        cb->mLock.mLock = 0;
        cb->mRefs = 1;
        cb->mUses = 1;
        cb->mObjVtbl = gCallbackObjVtbl68721C;
        cb->mVtbl = gCallbackVtbl68721C;
        cb->mActive = true;
        Handle68721C tmp = {(Control68721C*)cb, &cb->mObjVtbl};
        if (tmp.mOwner != self->mCallback.mOwner) {
            ReleaseRef614BDC(&self->mCallback);
            self->mCallback = tmp;
            Control68721C* null = &gNullControl68721C;
            Lock68721C(&null->mLock);
            null->mRefs++;
            null->mUses++;
            Unlock68721C(&null->mLock);
            tmp.mOwner = null;
        }
        Control68721C* c = tmp.mOwner;
        Lock68721C(&c->mLock);
        if (--c->mUses != 0) {
            Unlock68721C(&c->mLock);
        } else {
            Unlock68721C(&c->mLock);
            c->OnLastUse();
        }
        Lock68721C(&c->mLock);
        if (--c->mRefs != 0)
            Unlock68721C(&c->mLock);
        else
            delete c;
        *(void**)((u8*)linked + 0x80) = self->mCallback.mObject;
    }
    s32 target = FindLinkedTarget0A6F8C((CEntityComponent*)self, (World0A6F8C*)world->mObjects, 0x8F04C951);
    if (target == -1) {
        if (!self->mTargets)
            return;
        ((ActiveList43F518*)self->mTargets)->SetActive((ActiveWorld43F518*)world, self, false);
    } else {
        if (!self->mTargets) {
            TargetsPtr68721C fresh;
            Targets68721C* t = new (kHeapTag68721C, nullptr) Targets68721C;
            t->mCount = 0;
            t->mFlag = 0;
            t->mUnk08 = 0;
            t->mData = t->mBuf;
            t->mUnkC0 = 0;
            t->mUnkC8 = 0;
            fresh.mPtr = t;
            MoveTargets68721C((TargetsPtr68721C*)&self->mTargets, &fresh);
            ResetBufferOwnerC8(&fresh);
        }
        PrepareTargets68721C(self->mTargets);
        FillTargets68721C(self->mTargets, world, self, 0x8F04C951);
        if ((self->mFlags & 0xF8) == 0xD8) {
            ((ActiveList43F518*)self->mTargets)->SetActive((ActiveWorld43F518*)world, self, true);
            StartTargets68721C(self->mTargets, world, self);
            Targets68721C* t = self->mTargets;
            f32 v = ((const Obj6879D8*)self)->PerStep();
            Blend68721C blend;
            blend.mId = self->mId;
            blend.mValid = true;
            CopyBytes68721C(blend.mMatrix, (*(Placement68721C**)((u8*)self + 0x20))->mMatrix, sizeof(blend.mMatrix));
            ApplyBlendToTargets0C3ED4((TargetList0C3ED4*)t, (World0C3ED4*)world, self, &blend, v);
        }
    }
    if (Targets68721C* t = self->mTargets) {
        f32 v = ((const Obj6879D8*)self)->PerStep();
        Blend68721C blend;
        blend.mId = self->mId;
        CopyBytes68721C(blend.mMatrix, (*(Placement68721C**)((u8*)self + 0x20))->mMatrix, sizeof(blend.mMatrix));
        blend.mValid = true;
        ApplyBlendToTargets0C3ED4((TargetList0C3ED4*)t, (World0C3ED4*)world, self, &blend, v);
    }
}
