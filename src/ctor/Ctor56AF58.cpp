// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"

void Free(void* ptr) __asm__("_Z4FreePv");

struct Element {
    u32 mWords[0x14];
};

using ArenaVec = ArenaVecOf<Element>;

void DestroyElement(Element* element) __asm__("Fn_710056A02C");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("_Z10Init56AF58P9Obj56AF58m");

// 0x710056AF58
[[gnu::cold]] void ReserveItems(ArenaVec* vec, u64 count) {  // hot 13000
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);
    Element* items;
    if (vec->mBuffer) {
        items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
    } else {
        Arena* arena = vec->mArena;
        if (arena && arena->mSize - arena->mUsed >= size) {  // count 300000
            u8* next = arena->mBase + arena->mUsed;
            items = (Element*)(((u64)next + 3) & ~(u64)3);
            arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next);
            vec->mBuffer = items;  // count 15000000
        } else {
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
        }
    }
    Element* old = vec->mData;
    if (vec->mCount != 0) {
        Element* from = old;
        Element* to = items;
        Element* last = old + vec->mCount;
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            *to = *from;
            from++;
            to++;
        } while (from != last);
        old = vec->mData;
        if (vec->mCount != 0) {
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
        vec->mBuffer = vec;  // count 1000000
    else
        Free(old);  // count 300000
    vec->mData = items;
    vec->mCapacity = (s32)count;  // count 10000000
}
