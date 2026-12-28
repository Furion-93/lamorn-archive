// Destroys the record tables held by an optional owning pointer: the nested record arrays, both
// buffers, then the object itself (freed through its heap). Names are guesses.
#include "util/Heap.h"

void Free(void* ptr);  // --- 0x7100002A38

struct FreeRecordArray {
    s32 mCount;
    s32 mCapacity;
    void* mData;

    void Destroy();  // --- 0x71001D5180
};

struct RecordTables {
    s32 mCount;                   // 0x00
    s32 mCapacity;                // 0x04
    void* mData;                  // 0x08
    u64 mUnk10;
    s32 mArrayCount;              // 0x18
    s32 mArrayCapacity;           // 0x1C
    FreeRecordArray* mArrays;     // 0x20
};

struct OptionalTables {
    u8 mValid;              // 0x00
    RecordTables* mTables;  // 0x08

    void Reset() __asm__("_ZN20OptionalTables1D54605ResetEv");  // 0x71001D5460
};

// 0x71001D5460
void OptionalTables::Reset() {
    if (!mValid)
        return;  // hot
    RecordTables* t = mTables;  // warm 10
    if (!t)  // warm 10
        return;
    FreeRecordArray* arrays = t->mArrays;
    if (t->mArrayCount != 0) {  // warm 10
        FreeRecordArray* it = arrays;  // warm 1
        s64 left = t->mArrayCount * (s32)sizeof(FreeRecordArray);  // warm 1
#pragma nounroll
        do {
            it->Destroy();  // warm 1
            ++it;  // warm 1
            left -= sizeof(FreeRecordArray);  // warm 1
        } while (left != 0);  // warm 1
        arrays = t->mArrays;  // warm 1
    }
    Free(arrays);  // warm 10
    Free(t->mData);  // warm 10
    Allocator* owner = gHeapRegions.owners[((uintptr_t)t - gHeapRegions.base) >> 20];  // warm 10
    owner = owner ? owner : gDefaultAllocator;  // warm 10
    if (owner)  // warm 10
        owner->Free(t);  // warm 10
}
