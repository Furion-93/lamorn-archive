// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/Heap.h"

extern u8 kAllocFile[] __asm__("g_710139F555");
void* AllocTagged(u64 size, s32 pool, s32 kind, u64 align, void* tag, void* file) __asm__("_Z11AllocTaggedmiimPKcPKv");

using Element = u32;
struct Array {
    s32 mCount;
    s32 mCapacity;
    Element* mData;  // 0x08
};

void Reserve(Array* array, u64 count) __asm__("_Z10Init7FEAD0P9Obj7FEAD0m");

// 0x71007FEAD0
[[gnu::cold]] void Reserve(Array* array, u64 count) {  // hot 30000
    if ((u64)(s64)array->mCapacity >= count)
        return;
    u32 twice = (u32)array->mCapacity * 2;  // count 30
    u64 capacity = (u64)(s64)(s32)(twice > 1 ? twice : 1);  // count 30
    while (capacity < count)
        capacity *= 2;
    u64 size = (u64)capacity * sizeof(Element);  // count 30
    Element* items;
    if (size != 0)  // count 30
        items = (Element*)AllocTagged(size, 2, 1, 8, kAllocTag, kAllocFile);
    else
        items = nullptr;
    Element* old = array->mData;  // count 30
    if (array->mCount != 0) {  // count 30
        Element* to = items;
        Element* from = old;
        Element* last = old + array->mCount;  // count 4
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            *to = *from;
            to++;
            from++;
        } while (from != last);
        old = array->mData;  // count 4
    }
    if (old)  // count 30
        HeapFree(old);  // count 8
    array->mData = items;  // count 30
    array->mCapacity = (s32)capacity;  // count 30
}
