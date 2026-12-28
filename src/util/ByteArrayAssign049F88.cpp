// Copy assignment of a tagged {count, capacity, data} byte array: grows the buffer when needed, frees
// it when the source is empty. Names are guesses.
#include "util/Heap.h"

void Free(void* ptr);  // 0x7100002A38
void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4

struct ByteArray {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u8* mData;      // 0x08

    ByteArray& operator=(const ByteArray& o) __asm__("_ZN15ByteArray049F88aSERKS_");  // 0x7100049F88
};

// M: the rare blocks after the grow path are ordered differently (zero-count exit, empty source)
// 0x7100049F88
[[gnu::cold]] ByteArray& ByteArray::operator=(const ByteArray& o) {  // hot
    if (this == &o)
        return *this;
    mCount = 0;
    s32 n = o.mCount;
    if (n == 0) {
        Free(mData);  // cold
        mCount = 0;  // cold
        mCapacity = 0;  // cold
        mData = nullptr;  // cold
        return *this;  // cold
    }
    if ((u32)mCapacity < (u32)n) {
        u8* data = (u8*)AllocTagged(n, 2, 1, 8, "NA(0)", "uint8");  // warm 3
        u8* old = mData;  // warm 3
        if (mCount != 0) {  // warm 3
            u8* dst = data;  // cold
            s64 left = mCount;  // cold
#pragma nounroll
            do {  // cold
                *dst++ = *old++;  // cold
            } while (--left != 0);  // cold
            old = mData;  // cold
        }  // cold
        if (old) {  // warm 3
            Allocator* owner = gHeapRegions.owners[((uintptr_t)old - gHeapRegions.base) >> 20];  // warm 1
            owner = owner ? owner : gDefaultAllocator;  // warm 1
            if (owner)  // warm 1
                owner->Free(old);  // warm 1
        }  // warm 3
        mData = data;  // warm 3
        mCapacity = n;  // warm 3
    }
    const u8* src = o.mData;
    const u8* end = src + o.mCount;
    u8* dst = mData;
    if (src != end) {
#pragma nounroll
        do
            *dst++ = *src++;
        while (src != end);
    }
    mCount = o.mCount;
    return *this;
}
