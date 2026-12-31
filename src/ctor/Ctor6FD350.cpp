// Moves an array with room for its first elements inside to the heap when `count` do not fit. Names are guesses.
#include "util/AllocTag.h"
#include "util/Heap.h"

struct Element {
    u8 mBytes[3];
};

struct Array {
    s32 mCount;
    s32 mCapacity;
    Element* mData;  // 0x08
};

struct SmallArray {
    s32 mUnk00;
    bool mOnHeap;  // 0x04
    s32 mCount;  // 0x08
    Element mInline[4];
    Array mHeap;
    Element* mData;
};

void PushItem(Array* array, const Element* item) __asm__("Fn_710040F878");
void MoveToHeap(SmallArray* array, u64 count) __asm__("Fn_71006FD350");

// 0x71006FD350
[[gnu::cold]] void MoveToHeap(SmallArray* array, u64 count) {  // hot 1000
    if (__builtin_unpredictable(array->mOnHeap || count <= 4))
        return;
    array->mOnHeap = true;  // count 250
    if ((u64)(s64)array->mHeap.mCapacity < count) {  // count 250
        u64 size = count * sizeof(Element);
        Element* items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
        Element* old = array->mHeap.mData;
        if (array->mHeap.mCount != 0) {
            Element* from = old;
            Element* to = items;
            Element* last = old + array->mHeap.mCount;  // count 15
#pragma clang loop unroll(disable) vectorize(disable)
            do {
                *to = *from;
                from++;
                to++;
            } while (from != last);
            old = array->mHeap.mData;  // count 15
        }
        if (old)
            HeapFree(old);  // count 18
        array->mHeap.mData = items;
        array->mHeap.mCapacity = (s32)count;
    }
    if (array->mCount != 0) {  // count 250
        Element* item = array->mInline;  // count 3
        Element* last = item + array->mCount;  // count 3
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            PushItem(&array->mHeap, item);  // count 4
            item++;  // count 4
        } while (item != last);
    }
    array->mData = array->mHeap.mData;  // count 250
}
