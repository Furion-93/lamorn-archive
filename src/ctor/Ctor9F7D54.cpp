// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710180DF28[] __asm__("g_710180DF28");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9F7D54 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x18];
    u8 mUnk68;  // 0x68
    u8 mPad69[0x7];
    u64 mUnk70;  // 0x70
    u8 mPad78[0x18];
    u8 mUnk90;  // 0x90
    u8 mPad91[0x7];
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0xC];
    u8 mUnkC4;  // 0xC4
    u8 mPadC5[0x3];
    u16 mUnkC8;  // 0xC8
};

void Fn_71009F7D54(Obj9F7D54* self, u64 a1) __asm__("Fn_71009F7D54");

// 0x71009F7D54
void Fn_71009F7D54(Obj9F7D54* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk68 = 0x0;
    self->mUnk00 = G_710180DF28;
    self->mUnk70 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk48 = 0x0;
    asm volatile("" ::: "memory");
    self->mUnkC4 = 0x0;
    self->mUnkC8 = 0x100;
    self->mUnk38 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
}
