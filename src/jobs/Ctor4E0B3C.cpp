// Constructor of a 0xC4-byte record: an id, a 16-byte key, an optional asset reference, eight plain words,
// two shared pointers, and a job that works on the record's +0xB0 part, made in place with its control block
// (make_shared style, 0x68 bytes) and moved into the record's job handle. Names are guesses.
#include "game/AssetRef.h"
#include "jobs/Job.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Key4E0B3C {
    u64 mLo;
    u64 mHi;
};

struct OptAssetRef4E0B3C {
    AssetRef mRef;  // 0x00
    bool mEngaged;  // 0x10
};

struct Obj4E0B3C {
    u32 mUnk00;                 // 0x00
    u32 mId;                    // 0x04
    Key4E0B3C mKey;             // 0x08
    OptAssetRef4E0B3C mAsset;   // 0x18
    u64 mArgs[7];               // 0x30
    TSharedPtr<void> mRefA;     // 0x68
    TSharedPtr<void> mRefB;     // 0x78
    u16 mUnk88;                 // 0x88
    u64 mUnk90;                 // 0x90
    u64 mUnk98;                 // 0x98
    SharedHandle mJob;          // 0xA0
    u8 mUnkB0;                  // 0xB0, the job's target starts here
    u64 mOwner;                 // 0xB8
    f32 mUnkC0;                 // 0xC0
};

extern u8 g_71017B8518[] __asm__("g_71017B8518");  // the job's control block vtable
extern u8 g_71017B8540[] __asm__("g_71017B8540");  // the job's vtable
// the base-object constructor, as the derived job's constructor calls it
void ConstructJobBase4E0B3C(JobBase* job, int queue, int unk1, int unk2) __asm__("_ZN7JobBaseC2Eiii");

static inline bool TryLock4E0B3C(s32* lock) {
    s32 expected = 0;
    return __atomic_compare_exchange_n(lock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
}

[[gnu::always_inline]] static inline void Spin4E0B3C(SpinLock* lock) {
    if (TryLock4E0B3C(&lock->mLocked))
        return;
    s32 spins = 0;  // cold
    for (;;) {  // cold
        s32 limit = lock->mSpinCount;  // cold
        if (limit == 0) {  // cold
            if ((u32)spins >= 10000)  // cold
                nn::os::YieldThread();  // cold
        } else if (spins < (limit >> 2)) {  // cold
        } else if (spins < (limit >> 1)) {  // cold
            __builtin_arm_yield();  // cold
        } else if (spins < limit) {  // cold
            nn::os::YieldThread();  // cold
        } else {  // cold
            nn::os::SleepThread({1000000});  // cold
        }  // cold
        if (TryLock4E0B3C(&lock->mLocked))  // cold
            return;  // cold
        spins++;  // cold
    }  // cold
}

void Ctor4E0B3C(Obj4E0B3C* self, const u32* id, const Key4E0B3C* key, const OptAssetRef4E0B3C* asset, u64 a4,
                u64 owner, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10, const TSharedPtr<void>* refA,
                const TSharedPtr<void>* refB) __asm__("fn_71004E0B3C");

// M: from the shared-null handle's spin locks on, the blocks and the registers differ (the original keeps
// the 1 ms sleep constant in each lock's slow path). equiv on 12 hand-made states
// (tools/synth/Ctor4E0B3C.py, stack arguments included): REAL-EQUAL, 83 % / 84 % covered; a broken owner store,
// stack argument store, weak increment and weak release test are each caught.
// 0x71004E0B3C
void Ctor4E0B3C(Obj4E0B3C* self, const u32* id, const Key4E0B3C* key, const OptAssetRef4E0B3C* asset, u64 a4,
                u64 owner, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10, const TSharedPtr<void>* refA,
                const TSharedPtr<void>* refB) {  // hot
    self->mUnk00 = 0;
    self->mId = *id;
    self->mKey = *key;
    self->mAsset.mEngaged = asset->mEngaged;
    if (asset->mEngaged)
        new (&self->mAsset.mRef) AssetRef(asset->mRef);
    self->mArgs[0] = a4;
    self->mArgs[1] = owner;
    self->mArgs[2] = a6;
    self->mArgs[3] = a7;
    self->mArgs[4] = a8;
    self->mArgs[5] = a9;
    self->mArgs[6] = a10;
    new (&self->mRefA) TSharedPtr<void>(*refA);
    new (&self->mRefB) TSharedPtr<void>(*refB);
    self->mUnk88 = 0;
    self->mUnk90 = 0;
    self->mUnk98 = 0;

    // the job and its control block in one allocation
    u8* block = (u8*)operator new(0x68, "NA(0)", nullptr);
    block[0x60] = 0;
    *(u8**)block = g_71017B8518;
    *(u64*)(block + 8) = 0x20;           // spin count 0x20, unlocked
    *(u64*)(block + 0x10) = 0x100000001;  // one weak and one strong reference
    JobBase* job = (JobBase*)(block + 0x18);
    ConstructJobBase4E0B3C(job, 2, 0, 0);
    *(void**)((u8*)job + 0x40) = &self->mUnkB0;
    *(u8**)job = g_71017B8540;
    block[0x60] = 1;
    self->mJob.mControl = (SharedControl*)block;
    self->mJob.mObject = job;

    // the moved-from handle: an empty one, taken and dropped
    SharedControl* null = &gNullSharedControl;
    Spin4E0B3C(&null->mLock);
    null->mWeakCount++;
    null->mStrongCount++;
    null->mLock.Unlock();
    Spin4E0B3C(&null->mLock);
    s32 strong = --null->mStrongCount;
    null->mLock.Unlock();
    if (strong == 0)
        null->DestroyObject();  // cold
    Spin4E0B3C(&null->mLock);
    if (--null->mWeakCount == 0)
        delete null;  // cold
    else
        null->mLock.Unlock();

    self->mUnkB0 = 0;
    self->mOwner = owner;
    self->mUnkC0 = 0.003f;
}
