// Two heap vectors of 32-bit values assigned as a whole. Names are guesses.
#include "memory/Alloc.h"
#include "util/Heap.h"

struct U32HeapVector {
    u32 mCount;     // 0x00
    u32 mCapacity;  // 0x04
    u32* mData;     // 0x08

};

struct U32HeapVectorPair {
    U32HeapVector mFirst;   // 0x00
    U32HeapVector mSecond;  // 0x10

    U32HeapVectorPair& operator=(const U32HeapVectorPair& other);  // 0x71000265CC
};

// 0x71000265CC
U32HeapVectorPair& U32HeapVectorPair::operator=(const U32HeapVectorPair& other) {
    if (this == &other)
        return *this;
    {
        mFirst.mCount = 0;
        u32 n = other.mFirst.mCount;
        if (n == 0) {
            if (mFirst.mData)
                HeapFree(mFirst.mData);  // cold
            mFirst.mCount = 0;
            mFirst.mCapacity = 0;
            mFirst.mData = nullptr;
            goto done_mFirst;
        }
        u32* dst;
        if (mFirst.mCapacity < n) {
            u32* data = (u32*)operator new[]((s64)(s32)n * sizeof(u32), "NA(0)", nullptr);  // cold
            u32* old = mFirst.mData;  // cold
            if (mFirst.mCount != 0) {  // cold
                u32* d = data;  // cold
                for (s64 i = (s64)(s32)mFirst.mCount * 4; i != 0; i -= 4)  // cold
                    *d++ = *old++;  // cold
                old = mFirst.mData;  // cold
            }
            HeapFree(old);  // cold
            mFirst.mData = data;  // cold
            mFirst.mCapacity = n;  // cold
            if (other.mFirst.mCount == 0) {  // cold
                mFirst.mCount = 0;  // cold
                goto done_mFirst;  // cold
            }
            dst = data;  // cold
        } else {
            dst = mFirst.mData;
        }
        #pragma nounroll
        for (const u32 *src = other.mFirst.mData, *end = other.mFirst.mData + (s32)other.mFirst.mCount; src != end;)
            *dst++ = *src++;
        mFirst.mCount = other.mFirst.mCount;
    }
    done_mFirst:
    {
        mSecond.mCount = 0;
        u32 n = other.mSecond.mCount;
        if (n == 0) {
            if (mSecond.mData)
                HeapFree(mSecond.mData);  // cold
            mSecond.mCount = 0;
            mSecond.mCapacity = 0;
            mSecond.mData = nullptr;
            goto done_mSecond;
        }
        u32* dst;
        if (mSecond.mCapacity < n) {
            u32* data = (u32*)operator new[]((s64)(s32)n * sizeof(u32), "NA(0)", nullptr);  // cold
            u32* old = mSecond.mData;  // cold
            if (mSecond.mCount != 0) {  // cold
                u32* d = data;  // cold
                for (s64 i = (s64)(s32)mSecond.mCount * 4; i != 0; i -= 4)  // cold
                    *d++ = *old++;  // cold
                old = mSecond.mData;  // cold
            }
            HeapFree(old);  // cold
            mSecond.mData = data;  // cold
            mSecond.mCapacity = n;  // cold
            if (other.mSecond.mCount == 0) {  // cold
                mSecond.mCount = 0;  // cold
                goto done_mSecond;  // cold
            }
            dst = data;  // cold
        } else {
            dst = mSecond.mData;
        }
        #pragma nounroll
        for (const u32 *src = other.mSecond.mData, *end = other.mSecond.mData + (s32)other.mSecond.mCount; src != end;)
            *dst++ = *src++;
        mSecond.mCount = other.mSecond.mCount;
    }
    done_mSecond:
    return *this;
}
