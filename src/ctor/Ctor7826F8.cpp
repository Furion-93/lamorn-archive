// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DD890[] __asm__("g_71017DD890");

struct Obj7826F8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

void Fn_71007826F8(Obj7826F8* self) __asm__("Fn_71007826F8");

// 0x71007826F8
void Fn_71007826F8(Obj7826F8* self) {
    At<u32>(self, 0x25) = 0x0;
    self->mUnk00 = G_71017DD890;
    self->mUnk08 = 0x100000000;
    asm volatile("" ::: "memory");
    self->mUnk10 = 0x100000001;
    self->mUnk18 = 0xFFFFFFFF;
    self->mUnk20 = 0x3DCCCCCD;
    self->mUnk24 = 0x1;
}
