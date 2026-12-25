// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100207044[] __asm__("g_7100207044");
extern u8 G_7101812338[] __asm__("g_7101812338");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");

struct Obj787594 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u8 mPad78[0x10];
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u8 mPadB0[0x10];
    u32 mUnkC0;  // 0xC0
    u8 mPadC4[0x84];
    u64 mUnk148;  // 0x148
    u64 mUnk150;  // 0x150
    void* mUnk158;  // 0x158
};

void Fn_7100787594(Obj787594* self, u64 a1) __asm__("Fn_7100787594");

// 0x7100787594
void Fn_7100787594(Obj787594* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnkC0 = 0x0;
    self->mUnk00 = G_7101812338;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk158 = (u8*)self + 0xC4;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk148 = 0x0;
    self->mUnk150 = 0x0;
    self->mUnk70 = G_7100207044;
    At<u64>(self, 0x78) = 0x0;
    At<u32>(self, 0x7F) = 0x0;
    self->mUnk88 = 0x0;
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0x0;
    self->mUnkA8 = 0x0;
    At<u64>(self, 0xB0) = 0x0;
    At<u64>(self, 0xB5) = 0x0;
}
