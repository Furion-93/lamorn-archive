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
    __asm__("Fn_7100EC3F38");

// 0x7100EC3F38
[[gnu::cold]] void InsertTaggedWords(TaggedFreeVector<u32>* vec, u32* pos, s64 n, const u32* values) {
    using T = u32;  // warm 10
    T* old = vec->mData;  // warm 10
    u64 need = (s64)vec->mCount + n;  // warm 10
    if (need > (u64)vec->mCapacity) {  // warm 10
        u64 cap = vec->mCapacity != 0 ? (s64)(vec->mCapacity << 1) : 4;  // cold
        asm("" : "+r"(cap));  // cold
#pragma nounroll
        while (cap < need)  // count 5000
            cap <<= 1;
        u64 bytes = cap * sizeof(T);  // cold
        asm("" : "+r"(bytes));  // cold
        T* data;  // cold
        if (bytes)  // cold
            data = (T*)AllocArray(bytes);  // count 400
        else  // count 50
            data = nullptr;  // count 200
        u64 out = 0;  // cold
        s64 at = pos - vec->mData;  // cold
        asm volatile("" : : : "memory");  // cold
        if (at > 0) {  // cold
#pragma nounroll
            do
                data[out] = vec->mData[out];  // cold
            while ((s64)++out < at);  // count 5000
            asm volatile("" : : : "memory");  // count 5000
        }  // cold
        if (n != 0) {  // cold
            u64 e = out + n;  // cold
            T* to = data + out;  // cold
#pragma nounroll
            for (; out != e; out++)  // cold
                *to++ = *values++;
            out = e;  // count 200
            asm("" : "+r"(out));  // count 200
        }  // cold
        T* to2 = data + out;  // cold
#pragma nounroll
        for (u64 i = at; i < (u64)vec->mCount; i++)
            *to2++ = vec->mData[i];
        Free(vec->mData);  // count 400
        vec->mData = data;  // count 400
        asm volatile("" : : : "memory");  // count 400
        vec->mCapacity = (s32)cap;  // count 400
        asm volatile("" : : : "memory");  // count 400
    } else {
        u64 at = pos - old;  // cold
#pragma nounroll
        for (s64 i = vec->mCount + ~(s64)at; i >= 0; i--)  // cold
            old[at + n + i] = vec->mData[at + i];  // count 200
#pragma nounroll
        for (s64 i = 0; i != n; i++)  // cold
            old[at + i] = *values++;  // warm 10
    }
    vec->mCount += (s32)n;  // count 700
}
