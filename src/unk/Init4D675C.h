#pragma once
// Helper types of fn_71004D675C (src/unk/Init4D675C.cpp). Names are guesses.
#include "math/Numbers.h"
#include "unk/InlineVec.h"
#include "util/Heap.h"
#include "util/SpillArray.h"

// a vector of pointers with room for 8 in place (InsertRange inserts a range)
struct PtrVec : SpillArray<EightBytes, 8> {
    PtrVec() { Init(); }
    [[gnu::always_inline]] ~PtrVec() {
        if (mHeap.mData)
            HeapFree(mHeap.mData);  // warm 1
    }
};
static_assert(sizeof(PtrVec) == 0x68);

u64 InsertRange(PtrVec* self, u64 pos, u64 first, u64 last) __asm__("Fn_71005E9C30");

struct Item {
    u64 mWords[5];
};

// up to 32 items in place
struct Items {
    s32 mCount;       // 0x000
    Item mItems[32];  // 0x008

    Items() : mCount(0) {}
    Items(const Items& other) : mCount(other.mCount) {
#pragma nounroll
        for (s64 i = 0; i != mCount; i++)  // cold
            __builtin_memcpy(&mItems[i], &other.mItems[i], sizeof(Item));  // cold
    }
};

struct Range {
    f32 mMin;
    f32 mMax;
    f32 mScale;
};

struct Sub {
    u64 mOwner;    // 0x000
    s32 mUnk08;    // 0x008
    Items mItems;  // 0x010
    PtrVec mVec;   // 0x518
    Range mRange;  // 0x580

    explicit Sub(u64 owner) : mOwner(owner), mUnk08(-1), mRange{0.0f, kMaxFloat, 1.0f} {}
    Sub(Sub&& other) : mOwner(other.mOwner), mUnk08(other.mUnk08), mItems(other.mItems) {
        InsertRange(&mVec, (u64)(mVec.mData + mVec.mCount), (u64)other.mVec.mData,
                    (u64)(other.mVec.mData + other.mVec.mCount));
        mRange = other.mRange;
    }
    [[gnu::always_inline]] ~Sub() {}
    static void operator delete(void* p) { HeapFree(p); }
};
static_assert(__builtin_offsetof(Sub, mVec) == 0x518);
static_assert(sizeof(Sub) == 0x590);
