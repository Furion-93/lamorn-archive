// Appends the three pointers at +0x18..+0x28 to the owner at +0x10 (AppendNonNull). Three
// identical copies (D). Names are guesses.
#include "types.h"

struct PtrSpan {
    u64* mData;  // 0x00
    u64 mCount;  // 0x08
};
struct PtrOwner;
void AppendNonNull(PtrOwner* self, PtrSpan* items)
    __asm__("_Z19AppendNonNull110DC0P14PtrOwner110DC0P13PtrSpan110DC0");  // 0x7100110DC0

struct ThreePtrs {
    u8 unk00[0x10];
    PtrOwner* mOwner;  // 0x10
    u64 mPtrs[3];      // 0x18
};

void AppendThree(ThreePtrs* self) __asm__("Fn_7100B8DE08");
// 0x7100B8DE08
void AppendThree(ThreePtrs* self) {
    u64 ptrs[3] = {self->mPtrs[0], self->mPtrs[1], self->mPtrs[2]};
    PtrSpan span = {ptrs, 3};
    AppendNonNull(self->mOwner, &span);
}
