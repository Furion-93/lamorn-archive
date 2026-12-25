#pragma once
// Objects whose release is deferred to the end of a step: four lists, each behind its own spin lock,
// worked off while the step has time left (ReleaseDeferred, called by UpdateTimers). 0x60 bytes,
// owned by EngineServices (constructor 0x710096EE28, destructor 0x710096FAF0). Names are guesses.
#include "util/Heap.h"

class IReleasable {
public:
    virtual void Unk00();
    virtual void Release();  // +0x08
};

struct TimeLeft {
    f32 mSeconds;
    bool mValid;
};

struct DeferredReleaseShard {
    DeferredReleaseShard() : mCount(0), mCapacity(0), mItems(nullptr) {}
    ~DeferredReleaseShard();             // inline in ~DeferredReleaseList
    [[gnu::noinline]] void Reserve(u64 capacity);  // 0x710096EEBC

    // removes [begin, end) (indices) and closes the gap
    void Erase(s32 begin, s32 end) {
        IReleasable** first = mItems + begin;
        IReleasable** last = mItems + end;
        if (last == mItems + mCount) {
            mCount = begin;
        } else if (first != last) {
            IReleasable** dst = first;
            for (IReleasable** src = last; src != mItems + mCount; ++src)
                *dst++ = *src;
            mCount = dst - mItems;
        }
    }

    s32 mCount;              // 0x00
    s32 mCapacity;           // 0x04
    IReleasable** mItems;    // 0x08
};

struct DeferredReleaseList {
    DeferredReleaseList();   // 0x710096EE28
    ~DeferredReleaseList();  // 0x710096FAF0
    static void operator delete(void* ptr) { HeapFree(ptr); }

    s32 Total() const { return mCount[0] + mCount[1] + mCount[2] + mCount[3]; }

    // locks the non-empty list with the most entries that is free; -1 when all are taken
    s32 TryLock() {
        s32 order[4];
        s32 n = 0;
        for (s32 i = 0; i < 4; i++) {
            if (mCount[i] == 0)
                continue;
            s32 j = n;
            for (; j > 0 && mCount[i] > mCount[order[j - 1]]; --j)
                order[j] = order[j - 1];
            order[j] = i;
            n++;
        }
        for (s32 k = 0; k < n; k++) {
            if (__atomic_exchange_n(&mLock[order[k]], 1, __ATOMIC_SEQ_CST) == 0)
                return order[k];
        }
        return -1;
    }
    void Unlock(s32 index) { __atomic_exchange_n(&mLock[index], 0, __ATOMIC_SEQ_CST); }

    // queues item on the free list with the fewest entries
    void Add(IReleasable* item);  // 0x71001F3C2C

    s32 mCount[4];                     // 0x00, copies of the list counts
    s32 mLock[4];                      // 0x10
    DeferredReleaseShard mShards[4];   // 0x20
};
SIZE_ASSERT(DeferredReleaseList, 0x60);

// EngineServices' owner of the list (the resets are inline)
struct DeferredReleaseOwner {
    ~DeferredReleaseOwner() { Reset(); }
    [[gnu::always_inline]] void Reset() {
        if (DeferredReleaseList* list = mPtr) {
            mPtr = nullptr;
            delete list;
        }
    }

    DeferredReleaseList* mPtr;
};

// releases deferred objects until none are left or the time is up
void ReleaseDeferred(DeferredReleaseList* list, const TimeLeft& left);  // 0x710018FD70
