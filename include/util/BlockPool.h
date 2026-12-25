#pragma once
// Blocks of one size that are used again: the free ones are in a list. The pool counts its users (the owner and each
// block that is out) and deletes itself after the last one. Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/Heap.h"
#include "util/SharedHandle.h"

struct FrameTiming;
void WaitForLock(FrameTiming* lock);  // 0x7100057E44, sleeps 1 ms, the argument is not used

// HeapFreeSel, rarely anything to free
[[gnu::always_inline]] inline void FreeOldList(void* list) {
    if (!list)
        return;
    Allocator* owner = gHeapRegions.owners[((uintptr_t)list - gHeapRegions.base) >> 20];  // warm 3
    owner = owner ? owner : gDefaultAllocator;                                            // warm 3
    if (owner)                                                                            // warm 3
        owner->Free(list);                                                                // warm 3
}

// the free blocks
struct BlockList {
    template <void (*FreeList)(void*)>
    [[gnu::always_inline]] void ReserveInline(u64 capacity) {
        if (capacity <= (u64)(s64)mCapacity)
            return;
        void** data;
        if (capacity * 8)
            data = (void**)operator new[](capacity * 8, "NA(0)", nullptr);
        else
            data = nullptr;
        void** from = mData;
        void** end = mData + mCount;
#pragma nounroll
        for (void** to = data; from != end; ++from, ++to)
            *to = *from;
        FreeList(mData);
        mData = data;
        mCapacity = (s32)capacity;
    }

    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void** mData;   // 0x08
};
void Reserve(BlockList* list, u64 capacity) __asm__("Fn_7100057F68");  // 0x7100057F68

struct BlockPool {
    void* operator new(size_t size) { return ::operator new(size, "NA(0)", nullptr); }
    void operator delete(void* ptr) { HeapFree(ptr); }

    BlockPool(u64 blockSize) : mFree{}, mBlockSize(blockSize), mLock{32, 0}, mNumUsers(1) {}
    ~BlockPool() {
        for (s64 i = 0; i < mFree.mCount; i++) {
            if (void* block = mFree.mData[i]) {
                mFree.mData[i] = nullptr;
                HeapFree(block);
            }
        }
        HeapFree(mFree.mData);
    }
    void Delete();  // 0x7100057E50

    // SpinLock::Lock with the sleep out of line
    [[gnu::always_inline]] void Lock() {
        SpinLock* lock = &mLock;
#pragma nounroll
        for (s32 i = 0; !lock->TryLock(); i++) {
            s32 limit = lock->mSpinCount;
            if (limit == 0) {
                if ((u32)i >= 10000)        // cold
                    nn::os::YieldThread();  // cold
            } else if (i < (limit >> 2)) {
            } else if (i < (limit >> 1)) {  // warm 30
                asm volatile("yield");      // warm 30 (an intrinsic would get no count)
            } else if (limit > i) {         // warm 30
                nn::os::YieldThread();      // warm 30
            } else {
                WaitForLock((FrameTiming*)lock);  // cold
            }
        }
    }

    // a block comes back. FreeList: what frees the list when it gets a larger one
    template <void (*FreeList)(void*)>
    [[gnu::always_inline]] void Give(void* block) {
        Lock();  // inline Lock
        if ((u32)(mFree.mCount + 1) > (u32)mFree.mCapacity)
            mFree.ReserveInline<FreeList>((s64)mFree.mCapacity + 8);  // warm 5
        if (mFree.mCount >= mFree.mCapacity)
            Reserve(&mFree, mFree.mCapacity ? mFree.mCapacity * 2 : 4);  // cold
        mFree.mData[mFree.mCount++] = block;
        bool isUnused = --mNumUsers == 0;
        mLock.Unlock();
        if (isUnused)
            Delete();  // warm 1
    }

    // a free block or a new one
    [[gnu::always_inline]] void* Take() {
        Lock();  // inline Lock
        void* block = nullptr;
        mNumUsers++;
        if (s32 count = mFree.mCount) {
            block = mFree.mData[count - 1];
            mFree.mCount = count - 1;
            mLock.Unlock();
        } else {
            mLock.Unlock();  // cold
        }
        if (!block)
            block = AllocTagged(mBlockSize, 0, 1, 8, "NA(0)", "uint8");  // cold
        return block;
    }

    BlockList mFree;  // 0x00
    u64 mBlockSize;   // 0x10
    SpinLock mLock;   // 0x18
    s32 mNumUsers;    // 0x20
};
SIZE_ASSERT(BlockPool, 0x28);
