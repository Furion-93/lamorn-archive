// Copy assignment of a {count, capacity, data} array of 16-byte items: an empty source frees the
// buffer, a bigger one grows it (AllocTagged, old items copied, old buffer to Free). Names are guesses.
// Status M: equiv finds no difference (83 %); both copy loops count differently than in the original.
#include "types.h"

void* AllocTagged(size_t size, int flags, int unk, size_t align, const char* tag, const void* heap);  // 0x71000223E4
void Free(void* ptr);  // 0x7100002A38

struct Item3698B0 {
    u64 lo, hi;
};

struct Array3698B0 {
    s32 mCount;         // 0x00
    s32 mCapacity;      // 0x04
    Item3698B0* mData;  // 0x08

    Array3698B0& operator=(const Array3698B0& other);  // 0x71003698B0
};

// 0x71003698B0
Array3698B0& Array3698B0::operator=(const Array3698B0& other) {
    if (this == &other)
        return *this;
    mCount = 0;
    s32 n = other.mCount;
    if (n == 0) {
        Free(mData);  // warm 300
        mCount = 0;  // warm 300
        mCapacity = 0;  // warm 300
        mData = nullptr;  // warm 300
        return *this;  // warm 300
    }
    Item3698B0* dst;
    if ((u32)mCapacity < (u32)n) {
        Item3698B0* data = static_cast<Item3698B0*>(AllocTagged((size_t)n * sizeof(Item3698B0), 2, 1, 8, "NA(0)", "uint8"));
        Item3698B0* old = mData;
        if (mCount != 0) {
            Item3698B0* d = data;  // cold
#pragma clang loop unroll(disable)
            for (s64 left = mCount * sizeof(Item3698B0); left != 0; left -= sizeof(Item3698B0))  // cold
                *d++ = *old++;  // cold
            old = mData;  // cold
        }
        Free(old);
        mData = data;
        mCapacity = n;
        dst = data;
    } else {
        dst = mData;  // warm 300
    }
    if (other.mCount != 0) {
#pragma clang loop unroll(disable)
        for (const Item3698B0 *it = other.mData, *end = it + other.mCount; it != end; ++it)
            *dst++ = *it;
    }
    mCount = other.mCount;
    return *this;
}
