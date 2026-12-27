// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void AppendNonNull110DC0(u64, void*) __asm__("_Z19AppendNonNull110DC0P14PtrOwner110DC0P13PtrSpan110DC0");

struct ObjB8DD9C {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void InitB8DD9C(ObjB8DD9C* self);

// 0x7100B8DD9C
void InitB8DD9C(ObjB8DD9C* self) {
    alignas(4) u8 loc8b[0x8];
    alignas(8) u8 loc8[0x10];
    At<u64>(loc8b, 0x0) = self->mUnk18;
    u64 v0 = self->mUnk10;
    At<void*>(loc8, 0) = (loc8b);
    At<u64>(loc8, 0x8) = 1;
    AppendNonNull110DC0(v0, loc8);
}
