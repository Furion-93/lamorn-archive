// Appends the three pointers at +0x18..+0x28 to the owner at +0x10 (AppendNonNull110DC0). Three
// identical copies (D). Names are guesses.
#include "types.h"

struct PtrSpan110DC0 {
    u64* mData;  // 0x00
    u64 mCount;  // 0x08
};
struct PtrOwner110DC0;
void AppendNonNull110DC0(PtrOwner110DC0* self, PtrSpan110DC0* items);  // 0x7100110DC0

struct ThreePtrsB8DE08 {
    u8 unk00[0x10];
    PtrOwner110DC0* mOwner;  // 0x10
    u64 mPtrs[3];            // 0x18
};

void AppendThreeB8DE08(ThreePtrsB8DE08* self) __asm__("Fn_7100B8DE08");
// 0x7100B8DE08
void AppendThreeB8DE08(ThreePtrsB8DE08* self) {
    u64 ptrs[3] = {self->mPtrs[0], self->mPtrs[1], self->mPtrs[2]};
    PtrSpan110DC0 span = {ptrs, 3};
    AppendNonNull110DC0(self->mOwner, &span);
}
