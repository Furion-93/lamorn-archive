// Reserve of an array of small owning arrays (count, capacity, buffer, one extra word): the items are
// moved into the new buffer, then the moved-from items and the old buffer are freed. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct OwnedItemB25FA8 {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void* mData;    // 0x08
    u32 mExtra;     // 0x10
};

struct OwnedItemArrayB25FA8 {
    s32 mCount;               // 0x00
    s32 mCapacity;            // 0x04
    OwnedItemB25FA8* mData;   // 0x08
};

void ReserveOwnedItemsB25FA8(OwnedItemArrayB25FA8* a, u64 count);  // 0x7100B25FA8

// 0x7100B25FA8
void ReserveOwnedItemsB25FA8(OwnedItemArrayB25FA8* a, u64 count) {
    if ((u64)a->mCapacity >= count)
        return;
    OwnedItemB25FA8* data = (OwnedItemB25FA8*)operator new[](count * sizeof(OwnedItemB25FA8), "NA(0)", nullptr);
    OwnedItemB25FA8* src = a->mData;
    if (a->mCount != 0) {
        OwnedItemB25FA8* end = src + a->mCount;
        OwnedItemB25FA8* dst = data;
        for (; src != end; ++src, ++dst) {
            dst->mCount = src->mCount;
            dst->mCapacity = src->mCapacity;
            dst->mData = src->mData;
            u32 extra = src->mExtra;
            src->mCount = 0;
            src->mCapacity = 0;
            src->mData = nullptr;
            dst->mExtra = extra;
        }
        src = a->mData;
        if (a->mCount != 0) {
            for (s64 left = a->mCount * 0x18; left != 0; left -= 0x18) {
                Free(src->mData);
                ++src;
            }
            src = a->mData;
        }
    }
    Free(src);
    a->mData = data;
    a->mCapacity = count;
}
