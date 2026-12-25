// Reserve of a {size, capacity, data} byte buffer whose allocation goes through the out-of-line
// ScopedTaggedBufferUnchecked constructor (memory/ScopedTaggedBuffer.cpp). Names are guesses.
#include "types.h"

struct ScopedTaggedBufferUnchecked {
    void* mData;

    explicit ScopedTaggedBufferUnchecked(u64 size);  // 0x71001868D4
};

void Free(void* ptr);  // 0x7100002A38

// A growable byte buffer: size, capacity, data.
struct TaggedByteBuffer {
    s32 mSize;
    s32 mCapacity;
    u8* mData;

    void Reserve(u64 capacity);  // 0x7100186860
};

// 0x7100186860
void TaggedByteBuffer::Reserve(u64 capacity) {
    if ((u64)(s64)mCapacity >= capacity)
        return;
    ScopedTaggedBufferUnchecked buf(capacity);
    u8* old = mData;
    s64 n = mSize;
    u8* data = (u8*)buf.mData;
    if (n) {
        u8* dst = data;  // cold
        u8* src = old;  // cold
#pragma nounroll
        do {  // cold
            *dst++ = *src++;  // cold
        } while (--n);  // cold
        old = mData;  // cold
    }
    Free(old);
    mData = data;
    mCapacity = (s32)capacity;
}
