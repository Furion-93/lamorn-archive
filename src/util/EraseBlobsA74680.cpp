// Erase [first, last) from a vector of 0x30-byte trivially copyable items; the tail is moved down with
// memcpy (work3). Names are guesses.
#include "types.h"
#include "util/Opaque.h"

void CopyBytesA74680(void* dst, const void* src, size_t size) __asm__("memcpy");

struct Blob30A74680 {
    u8 mBytes[0x30];
};

struct BlobVecA74680 {
    s32 mCount;             // 0x00
    s32 mCapacity;          // 0x04
    Blob30A74680* mData;    // 0x08
};

Blob30A74680* EraseBlobsA74680(BlobVecA74680* v, Blob30A74680* first, Blob30A74680* last);  // 0x7100A74680

// 0x7100A74680
Blob30A74680* EraseBlobsA74680(BlobVecA74680* v, Blob30A74680* first, Blob30A74680* last) {
    if (first == last)
        return first;
    Blob30A74680* data = v->mData;
    s64 at = ((u8*)first - (u8*)data) / (s64)sizeof(Blob30A74680);
    if (data + v->mCount != last) {
        Blob30A74680* dst = &data[at];  // warm
        Blob30A74680* src = last;  // warm
#pragma nounroll
        do {  // warm
            CopyBytesA74680(dst, src, sizeof(Blob30A74680));  // warm
            ++src;  // warm
            ++at;  // warm
            ++dst;  // warm
        } while (src != v->mData + v->mCount);  // warm
    }
    v->mCount = (s32)at;
    return first;
}
