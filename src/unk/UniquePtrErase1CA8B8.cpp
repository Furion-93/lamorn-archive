// Erase of a range from an array of owning pointers ({count, capacity, data}): the range is destroyed,
// the tail is moved down (each moved-from slot destroyed, now empty), the count shrinks. Names are
// guesses.
#include "types.h"
#include "util/HeapArray.h"

struct HeapObject;

void DestroyOwned(HeapObject** self) __asm__("Fn_71008E35B8");  // --- 0x71008E35B8

struct OwnedPtrArray : HeapArray<HeapObject*> {
    HeapObject** Erase(HeapObject** first, HeapObject** last)
        __asm__("_ZN19OwnedPtrArray1CA8B85EraseEPP10HeapObjectS2_");  // 0x71001CA8B8
};

// 0x71001CA8B8
HeapObject** OwnedPtrArray::Erase(HeapObject** first, HeapObject** last) {
    if (first == last)
        return first;
    for (HeapObject** it = first; it != last; ++it)
        DestroyOwned(it);
    HeapObject** data = mData;
    s64 idx = first - data;
    for (HeapObject** src = last; src != mData + mCount; ++src) {
        HeapObject* p = *src;
        *src = nullptr;
        data[idx] = p;
        DestroyOwned(src);
        ++idx;
    }
    mCount = (s32)idx;
    return first;
}
