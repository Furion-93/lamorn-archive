// Reserve of a {count, capacity, data} array of 16-byte PODs in tagged memory. Names are guesses.
#include "memory/Alloc.h"

void Free(void* ptr);  // 0x7100002A38

struct Pod16_78BD68 {
    u64 a, b;
};

struct Pod16Array78BD68 {
    s32 mCount;
    s32 mCapacity;
    Pod16_78BD68* mData;

    void Reserve(u64 count);  // 0x710078BD68
};

// 0x710078BD68
[[gnu::cold]] void Pod16Array78BD68::Reserve(u64 count) {  // hot
    if ((u64)(s64)mCapacity >= count)
        return;  // hot
    u64 bytes = count * sizeof(Pod16_78BD68);  // warm 10
    Pod16_78BD68* data;  // warm 10
    if (bytes) {  // warm 10
        data = (Pod16_78BD68*)AllocTagged(bytes, 2, 1, 8, "NA(0)", "uint8");  // warm 10
    } else {
        data = nullptr;  // warm 3
        __asm__ volatile("");  // warm 3
    }
    Pod16_78BD68* src = mData;  // warm 10
    if (mCount != 0) {  // warm 10
        Pod16_78BD68* dst = data;  // warm 2
#pragma clang loop unroll(disable)
        for (s64 left = mCount * (s32)sizeof(Pod16_78BD68); left != 0; left -= sizeof(Pod16_78BD68))  // warm 2
            *dst++ = *src++;  // warm 2
        src = mData;  // warm 2
    }
    Free(src);  // warm 10
    mData = data;  // warm 10
    mCapacity = (s32)count;  // warm 10
}
