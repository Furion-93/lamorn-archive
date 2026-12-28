// Grows a {count, capacity, data} u32 vector (operator new[] / Free) so that n more elements fit.
// Names are guesses.
#include "types.h"

void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0
void Free(void* ptr);                                              // 0x7100002A38

struct U32Vector {
    s32 mCount;     // 0x00
    s32 mCapacity;  // 0x04
    u32* mData;     // 0x08
};

void ReserveExtraU32(U32Vector* vec, u64 n) __asm__("_Z22ReserveExtraU32_298544P15U32Vector298544m");  // 0x7100298544

// m: the original sign-extends the count in the blocks before the copy test (ldp + sxtw instead of
// ldpsw)
// 0x7100298544
void ReserveExtraU32(U32Vector* vec, u64 n) {
    u64 cap = n + vec->mCount;
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    u64 bytes = cap * sizeof(u32);
    u32* data = bytes ? (u32*)operator new[](bytes, "NA(0)", nullptr) : nullptr;  // hot
    s64 count = vec->mCount;
    u32* old = vec->mData;
    if ((s32)count != 0) {
        u32* dst = data;  // warm 2
        u32* src = old;  // warm 2
        u32* end = old + count;  // warm 2
#pragma nounroll
        do  // warm 2
            *dst++ = *src++;  // warm 2
        while (src != end);  // warm 2
        old = vec->mData;  // warm 2
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
