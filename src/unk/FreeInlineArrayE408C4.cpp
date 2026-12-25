// Frees the buffer of each 16-byte entry of an inline array. Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38

struct InlineEntryE408C4 {
    u8 unk00[8];
    void* mBuffer;  // 0x08
};

struct InlineArrayE408C4 {
    s32 mCount;                      // 0x00
    InlineEntryE408C4 mEntries[1];   // 0x08
};

void FreeEntriesE408C4(InlineArrayE408C4* self);  // 0x7100E408C4

// 0x7100E408C4
void FreeEntriesE408C4(InlineArrayE408C4* self) {
    for (s32 i = 0; i < self->mCount; ++i)
        Free(self->mEntries[i].mBuffer);
}
