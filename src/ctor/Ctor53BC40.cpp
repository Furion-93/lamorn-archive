// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"

void Free(void* ptr) __asm__("_Z4FreePv");

struct Element {
    u64 mWords[0x74];
};

using ArenaVec = ArenaVecOf<Element>;

void MoveElement(Element* to, Element* from) __asm__("_Z10Init53CCECP9Obj53CCECPh");
void DestroyElement(Element* element) __asm__("Fn_710053BD78");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z10Init53BC40P9Obj53BC40m");

// 0x710053BC40
void ReserveItems(ArenaVec* vec, u64 count) {  // hot 1000000
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);
    Element* items;
    if (vec->mBuffer) {
        items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
    } else {
        Arena* arena = vec->mArena;
        if (arena && arena->mSize - arena->mUsed >= size) {  // count 28500000
            u8* next = arena->mBase + arena->mUsed;
            items = (Element*)(((u64)next + 7) & ~(u64)7);
            arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next);
            vec->mBuffer = items;  // count 39000000
        } else {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
        }
    }
    Element* old = vec->mData;
    if (vec->mCount != 0) {
        Element* from = old;
        Element* to = items;
        Element* last = old + vec->mCount;  // count 10000
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            MoveElement(to, from);  // count 1000
            to++;  // count 1000
            from++;  // count 1000
        } while (from != last);
        old = vec->mData;  // count 10000
        if (vec->mCount != 0) {  // count 10000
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
        vec->mBuffer = vec;  // count 3000000
    else
        Free(old);
    vec->mData = items;
    vec->mCapacity = (s32)count;  // count 68000000
}
