// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"
#include "util/Heap.h"

struct Element {
    u32 mWords[3];
};

struct Array {
    s32 mCount;
    s32 mCapacity;
    Element* mData;  // 0x08
};

void Reserve(Array* array, u64 count) __asm__("_Z10InitB194B0P9ObjB194B0m");

// 0x7100B194B0
[[gnu::cold]] void Reserve(Array* array, u64 count) {  // hot 100000000
    s32 filled = array->mCount;
    s64 total = filled;
    if ((u64)(s64)array->mCapacity >= count + (u64)total)
        return;
    u64 number = count + (u64)total;
    u64 twice = (u64)(s64)array->mCapacity * 2;  // count 15
    const u64* larger = count > twice ? &count : &twice;  // count 15
    u64 next = *larger;  // count 15
    u64 capacity;
    do {
        capacity = next;
        next = capacity * 2;  // count 30
    } while (capacity < number);
    u64 size = (u64)capacity * 3 * (u64)sizeof(u32);  // count 15
    Element* items;
    if (size != 0)  // count 15
    {
        items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
        filled = array->mCount;
        total = filled;
    }
    else
        items = nullptr;
    Element* old = array->mData;  // count 15
    if (filled != 0) {  // count 15
        Element* to = items;
        Element* from = old;
        Element* last = old + total;  // count 2
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            *to = *from;
            to++;
            from++;
        } while (from != last);
        old = array->mData;  // count 2
    }
    if (old)  // count 15
        HeapFree(old);  // count 2
    array->mData = items;  // count 15
    array->mCapacity = (s32)capacity;  // count 15
}
