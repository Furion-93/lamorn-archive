// Reserve of a {count, capacity, data} array of 16-byte PODs in tagged memory. Names are guesses.
#include "memory/Alloc.h"
#include "util/HeapArray.h"
#include "util/CopyItems.h"

struct Pod16 {
    u64 a, b;
};

struct Pod16Array : HeapArray<Pod16> {
    void Reserve(u64 count) __asm__("_ZN16Pod16Array78BD687ReserveEm");  // 0x710078BD68
};

// 0x710078BD68
[[gnu::cold]] void Pod16Array::Reserve(u64 count) {  // hot
    if ((u64)mCapacity >= count)
        return;  // hot
    u64 bytes = count * sizeof(Pod16);  // warm 10
    Pod16* data;  // warm 10
    if (bytes) {  // warm 10
        data = (Pod16*)AllocArray(bytes);  // warm 10
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    Pod16* src = mData;  // warm 10
    if (mCount != 0)  // warm 10
        src = CopyItemsTo(this, data);  // warm 2
    Free(src);  // warm 10
    mData = data;  // warm 10
    mCapacity = (s32)count;  // warm 10
}
