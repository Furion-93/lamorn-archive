// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"

void Free(void* ptr) __asm__("_Z4FreePv");

struct Element {
    u64 mWords[0xEC];
};

using ArenaVec = ArenaVecOf<Element>;

void MoveElement(Element* to, Element* from) __asm__("_Z10Init563808P9Obj563808Ph");
void DestroyElement(Element* element) __asm__("_ZN2b59Obj560CF0D1Ev");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("Fn_71005614A4");

// 0x71005614A4
void ReserveItems(ArenaVec* vec, u64 count) {  // hot 835380
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);
    Element* items;
    Arena* arena;
    if (!vec->mBuffer && (arena = vec->mArena) != nullptr && arena->mSize - arena->mUsed >= size) {
        u8* next = arena->mBase + arena->mUsed;
        items = (Element*)(((u64)next + 7) & ~(u64)7);
        arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next);
        vec->mBuffer = items;  // count 10000000
    } else {
        items = size != 0 ? (Element*)AllocArrayTagged(size, kAllocTag, nullptr) : nullptr;  // count 3150
    }
    Element* old = vec->mData;
    if (vec->mCount != 0) {
        Element* from = old;
        Element* to = items;
        Element* last = old + vec->mCount;  // count 10000
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            MoveElement(to, from);  // count 9600
            to++;  // count 9600
            from++;  // count 9600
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
        vec->mBuffer = vec;
    else
        Free(old);  // count 3000
    vec->mData = items;
    vec->mCapacity = (s32)count;  // count 68000000
}
