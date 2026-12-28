// Reserve of a {count, capacity, data} vector of Elem (operator new[] / Free; the old elements
// are copied with CopyRange and not destroyed). Names are guesses.
#include "types.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                              // 0x7100002A38

struct Elem {
    u8 unk00[0x48];
};

void CopyRange(const Elem* first, const Elem* last, Elem* dst)
    __asm__("_Z15CopyRangeEFA290PK10ElemEFA290S1_PS_");  // 0x7100EFA290

struct Vec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    Elem* mData;    // 0x08
};

void Reserve368504(Vec* vec, u64 cap) __asm__("_Z20ReserveEFA290_368504P9VecEFA290m");  // 0x7100368504

// 0x7100368504
void Reserve368504(Vec* vec, u64 cap) {
    if ((u64)(s64)vec->mCapacity >= cap)
        return;
    u64 bytes = cap * sizeof(Elem);
    Elem* data = bytes ? (Elem*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    CopyRange(vec->mData, vec->mData + vec->mCount, data);
    Free(vec->mData);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
