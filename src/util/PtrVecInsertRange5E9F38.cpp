// Inserts n pointers from src at pos into a {count, capacity, data} array of pointers; a full array
// grows to the next power of two times its capacity (4 when empty) and is copied around the gap.
// The same code exists twice (0x7100ACE208). Names are guesses.
//
// m: one instruction short: the original computes the index after the inserted items before the copy
// loop and moves it into place after it (add x10 / mov x9, x10); here it is added after the loop.
#include "memory/Alloc.h"
#include "util/String.h"

struct PtrVec {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    void** mData;   // 0x08

    void InsertRange(void** pos, u64 n, void* const* src)
        __asm__("_ZN12PtrVec5E9F3811InsertRangeEPPvmPKS0_");  // 0x71005E9F38
};

// 0x71005E9F38
[[gnu::cold]] void PtrVec::InsertRange(void** pos, u64 n, void* const* src) {  // hot 1
    void** data = mData;
    u64 need = (s64)mCount + n;
    if (need > (u64)(s64)mCapacity) {
        s64 cap = mCapacity == 0 ? 4 : (s32)(mCapacity * 2);
        while ((u64)cap < need)
            cap *= 2;
        u64 bytes = (u64)cap * 8;
        void** buf = bytes != 0 ? (void**)operator new[](bytes, "NA(0)", nullptr) : nullptr;
        s64 idx = pos - mData;
        u64 j = 0;
#pragma nounroll
        for (s64 i = 0; i < idx; i++)
            buf[j++] = mData[i];  // warm 100
        if (n != 0) {
            void** d = buf + j;
            j += n;
#pragma nounroll
            for (u64 k = 0; k < n; k++)
                d[k] = src[k];
        }
        void** d = buf + j;
#pragma nounroll
        for (u64 i = idx; i < (u64)(s64)mCount; i++)
            *d++ = mData[i];
        Free(mData);
        mData = buf;
        mCapacity = cap;
    } else {
        s64 idx = pos - data;
        s64 c = mCount;
#pragma nounroll
        for (s64 m = c - 1 - idx; m >= 0; m--)
            data[idx + m + n] = mData[idx + m];
#pragma nounroll
        for (u64 k = 0; k < n; k++)
            data[idx + k] = src[k];
    }
    mCount += n;
}
