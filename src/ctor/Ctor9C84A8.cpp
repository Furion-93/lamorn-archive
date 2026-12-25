// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017C2268[] __asm__("g_71017C2268");

struct Obj9C84A8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u8 mUnk20;  // 0x20
};

void Fn_71009C84A8(Obj9C84A8* self) __asm__("Fn_71009C84A8");

// 0x71009C84A8
void Fn_71009C84A8(Obj9C84A8* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017C2268;
    self->mUnk08 = 0x41F0000040A00000;
    asm volatile("" ::: "memory");
    self->mUnk10 = 0x417000003F800000;
    self->mUnk18 = 0x23E800000;
}
