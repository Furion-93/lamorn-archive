// Reserve of an AppResUnk90Array (res/AppResources.h): the items are moved into the new buffer, the
// old ones destroyed and their buffer returned to its heap. Names are guesses.
#include "res/AppResources.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

void ReserveAppResUnk90s(AppResUnk90Array* a, u64 count)
    __asm__("_Z25ReserveAppResUnk90s83BE68P16AppResUnk90Arraym");  // 0x710083BE68

// m: register allocation (the original moves the new buffer to x21 at once and copies the loop
// pointers through extra registers)
// 0x710083BE68
void ReserveAppResUnk90s(AppResUnk90Array* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    u64 bytes = count * sizeof(AppResUnk90);
    AppResUnk90* data = bytes ? (AppResUnk90*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    AppResUnk90* old = a->mItems;
    if (a->mCount != 0) {
        AppResUnk90* dst = data;  // cold
#pragma nounroll
        for (AppResUnk90 *src = old, *end = old + a->mCount; src != end; ++src, ++dst) {  // cold
            void* object = src->mObj;  // warm 2
            src->mObj = nullptr;  // warm 2
            dst->mObj = object;  // warm 2
            u8 isLocked = src->mLocked;  // warm 2
            src->mLocked = 0;  // warm 2
            dst->mLocked = isLocked;  // warm 2
        }
        old = a->mItems;  // cold
        if (a->mCount != 0) {  // cold
#pragma nounroll
            for (AppResUnk90 *it = old, *end = old + a->mCount; it != end; ++it)  // warm 2
                it->~AppResUnk90();  // warm 2
            old = a->mItems;  // warm 2
        }
    }
    if (old) {  // hot
        Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 50
        owner = owner ? owner : gDefaultAllocator;  // warm 50
        if (owner)  // warm 50
            owner->Free(old);  // warm 50
    }
    a->mItems = data;
    a->mCapacity = count;
}
