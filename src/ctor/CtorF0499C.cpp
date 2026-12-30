// Inserts n words in front of pos into a vector of words on the tagged heap (grows by doubling, at least 4).
// Names are guesses.
#include "memory/Alloc.h"

// a tagged-heap vector freed with Free
template <typename T>
struct TaggedFreeVector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    T* mData;       // 0x08
};

void InsertTaggedWords(TaggedFreeVector<u32>* vec, u32* pos, s64 n, const u32* values)
    __asm__("_Z10InitF0499CP9ObjF0499Cmmm");

// 0x7100F0499C
[[gnu::cold]] void InsertTaggedWords(TaggedFreeVector<u32>* vec, u32* pos, s64 n, const u32* values) {
    using T = u32;
    T* old = vec->mData;
    u64 need = (s64)vec->mCount + n;
    if (need > (u64)vec->mCapacity) {
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
#pragma nounroll
        while (cap < need)
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)AllocArray(bytes);
        else  // cold
            data = nullptr;
        s64 at = pos - vec->mData;  // cold
        u64 out = 0;  // cold
        if (at > 0) {  // cold
#pragma nounroll
            do
                data[out] = vec->mData[out];
            while ((s64)++out < at);
        }
        if (n != 0) {  // cold
            u64 e = out + n;
            T* to = data + out;
#pragma nounroll
            for (; out != e; out++)
                *to++ = *values++;
            out = e;
        }
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)vec->mCount; i++)
            *to2++ = vec->mData[i];
        Free(vec->mData);  // cold
        vec->mData = data;  // cold
        vec->mCapacity = (s32)cap;  // cold
    } else {
        u64 at = pos - old;  // cold
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)  // cold
            old[at + n + i] = vec->mData[at + i];  // cold
#pragma nounroll
        for (s64 i = 0; i != n; i++)  // cold
            old[at + i] = *values++;  // cold
    }
    vec->mCount += (s32)n;
}
