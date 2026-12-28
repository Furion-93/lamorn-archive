// Two heap vectors of 32-bit values assigned as a whole. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct U32HeapVector {
    u32 mCount;     // 0x00
    u32 mCapacity;  // 0x04
    u32* mData;     // 0x08

    void Assign(const U32HeapVector& other);
};

// profile: _ZN13U32HeapVector6AssignERKS_
[[gnu::always_inline]] inline void U32HeapVector::Assign(const U32HeapVector& other) {
    mCount = 0;
    u32 n = other.mCount;
    if (n == 0) {
        if (mData)
            HeapFree(mData);  // cold
        mCount = 0;
        mCapacity = 0;
        mData = nullptr;
        return;
    }
    u32* dst;
    if (mCapacity < n) {
        u32* data = (u32*)operator new[]((s64)(s32)n * sizeof(u32), "NA(0)", nullptr);  // cold
        u32* old = mData;  // cold
        if (mCount != 0) {  // cold
            u32* d = data;  // cold
            for (s64 i = (s64)(s32)mCount * 4; i != 0; i -= 4)  // cold
                *d++ = *old++;  // cold
            old = mData;  // cold
        }
        HeapFree(old);  // cold
        mData = data;  // cold
        mCapacity = n;  // cold
        if (other.mCount == 0) {  // cold
            mCount = 0;  // cold
            return;  // cold
        }
        dst = data;  // cold
    } else {
        dst = mData;
    }
#pragma nounroll
    for (const u32 *src = other.mData, *end = other.mData + (s32)other.mCount; src != end;)
        *dst++ = *src++;
    mCount = other.mCount;
}

struct U32HeapVectorPair {
    U32HeapVector mFirst;   // 0x00
    U32HeapVector mSecond;  // 0x10

    U32HeapVectorPair& operator=(const U32HeapVectorPair& other);  // 0x71000265CC
};

// 0x71000265CC
U32HeapVectorPair& U32HeapVectorPair::operator=(const U32HeapVectorPair& other) {  // hot
    if (this == &other)
        return *this;
    mFirst.Assign(other.mFirst);
    mSecond.Assign(other.mSecond);
    return *this;
}
