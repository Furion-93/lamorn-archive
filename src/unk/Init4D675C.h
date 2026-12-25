#pragma once
// Helper types of fn_71004D675C (src/unk/Init4D675C.cpp). Names are guesses.
#include "util/Heap.h"

// a vector of pointers with room for 8 in place (Fn_71005E9C30 inserts a range)
struct PtrVec4D675C {
    s32 mCount;       // 0x00
    u8 mHeapUsed;     // 0x04
    u32 mUnk08;       // 0x08
    u8 mInline[0x40]; // 0x0C, 8 pointers
    u64 mUnk50;       // 0x50
    void* mHeap;      // 0x58
    u64* mBegin;      // 0x60

    PtrVec4D675C() : mCount(0), mHeapUsed(0), mUnk08(0), mUnk50(0), mHeap(nullptr), mBegin((u64*)mInline) {}
    [[gnu::always_inline]] ~PtrVec4D675C() {
        if (mHeap)
            HeapFree(mHeap);  // warm 1
    }
};
static_assert(sizeof(PtrVec4D675C) == 0x68);

u64 Fn_71005E9C30(PtrVec4D675C* self, u64 pos, u64 first, u64 last) __asm__("Fn_71005E9C30");

struct Item4D675C {
    u64 mWords[5];
};

// up to 32 items in place
struct Items4D675C {
    s32 mCount;               // 0x000
    Item4D675C mItems[32];    // 0x008

    Items4D675C() : mCount(0) {}
    Items4D675C(const Items4D675C& other) : mCount(other.mCount) {
#pragma nounroll
        for (s64 i = 0; i != mCount; i++)  // cold
            __builtin_memcpy(&mItems[i], &other.mItems[i], sizeof(Item4D675C));  // cold
    }
};

struct Range4D675C {
    f32 mMin;
    f32 mMax;
    f32 mScale;
};

struct Sub4D675C {
    u64 mOwner;                 // 0x000
    s32 mUnk08;                 // 0x008
    Items4D675C mItems;         // 0x010
    PtrVec4D675C mVec;          // 0x518
    Range4D675C mRange;         // 0x580

    explicit Sub4D675C(u64 owner) : mOwner(owner), mUnk08(-1), mRange{0.0f, __FLT_MAX__, 1.0f} {}
    Sub4D675C(Sub4D675C&& other) : mOwner(other.mOwner), mUnk08(other.mUnk08), mItems(other.mItems) {
        Fn_71005E9C30(&mVec, (u64)(mVec.mBegin + mVec.mCount), (u64)other.mVec.mBegin,
                      (u64)(other.mVec.mBegin + other.mVec.mCount));
        mRange = other.mRange;
    }
    [[gnu::always_inline]] ~Sub4D675C() {}
    static void operator delete(void* p) { HeapFree(p); }
};
static_assert(__builtin_offsetof(Sub4D675C, mVec) == 0x518);
static_assert(sizeof(Sub4D675C) == 0x590);
