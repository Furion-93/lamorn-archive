// Grows an array of pointers by a quarter and remembers the new size for the next ones. Names are guesses.
#include "util/PtrArrayA59D74.h"
#include "game/EngineServices.h"

// 0x7100A59D74
[[gnu::cold]] void GrowPtrArray(PtrArray* a) {
    a->mCapacity = a->mCapacity + (a->mCapacity >> 2);
    void** items = (void**)AllocGameMemory((s32)(a->mCapacity * 8), 1, 10, nullptr);
#pragma nounroll
    for (s64 i = 0; i < a->mCount; i++)
        items[i] = a->mItems[i];
    if ((a->mFlags & 0x7f) != 0) {  // cold
        void* old = a->mItems;  // cold
        if (old) {  // cold
            a->mItems = nullptr;  // cold
            FreeGameMemory(old);  // cold
        }
    }
    a->mItems = items;
    a->mFlags = (a->mFlags & 0x80) | 1;
    gPtrArrayLastCapacity = a->mCapacity;
}
