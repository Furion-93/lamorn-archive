// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7101821FB0[] __asm__("g_7101821FB0");  // "8AP"
void Fn_InitIdHandle(void*, u64) __asm__("_Z12InitIdHandleP8IdHandlej");

struct Obj9FEC40 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
    u8 mUnk24;  // 0x24
};

void Fn_71009FEC40(Obj9FEC40* self, u64 a1) __asm__("Fn_71009FEC40");

// 0x71009FEC40
void Fn_71009FEC40(Obj9FEC40* self, u64 a1) {
    Fn_InitIdHandle(self, 0x44);
    self->mUnk24 = 0x0;
    self->mUnk00 = G_7101821FB0;
    asm volatile("" ::: "memory");
    self->mUnk20 = 0x3F800000;
    self->mUnk10 = a1;
    self->mUnk18 = 0x0;
}
