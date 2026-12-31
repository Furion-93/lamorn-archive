// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/ArenaVec.h"
#include "util/Heap.h"

struct StringBlock {
    u64 mUnk00;
    s32 mRefCount;  // 0x08
};

struct Element {
    const char* mText;
    StringBlock* mOwner;  // 0x08
    u64 mLength;  // 0x10
    u8 mRest[0x55];  // 0x18
};

using ArenaVec = ArenaVecOf<Element>;

extern const char kEmptyText[] __asm__("g_71013BF994");
void Free(void* ptr) __asm__("_Z4FreePv");
void ReserveItems(ArenaVec* vec, u64 count) __asm__("Fn_71004BBE44");

// 0x71004BBE44
[[gnu::cold]] void ReserveItems(ArenaVec* vec, u64 count) {  // hot 1000000
    if ((u64)(s64)vec->mCapacity >= count)
        return;
    u64 size = count * sizeof(Element);
    Element* items;
    if (vec->mBuffer) {
        items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);  // count 1020
    } else {
        Arena* arena = vec->mArena;  // count 75000
        if (arena && arena->mSize - arena->mUsed >= size) {  // count 75000
            u8* next = arena->mBase + arena->mUsed;
            items = (Element*)(((u64)next + 7) & ~(u64)7);
            arena->mUsed = (u64)((u8*)items + size) + (arena->mUsed - (u64)next);
            vec->mBuffer = items;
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
            to->mText = from->mText;
            to->mOwner = from->mOwner;
            to->mLength = from->mLength;
            from->mText = kEmptyText;
            from->mOwner = nullptr;
            from->mLength = 0;
            __builtin_memcpy(to->mRest, from->mRest, sizeof(to->mRest));
            to++;
            from++;
        } while (from != last);
        old = vec->mData;
        if (vec->mCount != 0) {
            Element* element = old;
            Element* end = old + vec->mCount;
#pragma nounroll
            do {
                StringBlock* owner = element->mOwner;
                if (owner) {
                    if (__atomic_sub_fetch(&owner->mRefCount, 1, __ATOMIC_SEQ_CST) == 0)  // count 10000000
                        Free(element->mOwner);
                }
                element++;  // count 48000000
            } while (element != end);
            old = vec->mData;  // count 100000000
        }
    }
    if (vec->mBuffer == old)
        vec->mBuffer = vec;  // count 102000000
    else if (old)  // count 45000000
        HeapFree(old);
    vec->mData = items;
    vec->mCapacity = (s32)count;  // count 100000000
}
