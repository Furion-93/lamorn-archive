// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71017B9330[] __asm__("g_71017B9330");
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");

struct ObjE992F0 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u64 mUnk28;  // 0x28
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x4];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void Fn_7100E992F0(ObjE992F0* self, u64 a1) __asm__("Fn_7100E992F0");

// 0x7100E992F0
void Fn_7100E992F0(ObjE992F0* self, u64 a1) {
    Fn_InitIdHandle(self, 0x2A);
    self->mUnk10 = a1;
    self->mUnk00 = G_71017B9330;
    self->mUnk18 = 0x0;
    self->mUnk30 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnk38 = 0x1;
    self->mUnk20 = 0x0;
    self->mUnk28 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
}
