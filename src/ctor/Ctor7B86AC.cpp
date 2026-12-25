// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");

struct Obj7B86AC {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

void Fn_71007B86AC(Obj7B86AC* self) __asm__("Fn_71007B86AC");

// 0x71007B86AC
void Fn_71007B86AC(Obj7B86AC* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk10 = v0;
    self->mUnk14 = 0x0;
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    self->mUnk18 = 0x3C23D70A00000000;
}
