// Destructor of an object holding two shared references, an optional polymorphic object, an optional
// small array of polymorphic 0x28-byte items and a heap buffer. Names are guesses.
#include "util/Heap.h"
#include "util/RefCounted.h"

struct VObj15D4AC {
    void (**mVtbl)(VObj15D4AC*);  // slot 0: destructor
};

struct Item15D4AC {
    VObj15D4AC mObj;
    u8 unk08[0x20];
};

struct RefHolder15D4AC {
    u8 unk00[8];
    RefCounted* mRef08;      // 0x08
    u8 unk10[0x40];
    s32 mItemCount;          // 0x50
    u8 unk54[4];
    Item15D4AC mItems[2];    // 0x58
    u8 unkA8[8];
    u8 mHasItems;            // 0xB0
    u8 unkB1[7];
    VObj15D4AC mObj;         // 0xB8
    u8 unkC0[0x20];
    u8 mHasObj;              // 0xE0
    u8 unkE1[0xF];
    RefCounted* mRefF0;      // 0xF0
    u8 unkF8[0x158];
    void* mBuffer;           // 0x250

    ~RefHolder15D4AC();  // 0x710015D4AC
};
static_assert(__builtin_offsetof(RefHolder15D4AC, mBuffer) == 0x250);

// 0x710015D4AC
RefHolder15D4AC::~RefHolder15D4AC() {  // hot
    if (void* b = mBuffer) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)b - gHeapRegions.base) >> 20];  // warm 3
        owner = owner ? owner : gDefaultAllocator;  // warm 3
        if (owner)  // warm 3
            owner->Free(b);  // warm 3
    }
    if (__atomic_sub_fetch(&mRefF0->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRefF0->Destroy();  // warm 2
    if (mHasObj)
        mObj.mVtbl[0](&mObj);
    if (mHasItems) {
        for (s64 i = 0; i < mItemCount; i++)
            mItems[i].mObj.mVtbl[0](&mItems[i].mObj);
    }
    if (__atomic_sub_fetch(&mRef08->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
        mRef08->Destroy();  // warm 1
}
