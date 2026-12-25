// Written by tools/gen_ctor.py from the original (straight-line code). Names are guesses.
#include "types.h"

extern u8 G_710129532C[] __asm__("g_710129532C");
extern u8 G_7101811A28[] __asm__("g_7101811A28");
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
u64 Fn_memset(void*, int, u64) __asm__("memset");

struct Obj12952DC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x38];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
};

u64 Fn_71012952DC(Obj12952DC* self, u64 a1) __asm__("Fn_71012952DC");

// 0x71012952DC
u64 Fn_71012952DC(Obj12952DC* self, u64 a1) {
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_7101811A28;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk70 = G_710129532C;
    return Fn_memset((u8*)self + 0x78, 0x0, 0x88);
}
