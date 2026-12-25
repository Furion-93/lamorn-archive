// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_7100FC98F4[] __asm__("g_7100FC98F4");
extern u8 G_71017D42B8[] __asm__("g_71017D42B8");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct ObjFC9880 {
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
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
    u8 mPadC9[0x7];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
};

void Fn_7100FC9880(ObjFC9880* self, u64 a1) __asm__("Fn_7100FC9880");

// 0x7100FC9880
void Fn_7100FC9880(ObjFC9880* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkD0 = 0x0;
    self->mUnk00 = G_71017D42B8;
    self->mUnk78 = 0x0;
    self->mUnk70 = G_7100FC98F4;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x3F0000003F000000;
    self->mUnkC0 = 0x3F000000;
    self->mUnkC8 = 0x1;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    self->mUnkD8 = 0x0;
    self->mUnkE0 = 0x0;
}
