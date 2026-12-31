// Releases every object of a pointer array through a per-kind function table (kind byte at the offset
// stored at +0x11 of the object) and clears the count. Names are guesses.
#include "types.h"
#include "util/HeapArray.h"

using Release = void (*)(HeapArray<u8*>* self, u8* data, u8* obj);
extern const Release kReleases[] __asm__("g_71017B46E8");  // 0x71017B46E8

void ClearVariants(HeapArray<u8*>* self) __asm__("_Z19ClearVariants641D4CP14Variants641D4C");  // 0x7100641D4C

// 0x7100641D4C
void ClearVariants(HeapArray<u8*>* self) {  // hot
    for (s64 i = 0; i < self->mCount; ++i) {
        u8* obj = self->mData[i];  // cold
        if (!obj)  // cold
            continue;  // cold
        self->mData[i] = nullptr;  // cold
        u8* data = obj + obj[0x11];  // cold
        u8 kind = *data++;  // cold
        kReleases[kind](self, data, obj);  // cold
    }
    self->mCount = 0;
}
