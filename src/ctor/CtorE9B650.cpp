// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017B9540[] __asm__("g_71017B9540");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");

struct ObjE9B650 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u64 mUnk20;  // 0x20
};

void Fn_7100E9B650(ObjE9B650* self, u64 a1) __asm__("Fn_7100E9B650");

// 0x7100E9B650
void Fn_7100E9B650(ObjE9B650* self, u64 a1) {
    Fn_InitIdHandle(self, 0x1B);
    self->mUnk20 = 0x0;
    self->mUnk00 = G_71017B9540;
    asm volatile("" ::: "memory");
    self->mUnk10 = a1;
    self->mUnk18 = 0x0;
}
