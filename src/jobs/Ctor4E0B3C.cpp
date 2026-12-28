// Constructor of a 0xC4-byte record: an id, a 16-byte key, an optional asset reference, eight plain words,
// two shared pointers, and a job that works on the record's +0xB0 part, made in place with its control block
// (make_shared style, 0x68 bytes) and moved into the record's job handle. Names are guesses.
#include "game/AssetRef.h"
#include "SpinLockWarm.h"
#include "jobs/Job.h"
#include "util/SharedPtr.h"

inline void* operator new(size_t, void* p) noexcept {
    return p;
}

struct Key {
    u64 mLo;
    u64 mHi;
};

struct OptAssetRef {
    AssetRef mRef;  // 0x00
    bool mEngaged;  // 0x10
};

struct JobRecord {
    u32 mUnk00;              // 0x00
    u32 mId;                 // 0x04
    Key mKey;                // 0x08
    OptAssetRef mAsset;      // 0x18
    u64 mArgs[7];            // 0x30
    TSharedPtr<void> mRefA;  // 0x68
    TSharedPtr<void> mRefB;  // 0x78
    u16 mUnk88;              // 0x88
    u64 mUnk90;              // 0x90
    u64 mUnk98;              // 0x98
    SharedHandle mJob;       // 0xA0
    u8 mUnkB0;               // 0xB0, the job's target starts here
    u64 mOwner;              // 0xB8
    f32 mUnkC0;              // 0xC0
};

// the job in its control block
struct JobBlock {
    const void* mVtable;       // 0x00
    SpinLock mLock;            // 0x08
    s32 mWeakCount;            // 0x10
    s32 mStrongCount;          // 0x14
    alignas(8) u8 mJob[0x40];  // 0x18, a JobBase with its own vtable
    void* mTarget;             // 0x58, what the job works on
    bool mHasJob;              // 0x60
};
SIZE_ASSERT(JobBlock, 0x68);

extern u8 kControlVtable[] __asm__("g_71017B8518");  // the job's control block vtable
extern u8 kJobVtable[] __asm__("g_71017B8540");  // the job's vtable
// the base-object constructor, as the derived job's constructor calls it
void ConstructJobBase(JobBase* job, int queue, int unk1, int unk2) __asm__("_ZN7JobBaseC2Eiii");

void Ctor4E0B3C(JobRecord* self, const u32* id, const Key* key, const OptAssetRef* asset, u64 a4,
                u64 owner, u64 a6, u64 a7, u64 a8, u64 a9, u64 a10, const TSharedPtr<void>* refA,
                const TSharedPtr<void>* refB) __asm__("fn_71004E0B3C");

// M: from the shared-null handle's spin locks on, the blocks and the registers differ (the original keeps
// the 1 ms sleep constant in each lock's slow path). equiv on 12 hand-made states
// (tools/synth/Ctor4E0B3C.py, stack arguments included): REAL-EQUAL, 83 % / 84 % covered; a broken owner store,
// stack argument store, weak increment and weak release test are each caught.
// 0x71004E0B3C
void Ctor4E0B3C(JobRecord* self, const u32* id, const Key* key, const OptAssetRef* asset, u64 a4,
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
    JobBlock* block = (JobBlock*)operator new(sizeof(JobBlock), "NA(0)", nullptr);
    block->mHasJob = false;
    block->mVtable = kControlVtable;
    block->mLock.mSpinCount = 0x20;
    block->mLock.mLocked = 0;
    block->mWeakCount = 1;
    block->mStrongCount = 1;
    JobBase* job = (JobBase*)block->mJob;
    ConstructJobBase(job, 2, 0, 0);
    block->mTarget = &self->mUnkB0;
    *(const void**)job = kJobVtable;
    block->mHasJob = true;
    self->mJob.mControl = (SharedControl*)block;
    self->mJob.mObject = job;

    // the moved-from handle: an empty one, taken and dropped
    SharedControl* null = &gNullSharedControl;
    LockCold(&null->mLock);
    null->mWeakCount++;
    null->mStrongCount++;
    null->mLock.Unlock();
    LockCold(&null->mLock);
    s32 strong = --null->mStrongCount;
    null->mLock.Unlock();
    if (strong == 0)
        null->DestroyObject();  // cold
    LockCold(&null->mLock);
    if (--null->mWeakCount == 0)
        delete null;  // cold
    else
        null->mLock.Unlock();

    self->mUnkB0 = 0;
    self->mOwner = owner;
    self->mUnkC0 = 0.003f;
}
