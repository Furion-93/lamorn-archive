// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_AppendNonNull110DC0(u64, void*) __asm__("_Z19AppendNonNull110DC0P14PtrOwner110DC0P13PtrSpan110DC0");

struct ObjB8DD9C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
};

void InitB8DD9C(ObjB8DD9C* self);

// 0x7100B8DD9C
void InitB8DD9C(ObjB8DD9C* self) {
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk10;
    u64 v1 = self->mUnk18;
    At<u64>(loc8, 0x10) = v1;
    At<void*>(loc8, 0x0) = (loc8 + 0x10);
    At<u64>(loc8, 0x8) = 0x1;
    Fn_AppendNonNull110DC0(v0, (loc8 + 0x0));
}
