// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181EC10[] __asm__("g_710181EC10");

struct Obj93D1E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
};

void Fn_710093D1E8(Obj93D1E8* self) __asm__("Fn_710093D1E8");

// 0x710093D1E8
void Fn_710093D1E8(Obj93D1E8* self) {
    self->mUnk30 = 0x0;
    self->mUnk00 = G_710181EC10;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk38 = 0x40200000;
    self->mUnk3C = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
}
