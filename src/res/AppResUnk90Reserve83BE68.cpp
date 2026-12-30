// Reserve of an AppResUnk90Array (res/AppResources.h): the items are moved into the new buffer, the
// old ones destroyed and their buffer returned to its heap. Names are guesses.
#include "res/AppResources.h"
#include "memory/Alloc.h"
#include "util/AllocItems.h"
#include "util/FreeToHeap.h"

void ReserveAppResUnk90s(AppResUnk90Array* a, u64 count)
    __asm__("_Z25ReserveAppResUnk90s83BE68P16AppResUnk90Arraym");  // 0x710083BE68

// m: register allocation (the original moves the new buffer to x21 at once and copies the loop
// pointers through extra registers)
// 0x710083BE68
void ReserveAppResUnk90s(AppResUnk90Array* a, u64 count) {  // hot 100000
    if ((u64)a->mCapacity >= count)
        return;
    AppResUnk90* data = HeapAllocItems<AppResUnk90>(count);  // hot
    AppResUnk90* old = a->mData;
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
        old = a->mData;  // cold
        if (a->mCount != 0) {  // cold
#pragma nounroll
            for (AppResUnk90 *it = old, *end = old + a->mCount; it != end; ++it)  // warm 2
                it->~AppResUnk90();  // warm 2
            old = a->mData;  // warm 2
        }
    }
    if (old)  // hot
        FreeToHeapSel(old);  // warm 50
    a->mData = data;
    a->mCapacity = count;
}
