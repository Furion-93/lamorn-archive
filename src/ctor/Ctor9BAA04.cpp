// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_71013414B4[] __asm__("g_71013414B4");
extern u8 G_710181EF68[] __asm__("g_710181EF68");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj9BAA04 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u16 mUnkB0;  // 0xB0
    u8 mPadB2[0x2];
    u32 mUnkB4;  // 0xB4
};

void Fn_71009BAA04(Obj9BAA04* self, u64 a1) __asm__("Fn_71009BAA04");

// 0x71009BAA04
void Fn_71009BAA04(Obj9BAA04* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk48 = 0x0;
    self->mUnkB4 = 0x0;
    self->mUnk00 = G_710181EF68;
    self->mUnk40 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_71013414B4;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
}
