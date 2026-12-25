// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D3970[] __asm__("g_71017D3970");

struct ObjFC370C {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u16 mUnk30;  // 0x30
    u8 mUnk32;  // 0x32
};

void Fn_7100FC370C(ObjFC370C* self) __asm__("Fn_7100FC370C");

// 0x7100FC370C
void Fn_7100FC370C(ObjFC370C* self) {
    self->mUnk32 = 0x0;
    self->mUnk00 = G_71017D3970;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x4040000000000000;
    self->mUnk30 = 0x1;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
