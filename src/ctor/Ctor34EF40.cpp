// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"

struct Element {
    u64 mWords[0x7C];
};

using ArenaVec = ArenaVecOf<Element>;

void MoveElement(Element* to, Element* from) __asm__("Fn_710034FDA0");
void DestroyElement(Element* element) __asm__("_ZN8NodeTreeD1Ev");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z10Init34EF40P9Obj34EF40m");

// 0x710034EF40
[[gnu::cold]] void ReserveItems(ArenaVec* vec, u64 count) {  // hot 425000
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);  // count 8
    Element* items;
    if (vec->mBuffer) {  // count 8
        items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 120
    } else {
        Arena* arena = vec->mArena;  // count 2000
        if (arena && arena->mSize - arena->mUsed >= size) {  // count 2000
            u8* next = arena->mBase + arena->mUsed;
            items = (Element*)(((u64)next + 7) & ~(u64)7);
            arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next);
            vec->mBuffer = items;
        } else {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
        }
    }
    Element* old = vec->mData;  // count 8
    if (vec->mCount != 0) {  // count 8
        Element* from = old;
        Element* last = old + vec->mCount;  // count 6
        Element* to = items;
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            MoveElement(to, from);  // count 8
            from++;  // count 8
            to++;  // count 8
        } while (from != last);
        old = vec->mData;  // count 6
        if (vec->mCount != 0) {  // count 6
            Element* element = old;
            Element* end = old + vec->mCount;
#pragma nounroll
            do {
                DestroyElement(element);
                element++;
            } while (element != end);
            old = vec->mData;
        }
    }
    if (vec->mBuffer == old)  // count 8
        vec->mBuffer = vec;  // count 3
    else if (old)  // count 2
        HeapFree(old);
    vec->mData = items;  // count 250
    vec->mCapacity = (s32)count;  // count 250
}
