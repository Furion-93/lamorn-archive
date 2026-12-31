// Move assignment of a vector with a small buffer: up to 32 inline 20-byte items (count +0x8, items
// +0xC) or, when the flag at +0x4 is set, the heap vector at +0x290 (moved by Fn_71008E06D8, data
// +0x298); +0x2A0 points at whichever holds the items. Names are guesses.
#include "types.h"
#include "util/HeapArray.h"
#include "util/SpillArray.h"

struct Item {
    u64 mA;
    u64 mB;
    u32 mC;
} __attribute__((packed, aligned(4)));

using HeapVec = HeapArray<Item>;

HeapVec* MoveHeapVec(HeapVec* self, HeapVec* other) __asm__("Fn_71008E06D8");  // 0x71008E06D8

struct SboVec : SpillArray<Item, 32> {
    SboVec& operator=(SboVec&& other) __asm__("_ZN12SboVec8E061CaSEOS_");  // 0x71008E061C
};

static_assert(__builtin_offsetof(SboVec, mData) == 0x2A0, "");

// M: registers only: the copy loop has the byte counter and the destination in x8 / x9 swapped, and
// the two heap vector arguments are set up in the other order
// 0x71008E061C
SboVec& SboVec::operator=(SboVec&& other) {  // hot 2
    if (this != &other) {
        mCount = other.mCount;
        mIsOnHeap = other.mIsOnHeap;
        other.mCount = 0;
        other.mIsOnHeap = false;
        s32 n = other.mInlineCount;
        mInlineCount = n;
        Item* src = other.mInline;
        if (n != 0) {
            Item* dst = mInline;
            Item* end = src + n;
            Item* it = src;
#pragma nounroll
            do {
                *dst++ = *it++;  // count 10000
            } while (it != end);  // count 10000
        }
        other.mInlineCount = 0;
        MoveHeapVec(&mHeap, &other.mHeap);
        mData = mIsOnHeap ? mHeap.mData : mInline;
        other.mData = other.mInline;
        other.mIsOnHeap = false;
    }
    return *this;
}
