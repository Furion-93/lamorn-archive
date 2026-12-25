// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_71001CFE90() __asm__("Fn_71001CFE90");
void Fn_InitNamedIds5BD768(void*) __asm__("_Z18InitNamedIds5BD768P14NamedIds5BD768");

struct Obj11D67D4 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x84];
    u32 mUnk98;  // 0x98
};

void Fn_71011D67D4(Obj11D67D4* self) __asm__("Fn_71011D67D4");

// 0x71011D67D4
void Fn_71011D67D4(Obj11D67D4* self) {
    u64 r0 = Fn_71001CFE90();
    u32 v0 = At<u32>((void*)r0, 0x10);
    u64 v2 = At<u64>((void*)r0, 0x8);
    u64 v1 = At<u64>((void*)r0, 0x0);
    self->mUnk00 = v1;
    self->mUnk08 = v2;
    self->mUnk10 = v0;
    Fn_InitNamedIds5BD768((u8*)self + 0x18);
    self->mUnk98 = 0x0;
}
