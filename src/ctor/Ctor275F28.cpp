// Moves an array with room for its first elements inside to the heap when `count` do not fit. Names are guesses.
#include "util/AllocTag.h"
#include "util/Heap.h"

extern u8 kAllocFile[] __asm__("g_710139F555");
void* AllocTagged(u64 size, s32 pool, s32 kind, u64 align, void* tag, void* file) __asm__("_Z11AllocTaggedmiimPKcPKv");

struct Element {
    s32 mCount;
    u64 mItems[6];  // 0x08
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
    Element mInline[8];
    Array mHeap;
    Element* mData;
};

void PushItem(Array* array, const Element* item) __asm__("Fn_71002760A0");
void MoveToHeap(SmallArray* array, u64 count) __asm__("_Z10Init275F28P9Obj275F28m");

// 0x7100275F28
[[gnu::cold]] void MoveToHeap(SmallArray* array, u64 count) {  // hot 1000
    if (__builtin_unpredictable(array->mOnHeap || count <= 8))
        return;
    array->mOnHeap = true;  // count 60
    if ((u64)(s64)array->mHeap.mCapacity < count) {  // count 60
        u64 size = count * sizeof(Element);  // count 11
        Element* items;
        if (size != 0)  // count 11
            items = (Element*)AllocTagged(size, 2, 1, 8, kAllocTag, kAllocFile);  // count 10
        else
            items = nullptr;
        Element* old = array->mHeap.mData;  // count 11
        if (array->mHeap.mCount != 0) {  // count 11
            Element* from = old;
            Element* to = items;
            Element* last = old + array->mHeap.mCount;  // count 1
#pragma clang loop unroll(disable) vectorize(disable)
            do {
                s32 number = from->mCount;
                to->mCount = number;
                for (s64 i = 0; i < number; i++)
                    to->mItems[i] = from->mItems[i];
                from->mCount = 0;
                from++;
                to++;
            } while (from != last);
            old = array->mHeap.mData;  // count 1
        }
        if (old)  // count 11
            HeapFree(old);  // count 4
        array->mHeap.mData = items;  // count 11
        array->mHeap.mCapacity = (s32)count;  // count 11
    }
    if (array->mCount != 0) {  // count 60
        Element* item = array->mInline;  // count 1
        Element* last = item + array->mCount;  // count 1
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            PushItem(&array->mHeap, item);  // count 1
            item++;  // count 1
        } while (item != last);
    }
    array->mData = array->mHeap.mData;  // count 60
}
