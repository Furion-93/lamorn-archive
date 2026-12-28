// Frees the buffer of each 16-byte entry of an inline array. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct InlineEntry {
    u8 unk00[8];
    void* mBuffer;  // 0x08
};

struct InlineArray {
    s32 mCount;               // 0x00
    InlineEntry mEntries[1];  // 0x08
};

void FreeEntries(InlineArray* self) __asm__("_Z17FreeEntriesE408C4P17InlineArrayE408C4");  // 0x7100E408C4

// 0x7100E408C4
void FreeEntries(InlineArray* self) {
    for (s32 i = 0; i < self->mCount; ++i)
        Free(self->mEntries[i].mBuffer);
}
