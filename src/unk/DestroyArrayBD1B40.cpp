// Destroys the member at +8 of each 0x58-byte element of an array, then frees the array.
// Names are guesses.
#include "types.h"

void Free(void* ptr);  // 0x7100002A38
void DestroyMemberBD1B40(void* p) __asm__("Fn_7100019F00");

struct ElemBD1B40 {
    u64 unk00;
    u8 mMember[0x50];  // 0x08
};

struct ElemArrayBD1B40 {
    s32 mCount;         // 0x00
    ElemBD1B40* mData;  // 0x08
};

void DestroyArrayBD1B40(ElemArrayBD1B40* self);  // 0x7100BD1B40

// 0x7100BD1B40
void DestroyArrayBD1B40(ElemArrayBD1B40* self) {
    ElemBD1B40* data = self->mData;
    s64 bytes = self->mCount * (s64)sizeof(ElemBD1B40);
#pragma nounroll
    for (s64 off = 0; off != bytes; off += sizeof(ElemBD1B40))
        DestroyMemberBD1B40(((ElemBD1B40*)((u8*)data + off))->mMember);  // warm 400
    Free(self->mData);  // hot
}
