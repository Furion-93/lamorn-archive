// Releases every object of a pointer array through a per-kind function table (kind byte at the offset
// stored at +0x11 of the object) and clears the count. Names are guesses.
#include "types.h"

struct Variants641D4C;
using Release641D4C = void (*)(Variants641D4C* self, u8* data, u8* obj);
extern const Release641D4C kReleases641D4C[] __asm__("g_71017B46E8");  // 0x71017B46E8

struct Variants641D4C {
    s32 mCount;   // 0x00
    u8** mItems;  // 0x08
};

void ClearVariants641D4C(Variants641D4C* self);  // 0x7100641D4C

// 0x7100641D4C
void ClearVariants641D4C(Variants641D4C* self) {  // hot
    for (s64 i = 0; i < self->mCount; ++i) {
        u8* obj = self->mItems[i];  // cold
        if (!obj)  // cold
            continue;  // cold
        self->mItems[i] = nullptr;  // cold
        u8* data = obj + obj[0x11];  // cold
        u8 kind = *data++;  // cold
        kReleases641D4C[kind](self, data, obj);  // cold
    }
    self->mCount = 0;
}
