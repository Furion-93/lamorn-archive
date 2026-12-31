// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/RawMemory.h"

void Free(void* ptr) __asm__("_Z4FreePv");

struct Element {
    u32 mWords[5];
};

using ArenaVec = ArenaVecOf<Element>;

void ReserveItems(ArenaVec* vec, u64 count) __asm__("Fn_710055E68C");

// 0x710055E68C
void ReserveItems(ArenaVec* vec, u64 count) {  // hot 13000
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);
    Element* items;
    if (vec->mBuffer) {
        items = size != 0 ? (Element*)AllocArrayTagged(size, kAllocTag, nullptr) : nullptr;  // count 405
    } else {
        Arena* source = vec->mArena;
        if (source && source->mSize - source->mUsed >= size) {  // count 300000
            u8* next = source->mBase + source->mUsed;
            items = (Element*)(((u64)next + 3) & ~(u64)3);
            source->mUsed = (u64)((u8*)items + size) + (source->mUsed - (u64)next);
            vec->mBuffer = items;  // count 15000000
        } else {
            items = size != 0 ? (Element*)AllocArrayTagged(size, kAllocTag, nullptr) : nullptr;
        }
    }
    Element* old = vec->mData;
    if (vec->mCount != 0) {
        const Element* from = old;
        const Element* last = old + vec->mCount;
        Element* to = items;
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            *to++ = *from++;
        } while (from != last);
        old = vec->mData;
    }
    if (vec->mBuffer == old)
        vec->mBuffer = vec;  // count 1000000
    else
        Free(old);
    vec->mData = items;
    vec->mCapacity = (s32)count;  // count 10000000
}
