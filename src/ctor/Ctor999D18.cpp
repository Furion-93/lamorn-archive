// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710180F130[] __asm__("g_710180F130");

struct Obj999D18 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u8 mUnk28;  // 0x28
};

void Fn_7100999D18(Obj999D18* self) __asm__("Fn_7100999D18");

// 0x7100999D18
void Fn_7100999D18(Obj999D18* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_710180F130;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk28 = 0x1;
    At<u32>(self, 0x29) = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
