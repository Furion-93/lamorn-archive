// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181B5C0[] __asm__("g_710181B5C0");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9DE9D4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x30];
    u8 mUnk70;  // 0x70
    u8 mPad71[0x7];
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
};

void Fn_71009DE9D4(Obj9DE9D4* self, u64 a1) __asm__("Fn_71009DE9D4");

// 0x71009DE9D4
void Fn_71009DE9D4(Obj9DE9D4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk00 = G_710181B5C0;
    asm volatile("" ::: "memory");
    self->mUnk70 = 0x0;
    self->mUnk88 = 0xFFFFFFFF;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
}
