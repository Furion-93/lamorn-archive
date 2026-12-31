// Makes room for `count` elements in total. Names are guesses.
#include "util/AllocTag.h"

struct Element {
    u64 mWords[26];
};

struct Array {
    s32 mCount;
    s32 mCapacity;
    Element* mData;  // 0x08
};

void MoveElement(Element* to, Element* from) __asm__("Fn_71004E66A8");
void DestroyElement(Element* element) __asm__("Fn_71004E6750");
void Free(void* ptr) __asm__("_Z4FreePv");
void Reserve(Array* array, u64 count) __asm__("Fn_71004E65C4");

// 0x71004E65C4
[[gnu::cold]] void Reserve(Array* array, u64 count) {  // hot 1000000
    if ((u64)(s64)array->mCapacity >= count)
        return;
    u64 size = (u64)count * sizeof(Element);  // count 250
    Element* items = size != 0 ? (Element*)AllocArrayTagged(size, kAllocTag, nullptr) : nullptr;  // count 250
    Element* old = array->mData;  // count 250
    if (array->mCount != 0) {  // count 250
        Element* from = old;
        Element* to = items;
        Element* last = old + array->mCount;  // count 2
#pragma clang loop unroll(disable) vectorize(disable)
        do {
            MoveElement(to, from);  // count 8
            from++;  // count 8
            to++;  // count 8
        } while (from != last);
        old = array->mData;  // count 2
        if (array->mCount != 0) {  // count 2
            Element* element = old;
            Element* end = old + array->mCount;
#pragma nounroll
            do {
                DestroyElement(element);
                element++;
            } while (element != end);
            old = array->mData;
        }
    }
    Free(old);  // count 250
    array->mData = items;  // count 250
    array->mCapacity = (s32)count;  // count 250
}
