// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017CDA98[] __asm__("g_71017CDA98");

struct Obj655128 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
};

void Fn_7100655128(Obj655128* self) __asm__("Fn_7100655128");

// 0x7100655128
void Fn_7100655128(Obj655128* self) {
    self->mUnk30 = 0x0;
    self->mUnk00 = G_71017CDA98;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk38 = 0x1010101;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
}
