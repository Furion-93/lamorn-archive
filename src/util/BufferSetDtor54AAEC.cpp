// Destructor of a set of buffers: two plain buffers, an array of owned objects and an arena array of
// shared pointers (unk/ArenaVector.h layout). Names are guesses.
#include "util/SharedPtr.h"
#include "util/Heap.h"

struct OwnedObj54AAEC {
    virtual void Unk00();
    virtual void Delete();  // +0x08
};

struct OwnedSlot54AAEC {
    u8 mOwned;
    OwnedObj54AAEC* mObj;  // 0x08
};

struct PodBuffer54AAEC {
    s32 mCount;
    s32 mCapacity;
    void* mData;
};

struct BufferSet54AAEC {
    u64 mUnk00;
    void* mArena;                    // 0x08
    void* mArenaData;                // 0x10
    s32 mSharedCount;                // 0x18
    s32 mSharedCapacity;             // 0x1C
    TSharedPtr<void>* mShared;       // 0x20
    s32 mSlotCount;                  // 0x28
    s32 mSlotCapacity;               // 0x2C
    OwnedSlot54AAEC* mSlots;         // 0x30
    PodBuffer54AAEC mBufA;           // 0x38
    PodBuffer54AAEC mBufB;           // 0x48

    ~BufferSet54AAEC();  // 0x710054AAEC
};


// M: the two loops exit through a branch around the back edge, the first one with its two
// registers swapped
// 0x710054AAEC
BufferSet54AAEC::~BufferSet54AAEC() {  // hot
    if (void* p = mBufB.mData) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(p);  // cold
    }
    if (void* p = mBufA.mData) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(p);  // cold
    }
    OwnedSlot54AAEC* slots = mSlots;
    if (mSlotCount != 0) {
#pragma nounroll
        for (OwnedSlot54AAEC *it = slots, *end = slots + mSlotCount; it != end; ++it)
            if (it->mOwned) {
                if (OwnedObj54AAEC* o = it->mObj)  // warm 400
                    o->Delete();  // warm 400
            }
        slots = mSlots;
    }
    if (slots) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)slots - gHeapRegions.base) >> 20];  // cold
        owner = owner ? owner : gDefaultAllocator;  // cold
        if (owner)  // cold
            owner->Free(slots);  // cold
    }
    TSharedPtr<void>* shared = mShared;
    if (mSharedCount != 0) {
#pragma nounroll
        for (TSharedPtr<void> *it = shared, *end = shared + mSharedCount; it != end; ++it)
            if (__atomic_sub_fetch(&it->mOwner->mRefCount, 1, __ATOMIC_SEQ_CST) <= 0)
                it->mOwner->Destroy();  // warm 400
        shared = mShared;
    }
    if (mArenaData == shared) {
        mArenaData = &mArena;
    } else if (shared) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)shared - gHeapRegions.base) >> 20];
        owner = owner ? owner : gDefaultAllocator;
        if (owner)
            owner->Free(shared);
    }
}

// --- five 0x68-byte entries with a heap buffer each, after an array of owned objects
struct BufEntry9363E8 {
    u64 mUnk00;
    PodBuffer54AAEC mBuf;  // 0x08
    u8 mUnk18[0x68 - 0x18];
};

struct BufferArray9363E8 {
    u64 mUnk00;
    s32 mSlotCount;            // 0x08
    s32 mSlotCapacity;         // 0x0C
    OwnedSlot54AAEC* mSlots;   // 0x10
    u8 mUnk18[0x60 - 0x18];
    BufEntry9363E8 mEntries[5];  // 0x60

    ~BufferArray9363E8();  // 0x71009363E8
};

// M: the original keeps this in x19 from the start; clang copies it only inside the rare blocks
// 0x71009363E8
BufferArray9363E8::~BufferArray9363E8() {  // hot
    for (int i = 4; i >= 0; i--) {
        if (void* p = mEntries[i].mBuf.mData) {
            Allocator* owner = gHeapRegions.owners[((uintptr_t)p - gHeapRegions.base) >> 20];  // cold
            owner = owner ? owner : gDefaultAllocator;  // cold
            if (owner)  // cold
                owner->Free(p);  // cold
        }
    }
    OwnedSlot54AAEC* slots = mSlots;
    if (mSlotCount != 0) {
#pragma nounroll
        for (OwnedSlot54AAEC *it = slots, *end = slots + mSlotCount; it != end; ++it)  // warm 300
            if (it->mOwned) {  // warm 300
                if (OwnedObj54AAEC* o = it->mObj)  // warm 200
                    o->Delete();  // warm 200
            }
        slots = mSlots;  // warm 300
    }
    if (slots) {
        Allocator* owner = gHeapRegions.owners[((uintptr_t)slots - gHeapRegions.base) >> 20];  // warm 250
        owner = owner ? owner : gDefaultAllocator;  // warm 250
        if (owner)  // warm 250
            owner->Free(slots);  // warm 250
    }
}
