// Reserve of a {count, capacity, data} vector of ElemEFA290 (operator new[] / Free; the old elements
// are copied with CopyRangeEFA290 and not destroyed). Names are guesses.
#include "types.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                              // 0x7100002A38

struct ElemEFA290 {
    u8 unk00[0x48];
};

void CopyRangeEFA290(const ElemEFA290* first, const ElemEFA290* last, ElemEFA290* dst);  // 0x7100EFA290

struct VecEFA290 {
    s32 mCount;         // 0x00
    s32 mCapacity;      // 0x04
    ElemEFA290* mData;  // 0x08
};

void ReserveEFA290_368504(VecEFA290* vec, u64 cap);  // 0x7100368504

// 0x7100368504
void ReserveEFA290_368504(VecEFA290* vec, u64 cap) {
    if ((u64)(s64)vec->mCapacity >= cap)
        return;
    u64 bytes = cap * sizeof(ElemEFA290);
    ElemEFA290* data = bytes ? (ElemEFA290*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    CopyRangeEFA290(vec->mData, vec->mData + vec->mCount, data);
    Free(vec->mData);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
