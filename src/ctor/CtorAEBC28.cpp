// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013A57F2[] __asm__("g_71013A57F2");
extern u8 G_7101821420[] __asm__("g_7101821420");

struct ObjAEBC28 {
    void* mUnk00;  // 0x00
    void* mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100AEBC28(ObjAEBC28* self) __asm__("Fn_7100AEBC28");

// 0x7100AEBC28
void Fn_7100AEBC28(ObjAEBC28* self) {
    self->mUnk00 = G_7101821420;
    self->mUnk08 = G_71013A57F2;
    self->mUnk20 = 0xF42B40000;
    asm volatile("" ::: "memory");
    self->mUnk10 = 0x0;
    self->mUnk18 = 0x0;
}
