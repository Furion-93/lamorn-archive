// Destroys the member at +8 of each 0x58-byte element of an array, then frees the array.
// Names are guesses.
#include "memory/Alloc.h"
#include "types.h"
#include "util/AtOffset.h"

void DestroyMember(void* p) __asm__("Fn_7100019F00");

struct Elem {
    u64 unk00;
    u8 mMember[0x50];  // 0x08
};

struct ElemArray {
    s32 mCount;   // 0x00
    Elem* mData;  // 0x08
};

void DestroyArray(ElemArray* self) __asm__("_Z18DestroyArrayBD1B40P15ElemArrayBD1B40");  // 0x7100BD1B40

// 0x7100BD1B40
void DestroyArray(ElemArray* self) {
    Elem* data = self->mData;
    s64 bytes = self->mCount * (s64)sizeof(Elem);
#pragma nounroll
    for (s64 off = 0; off != bytes; off += sizeof(Elem))
        DestroyMember(AtOffset<Elem>(data, off)->mMember);  // warm 400
    Free(self->mData);  // hot
}
