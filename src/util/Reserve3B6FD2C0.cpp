// Reserve of a vector of 3-byte elements: a new buffer from the heap ("NA(0)"), the elements copied, the
// old buffer freed. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void* operator new[](size_t size, const char* tag, void* heap);  // 0x71000227C0

struct Elem3_6FD2C0 {
    u8 b[3];
};

struct Vec3B_6FD2C0 {
    s32 mSize;             // 0x00
    s32 mCapacity;         // 0x04
    Elem3_6FD2C0* mData;   // 0x08
};

void Reserve6FD2C0(Vec3B_6FD2C0* vec, u64 cap);  // 0x71006FD2C0

// 0x71006FD2C0
void Reserve6FD2C0(Vec3B_6FD2C0* vec, u64 cap) {
    if (cap <= (u64)(s64)vec->mCapacity)
        return;
    Elem3_6FD2C0* data = (Elem3_6FD2C0*)operator new[](cap * sizeof(Elem3_6FD2C0), "NA(0)", nullptr);
    Elem3_6FD2C0* old = vec->mData;
    if (vec->mSize != 0) {
        Elem3_6FD2C0* dst = data;  // cold
#pragma nounroll
        for (Elem3_6FD2C0 *p = old, *e = old + vec->mSize; p != e; ++p, ++dst)  // cold
            *dst = *p;  // cold
        old = vec->mData;  // cold
    }
    Free(old);
    vec->mData = data;
    vec->mCapacity = (s32)cap;
}
