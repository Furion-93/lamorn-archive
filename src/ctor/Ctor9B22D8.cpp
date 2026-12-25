// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D8818[] __asm__("g_71017D8818");

struct Obj9B22D8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
};

void Fn_71009B22D8(Obj9B22D8* self) __asm__("Fn_71009B22D8");

// 0x71009B22D8
void Fn_71009B22D8(Obj9B22D8* self) {
    self->mUnk00 = G_71017D8818;
    self->mUnk30 = 0x0;
    self->mUnk08 = 0x0;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
}
