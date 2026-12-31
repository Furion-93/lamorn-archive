// Moves an array with room for its first elements inside to the heap when `count` do not fit. Names are guesses.
#include "util/AllocTag.h"

void Free(void* ptr) __asm__("_Z4FreePv");

struct Element {
    u32 mWords[5];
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
    Element mInline[1];
    Array mHeap;
    Element* mData;
};

void PushItem(Array* array, const Element* item) __asm__("_Z16PushPod14_7AC120P12PodElemArrayILm20EEPK7PodElemILm20EE");
void MoveToHeap(SmallArray* array, u64 count) __asm__("Fn_7100756564");

// 0x7100756564
[[gnu::cold]] void MoveToHeap(SmallArray* array, u64 count) {  // hot 60
    if (__builtin_unpredictable(array->mOnHeap || count <= 1))
        return;
    array->mOnHeap = true;  // count 9
    if ((u64)(s64)array->mHeap.mCapacity < count) {  // count 9
        u64 size = count * sizeof(Element);  // count 4
        Element* items;
        if (size != 0)  // count 4
            items = (Element*)AllocArrayTagged(size, kAllocTag, nullptr);
        else
            items = nullptr;
        Element* old = array->mHeap.mData;  // count 4
        if (array->mHeap.mCount != 0) {  // count 4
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
        Free(old);  // count 4
        array->mHeap.mData = items;  // count 4
        array->mHeap.mCapacity = (s32)count;  // count 4
    }
    if (array->mCount != 0) {  // count 9
        Element* item = array->mInline;  // count 4
        Element* last = item + array->mCount;  // count 4
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            PushItem(&array->mHeap, item);  // count 1
            item++;  // count 1
        } while (item != last);
    }
    array->mData = array->mHeap.mData;  // count 9
}
