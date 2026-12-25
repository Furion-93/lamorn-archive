// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_7101816888[] __asm__("g_7101816888");

struct Obj991FB8 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    void* mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u16 mUnk3C;  // 0x3C
};

void Fn_7100991FB8(Obj991FB8* self) __asm__("Fn_7100991FB8");

// 0x7100991FB8
void Fn_7100991FB8(Obj991FB8* self) {
    self->mUnk30 = 0x0;
    self->mUnk3C = 0x0;
    self->mUnk00 = G_7101816888;
    self->mUnk08 = G_71013A57F2;
    asm volatile("" ::: "memory");
    self->mUnk38 = 0x41C80000;
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
    self->mUnk20 = G_71013A57F2;
    self->mUnk28 = 0x0;
}
