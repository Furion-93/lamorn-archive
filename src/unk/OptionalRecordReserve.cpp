// Reserve of a tagged-heap vector of 0xD8-byte records made of optional vectors and values. Names
// are guesses.
#include "unk/OptionalRecord.h"
#include "memory/Alloc.h"
#include "util/Heap.h"

// 0x710029ABB0
void OptionalRecordVector::Reserve(u64 capacity) {
    if (capacity <= (u64)(s64)mCapacity)
        return;
    u64 size = capacity * sizeof(OptionalRecordD8);
    OptionalRecordD8* data;
    if (size)
        data = (OptionalRecordD8*)AllocTagged(size, 2, 1, 8, "NA(0)", "uint8");
    else
        data = nullptr;
    OptionalRecordD8* old = mData;
    if (s32 n = mCount) {
        OptionalRecordD8* dst = data;
        for (OptionalRecordD8 *src = old, *end = old + n; src != end; ++src, ++dst)
            CopyRecord(dst, src);
        old = mData;
    }
    HeapFree(old);
    mData = data;
    mCapacity = (s32)capacity;
}
