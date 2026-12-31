// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"

struct Middle {
    u64 mUnk00;
    u64 mUnk08;
};

struct Element {
    void* mBuffer;
    Middle mUnk08;
    u64 mUnk18;
};

using ArenaVec = ArenaVecOf<Element>;

void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z10Init34EDF4P9Obj34EDF4m");

// 0x710034EDF4
[[gnu::cold]] void ReserveItems(ArenaVec* vec, u64 count) {  // hot 10000000
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);
    Element* items;
    if (vec->mBuffer) {
        items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 486
    } else {
        Arena* arena = vec->mArena;
        if (arena && arena->mSize - arena->mUsed >= size) {
            u8* next = arena->mBase + arena->mUsed;  // count 1000000
            items = (Element*)(((u64)next + 7) & ~(u64)7);  // count 1000000
            arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next);  // count 1000000
            vec->mBuffer = items;  // count 1000000
        } else {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 486
        }
    }
    Element* old = vec->mData;
    if (vec->mCount != 0) {
        Element* from = old;
        Element* to = items;
        Element* last = old + vec->mCount;  // count 10000
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            to->mBuffer = nullptr;
            to->mUnk08 = {};
            to->mUnk18 = 0;
            to->mBuffer = from->mBuffer;
            to->mUnk08 = from->mUnk08;
            to->mUnk18 = from->mUnk18;
            if (to->mUnk18 != 0)
                to->mBuffer = to;  // count 300
            to++;
            from++;
        } while (from != last);
        old = vec->mData;  // count 10000
    }
    if (vec->mBuffer == old)  // count 26775000
        vec->mBuffer = vec;
    else if (old)
        HeapFree(old);
    vec->mData = items;
    vec->mCapacity = (s32)count;
}
