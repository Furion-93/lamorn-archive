// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017DB120[] __asm__("g_71017DB120");

struct Obj101301C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u32 mUnk30;  // 0x30
    u8 mPad34[0x8];
    u16 mUnk3C;  // 0x3C
};

void Fn_710101301C(Obj101301C* self) __asm__("Fn_710101301C");

// 0x710101301C
void Fn_710101301C(Obj101301C* self) {
    At<u64>(self, 0x34) = 0x0;
    self->mUnk00 = G_71017DB120;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk30 = 0xC0A00000;
    self->mUnk3C = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
}
