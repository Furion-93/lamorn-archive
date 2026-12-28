// Erase [first, last) from a vector of 0x30-byte trivially copyable items; the tail is moved down with
// memcpy (work3). Names are guesses.
#include "types.h"
#include "util/Bytes.h"
#include "util/HeapArray.h"
#include "util/Opaque.h"

struct Blob3 {
    u8 mBytes[0x30];
};

Blob3* EraseBlobs(HeapArray<Blob3>* v, Blob3* first, Blob3* last)
    __asm__("_Z16EraseBlobsA74680P13BlobVecA74680P12Blob30A74680S2_");  // 0x7100A74680

// 0x7100A74680
Blob3* EraseBlobs(HeapArray<Blob3>* v, Blob3* first, Blob3* last) {
    if (first == last)
        return first;
    Blob3* data = v->mData;
    s64 at = ((u8*)first - (u8*)data) / (s64)sizeof(Blob3);
    if (data + v->mCount != last) {
        Blob3* dst = &data[at];  // warm
        Blob3* src = last;  // warm
#pragma nounroll
        do {  // warm
            CopyBytes(dst, src, sizeof(Blob3));  // warm
            ++src;  // warm
            ++at;  // warm
            ++dst;  // warm
        } while (src != v->mData + v->mCount);  // warm
    }
    v->mCount = (s32)at;
    return first;
}
