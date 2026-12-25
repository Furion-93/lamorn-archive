// Finds a 16-byte id in a registry (ids at +4, slots at +0x4010, atomic count at +0x1C010) without the
// lock; when it is missing, takes the registry's spin lock, looks again and appends the id with an empty
// slot (moved in through SharedSlotSet::MoveFrom), then lets go of the lock. -> the id's index. The same
// registry layout as GuidSlotHandle108120.cpp, here through a pointer. Names are guesses.
#include "types.h"
#include "util/SharedPtr.h"

namespace nn::os {
void YieldThread();
}

struct FrameTiming;
void WaitForLock(FrameTiming* timing);  // 0x7100057E44
void Free(void* ptr);                   // 0x7100002A38

struct [[gnu::packed, gnu::aligned(4)]] Id5791B8 {
    u64 lo, hi;
};

struct SlotItem5791B8 {
    TSharedPtr<void> mRef;  // 0x00
    u8 mData[0x28];         // 0x10
};
static_assert(sizeof(SlotItem5791B8) == 0x38);

struct Slot5791B8 {
    u32 mId;                        // 0x00
    bool mHeapActive;               // 0x04
    s32 mInlineCount;               // 0x08
    alignas(8) u8 mInline[0x38];    // 0x10, one SlotItem5791B8
    s32 mCount;                     // 0x48
    s32 mCapacity;                  // 0x4C
    SlotItem5791B8* mHeap;          // 0x50
    SlotItem5791B8* mCur;           // 0x58

    SlotItem5791B8* Inline() { return (SlotItem5791B8*)mInline; }

    Slot5791B8() : mId(0), mHeapActive(false), mInlineCount(0), mCount(0), mCapacity(0), mHeap(nullptr) {
        mCur = Inline();
    }
    ~Slot5791B8() {
        if (mCount != 0) {
            for (SlotItem5791B8 *it = mHeap, *end = mHeap + mCount; it != end; ++it)
                it->~SlotItem5791B8();
        }
        Free(mHeap);
        for (s32 i = 0; i < mInlineCount; ++i)
            Inline()[i].~SlotItem5791B8();
    }
    Slot5791B8& MoveFrom(Slot5791B8& other) __asm__("_ZN13SharedSlotSet8MoveFromERS_");
};
static_assert(sizeof(Slot5791B8) == 0x60);

struct Registry5791B8 {
    u32 _00;
    Id5791B8 mIds[0x400];       // 0x00004
    u8 _4004[0xC];
    Slot5791B8 mSlots[0x400];   // 0x04010
    u32 mCount;                 // 0x1C010, atomic
    s32 mSpinCount;             // 0x1C014, FrameTiming
    s32 mLock;                  // 0x1C018
};
static_assert(__builtin_offsetof(Registry5791B8, mCount) == 0x1C010);

static inline Id5791B8* Find5791B8(Id5791B8* it, Id5791B8* end, const Id5791B8* id) {
    for (; it != end; ++it)
        if (it->lo == id->lo && it->hi == id->hi)
            break;
    return it;
}

u32 FindOrAdd5791B8(Registry5791B8* r, const Id5791B8* id);

// 0x71005791B8
u32 FindOrAdd5791B8(Registry5791B8* r, const Id5791B8* id) {
    Id5791B8* end = r->mIds + __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE);
    Id5791B8* it = Find5791B8(r->mIds, end, id);
    if (it != end)
        return (u32)(it - r->mIds);
    for (s32 i = 0;; i++) {
        s32 expected = 0;
        if (__atomic_compare_exchange_n(&r->mLock, &expected, 1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE))
            break;  // cold
        s32 n = r->mSpinCount;  // cold
        if (n == 0) {  // cold
            if (i >= 10000)  // cold
                nn::os::YieldThread();
        } else if (i < (n >> 2)) {
        } else if (i < (n >> 1)) {
            asm volatile("yield");  // warm 100
        } else if (i < n) {
            nn::os::YieldThread();
        } else {
            WaitForLock((FrameTiming*)&r->mSpinCount);
        }
    }
    u32 slot;
    end = r->mIds + __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE);
    it = Find5791B8(r->mIds, end, id);
    if (it != end) {
        slot = (u32)(it - r->mIds);
    } else {
        u32 n = __atomic_load_n(&r->mCount, __ATOMIC_ACQUIRE);
        r->mIds[n] = *id;
        {
            Slot5791B8 empty;
            r->mSlots[n].MoveFrom(empty);
        }
        __atomic_add_fetch(&r->mCount, 1, __ATOMIC_ACQ_REL);
        slot = n;
    }
    __atomic_store_n(&r->mLock, 0, __ATOMIC_RELEASE);
    return slot;
}
