// Move assignment of a vector with a small buffer: up to 32 inline 20-byte items (count +0x8, items
// +0xC) or, when the flag at +0x4 is set, the heap vector at +0x290 (moved by Fn_71008E06D8, data
// +0x298); +0x2A0 points at whichever holds the items. Names are guesses.
#include "types.h"

struct Item {
    u64 mA;
    u64 mB;
    u32 mC;
} __attribute__((packed, aligned(4)));

struct HeapVec {
    u32 mCount;     // 0x00
    u32 mCapacity;  // 0x04
    Item* mData;    // 0x08
};

HeapVec* MoveHeapVec(HeapVec* self, HeapVec* other) __asm__("Fn_71008E06D8");  // 0x71008E06D8

struct SboVec8E061C {
    u32 mUnk00;       // 0x000
    bool mOnHeap;     // 0x004
    s32 mCount;       // 0x008
    Item mItems[32];  // 0x00C
    u8 unk28C[4];
    HeapVec mHeap;    // 0x290
    Item* mBegin;     // 0x2A0

    SboVec8E061C& operator=(SboVec8E061C&& other);  // 0x71008E061C
};

static_assert(__builtin_offsetof(SboVec8E061C, mBegin) == 0x2A0, "");

// M: registers only: the copy loop has the byte counter and the destination in x8 / x9 swapped, and
// the two heap vector arguments are set up in the other order
// 0x71008E061C
SboVec8E061C& SboVec8E061C::operator=(SboVec8E061C&& other) {  // hot 2
    if (this != &other) {
        mUnk00 = other.mUnk00;
        mOnHeap = other.mOnHeap;
        other.mUnk00 = 0;
        other.mOnHeap = false;
        s32 n = other.mCount;
        mCount = n;
        Item* src = other.mItems;
        if (n != 0) {
            Item* dst = mItems;
            Item* end = src + n;
            Item* it = src;
#pragma nounroll
            do {
                *dst++ = *it++;  // count 10000
            } while (it != end);  // count 10000
        }
        other.mCount = 0;
        MoveHeapVec(&mHeap, &other.mHeap);
        mBegin = mOnHeap ? mHeap.mData : mItems;
        other.mBegin = other.mItems;
        other.mOnHeap = false;
    }
    return *this;
}
