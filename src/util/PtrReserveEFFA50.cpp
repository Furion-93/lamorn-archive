// Reserve of a {count, capacity, data} array of 8-byte items in game memory (pool 0xF).
// Names are guesses.
#include "memory/GameMemory.h"
#include "types.h"

struct PtrArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u64* mData;     // 0x08

    void Reserve(u64 count) __asm__("_ZN14PtrArrayEFFA507ReserveEm");  // 0x7100EFFA50
};

// 0x7100EFFA50
[[gnu::cold]] void PtrArray::Reserve(u64 count) {  // hot
    if ((u64)(s64)mCapacity >= count)
        return;  // hot
    u64* data = (u64*)AllocGameMemory(count * 8, kZeroed, 0xF, nullptr);  // warm 10
    u64* src = mData;  // warm 10
    if (mCount != 0) {  // warm 10
        u64* dst = data;  // cold
        s64 left = mCount * (s32)8;  // cold
#pragma clang loop unroll(disable)
        do {  // cold
            *dst++ = *src++;  // cold
        } while ((left -= 8) != 0);  // cold
        src = mData;  // cold
    }
    FreeGameMemory(src);  // warm 10
    mData = data;  // warm 10
    mCapacity = (s32)count;  // warm 10
}
