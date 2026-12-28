// Fills a float array (count, capacity, data) from a [begin, end) range. Names are guesses.
#include "memory/Alloc.h"

struct FloatArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    f32* mData;     // 0x08

    void Init(const f32* begin, const f32* end) __asm__("_ZN16FloatArray6B64684InitEPKfS1_");  // 0x71006B6468
};

// 0x71006B6468
void FloatArray::Init(const f32* begin, const f32* end) {
    s32 n = (s32)((u64)((const u8*)end - (const u8*)begin) >> 2);
    mData = nullptr;
    mCount = n;
    mCapacity = n;
    if (n < 1)
        return;
    f32* dst = (f32*)operator new[]((u64)(u32)n * sizeof(f32), "NA(0)", nullptr);
    mData = dst;
    for (; begin != end; ++begin, ++dst)
        *dst = *begin;
}
