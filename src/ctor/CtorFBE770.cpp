// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017D2D98[] __asm__("g_71017D2D98");

struct ObjFBE770 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u16 mUnk24;  // 0x24
};

void Fn_7100FBE770(ObjFBE770* self) __asm__("Fn_7100FBE770");

// 0x7100FBE770
void Fn_7100FBE770(ObjFBE770* self) {
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017D2D98;
    self->mUnk08 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk10 = 0x3F80000000000000;
    self->mUnk18 = 0x40C00000;
    self->mUnk24 = 0x101;
}
