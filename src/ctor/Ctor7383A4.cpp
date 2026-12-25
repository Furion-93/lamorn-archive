// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710181FC48[] __asm__("g_710181FC48");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj7383A4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    u64 mUnk68;  // 0x68
    u32 mUnk70;  // 0x70
};

void Fn_71007383A4(Obj7383A4* self, u64 a1) __asm__("Fn_71007383A4");

// 0x71007383A4
void Fn_71007383A4(Obj7383A4* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk38 = 0x0;
    self->mUnk00 = G_710181FC48;
    asm volatile("" ::: "memory");
    self->mUnk70 = 0x1;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = 0x0;
}
