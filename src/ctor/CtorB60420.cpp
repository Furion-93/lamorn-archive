// Moves an array with room for its first elements inside to the heap when `count` do not fit. Names are guesses.
#include "util/AllocTag.h"
#include "util/Heap.h"

struct Element {
    u32 mWords[8];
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
    Element mInline[16];
    Array mHeap;
    Element* mData;
};

void ReserveArray(Array* array, u64 count) __asm__("Fn_7100B60598");
void MoveToHeap(SmallArray* array, u64 count) __asm__("Fn_7100B60420");

// 0x7100B60420
[[gnu::cold]] void MoveToHeap(SmallArray* array, u64 count) {  // hot 525
    if (__builtin_unpredictable(array->mOnHeap || count <= 16))
        return;
    array->mOnHeap = true;  // count 250
    if ((u64)(s64)array->mHeap.mCapacity < count) {  // count 250
        u64 size = count * sizeof(Element);
        Element* items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
        Element* old = array->mHeap.mData;
        if (array->mHeap.mCount != 0) {
            Element* from = old;
            Element* to = items;
            Element* last = old + array->mHeap.mCount;  // count 1
#pragma clang loop unroll(disable) vectorize(disable)
            do {
                *to = *from;
                from++;
                to++;
            } while (from != last);
            old = array->mHeap.mData;  // count 1
        }
        if (old)
            HeapFree(old);
        array->mHeap.mData = items;
        array->mHeap.mCapacity = (s32)count;  // count 3000
    }
    if (array->mCount != 0) {  // count 250
        Array* heap = &array->mHeap;
        Element* item = array->mInline;
        Element* last = item + array->mCount;  // count 24000
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            if (heap->mCount >= heap->mCapacity)
                ReserveArray(heap, (u64)(s64)(heap->mCapacity == 0 ? 4 : heap->mCapacity * 2));  // count 1
            s32 index = heap->mCount;
            Element* data = heap->mData;
            heap->mCount = index + 1;
            data[index] = *item;
            item++;  // count 21000
        } while (item != last);
    }
    array->mData = array->mHeap.mData;  // count 250
}
