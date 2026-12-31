// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"

struct Element {
    u64 mWords[0x13];
};

using ArenaVec = ArenaVecOf<Element>;

void MoveElement(Element* to, Element* from) __asm__("_ZN17NamedLinked4C992CC2EOS_");
void DestroyElement(Element* element) __asm__("_ZN2b510Dtor4C96B0D1Ev");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z10Init4C97BCP9Obj4C97BCm");

// 0x71004C97BC
void ReserveItems(ArenaVec* vec, u64 count) {  // hot 150000000
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);
    Element* items;
    if (vec->mBuffer) {
        items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 486
    } else {
        Arena* arena = vec->mArena;
        if (arena && arena->mSize - arena->mUsed >= size) {
            u8* next = arena->mBase + arena->mUsed;  // count 240000
            items = (Element*)(((u64)next + 7) & ~(u64)7);  // count 240000
            arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next);  // count 240000
            vec->mBuffer = items;  // count 240000
        } else {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 486
        }
    }
    Element* old = vec->mData;
    if (vec->mCount != 0) {
        Element* from = old;
        Element* to = items;
        Element* last = old + vec->mCount;  // count 13000
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            MoveElement(to, from);  // count 13000
            to++;  // count 13000
            from++;  // count 13000
        } while (from != last);
        old = vec->mData;  // count 13000
        if (vec->mCount != 0) {  // count 13000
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
        vec->mBuffer = vec;  // count 19266000
    else if (old)  // count 100000
        HeapFree(old);
    vec->mData = items;
    vec->mCapacity = (s32)count;
}
