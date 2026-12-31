// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"

struct Element {
    u64 mWords[0x3B];
};

using ArenaVec = ArenaVecOf<Element>;

void MoveElement(Element* to, Element* from) __asm__("Fn_710045D840");
void DestroyElement(Element* element) __asm__("Fn_710045D4F8");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z10Init45D0E8P9Obj45D0E8m");

// 0x710045D0E8
[[gnu::cold]] void ReserveItems(ArenaVec* vec, u64 count) {  // hot 10000000
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);
    Element* items;
    if (vec->mBuffer) {
        items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 10000
    } else {
        Arena* arena = vec->mArena;
        if (arena && arena->mSize - arena->mUsed >= size) {
            u8* next = arena->mBase + arena->mUsed;
            items = (Element*)(((u64)next + 7) & ~(u64)7);
            arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next);
            vec->mBuffer = items;
        } else {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 10000
        }
    }
    Element* old = vec->mData;
    if (vec->mCount != 0) {
        Element* from = old;
        Element* to = items;
        Element* last = old + vec->mCount;  // count 21420
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            MoveElement(to, from);  // count 17000
            from++;  // count 17000
            to++;  // count 17000
        } while (from != last);
        old = vec->mData;  // count 21420
        if (vec->mCount != 0) {  // count 21420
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
    if (vec->mBuffer == old)
        vec->mBuffer = vec;  // count 600000
    else if (old)  // count 10000
        HeapFree(old);
    vec->mData = items;
    vec->mCapacity = (s32)count;  // count 300000000
}
