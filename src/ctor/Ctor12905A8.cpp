// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "util/Opaque.h"
#include "types.h"

extern ENGINE_API u8 G_7101811768[] __asm__("g_7101811768");

struct Obj12905A8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
};

void Fn_71012905A8(Obj12905A8* self) __asm__("Fn_71012905A8");

// 0x71012905A8
void Fn_71012905A8(Obj12905A8* self) {
    self->mUnk10 = 0x141200000;
    self->mUnk00 = G_7101811768;
    self->mUnk08 = 0x41A0000041200000;
    self->mUnk18 = 0x1010101;
    self->mUnk1C = Opaque(0x1010101);
}
